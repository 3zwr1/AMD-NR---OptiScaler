// SPDX-License-Identifier: MIT
// A blocked HIP stream must not hide another stream's signal from D3D12.
#define __HIP_PLATFORM_AMD__
#include <windows.h>
#include <dxgi1_4.h>
#include <d3d12.h>
#include <hip/hip_runtime_api.h>
#include <wrl/client.h>
#include <cstdio>
#include <cstring>
#include <initializer_list>

using Microsoft::WRL::ComPtr;

#define CHECK(call) do { auto result = (call); if (result != 0) { \
    std::fprintf(stderr, "%s failed (%#x)\n", #call, unsigned(result)); ExitProcess(2); } } while (0)

struct SharedFence
{
    ComPtr<ID3D12Fence> fence;
    hipExternalSemaphore_t sem;

    explicit SharedFence(ID3D12Device *device)
    {
        CHECK(device->CreateFence(0, D3D12_FENCE_FLAG_SHARED, IID_PPV_ARGS(&fence)));
        hipExternalSemaphoreHandleDesc desc{};
        desc.type = hipExternalSemaphoreHandleTypeD3D12Fence;
        CHECK(device->CreateSharedHandle(fence.Get(), nullptr, GENERIC_ALL, nullptr, &desc.handle.win32.handle));
        CHECK(hipImportExternalSemaphore(&sem, &desc));
        CloseHandle(desc.handle.win32.handle);
    }

    ~SharedFence() { CHECK(hipDestroyExternalSemaphore(sem)); }

    void signal(hipStream_t stream, unsigned value)
    {
        hipExternalSemaphoreSignalParams params{};
        params.params.fence.value = value;
        CHECK(hipSignalExternalSemaphoresAsync(&sem, &params, 1, stream));
    }
};

static bool test(ID3D12Device *device, ID3D12CommandQueue *queue, unsigned count)
{
    SharedFence gate(device), a(device), b(device);
    ComPtr<ID3D12Fence> done;
    CHECK(device->CreateFence(0, D3D12_FENCE_FLAG_NONE, IID_PPV_ARGS(&done)));
    hipStream_t first, second;
    CHECK(hipStreamCreateWithFlags(&first, hipStreamNonBlocking));
    CHECK(hipStreamCreateWithFlags(&second, hipStreamNonBlocking));

    hipExternalSemaphoreWaitParams wait{};
    wait.params.fence.value = 1;
    const auto start = GetTickCount64();
    CHECK(hipWaitExternalSemaphoresAsync(&gate.sem, &wait, 1, first));
    for (unsigned i = 1; i <= count; ++i) a.signal(first, i);
    b.signal(second, 1);
    CHECK(queue->Wait(b.fence.Get(), 1));
    CHECK(queue->Signal(done.Get(), 1));

    const auto deadline = GetTickCount64() + 500;
    while ((done->GetCompletedValue() == 0 || hipStreamQuery(second) == hipErrorNotReady)
            && GetTickCount64() < deadline) Sleep(1);
    const bool progressed = done->GetCompletedValue() == 1 && b.fence->GetCompletedValue() == 1;
    // Discard runs in which the gate didn't block, the independent stream
    // itself stalled, or the bridge's two-second wait fallback could fire.
    const bool valid = hipStreamQuery(first) == hipErrorNotReady && hipStreamQuery(second) == hipSuccess
        && a.fence->GetCompletedValue() == 0 && gate.fence->GetCompletedValue() == 0
        && GetTickCount64() - start < 1500;

    CHECK(gate.fence->Signal(1));
    const auto drain = GetTickCount64() + 5000;
    while (a.fence->GetCompletedValue() < count || done->GetCompletedValue() == 0)
    {
        if (GetTickCount64() >= drain)
        {
            std::fprintf(stderr, "%u signals: timed out draining streams\n", count);
            ExitProcess(valid ? 1 : 2);
        }
        Sleep(1);
    }
    CHECK(hipStreamDestroy(first));
    CHECK(hipStreamDestroy(second));
    const bool passed = progressed && a.fence->GetCompletedValue() == count
        && b.fence->GetCompletedValue() == 1 && done->GetCompletedValue() == 1;
    std::printf("%u queued signals: %s\n", count, !valid ? "inconclusive" : passed ? "PASS" : "FAIL");
    if (!valid) ExitProcess(2);
    return passed;
}

int main()
{
    CHECK(hipInit(0));
    CHECK(hipSetDevice(0));
    hipDeviceProp_t props{};
    CHECK(hipGetDevicePropertiesR0600(&props, 0));
    LUID luid;
    std::memcpy(&luid, props.luid, sizeof(luid));
    ComPtr<IDXGIFactory4> factory;
    ComPtr<IDXGIAdapter1> adapter;
    CHECK(CreateDXGIFactory1(IID_PPV_ARGS(&factory)));
    CHECK(factory->EnumAdapterByLuid(luid, IID_PPV_ARGS(&adapter)));
    ComPtr<ID3D12Device> device;
    ComPtr<ID3D12CommandQueue> queue;
    CHECK(D3D12CreateDevice(adapter.Get(), D3D_FEATURE_LEVEL_11_0, IID_PPV_ARGS(&device)));
    D3D12_COMMAND_QUEUE_DESC desc{};
    CHECK(device->CreateCommandQueue(&desc, IID_PPV_ARGS(&queue)));

    bool passed = true;
    for (unsigned count : {63u, 64u, 128u}) passed &= test(device.Get(), queue.Get(), count);
    return passed ? 0 : 1;
}

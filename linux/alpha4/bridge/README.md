# HIP bridge fixes for Linux alpha 4

These MIT patches target the source in the [Linux alpha 4 AppImage](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/tag/linux-alpha4).
They apply to the lmxxf path. Mochi does not use this bridge.

* `0001` retries the Arch profiler with its host dependencies when Steam Linux
  Runtime lacks fmt, glog and gflags. Directory searches also accept
  `libamdhip64.so.7` when the development symlink is absent. An explicit
  `NRB_HIP_LIB` filename stays exact. A missing search directory no longer
  hides a load error from an installed library.
* `0002` closes the bridge's duplicate dma-buf descriptor after import,
  pins the DLL while its process-lifetime workers can run, and polls the
  whole pending signal queue. The 64-fence limit still applies to imported
  fences. A single blocked fence can have more than 64 pending signals.

## Build in a scratch directory

Verify the AppImage checksum on the release page and extract it with
`--appimage-extract`. Set `PAYLOAD` to the absolute path of
`squashfs-root/usr/share/amdnr-launcher/payload`. Export the build inputs
listed in `$PAYLOAD/licenses/bridge-source/build.sh`. Start in this directory.

```sh
patches=$PWD
work=$(mktemp -d)
cp -a "$PAYLOAD/licenses/bridge-source" "$work/src"
cd "$work/src"
git apply --check "$patches"/000*.patch
git apply "$patches"/000*.patch
./build.sh so "$work/wine/x86_64-unix"
./build.sh dll "$work/wine/x86_64-windows"
cp "$PAYLOAD/lib/wine/x86_64-unix/VK_LAYER_NR_fdtap.json" "$work/wine/x86_64-unix/"
```

## Check independent streams

Use the x86-64 LLVM-MinGW compiler, ROCm 10.2 headers and an isolated
Proton prefix with DXVK. Set `WINE` to the absolute path of Proton's
`files/bin/wine` and `WINEPREFIX` to the test prefix.

```sh
cd "$work"
x86_64-w64-mingw32-g++ -std=c++17 -O2 -static -Wall -Wextra -Werror \
    -isystem "$ROCM_INCLUDE" "$patches/fence_progress.cpp" \
    "$work/wine/x86_64-windows/amdhip64_7.dll" -ld3d12 -ldxgi -ldxguid -o fence_progress.exe
cp "$PAYLOAD/vkd3d/d3d12.dll" "$PAYLOAD/vkd3d/d3d12core.dll" .
WINEDLLPATH="$work/wine" VK_ADD_IMPLICIT_LAYER_PATH="$work/wine/x86_64-unix" \
    WINEDLLOVERRIDES='d3d12=n,b;d3d12core=n,b;amdhip64_7=b' NRB_FDTAP=1 \
    NRB_HIP_FENCE_POLL=0 "$WINE" ./fence_progress.exe
```

Check for `polled signals (hipEventQuery)` in the worker startup message.
The legacy `mode=poll` fallback does not exercise the affected worker.
Stream A waits on a closed gate. Stream B must signal a separate fence
and let a D3D12 queue advance within 500 ms, before the gate opens.
The original default worker passes at 63 queued signals and stalls at 64
and 128. All three should pass with the patched bridge. Exit code 1 means
a progress or final-value failure. Code 2 means setup failed or the test
could not establish that A stayed blocked while B finished.

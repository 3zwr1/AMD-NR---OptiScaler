# AMDNR — FAQ & Troubleshooting Guide

> Looking for live help? Join our Discord community at **[https://discord.gg/AMDNR](https://discord.gg/AMDNR)** or use **ASK AI** / **COLLECT LOGS** directly inside **AMDNR Launcher**.

---

## Quick Troubleshooting Checklist

### 1. Game crashes on startup or shows a black screen
Check these in order:
1. **Final Image Mode:** If the game already has native DLSS, FSR, or XeSS, make sure **Final image mode** is set to **Off** (in Launcher → **GAME SETTINGS** or in-game `Insert` → **Neural**).
2. **Conflicting Proxy DLLs / ReShade:** Keep only **one** DLL per proxy name (`dxgi.dll`, `d3d12.dll`, `winmm.dll`, `winhttp.dll`, `version.dll`). If ReShade already uses `dxgi.dll`, pick **`d3d12.dll`**, **`winmm.dll`**, or **`winhttp.dll`** in AMDNR Launcher.
3. **DXGI GPU Spoofing:** Some engines reject forced GPU spoofing (e.g. *Forza Horizon*, *Kingdom Come: Deliverance I/II*, *RDR2*, *GTA V Enhanced*, *Crimson Desert*). Set **GPU Spoofing** to **Auto** or **Off** in Launcher → **GAME SETTINGS**.
4. **4K VRAM Limits:** Running 2-pass NR + Ray Regeneration at 4K can exhaust 12–16 GB VRAM. Switch to **1 pass**, enable **Foveated NR**, or choose a smaller Mochi model / lower NR resolution %.
5. **Capcom RE Engine games:** Ensure **REFramework** is installed when using hooks/mods in RE Engine titles.
6. **External Overlays:** Temporarily disable RTSS / MSI Afterburner / Discord / Steam overlays to isolate hook conflicts. For Anywhere / Desktop NR, add `AMDNR-Launcher.exe` to RTSS with **Application detection level = None**.

---

### 2. How do I get higher FPS with Neural Rendering?
Try these high-impact settings (ordered by best FPS/quality ratio):
1. Enable **Foveated NR (Performance)** in `Insert` → **Neural** (cuts peripheral neural pixels by ~30% while keeping full center sharpness).
2. Keep **Placement = Before upscaling (recommended)** so NR runs at internal render resolution instead of full output resolution.
3. Use **1 Neural Pass** (or **Fast Interleaved** when using 2 passes).
4. Enable **Fast FSR 4** (`Exact` or `Lossy`) on supported GPUs.
5. Enable **Frame Generation**: **FSR-FG (2×)** or **XeFG MFG (3×–6×)** (note: never enable DLSS-G on RX 6000 / RDNA 2).

---

### 3. Faces look waxy or shimmer / flicker occurs
- **Faces & Skin:** Enable **Person & Face Protection** and **Independent Skin Detail** in `Insert` → **Neural**.
- **Edge Halos:** Adjust **Silhouette Halo Guard** (`0.50`–`0.75`).
- **Ray Tracing Shimmer:** Switch **Ray Regeneration** between **`Auto`**, **`FSR-RR`**, and **`WrongGPU-RR`**.
- **Motion Trails:** Keep **Model Interleave = Off** and **Chained History = On** (for 2+ passes).

---

### 4. Portable / Non-Steam / Custom Folder Games
If AMDNR Launcher didn't auto-detect a game:
- Drag and drop the **game folder**, **`.exe`**, or **Desktop `.lnk` shortcut** straight onto the Launcher window, or click **Add Game**.
- For Unreal Engine titles, AMDNR automatically resolves root stubs to `Binaries\Win64\*-Win64-Shipping.exe`.

---

### 5. Anywhere vs. Desktop NR (Classic vs. Stream-Visible)
- **AMDNR Anywhere:** Targets one specific borderless/windowed game with zero DLL injection — ideal for games that block mods or DX9/DX11/emulated titles.
- **Desktop NR — Classic Mode:** Covers your monitor and excludes its own overlay from capture (`WDA_EXCLUDEFROMCAPTURE`) so there is never self-feedback.
- **Desktop NR — Stream-Visible Mode:** Automatically follows the active foreground window 1:1 without `WDA_EXCLUDEFROMCAPTURE`, making it visible to **Steam Link**, **OBS**, and Discord screen sharing. *(Turn Windows HDR off on that display when streaming for best color accuracy.)*

---

### 6. How to Submit a Good Bug Report
1. Open **AMDNR Launcher**, select the affected game, and click **COLLECT LOGS**.
2. Attach the generated `.zip` archive to a [GitHub Bug Report](https://github.com/3zwr1/AMD-NR---OptiScaler/issues/new?template=bug_report.yml) or post it in `#bug-report` on [Discord](https://discord.gg/AMDNR).
3. Include your **GPU model**, **Adrenalin driver version**, **AMDNR version**, and **exact steps to reproduce**.

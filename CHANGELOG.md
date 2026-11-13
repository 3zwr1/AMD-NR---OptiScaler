# Changelog

All notable public releases of **AMDNR** and **AMDNR Launcher**. For complete release assets and SHA-256 checksums, see [**GitHub Releases**](https://github.com/3zwr1/AMD-NR---OptiScaler/releases).

---

## `0.3.5.8.30` & Launcher `0.3.5.141` (2026-12)
- **Mochi `0.1.1` Direct D3D12 ACO Upgrade:** Improved performance, stability, RDNA 3 arena-reuse & LUID handling, VRAM residency fixes (MSFS 2024 / RDNA 3), RDNA 2 SM 6.4 HLSL & handheld tuning, and clean UI status badges.
- **Play Anywhere & Desktop NR:**
  - Single-thread FG pacing & XeFG 2×/MFG pacing fixes, WGC frame-pool exhaustion fix, and reduced micro-stutter under 3D game load.
  - **Desktop NR Stream-Visible Mode** for Steam Link & OBS (with automatic foreground window tracking) and Win11 ACM/10-bit/HDR fixes.
  - Two-Track Model Interleave in Anywhere & Desktop NR, Alt-Tab / notification overlay polish.
- **In-Game Mod & Compatibility:**
  - Sunburnt Skin guard, Foveated NR border artifact fix, Cyberpunk 2077 ReShade 6.8.0+ crash fix, WrongGPU-RR fixes, Final Image handoff fix, and DLSS-G Reflex debounce.
  - Expanded portable / custom folder / `.lnk` shortcut & drag-and-drop game detection in Launcher, plus clean self-update notifications and `UPDATE` handling for outdated Mochi components.

## `0.3.5.8.29` & Launcher `0.3.5.119` (2026-11-28)
- Improved Mochi Direct D3D12 ACO stability and frame pacing across Cyberpunk 2077, RE9 Path Tracing, and Final Image half-res paths.
- Added `AMDNR.FocusWindowAware` menu handoff for Anywhere `Insert` menu & Windows Snipping Tool coexistence.
- Expanded `lmxxf 0.4.6.2` and `WrongGPU 0.6.0` (MIT) packaging and SHA-256 verification.

## `0.3.5.8.26` – `0.3.5.8.28` & Launcher `0.3.5.113` – `0.3.5.117` (2026-11-23 – 2026-11-26)
- Shipped in-process static `/MT` `MochizukiNrRuntime.dll` (zero `.asi` loader required, zero VC++ runtime dependency) with Direct D3D12 ACO + 4-thread Vulkan fallback.
- Hardened zero-IPC **AMDNR Foveated NR** (including RE Engine `R9G9B9E5_SHAREDEXP` & HDR16 scRGB) and 4-stage **Person & Face Protection**.
- Added **FSR 4 Fast (`Exact` & `Lossy`)**, live **Neural Placement (`Before / After upscaling`)** in Anywhere & Desktop NR, `RrBackend = auto` default with RE9 FSR-RR sky/rain fixes, and standalone ReShade coexistence.
- Added handheld TDP-friendly FSR-FG pacing defaults for RDNA 3 / 3.5 APUs.

## `0.3.5.8.24` – `0.3.5.8.25` & Launcher `0.3.5.111` – `0.3.5.112` (2026-11-20 – 2026-11-21)
- Major Native Host Anywhere / Desktop NR pipeline upgrade (`NativeNrHost`), refined 4-stage optical flow, and `lmxxf 0.4.6.x` zero-VRAM-leak runtime.

## Earlier Releases (`0.3.4` – `0.3.5.8R23`)
- See the archived release tags in [**GitHub Releases**](https://github.com/3zwr1/AMD-NR---OptiScaler/releases).

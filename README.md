<div align="center">

<img src="docs/media/amdnr-banner.jpg" alt="AMDNR — Adaptive Motion & Depth Neural Renderer" width="100%" />

# AMDNR — Adaptive Motion & Depth Neural Renderer

**Independent, free, open-community Neural Rendering, FSR 4, XeFG MFG (up to 6×), Ray Regeneration, Native Frame Warp, Play Anywhere, Desktop NR & Video NR — built on OptiScaler for compatible GPUs (including AMD Radeon RDNA 2 / 3 / 3.5 / 4).**

[![Latest Release](https://img.shields.io/github/v/release/3zwr1/AMD-NR---OptiScaler?style=for-the-badge&color=E51D2E&label=Latest%20Release)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest)
[![Total Downloads](https://img.shields.io/github/downloads/3zwr1/AMD-NR---OptiScaler/total?style=for-the-badge&color=1F2937&label=Downloads)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases)
[![Discord](https://img.shields.io/badge/Discord-Join%20Community-5865F2?style=for-the-badge&logo=discord&logoColor=white)](https://discord.gg/AMDNR)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Support%20AMDNR-FF5E5B?style=for-the-badge&logo=ko-fi&logoColor=white)](https://ko-fi.com/3zinr)
[![License: GPL-3.0](https://img.shields.io/badge/License-GPL--3.0-2EA043?style=for-the-badge)](LICENSE)

**English** · [العربية](docs/i18n/README.ar.md) · [中文](docs/i18n/README.zh-CN.md) · [Español](docs/i18n/README.es.md) · [Português](docs/i18n/README.pt-BR.md) · [Русский](docs/i18n/README.ru.md) · [Français](docs/i18n/README.fr.md) · [Italiano](docs/i18n/README.it.md) · [Polski](docs/i18n/README.pl.md)

<br/>

### [⬇️ Download AMDNR Launcher (Recommended — 1-Click Setup)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) &nbsp;&nbsp;|&nbsp;&nbsp; [❓ FAQ & Troubleshooting](docs/FAQ.md) &nbsp;&nbsp;|&nbsp;&nbsp; [📋 Changelog](CHANGELOG.md)

</div>

---

> [!IMPORTANT]
> **AMDNR is 100% free and open source.** If anyone asks you to pay for AMDNR or a launcher build, you are being scammed.
> AMDNR **never** ships or redistributes NVIDIA DLLs or neural model weights — runtimes only read files locally from your own machine.

## Independence & Trademark Disclaimer

**AMDNR** stands for **Adaptive Motion & Depth Neural Renderer** and is an **independent community graphics project** created by **3zwr1** and community contributors.

- **No Affiliation:** AMDNR is **not affiliated with, partnered with, sponsored by, or endorsed by** Advanced Micro Devices, Inc. (**AMD**), **NVIDIA Corporation**, or **Intel Corporation**.
- **Independent Naming:** The letters **AMDNR** stand strictly for **Adaptive Motion & Depth Neural Renderer** — not an official AMD product or brand.
- **Trademarks:** All third-party names, architectures, and trademarks (including *AMD*, *Radeon*, *RDNA*, *FidelityFX*, *FSR*, *NVIDIA*, *DLSS*, *Reflex*, *Intel*, *XeSS*, and *XeFG*) belong exclusively to their respective owners and are referenced solely to describe technical hardware/API compatibility.

---

## Visual Showcase (Captured Live on AMD Radeon RX 9070 XT)

<table>
  <tr>
    <td width="50%" align="center">
      <img src="docs/media/showcase-cp77-menu.jpg" alt="Cyberpunk 2077 with AMDNR Insert Menu, FSR 4.1.2 and Mochi Neural Rendering" /><br/>
      <sub><b>Cyberpunk 2077</b> — AMDNR <code>Insert</code> Menu · <code>DLSS → FSR 4.1.2</code> · Direct D3D12 ACO Mochi NR (2.0 ms) · Foveated NR &amp; Person Protection</sub>
    </td>
    <td width="50%" align="center">
      <img src="docs/media/showcase-re9-pt.jpg" alt="Path Traced Gameplay with Mochi Neural Rendering and FSR Ray Regeneration 4.1.2" /><br/>
      <sub><b>Path Tracing Showcase</b> — <code>DLSS → FSR-RR 4.1.2</code> + Direct D3D12 ACO Mochi NR (2.5 ms) · Flat green frametime</sub>
    </td>
  </tr>
  <tr>
    <td colspan="2" align="center">
      <img src="docs/media/showcase-cp77-fsrrr.jpg" alt="Cyberpunk 2077 Path Tracing with FSR Ray Regeneration 4.1.2 at 200+ FPS" width="76%" /><br/>
      <sub><b>Cyberpunk 2077 Path Tracing</b> — <code>DLSS → FSR-RR 4.1.2</code> · 201.5 FPS Avg (4.96 ms) with rock-steady frame pacing</sub>
    </td>
  </tr>
</table>

---

## What AMDNR Includes

### 1. In-Game Neural Rendering (Built into OptiScaler)
- **Multiple Neural Runtimes:** In-process **Mochi (`MochizukiNrRuntime.dll`)** with Direct D3D12 ACO + Vulkan fallback, **`lmxxf` (`0.4.6.2`)**, and **Daniel Blanco's NeuralHub (`0.8.0` / `0.9.0`)** — all selectable from the Launcher or live in-game.
- **Performance & Quality Controls:** **Foveated NR** (major FPS boost with full sharpness at center), **Person & Face Protection**, **Silhouette Halo Guard**, **Model Interleave**, multi-pass **Chained History**, and curated **NR Styles** (*Standard, Natural, Cinematic, Balanced Cinema, Full Look*).
- **Full Upscaler & Frame Gen Stack:** **FSR 4.1.2** (+ **FSR 4 Fast Exact / Lossy**), **FSR 3.1**, **XeSS**, **FSR-FG (2×)**, **XeFG MFG (up to 6×)**, **DLSS-G / MFG**, plus **Ray Regeneration (`Auto` / `FSR-RR` / `WrongGPU-RR`)**.
- **Standalone ReShade Coexistence:** Clean proxy slot picker (`dxgi`, `d3d12`, `winmm`, `winhttp`, `version`) so existing ReShade setups keep working seamlessly.

### 2. AMDNR Anywhere, Desktop NR & Video NR
- **AMDNR Anywhere (`NativeNrHost`):** Apply Neural Rendering, FSR 4 / FSR 3.1 / AMF HQ upscaling, and Frame Generation (`FSR-FG 2×`, `XeFG MFG 3×–6×`, `AMF FRC`) to borderless/windowed games **without injecting DLLs** into the game folder.
- **Desktop NR:** Real-time desktop Neural Rendering with **Classic Mode** (capture-excluded) and **Stream-Visible Mode** (1:1 auto-follow window capture compatible with **Steam Link**, **OBS**, and Discord screen share).
- **Video NR:** Process offline video clips directly through AMDNR's neural pipeline inside the Launcher.

### 3. AMDNR Launcher
- Automatically detects games across **Steam, Epic, Xbox/Game Pass, GOG, Ubisoft Connect, EA App, Rockstar, Battle.net, Amazon Games**, plus **portable / custom folders & `.lnk` shortcuts** (drag-and-drop supported).
- Downloads & SHA-256-verifies every component automatically, backs up any existing files to `AMDNR_backup`, includes a built-in **Doctor**, **Community Lab presets**, **ASK AI**, and 1-click **COLLECT LOGS** for support.

---

## GPU Support Matrix

| GPU Family | In-Game NR (`Mochi` / `lmxxf` / `Daniel`) | FSR 4 / Fast FSR 4 | XeFG MFG (up to 6×) & FSR-FG | Ray Regeneration (`FSR-RR` / `WrongGPU-RR`) | Anywhere / Desktop NR / Video NR |
|---|:---:|:---:|:---:|:---:|:---:|
| **RX 9000 Series (RDNA 4)** | Full (Direct D3D12 ACO + FP8) | Full Native + Fast | Full | Full | Full |
| **RX 7000 Series (RDNA 3)** | Full (Direct D3D12 ACO + `lmxxf` + Daniel) | Supported via INT8 / Fast | Full | Full | Full |
| **RDNA 3 / 3.5 Handheld APUs** *(ROG Ally, Legion Go, Strix)* | Full (Compact/Handheld tiers + Foveated NR) | Supported (INT8 Lite) | Full (TDP-tuned) | Supported | Full |
| **RX 6000 Series (RDNA 2)** | Full (SM 6.4 HLSL Mochi + `lmxxf` + Daniel) | INT8 / FSR 3.1 | FSR-FG / XeFG | FSR-RR / WrongGPU-RR | Full |

> **OS Requirements:** Windows 10 / 11 (64-bit) with current AMD Adrenalin drivers. DirectX 12, DirectX 11 (via DX11-on-DX12 bridge), and Vulkan (via Vulkan-on-DX12 bridge) supported.

---

## Quick Start (3 Steps)

1. **Download `AMDNR-Launcher.exe`** from the [**Latest Release**](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) and run it (no installation wizard required — portable single `.exe`).
2. **Select your game** from the auto-detected list (or drag-and-drop the game folder / `.exe` / shortcut), pick your preferred Neural Runtime, and click **Install**.
3. **Launch your game** and use the hotkeys below:

| Hotkey | Action |
|---|---|
| `Insert` | Open / Close the **AMDNR In-Game Menu** |
| `Home` | Toggle **Neural Rendering On / Off** live |
| `Ctrl + Alt + F9` | Toggle **Before / After Comparison** (Anywhere / Desktop NR) |
| `Ctrl + Alt + F10` | Stop active **Anywhere / Desktop NR** session |

<details>
<summary><b>Manual Installation (Advanced / Without Launcher)</b></summary>

1. Download `AMDNR-v0.3.5.8.xx.zip` plus your chosen runtime archive (`AMDNR-Mochi-*.zip` or `AMDNR-lmxxf-*.zip`) from [Releases](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest).
2. Extract the archive contents into the folder containing the game's real `.exe` (for Unreal Engine games, `Game\Binaries\Win64\`).
3. Rename `OptiScaler.dll` to a free proxy slot (`dxgi.dll`, `d3d12.dll`, `winmm.dll`, `winhttp.dll`, or `version.dll` — never overwrite an existing file without backing it up).
4. Launch the game and press `Insert` to configure upscaling, frame generation, and neural rendering.

</details>

---

## Anti-Cheat & Safety Notice

> [!WARNING]
> **Single-Player & Offline Modes Only.** Never inject `OptiScaler.dll` / AMDNR into online competitive multiplayer games protected by kernel anti-cheat (BattlEye, EAC, Vanguard, Ricochet, etc.) — doing so risks an account ban. For titles with offline/story modes, ensure anti-cheat is disabled before launching.

---

## Need Help or Want to Report a Bug?

- **Discord Community (Fastest Support):** [https://discord.gg/AMDNR](https://discord.gg/AMDNR)
- **FAQ & Common Fixes:** [docs/FAQ.md](docs/FAQ.md)
- **Bug Reports:** Click **COLLECT LOGS** in AMDNR Launcher to generate a diagnostic `.zip`, then open a [Bug Report](https://github.com/3zwr1/AMD-NR---OptiScaler/issues/new?template=bug_report.yml) or share it in `#bug-report` on Discord.

---

## Repository Structure

| Path | Description |
|---|---|
| `docs/` | FAQ, translated READMEs (`docs/i18n/`), showcase media (`docs/media/`), and GPL source offers (`docs/legal/`) |
| `Launcher/manifest.json` | Live release manifest used by AMDNR Launcher |
| `Licenses/` | Full third-party licenses and attribution notices (`AMDNR_NOTICE.txt`) |
| `CHANGELOG.md` | Release history and highlights |

> **Source Code Release:** Public source code publication is scheduled for **`v0.3.6`**. All required third-party notices and license offers remain available under [`Licenses/`](Licenses/) and [`docs/legal/`](docs/legal/).

---

## Credits & Open-Source Attribution

AMDNR is built and maintained by **3zwr1**, **GIGI756**, **Emion**, and **Joo** **JOO**, standing on the shoulders of an incredible open-source community:

- **[OptiScaler](https://github.com/optiscaler/OptiScaler)** (`GPL-3.0`) — Core upscaler, frame generation & hook framework
- **Daniel Blanco (`danielblnc`)** — DLSS-NR on AMD / NeuralHub runtime
- **Kien (`lmxxf`)** (`MIT`) — `lmxxf` neural rendering runtime & `LmxxfNrApi.h`
- **`mochizuki0323`** (`MIT`) — Mochi neural rendering runtime
- **WrongGPU** (`MIT`) — WrongGPU Ray Regeneration bridge
- **AMD FidelityFX SDK** (`MIT`) & **Intel XeSS / XeFG** — Upscaling, Ray Regeneration & Frame Generation SDKs
- **RenoDX** & **Blinue / Magpie** (`GPL-3.0`) — Attribution & legacy host references

See [`LICENSE`](LICENSE) and [`Licenses/AMDNR_NOTICE.txt`](Licenses/AMDNR_NOTICE.txt) for complete licensing terms and notices.

---

<div align="center">
  <b>AMDNR (Adaptive Motion & Depth Neural Renderer) · Independent Community Project · Not Affiliated with AMD, NVIDIA, or Intel</b><br/>
  <a href="https://discord.gg/AMDNR">Discord</a> · <a href="https://ko-fi.com/3zinr">Ko-fi</a> · <a href="https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest">Download Latest</a>
</div>

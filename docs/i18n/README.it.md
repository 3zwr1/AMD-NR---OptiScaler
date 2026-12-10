<div align="center">

<img src="../media/amdnr-banner.jpg" alt="AMDNR — Suite di Neural Rendering per AMD Radeon" width="100%" />

# AMDNR — Suite di Neural Rendering per AMD Radeon

**Neural Rendering gratuito e open-source, FSR 4, XeFG MFG (fino a 6×), Ray Regeneration, Play Anywhere, Desktop NR e Video NR — basato su OptiScaler per GPU AMD Radeon.**

[![Latest Release](https://img.shields.io/github/v/release/3zwr1/AMD-NR---OptiScaler?style=for-the-badge&color=E51D2E&label=Latest%20Release)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest)
[![Discord](https://img.shields.io/badge/Discord-Unisciti%20alla%20Community-5865F2?style=for-the-badge&logo=discord&logoColor=white)](https://discord.gg/AMDNR)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Supporta%20AMDNR-FF5E5B?style=for-the-badge&logo=ko-fi&logoColor=white)](https://ko-fi.com/3zinr)

[English](../../README.md) · [العربية](README.ar.md) · [中文](README.zh-CN.md) · [Español](README.es.md) · [Português](README.pt-BR.md) · [Русский](README.ru.md) · [Français](README.fr.md) · **Italiano** · [Polski](README.pl.md)

### [⬇️ Scarica AMDNR Launcher (Consigliato — 1 Click)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) &nbsp;&nbsp;|&nbsp;&nbsp; [❓ FAQ](../FAQ.md) &nbsp;&nbsp;|&nbsp;&nbsp; [📋 Changelog](../../CHANGELOG.md)

</div>

---

> [!IMPORTANT]
> **AMDNR è 100% gratuito e open-source.** Se qualcuno chiede denaro per AMDNR o per il Launcher, è una truffa.
> AMDNR **non** include né ridistribuisce mai DLL NVIDIA o pesi di modelli neurali — i runtime leggono solo file locali dal tuo PC.

---

## Cosa include AMDNR

1. **Neural Rendering In-Game (Integrato in OptiScaler):**
   - **Runtime multipli:** **Mochi (`MochizukiNrRuntime.dll`)** in-process con Direct D3D12 ACO + fallback Vulkan, **`lmxxf` (`0.4.6.2`)** e **Daniel Blanco NeuralHub (`0.8.0` / `0.9.0`)**.
   - **Qualità e FPS:** **Foveated NR**, **Person & Face Protection**, **Silhouette Halo Guard**, multi-pass e preset **NR Styles**.
   - **Upscaling e Frame Gen:** **FSR 4.1.2** (+ **FSR 4 Fast**), **FSR 3.1**, **XeSS**, **FSR-FG (2×)**, **XeFG MFG (fino a 6×)** e **Ray Regeneration (`Auto` / `FSR-RR` / `WrongGPU-RR`)**.
   - **Compatibile con ReShade:** Scelta libera dello slot DLL proxy (`dxgi`, `d3d12`, `winmm`, `winhttp`, `version`).
2. **AMDNR Anywhere, Desktop NR e Video NR:**
   - **AMDNR Anywhere:** Applica Neural Rendering, FSR 4 e Frame Gen a giochi in finestra/senza bordi **senza iniettare DLL**.
   - **Desktop NR:** Neural Rendering del desktop in tempo reale con **Modalità Classica** e **Stream-Visible** compatibile con **Steam Link** e **OBS**.
   - **Video NR:** Elabora clip video offline attraverso la pipeline neurale direttamente nel Launcher.
3. **AMDNR Launcher:**
   - Rilevamento automatico giochi (**Steam, Epic, Xbox/Game Pass, GOG, EA, Ubisoft, Rockstar, Battle.net**) + cartelle portatili (drag-and-drop), verifica SHA-256, backup automatico (`AMDNR_backup`), **Doctor**, **Community Lab**, **ASK AI** e **COLLECT LOGS**.

---

## GPU Supportate

- **RX 9000 (RDNA 4):** Supporto completo (Direct D3D12 ACO + FP8, FSR 4 nativo / Fast, XeFG MFG, FSR-RR / WrongGPU-RR).
- **RX 7000 (RDNA 3) e Handheld RDNA 3 / 3.5** *(ROG Ally, Legion Go)*: Supporto completo con profili compatti e Foveated NR.
- **RX 6000 (RDNA 2):** Supporto completo (Mochi SM 6.4 HLSL, `lmxxf`, Daniel, INT8 / FSR 3.1, FSR-FG / XeFG).
- **Requisiti:** Windows 10 / 11 (64-bit) con driver AMD Adrenalin aggiornati; DX12, DX11 e Vulkan supportati.

---

## Avvio Rapido (3 Passaggi)

1. Scarica **`AMDNR-Launcher.exe`** dall'[**Ultima Release**](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) e avvialo.
2. Seleziona il gioco (o trascina cartella / `.exe`), scegli il runtime neurale e clicca **Install**.
3. Avvia il gioco e usa le scorciatoie:
   - **`Insert`**: Apri / chiudi il **menu AMDNR**
   - **`Home`**: Attiva / disattiva **Neural Rendering** dal vivo
   - **`Ctrl + Alt + F9`**: Confronto Prima / Dopo (Anywhere / Desktop NR)
   - **`Ctrl + Alt + F10`**: Ferma la sessione **Anywhere / Desktop NR**

---

## Avviso Anti-Cheat

> [!WARNING]
> **Solo Single-Player / Offline.** Non iniettare mai `OptiScaler.dll` / AMDNR in giochi multiplayer competitivi protetti da anti-cheat kernel (BattlEye, EAC, Vanguard, Ricochet, ecc.) per evitare ban dell'account.

---

## Supporto e Crediti

- **Discord:** [https://discord.gg/AMDNR](https://discord.gg/AMDNR) · **FAQ:** [docs/FAQ.md](../FAQ.md) · **Segnala un Bug:** Clicca **COLLECT LOGS** nel Launcher e apri un [Bug Report](https://github.com/3zwr1/AMD-NR---OptiScaler/issues/new?template=bug_report.yml).
- Mantenuto da **3zwr1**, **GIGI756**, **Emion** e **Joo**, con riconoscimenti a **OptiScaler (`GPL-3.0`)**, **Daniel Blanco (`danielblnc`)**, **Kien (`lmxxf`, `MIT`)**, **`mochizuki0323` (`MIT`)**, **WrongGPU (`MIT`)**, **AMD FidelityFX**, **Intel XeSS**, **RenoDX** e **Blinue / Magpie (`GPL-3.0`)**. Vedi [`LICENSE`](../../LICENSE) e [`Licenses/AMDNR_NOTICE.txt`](../../Licenses/AMDNR_NOTICE.txt).

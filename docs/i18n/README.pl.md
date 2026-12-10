<div align="center">

<img src="../media/amdnr-banner.jpg" alt="AMDNR — Pakiet Neural Rendering dla AMD Radeon" width="100%" />

# AMDNR — Pakiet Neural Rendering dla AMD Radeon

**Darmowy, otwartoźródłowy pakiet Neural Rendering, FSR 4, XeFG MFG (do 6×), Ray Regeneration, Play Anywhere, Desktop NR oraz Video NR — zbudowany na OptiScaler dla kart graficznych AMD Radeon.**

[![Latest Release](https://img.shields.io/github/v/release/3zwr1/AMD-NR---OptiScaler?style=for-the-badge&color=E51D2E&label=Latest%20Release)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest)
[![Discord](https://img.shields.io/badge/Discord-Dołącz%20do%20Społeczności-5865F2?style=for-the-badge&logo=discord&logoColor=white)](https://discord.gg/AMDNR)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Wesprzyj%20AMDNR-FF5E5B?style=for-the-badge&logo=ko-fi&logoColor=white)](https://ko-fi.com/3zinr)

[English](../../README.md) · [العربية](README.ar.md) · [中文](README.zh-CN.md) · [Español](README.es.md) · [Português](README.pt-BR.md) · [Русский](README.ru.md) · [Français](README.fr.md) · [Italiano](README.it.md) · **Polski**

### [⬇️ Pobierz AMDNR Launcher (Zalecane — 1 kliknięcie)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) &nbsp;&nbsp;|&nbsp;&nbsp; [❓ FAQ](../FAQ.md) &nbsp;&nbsp;|&nbsp;&nbsp; [📋 Zmiany](../../CHANGELOG.md)

</div>

---

> [!IMPORTANT]
> **AMDNR jest w 100% darmowy i otwartoźródłowy.** Jeśli ktoś żąda opłaty za AMDNR lub Launcher, to oszustwo.
> AMDNR **nigdy** nie dołącza ani nie redystrybuuje plików DLL firmy NVIDIA ani wag modeli neuronowych — środowiska uruchomieniowe odczytują wyłącznie pliki obecne lokalnie na Twoim komputerze.

---

## Co zawiera AMDNR

1. **Neural Rendering w grach (wbudowany w OptiScaler):**
   - **Wiele silników NR:** **Mochi (`MochizukiNrRuntime.dll`)** z Direct D3D12 ACO + trybem awaryjnym Vulkan, **`lmxxf` (`0.4.6.2`)** oraz **Daniel Blanco NeuralHub (`0.8.0` / `0.9.0`)**.
   - **Wydajność i jakość:** **Foveated NR**, **Person & Face Protection**, **Silhouette Halo Guard**, multi-pass oraz profile **NR Styles**.
   - **Pełny stos upscalingu i Frame Gen:** **FSR 4.1.2** (+ **FSR 4 Fast**), **FSR 3.1**, **XeSS**, **FSR-FG (2×)**, **XeFG MFG (do 6×)** oraz **Ray Regeneration (`Auto` / `FSR-RR` / `WrongGPU-RR`)**.
   - **Współpraca z ReShade:** Wybór wolnego slotu proxy DLL (`dxgi`, `d3d12`, `winmm`, `winhttp`, `version`).
2. **AMDNR Anywhere, Desktop NR i Video NR:**
   - **AMDNR Anywhere:** Neural Rendering, FSR 4 i Frame Gen dla gier w oknie / bez ramek **bez wstrzykiwania plików DLL** do folderu gry.
   - **Desktop NR:** Neural Rendering pulpitu w czasie rzeczywistym — **tryb klasyczny** oraz **Stream-Visible** kompatybilny ze **Steam Link** i **OBS**.
   - **Video NR:** Przetwarzanie lokalnych plików wideo przez potok neuronowy bezpośrednio w Launcherze.
3. **AMDNR Launcher:**
   - Automatyczne wykrywanie gier (**Steam, Epic, Xbox/Game Pass, GOG, EA, Ubisoft, Rockstar, Battle.net**) oraz folderów przenośnych (przeciągnij i upuść), weryfikacja SHA-256, kopia zapasowa (`AMDNR_backup`), **Doctor**, **Community Lab**, **ASK AI** i **COLLECT LOGS**.

---

## Obsługiwane karty graficzne

- **RX 9000 (RDNA 4):** Pełne wsparcie (Direct D3D12 ACO + FP8, natywny FSR 4 / Fast, XeFG MFG, FSR-RR / WrongGPU-RR).
- **RX 7000 (RDNA 3) i konsole przenośne RDNA 3 / 3.5** *(ROG Ally, Legion Go)*: Pełne wsparcie z profilami kompaktowymi i Foveated NR.
- **RX 6000 (RDNA 2):** Pełne wsparcie (Mochi SM 6.4 HLSL, `lmxxf`, Daniel, INT8 / FSR 3.1, FSR-FG / XeFG).
- **System:** Windows 10 / 11 (64-bit) z aktualnymi sterownikami AMD Adrenalin; obsługa DX12, DX11 i Vulkan.

---

## Szybki start (3 kroki)

1. Pobierz **`AMDNR-Launcher.exe`** z [**Najnowszego wydania**](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) i uruchom.
2. Wybierz grę (lub przeciągnij folder / `.exe`), wybierz środowisko NR i kliknij **Install**.
3. Uruchom grę i korzystaj ze skrótów:
   - **`Insert`**: Otwórz / zamknij **menu AMDNR**
   - **`Home`**: Włącz / wyłącz **Neural Rendering** na żywo
   - **`Ctrl + Alt + F9`**: Porównanie Przed / Po (Anywhere / Desktop NR)
   - **`Ctrl + Alt + F10`**: Zatrzymaj sesję **Anywhere / Desktop NR**

---

## Ostrzeżenie Anti-Cheat

> [!WARNING]
> **Wyłącznie tryby jednoosobowe / offline.** Nigdy nie wstrzykuj `OptiScaler.dll` / AMDNR do wieloosobowych gier online chronionych przez antycheaty jądra (BattlEye, EAC, Vanguard, Ricochet itp.) — grozi to blokadą konta.

---

## Pomoc i podziękowania

- **Discord:** [https://discord.gg/AMDNR](https://discord.gg/AMDNR) · **FAQ:** [docs/FAQ.md](../FAQ.md) · **Zgłoś błąd:** Kliknij **COLLECT LOGS** w Launcherze i utwórz [Bug Report](https://github.com/3zwr1/AMD-NR---OptiScaler/issues/new?template=bug_report.yml).
- Tworzone i utrzymywane przez **3zwr1**, **GIGI756**, **Emion** i **Joo**, z podziękowaniami dla **OptiScaler (`GPL-3.0`)**, **Daniel Blanco (`danielblnc`)**, **Kien (`lmxxf`, `MIT`)**, **`mochizuki0323` (`MIT`)**, **WrongGPU (`MIT`)**, **AMD FidelityFX**, **Intel XeSS**, **RenoDX** i **Blinue / Magpie (`GPL-3.0`)**. Zobacz [`LICENSE`](../../LICENSE) oraz [`Licenses/AMDNR_NOTICE.txt`](../../Licenses/AMDNR_NOTICE.txt).

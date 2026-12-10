<div align="center">

<img src="../media/amdnr-banner.jpg" alt="AMDNR — Suíte de Neural Rendering para AMD Radeon" width="100%" />

# AMDNR — Suíte de Neural Rendering para AMD Radeon

**Neural Rendering gratuito e open-source, FSR 4, XeFG MFG (até 6×), Ray Regeneration, Play Anywhere, Desktop NR e Video NR — construído sobre o OptiScaler para GPUs AMD Radeon.**

[![Latest Release](https://img.shields.io/github/v/release/3zwr1/AMD-NR---OptiScaler?style=for-the-badge&color=E51D2E&label=Latest%20Release)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest)
[![Discord](https://img.shields.io/badge/Discord-Entrar%20na%20Comunidade-5865F2?style=for-the-badge&logo=discord&logoColor=white)](https://discord.gg/AMDNR)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Apoiar%20o%20AMDNR-FF5E5B?style=for-the-badge&logo=ko-fi&logoColor=white)](https://ko-fi.com/3zinr)

[English](../../README.md) · [العربية](README.ar.md) · [中文](README.zh-CN.md) · [Español](README.es.md) · **Português** · [Русский](README.ru.md) · [Français](README.fr.md) · [Italiano](README.it.md) · [Polski](README.pl.md)

### [⬇️ Baixar AMDNR Launcher (Recomendado — 1 Clique)](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) &nbsp;&nbsp;|&nbsp;&nbsp; [❓ FAQ e Soluções](../FAQ.md) &nbsp;&nbsp;|&nbsp;&nbsp; [📋 Changelog](../../CHANGELOG.md)

</div>

---

> [!IMPORTANT]
> **O AMDNR é 100% gratuito e open-source.** Se alguém cobrar pelo AMDNR ou pelo Launcher, é golpe.
> O AMDNR **nunca** inclui ou redistribui DLLs da NVIDIA nem pesos de modelos neurais — os runtimes leem apenas arquivos locais já presentes no seu PC.

---

## O que o AMDNR inclui

1. **Neural Rendering em Jogos (Integrado ao OptiScaler):**
   - **Múltiplos Runtimes:** **Mochi (`MochizukiNrRuntime.dll`)** in-process com Direct D3D12 ACO + fallback Vulkan, **`lmxxf` (`0.4.6.2`)** e **Daniel Blanco NeuralHub (`0.8.0` / `0.9.0`)**.
   - **Qualidade e FPS:** **Foveated NR**, **Person & Face Protection**, **Silhouette Halo Guard**, multi-pass e estilos **NR Styles**.
   - **Upscaling e Frame Gen:** **FSR 4.1.2** (+ **FSR 4 Fast**), **FSR 3.1**, **XeSS**, **FSR-FG (2×)**, **XeFG MFG (até 6×)** e **Ray Regeneration (`Auto` / `FSR-RR` / `WrongGPU-RR`)**.
   - **Compatível com ReShade:** Escolha um slot de DLL proxy livre (`dxgi`, `d3d12`, `winmm`, `winhttp`, `version`).
2. **AMDNR Anywhere, Desktop NR e Video NR:**
   - **AMDNR Anywhere:** Aplique Neural Rendering, FSR 4 e Frame Gen em jogos em janela sem bordas **sem injetar DLLs** na pasta do jogo.
   - **Desktop NR:** Neural Rendering em tempo real na área de trabalho com **Modo Clássico** e **Modo Stream-Visible** (compatível com **Steam Link** e **OBS**).
   - **Video NR:** Processe vídeos offline pelo pipeline neural diretamente no Launcher.
3. **AMDNR Launcher:**
   - Detecta jogos do **Steam, Epic, Xbox/Game Pass, GOG, EA, Ubisoft, Rockstar, Battle.net** e pastas portáteis (com arrastar e soltar), valida SHA-256, faz backup automático em `AMDNR_backup` e traz **Doctor**, **Community Lab**, **ASK AI** e **COLLECT LOGS**.

---

## GPUs Suportadas

- **RX 9000 (RDNA 4):** Suporte completo (Direct D3D12 ACO + FP8, FSR 4 nativo/Fast, XeFG MFG, FSR-RR / WrongGPU-RR).
- **RX 7000 (RDNA 3) e Portáteis RDNA 3 / 3.5** *(ROG Ally, Legion Go)*: Suporte completo com modos compactos e Foveated NR.
- **RX 6000 (RDNA 2):** Suporte completo (Mochi SM 6.4 HLSL, `lmxxf`, Daniel, INT8 / FSR 3.1, FSR-FG / XeFG).
- **Requisitos:** Windows 10 / 11 (64 bits) com drivers AMD Adrenalin atualizados; DX12, DX11 e Vulkan.

---

## Início Rápido (3 Passos)

1. Baixe o **`AMDNR-Launcher.exe`** na [**Última Versão**](https://github.com/3zwr1/AMD-NR---OptiScaler/releases/latest) e execute.
2. Selecione o jogo (ou arraste a pasta / `.exe`), escolha o runtime neural e clique em **Install**.
3. Abra o jogo e use os atalhos:
   - **`Insert`**: Abrir / fechar o **menu do AMDNR**
   - **`Home`**: Ligar / desligar **Neural Rendering** ao vivo
   - **`Ctrl + Alt + F9`**: Comparar antes / depois (Anywhere / Desktop NR)
   - **`Ctrl + Alt + F10`**: Encerrar sessão **Anywhere / Desktop NR**

---

## Aviso sobre Anti-Cheat

> [!WARNING]
> **Apenas para jogos Single-Player / Offline.** Nunca injete `OptiScaler.dll` / AMDNR em jogos multiplayer online com anti-cheat de kernel (BattlEye, EAC, Vanguard, Ricochet etc.) sob risco de banimento.

---

## Suporte e Créditos

- **Discord:** [https://discord.gg/AMDNR](https://discord.gg/AMDNR) · **FAQ:** [docs/FAQ.md](../FAQ.md) · **Reportar Bug:** Clique em **COLLECT LOGS** no Launcher e abra um [Bug Report](https://github.com/3zwr1/AMD-NR---OptiScaler/issues/new?template=bug_report.yml).
- Mantido por **3zwr1**, **GIGI756**, **Emion** e **Joo**, com créditos a **OptiScaler (`GPL-3.0`)**, **Daniel Blanco (`danielblnc`)**, **Kien (`lmxxf`, `MIT`)**, **`mochizuki0323` (`MIT`)**, **WrongGPU (`MIT`)**, **AMD FidelityFX**, **Intel XeSS**, **RenoDX** e **Blinue / Magpie (`GPL-3.0`)**. Consulte [`LICENSE`](../../LICENSE) e [`Licenses/AMDNR_NOTICE.txt`](../../Licenses/AMDNR_NOTICE.txt).

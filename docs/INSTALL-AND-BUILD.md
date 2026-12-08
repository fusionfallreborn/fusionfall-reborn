# Installation & Build Guide

This guide covers all three ways to run **FusionFall Reborn**:

1. **Windows 1-Click Portable Release** (no tools required — recommended for players)
2. **Building & Running from Source on Windows** (Electron launcher or headless browser)
3. **Building & Running the Local Server on Linux** (browser-based localhost play)

---

## Option 1: Portable Windows Release (Recommended)

1. Download **`FusionFall-Reborn-Singleplayer-v1.0.0-win64.zip`** and **`SHA256SUMS.txt`** from the [GitHub Releases](https://github.com/fusionfallreborn/fusionfall-reborn/releases/latest) page.
2. *(Optional but recommended)* Verify the SHA-256 checksum:
   ```powershell
   (Get-FileHash .\FusionFall-Reborn-Singleplayer-v1.0.0-win64.zip -Algorithm SHA256).Hash
   Get-Content .\SHA256SUMS.txt
   ```
3. Right-click the ZIP → **Extract All…** into a normal user-writable folder such as `C:\Games\FusionFall-Reborn\`.
   - Avoid extracting directly into `C:\Program Files\` (Windows makes that folder read-only, which forces saves into `%APPDATA%\FusionFall Reborn\saves\` instead of portable `saves\`).
4. Double-click **`FusionFall Reborn.exe`**.
   - If Windows SmartScreen asks for confirmation, see [Signing & Verification](SIGNING-AND-VERIFICATION.md).
5. Wait ~2–3 seconds until all three green startup dots light up, then click **PLAY NOW**.
6. On the login screen, click **CREATE A NEW ACCOUNT** and choose any username (4+ characters) and password (8+ characters).

---

## Option 2: Building From Source (Windows 10 / 11 x64)

### Prerequisites
- **Git**
- **Python 3.10+** (for verification tools and optional headless gateway)
- **Zig `0.13.0`** *(recommended — zero-setup cross-compiler)* **or** **MinGW-w64 (GCC / Clang)** for compiling `server/src/`
- **Node.js 22+** (only needed for the Electron desktop launcher; Node 24 is bundled inside the packaged Electron binary)

### Steps

```powershell
# 1. Clone the repository
git clone https://github.com/fusionfallreborn/fusionfall-reborn.git
cd fusionfall-reborn

# 2. Validate bundles, tables, client hash & hygiene
python -B tools/verify-integrity.py
python -B tools/security-scan.py

# 3. Compile server\bin\fusion.exe
# Using Zig on PATH (or pass -ZigPath "C:\path\to\zig.exe"):
powershell -ExecutionPolicy Bypass -File .\scripts\build-server.ps1 -Target windows
```

#### Launch with the Electron Desktop App
```powershell
cd launcher
npm install
# If your npm config skips install scripts and electron.exe is missing:
node node_modules/electron/install.js
npm start
```

#### Or Launch Headlessly (No Electron / Node Needed)
```powershell
powershell -ExecutionPolicy Bypass -File .\scripts\start-windows.ps1 -OpenBrowser
```
This starts:
- `fusion.exe` on `127.0.0.1:23800` (login) / `127.0.0.1:23801` (shard)
- `gateway/websocket-gateway.py` on `ws://127.0.0.1:23004/`
- `gateway/static-web-server.py` on `http://127.0.0.1:8080/play/`

#### Package a Standalone Portable Windows Folder / ZIP
```powershell
powershell -ExecutionPolicy Bypass -File .\launcher\package-win64.ps1 -Zip
```
- Preserves any existing `saves/` folder if re-packaging over an existing output directory.
- Automatically trims 54 unused Chromium UI locale `.pak` files (keeping `en-US.pak`, saving ~35 MB).
- See [Signing & Verification](SIGNING-AND-VERIFICATION.md) to generate `SHA256SUMS.txt` or optionally Authenticode-sign the `.exe` files with your own trusted certificate.

---

## Option 3: Local Server & Browser Play on Linux (x86_64)

### Prerequisites
- `g++` (GCC 10+) or `clang++` with C++17 support, `make`
- `python3` (3.10+, stdlib only — zero `pip` packages needed)
- A WebGL2-capable browser (Firefox, Chromium, Chrome, Edge)

### Steps

```bash
git clone https://github.com/fusionfallreborn/fusionfall-reborn.git
cd fusionfall-reborn

python3 -B tools/verify-integrity.py
./scripts/build-server.sh
./scripts/start-linux.sh
```

Open **`http://127.0.0.1:8080/play/`** in your browser. Press `Ctrl+C` in the terminal to stop all three processes cleanly.

### Optional Custom Ports
```bash
WEB_PORT=8090 GATEWAY_PORT=23014 ./scripts/start-linux.sh
```

---

## Verifying Client Patch Reproducibility

The patched localhost WebGL2 bundle (`game/play/reborn-client.js`) can be reproduced byte-for-byte from the unmodified September 2026 capture (`game/client/zqv4mt8.js`) using the declarative patch list in `tools/patches/clean-patches.json`:

```bash
python -B tools/rebuild-client-bundle.py --input game/client/zqv4mt8.js
python -B tools/rebuild-client-bundle.py --verify
```

To run the automated login + register + character-list protocol smoke test against a running local server:

```bash
python -B tools/protocol-smoke-test.py --web-port 8080 --gateway-port 23004
```

# FusionFall Reborn: December Restoration

Play on localhost with the September-derived WebGL2 client and C++17 OpenFusion server, recovered December game files, and complete offline implementations of December systems. **4,689 of 6,577 catalogued packages have been recovered.** The Windows release includes those packages and the full catalogue. [Download December v1.1.2 for Windows](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.1.2) · [Play clean September](https://github.com/fusionfallreborn/fusionfall-reborn-september/releases/tag/v1.0.1)

## Major changes from September

- **Achievements and player titles.** The Medal Book renders 247 recovered medal sprites across 14 categories with Medal Points, four tier counters, and All/Earned/Locked filters. The **My Titles** sidebar tab (`Hoverboarder`, `Unspoken Person`, `TOTAL TITLE BONUS`, rarity sorting, and live overhead colored nameplates) persists progress and equipped titles in SQLite.
- **Timed Events and Points Exchange.** All seven official UTC Timed Events (`Matter Surge`, `Core Scramble`, `Colossus Alert`, `Ghost Signal`, `Supply Run`, `Lab Lockdown`, and `Overdrive Sprint`) are wired with exact join/completion payouts, gold `UP NEXT` badges, `SHOW ON MAP` targeting, and a live field event tracker (including Ghost Signal triangulation). The **Points Exchange** spans all 24 items across 3 pages (`1/3`, `2/3`, `3/3`) with server-persisted points, SQLite per-account daily/weekly purchase limits, and clickable item detail popups.
- **DexLabs leaderboard and HUD polish.** Level, Gear Score, and Online Time tabs display 12 players per page, an equipped 3D preview, and Inspect Player (Equipment, Nanos, Cards, and Achievements). The minimap features orbital animation for its three action buttons, equipment swaps play a smooth fade transition, and the top-left Active Buff Bar displays live tooltips and timers for **Player Store Blessing** and **Blossom's Strategic Energy**.
- **Nanos.** Lee Kanker (41) uses her recovered December portraits, three tune mappings, and four effects. Frankie Foster (42) ships with a custom sculpted and 32-clip rigged Blastons Nano model (`game/overlays/nanomodels/nano_42.json`, `game/overlays/custom/textures/frankie_nano.png`), both recovered portraits, four effect records, and all three original powers: *NOT IN MY HOUSE!* (area snare), *COMING THROUGH!* (rocket), and *CLEAN SWEEP* (antidote).
- **Gauntlets and combat.** All five December dual-hand gauntlets (`0:724 Megas Boxer Gauntlets`, `0:728 Blue Electric Gauntlets`, `0:730 Void-Orb Gauntlets`, `0:733 Blue Cyber Gauntlets`, and `0:734 Red Mecha Gauntlets`) ship with custom sculpted left/right models, textures, custom dual-fist combat animations, and December combat polish including critical-hit spin, knockback, and heavy-hit recoil/effects.
- **Monster Cards.** We recovered 43 portraits, ten named district backgrounds, and 36 December card definitions. All 36 change the kill target relative to September (for example Tread Head is card 15 in Candy Cove at 1,000 kills) and are synced across `server/tdata/xdt.json` and the client inside the 229-card collection.
- **Winter and movement.** December shaders render snow on terrain, paving, roofs, and vegetation, plus ice masks, footprints, and snow-footstep audio hooks. Movement tuning includes field of view (50), run speed, camera distance, and `MOUSE LOCK` controls.
- **Inventory, consumables, and unlockable slots.** All 985 recovered item icon mappings are indexed alongside functional server and client support for December consumables and exchange items: `Inventory Slot Opener` (`7:627`, permanently unlocking 5 of the 10 locked bottom inventory slots per use in SQLite), `Blossom's Strategic Energy` (`7:634`, with its native 4-row stat popup and stackable 15-minute buff), `Fusion Matter Potion (S/M/L)` (`7:631`-`7:633`), `Title - Unspoken Person` (`7:628`), `Super Gumball Potion` (`7:190`), `Battery` (`7:625`), `Battery Changer` (`7:626`), `Scorched Drive Gear` (`7:629`), `Cracked Drone Optic` (`7:630`), and `Nergal Tendrils` (`6:21`).
- **World and enemies.** December adds 17 named-NPC placements relative to September, including Mandroid M-80, Ranger Edanur, and Numbuh 818, plus updated mob placements and four map squares with recovered environment data.
- **Client code and rendering.** The local client loads December packages directly and can assemble 270 of 392 containers on demand, with local September fallbacks for the remaining 122 while retaining high-resolution character textures.

## Other verified differences

- **UI and effects.** The atlas comparison found 667 additional names, including two large icon sets named MK and MKB, costume and weapon icons, stamps, legendary frames and timed-event art. The capture has 38 Nano and weapon/battery effect records, plus battery charge, success and failure sounds. Named weapon families include Singularity Smashers, Chrono Carbine, C.O.M.E.B.A.C.K., Cactus Cutter and Subsonic Slicer. Their effect records do not identify stats or drop sources. [UI name checklist](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/december-new-ui-checklist.csv)
- **Models and textures.** The 392 container directories contain 91 December-only named keys. Examples include Bio Triage and Bleak Spirit clothing, Heavy Bello slacks, Academy racing outfits, Kumari Admiral, Alpha Whale, character faces and shoes. The separate geometry export holds 134 distinct GLBs with 5,810 mesh entries. Individual keys and anonymous meshes still need bindings to establish how they appeared in play. [Named asset checklist](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/december-named-asset-checklist.csv)
- **Gameplay tables.** Of 158 comparable arrays, 115 match exactly, including 42 base Nano rows, 204 skills and 2,636 missions. Frankie's data is in a separate overlay. All 3,319 December NPC definitions match their September counterparts. The item comparison found a health-rating field difference and four vehicle rarity changes. All 5,958 item IDs in the Build 8 catalogue already exist in the corresponding September tables. [Table summary](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/december-all-tables-summary.csv) · [Field-by-field differences](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/december-all-table-differences.csv)
- **Graphics and client controls.** Captures include glow and soft-vegetation defaults, all-character shadows, 4× multisampling, additional shader controls, an avatar viewer, and player-search/focus hooks. [Technical comparison](docs/DECEMBER-DIFFERENCES.md) · [December restoration details](docs/DECEMBER-RESTORATION.md)

## Full list of recovered December files

- **[All 4,689 recovered packages and what they contain](docs/december/recovered-packages.csv)** · [Download CSV](https://raw.githubusercontent.com/fusionfallreborn/fusionfall-reborn/refs/heads/december/restoration/docs/december/recovered-packages.csv). One row per package gives its exact filename, purpose, known object types or image count, sample identifiers where available, every mapped container, source, size, SHA-256 and archive location. Search for a name such as `FFRGui`, `CharacterSelection` or `PastMusic` to see its files.
- **[All 5,960 companion file entries and their roles](docs/december/recovered-client-files.csv)** · [Download CSV](https://raw.githubusercontent.com/fusionfallreborn/fusionfall-reborn/refs/heads/december/restoration/docs/december/recovered-client-files.csv). This lists every remaining member of the ten published recovery and analysis ZIPs indexed here, including client code, overlays, tables, models, audio, shaders, decoded media and the comparison reports. Each row gives the ZIP, internal path, purpose, size and CRC32. Copies in separate archives have separate rows. Some files are identifiable only by format. [Download the recovery archives](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.1.0-december.2)
- **392 graph files (.ffg)** describe the objects and dependencies of the named Unity containers. **3,276 external payloads (.ffp)** hold ranges of mesh, texture, animation, audio and terrain data that those graphs reference. An external payload can serve several containers.
- **1,018 UI packs** contain 5,984 WebP images. **Three custom packs** hold 34 Nano icons, 985 equipment icons and 43 Monster Card portraits. The archive's art-package-contents.csv identifies individual image offsets and lengths.
- **Reference client files** include the native engine and a captured engine variant, JavaScript host and bootstrap, HTML, six fonts, cursor images, loading art, five data overlays and shader source. The decoded gameplay tables and catalogues map items, UI images, named bundles and external byte ranges.
- **Models, media and Otherbuilds** include the 134 geometry exports, images, audio, shaders, targeted Nano records, wrapped resources, GPU buffers and rendering snapshots. The Otherbuilds collection added 48 usable FFPs beyond the eight builds, completing PastMusic. [Otherbuilds source index](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/December-otherbuilds-restoration-index.csv)
- **1,888 catalogue entries still lack their external file.** The complete catalogue marks each entry present or missing. Build 6 supplied all UI and custom packs; Build 8 added 639 external payloads beyond Build 6. Build 7 supplied shader and dependency evidence outside the package count. [Complete 6,577-entry catalogue](docs/december/catalogue.json) · [Counts for each build](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/december-build-completeness.csv)

## Offline launcher and September base


<p align="center">
  <strong>Download and play FusionFall Reborn offline on your own computer with zero setup and no website required.</strong><br>
  Includes the standalone Windows desktop launcher, bundled C++17 OpenFusion server fork, localhost WebGL2 game client, all 393 original UnityWeb game bundles, Levels 1–36, 229 Monster Cards, and a built-in Save Data Inspector.
</p>

<p align="center">
  <a href="https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.1.2">
    <img src="https://img.shields.io/badge/Download-December%20v1.1.2-4cc71e?style=for-the-badge&color=4cc71e" alt="Download December v1.1.2">
  </a>
  <img src="https://img.shields.io/badge/Platform-Windows%20x64%20%7C%20Linux%20Server-0f86cf?style=for-the-badge" alt="Platform Windows x64 and Linux">
  <img src="https://img.shields.io/badge/Levels-1%E2%80%9336%20Unlocked-3de9ff?style=for-the-badge" alt="Levels 1 to 36">
  <img src="https://img.shields.io/badge/Code%20License-MIT-86e83f?style=for-the-badge" alt="MIT License">
</p>

<p align="center">
  <img src="docs/screenshots/launcher-home.jpg" alt="FusionFall Reborn Singleplayer Launcher Home Screen" width="900">
</p>

---

## Quick Download: Play FusionFall in 3 Steps (Windows 10 / 11 x64)

Looking to **download FusionFall** or **download FusionFall Reborn** for instant offline singleplayer without configuring a database, web host, or account server?

1. Open the **[Releases page](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.1.2)** and download **`FusionFall-Reborn-December-v1.1.2-win64.zip`**.
2. Extract the entire ZIP to a normal writable folder (for example `C:\Games\FusionFall-Reborn\`; avoid `Program Files` so portable saves stay next to the `.exe`).
3. Double-click **`FusionFall Reborn.exe`**, wait ~2–3 seconds until all three green status lights turn on, and click **PLAY NOW**.
   - On the in-game login screen, click **CREATE A NEW ACCOUNT** and pick any username (4+ characters) and password (8+ characters). Your account is saved locally on your PC inside `saves\save.db` with bcrypt password hashing.
   - Prefer Chrome, Edge, or Firefox? Click **Play in Browser** (or press `Ctrl+Shift+B`) to play in your default desktop browser while the launcher runs your local server.

> **First-run Windows SmartScreen notice:** Because this is a free, community open-source release without a commercial EV code-signing certificate yet, Windows Defender SmartScreen may display *"Windows protected your PC"*. Verify your download against **`SHA256SUMS.txt`** from the same release first (see [Signing & Checksum Verification](docs/SIGNING-AND-VERIFICATION.md)), then choose **More info → Run anyway** if the hash matches.

---

## Screenshots

| Live 3D World (Future Sector V) | Character Creation (HQ Toon Shader) |
| :---: | :---: |
| ![FusionFall Reborn 3D Sector V Overworld](docs/screenshots/world-sector-v.jpg) | ![FusionFall Reborn Character Creation](docs/screenshots/character-creation.jpg) |

| Built-In Save Data Inspector | Uncluttered Settings & Low-Resource Mode |
| :---: | :---: |
| ![Local Save Data Inspector](docs/screenshots/launcher-save-inspector.jpg) | ![Launcher Settings Panel](docs/screenshots/launcher-settings.jpg) |

| Classic `~` Skip Tutorial Dialog | Future Overworld `~` Skip Future Dialog |
| :---: | :---: |
| ![Skip Tutorial Dialog](docs/screenshots/skip-tutorial-dialog.jpg) | ![Skip Future Zone Dialog](docs/screenshots/skip-future-dialog.jpg) |

---

## Localhost game components

This repository contains **only** the local game stack (**no public website files, no nginx/Apache configs, no external analytics, and no live-server credentials**):

- **Desktop Launcher (`launcher/`):** Custom Electron shell inspired by the classic FusionFall launcher aesthetic (`Jefferies` & `ChaletBook` fonts, frameless dark-glass top bar, Computress sidebar, instant **Play in Window** or **Open in Browser**, live **Save Data Inspector** with WAL-safe backups, JSON export, and server log drawer).
- **OpenFusion / OpenFusionFall Server Fork (`server/`):** Clean, standalone C++17 game server derived from [OpenFusion](https://github.com/OpenFusionProject/OpenFusion) with **Reborn** table data, SQLite WAL storage, bcrypt authentication, security hardening, and crash/exploit fixes.
- **Localhost WebGL2 Game Client & Files (`game/`):** September-derived WebGL2 / Three.js client (`build 2026-09-01-px1`) with reproducible bug-fix patches (`tools/patches/clean-patches.json`), WASM LZMA bundle worker, modular runtime scripts (`game/runtime/`), and all **393 original UnityWeb `.unity3d` / `.resourceFile` bundles** (`527.41 MiB`).
- **Loopback WebSocket Bridge (`gateway/`):** Zero-dependency Python 3 alternative to Electron if you want to run the server headlessly on Windows or Linux and connect from any WebGL2 browser on `127.0.0.1`.

### Key Gameplay Features

- **Pure Classic FusionFall Reborn (Base Experience):** Levels **1–36** fully unlocked (`contentcap=36`), covering the Future and the Past, all 296 warps, 10 S.C.A.M.P.E.R. stops, 35 Monkey Skyway stops, 32 Infected Zone races, 138 instances, 840 crates, 348 eggs, 41 defined playable Nano IDs, and 2,636 mission task rows, with **no** unfaithful overhaul mods mixed in.
- **229 Synced Monster Cards (IDs 1–250):** 1:1 parity between `server/tdata/xdt.json` and client tables with 36 recovered December card definitions, plus live card search and lazy DOM rendering.
- **December Nano Port: Lee Kanker:** Correct three-power selection, original animated model, recovered December portraits and effects, an owned **SPECIAL NANOS** book section, and transactional grants/retuning. Special Nano IDs preserve character level and Fusion Matter. Lee uses the existing GM grant; see [the feature guide](docs/DECEMBER-NANO-PORT.md) for access, provenance and validation.
- **Base-Game Bug Fixes & Parity Backports:**
  - **Classic `~` Skip Tutorial & Skip Future UI:** Press **`~`** (tilde/backquote) inside Dexter's Ship, the 3D Tutorial, or the Future overworld for an authentic FusionFall `systemDialogBox` popup to **Skip Tutorial** (start in Future Sector V at Level 1 with Buttercup) or **Skip to Past / Skip Future** (jump to Level 4 with Buttercup, Numbuh Two, Eddy, and Eduardo + one-click warp to the Time Lab to pick your guide). Configurable via `allowskipfuture=true` in `server.ini`.
  - Fixed HQ desktop GPU toon shader (`ToonMaterial` GLSL `ffTexHQ`), `TOON OUTLINE` toggle in **Options → Graphics**, Nano model loading, and full in-world HUD styling.
  - Multi-threaded Web Worker WASM LZMA bundle decompression (cached automatically in IndexedDB after first load).
  - Repeatable Fusion & drop lairs, permanent vehicles, character-select slot reordering, Costume Dye enter-view sync + UI fixes, Nano Book layout polish, stock hair motion, Croc Pot preserving enchantments, 1-second weapon-swap cooldown, Heal Potion level gates (`20/25/30`), 4.5 s corpse linger, and mobile/tablet touch-control support.
  - Full item-by-item list in [PARITY-AND-PATCHES.md](PARITY-AND-PATCHES.md) and [docs/UNITY-PARITY-MATRIX.md](docs/UNITY-PARITY-MATRIX.md).
- **Localhost-Only & 100% Portable Saves:**
  - Binds strictly to **`127.0.0.1`** with RFC 6455 `Origin` validation and WebSocket frame limits.
  - Saves automatically to `saves\save.db` right next to `FusionFall Reborn.exe` (falls back to `%APPDATA%` only if extracted into a read-only directory).
  - Auto-saves every 15 seconds (configurable in **Settings**), checkpoints SQLite WAL cleanly on exit, and never exposes password hashes in the inspector or JSON exports.
- **Resource-Optimized for Everyday PCs:**
  - Trims unused Chromium subsystems (`MediaRouter`, `OptimizationHints`, `Translate`, `BackForwardCache`, background updates/sync) and caps V8 heap growth.
  - Pauses all launcher backdrop compositing and idle glow animations while you are inside the 3D `PLAY` view.
  - Streams game bundles with `ETag` / `304 Not Modified`, `immutable` cache headers, and TCP-to-WebSocket backpressure pause/resume.
  - Strips 54 unused Electron UI locale `.pak` files (`~35 MB` smaller download).
  - Optional **Low-Resource Graphics Mode** toggle inside **Settings** for older laptops and integrated GPUs.

---

## System Requirements

| Component | Minimum | Recommended |
| :--- | :--- | :--- |
| **OS (Desktop Launcher)** | Windows 10 64-bit | Windows 10 / 11 64-bit |
| **OS (Server + Browser Mode)** | Windows 10 / Linux x86_64 | Windows 10+ / Ubuntu 22.04+ |
| **CPU** | Dual-core 2.0 GHz x64 | Quad-core 2.5 GHz+ x64 |
| **RAM** | 4 GB (enable Low-Resource Mode) | 8 GB+ |
| **GPU** | Any WebGL2-capable GPU (OpenGL ES 3.0 / D3D11) | Dedicated or modern integrated GPU |
| **Storage** | 1.5 GB free (incl. IndexedDB bundle cache) | 2 GB SSD |

*Measured baseline idle footprint on Windows x64:* bundled `fusion.exe` server (`14,676` tracked entities, `2,538` chunks) uses **`~154 MB` RAM**; Electron launcher shell uses **`~481 MB` RAM** before opening the 3D scene (`~800 MB–1.3 GB` total once active in Future Sector V).

---

## Repository Structure

```text
fusionfall-reborn/
├── launcher/        # Standalone Electron singleplayer launcher, Node WS gateway & Save Inspector
│   └── assets/      # Classic FusionFall launcher backdrop, buttons, banner & local fonts
├── server/          # C++17 OpenFusion Reborn server fork (src/, tdata/, sql/, vendor/)
├── game/            # Localhost WebGL2 game client & all 393 original UnityWeb bundles
│   ├── play/        # Minimal localhost game boot shell & patched reborn-client.js
│   ├── bundles/     # 393 .unity3d / .resourceFile game archives (527.41 MiB) + manifests
│   ├── client/      # Client JSON tables (fwyh8m/), sealed UI styles & pristine zqv4mt8.js
│   ├── engine/      # WASM LZMA Web Workers, shaders.json & game fonts
│   ├── runtime/     # 29 modular JS/CSS runtime helpers (HUD, mobile, cards, resume, audio)
│   ├── maps/        # Map overlay definitions
│   └── overlays/    # Item/NPC/Nano prop & texture overlays
├── gateway/         # Zero-dependency Python 3 loopback WebSocket & HTTP server (optional)
├── config/          # Example loopback server & gateway configs
├── scripts/         # Build & local startup scripts for Windows and Linux
├── tools/           # Integrity check, hygiene scanner, protocol smoke test & bundle rebuilder
└── docs/            # Detailed setup, build, save data, signing, protocol & troubleshooting docs
```

---

## Running or Building From Source

Full step-by-step instructions (including Linux, Zig `0.13.0`, MinGW, GCC/Clang, and creating your own portable `.zip`) are in **[docs/INSTALL-AND-BUILD.md](docs/INSTALL-AND-BUILD.md)**.

### Quick Windows Source Build

```powershell
# 1. Clone the repository
git clone https://github.com/fusionfallreborn/fusionfall-reborn.git
cd fusionfall-reborn

# 2. Verify all game bundles, JSON tables, Monster Cards & patched client hash
python -B tools/verify-integrity.py
python -B tools/security-scan.py

# 3. Compile the C++17 OpenFusion server fork (requires Zig 0.13.0 or MinGW-w64)
powershell -ExecutionPolicy Bypass -File .\scripts\build-server.ps1 -Target windows

# 4a. Run via the Electron desktop launcher (requires Node.js 22+)
cd launcher
npm install
npm start

# 4b. Or run headless with Python 3 and open http://127.0.0.1:8080/play/ in your browser
.\scripts\start-windows.ps1 -OpenBrowser
```

### Quick Linux Local Server Build

```bash
./scripts/build-server.sh
./scripts/start-linux.sh
# Then open http://127.0.0.1:8080/play/ in any WebGL2 browser
```

### Package a Standalone Windows x64 Release

```powershell
powershell -ExecutionPolicy Bypass -File .\launcher\package-win64.ps1 -Zip
```

### Reproducibly Rebuild `game/play/reborn-client.js`

```bash
python -B tools/rebuild-client-bundle.py --input game/client/zqv4mt8.js
python -B tools/rebuild-client-bundle.py --verify
```

---

## Documentation Index

- **[Installation & Build Guide](docs/INSTALL-AND-BUILD.md):** Windows & Linux setup, compiling `fusion`, packaging Electron.
- **[Launcher, Saves & Controls Guide](docs/LAUNCHER-AND-SAVES.md):** Where `save.db` lives, WAL backups, JSON exports, keyboard shortcuts & singleplayer GM commands.
- **[Signing & Verification Guide](docs/SIGNING-AND-VERIFICATION.md):** How to verify `SHA256SUMS.txt`, SmartScreen details & Authenticode signing for maintainers.
- **[Troubleshooting & FAQ](docs/TROUBLESHOOTING.md):** Solutions for first-load timing, graphics settings, ports & save recovery.
- **[Architecture Overview](docs/ARCHITECTURE.md):** How the launcher, loopback gateway, C++ server, and WebGL2 client fit together.
- **[Protocol Changes](docs/PROTOCOL-CHANGES.md):** Clean packet additions on top of OpenFusion (`char-select` reorder, costume dye sync, etc.).
- **[Parity Matrix](docs/UNITY-PARITY-MATRIX.md)** & **[Patch Notes](PARITY-AND-PATCHES.md):** Unity Reborn comparison and every applied bug-fix group.
- **[Security Guide](SECURITY.md):** Threat model, loopback isolation, hardening & password hashing.
- **[Changelog](CHANGELOG.md):** Release history (`v1.1.2`, `v1.1.1`, `v1.1.0`, `v1.0.1`, `v1.0.0`).

---

## Frequently Asked Questions

- **Does this need an internet connection to play?**  
  No. Once downloaded and extracted, the server, WebSocket bridge, game bundles, and SQLite database all run offline on `127.0.0.1`.
- **Where is my progress saved?**  
  Inside `saves\save.db` next to `FusionFall Reborn.exe`. You can click **SAVE DATA** inside the launcher at any time (or press `Ctrl+Shift+S`) to view the exact file path, inspect every hero/item/Nano/mission/Monster Card, or create a one-click backup.
- **Can I enable GM / admin commands for singleplayer exploration?**  
  Yes. Open **SETTINGS** in the launcher, check **Enable GM / Admin commands**, and click **Save Changes**. That enables `/level`, `/taros`, `/summon`, `/goto`, and related OpenFusion commands on your private loopback server.
- **Why does the very first Tutorial load take longer than subsequent loads?**  
  The first time you enter the Tutorial, the browser decompresses the `26 MB` original LZMA `Tutorial.resourceFile` archive inside a Web Worker and caches the result locally in IndexedDB. Every load after that is fast.
- **Is this derived from OpenFusion / OpenFusionFall?**  
  Yes. The C++17 `server/` fork is derived from the MIT-licensed [OpenFusion](https://github.com/OpenFusionProject/OpenFusion) server emulator, configured with Reborn table data and isolated fixes for the September 2026 WebGL2 client.

---

## Licensing & Attribution

- **Open-Source Code (MIT):** The C++17 OpenFusion server fork (`server/src/`), Electron launcher & Node gateway (`launcher/`), Python loopback gateway (`gateway/`), build/launch scripts (`scripts/`), runtime helper modules (`game/runtime/`), project-owned December client code, and verification tools (`tools/`) are licensed under the **MIT License**. See [LICENSE.md](LICENSE.md).
- **Original Game Assets:** Original *Cartoon Network Universe: FusionFall* art, 3D models, textures, audio, fonts, and table data belong to their respective copyright holders (Cartoon Network / Warner Bros. Discovery, Grigon Entertainment, and original FusionFall Reborn contributors) and are **not** covered by the MIT License. Provided strictly for non-commercial archival, preservation, and private local singleplayer play.

<p align="center">
  <a href="https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.7.1">
    <img src="docs/screenshots/hero-banner-v2.jpg" alt="Download FusionFall Reborn and play FusionFall free in browser or offline on Windows with WebAssembly SIMD128, WebGL2, 5 browser Content Editors, Frankie Nano 42, Singularity Smashers, Blue Electric Gauntlets, and Plasma Core Gauntlets" width="100%">
  </a>
</p>

<h1 align="center">FusionFall Reborn: Playable WASM/WebGL2 Game, Open-Source December Client Decompilation Project &amp; 5 Content Editors</h1>

<p align="center">
  <strong>Play FusionFall free offline or in browser, self-host a moddable OpenFusion server, and explore the full open-source December WebAssembly Client Decompilation Project (99.62% Ghidra C &middot; 14,623 functions &middot; bit-exact WAT reassembly &middot; full architecture docs).</strong><br>
  One open-source repository bundles the portable Windows launcher, C++17 OpenFusion server fork, clean-room 15-module C++20/WASM SIMD128 engine (Direct GPU S3TC VRAM compression, Zero-DOM GPU World HUD, native FusionFall UI, 3D spatial audio &amp; persistent IndexedDB cache), all 393 high-resolution UnityWeb bundles, Levels 1-36, Frankie &amp; Lee Kanker Nanos, hollow-cuff gauntlets, rebuilt Player Stores, hourly events, 247 achievements, titles, in-game Patch Notes, Save Data Inspector, the <strong>complete December WASM Client Decompilation (`decomp/december/`)</strong> (<code>14,567 / 14,623</code> Ghidra 12 C listings, <code>100%</code> WAT/WABT/<code>wasm2c</code> C across both executable variants, <code>1,088</code> registered operations across <code>83</code> systems, <code>66,562</code> call-graph edges, offline source browser, 10 Ghidra scripts, Node/WASM fixtures &amp; bit-exact 6-file rebuild), <strong>5 recovered 3D/UI Content Editors</strong>, <strong>61 recovered Nuxt admin/wiki frontends</strong>, <strong>1,341 Wiki JSONs</strong>, and <strong>raw December engine captures</strong> (207 GLSL shaders, 3 WASM builds, 512 GPU textures, 247 unique GLBs, 392 graphs, 3,276 decoded payloads &amp; 293 sealed FFS3 packs).
</p>

<p align="center">
  <a href="https://fusionfallreborn.com/">
    <img src="https://img.shields.io/badge/Official%20Site-fusionfallreborn.com-00b4d8?style=for-the-badge" alt="FusionFall Reborn Official Website fusionfallreborn.com">
  </a>
  <a href="https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.7.1">
    <img src="https://img.shields.io/badge/Download-Windows%20v1.7.1%20(Latest)-4cc71e?style=for-the-badge" alt="Download FusionFall Reborn Windows v1.7.1 Latest">
  </a>
  <a href="#december-wasm-client-decompilation-project--how-it-works">
    <img src="https://img.shields.io/badge/Decomp-99.62%25%20Ghidra%20C%20(14%2C567%2F14%2C623)-9333ea?style=for-the-badge" alt="December WASM Client Decompilation 99.62 percent Ghidra C">
  </a>
  <a href="https://github.com/fusionfallreborn/fusionfall-reborn/releases">
    <img src="https://img.shields.io/badge/Platform-Windows%20x64%20%7C%20Browser%20%7C%20Linux%20Server-0f86cf?style=for-the-badge" alt="Windows x64 Browser WebGL2 and Linux Server">
  </a>
  <img src="https://img.shields.io/badge/Engine-WASM%20SIMD128%20%2B%20WebGL2%20%2B%20C%2B%2B20-1b9aaa?style=for-the-badge" alt="WebAssembly SIMD128 WebGL2 and C++20">
  <a href="#5-recovered-content-editors-admin-frontends--preservation-archive">
    <img src="https://img.shields.io/badge/Tools-5%20Browser%20Editors%20%2B%20Web%20Archive-f59e0b?style=for-the-badge" alt="5 Browser Content Editors and Web Archive">
  </a>
  <a href="LICENSE.md">
    <img src="https://img.shields.io/badge/License-MIT-76e838?style=for-the-badge" alt="MIT License">
  </a>
</p>

<p align="center">
  <a href="#download-fusionfall-reborn--play-free-in-30-seconds"><strong>Download &amp; Play Free</strong></a>
  &nbsp;&middot;&nbsp;
  <a href="#december-wasm-client-decompilation-project--how-it-works"><strong>Decompilation &amp; How It Works</strong></a>
  &nbsp;&middot;&nbsp;
  <a href="#visual-feature-showcase"><strong>Screenshots</strong></a>
  &nbsp;&middot;&nbsp;
  <a href="#whats-new-in-fusionfall-reborn"><strong>What's New</strong></a>
  &nbsp;&middot;&nbsp;
  <a href="#5-recovered-content-editors-admin-frontends--preservation-archive"><strong>5 Editors &amp; Archive</strong></a>
  &nbsp;&middot;&nbsp;
  <a href="#item--gm-codes"><strong>Item &amp; GM Codes</strong></a>
  &nbsp;&middot;&nbsp;
  <a href="#easy-modding--self-hosting"><strong>Modding &amp; Hosting</strong></a>
  &nbsp;&middot;&nbsp;
  <a href="#technical--documentation-index"><strong>Technical Docs</strong></a>
  &nbsp;&middot;&nbsp;
  <a href="#frequently-asked-questions"><strong>FAQ</strong></a>
</p>

> **Official Website & Release Verification ([fusionfallreborn.com](https://fusionfallreborn.com/)):** **[fusionfallreborn.com](https://fusionfallreborn.com/)** is the sole official website for this open-source GitHub project — **[Download Windows v1.7.1](https://fusionfallreborn.com/download/)** &middot; **[Interactive 3D Character & Nano Wiki](https://fusionfallreborn.com/wiki/3d-models/)** &middot; **[Decompilation & 5 Modding Editors](https://fusionfallreborn.com/open-source-decomp-and-modding/)** &middot; **[How to Spot a Fake (`/official/`)](https://fusionfallreborn.com/official/)** &middot; **[Which Site Is Real? (Domain & SHA-256 Check)](https://fusionfallreborn.com/which-site-is-real/)** *(`fusionfallreborn.com` never collects logins or payments and publishes 60+ MB of public MIT code here on GitHub, unaffiliated with any closed-source `.net` sites; for zero-install WebGL2 browser multiplayer with friends, visit **[FusionFall Forever at fusionfall.org](https://fusionfall.org/play-fusionfall/)** & **[Player Safety](https://fusionfall.org/fusionfall-safety/)**)*.  


---

## Download FusionFall Reborn & Play Free in 30 Seconds

Want to **download FusionFall Reborn**, **play FusionFall free**, **play FusionFall in browser** (Chrome, Edge, or Firefox), or run an **open-source OpenFusion / OpenFusionFall** server without configuring a database, web host, or account server? Everything is 100% free and runs locally on `127.0.0.1` with no plugins or Flash/Unity Web Player required.

1. Open the **[v1.7.1 Release Page](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.7.1)** and **download FusionFall Reborn** (**`FusionFall-Reborn-December-v1.7.1-win64.zip`**).
2. Extract the entire ZIP to a normal writable folder such as `C:\Games\FusionFall-Reborn\` (avoid `Program Files` so your saves stay portable next to the `.exe`).
3. Double-click **`FusionFall Reborn.exe`**, wait 2-3 seconds for the three green status lights, and choose how you want to play:
   - **Desktop App:** Click **PLAY NOW** to launch directly in the standalone window.
   - **Play FusionFall in Browser:** Click **Play in Browser** (or press `Ctrl+Shift+B`) to play in Chrome, Edge, or Firefox via WebAssembly SIMD128 + WebGL2 while the launcher hosts your local server on `127.0.0.1`, or run `./scripts/start-linux.sh` / `.\scripts\start-windows.ps1 -OpenBrowser` on Linux or Windows without Electron.
   - **Create Local Account:** On the login screen, click **CREATE A NEW ACCOUNT** and pick any username (4+ characters) and password (8+ characters). Progress saves locally inside `saves\save.db` with bcrypt password hashing.
   - **Pure WebGL2 September Edition:** Prefer the pure JavaScript WebGL2 / Three.js September baseline without December WASM? Visit our dedicated sibling repo **[fusionfallreborn/fusionfall-reborn-september](https://github.com/fusionfallreborn/fusionfall-reborn-september)** (also includes all 5 Content Editors & Web/Wiki archive).

> **Windows SmartScreen note:** Because this is a free community open-source build without a commercial EV signing certificate, Windows SmartScreen may show *"Windows protected your PC"*. Check the ZIP SHA-256 against the checksum printed in the release notes first (see [Signing & Verification Guide](docs/SIGNING-AND-VERIFICATION.md)), then choose **More info -> Run anyway**.

---

## Visual Feature Showcase

All images below are real in-game WebAssembly/WebGL2 captures and 3D renders taken directly from this build.

### Modeled Hollow-Cuff Gauntlets (3D Studio Renders)
<p align="center">
  <img src="docs/screenshots/showcase-weapons-gauntlets-v2.jpg" alt="3D studio renders of Singularity Smashers (0:730), Blue Electric Gauntlets (0:728), and Plasma Core Gauntlets (0:725) with open hollow wrist cuffs and itemN spawn codes" width="100%">
</p>

### Playable December Nanos: Frankie Foster (#42) & Lee Kanker (#41)
<p align="center">
  <img src="docs/screenshots/showcase-nanos.jpg" alt="Frankie Foster Nano 42 custom 3D model, Lee Kanker Nano 41 power selection, and Nano Book showing World and Special Nanos" width="100%">
</p>

### WebAssembly Engine Controls (`F10`) & Rebuilt Player Stores
<p align="center">
  <img src="docs/screenshots/showcase-engine-and-stores.jpg" alt="Native FusionFall Engine and Visual Polish F10 panel with live WASM SIMD128 and S3TC VRAM telemetry, Effect Colours modal, and rebuilt December Player Store UI listing Singularity Smashers +8" width="100%">
</p>

### Hourly Timed Events & 3-Page Points Exchange
<p align="center">
  <img src="docs/screenshots/showcase-events-and-exchange.jpg" alt="In-game weekly UTC Timed Events schedule and 3-page Points Exchange reward store" width="100%">
</p>

### Achievements, Player Titles, 3D Leaderboard & Active Buff Bar
<p align="center">
  <img src="docs/screenshots/showcase-progression-ui.jpg" alt="247-Medal Achievements Book, My Titles stat bonuses, DexLabs 3D Leaderboard, and Active Buff Bar with orbital minimap" width="100%">
</p>

### Desktop Launcher, Live World, Cards & Save Inspector
<p align="center">
  <img src="docs/screenshots/launcher-home.jpg" alt="FusionFall Reborn singleplayer desktop launcher home screen" width="900">
</p>

| Live 3D World (Future Sector V) | Character Creation (HQ Toon Shader) |
| :---: | :---: |
| ![FusionFall Reborn 3D Sector V Overworld](docs/screenshots/world-sector-v.jpg) | ![FusionFall Reborn Character Creation](docs/screenshots/character-creation.jpg) |

| Built-In Save Data Inspector | 229 Synced Monster Cards (Live Search) |
| :---: | :---: |
| ![Local Save Data Inspector](docs/screenshots/launcher-save-inspector.jpg) | ![229 Monster Cards Collection Album](docs/screenshots/december-card-album.jpg) |

| Classic `~` Skip Tutorial Dialog | Future Overworld `~` Skip Future Dialog |
| :---: | :---: |
| ![Skip Tutorial Dialog](docs/screenshots/skip-tutorial-dialog.jpg) | ![Skip Future Zone Dialog](docs/screenshots/skip-future-dialog.jpg) |

---

## What's New in FusionFall Reborn

This project combines the **September Reborn WebGL2 browser engine**, our **clean-room C++20 WebAssembly (SIMD128) core**, and the **December content expansion** into one free, offline-capable desktop & browser release.

| Category | Added in September Reborn Base | Added in December & WASM Expansion (v1.7.1) |
| :--- | :--- | :--- |
| **WebAssembly & Engine** | Full Unity-to-WebGL2/JavaScript port (Three.js r184), HQ desktop toon shader (`ffTexHQ`), `TOON OUTLINE` toggle, multi-threaded WASM LZMA worker, mobile/tablet touch UI. | **15-module C++20/WASM SIMD128 core** (`142.5 KiB` `ffr-core.wasm`, `3.65x` avg speedup across 12 hot loops, up to `18.38x`), **Direct GPU S3TC VRAM upload** (`-125` to `-181 MB` VRAM/zone), **pixel-exact Zero-DOM GPU World HUD** (chat bubbles, store signs, reticles), Direct HAL Bloom/Lens-Flare post-FX, zero-GC binary packet codec, **Persistent IndexedDB Vault** (`100%` warm-reload hits), **3D Spatial Audio (HRTF)**, lossless WebP packed icon blob (`128` icons), and a **Native Win64 OpenGL 3.3 target** while keeping high-res September textures. |
| **HUD, Controls & Authentic UI** | Classic FusionFall HUD layout, incremental paper-doll swaps (`swapPart`), character-select slot reordering, Costume Dye enter-view sync. | **In-game `PATCH NOTES` viewer** (`/patchnotes`, `/updates`) with archive sidebar, category filters, likes, view counts, unread badges, **4-icon orbital minimap** (authentic staggered Hermite dodge animation), **authentic native `FFRGui` artwork** across every custom modal/button/toast, **`F10` Engine & Visual Polish** panel + **`F3` live WASM telemetry**, taller **December Player Health Bar** (`cur / max` numbers + 9 segment ticks), **10 retina December hardware cursors**, clickable Quick Slots & Nano Wheel, **Quickslot Vehicles**, dual-channel **`EFFECT COLOURS`** tab in Costume Dye + `HIDE WEAPON` preview, loading tips & world-streaming bar, per-item `NOTE` badges, and clickable Target Player context menu. |
| **Player Stores & Events** | Daily Attendance event (`06:00 UTC` rollover, all milestones open from Level 1), authentic Day 1 reward. | **Rebuilt December Player Stores** (list enchanted `+1..+10`, combined & dyed gear; `MANAGE MY STORE`/`REOPEN MY STORE` even with 0 openers; `/mystore` & `/closestore`; overhead store sign + timer; live sign renaming & restocking; persistent `Sold Items` history; smart Price Hints; bag slot-locking) + **7 Hourly UTC Timed Events** with map beacons and **3-page Points Exchange** (24 rewards). |
| **Weapons, Combat & Winter** | 1-second weapon-swap cooldown, Croc Pot preserving enchantments, Heal Potion level gates (`20/25/30`), 4.5s corpse ground-settle, combat smoothing. | **Singularity Smashers**, **Blue Electric Gauntlets**, and **Plasma Core Gauntlets** (plus `Stop Sign Smasher`) with sculpted hollow wrist cuffs, GPU `ffCuffOne` sleeve-tucking, dual-hand trails, flowing `FF_W7` enchant glow (`+1` to `+10`), December hit/shatter/spin/boss/wind VFX, and unified snow/ice shaders (`FFSnow::iceAt`) with crunching `snowstep` audio and sloped footprints. |
| **Nanos** | 40 base Nanos + improved Nano Book layout, Nano emotes, self-area power fix, and `RETROROCKET_SELF` confirmation. | **Frankie Foster (#42)** custom 32-clip Blastons Nano (*NOT IN MY HOUSE!*, *COMING THROUGH!*, *CLEAN SWEEP*) and **Lee Kanker (#41)** Adaptium Nano; both visible in the Nano Book even before unlock (`WORLD NANOS` / `SPECIAL NANOS`). |
| **Achievements, Titles & Social** | Stock hair spring physics, `[GUIDE]` chat formatting, character-select slot reordering. | **247-Medal Achievements Book** (14 categories, 4 tiers, filters, 28 MKFX bursts), **My Titles** sidebar (`TOTAL TITLE BONUS`, rarity sorting, colored overhead nameplates), **DexLabs 3D Leaderboard** (Level / Gear Score / Online Time + Inspect Player with Legendary frames). |
| **Progression, World & Bags** | Levels **1-36** unlocked (Future + Past, 296 warps, 138 instances, 2,636 mission rows), permanent vehicles, **229 Monster Cards** (`1..250`), `~` Skip Tutorial & Skip Future dialogs. | 17 added December NPC placements (including Mandroid M-80, Ranger Edanur, Numbuh 818), updated mob spawns, four winter environment squares, **60-slot expandable bags** (`Inventory Slot Opener` `7:627`), **Active Buff Bar**, 36 synced December card updates, Shiny/Coco Eggs, FOV 50 & `MOUSE LOCK`. |
| **Launcher & Local Saves** | Standalone Electron desktop shell, `127.0.0.1` loopback gateway, portable `saves\save.db`, live **Save Data Inspector**, WAL-safe backups, JSON export, Low-Resource Graphics Mode. | Built-in GM toggle for testing all December items, Nanos, events, and titles offline with zero server setup, plus 60-slot bag & 200-slot bank Save Data Inspector indexing. |
| **Content Editors & Web Archive** | Clean open-source JSON tables and Three.js runtime hooks for easy modding. | **5 recovered browser Content Editors** (`editors/`: Map/World, Model/Item, Nano, Effects, UI Layout + 11 templates + loopback `studio-server.py`), **119 compiled Nuxt 3 bundles** (61 routes including 24 `/admin/*` staff panels & 37 public/wiki pages), **1,341 Wiki JSONs**, **46 promo media/art/font files**, **228 API contracts**, plus complete **raw December engine captures** (207 GLSL shaders, 3 WASM builds, 512 GPU textures, 247 unique GLBs, 392 graphs, 3,276 decoded payloads & 293 encrypted `FFS3` packs). |

---

## December WASM Client Decompilation Project & How It Works

**FusionFall Reborn is also an open-source WebAssembly client decompilation project.** Alongside the playable game and our clean-room MIT C++20/WASM engine (`engine/`), [`decomp/december/`](decomp/december/) preserves the **Recovery v2** static decompilation, annotated source listings, cross-build diffs, call graphs, GLSL shaders, Ghidra 12 scripts, offline verification harnesses, and **bit-exact WAT reassembly** of the captured December WebAssembly + WebGL2 client.

> **Read the full architectural walkthrough:** **[docs/DECEMBER-DECOMPILATION.md](docs/DECEMBER-DECOMPILATION.md)** &middot; **[207 GLSL Shaders, RPC Surface & Unreleased Features](docs/DECEMBER-SHADERS-AND-VISUAL-ENGINE.md)** &middot; **[Analyst Handoff (`HANDOFF.md`)](decomp/december/HANDOFF.md)** &middot; **[Technical Findings (`FINDINGS.md`)](decomp/december/FINDINGS.md)** &middot; **[Bootstrap & FFS3 Payload Analysis](decomp/december/PAYLOAD-ANALYSIS.md)** &middot; **[Recovery v2 Report](decomp/december/RECOVERY-V2.md)** &middot; **[Winter Fox Forensics](decomp/december/WINTER-FOX-FINDINGS.md)** &middot; **[Wearables & Blender Armatures](decomp/december/wearables/)** &middot; **[Decomp Pipeline & Harnesses](decomp/december/pipeline/)** &middot; **[1,088 Registered Systems (`SYSTEMS.md`)](decomp/december/analysis/SYSTEMS.md)** &middot; **[Portable Release Downloads (`decomp-december-v2`)](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/decomp-december-v2)**

### Decompilation Coverage & Source Breakdown (`decomp/december/`)

| Artifact / Metric | Coverage & Location |
| :--- | :--- |
| **Ghidra 12 C Pseudocode (`05:36` primary)** | **`14,567 / 14,623`** defined functions (**`99.62%`** — `13,991` clean + `576` with decompiler warnings) grouped by hundreds in `decomp/december/engine/ghidra/001.c..147.c`, plus **`6 / 6`** Build 7 changed instruction sequences (`build7-F*.c`). |
| **Complete WAT, WABT `.dcmp` & `wasm2c` C** | **`14,623 / 14,623` (`100%`)** per executable variant (`05:36` & `Build 7`): `engine/main/`, `engine/build7/`, `translated/`, `translated7/`, and gzipped `rebuild/main.wat.gz` / `rebuild/build7.wat.gz` (`13.14 MiB` each in Git; `185 MiB` raw). |
| **Remaining 56 Functions** | **`56 / 56`** backed by address-verified contiguous Ghidra disassembly (`analysis/ghidra-assembly/`, `analysis/remaining.csv`), WABT `.dcmp`, `wasm2c` C, and WAT. |
| **Subsystem Map, Call Graph & Cross-Build Diff** | **`1,088`** registered topic handlers across **`83`** groups (`analysis/SYSTEMS.md`), **`66,562`** direct call edges (`direct-calls.csv`), **`14,888`** indirect `funcref` table slots (`function-table.csv`), `29`-column master index (`analysis/functions.csv`), and `9` aligned Build 7 diffs (`analysis/changes/`). |
| **Bit-Exact 6-File Reassembly** | `decomp/december/rebuild/rebuild.py` reassembles all **3 captured WASM binaries** (`05:36`, `04:49`, `Build 7`) and all **3 `25.4 MiB` JavaScript hosts** (`main`, `buildc`, `build7`) matching every original byte length and SHA-256 hash. |
| **Interactive Offline Reader & Ghidra 12 Project** | Open **`decomp/december/index.html`** directly in any browser (e.g., `#2235` for mesh decoding, `#13723` for movement), or import **`December-annotated.gzf`** (`1,212` comments, `1,210` readable names) from [`decomp-december-v2`](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/decomp-december-v2) with the `10` Java scripts in `decomp/december/ghidra/scripts/`. |

### How the December WASM Client Works In Depth

1. **Module Layout & JS-WASM Host Bridge (`F0..F151` imports, `F152..F14774` engine):** Each `25.4 MiB` host shell (`decomp/december/host/`) decodes an inline Base64 `18.56 MiB` WASM module, supplies **`152` host imports** (WebGL2, Web Audio, timers, storage, network, UTF-8 memory), runs initializer `F152` and startup hub `F2274`, and registers **`1,088` topic handlers** across `83` namespaces (`ui` `126`, `world` `113`, `s3d` `98`, `avatar` `76`, `data.item-data` `54`, `fx` `50`, `toon` `32`, `map` `27`, `npc` `24`, `bundles` `18`, etc.). The `05:36` and `04:49` binaries share **identical executable sections** (differing only by two `ffreborn.notice` custom sections totaling `5,856` bytes), whereas `Build 7` has `6,601` identical bodies, `8,013` constant/offset shifts, `3` vector-constant shifts (`F11284`, `F13154`, `F14180`), and **`6` changed instruction sequences** (`F1568`, `F2569`, `F2589`, `F2590`, `F3724`, `F13723`).
2. **Quarter-Unit Movement, Terrain Heightfields, `50°` Slope Limit & Build 7 Downhill Slide (`F13723`–`F13731`, `F1567`–`F1568`, `F3697`, `F3703`):**
   - `F13724` splits any horizontal displacement $D$ into `max(1, ceil(4D))` substeps (inverting `X` for world queries) so players cannot tunnel through thin geometry. `F3697`/`F3838`/`F2751` index a `32 × 32` grid of `512`-unit cells and bilinearly interpolate signed 16-bit height patches (`scale / 32,766 + baseY`).
   - `F3703` resolves a `0.35`-radius player against `32`-unit collision cells (`±0.36` margin, up to 3 passes); `F13724` probes `0.24`-unit step-ups; `F13728` verifies headroom (`Y + 0.36` to `Y + 1.65`, radius `0.05`).
   - `F13730` computes a 5-point (`±0.25`-unit) terrain gradient and `F13727` enforces the `50°` steepness limit (`+344`, `tan(50°) ≈ 1.19175`) by projecting out uphill motion while preserving sideways travel. **Build 7** adds a `+352` setting (`2.0`) in `F1568` and a gated downhill push branch in `F13723` (verified by `analysis/slope-check.cjs`). `F13726` / `F13731` compute run speed (`6.1` default + modifiers `1`/`8` + `/1,000` scale) and jump velocity (`5.55` default + modifier `3`).
3. **Frozen Water / Ice CPU vs GLSL Divergence (`F3625`, `F3711`, `shaders/079`–`080`):** Both CPU physics and water shaders sample the same `256 × 256` noise field (`75%` base + `25%` at `4.3x + 0.21`), but use three different thresholds: CPU `F3711` switches from water to solid ice strictly at **`N > T + 0.3Z`**, Fragment Shader 80 blends visually over **`T − Z .. T + Z`** (already **`~71.8%`** solid ice visually at the CPU cutoff), and Vertex Shader 79 damps waves over **`T − 3Z .. T`**.
4. **Spatial Audio Handoff, 14-Voice Hysteresis & Build 7 Loop Scaling (`F2569`, `F2589`–`F2590`, `F2595`, `F2601`, `F2603`, `F3724`):** `F2595` uses a cheap gain-only curve (`base / (1 + 0.1 * (max(d, 1) - 1))`) below `3` units and hands off seamlessly to a Web Audio inverse-distance `PannerNode` (`refDistance=1, rolloff=0.1`) at `>= 3` units. `F2603` snaps the listener on jumps `> 50` units (`60 ms` ramps otherwise), runs a `14`-voice hysteresis window (`< 30` admit / `> 40` evict on 2s ticks, `150 ms` fade / `200 ms` stop), and `F2601` stops groups in `40 ms`. **Build 7** multiplies active/new loop gain by **`clampedMixerLevel / 0.10625`** (`100 ms` ramp; verified by `analysis/audio-check.cjs`).
5. **WebGL2 Batched UI, Static Mesh Offload, MSAA & Half-Res Post-FX (`F8621`, `F8624`, `F8652`, `F6738`, `F6964`–`F6966`, `F8671`/`F8577`):** UI quads stream `8 × vec4` (`128`-byte stride, `512` B/quad, `Shader 1`) over one shared `196,608`-byte `uint16` index buffer (`16,384` quads, `65,536`-vertex / `8 MiB` chunks — corroborated by `4,900` draws / `56,231` quads in `ffr-webgl-draws.json`). `F6738` frees CPU static mesh memory after computing bounding radii; `F6964`–`F6966` choose MSAA RTT or explicit nearest-filter blit resolve; `F8671`/`F8577` run a separable half-resolution two-pass RGBA8 screen filter.
6. **Unity Asset, Compressed Mesh, Skinning & DXT Decoder (`F2218`, `F2222`, `F2231`, `F2235`, `F2025`–`F2029`, `F1355`, `F2236`–`F2237`, `F1229`/`F1234`):** Unpacks the `57,331`-record Unity object table, little-endian bitstreams with client float32 normal-Z rounding, `/31` 4-bone skin weights, triangle-strip winding alternation, and DXT1/RGBA textures — matching **`2,123 / 2,123` complete meshes** (`68,372` tris), **`136 / 136` textures**, and **`90 / 90` Khronos-validated GLBs** byte-for-byte across both WASM builds and `analysis/export_academy_verified.py`.
7. **Inventory Slots, Costume Dye Packing & Decoded SIMD128 Profile (`F5737`–`F5739`, `F4513`–`F4517`):** Verified across `5,504` isolated calls (`analysis/check-rules.cjs`): local slot `49 -> 61` (open) vs `50 -> 262` (closed), and 32-bit packed dye words (`24`-bit RGB + bit `24` flag + `7`-bit `1/32`-step intensity). Full opcode decoding measures **`143,201` SIMD128 operations across `6,329` functions** (`89.6%` vector stores, constants, and loads).

### Verify the Decompilation & Bit-Exact Rebuild Locally

```bash
cd decomp/december
node analysis/check-rules.cjs                            # Replays 2,752 inventory/dye cases (5,504 across both builds)
node analysis/slope-check.cjs                            # Tests F13730/F1577 50° slope & Build 7 downhill branch (needs wat2wasm)
node analysis/audio-check.cjs                            # Tests F2569/F2589/F2590 Build 7 loop gain scaling (needs wat2wasm)
python3 -B rebuild/rebuild.py --output /tmp/december-out # Bit-exact reassembly & SHA-256 check of all 6 binaries (needs wat2wasm)
```

---

## 5 Recovered Content Editors, Admin Frontends & Preservation Archive

Beyond the playable desktop and browser game, this repository preserves the complete FusionFall Reborn modding studio, recovered website/staff frontends, wiki data, and raw December engine captures for researchers, modders, and game preservationists.

### 1. Browser Content Creation Studio (`editors/`)
Launch all five recovered browser editors locally on `127.0.0.1` with one command (`powershell -ExecutionPolicy Bypass -File .\scripts\start-admin-editors.ps1` or `python3 -B editors/studio-server.py`, then open `http://127.0.0.1:8788/`):

| Editor / Tool | Path | What You Can Build & Edit |
| :--- | :--- | :--- |
| **World & Map Overlay Editor** | `editors/captured/mapeditor/` | Terrain splats, water planes, sky & lighting presets, regions, FX boxes, custom props (with the 1,511-entry `props_catalog.json` & `engine/p3wr9db.js`), collision, and NPC placements |
| **Models & Items Editor** | `editors/captured/modeleditor/` | Item fits, FBX imports, hair rigging & weight painting, weapon trails, icon presets, textures, and Human NPC appearance recipes |
| **Nano Editor** | `editors/captured/nanoeditor/` | Animated 3D Nano previews, clip retargeting, rig documents, texture swaps, and sound-event bindings |
| **Effects Editor** | `editors/captured/effecteditor/` | Particle/VFX property overrides, custom effect definitions, presets, and textures with live mannequin preview |
| **UI Layout Editor** | `editors/captured/uieditor/` | Visual HUD & menu layout canvas with all **11 recovered screen templates** (`world-hud`, `inventory`, `journal`, `worldmap`, `nanocom-menu`, `email`, `game-guide`, `gmpanel`, `item-collection`, `settings`, `catalog`) |
| **Shared 3D Toolkit & Local Server** | `editors/captured/shared/` & `editors/studio-server.py` | Reusable Three.js viewport (`stage.js`), FBX loader (`fbx.js`), transform gizmos, drop uploader, and loopback-only draft server saving safely to `editors/.drafts/` |

### 2. Recovered Website, Staff Admin Frontends, Wiki & Promo Media (`web-archive/`)
- **119 Compiled Nuxt 3 Frontend Bundles (`web-archive/nuxt-frontend/_nuxt/`):** Preserves the compiled Vue/JS frontends for **all 61 website routes**, including **19 additional `/admin/*` staff & live-ops panels** beyond the 5 editors (Server Status, Online Players + Teleport, Players, Inventory, Item Owners, Live Player Stores/Stalls monitor, GM Mail with taros & items, Live Chat Tail & Search, Logs, Punishments/Spam, Character Name Approval queue, Bio Moderation queue, Comments & Forum moderation, News/Patch Notes composer, and Video manager) plus **37 public portal, wiki, leaderboard, forum & player-card routes** (`/card/:server/:id`).
- **1,341 Captured Wiki JSON Files (`web-archive/wiki-data/`):** Structured `/api/wiki/*` data for items, missions, mobs, Nanos, and NPCs alongside static HTML page snapshots (`web-archive/html/`).
- **46 Promo Media, Artwork & Font Files (`web-archive/assets/`):** Includes the captured promo video (`ffr-001-0284-111-edb377ba.mp4`), official event/boost artwork (`beka-event`, `server-boost`, launch & server backgrounds, story/overview art), and website fonts (`ChaletBook-Regular.ttf`).
- **Full API Contract & Router Audit (`web-archive/contracts/`):** `CONTRACTS.md`, `contracts.json`, `editor-invocations.json`, `router-references.json`, and `API-AUDIT.md` documenting all **228 client HTTP call sites** across **189 endpoint families** (including **96 `/api/admin/*` endpoints**).

### 3. Complete December Native Store & Raw Engine Captures (`game/december/` & `captures/december/`)
- **Complete Native Store (`game/december/`):** All **392/392** verified December `FFG1` container graphs, **3,276** verified decoded `FFP1` payloads (**270/392** complete native containers, re-enabling native `CharacterSelection` and `FFRAcademyNpcs`), **1,018/1,018** UI art `.bin` packs, 4 decoded Battery audio clips, 11 zone preview WebPs, and extracted partial-container assets (`shirt_bleakspirit`, `m_shirt_biotriage`, `f_face_007_b`, battery/stats icons).
- **Raw December Engine Captures (`captures/december/`):** **207** raw December GLSL ES 3.00 shaders, **3** distinct captured `ffr-wasm-module-1.bin` WebAssembly engine builds, **512** GPU-dumped WebGL textures + draw logs, **247** unique deduplicated GPU-captured 3D GLB models (`77` curated + `170` additional), **5** recovery catalogues, and all **293** verified encrypted `FFS3` binary payloads across `84` containers (`captures/december/sealed-ffs3/`, raw ciphertext only with zero keys or credentials).

---

## Item & GM Codes

To use GM commands in singleplayer:
1. Open **SETTINGS** in the launcher.
2. Check **Enable GM / Admin commands** and click **Save Changes** (the local server restarts automatically).
3. Press `Enter` in game chat and paste any command below.

The exact item command format is **`/itemN <type> <id> <count>`** (for example `/itemN 0 730 1`). Only **real modeled 3D items** and **working functional consumables** are listed below (no placeholder items).

### Playable December Nanos

| Nano | Type | Powers | Chat Command |
| :--- | :--- | :--- | :--- |
| **Frankie Foster** (`42`) | Blastons (`WORLD NANOS`) | *NOT IN MY HOUSE!* (Snare), *COMING THROUGH!* (Rocket), *CLEAN SWEEP* (Antidote) | `/nano 42` |
| **Lee Kanker** (`41`) | Adaptium (`SPECIAL NANOS`) | *SMASH & CRASH!* (Damage), *DEADLY KISS* (Leech), *GREEDY MOVE* (Scavenge) | `/nano 41` |
| **Any Classic Nano** (`1-40`) | Base Roster | Original FusionFall Nano roster (Buttercup through Fusion Fall endgame) | `/nano <1-40>` |

### Featured Hollow-Cuff Gauntlets & Exchange Weapon (`Type 0`)

Each featured gauntlet uses sculpted open hollow wrist cuffs, the GPU `ffCuffOne` sleeve-tucking shader, custom dual-fist combat animations, dual-hand trails, and live visual effects.

| Weapon Name | Type : ID | Visual Style & Effects | Copy-Paste Command |
| :--- | :---: | :--- | :--- |
| **Singularity Smashers** | `0:730` | Purple/gold void armor + orbiting dark singularity spheres & purple energy rings | `/itemN 0 730 1` |
| **Blue Electric Gauntlets** | `0:728` | Cobalt/orange shock fists + live crackling cyan lightning arcs | `/itemN 0 728 1` |
| **Plasma Core Gauntlets** | `0:725` | White/orange tech reactor shells + luminous cyan-white plasma emitters | `/itemN 0 725 1` |
| **Stop Sign Smasher** | `0:723` | Custom 3D street stop-sign melee club (also available in Points Exchange) | `/itemN 0 723 1` |

### Functional December Consumables & Exchange Items (`Type 7` / `Type 6`)

| Item Name | Type : ID | Effect | Copy-Paste Command |
| :--- | :---: | :--- | :--- |
| **Inventory Slot Opener** | `7:627` | Permanently unlocks 5 of the 10 locked bottom bag slots per use (use 2 for all 60 slots, saved in SQLite) | `/itemN 7 627 2` |
| **Blossom's Strategic Energy** | `7:634` | Native 4-row buff popup; adds stackable 15-minute buff (`+10 Defense`, `+25% Health Regen`, `+10% Blastons Durability`) | `/itemN 7 634 5` |
| **Title - Unspoken Person** | `7:628` | Registers the *Unspoken Person* title inside **My Titles** for overhead display | `/itemN 7 628 1` |
| **Fusion Matter Potion (S)** | `7:631` | Grants a small Fusion Matter boost | `/itemN 7 631 5` |
| **Fusion Matter Potion (M)** | `7:632` | Grants a medium Fusion Matter boost | `/itemN 7 632 5` |
| **Fusion Matter Potion (L)** | `7:633` | Grants a large Fusion Matter boost | `/itemN 7 633 5` |
| **Super Gumball Potion** | `7:190` | Restores Nano stamina / gumball boost | `/itemN 7 190 5` |
| **Battery** | `7:625` | Recharges weapon/gear battery energy | `/itemN 7 625 5` |
| **Battery Changer** | `7:626` | Swaps active battery effect | `/itemN 7 626 1` |
| **Scorched Drive Gear** | `7:629` | Exchange / progression crafting drop | `/itemN 7 629 5` |
| **Cracked Drone Optic** | `7:630` | Exchange / progression crafting drop | `/itemN 7 630 5` |
| **Nergal Tendrils** | `6:21` | Functional back accessory from the Points Exchange | `/itemN 6 21 1` |

### Useful Singleplayer & Server Commands

| Command | Example | What It Does |
| :--- | :--- | :--- |
| `/itemN <type> <id> <count>` | `/itemN 0 730 1` | Spawn any item directly into your inventory |
| `/nano <id>` | `/nano 42` | Unlock a Nano (`1-40` classic, `41` Lee Kanker, `42` Frankie) |
| `/level <1-36>` | `/level 36` | Set your character's level immediately |
| `/taros <amount>` | `/taros 100000` | Add or set Taros currency |
| `/fusionmatter <amount>` | `/fusionmatter 50000` | Add Fusion Matter |
| `/unlockallcards` | `/unlockallcards` | Unlock all 229 Monster Cards in your album |
| `/attendanceall` | `/attendanceall` | Grant all unclaimed Daily Attendance milestone rewards |
| `/registerall` | `/registerall` | Unlock every S.C.A.M.P.E.R. and Monkey Skyway fast-travel stop |
| `/mystore` / `/reopenstore` / `/closestore` | `/mystore` | Manage, reopen (0 openers needed), or close your active Player Store |
| `/patchnotes` / `/updates` | `/patchnotes` | Open the in-game Patch Notes archive and update viewer |
| `/warp <mapX> <mapY>` | `/warp 4 3` | Teleport to a world map square |
| `/goto <x> <y> [z]` | `/goto 2500 3200 100` | Teleport to exact world coordinates |
| `/summon <npcType> [count]` | `/summon 10 1` | Spawn an NPC or monster nearby |
| `/help` | `/help` | Print all unlocked server-side commands in chat |

**Helpful In-Game Hotkeys:** `F10` opens **Engine & Visual Polish** (toggle GPU World HUD, S3TC VRAM compression, 3D audio, snow, outlines & wind), `F3` toggles the **Live WASM Telemetry** bar, `Tab` switches Cursor / Menu Mode, and `~` opens **Skip Tutorial / Skip Future**.

---

## Easy Modding & Self-Hosting

Everything in this repository is plain text JSON, JavaScript, CSS, SQL, and clean C++17/C++20 with **no proprietary live-server secrets, no public website bloat, and no gatekept tools**:

- **No-code gameplay tweaks:** Edit `config/server.example.ini` (or **SETTINGS** in the launcher) to change `contentcap`, `allowskipfuture`, welcome banner, auto-save interval, or `adminaccounts`.
- **Edit tables, drops, quests & cards:** All server data lives in readable JSON under `server/tdata/` (`xdt.json`, `drops.json`, `mobs.json`, `npcs.json`, `patch/reborn/`) and client tables under `game/client/fwyh8m/`.
- **Add custom Nanos, weapons, textures & GPU UI:** Drop custom `.json` / `.mesh.json` / `.png` files into `game/overlays/` and extend `game/runtime/` (or tap into `window.FFWasm` for GPU UI and SIMD128 helpers) without recompiling C++.
- **Use the 5 recovered browser Content Editors (`editors/`):** Run `scripts/start-admin-editors.ps1` (or `python3 -B editors/studio-server.py`) and open `http://127.0.0.1:8788/` to launch the recovered **World & Map Overlay Editor**, **Models & Items Editor**, **Nano Editor**, **Effects Editor**, and **UI Layout Editor** (with all 11 screen templates) saving isolated local drafts under `editors/.drafts/`.
- **Explore the recovered Web, Staff Admin & Wiki archive (`web-archive/`):** Preserves all 119 compiled Nuxt 3 frontend bundles (all 61 routes including 24 `/admin/*` staff dashboards and 37 public/wiki/community routes), 1,341 captured Wiki JSON files, promotional video/artwork/fonts, and the complete 228-call-site HTTP API contract audit (`web-archive/contracts/CONTRACTS.md`).
- **Host a server for friends:** Run the C++17 server (`server/`) + zero-dependency Python 3 WebSocket gateway (`gateway/`) on Windows or Linux and point any WebGL2 browser at `http://<host>:8080/play/?gateway=ws://<host>:8080/ws`.
- **Looking for the pure WebGL2 (Three.js) September build without December WASM?** See our dedicated sibling repository **[fusionfallreborn/fusionfall-reborn-september](https://github.com/fusionfallreborn/fusionfall-reborn-september)**.

---

## Technical & Documentation Index

All verified technical audits, WebAssembly benchmarks, package inventories, system specs, source build commands, and reference links are preserved in full below. Expand any section to inspect the raw data.

<details>
<summary><strong>1. December vs September Technical Audit &amp; Verified Differences</strong></summary>

<br>

- **C++20 / WebAssembly SIMD128 Engine (`v1.3.0`-`v1.6.0`).** All 15 authoritative client logic and math units (`engine/src/*.cpp`) compile to `game/engine/ffr-core.wasm` (`145,930 B` / `142.5 KiB`, `190` exported functions, `45` HAL imports) and a Native Win64 OpenGL 3.3 Core binary, achieving a **`3.65x` geometric mean speedup** across 12 SIMD128 hot loops (up to `18.38x`). Includes Direct GPU S3TC opaque DXT1 upload (`-125` to `-181 MB` VRAM/zone), pixel-exact Zero-DOM GPU World HUD (`fbubble`/`mbubble`/`bbubble` + tails + `JefferiesPX10` nearest atlas + reticles), Direct HAL Bloom/Kawase/Grading/Lens-Flare post-FX, zero-GC 2-channel packet crypto/framing, Persistent IndexedDB Vault (`100%` warm reload hit rate), HRTF 3D Spatial Audio, lossless WebP `packed-icons.ffib` (`123/123` icons, `-38.6%`), and `148` WASM `itemfit.json` rules.
- **Player Stores (`STREETSTALL`) Overhaul (`v1.5.0`).** Full server and client rebuild supporting enchanted (`+1..+10`), Croc-Pot combined, and custom-dyed listings, `MANAGE MY STORE` / `REOPEN MY STORE` with 0 openers left, `/mystore` and `/closestore`, live overhead store sign + remaining `[11h 59m]` timer, live sign renaming and slot restocking, persistent `Sold Items` history and sale alerts, market Price Hints, bag slot-locking, and 12-hour expiry.
- **Achievements, Titles, Timed Events & HUD Polish.** The Medal Book renders 247 recovered medal sprites across 14 categories with 28 MKFX hover/celebration VFX sprites, Medal Points, four tier counters, and All/Earned/Locked filters. **My Titles** persists progress and overhead colored nameplates in SQLite. All 7 UTC Timed Events and the 24-item 3-page Points Exchange run with live map beacons and SQLite limits. Includes December's taller Player Health Bar, 10 retina hardware cursors, clickable Quick Slots & Nano Wheel, Quickslot Vehicles, dual-channel Effect Colours in Costume Dye, loading tips & streaming bar, and native `FFRGui` artwork across every custom UI panel.
- **Nanos.** Lee Kanker (`41`) uses her recovered December portraits, three tune mappings, and four effects. Frankie Foster (`42`) ships with a custom sculpted and 32-clip rigged Blastons Nano model (`game/overlays/nanomodels/nano_42.json`, `game/overlays/custom/textures/frankie_nano.png`), both recovered portraits, four effect records, and all three original powers: *NOT IN MY HOUSE!* (area snare), *COMING THROUGH!* (rocket), and *CLEAN SWEEP* (antidote). Both remain visible in the Nano Book even when unowned (`WORLD NANOS` / `SPECIAL NANOS`).
- **Gauntlets, Combat VFX & Winter.** Featured December dual-hand gauntlets (`0:730 Singularity Smashers`, `0:728 Blue Electric Gauntlets`, and `0:725 Plasma Core Gauntlets`) plus `0:723 Stop Sign Smasher` ship with sculpted hollow-cuff left/right models, bone-calibrated fit, GPU `ffCuffOne` sleeve-tucking shaders, custom dual-fist combat animations, dual-hand SwordTrails, flowing `FF_W7` enchant glow, December hit/shatter/spin/boss/wind VFX, and unified snow/ice shaders (`FFSnow::iceAt`) with crunching `snowstep01..04.wav` audio and sloped footprints.
- **Monster Cards.** Recovered 43 portraits, 10 named district backgrounds, and 36 December card definitions synced across `server/tdata/xdt.json` and the client inside the 229-card collection.
- **Inventory, consumables, and unlockable slots.** All 985 recovered item icon mappings are indexed alongside functional server and client support for December consumables and exchange items (`7:627`, `7:634`, `7:631`-`7:633`, `7:628`, `7:190`, `7:625`, `7:626`, `7:629`, `7:630`, `6:21`).
- **World and enemies.** December adds 17 named-NPC placements relative to September, including Mandroid M-80, Ranger Edanur, and Numbuh 818, plus updated mob placements and four map squares with recovered environment data.
- **Client code and rendering.** The local client loads December packages directly and assembles 270 of 392 containers on demand, with local September fallbacks for the remaining 122 while retaining high-resolution character textures.
- **UI, models & gameplay table diffs.** Full CSV checklists and field-by-field audits are archived in the recovery release: [UI name checklist](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/december-new-ui-checklist.csv) &middot; [Named asset checklist](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/december-named-asset-checklist.csv) &middot; [Table summary](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/december-all-tables-summary.csv) &middot; [Field-by-field differences](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/december-all-table-differences.csv) &middot; [Technical comparison](docs/DECEMBER-DIFFERENCES.md) &middot; [December restoration details](docs/DECEMBER-RESTORATION.md).

</details>

<details>
<summary><strong>2. Full Recovered December File Inventory (4,689 / 6,577 Packages &amp; 6,067 Companion Files)</strong></summary>

<br>

**4,689 of 6,577 catalogued packages have been recovered.** The Windows release ZIP bundles all 4,689 verified packages plus the complete 6,577-entry catalogue.

- **[All 4,689 recovered packages and what they contain](docs/december/recovered-packages.csv)** &middot; [Download CSV](https://raw.githubusercontent.com/fusionfallreborn/fusionfall-reborn/refs/heads/december/restoration/docs/december/recovered-packages.csv). One row per package gives its exact filename, purpose, known object types or image count, sample identifiers where available, every mapped container, source, size, SHA-256 and archive location. Search for a name such as `FFRGui`, `CharacterSelection` or `PastMusic` to see its files.
- **[All 6,067 companion file entries and their roles](docs/december/recovered-client-files.csv)** &middot; [Download CSV](https://raw.githubusercontent.com/fusionfallreborn/fusionfall-reborn/refs/heads/december/restoration/docs/december/recovered-client-files.csv). Lists every remaining member of the eleven published recovery and analysis ZIPs indexed here, including client code, overlays, tables, models, decoded avatar containers, audio, shaders, decoded media and comparison reports (ZIP, internal path, purpose, size and CRC32). [Download the recovery archives](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.1.0-december.2)
- **Bleak Spirit Jacket &amp; Decoded Avatar Containers Supplement (`107` files):** Adds female and male **Bleak Spirit Jacket** GLB/OBJ/MTL + source-skinning exports (`1,879` verts / `1,912` tris each), all **10 decoded Texture2D objects** (PNG + lossless DDS + raw serialized bytes, including `shirt_bleakspirit`, `pants_bleakspirit`, `f_skin`, `m_pants_unisexpants`, `f_shoes_shyabangset`, `f_face_007_a/b`, and both `ToonRamp9` strips), all **4 complete decoded Unity v6 `.assets` containers** (`2,567` Unity objects, `29` AnimationClips), container inventories, and keyless offline rebuild tools. [Inventory &amp; hashes](docs/december/bleak-spirit-assets.md) &middot; [Download `December-bleak-spirit-recovered-assets.zip`](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/December-bleak-spirit-recovered-assets.zip)
- **392 graph files (`.ffg`)** describe the objects and dependencies of the named Unity containers. **3,276 external payloads (`.ffp`)** hold ranges of mesh, texture, animation, audio and terrain data that those graphs reference. An external payload can serve several containers.
- **1,018 UI packs** contain 5,984 WebP images. **Three custom packs** hold 34 Nano icons, 985 equipment icons and 43 Monster Card portraits. The archive's `art-package-contents.csv` identifies individual image offsets and lengths.
- **Reference client files** include the native engine and a captured engine variant, JavaScript host and bootstrap, HTML, six fonts, cursor images, loading art, five data overlays and shader source. Decoded gameplay tables and catalogues map items, UI images, named bundles and external byte ranges.
- **Models, media and Otherbuilds** include the 134 geometry exports, images, audio, shaders, targeted Nano records, wrapped resources, GPU buffers and rendering snapshots. The Otherbuilds collection added 48 usable FFPs beyond the eight builds, completing `PastMusic`. [Otherbuilds source index](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/December-otherbuilds-restoration-index.csv)
- **1,888 catalogue entries still lack their external file.** The complete catalogue marks each entry present or missing. Build 6 supplied all UI and custom packs; Build 8 added 639 external payloads beyond Build 6. Build 7 supplied shader and dependency evidence outside the package count. [Complete 6,577-entry catalogue](docs/december/catalogue.json) &middot; [Counts for each build](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/december-build-completeness.csv)

</details>

<details>
<summary><strong>3. Localhost Components, Performance Optimization, System Requirements &amp; Repo Layout</strong></summary>

<br>

### Localhost Game Stack

This repository contains **only** the local game stack, loopback content editors, and static public archive (**no live-server backend code, no nginx/Apache configs, no external analytics, and no live-server credentials**):

- **Desktop Launcher (`launcher/`):** Custom Electron shell built with FusionFall `Jefferies` & `ChaletBook` fonts, frameless dark-glass top bar, Computress sidebar, instant **Play in Window** or **Open in Browser**, live **Save Data Inspector** with WAL-safe backups, JSON export, and server log drawer.
- **C++20 / WebAssembly SIMD128 Core (`engine/`):** Clean-room 15-unit C++20 engine compiling to both `game/engine/ffr-core.wasm` (`142.5 KiB`, `190` exported functions) and a standalone Native Win64 OpenGL 3.3 Core binary.
- **OpenFusion / OpenFusionFall Server Fork (`server/`):** Standalone C++17 game server derived from [OpenFusion](https://github.com/OpenFusionProject/OpenFusion) with Reborn table data, SQLite WAL storage, bcrypt authentication, Player Stores, security hardening, and crash/exploit fixes.
- **Localhost WebGL2 + WASM Browser Client (`game/`):** Hybrid WebAssembly/WebGL2 browser engine (`build 2026-09-01-px1` + `892` reproducible patches across `82` groups in `tools/patches/clean-patches.json`), WASM LZMA bundle worker, modular runtime helpers (`game/runtime/`), lossless WebP packed icon blob (`packed-icons.ffib`), and all **393 UnityWeb `.unity3d` / `.resourceFile` bundles** (`527.41 MiB`).
- **Loopback WebSocket Bridge (`gateway/`):** Zero-dependency Python 3 alternative to Electron for running the server headlessly on Windows or Linux from any WebGL2 browser on `127.0.0.1`.

### Privacy, Portability & Resource Optimizations

- Binds strictly to **`127.0.0.1`** with RFC 6455 `Origin` validation and WebSocket frame limits.
- Saves automatically to `saves\save.db` next to `FusionFall Reborn.exe` (falls back to `%APPDATA%` only if extracted into a read-only folder). Auto-saves every 15 seconds (configurable in **Settings**), checkpoints SQLite WAL cleanly on exit, and omits password hashes from the inspector and JSON exports.
- Uploads opaque DXT1 textures directly to GPU VRAM (`-125` to `-181 MB` saved per zone), caches audio/FFP1/icons locally in a persistent IndexedDB vault (`100%` warm-reload hits), disables unused Chromium subsystems, streams bundles with `ETag` / `304 Not Modified` + `immutable` cache headers, and strips 54 unused Electron UI locale `.pak` files (`~35 MB` smaller download).
- Optional **Low-Resource Graphics Mode** inside launcher **Settings** plus live **`F10` Engine & Visual Polish** toggles inside the game.

![Launcher Settings Panel](docs/screenshots/launcher-settings.jpg)

### System Requirements

| Component | Minimum | Recommended |
| :--- | :--- | :--- |
| **OS (Desktop Launcher)** | Windows 10 64-bit | Windows 10 / 11 64-bit |
| **OS (Server + Browser Mode)** | Windows 10 / Linux x86_64 | Windows 10+ / Ubuntu 22.04+ |
| **CPU** | Dual-core 2.0 GHz x64 | Quad-core 2.5 GHz+ x64 |
| **RAM** | 4 GB (enable Low-Resource Mode) | 8 GB+ |
| **GPU** | Any WebGL2-capable GPU (OpenGL ES 3.0 / D3D11) | Dedicated or modern integrated GPU |
| **Storage** | 1.5 GB free (incl. IndexedDB bundle cache) | 2 GB SSD |

*Measured baseline footprint on Windows x64:* bundled `fusion.exe` server (`14,676` tracked entities, `2,538` chunks) uses **`~154 MB` RAM**; Direct GPU S3TC texture upload cuts active zone VRAM by **`125-181 MB`** compared to CPU-decoded RGBA textures.

### Repository Structure

```text
fusionfall-reborn/
├── engine/          # 15-unit C++20/WASM SIMD128 core (src/, include/) & Native Win64 OpenGL 3.3 app
├── launcher/        # Standalone Electron singleplayer launcher, Node WS gateway & Save Inspector
│   └── assets/      # Classic FusionFall launcher backdrop, buttons, banner & local fonts
├── server/          # C++17 OpenFusion Reborn server fork (src/, tdata/, sql/, vendor/)
├── game/            # Hybrid WASM/WebGL2 browser client & 393 UnityWeb bundles
│   ├── play/        # Minimal localhost game boot shell & patched reborn-client.js
│   ├── bundles/     # 393 .unity3d / .resourceFile game archives (527.41 MiB) + manifests
│   ├── client/      # Client JSON tables (fwyh8m/), sealed UI styles & pristine zqv4mt8.js
│   ├── engine/      # Compiled ffr-core.wasm (142.5 KiB), LZMA workers, shaders.json & fonts
│   ├── runtime/     # Modular JS/CSS runtime (WASM bridge, GPU HUD, stores, VFX, events, titles)
│   ├── december/    # Recovered December cursors, lossless WebP icon blob, audio & UI assets
│   ├── maps/        # Map overlay definitions
│   └── overlays/    # Item/NPC/Nano prop, hollow-cuff gauntlet meshes & texture overlays
├── editors/         # 5 recovered Reborn content editors (map/model/nano/effect/UI), /shared/ 3D toolkit & loopback studio-server.py
├── decomp/          # December WASM Client Decompilation v2 (99.62% Ghidra C, 100% WAT/WABT/wasm2c, offline reader, Ghidra scripts, fixtures & bit-exact rebuild)
├── web-archive/     # 119 Nuxt 3 frontend bundles (61 routes / 24 /admin/* screens), 1,341 Wiki JSONs, promo media & API contracts
├── captures/        # Raw December GLSL shaders, WASM builds, GPU textures, 247 unique GLBs, catalogues & 293 sealed FFS3 packs
├── gateway/         # Zero-dependency Python 3 loopback WebSocket & HTTP server (optional)
├── config/          # Example loopback server & gateway configs
├── scripts/         # Build & local startup scripts for Windows and Linux (incl. start-admin-editors)
├── tools/           # WASM builder/benchmarks, integrity check, security scan & bundle rebuilder
└── docs/            # Detailed setup, engine, build, save data, signing, protocol & recovery docs
```

</details>

<details>
<summary><strong>4. Running &amp; Building From Source (Windows &amp; Linux)</strong></summary>

<br>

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

### Build & Benchmark the Clean-Room C++20 / WASM SIMD128 Core + Native OpenGL 3.3 App

```bash
python -B tools/build-wasm-engine.py --native --run-native-test --native-app --run-native-smoke
node --test tools/test-wasm-engine.mjs
node tools/bench-wasm-engine.mjs
```

### Reproducibly Rebuild `game/play/reborn-client.js`

```bash
python -B tools/rebuild-client-bundle.py --input game/client/zqv4mt8.js --output game/play/reborn-client.js
python -B tools/rebuild-client-bundle.py --verify
```

</details>

<details>
<summary><strong>5. Complete Documentation Index</strong></summary>

<br>

- **[December WASM Client Decompilation & Architecture Guide](docs/DECEMBER-DECOMPILATION.md):** In-depth technical documentation of the decompiled December WASM client (`14,567 / 14,623` Ghidra C, `100%` WAT/WABT/`wasm2c`), how movement/terrain/slopes, ice shaders, spatial audio, WebGL2 UI batching, Unity mesh/skinning/DXT decoding, inventory/dye packing, and Build 7 diffs work internally, plus bit-exact reassembly & Ghidra 12 workflow ([Analyst Handoff](decomp/december/HANDOFF.md) &middot; [Technical Findings](decomp/december/FINDINGS.md) &middot; [Payload Analysis](decomp/december/PAYLOAD-ANALYSIS.md) &middot; [Recovery v2](decomp/december/RECOVERY-V2.md) &middot; [Winter Fox Forensics](decomp/december/WINTER-FOX-FINDINGS.md) &middot; [1,088 Systems Index](decomp/december/analysis/SYSTEMS.md) &middot; [Pipeline & Harnesses](decomp/december/pipeline/) &middot; [Wearables & Armatures](decomp/december/wearables/)).
- **[December 207 GLSL Shaders, Visual Engine & Unreleased Features](docs/DECEMBER-SHADERS-AND-VISUAL-ENGINE.md):** Complete guide to all 53 December-exclusive `ff*` shader symbols (`ffHatRad`, `ffCollide`, `ffCuffOne`, 4×4 Bayer `ffFadeOut`, 9-mode GPU UI + MSDF, `FF_INFUSE`, winter/ice), the 15 compiled WASM logic modules, Host-to-WASM RPC surface, September→December tuning defaults, `FFG1`/`FFP1` store changes, and unreleased December assets/icons.
- **[Hybrid C++20 / WebAssembly SIMD128 Engine](docs/WASM-HYBRID-ENGINE.md):** Architecture, 15-unit C++20 core, Direct S3TC VRAM compression, Zero-DOM GPU World HUD, verified A/B benchmarks, Native Win32/OpenGL 3.3 build, Forever Engine shared kernels, and `window.FFWasm` modding API.
- **[Installation & Build Guide](docs/INSTALL-AND-BUILD.md):** Windows & Linux setup, compiling `fusion`, packaging Electron.
- **[Launcher, Saves & Controls Guide](docs/LAUNCHER-AND-SAVES.md):** Where `save.db` lives, WAL backups, JSON exports, keyboard shortcuts & singleplayer GM commands.
- **[December Nano Port Guide](docs/DECEMBER-NANO-PORT.md):** Access, provenance, and validation for Lee Kanker & Special Nanos.
- **[December Technical Differences](docs/DECEMBER-DIFFERENCES.md)** & **[December Restoration Notes](docs/DECEMBER-RESTORATION.md):** Detailed asset, table, and shader audits.
- **[Signing & Verification Guide](docs/SIGNING-AND-VERIFICATION.md):** How to verify release SHA-256 checksums, SmartScreen details & Authenticode signing for maintainers.
- **[Troubleshooting & FAQ](docs/TROUBLESHOOTING.md):** Solutions for first-load timing, graphics settings, ports & save recovery.
- **[Architecture Overview](docs/ARCHITECTURE.md):** How the launcher, loopback gateway, C++ server, WASM core, and WebGL2 client fit together.
- **[Protocol Changes](docs/PROTOCOL-CHANGES.md):** Clean packet additions on top of OpenFusion (`char-select` reorder, costume dye sync, Player Stores, December extras, etc.).
- **[Parity Matrix](docs/UNITY-PARITY-MATRIX.md)** & **[Patch Notes](PARITY-AND-PATCHES.md):** Unity Reborn comparison and every applied bug-fix group.
- **[Security Guide](SECURITY.md):** Threat model, loopback isolation, hardening & password hashing.
- **[Changelog](CHANGELOG.md):** Full release history (`v1.7.1`, `v1.7.0`, `v1.6.2`, `v1.6.1`, `v1.6.0`, `v1.5.0`, `v1.4.2`, `v1.4.1`, `v1.4.0`, `v1.3.0`, `v1.2.1`, `v1.2.0`, `v1.1.2`, `v1.1.1`, `v1.1.0`, `v1.0.1`, `v1.0.0`).

</details>

---

## Frequently Asked Questions

- **How do I download FusionFall Reborn and play FusionFall free?**
  Download the portable **`FusionFall-Reborn-December-v1.7.1-win64.zip`** from the **[Releases page](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.7.1)**, extract it to any folder, and run **`FusionFall Reborn.exe`**. It is 100% free and open-source with no subscriptions or external account servers.
- **Can I play FusionFall in browser without Unity Web Player?**
  Yes. This build runs **FusionFall in browser** natively using modern **WebAssembly (SIMD128) + WebGL2**, with no Unity Web Player, NPAPI, or browser extensions required. Click **Play in Browser** (`Ctrl+Shift+B`) inside the launcher, or launch the zero-dependency Python gateway (`.\scripts\start-windows.ps1 -OpenBrowser` / `./scripts/start-linux.sh`) and open `http://127.0.0.1:8080/play/` in Chrome, Edge, or Firefox.
- **How do I launch the 5 recovered Map, Model, Nano, Effects & UI Editors?**
  Run `powershell -ExecutionPolicy Bypass -File .\scripts\start-admin-editors.ps1` on Windows (or `python3 -B editors/studio-server.py` on Windows/Linux) and open `http://127.0.0.1:8788/` in any modern browser. Edits save locally as isolated JSON/image drafts inside `editors/.drafts/`.
- **Does this need an internet connection to play?**
  No. Once downloaded and extracted, the server, WebSocket bridge, WebAssembly engine, game bundles, and SQLite database all run offline on `127.0.0.1`.
- **Where is my progress saved?**
  Inside `saves\save.db` next to `FusionFall Reborn.exe`. Click **SAVE DATA** inside the launcher at any time (or press `Ctrl+Shift+S`) to view the exact file path, inspect every hero/item/Nano/mission/Monster Card, or create a one-click backup.
- **How do I open the new WebAssembly engine settings or spawn items?**
  Press **`F10`** in game for **Engine & Visual Polish** (`F3` for live WASM telemetry). To spawn items, open **SETTINGS** in the launcher, check **Enable GM / Admin commands**, click **Save Changes**, and type `/itemN <type> <id> <count>` (for example `/itemN 0 730 1` for Singularity Smashers) or `/nano 42` for Frankie in game chat. See [Item & GM Codes](#item--gm-codes) above for every ID.
- **Why does the very first Tutorial load take longer than later loads?**
  The first time you enter a zone, the browser decompresses the LZMA archives inside a Web Worker and caches decoded assets, audio, and icon packs locally in IndexedDB. Every load after that is fast (`100%` warm-boot cache hit rate).
- **How do I browse the December WASM decompilation, open it in Ghidra 12, or verify the bit-exact rebuild?**
  Open **`decomp/december/index.html`** directly in Chrome, Edge, or Firefox to browse all `14,623` functions offline (e.g. `#2235` for the mesh reader or `#13723` for movement), or read **[docs/DECEMBER-DECOMPILATION.md](docs/DECEMBER-DECOMPILATION.md)** and **[decomp/december/HANDOFF.md](decomp/december/HANDOFF.md)** for the full architecture walkthrough. To inspect the annotated binary in Ghidra 12.0 (with the WebAssembly `2.4.0` extension), download **`December-annotated.gzf`** from the **[`decomp-december-v2` release](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/decomp-december-v2)** and import it into a fresh Non-Shared Project. To verify all 6 captured binaries bit-for-bit, run `python3 -B decomp/december/rebuild/rebuild.py --output /tmp/december-out` with WABT `wat2wasm` on `PATH`.
- **Is this derived from OpenFusion / OpenFusionFall?**
  Yes. The C++17 `server/` fork is derived from the MIT-licensed [OpenFusion](https://github.com/OpenFusionProject/OpenFusion) server emulator, configured with Reborn table data and isolated fixes for the WebAssembly/WebGL2 client.

---

## License

The C++17 OpenFusion server fork (`server/src/`), clean-room C++20/WASM SIMD128 engine (`engine/`), Electron launcher & Node gateway (`launcher/`), Python loopback gateway (`gateway/`), build/launch scripts (`scripts/`), runtime helper modules (`game/runtime/`), project client code, and verification tools (`tools/`) are released under the **MIT License**. See [LICENSE.md](LICENSE.md).

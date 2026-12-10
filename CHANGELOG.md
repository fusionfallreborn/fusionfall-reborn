# Changelog

## [v1.1.2] - Frankie Nano Ear & Earring Redesign

### Improved
- **Frankie Foster Nano (ID 42) Ear & Earring Redesign (V39):** Rebuilt Frankie's ears and piercings across five zoomed comparative passes against the official reference frames (`nano_42.json`, `frankie_nano.png`):
  - Replaced the rounded icosphere ear stubs with sculpted, compact, flat-fronted slanted cartoon ear fins (`z=0.281..0.329`) with smooth rounded top arches, soft warm-terracotta inner ear shading, and zero lobe cap artifacts.
  - Replaced the thick circular side-pegs with Frankie's authentic 3-piece metallic silver piercing set on each ear: a compact top-helix silver stud plus twin sleek parallel chamfered flat-band silver cuffs angled cleanly (`25.5°`) perpendicular to the slanted ear rim, with seamless position-based UVs and smooth cool silver-to-steel shading.
  - Adjusted the viewer-left front hair strand framing so both ears and all three silver piercings on each side read cleanly from front, 3/4, side, and live WebGL2 pedestal views.
- **Launcher Boot & Clean Shutdown Reliability:** Includes the per-install Electron profile lock (`fusionfall-reborn-december`), HTTP keep-alive socket teardown (`server.closeAllConnections()`), destroyed-window guards, and 4.5 s exit failsafe so an older or lingering release never blocks startup.

## [v1.1.1] - Full December Restoration: Frankie Nano, Dual Gauntlets, Timed Events, Points Exchange & UI Parity

### Added
- **Sculpted & 32-Clip Rigged Frankie Foster Nano (ID 42):** Custom Blastons Nano model (`game/overlays/nanomodels/nano_42.json`, `game/overlays/custom/textures/frankie_nano.png`) replacing the flat placeholder, with smooth 4-digit cartoon hands, Foster's oval face and cel-shaded hair/hoodie/sneakers, bare midriff, both recovered portraits, and all three original powers (`NOT IN MY HOUSE!`, `COMING THROUGH!`, `CLEAN SWEEP`).
- **Five Sculpted Dual-Hand December Gauntlets & Combat Mechanics:** Custom sculpted left/right overlays and textures for `0:724 Megas Boxer Gauntlets`, `0:728 Blue Electric Gauntlets`, `0:730 Void-Orb Gauntlets`, `0:733 Blue Cyber Gauntlets`, and `0:734 Red Mecha Gauntlets` with dual-fist combat animations, critical-hit spin, knockback, and heavy-hit recoil/effects.
- **Exact Seven Timed Events & 3-Page Points Exchange:** All 7 UTC Timed Events (`Matter Surge`, `Core Scramble`, `Colossus Alert`, `Ghost Signal`, `Supply Run`, `Lab Lockdown`, `Overdrive Sprint`) with exact join/completion point payouts, gold `UP NEXT` pill, gold `TODAY` header, `SHOW ON MAP`, and live field event tracker (including Ghost Signal `Cold/Warm/Hot` triangulation), plus the full 24-item 3-page Points Exchange with SQLite-persisted points, per-account daily/weekly limits, and clickable Item Info Popups.
- **Ten Functional December Consumables & Permanent Bag Slot Unlocks:** End-to-end server and client support for `Inventory Slot Opener` (`7:627`, permanently unlocking 5 of the 10 locked bottom inventory slots per use), `Blossom's Strategic Energy` (`7:634`, native 4-row stat table popup and stackable 15-minute buff), `Fusion Matter Potion S/M/L` (`7:631`-`7:633`), `Title - Unspoken Person` (`7:628`), `Super Gumball Potion` (`7:190`), `Battery` (`7:625`), `Battery Changer` (`7:626`), `Scorched Drive Gear` (`7:629`), and `Cracked Drone Optic` (`7:630`).
- **Active Buff Bar, Achievements, My Titles & HUD Polish:** Top-left Active Buff Bar (`Player Store Blessing` and `Blossom's Strategic Energy` with hover tooltips and timers), 247-medal Achievements book across 14 categories, `My Titles` sidebar tab (`Hoverboarder`, `Unspoken Person`, `TOTAL TITLE BONUS`, overhead colored titles), DexLabs Leaderboard, 3-icon minimap orbital animation, item-equip fade transitions, and mouse lock.

### Improved
- **Ground Snow Filtering:** Ground snow preserves terrain and paving detail with filtered snow grain and terrain weight maps that reduce blur and stair-stepped edges across distance.
- **Recovered Package Catalogue:** Indexed all 4,689 recovered packages (`docs/december/recovered-packages.csv`) and 5,960 companion entries (`docs/december/recovered-client-files.csv`).

## v1.1.0 - December restoration

Playable localhost December build, Medal Book, titles, DexLabs, hourly events, winter, monster cards and captured packages. Frankie and two gauntlets use documented placeholders. [Feature and asset coverage](docs/DECEMBER-RESTORATION.md).


All notable changes to **FusionFall Reborn (Open-Source Singleplayer & Local Server)** are documented here.

## [v1.0.1] - Classic `~` Skip Tutorial & Skip Future UI

### Added
- **Classic FusionFall `~` (`Backquote`) Skip Tutorial & Skip Future Dialog (`game/runtime/skip-tutorial.js`):**
  - Renders with the bundled native `FFRGui/Main/systemDialogBox.png` 9-slice frame, warning icon badge (`messicon_warning.png`), glossy 9-slice FusionFall buttons (`ff-button-normal.png`, `CancelNormal.png`), `Jefferies`/`ChaletBook` fonts, and authentic UI sound effects.
  - Press **`~`** (or click the subtle top-right `Press ~ to skip tutorial` hint) inside **Dexter's Ship intro** or the **3D Tutorial** to choose **`CANCEL`**, **`SKIP TUTORIAL`** (Future Sector V at Lv 1 with Lightning Gun & Buttercup), or **`SKIP TO PAST`** (jumps to Lv 4 with all 4 Future Nanos and unlocks the Time Lab).
  - Press **`~`** anytime in the **Future overworld** (`payzoneFlag=0`, `level<=4`, before picking a Past guide) to skip straight to **Level 4** with **Buttercup, Numbuh Two, Eddy, and Eduardo** (free first power pick), complete the Future Nano missions (`1`, `2`, `504`, `512`, `516`), and get a one-click **`GO TO TIME LAB`** prompt once your new Nanos are tuned.
  - Completely inert while typing in chat or once your character reaches the Past.
- **Clean Server `P_CL2FE_REQ_SKIP_FUTURE` / `P_FE2CL_REP_SKIP_FUTURE` (`0x130002B1` / `0x310002B1`):**
  - Atomic `Database::updatePlayers` transaction with combat/lair/trade/rate-limit guards and configurable `[shard] allowskipfuture=true` toggle in `server.ini`.
- **Reproducible Patch Group `65-tutorial-and-future-skip` (`649` total ops):** Updated `tools/patches/clean-patches.json` and rebuilt `game/play/reborn-client.js` cleanly.

### Fixed
- **Remote Minimap Time Machine Warp (`warp 28`):** Allowed level 4+ Future overworld players to summon Dexter's Time Lab from anywhere via `P_CL2FE_REQ_PC_TIME_TO_GO_WARP` (while keeping standard NPC warps strictly proximity-checked).

## [v1.0.0] - Initial Public Release

### Added
- **Standalone Windows x64 Electron Desktop Launcher (`launcher/`):**
  - Classic FusionFall visual design (`Jefferies` & `ChaletBook` fonts, frameless dark-glass top bar, DexLabs Time Chamber backdrop, Computress left sidebar, glowing neon `PLAY NOW` buttons, scanline-striped cyan active tabs, 3-step startup status lights, collapsible `CHECKS AND LOGS` drawer).
  - Auto-starts the bundled C++17 `fusion.exe` server and pure-Node RFC 6455 loopback WebSocket/HTTP gateway (`127.0.0.1`).
  - Supports playing directly inside the app window (`PLAY` tab with auto-collapsible `42px` bar) or in your system browser (`Ctrl+Shift+B`), keeping your live game session connected when switching tabs.
  - Built-in read-only **Save Data Inspector** (`node:sqlite`, safe while playing): shows exact save file path, live WAL size, symmetrical summary cards, accounts (without password hashes), character details (gear, backpack, bank, Nanos, missions, Monster Cards, mail, raw JSON), WAL-checkpointed backups, one-click restore, JSON summary export, and safe backup-then-reset.
  - **Settings panel** with GM/Admin slash command toggle, auto-play on startup, optional **Low-Resource Graphics Mode** (`?ffhq=0`), level cap (`1–36`), auto-save interval, welcome message, keyboard shortcuts, and live server log viewer.
  - Optional `launcher/sign-release.ps1` helper for maintainers with a trusted Authenticode certificate + SHA-256 checksum manifest generation.
- **Clean C++17 OpenFusion Reborn Server Fork (`server/`):**
  - Levels **1–36** unlocked (`contentcap=36`), 296 warps, 10 S.C.A.M.P.E.R. stops, 35 Monkey Skyway stops, 42 Nanos, 138 instances, 840 crates, 348 eggs, and 2,636 mission task rows.
  - 17 stability, security, and base-game parity fixes (repeatable lairs, permanent vehicles, character-select slot reordering, Costume Dye enter-view sync, Croc Pot preserving enchantments, 1 s weapon-swap cooldown, Heal Potion level gates, 4.5 s corpse linger, atomic SQLite transactions, `delay=0` AI guards, dead chunk reference guards).
- **Localhost WebGL2 Game Client & 393 Original UnityWeb Bundles (`game/`):**
  - Clean September 2026 capture (`zqv4mt8.js`, build `2026-09-01-px1`) with reproducible `645`-op patch manifest (`tools/patches/clean-patches.json`).
  - 229 Monster Cards synced 1:1 across server and client tables (`1..250`: bosses = 25 kills, leaders = 50 kills, normal = 250 kills) with instant search.
  - Full desktop + mobile/tablet browser support and zero-dependency Python loopback gateway fallback (`gateway/`).

### Fixed (Pre-Release Verification)
- Deduplicated 12 duplicate patch operations in `clean-patches.json`, resolving the duplicate GLSL `ffTexHQ()` body in `ToonMaterial` that rendered desktop GPU characters dark/black while only eyes compiled.
- Added the missing `TOON OUTLINE` label and radio row to `GraphicsPanel._build()`, eliminating the world-entry `TypeError` that bounced players back to Character Select.
- Removed orphan patch ops referencing undefined symbols (`voiceUi`, `ffMbTake`, `edgeName`, `ownedNano`), restoring multi-threaded WASM LZMA Web Worker bundle decompression and Nano loading (including Buttercup Nano in the Tutorial).
- Preserved the `bundles/` base path inside `je.Streamer`, aligned `maps/` and `overlays/` base URLs, and added empty `game/overlays/effectprops.json`.
- Activated `game/runtime/offline.css` via `<body class="ff-offline">` so the full in-world HUD renders cleanly.

### Optimized
- Disabled unused Chromium background subsystems in Electron (`MediaRouter`, `OptimizationHints`, `Translate`, `BackForwardCache`, component updater, sync) and capped V8 heap size (`1536 MB`).
- Stopped compositing the launcher backdrop and idle glow keyframes while playing in the `PLAY` view (plus `prefers-reduced-motion` support).
- Added `ETag` / `304 Not Modified`, `256 KiB` stream buffers, and TCP-to-WebSocket backpressure pause/resume in `launcher/gateway.js`.
- Trimmed 54 unused Electron UI locale `.pak` files (`~35 MB` download savings) and capped per-session `saves/server.log` at `2 MiB`.

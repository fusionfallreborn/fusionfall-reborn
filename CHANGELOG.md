# Changelog

## [v1.2.1] - Unowned Lee & Frankie Nano Book Visibility, Hollow Open Gauntlet Cuffs & Sleeve-Tucking Fit

### Added
- **Unowned Lee Kanker & Frankie Nano Book Visibility:** Both **Lee Kanker** (ID `41`, under `SPECIAL NANOS`) and **Frankie Foster** (ID `42`, under `WORLD NANOS`) now appear in the Nano Book even when unowned with their recovered locked silhouettes, tooltips, and Nano Cards (`game/runtime/special-nanos.js`), with widened `.ff-nano-caption` styling so `SPECIAL` renders unclipped (`game/runtime/december-activities.css`).
- **True Hollow Open Wrist Cuffs on All 7 Gauntlets:** Remodeled all 14 left/right gauntlet meshes (`0:724 Megas Boxer`, `0:725 Plasma Core`, `0:728 Blue Electric`, `0:729 Magma Honeycomb`, `0:730 Singularity Smashers`, `0:733 Blue Cyber`, `0:734 Red Mecha`) by removing solid top-cap lids and sculpting thick beveled open wrist-cuff rims with deep dark-shaded hollow interior sleeve cavities.
- **Verbatim December `ffCuff*` GLSL Sleeve & Hand Tucking Shader:** Ported December's `ffCuffOn` / `ffCuffP` / `ffCuffM0` / `ffCuffMi0` / `ffCuffM1` / `ffCuffMi1` vertex shader uniforms into both the avatar toon shader and outline hull shader (`tools/patches/clean-patches.json`, `game/play/reborn-client.js`), driven every frame by `syncGauntletCuff` (`game/runtime/december-polish.js`) across the live world and all 3D character previews so jacket sleeves, forearms, and hands slide smoothly inside each hollow gauntlet cuff with zero poking fingers or sleeve clipping.

### Fixed
- **Consistent Bone-Calibrated Glove Sizing Across All 7 Gauntlets:** Measured live `Bip01 R/L Forearm`, `Hand`, `Rweapon01`, and `Lweapon01` bone transforms to calibrate coaxial forearm alignment, centered wrist positioning, and cohesive male/female glove scales (`fitM` / `fitF`) across all 7 gauntlets so none appear oversized, undersized, or shifted off the wrist.
- **Removed Stale Lee Kanker 404 Fallback in `nanoprops.json`:** Cleaned up the unrecovered `nano_41.json` / `nano_leekanker.png` overlay reference in `game/overlays/nanoprops.json` so Lee Kanker loads cleanly from `FFRShared.resourceFile` with zero 404 console warnings.

## [v1.2.0] - HD Gauntlet Parity, Fixed Glove Equips, Real 60-Slot Bags, Minimap & December Client Code Parity

### Added
- **HD Studio-Sculpted `0:730 Singularity Smashers` & `0:728 Blue Electric Gauntlets` with Volumetric 3D VFX:** Rebuilt both hero gauntlets across four measured comparative passes in Blender 5.1 with 1024x1024 comic-inked textures and live WebGL2 VFX (`game/runtime/december-combat.js`):
  - `0:730 Singularity Smashers`: flared gothic gold wrist crown with rising gold crest-fins and round magenta dots, chamfered-square octagonal dark-purple and antique-gold drum, inset 3D gold-framed triple neon-magenta chevrons (`>>>`), sculpted 5-slat louvered inner/back intake vents, glowing purple outer singularity emitter pod with swirling lavender plasma wisps, four bold gold bottom claw spikes, glowing bottom concentric magenta ring, and suspended pitch-black cracked singularity spheres with soft gravitational aura underneath both hands.
  - `0:728 Blue Electric Gauntlets`: two stacked stepped cream-ivory ceramic insulator rings, two-tier riveted orange-copper upper collar, vibrant royal-cobalt 8-sided drum with crisp black vertical ink seams and inverted yellow high-voltage lightning triangle, twin slender copper-banded charcoal antenna rods, ivory socket mount with tightly wound 8-turn copper Tesla coil, frosted silver-ice octagonal emitter disc, four segmented cream/copper/blue rounded fingers, and live volumetric crossed-ribbon forked white-core cyan lightning bolts shooting off both emitter discs.
- **Video-Matched Gauntlet Stances, Combat Combo & Impact VFX:** Switched all 7 gauntlets to symmetric `aniStyle = 0` idle/run while keeping melee `atkStyle = 1`, added relaxed arms-down idle flare matching the HD references, wide athletic Boxer Fighting Guard, 3-hit punch combo with a vertical hop impulse on the Hit-3 overhead double-fist slam, elemental impact starbursts, and spinning pink halo rings with four 5-pointed cartoon dizzy stars on critical hits.
- **All 31 Recovered December Items & Custom Props Synced:** Synced all 31 recovered December items (`0:723..736`, vehicles `10:84..88`, apparel `1:546..549`, `2:522..524`, `3:529`, `4:273`, `5:80`, `6:106,108..110`) with zero client/server requirement mismatches, including custom 3D models/textures for `0:723 Stop Sign Smasher`, `0:725 Plasma Core Gauntlets`, and `0:729 Magma Honeycomb Gauntlets`.
- **Real End-to-End 60-Slot Inventory Expansion:** Expanded server `AINVEN_COUNT` from `50` to `60` with an automatic one-time SQLite migration (`RebornMeta` `bag_slots_v60 = 1`) preserving legacy Bank slots `>= 62`, wire-compatible `PCLoadData2CL` + `onInitialLoad` sync for slots `50..59`, and full client drag/drop/stack/sort support for unlocked slots `50..59`.
- **Real Recovered December Client Code, Shaders, Physics & World Data:**
  - Ported verbatim December GLSL `ffFadeOut` 4x4 Bayer screen-door dither into avatar/item toon shaders and drove it smoothly on equipment swaps.
  - Restored exact December `application.js` desktop graphics defaults (`bGlow`, `bSoftVegetation`, `AllCharacters`, `4x MSAA`) and all 14 recovered movement/physics constants.
  - Replaced encrypted `game/overlays/nanoprops.json` with decoded December `kpg6jx1.json` (18 Nanos including Frankie 42), merged 11 December-only NPC placements into `server/tdata/NPCs.json`, merged December `Map_08_07` world data, and added snow-crunch footsteps plus automatic Future Sector V snow mute in `game/runtime/december-winter.js`.
- **Full Server-Synced Timed Events, Special Titles & Inline Inspect Achievements:**
  - Registered `0x1300D306` (`DECEMBER_EVENT_PROGRESS`) and 160-byte `0x3100D306` (`DECEMBER_EXTRAS_STATE`) packets in `server/src/core/Packets.cpp`, unified the 5-slot/day UTC schedule, added server auto-progress hooks for `Matter Surge` (+150% FM), `Lab Lockdown`, `Colossus Alert`, and `Overdrive Sprint` (+200% Race Coins), and added real 3D in-world collectibles (`Core Scramble`, `Ghost Signal`, `Supply Run`) plus a pulsing blue World Map beacon.
  - Wired real server `TITLE_BONUSES` (`Point Damage`, `Defense`, `Health Regen`), gated special titles, persisted medal `EarnedAt` timestamps with UTC clock medals (`Night Owl`, `Early Bird`), active buff expiry checks, `REOPEN MY STORE` (`/reopenstore`), and an inline 4th `ACHIEVEMENTS` tab inside `PlayerInspect`.

### Fixed
- **Gloves/Gauntlets Could Not Be Equipped:** Resolved the `m_iMinReqLev` mismatch between client `item-xdt.json` (`4`) and server `server/tdata/xdt.json` (`12..24`) and missing `attack.weapons` entries that caused silent server rejects and bogus weapon-swap cooldown errors on Lv 4-23 characters.
- **Minimap 3-Icon Orbit, Zoom Buttons & Daily Bonus Modal:** Restored `.mm-zoom` `+`/`-` buttons cleanly inside the circular minimap's right rim, fixed `.act` overflow clipping and resting/Computress-open orbital angles (`140°/167°/194°` resting, `228°/254°/280°` with Computress open), fixed server Daily Bonus XDT description loading (`m_strDesc`), and ensured clicking the Calendar button always opens the Attendance Event modal.
- **UI Parity & Polish:** Eliminated `C/CK` label clipping in the Character Sheet `EQUIP` column, deduplicated enchant badges on bag slots, clamped the server-synced Character Stats popup inside the viewport, styled the DexLabs Leaderboard `INSPECT PLAYER` button as a bottom-docked cyan trapezoid with inline SVG icon, hid the event tracker while Inspect/dialogs are open, and fixed `StopSignSmasher.mesh.json` index packing and texture art.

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

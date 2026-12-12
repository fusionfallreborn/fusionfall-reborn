# Changelog

## [v1.7.1] - December Medal Book Placement, 66 Live Metrics & Overlay Alignment Fixes

### Added
- **66 Live Server-Side Achievement Metrics (`server/src/RebornFeatures.cpp`, `server/src/Items.hpp`, `server/src/TableData.cpp`, `server/tdata/december-medals.json`):**
  - Added a persisted `DecemberCounters` SQLite table and real-time hooks across combat, movement, transport, vehicles, racing, Player Stores, trading, vendors, crafting, dyeing, crates, email, chat, emotes, buddies, groups, and 7 weapon mastery classes (Sword, Gauntlet, Hammer, Pistol, Rifle, Rocket/Shattergun, Thrown).
  - Evaluates all 66 metrics safely on unlock, 60-second online checkpoints, and disconnect without blocking gameplay.

### Changed
- **Full 247-Medal December Book Alignment (`game/runtime/december-medals.js`, `server/tdata/december-medals.json`):**
  - Realigned all 247 medals across all 14 categories (`COMBAT`, `EXPLORATION`, `STORY`, `MISSIONS`, `NANOS & LEVELS`, `GEAR`, `FASHION & STYLE`, `RACES`, `VEHICLES`, `ECONOMY`, `SOCIAL`, `EVENTS & TIME`, `WEAPON MASTERY`, `SECRETS`) to match real December Medal Book order and icon families.
  - Corrected Medal Point scoring to exact December values (`Bronze = 10`, `Silver = 25`, `Gold = 50`, `Special/Hidden = 25`).
  - Replaced all remaining generic fallback labels with 247 unique, accurate medal titles and goals.
  - Restored `Hovercar Driver I-III` (`1081-1083`) into `VEHICLES` in place of unused boomerang sprites (`971-973`) and mapped `+1% / +2% / +3% Vehicle Speed` directly onto `1081-1083`.

### Fixed
- **Off-Sync Medal Grid Stamp & Tooltip/Burst Positioning (`game/runtime/december-medals.js`):**
  - Removed the off-sync `MEDAL EARNED` and `HIDDEN MEDAL` grid-cell hover stamp overlays from Medal Book cells while preserving authentic unlock stamps on unlock toast popups.
  - Added `viewportToHost()` coordinate conversion to fix the CSS `transform` containing-block offset on `#dec-panel[open]`, aligning Medal Book hover tooltips and 28-frame MKFX celebration bursts dead-center over hovered and unlocked medal icons.
- **UTC Clock & Story Medal Rules (`server/src/RebornFeatures.cpp`, `server/tdata/december-medals.json`):**
  - Fixed `Early Bird` (`06:00-08:00 UTC`) to evaluate on medal `670` (instead of `1050`) alongside `Night Owl` (`850`, `03:00-04:00 UTC`), and guarded Past-era story checks with `(level >= 4 || mentor > 0)` so Lv 1 spawns never prematurely unlock `Time Traveler`.

## [v1.7.0] - In-Game Patch Notes Viewer, 4th Orbital Minimap Button & Staggered Orbital Animation

### Added
- **In-Game `PATCH NOTES` Modal (`game/runtime/december-patch-notes.js`, `game/december/patch-notes.json`, `game/runtime/december-activities.css`):**
  - Added the full December `PATCH NOTES` viewer inside `#dec-panel[data-view="patchnotes"]` with a month-grouped archive sidebar, active glowing white-to-cyan selection pills, gold unread indicator dots, `N UPDATE(S) NOT READ YET` header banner, 4 equal-width filter tabs (`ALL`, `NEW`, `CHANGES`, `FIXES`), a pinned Update Hero Card with session view counter (`patchnotes_eye.webp`) and interactive Like heart pill (`patchnotes_heart_idle.webp` / glowing white-cyan pink `patchnotes_heart_liked.webp`), categorized `NEW` / `CHANGES` / `FIXES` header bars with colored diamond bullets, authentic FusionFall cyan scrollbars, `< PREV` / `NEXT >` navigation, `MARK ALL READ`, and `localStorage` persistence (`ffr.patchNotes.v1`).
  - Added `/patchnotes` and `/updates` local chat slash commands (`game/runtime/local-commands.js`) and `window.FFDecember.openPatchNotes()` / `window.FFDecember.patchNotes` APIs.
- **4th Orbital Minimap Button (`game/runtime/december-activities.js`, `game/runtime/december-cursor.js`, `game/december/activities/`):**
  - Added the Megaphone + Wrench Patch Notes orbital button (`activities_btn_04_n.webp` / `activities_btn_04_h.webp`) along the left minimap rim with a lockstep glowing gold unread dot (`span.dec-pn-dot`) and hardware click cursor support.
  - Repositioned Future Lv 4+ `.mm-timemachine` cleanly along the lower-left minimap curve so it never overlaps the 4th orbital button.

### Changed
- **Authentic December Staggered Orbital Dodge Animation (`game/runtime/december-activities.js`):**
  - Replaced the old arc-lift/rotation orbit with December's exact `native-core.wasm` `func #8538` math: direct `pushDown() / 62` tracking on Computress open, `0.5s` linear return (`dt * 2.0`) on close, `44px` horizontal row packing underneath Computress, and per-button staggered Hermite cubic smoothstep (`STAGGER = 0.12`, `MIN_SPAN = 0.2`, `xLerp = min(1, dt * 10.0)`) with pure linear `(tx, ty)` translation.
- **Packed Lossless WebP Icon Blob (`game/december/packed-icons.ffib`, `game/runtime/packed-icon-blob.js`):**
  - Packed all 5 new Patch Notes and orbital button WebP icons into `packed-icons.ffib` (`128` lossless WebP entries, `-38.3%`) and bumped `BLOB_VAULT_KEY` to `ffib:packed-icons-v3-webp`.

### Fixed
- **Runtime UI Audio Access (`game/runtime/skip-tutorial.js`):** Exposed `FFClient.Audio` during runtime initialization without touching `game/play/reborn-client.js` or `tools/patches/clean-patches.json`, enabling native `button()`, `Open_Screen`, and `Close_Screen` audio feedback across Patch Notes interactions.

## [v1.6.2] - Player Titles Stat Bonuses, Regen, Vehicle Speed & MY TITLES Polish

### Fixed
- **Out-of-Combat Health Regeneration (`server/src/Combat.cpp`):** Routed passive out-of-combat regeneration through `Player::heal()` so passive Health Regen title bonuses (`Defender`, `Nano Scout`, `Everyone's Buddy`, `DexLabs Explorer`) and `healthRegenMultiplier()` apply to normal out-of-combat ticks as well as healing areas.
- **Hoverboard vs. Vehicle Speed Math (`game/play/reborn-client.js`, `tools/patches/clean-patches.json`):** Fixed `runSpeed()` so Hoverboards (`kind === 1`) stack both `Vehicle Speed` and `Hoverboard Speed`, while scooters, hovercars, and drones (`kind === 2, 3, 4`) receive `Vehicle Speed` only instead of being clobbered by `Hoverboard Speed`.
- **Login Stat Loading & Live Title Stat Sync (`server/src/RebornFeatures.cpp`, `server/src/Missions.cpp`, `server/src/CustomCommands.cpp`):** Added `ensureMedalsLoadedLocked()` so persisted SQLite medals apply on the first login stat pass; synced `REP_PLAYER_STATS` and `DECEMBER_EXTRAS_STATE` immediately on medal unlock, `Title - Unspoken Person` use (`+5 Defense`), and level-up without requiring a relog.
- **1:1 Client/Server Title Bonus Table (`game/runtime/december-medals.js`, `server/src/RebornFeatures.cpp`):** Removed unintended bonuses from December no-bonus titles (`Double Shifter`, `Night Owl`, `Jet Cruiser`, `Early Bird`) and mapped `+1% / +2% / +3% Vehicle Speed` to earnable `Hovercar Driver I-III` medals (`621-623`).
- **`MY TITLES` Selection vs. Nameplate Display (`game/runtime/december-medals.js`, `game/runtime/december-activities.css`):** Single-clicking a title row now previews it in `SELECTED TITLE` without auto-changing your overhead nameplate; clicking **`SHOW ON NAME`** / **`HIDE FROM NAME`** (or double-clicking) equips or hides it. Added real registration-date sorting for `SORT: NEWEST`, passive bonus clarity in `TOTAL TITLE BONUS` / `SELECTED TITLE`, and a `LOCKED TITLES` separator.

## [v1.6.1] - Timed Events & December Modal Viewport Auto-Fit Fix

### Fixed
- **Timed Events & Points Exchange Viewport Fit (`game/runtime/december-activities.css`, `game/runtime/december-activities.js`):**
  - Removed the `max-height: 88vh` frame clamp that caused the inner Timed Events schedule section (`19:00` / `22:00` rows and bottom legend) to break past the bottom cyan window border and clip off-screen on `1280x740` and smaller viewports.
  - Tightened vertical spacing across Timed Events and Points Exchange so both fit cleanly at `1.00x` scale down to `1024x620` (`600px` and `569px` tall).
  - Centered `#dec-panel[open]` cleanly on the viewport and added proportional `fitPanelToViewport()` scaling on open, tab switch, and window resize across Timed Events, Points Exchange, Achievements, My Titles, and DexLabs Leaderboard.

## [v1.6.0] - 15-Module C++20/WASM Core, Direct S3TC VRAM Compression, Authentic GPU World HUD & Native FFRGui Polish

### Added
- **All 15 Authoritative C++20 WebAssembly Game Modules (`engine/src/ffr_data_modules.cpp`, `game/engine/ffr-core.wasm`):** Expanded `ffr-core.wasm` (`145,930 B` / `142.5 KiB`, `190` exported functions, `45` HAL imports) to include all 15 game-logic modules (`itemfit`, item/NPC/Nano/Monster Card catalogs, enchant/dismantle/collection rules, inventory rules, zone/warp/cutscene tables, missions, combat, and Player Stores), running the exact same C++20 core in both Web and Native Windows x64 OpenGL 3.3 builds (`3.65x` geometric mean speedup across 12 SIMD128 hot loops, up to `18.38x`).
- **Direct GPU S3TC Texture Compression (`tools/patches/clean-patches.json`, `game/runtime/wasm-engine.js`):** Uploads opaque Unity DXT1 textures directly to GPU memory as WebGL2 `CompressedTexture` with zero CPU decode, saving `125-181 MB` of VRAM per zone while keeping alpha-dilated cutouts crisp for foliage and hair.
- **Pixel-Exact Zero-DOM GPU World HUD (`game/runtime/wasm-engine.js`, `tools/patches/clean-patches.json`):** Renders overhead Player Store signs, chat bubbles (`free`, `menu`, `barker`), and target/NPC/skill reticles directly on the WebGL2 canvas using FusionFall's native 9-slice bubble art (`fbubble`, `mbubble`, `bbubble`), pointed tails, `JefferiesPX10` nearest-filtered pixel text, and reticle sprites with zero per-frame DOM reflows.
- **Authentic Native `FFRGui` UI Across Custom Panels (`game/runtime/offline.css`, `game/runtime/december-hud-plus.js`, `game/runtime/wasm-engine.js`):** Switched custom modals, buttons, checkboxes, close buttons, sliders, GPU toasts, and the `F3` telemetry bar to FusionFall's native `FFRGui` artwork (`set_back`, `setting_back2`, `set_check`/`set_check2`, `close_normal`/`close_over`, `bt_n`/`bt_h`, `sl_n`/`sl_h`, `setting_progressbar`).
- **Engine & Visual Polish Panel (`F10`) (`game/runtime/wasm-engine.js`):** Live in-game toggle panel for GPU World HUD, Direct S3TC VRAM Upload, 3D Spatial Audio (HRTF), Winter Snow & Ice, Soft Grass & Vegetation, Toon Ink Outlines & Creases, Stylized Cel Rim Light, Foliage Wind Sway, GPU Combat Numbers, and Live WASM Telemetry (`F3`) with live diagnostics.
- **Persistent IndexedDB Vault, 3D Spatial Audio (HRTF) & Lossless WebP Icon Blob (`game/runtime/december-vault.js`, `tools/build-icon-blob.py`):** Persists audio clips, FFP1 packs, and the packed icon blob in IndexedDB (`100%` warm-boot cache hits), adds camera-synced HRTF 3D spatial audio, and encodes all `123` custom icons as lossless WebP (`packed-icons.ffib`, `-38.6%` smaller).

### Fixed & Polished
- **Reload Crash Fix (`game/runtime/session-resume.js`):** Fixed a session-resume crash when reloading the browser mid-session.
- **Expanded `itemfit.json` (`148` WASM Rules):** Added sleeve-cuff, hat, and weapon trail fit rules across `91` entries loaded directly into WASM memory.

## [v1.5.0] - Rebuilt December Player Stores, Full December Combat VFX, Weapon Trails & Snowstep Audio

### Added
- **Rebuilt December Player Stores (`STREETSTALL`) (`server/src/PlayerManager.cpp`, `server/src/StoreManager.cpp`, `game/runtime/december-stores.js`, `tools/patches/clean-patches.json`):**
  - Full support for listing enchanted (`+1` to `+10`), Croc-Pot combined, and custom-dyed gear with every upgrade and dye preserved on purchase.
  - Clicking a Player Store Opener while your store is open opens management mode instead of blocking; added `MANAGE MY STORE` / `REOPEN MY STORE` button and `/mystore` / `/closestore` commands usable even with 0 openers remaining.
  - Renders your own live overhead store sign and remaining `[11h 59m]` timer, supports live sign renaming and adding items to open shelves without closing, keeps persistent `Sold Items` history and total Taros collected, plays instant sale alerts/SFX, matches exact enchant/per-unit market Price Hints, locks listed bag slots against accidental edits, and auto-expires after 12 hours.
- **Full December Combat Effects, Weapon Trails & Winter Audio (`game/runtime/december-vfx.js`, `game/runtime/december-winter.js`, `game/december/audio/`):**
  - Ported December weapon trails, dual-hand gauntlet SwordTrails, flowing `FF_W7` weapon enchant glow (`+1..+10`), combat impact flashes, shatter pieces, spin attack bursts, speed wind streaks, boss lane orbs and acid pools, Blossom orb cloud, and dual-channel Effect Colours (`All effects` + `Flowing light`).
  - Added real crunching snow footstep sounds (`snowstep01..04.wav`), sculpted slope-aligned boot footprints, and flickering winter streetlamps.
- **Packed Icon Blob & Analytical SDF/MSDF GPU UI (`tools/build-icon-blob.py`, `game/runtime/wasm-engine.js`):** Bundled custom icons into `packed-icons.ffib` to cut small HTTP requests and upgraded GPU UI rendering.

### Fixed
- **Slow-Load Defeat Fix:** Fixed a race where players with a slower initial zone load could falsely show the defeat screen despite full HP.

## [v1.4.2] - December Player Health Bar & Complete UI/HUD Polish

### Added
- **December Player Health Bar (`game/runtime/december-hud-ui.js`, `game/runtime/offline.css`, `tools/patches/clean-patches.json`):**
  - Upgraded the top-left `PlayerInfo` HUD to December's taller health bar design using a crisp 2x-DPR vertical 3-slice of `character_info.png` (`[0, 0, 18, 46]` -> `255x75`, `12.88px` bar trough), top gloss sheen, bottom inner shadow, glowing leading fill edge, 9 segment tick markers (10% minor + 50% major), and centered two-tone 5-pass outlined `cur / max` live HP numbers (including server max HP and Player Store Blessing `+50 Health`).
  - Shifted `LVL`, portrait, disk, freechat badge, active `NanoInfo` sub-bar (`x=109, y=55` flush with `PlayerInfo`), and the Buff Bar to align cleanly beneath the taller health bar.
- **Loading Screen Tips, Phase Badges, Weak Connection Notice & Streaming Bar (`game/runtime/december-hud-ui.js`, `game/runtime/offline.css`):**
  - Added 11 December gameplay tips to the loading screen, `VERIFYING` / `DOWNLOADING` / `PREPARING` phase badges, a weak-connection recovery banner, a software WebGL notice, and December's `128x6` shimmering world-streaming progress bar (`LOADING WORLD` / `FINISHING UP`).
- **Target Portrait Loading Spinner (`game/runtime/december-hud-ui.js`, `tools/patches/clean-patches.json`):**
  - Added a cyan loading spinner inside target `MobInfo` portrait frames while 3D mob, NPC, and player portraits warm up.
- **Costume Dye Native `EFFECT COLOURS` Tab & `HIDE WEAPON` Preview (`game/runtime/december-hud-ui.js`, `game/runtime/december-hud-plus.js`, `tools/patches/clean-patches.json`):**
  - Moved Effect Colours into a native `COLOR PARTS` | `EFFECT COLOURS` tab switcher inside Costume Dye alongside a `HIDE WEAPON` / `SHOW WEAPON` preview toggle, removing the extra button beside Stats on the Character Sheet.
- **Wired Remaining Recovered December UI Art (`game/runtime/december-activities.js`, `game/runtime/guide-travel.js`, `tools/patches/clean-patches.json`):**
  - Wired `te_kind0..6.png` icons into Timed Events headers, `usericon_battery.png` into NPC dialog icons, `ben/dexter/edd/mojo confirm.png` into the Guide confirmation dialog, and `skillicon_999..1002.png` icon resolution.

### Fixed & Polished
- **Desktop Potion & Boost Counters (`game/runtime/offline.css`):** Moved `.nw-batt` to bottom-right next to Nano pod 1 so it no longer overlaps quickbar slots `8` and `9`, and hid it cleanly when defeated or during hidden HUD states.
- **Minimap 3-Icon Orbit (`game/runtime/december-activities.js`):** Daily Bonus, Timed Events, and Leaderboard icons arc cleanly along the left minimap rim when Comms is closed and glide into a clean horizontal row directly underneath Computress when Comms is open, clear of the unread mail icon and quest tracker.
- **Legendary Inspect Frames (`tools/patches/clean-patches.json`):** Fixed `Mwe` in Player Inspect so rarity 5 renders `Rarity_legendary.png` / `Rarity_legendary_h.png` instead of `Rarity_rare.png`, and preloaded Legendary frames + `itemlock.png` in both Inspect and Inventory.
- **Timed Events, Leaderboard, Achievements, My Titles, Inventory & Chat (`december-activities.js`, `december-ranking.js`, `december-medals.js`, `item-links.js`, `december-activities.css`):**
  - Cleaned up Timed Events `HOW TO PLAY`, added the tall cyan Today column frame, restored non-next event location text, tightened World Map beacon guards, and simplified the `PLAYER STORE BLESSING` tooltip.
  - Polished DexLabs Leaderboard active tabs, pedestal name placement, `INSPECT PLAYER` trapezoid button, comma-free Fusion Matter display, and right-aligned pagination.
  - Fixed clipped `SHOW` filter buttons (`ALL` / `EARNED` / `LOCKED`), flipped bottom-row achievement tooltips upward so they never clip, brightened selected title row highlight and active sort-pill text contrast, and fixed inline Player Inspect Achievements grid alignment.
  - Fixed `BOOSTS` / `POTIONS` counters overlapping their labels in Inventory, added padlock click hints on locked bag slots, and added December's Shift+Click reminder when manually typing `{i:...}` tokens in chat.

## [v1.4.1] - Distance Sky, Tree & Bloom Post-FX Rendering Fix

### Fixed
- **Eliminated Distance Sky, Tree & Horizon Flicker, Blur, and Bloom Quantization Artifacts (`engine/src/ffr_renderer.cpp`, `engine/include/ffr_engine.h`, `game/runtime/wasm-engine.js`, `tools/patches/clean-patches.json`):**
  - Fixed a severe 8-bit quarter-resolution bloom quantization bug in `v1.4.0` where `ffr_post_render` hardcoded `uGain = 0.25` in all four Kawase blur passes while the client compensated with a `21x` composite glow multiplier (`2 * (0.45 / 0.25)^4`), turning single 1-LSB rounding transitions across bright skyboxes, fogged mountains, and distant trees into large flickering blocky halos.
  - Added C-ABI exports `ffr_post_set_blur(blurGain, blurSpread)`, `ffr_post_set_grade_opts(enabled, vigSoft)`, and `ffr_post_set_flare_colors(...)` so the C++20 WebGL2 / OpenGL 3.3 HAL matches Three.js `FFGlow` per-pass gain (`0.45`), spread (`0.5 + iter * blurSpread`), composite gain (`2.0`), vignette softness, and dynamic sun-flare tint/color with bit-exact pixel parity (`meanRGB = 0`, `maxDiff = 0` across `1600x950` MSAA 4 hardware-GPU A/B verification in Future Pokey Oaks North and Past Sector V) and cleanly restores `glUseProgram(0)` / `glDepthMask(true)`.
- **Eliminated Grainy Distance Shimmer on Trees & Props (`game/runtime/december-winter.js`):**
  - Enabled mipmap generation (`LinearMipmapLinearFilter` + `4x` anisotropic filtering) on `uSnowNoise`, pointed `propSnowUniforms.ffSnowNoise` at the higher-resolution mipmapped 256x256 snow field, softened `propTopCover` noise grain, and added grain-free `propFoliageCover` for `alphaTest` foliage and tree canopies.
- **Restored Desktop `bSoftVegetation` Default (`tools/patches/clean-patches.json`, `game/play/reborn-client.js`):**
  - Restored desktop graphics default `bSoftVegetation: true` to match the original desktop preset.

## [v1.4.0] - Deep C++20/WASM Engine Expansion (14 Units), Direct HAL Post-FX, Zero-GC Net Codec, December Retina Cursors, Clickable HUD & Medal MKFX

### Added
- **Expanded 14-Unit C++20 / WebAssembly SIMD128 Engine (`game/engine/ffr-core.wasm`, `126.6 KiB`, `131` C-ABI Exports):**
  - **Direct C++20 WebGL2 / OpenGL 3.3 HAL Post-Process Renderer (`engine/src/ffr_renderer.cpp`):** Ports December's 3-program fullscreen bloom downsample (`shader-200`), 4-tap diagonal Kawase blur pyramid (`shader-202`), and final composite + color grading + 8-element procedural anamorphic lens flare (`shader-204`) directly into C++20 driving WebGL2 (`FFGlow`) and Native Win32 OpenGL 3.3 Core (`ffr_desktop_app.exe --smoke`), plus SIMD128 pixel-snapped perspective 3D world label projection (`ffr_project_world_labels`).
  - **SIMD128 Animation, Packed Quaternions, Prop Batching & SOA Particles (`engine/src/ffr_anim_simd.cpp`):** Bit-for-bit Unity `PackedQuatVector` unpacker (`6.72x` speedup, wired live into `Ete`), O(log N) binary-search rotation/position track batch evaluator & pose blender, instanced prop matrix batcher (`5.20x`), and 4-wide SIMD128 SOA particle integrator + zero-alloc VBO packer (`1.77x`).
  - **Zero-GC Binary Packet Crypto & 2-Channel Ring-Buffer `PacketReader` (`engine/src/ffr_net_codec.cpp`):** Native 64-bit key derivation (zero JS `BigInt`), SIMD128 `encryptData`/`decryptData` (`2.87x`), and a 512 KiB/channel zero-allocation ring-buffer `PacketReader` wired live into Login and Shard networking (live decoded packet counter `PKT` shown in the `F3` telemetry pill).
  - **C++20 Quests/Missions, Inventory/Quick-Slot Rules, World Hover Picker & Combat Kernels (`engine/src/ffr_gameplay.cpp`):** Flat 1,024-entity ray-vs-cylinder hover picker, 4,096-task mission start/complete/NPC-symbol rule engine, equipment/rating/vehicle quick-slot rule evaluators, and December 3-tier HitFeel + `spin`, spring Recoil (`shot.catch`), Knockdown/StunEscape, and SIMD128 NPC batch interpolation.
  - **Retained GPU UI Tree, Complete 9-Mode `shader-2.glsl` Parity & 6-Level Cursor Resolver (`engine/src/ffr_gpu_ui.cpp`, `engine/src/ffr_ui_tree.cpp`):** Added CSS `feColorMatrix` (`uCM`/`uCMo`/`uCMOn`), Mode 0 atlas UV clamp & `destination-in` mask preservation, Mode 2 centered inner+outer SDF text stroke, 512-node retained GPU UI widget tree with z-ordered pointer/wheel hit-testing, and December's 6-level priority hardware cursor state machine (`rotation > drag > inspect > none > click > text > normal`).
  - **Measured 12-Loop A/B Benchmark (`node tools/bench-wasm-engine.mjs`):** **`3.01x` geometric mean speedup** across all 12 SIMD128 hot loops (`14.12x` smooth normals, `6.72x` packed quats, `5.72x` PBV floats, `5.20x` prop instance batches, `3.80x` alpha-weighted mipmaps, `2.87x` binary packet crypto, `2.74x` DXT5 decode, `1.81x` frustum culling, `1.79x` indexed raycasts, `1.77x` SOA particles).
- **Real Recovered December Retina Hardware Cursors (`game/december/cursor/*.png`, `game/runtime/december-cursor.js`):**
  - Installed all 10 verbatim recovered December cursor PNGs (`normal`, `click`, `drag`, `inspect`, `rotation` at `@1x` 34x34 and `@2x` 68x68) with exact December hotspots (`vh`) and live 3D entity hover picking (`ffr_world_pick_hover_entity`).
- **Complete Clickable HUD & December QoL Overhaul (`game/runtime/december-hud-plus.js`, `game/runtime/offline.css`):**
  - **Clickable HUD Quick Slots (`N7`):** Fixed all 6 quick-slot click bugs so mouse clicks work reliably in both gameplay and Menu Mode (`Tab` / cursor unlocked) with click punch animation, `pointerdown` propagation guard against pointer lock, direct HUD drag-and-drop from Bag/Quick slots, rich hover tooltips with live cooldown countdowns, right-click use / Shift+Right-click clear, and **Quickslot Vehicles (`At.VEHICLE = 10`) + recent vehicle memory**.
  - **Clickable Desktop Nano Wheel, Minimap, Buff Tooltips & Target Frame:** Desktop left/right-click Nano summon/power + battery click + tooltips, click Minimap face to toggle World Map, native Buff Bar hover tooltips for all 25 ECSB conditions + cooldowns, and clickable Target Player context menu (`Inspect`, `Group`, `Buddy`, `Whisper`, `Trade`).
  - **`REOPEN MY STORE` UI Button, Live `EFFECT COLOURS` (`ffFusHue` / `ffFusHueAmt`) & Per-Item Notes:** One-click `/reopenstore` button in Menu & Store UI, live GPU shader `EFFECT COLOURS` (`Flowing light`) modal with 7 presets + custom color + intensity slider, and per-item custom notes inside `ItemPopup`.
- **Activated Unused December UI Art & Shaders (`game/runtime/december-medals.js`, `december-activities.js`, `winter-shaders.js`, `december-native.js`):**
  - Wired all **28 unused December Medal Book MKFX hover stamps & celebration VFX sprites** (`stamph_*`, `fx_glow`, `fx_ring_*`, `fx_star_*`, `fx_spark_*`, `fx_puff_*`, `fx_shard`, `fx_crack`) plus medals `1081..1083` (`Hovercar Driver I/II/III`), `compu_portrait.png`, and `battery_icon.png`/`battery_top_plate.png`.
  - Added recovered December GLSL helpers (`outlineSheetDeform`, `hairRootTonePatch`, `faultyLampFlicker`, `fusionInfuseShader` 14 uniforms, `effectFlowDyePatch`, `snowPrintDecalShader`) and updated `december-native.js` to auto-mount verified complete differing December bundles when present while always preserving September's higher-resolution `CharTexture.resourceFile`.

## [v1.3.0] - Hybrid C++20 / WebAssembly SIMD128 Engine, Single-Canvas GPU UI, Native Win32/OpenGL 3.3 Target & Full December Parity

### Added
- **Clean-Room Hybrid C++20 / WebAssembly SIMD128 Core (`game/engine/ffr-core.wasm`, `81.1 KiB`, 9 C++20 Units):**
  - Freestanding `wasm32` + `simd128` + `bulk_memory` core (`73` exports, `37` HAL imports, `24` SIMD128 functions, `157` `v128` locals, `10` bulk-memory functions, zero Emscripten or `libc++` overhead) with a `16 MiB` flat scratch arena and an `8 MiB` persistent indexed collision mesh pool (`2,048` meshes).
  - Real verified A/B benchmarks (`node tools/bench-wasm-engine.mjs`, **3.08x geometric mean speedup** across 8 hot loops): Smooth Outline Normals **16.50x**, Unity PBV 20-bit Mesh Unpack **6.76x**, Alpha-Weighted Mipmaps **3.87x**, DXT5 Texture Decode **2.97x**, Combat Shatter Geometry **2.56x**, Frustum Sphere Culling **1.76x**, Indexed Collision Mesh Raycasting **1.64x**, plus `FFSnow::iceAt` at `~100 ns/query` (`5.01 ms` for 50,000 queries).
- **Single-Canvas 9-Mode Analytical GPU UI Compositor (`engine/src/ffr_gpu_ui.cpp`, `game/runtime/wasm-engine.js`):**
  - Zero-copy WebGL2 `srcOffset` VBO uploads (`gl.bufferSubData(..., heapU8, ptr, len)`) rendering SDF rounded rects, 6-step Gauss-quadrature `erf2` outer/inset box-shadows, 4-tap supersampled SDF text + `erf1` shadows, spinners, animated diagonal stripes, hit markers, and `OffscreenCanvas` glyph runs directly on the 3D canvas.
  - Zero-DOM GPU combat floating damage numbers (`f6`) and hit markers (`hY`), desktop-feel viewport hardening (blocks browser text-selection, drag-ghost, contextmenu, middle-click autoscroll, and browser hotkeys), `F3` live telemetry pill (FPS, 1% low, P95, 33ms hitches, bones, rays, tex, mesh, UI quads), and plain-JS `window.FFWasm` modding API.
- **One Codebase for BOTH Web & Native Desktop (`engine/native/ffr_desktop_app.cpp`, `ffr_desktop_test.cpp`):**
  - Compiles the exact same 9 C++20 engine units to WebAssembly AND to a real standalone Windows x64 Win32 + OpenGL 3.3 Core desktop application (`--smoke` verifies live GPU rendering, `#version 300 es` -> `#version 330 core` uber-shader compilation, `glGetError() == 0`, and pixel readback).
- **Forever Engine Shared Portable Kernels (`engine/src/ffr_forever_ext.cpp`):**
  - Freestanding C++20 ports of Forever Engine's Castano (2010) coverage-preserving alpha mipmaps, `FFOrigami` folded terrain curb builder & height queries, `FFStepSmoother` + `FFCameraCollision` ease, 64-bit state+depth draw key sorter, and `FFPerf`-aligned 1% low & 20/33/50 ms hitch counters.
- **Full Shiny / Coco Egg Runtime (`game/runtime/december-eggs.js`):**
  - Live client packet decoding (`822083757`..`822083763`), glowing bobbing 3D Golden/Cyan/Vitality/Fusion Coco Eggs, proximity auto-pickup (`0x13000060`), radial pickup spark bursts, and GPU toast feedback.

### Fixed & Polished
- **Unified Winter Snow, Walkable Ice & Shader Parity (`game/runtime/december-winter.js`, `clean-patches.json`):**
  - Locked terrain snow, roof/paving/prop-top snow (`propSnowUniforms`), dynamic grass snow flattening/tinting (`grassSnowPars`/`grassSnowVert`), water vertex wave damping (`uIce`), glacier-ice fragment shading, `FFSnow::iceAt` walkability, and game-bus snow crunch footsteps together so toggling Winter Snow ON/OFF switches every surface and collision check in one frame.
- **Shared-Outline `ffFadeOut` & Bayer Half-Step:** Outline hulls now share the base material's `ffFadeOut` uniform and use December's exact `+0.03125` 4x4 Bayer half-step so outlines dither cleanly with armor/weapons during equip transitions.
- **Store Blessing, Tooltips, Rarity 5, Presets, Save Inspector & Zero-GC Loops:**
  - Fixed always-truthy `w.store?.open` phantom Store Blessing buff icon, wired `REOPEN MY STORE` (`/reopenstore`), fixed `#dec-buff-tip` hover/click persistence, added Rarity 5 `"Legendary"` label/frame parity, aligned `Balanced` graphics preset (`bSoftVegetation: false`), fixed offline `firstFreeBagSlot()` 60-slot cap and `launcher/save-inspector.js` 60-slot bag + 200-slot bank indexing, fixed `free-look.js` popup pause, cleaned UTF-8 ellipsis in `game/play/index.html`, and eliminated per-frame GC allocations in `hair-motion.js`, `combat-smooth.js`, `movement-collision.js`, `World._render`, and `_resolveDong`.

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

# Changelog

All notable changes to **FusionFall Reborn (Open-Source Singleplayer & Local Server)** are documented here.

## [v1.0.0] — Initial Public Release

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
- Removed orphan patch ops referencing undefined symbols (`voiceUi`, `ffMbTake`, `edgeName`, `ownedNano`) — restoring multi-threaded WASM LZMA Web Worker bundle decompression and Nano loading (including Buttercup Nano in the Tutorial).
- Preserved the `bundles/` base path inside `je.Streamer`, aligned `maps/` and `overlays/` base URLs, and added empty `game/overlays/effectprops.json`.
- Activated `game/runtime/offline.css` via `<body class="ff-offline">` so the full in-world HUD renders cleanly.

### Optimized
- Disabled unused Chromium background subsystems in Electron (`MediaRouter`, `OptimizationHints`, `Translate`, `BackForwardCache`, component updater, sync) and capped V8 heap size (`1536 MB`).
- Stopped compositing the launcher backdrop and idle glow keyframes while playing in the `PLAY` view (plus `prefers-reduced-motion` support).
- Added `ETag` / `304 Not Modified`, `256 KiB` stream buffers, and TCP-to-WebSocket backpressure pause/resume in `launcher/gateway.js`.
- Trimmed 54 unused Electron UI locale `.pak` files (`~35 MB` download savings) and capped per-session `saves/server.log` at `2 MiB`.

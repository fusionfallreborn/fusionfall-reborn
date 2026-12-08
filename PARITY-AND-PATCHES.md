# Parity & Patch Summary

This document summarizes everything included in (and intentionally excluded from) this clean September 2026 **FusionFall Reborn** WebGL2 open-source package. For the full mechanic-by-mechanic comparison against Unity Reborn, see [docs/UNITY-PARITY-MATRIX.md](docs/UNITY-PARITY-MATRIX.md).

## Source Baselines

- **Web Client Base:** Earliest unmodified September 2026 capture (`zqv4mt8.js`, build `2026-09-01-px1`, SHA-256 `2124d26b4411ca00958eadefde00d9a211d8bf289392e79b6744a90a5ac02372`), Three.js r184 WebGL2 renderer.
- **Patched Web Client Output:** `game/play/reborn-client.js` (SHA-256 `16ecb06510e97478...`, **658 verified deterministic patches** in `tools/patches/clean-patches.json`, reproducible byte-for-byte via `python tools/rebuild-client-bundle.py --input <zqv4mt8.js>`).
- **Sealed Style Document:** `game/client/index.html` kept 100% byte-identical (SHA-256 `94a6ddd0fb50d9af427f35f862bb8e51014287cc71880469060628027057bd03`) by placing the launch shell at `game/play/`.
- **Original Game Bundles:** All **393** original `.unity3d` / `.resourceFile` archives (`527.41 MiB`, largest file `24.99 MiB`) organized in `game/bundles/`.
- **Server Base:** Earliest standalone September 2026 OpenFusion-derived Reborn C++17 server (`PROTOCOL_VERSION=1013`, `-DREBORN=1`) with all custom non-base systems removed, no live server code or credentials, and clean base-game bug fixes and optimizations backported.

## Included Base-Game Fixes, Optimizations & Approved Expansions

### WebGL2 Client (`658` patch operations across `62` groups)
- **Core gameplay, UI, combat & traversal fixes:** Core gameplay adaptations, UI/HUD fixes, `bugfix-1026`, `layout-1026`, `bugfix-b131`, `bugfix-b132`, `bugfix-b170`, `forever-bugfixes`, combat targeting/aim, single-word character names, vendor sell hint, eye tint fix, email display & take-all fixes, weapon input/aim, Nano fixes, Nano self-area skill fix, Nano emotes, mission & journal fixes, race checkpoints, NPC voices, ziplines (`zipline.js`), transport art, world travel & transitions (`world-transition.js`), free look (`free-look.js`), autorun & remappable Nano/camera keys (`game-input.js`), vehicle back-weapon stowing at true ~1.0× world scale (`vehicle-weapon.js`).
- **Levels 1–36 unlocked:** `ContentCap = 36` matching the server's `contentcap=36` setting.
- **Monster Cards expansion:** **229** synced cards (`1..250`, up from 36 base), lazy Collection/Card album DOM (`53,123 -> 11,507` nodes), **`card-search.js`** live search & filter bar (desktop + mobile), CARDS tab overlap fix, each card keeps its own stat bonuses.
- **Repeatable Fusion & Drop Lairs:** Client portal tint/entry support matching server repeatable lairs (`B198`/`B200`).
- **Nano Book layout (`B103`):** Clean ordering and readable layout.
- **Character Select reorder (`B96`):** Up/down slot reorder buttons using `0x120000B0 -> 0x210000B0`.
- **Costume Dye fixes (`B122`):** Clipping and premade colour fixes.
- **Stock Hair Motion (`B156`):** Procedural spring sway (`hair-motion.js`) on stock hairstyles.
- **Full Mobile & Tablet Support:** Phone gate unlocked (`IOe`), virtual stick & touch action buttons (`touch-controls.js`), touch transport (`touch-transport.js`), responsive portrait/landscape HUD (`mobile-ui.js`, `mobile-hud.js`, `touch-layout.css`), low-memory bundle worker & IndexedDB cache (`mobile-policy.js`, `mobile-bundle*.js`, `bundle-store.js`), fusion-goo FX fix, bundle queue priority. Desktop layout stays unchanged.
- **Performance & stability:** `B280` incremental `MY STUFF` paper-doll `swapPart` (eliminates full-avatar hitch on equip/dequip), `combat-smooth.js` + fire-timer carry (`B261`), `texheal` + `texwarp` recovery, `desktop-quality` + `web-gfx` sharpness, `far-player-load`, `NpcPortrait` fail-once guard (prevents endless promise loops on missing meshes), enchanting material bank/bag auto-stack (`__ffStackTo`), corpse ground-settle animation (`__ffNpcTick`), removed `.inner.br` 404 probe requests, `session-resume.js` & reconnect handling, `FFChatFit` chat tab sizing & `[GUIDE]` formatting, stock authentic September Reborn login & character-select art restored from bundles.
- **Clean hosting wiring:** All bundles routed to `bundles/`, configurable gateway URL via `window.FF_GATEWAY_URL` (`game/runtime/server-config.js` or `?gateway=ws://...`), zero hardcoded domains.

### C++17 Game Server & Gateway
- **Configurable `contentcap=36`** (levels 1–36 crate ladder and progression unlocked).
- **Configurable `adminaccounts=`** (empty by default, with zero hardcoded staff usernames).
- **Character-select reorder** (`0x120000B0 -> 0x210000B0`) with atomic SQLite `BEGIN IMMEDIATE` swap and `Accounts.Selected` tracking.
- **Costume Dye enter-view sync (`B121`):** `RebornFeatures::sendDyeLook` sends `P_FE2CL_PC_DYE_STATE` on `PC_NEW` and `PC_AROUND`.
- **Repeatable Fusion & Drop Lairs (`B198`/`B200`):** Completed task-gated private instances with an exit and a boss/drop mob reopen cleanly.
- **Monster Cards data parity:** **229** synced cards (`1..250`), **77** Mob Leader cards (`m_iDifficulty == 2`) set to 50 kills, **9** boss cards set to 25 kills (including Rudy card 69), **143** standard cards at 250 kills, plus Turbo Jetskill (`172` -> card `246`) and Dynamite Rat (`181` -> card `120`) kill credit. Each card retains its own stat bonuses.
- **Permanent vehicles:** Removed the 7-day vehicle rental expiry that silently deleted purchased vehicles.
- **Attendance rollover & level 1 milestones:** Resets at `06:00 UTC` with an online rollover timer; all milestones open from level 1; authentic `xdt.json` Day 1 reward restored.
- **Combat & economy fixes:** 1-second active weapon-swap cooldown (`Items::weaponSwapCooling`), Croc Pot preserves `itemStats->iOpt` enchantments, Heal Potion I–III level gate (`20`/`25`/`30`), `RETROROCKET_SELF` Nano power confirmation, corpses stay `4.5 s` (`CORPSE_MS = 4500`).
- **Crash & protocol hardening:** Dead chunk entity reference guard (`liveRef()`), `Rand` / `MobAI` `delay=0` & `combatRange` SIGSEGV guards, resend world entities after position-correction `GOTO_SUCC` (fixes infected-zone desync), buddy request drops unregistered `0x7fffffff` placeholder packet, password format rule applies to new accounts only, extended Nano ownership subset sync (`42..NANO_COUNT-1`), Linux `seccomp` allows `nanosleep` for SQLite retry sleeps.
- **Standalone Python gateway & static server:** Zero third-party dependencies, strict RFC 6455 masking, explicit `Origin` allowlist, bounded 1 MiB frames, per-IP and global connection limits, keepalive pings, optional HAProxy `PROXY v1` forwarding.

### Data Table Fixes
- **Mandark Future mission fix:** Updated 5/5 direction strings (`Genius Grove` -> `Peach Creek Estates`) and moved NPC `771` mission marker to spawn `286` (`[7317.95, -52.43, 1278.31]`).
- **Bus & escort routes:** Updated `server/tdata/patch/reborn/paths.json` from the clean September 13 fix pass.
- **Trimmed unused/custom data:** Removed unused `44.4 MiB` `xdt1013.json` Academy dump and `1013` patch folders, plus trailing custom prototype items/NPCs/meshes/icons from `xdt.json`.

## Intentionally Excluded Custom Mods

None of the following custom or non-base additions are included:
- Guilds, Retro services / Barber / Sweeper / Retrobution maps & Nanos, original CN `/redeem` codes (`redeemCommand` removed), Academy map squares & Academy Nanos (Rath, Zak, Belladonna, Rex, Octus)
- Day/Night world clock or custom sky tinting (classic bright daytime skies & green fusion matter retained)
- Custom outfits & crossovers (Obi-Wan, Style Outlet, Wizard101, Pixelmon, Everblock, Lich Hood, Azure Jetray, Halloween / Grim's Evil Aura, Pumpkin cards `251+`, Kermit Hoverboard, Dark Vegan, Catra, Scorpia, Susan Test 5th guide)
- Custom zones & mechanics (Frostfall, Winter Wonderland, Caldera Key, Level 40, Skyway expansion, Space / Mars / Moon / Nebula / Providence spacecraft, Settlement Workshop, Voxel Wand, Realty Plots, Power Armor / T-60, Cars, Fusion Sabers, Fusion Siphon, Fusion Tether, Ultra perks, Gold Cats / Pet Cats, Coloured Gilding, Bounties, Hunted PvP, Nano Mix / Army / Size, First-Person, Pixel 3D, Zombie/Animal/Adult avatars, Talking faces, NanoCom Duo phone OS, Stocks/Dollars, Peach Creek Showdown)
- External UDP voice relay, live content bundle/plugin loader extensions, telemetry, desktop-only changes, forum/SSO account bridges, live domains, private keys, or hardcoded staff accounts

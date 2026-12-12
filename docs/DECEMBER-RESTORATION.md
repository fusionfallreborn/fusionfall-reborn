# December Restoration Guide

The Windows release runs entirely on localhost. Extract **FusionFall-Reborn-December-v1.1.2-win64.zip**, open **FusionFall Reborn.exe**, and choose **Play**. The archive includes all 4,689 recovered package bodies and the full 6,577-entry catalogue. The client loads 270 complete December containers on demand with local September fallbacks for the remaining 122, alongside the compiled C++17 OpenFusion Reborn server fork and custom December runtime modules.

## Restored December Systems and Content

| Feature Area | Restored Implementation |
| --- | --- |
| **Frankie Foster Nano (ID 42)** | Full 3D sculpted and 32-clip rigged Blastons Nano (`game/overlays/nanomodels/nano_42.json`, `game/overlays/custom/textures/frankie_nano.png`) with both recovered portrait variants and all three original tunes: **NOT IN MY HOUSE!** (17, area snare), **COMING THROUGH!** (36, rocket), and **CLEAN SWEEP** (14, antidote). |
| **Five Dual-Hand Gauntlets & Combat** | Five sculpted dual-hand gauntlet overlays (`0:724 Megas Boxer Gauntlets`, `0:728 Blue Electric Gauntlets`, `0:730 Void-Orb Gauntlets`, `0:733 Blue Cyber Gauntlets`, `0:734 Red Mecha Gauntlets`) with custom gauntlet combat animations and December critical-hit spin/knockback presets. |
| **Seven Timed Events** | Verbatim seven-event UTC schedule (`Matter Surge`, `Core Scramble`, `Colossus Alert`, `Ghost Signal`, `Supply Run`, `Lab Lockdown`, `Overdrive Sprint`) with exact join/completion point payouts (`5/20`, `5/20`, `10/40`, `5/20`, `5/25`, `10/40`, `5/20`), gold `UP NEXT` pill, gold today column header, `SHOW ON MAP` targeting, and a live field event tracker (including Ghost Signal `Cold/Warm/Hot` signal triangulation). |
| **24-Item 3-Page Points Exchange** | Complete 3-page Points Exchange (`1/3`, `2/3`, `3/3`) with live server-persisted spendable points, SQLite per-account daily/weekly purchase limits, clickable Item Info Popups, and direct inventory delivery. |
| **Functional December Items & Unlockable Slots** | End-to-end server and client support for `Super Gumball Potion` (`7:190`), `Battery` (`7:625`), `Battery Changer` (`7:626`), `Inventory Slot Opener` (`7:627`, permanently unlocking 5 of the 10 bottom locked inventory slots per use), `Title - Unspoken Person` (`7:628`), `Scorched Drive Gear` (`7:629`), `Cracked Drone Optic` (`7:630`), `Fusion Matter Potion (S/M/L)` (`7:631`-`7:633`), and `Blossom's Strategic Energy` (`7:634`, displaying its 4-row stat table in the Inventory popup and applying a stackable 15-minute buff). |
| **Active Buff Bar & Tooltips** | Top-left HUD buff bar displaying **Player Store Blessing** (`+50 Health`, `+25% Taros`, `+25% Fusion Matter`, `+10% Nano Durability`) and **Blossom's Strategic Energy** (`+10 Defense`, `+25% Health Regen`, `+10% Blastons Nano Durability`, live countdown timer) with native-styled hover tooltips. |
| **Achievements & My Titles** | Medal Book with 247 original sprites across 14 categories, Medal Points, tier counters, All/Earned/Locked filters, and the **My Titles** sidebar tab (`Hoverboarder`, `Unspoken Person`, `TOTAL TITLE BONUS`, and world nameplate titles persisted in SQLite). |
| **DexLabs Leaderboard & HUD Polish** | Trophy launcher opening Level, Gear Score, and Online Time leaderboards with 3D equipped character preview and Inspect Player, smooth 3-icon minimap orbital animation, item-equip fade transitions, `Character Stats` breakdown popup, winter terrain/snowfall/footprints, and `MOUSE LOCK` controls. |
| **Monster Cards & Nergal Tendrils** | All 36 recovered December card definitions synced into server and client tables (including Tread Head card 15) alongside the recovered 229-card album and `Nergal Tendrils` (`6:21`). |

## Testing With Singleplayer GM Commands

Enable GM commands in the launcher **Settings** (or set `adminaccounts=<yourlogin>` in `config.ini`), then use:

- `/nano 42` to grant **Frankie** (or `/nano 41` for **Lee Kanker**) and tune/equip her at any Nano Station.
- `/item 0 724`, `/item 0 728`, `/item 0 730`, `/item 0 733`, `/item 0 734` for all five December Gauntlets.
- `/item 7 627` (`Inventory Slot Opener`), `/item 7 628` (`Title - Unspoken Person`), `/item 7 633` (`Fusion Matter Potion (L)`), and `/item 7 634` (`Blossom's Strategic Energy`).

The [clean September repository](https://github.com/fusionfallreborn/fusionfall-reborn-september) preserves the September baseline and Windows release. The [recovery archives](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.1.0-december.2) contain additional client files, model exports, table comparisons, and the [Bleak Spirit Jacket & decoded avatar container supplement](december/bleak-spirit-assets.md). The [catalogue](december/catalogue.json) tracks container provenance and coverage.

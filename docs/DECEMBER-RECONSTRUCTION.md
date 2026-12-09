# December reconstruction preview 3

The current release and placeholder list are in [December restoration](DECEMBER-RESTORATION.md). This page records the earlier preview.

The [December differences report](DECEMBER-DIFFERENCES.md) lists the measured changes in native bundles, items, Nanos, maps, NPCs and settings, alongside client-side evidence for additional mechanics.

[Download the December prerelease](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.1.0-december.3). Extract the Windows x64 ZIP into its own folder, run **FusionFall Reborn.exe**, and choose **Play**. The launcher starts the game server and WebGL client on loopback. The [September stable release](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.0.1) is available separately.

- **Hourly events.** Seven rotating challenges count enemy defeats, successful active Nano powers and mission completions. Completing the current challenge earns one event point. The countdown follows the local shard's hour.
- **Medal Book and titles.** The book displays 247 recovered medal sprites, with 70 bronze, 70 silver, 70 gold and 37 special slots. The first three sections follow the reference counts for Nanos & Levels (16), Gear (12), and Collection & Crafting (22). Filter by All, Earned or Locked, select an earned title in My Titles, and see it above your character. The shard saves earned medals, selected title and event points. The photos establish the layout and counts. The original conditions, title list and point values are missing, so the offline shard supplies its own. The atlas has 250 numbered designs; three surplus tier designs are excluded from the 247-slot roster as a reconstruction choice.
- **DexLabs Leaderboard.** Click the trophy or the DexLabs plate in inventory. Switch among Level, Gear Score and Online Time, page through local characters, view the selected character in 3D and open Inspect Player. Inspection includes an Achievements tab. The leaderboard uses the game's existing ranking packets, December trophy, platform, lights and banner. Gear score sums equipped item levels in the seven main slots. Online time counts time on this shard from this version onward.
- **Monster Cards.** All 36 recovered December rows are used by the playable client and server. Tread Head is card 15, with a 1,000-kill requirement, Candy Cove location and bonuses of +6 point damage, +3 group damage, +6 defense and +24 health. The offline collection retains the other existing cards.
- **Combat.** Surviving targets can spin on critical hits using December's recovered knockback, twist and timing values. The critical-hit trigger is reconstructed. The game includes the original catch recoil preset and all 38 captured effect definitions, including 29 weapon/battery variants. The original catch action and most weapon-to-effect assignments are unknown.
- **Winter.** Layered ground snow, frosted pavement and roofs, and glacier ice use captured December shader code. Water and ground collision use the same ice noise field. Outdoor snowfall, fading footprints, coverage settings and noise are reconstructed. The four named winter footstep recordings have no verified sound-to-file mapping.
- **Interface and controls.** The Activities siren shares the existing top-right HUD layout. The panel uses recovered window, tab, button and event sprites. Equipment rarity five uses both December legendary frames. Mouse Lock appears in Controls, saves the captured preference, and releases on Escape. Camera and movement retain the earlier December tuning, including a 50-degree field of view and run speed of 6.1.
- **Recovery coverage.** The game now prefers all 270 complete December containers on demand, including the original character textures. The native loader checks the assembled SHA-256 before giving the bytes to the game. Incomplete containers use the corresponding local fallback. The Windows ZIP contains **4,689 of 6,577** catalogued packages. That includes 48 FFPs recovered from other builds, bringing the complete named containers from 269 to **270 of 392**, including PastMusic. The remaining **1,888** entries lack verified payloads.

## Original eight-build inventory

The eight builds contain **4,641 different verified package bodies** for **6,577** catalogue entries. The count uses package identifiers and verified content hashes. Duplicate captures contribute one package. Of 392 named December containers, **269** have every FFP dependency listed in the recovered catalogue. This measures file coverage. Loading a scene also requires a compatible runtime.

| Build | FFG manifests / 392 | FFP payloads / 5,164 | UI packs / 1,018 | Custom packs / 3 | Containers with all listed FFPs |
|---|---:|---:|---:|---:|---:|
| 1 | 392 | 416 | 0 | 2 | 31 |
| 2 | 389 | 585 | 0 | 2 | 32 |
| 3 | 392 | 718 | 0 | 1 | 28 |
| 4 | 14 | 33 | 0 | 0 | 0 |
| 5 | 201 | 1,117 | 0 | 0 | 32 |
| 6 | 392 | 2,589 | 1,018 | 3 | 248 |
| 7 | 0 | 0 | 0 | 0 | 0 |
| 8 | 392 | 1,750 | 0 | 2 | 97 |
| All eight, deduplicated | **392** | **3,228** | **1,018** | **3** | **269** |

Build 6 supplies the broadest collection of package bodies. Build 8 contributes another **639** FFPs. Build 7 supplies the named texture index, dependency information and shaders. Builds 1–5 provide independent copies and earlier client evidence. The **1,936 missing FFPs** leave 123 named containers with gaps. Examples include `FFRShared.resourceFile` (62 of 245 FFPs), `Icons.resourceFile` (23 of 138) and `Tutorial.resourceFile` (160 of 273). All 152 listed FFPs for `Effects.resourceFile` are present.

## Files and localhost

Preview 2 reconstructs the Unity serialized assets directly from the native FFG graph and FFP byte ranges before handing them to the game's asset parser. All 269 complete reconstructions passed SHA-256 verification. Of these, 265 match the corresponding September asset byte for byte. Preview 2 used the December character-selection, academy NPC and FFREffect bundles. The first two add nine and 29 named container entries respectively. Preview 2 kept the higher-resolution September character textures and uses September bundles where dependencies are missing. The release library records all **94,724** external byte ranges across the 392 graphs. Repeated references can point at the same package.

The [machine-readable catalogue](december/catalogue.json) records the native path, logical container names and availability of every package. Recovered entries include a SHA-256 and the builds where the bytes were verified. In the Windows ZIP the catalogue is served at `/december/catalogue.json`. Prefix each entry's `path` with `/december/` to read its bytes from the same localhost origin as the game. The playable client reads the named UI and portrait ranges directly from these files. The September Unity bundles supply the existing world and gameplay runtime.

The separate **Resource Library** ZIP contains the native package tree, the catalogue, per-container missing IDs, client HTML and JavaScript, recovered WebAssembly engines, cursors and fonts, shaders, decoded media and tables, native overlay indices and per-file SHA-256 checksums. The archived December native engine has no verified standalone localhost boot. To reproduce the full Windows package from this branch, extract the preview 2 Resource Library and pass its folder to `launcher/package-win64.ps1 -DecemberResources <folder>`.

## First playable feature

Run `python scripts/build-december-art.py --verify <resource-library.zip>` to reproduce the index and compare all 862 artwork packages used by it with the source checkout. Omit `--verify` to write the files.

The asset loader resolves 5,620 named December UI paths and 17 pairs of normal and locked Nano portraits. The Monster Card album uses the native custom portrait pack for 74 primary NPC types represented in the playable card table. December portraits have transparency. A separate district image supplies the scenery. The catalogue identifies ten named district backgrounds, including the default. They cover the existing district assignments for 43 of 229 cards. The remaining cards use the inherited backdrop lookup. The recovered December card table supplies NPC and reward data but omits the per-card district field, so historical district assignments still need independent evidence.

![Monster Card album on localhost](screenshots/december-card-album.jpg)

The fork retains the playable Lee Kanker Nano, her three powers and station tuning. It also applies the shared December camera and movement values, including the 50-degree field of view and run speed 6.1. A disposable local save exercises Nano grant, summon, power use, retuning and card rendering.

## Equipment and Frankie

The recovered item overlay maps **985** type/ID pairs to PNG ranges in one native item pack. The inventory uses these ranges for all **954** mappings that have September item definitions. Type and item ID select the art, including appearance-fused equipment. The 31 remaining mappings have art but lack an item definition in the compared tables. All 5,958 items in the Build 8 item catalogue already have matching IDs in the curated server. The release's item overlay CSV lists each mapping and its image checksum.

![Great Dragon Blade and Jade Dragon Blade in the equipment inventory](screenshots/december-equipment.jpg)

Two Build 6 native-data captures identify **Frankie as Nano 42** and request mesh and texture `nano_frankie`. Her tunes are **NOT IN MY HOUSE!** (area snare, skill 17), **COMING THROUGH!** (rocket, skill 36), and **CLEAN SWEEP** (antidote, skill 14). A model-load record reports a group and explicitly records `fullModelExport: false`. Both complete Nano containers match September. Searching the 392 graphs finds ordinary Frankie NPC and Fusion Frankie assets. Across the eight builds and the separate Recovered Models ZIP, 134 distinct GLBs contain 5,810 mesh entries, zero skins, zero animations and no Frankie identifier. Unnamed geometry remains unattributed. The supplemental models archive preserves the geometry and the two native data records for further identification. Frankie is not enabled as a playable Nano in this preview.

## Remaining port work

1. **Nanos and effects.** Match the next candidate across the native Nano properties, model, animation, effects, skills and server grants. Verify acquisition, summon, all tunes and persistence in the real client. The decoded Build 8 XDT and the curated server table contain the same 42 Nano rows and 204 skill rows. Evidence for additional mechanics must therefore come from overlays, client behavior or other build files.
2. **Items and enemies.** Reconcile explicit IDs against the curated September tables and recorded spawn data. The comparison identified 31 icon candidates absent under those item IDs. All 3,319 NPC definitions in the decoded Build 8 table appear identically in the curated September server, which has another 293. All 2,636 mission rows also match. The Build 8 Monster Card table has 36 rows and the curated server has 229. Across 158 table arrays, 115 match in content and order. The release includes a per-array summary and a row-level CSV. Preserve existing behavior when adding substantiated changes.
3. **World and engine.** Compare the 202 shared legacy map names and recovered world edits by object identity. Start native scene loading with a container whose listed dependencies are all present, check the rendered scene against a reference, then expand to other containers. The native boot path and the 1,936 missing FFPs remain separate engineering and recovery tasks.

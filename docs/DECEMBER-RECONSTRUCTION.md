# December reconstruction preview 1

[Download the December prerelease](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.1.0-december.1). Extract the Windows x64 ZIP into its own folder, run **FusionFall Reborn.exe**, and choose **Play**. The launcher starts the game server and WebGL client on loopback. The [September stable release](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.0.1) is available separately.

## What was recovered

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

The [machine-readable catalogue](december/catalogue.json) records the native path, logical container names and availability of every package. Recovered entries include a SHA-256 and the builds where the bytes were verified. In the Windows ZIP the catalogue is served at `/december/catalogue.json`. Prefix each entry's `path` with `/december/` to read its bytes from the same localhost origin as the game. The playable client reads the named UI and portrait ranges directly from these files. The September Unity bundles supply the existing world and gameplay runtime.

The separate **Resource Library** ZIP contains the native package tree, the catalogue, per-container missing IDs, client HTML and JavaScript, recovered WebAssembly engines, cursors and fonts, shaders, decoded media and tables, native overlay indices and per-file SHA-256 checksums. The archived December native engine has no verified standalone localhost boot. To reproduce the full Windows package from this branch, extract the Resource Library and pass its folder to `launcher/package-win64.ps1 -DecemberResources <folder>`.

## First playable feature

Run `python scripts/build-december-art.py --verify <resource-library.zip>` to reproduce the index and compare all 861 native packages used by it with the source checkout. Omit `--verify` to write the files.

The asset loader resolves 5,620 named December UI paths and 17 pairs of normal and locked Nano portraits. The Monster Card album uses the native custom portrait pack for 74 primary NPC types represented in the playable card table. December portraits have transparency. A separate district image supplies the scenery. The catalogue identifies ten named district backgrounds, including the default. They cover the existing district assignments for 43 of 229 cards. The remaining cards use the inherited backdrop lookup. The recovered December card table supplies NPC and reward data but omits the per-card district field, so historical district assignments still need independent evidence.

![Monster Card album on localhost](screenshots/december-card-album.jpg)

The fork retains the playable Lee Kanker Nano, her three powers and station tuning. It also applies the shared December camera and movement values, including the 50-degree field of view and run speed 6.1. A disposable local save exercises Nano grant, summon, power use, retuning and card rendering.

## Remaining port work

1. **Nanos and effects.** Match the next candidate across the native Nano properties, model, animation, effects, skills and server grants. Verify acquisition, summon, all tunes and persistence in the real client. The decoded Build 8 XDT and the curated server table contain the same 42 Nano rows and 204 skill rows. Evidence for additional mechanics must therefore come from overlays, client behavior or other build files.
2. **Items and enemies.** Reconcile explicit IDs against the curated September tables and recorded spawn data. The comparison identified 31 icon candidates absent under those item IDs. All 3,319 NPC definitions in the decoded Build 8 table appear identically in the curated September server, which has another 293. All 2,636 mission rows also match. The Build 8 Monster Card table has 36 rows and the curated server has 229. Across 158 table arrays, 115 match in content and order. The release includes a per-array summary and a row-level CSV. Preserve existing behavior when adding substantiated changes.
3. **World and engine.** Compare the 202 shared legacy map names and recovered world edits by object identity. Start native scene loading with a container whose listed dependencies are all present, check the rendered scene against a reference, then expand to other containers. The native boot path and the 1,936 missing FFPs remain separate engineering and recovery tasks.

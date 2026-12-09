# December compared with September

The Windows [December preview](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.1.0-december.2) is playable on localhost. The original December engine was a different client. This fork uses the September runtime and server, with a December package reader, selected native containers, equipment and UI artwork, Nano support and control settings. The companion analysis ZIP contains the file-level lists behind this report.

## Native packages and engine

The eight builds supply 4,641 distinct package bodies out of 6,577 catalogue entries. They include all 392 FFG manifests, 3,228 of 5,164 external FFP payloads, all 1,018 UI packages and all three custom packs. Build 6 supplies 4,002 package bodies. Build 8 adds 639 FFPs beyond Build 6. Build 7 contributes catalogues, shaders and asset evidence. The [build report](DECEMBER-RECONSTRUCTION.md) gives the numbers for each build.

We parsed all 392 native graph object tables, including the metadata in graphs with unavailable payloads. They contain 1,871,224 object records and 27,525 distinct logical asset names. The graphs refer to 94,724 external ranges, each now mapped to its package, byte offset, size, Unity class and object ID. The range counts include repeated references.

| External range class | References |
|---|---:|
| Mesh | 58,956 |
| Texture2D | 13,248 |
| AudioClip | 13,014 |
| AnimationClip | 9,297 |
| TerrainData | 170 |
| TextAsset | 25 |
| Numeric classes 128 and 152 | 14 |

The reader reconstructed 269 complete serialized containers. Of those, 265 are byte-identical to September. Four differ. Preview 2 loads December's character-selection, academy NPC and FFREffect containers. Character selection grows from 237,017 to 240,309 Unity objects. FFRAcademyNpcs grows from 8,903 to 8,932. FFREffect changes bytes while keeping the same 298 objects and named keys. The fourth, CharTexture, is 31,302,517 bytes in December versus 65,717,109 in September. The playable fork retains September's higher-resolution character textures. The handoff counted 1,652 lower-resolution December texture references across character, wearable and vehicle assets. A missing FFP prevents full assembly of 123 other containers.

## Named asset additions

Across all 392 comparable directories, **91 named asset keys occur only in December**. Another 58 September keys are absent from the corresponding December directories. Absence under an old key does not prove the underlying asset disappeared. The attached CSV lists every key in both directions.

| December container | New keys | Examples |
|---|---:|---|
| FFRAcademyWearables | 34 | Bio Triage shirt, Bleak Spirit pieces, Heavy Bello slacks, male and female wearable meshes and their textures |
| FFRAcademyNpcs | 29 | Kumari Admiral, Alpha Whale, Providence helmet, PPG, Ben 10, Dexter, Generator Rex, Adventure Time and Sym-Bionic Titan racing sets, Rath fan pieces |
| CharacterSelection | 9 | Five female shoe meshes and four female head variants |
| FFRGui | 9 | Battery icon, battery top plate, battery user icon, two stats buttons and general item icons 944–947 |
| FFRAvatar | 6 | Male face 006 and female faces 006/007 with A/B variants |
| FFRSound | 4 | Battery charge, success and two failure sounds |

## Nanos and effects

- **Lee Kanker, ID 41.** The playable fork supports her recovered portraits, three tunes, authored animation aliases and four effect definitions. The real-client test covers grant, summon, tune, power effects and persistence.
- **Frankie, ID 42.** Two targeted native captures identify the mesh and texture as `nano_frankie`. Her portrait pair uses icon number 43. Her recorded tunes are **NOT IN MY HOUSE!** (area snare, skill 17), **COMING THROUGH!** (rocket, skill 36) and **CLEAN SWEEP** (antidote, skill 14). Four Frankie-named effect records survive. The native-load record reports a group for ID 42, with `fullModelExport: false`. An acquisition mission is unconfirmed.
- **Model search.** Nano and FutureNano have all 266 and 20 of their respective FFP dependencies and reconstruct identically to September. Other December graphs identify the ordinary Frankie NPC and Fusion Frankie. Across all eight builds and the separate Recovered Models archive, 134 distinct GLBs contain 5,810 mesh entries and 2,806 distinct position/index shapes. No GLB declares a skeleton, animation or Frankie identity. There are 373 entries with custom joint/weight attributes, representing 76 distinct shapes. Front and side views of the closest weighted humanoids did not establish a match to Frankie's high hair tuft, long side fringe, jacket and proportions. Unnamed geometry could still be part of her model. The gallery and mesh-to-file index are included for further comparison.
- **Other Nano and weapon effects.** The recovered effects overlay has 38 definitions. The handoff identifies one Blossom effect, four Lee, four Frankie and 29 weapon/battery variants. Named weapon families include Singularity Smashers, Chrono Carbine, C.O.M.E.B.A.C.K., Cactus Cutter and Subsonic Slicer. An effect name alone does not establish a weapon's stats, model binding or drop source.

## Equipment, UI and cards

- **985 December item icon mappings.** The fork reads their original PNG ranges directly. **954** link to existing server items. **31** have no corresponding item definition: 12 weapons, five vehicles and 14 clothing/accessory IDs. Every one of the 5,958 Build 8 catalogue items already has its ID in the corresponding September item table. The packaged game was visually checked with both Dragon Blade icons in the inventory.
- **UI packs.** All bytes of the 1,018 packs parse as **5,984 WebP images**. The index assigns paths or item identifiers to 5,884 ranges. The final 100 have known locations and lengths. The three custom packs are exactly **34 Nano PNGs, 985 equipment PNGs and 43 Monster Card PNGs**. They contain no separate mesh data.
- **UI additions.** The handoff's normalized atlas comparison reports 667 additional FFRGui names, including 274 MK, 274 MKB, 22 costume, 14 weapon, 11 general-item, five vehicle, four skill, 15 timed-event, eight stamp, 24 effect-sprite, two legendary-frame, two Nano and 12 other names. These are atlas names and can overlap with the nine named FFRGui container additions.
- **Monster Cards.** A December overlay associates 401 NPC types with 43 portrait images. The fork uses recovered portraits for 74 primary card NPC types. Ten named December district backgrounds cover the inherited assignments of 43 cards. The visual test compared three displayed backgrounds to their source bytes and checked locked and unlocked coloration. Historical per-card district assignments remain unresolved. Build 8's raw XDT contains 36 card definitions, compared with 229 curated in September. All 36 overlapping rows differ in required kills. One also changes the NPC variants. For example, the first non-placeholder comparison gives 1,000 kills in December and 250 in the curated version. The fork retains the 229-card system.

## Tables, world and spawns

- **158 XDT arrays compared.** 115 match exactly in values and ordering. All 42 Nano rows, 204 skill rows and 2,636 mission rows match. Frankie's native overlay is separate from these tables. All 3,319 December NPC definitions match corresponding rows in September, which adds 293. The two release CSVs document all arrays and all measured differences.
- **Item-table changes.** For 722 shared weapon rows and 46 shared head rows, the only differing field is `m_iHealthRat`. The December rows lack the field. Among 84 vehicle rows, 80 differ only in that field and four also differ in rarity. The release records field-level differences to distinguish schema changes from new equipment.
- **Named NPC placements.** December's 2,811 NPC placements share 2,794 placements with the 2,809-entry September file when comparing NPC type, map, position and angle. Seventeen placements occur only in December and 15 only in September. Three NPC types appear in the December placement set but not September's: **Mandroid M-80 (772), Ranger Edanur (3317), and Numbuh 818 (3318)**. All three already have NPC definitions in September. The report lists their exact placements.
- **Enemies and groups.** The decoded December file contains 6,861 individual mob entries and 385 group entries. September has 9,032 and 784. Only 31 individual placements match exactly by type, map and position, and no group-leader placements do. These files describe substantially different layouts. A wholesale replacement would remove September encounters. The placement CSV treats group leaders separately and does not infer encounter balance from coordinates.
- **World edits.** The handoff lists 202 shared legacy map names. Four readable December map overlays cover `08_07`, `14_02`, `12_03` and `07_08`. Map 08_07 has 33 edits on each side with differences in their content; grass, splat and hidden data match. Map 12_03 has two object edits against six and differs in environment settings. Maps 14_02 and 07_08 have zero December object edits against three and one. These overlays remain evidence for selective porting.

## Larger mechanics visible in client evidence

The handoff identifies these capabilities in client code, settings, shaders or UI symbols. They are leads for later gameplay ports. The evidence does not demonstrate complete end-to-end behavior for every feature.

| Area | December evidence | Preview status |
|---|---|---|
| Winter world | Snow coverage on ground, roofs and vegetation; frozen water and walkable ice; footprints and snow footsteps | Separate terrain, collision, audio and rendering verification required |
| Inventory and items | Legendary frames, item notes/display metadata, five-slot bag expansions, data-driven equipment layout and face/head reveal rules | Recovered item artwork active; expansion and related server state unverified |
| World interactions and shops | Shiny/Coco egg display and pickup hooks; reopening an existing player store | Acquisition, persistence and authoritative behavior unverified |
| Combat and rendering | Separate effect colors, spinning hit reactions, catch recoil, procedural material controls and additional player/combat state synchronization | Native effects resource loads; individual mechanics unverified |
| Movement and camera | Dynamic camera/movement tuning, speed/jump overrides, mouse lock, additional launch, slide and wall-jump parameters | Shared captured defaults ported. FOV 45→50, run speed 6.5→6.1, default camera distance 7→6.4 |
| Desktop settings | Glow and soft vegetation enabled in fresh profiles, shadow detail set to all characters, MSAA 2→4 | Documented separately from the active shared movement/camera changes |
| Engine and UI | Native WebAssembly core, native resource graph and bulk loader, declarative rendered UI, server-driven screen subscriptions and administrative player-search/view hooks | Local graph/FFP reconstruction implemented; original native client boot remains unverified |
| Presentation hints | Achievements, My Titles, timed events, MK/MKB art and additional action/loading labels | Labels and assets are insufficient to claim completed gameplay systems |

For a world-population port, the 17 December-only NPC placements provide a starting point with verifiable names and coordinates. The battery system has matching UI and sound assets, but still needs authoritative charge and failure rules. For Frankie, the remaining dependency is a model-to-geometry binding with a usable skeleton, materials and animation data.

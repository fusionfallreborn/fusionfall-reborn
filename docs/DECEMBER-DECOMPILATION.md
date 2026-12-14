# FusionFall Reborn — December WebAssembly Client Decompilation & Technical Architecture

> **Decompilation Status (Recovery v2 · 13 December 2026):** **14,567 / 14,623** defined functions (**99.62%**) recovered as Ghidra 12 C pseudocode · **14,623 / 14,623** (**100%**) in WAT, WABT `.dcmp`, and `wasm2c` C for both executable variants · **6 / 6** Build 7 changed instruction sequences in Ghidra C · **56 / 56** remaining functions backed by address-verified Ghidra disassembly · **6 / 6** captured WASM modules and JavaScript hosts reassembled **bit-for-bit** matching original byte lengths and SHA-256 checksums.

---

## 1. What This Decompilation Project Is (and How It Fits Into the Repo)

In addition to shipping a playable offline/browser game and the 5 recovered Content Editors, **FusionFall Reborn is an open-source client decompilation and reverse-engineering project** preserving and documenting the captured December WebAssembly (`wasm32` + `SIMD128`) + WebGL2 client inside [`decomp/december/`](../decomp/december/).

This repository keeps three distinct layers clearly separated so researchers, modders, and players never confuse them:

| Repository Layer | Path | What It Is |
| :--- | :--- | :--- |
| **1. Decompiled December Client Source (Recovery v2)** | [`decomp/december/`](../decomp/december/) | Full static decompilation, cross-build diffs, call graphs, 1,088 topic registrations, 207 GLSL shaders, readable JS host shells, 10 Ghidra Java scripts, offline Node/WASM verification fixtures, interactive offline browser (`index.html`), and bit-exact WAT reassembly (`rebuild/rebuild.py`). |
| **2. Clean-Room MIT C++20 / WASM SIMD128 Engine** | [`engine/`](../engine/) | Independent, MIT-licensed 15-unit C++20 core (`142.5 KiB` `ffr-core.wasm` + Native Win64 OpenGL 3.3 target) powering the playable localhost release in `game/`. |
| **3. Playable Localhost Client, Server & Raw Captures** | [`game/`](../game/), [`server/`](../server/), [`captures/december/`](../captures/december/) | The playable September+December hybrid client, OpenFusion C++17 server fork, 393 UnityWeb bundles, and the original untouched binary WASM/shader/GPU captures. |

### Honest Scope & Preservation Limits
- **This is a recovery of compiled behavior and machine code**, not the original authoring repository. Original developer filenames, local variable names, source comments, build scripts, and external Web Workers absent from the browser captures cannot be reconstructed verbatim.
- **No live server, account, or encryption was bypassed.** All verification was performed offline via static analysis, WABT/Ghidra inspection, and isolated WebAssembly test harnesses with inert host imports. Sealed `FFS3` payloads (which require server-issued session keys) remain untouched ciphertext.
- **Standalone native compilation of `translated/*.c` is not turnkey.** The `wasm2c` C files faithfully represent all 14,623 functions per build, but compiling them externally requires the WABT `wasm2c` runtime, SIMD128 intrinsics, and implementations of all 152 JavaScript host imports.

---

## 2. Captured Binaries, Module Anatomy & Cross-Build Diff

Three distinct `ffr-wasm-module-1` binaries and three `25.4 MB` JavaScript host bundles (each embedding one of those WASM binaries as inline Base64) were captured in [`captures/december/wasm/`](../captures/december/wasm/) and reproduced bit-for-bit by [`decomp/december/rebuild/rebuild.py`](../decomp/december/rebuild/rebuild.py):

### Captured WASM Modules & JS Host Shells (`rebuild/manifest.json`)

| Artifact | Tag / Capture | Exact Size (Bytes) | SHA-256 | Executable Relationship |
| :--- | :--- | ---: | :--- | :--- |
| **Primary WASM** | `build-05-36-7fdb7a35` (`05:36`) | `18,560,999` | `dfefe63d0cfb606693c1c0f8fa82179569f4208bb03601d8dd0db93ef6d61d22` | Primary Ghidra 12 target; standard WASM sections only (no custom notice section). |
| **Timestamped WASM** | `build-04-49-65d6b7b6` (`04:49`) | `18,566,855` | `019e4006092375cbbf16ab2478c653991c960ec0e7b1195691e802f8e564e6ea` | **Identical executable sections to `05:36`.** Two identical `ffreborn.notice` custom sections (prepended immediately after the 8-byte WASM header and appended at EOF) account for all `5,856` extra bytes. |
| **Build 7 WASM** | `build-7-390afcb1` (`Build 7`) | `18,567,424` | `390afcb1c0f166cac61cc4bce4cad56b84a1b6f4645ebe0c96f862d64c057225` | Distinct code, globals, exports, data-count, and data sections (+ `notice2.bin` custom sections). |
| **Host `main`** | `main.application.js` | `25,398,225` | `fe2dbc58a9eeeeb339bdfc34336f940b6b1c5c8a19fbe655d2b38187de6602d7` | Embeds `04:49` WASM (index `1`) as inline Base64. |
| **Host `buildc`** | `buildc.application.js` | `25,401,133` | `34eb5bd36fb1df55bf3ccaab8f05a5149572a51cffb8946833c783f0c9f44027` | Embeds `04:49` WASM (index `1`) as inline Base64. |
| **Host `build7`** | `build7.application.js` | `25,397,932` | `625e7fc6d9d2a2563c6a6a0ad51e1a0796230938594a5462b945457ae4bcee4b` | Embeds `Build 7` WASM (index `2`) as inline Base64. |

> *Note:* Capture timestamps (`05:36`, `04:49`, `Build 7`) are capture labels and do not by themselves prove original release chronology.

### Function Indexing & the Four Address Spaces

Every document, CSV, and link in `decomp/december/` identifies functions by their **zero-based WebAssembly function index**:
- **`F0` – `F151` (`152` functions):** Imported JavaScript host functions provided by the browser shell (WebGL2 calls, Web Audio API bridge, timers, input, networking, IndexedDB/storage, and memory/UTF-8 helpers).
- **`F152` – `F14774` (`14,623` functions):** Defined functions inside the WASM module's code section.

When cross-referencing tools, keep the four distinct coordinate systems separate:
1. **WASM Function Index** (`F2235`) — canonical ID used in the offline reader (`index.html#2235`), `SYSTEMS.md`, and all CSVs.
2. **WASM File Offset** (`0x2554ba`) — raw byte offset inside the `05:36` `.wasm` binary.
3. **Ghidra Address** (`0x802554ba`) — mapped code address inside `December-annotated.gzf` (press `G` in Ghidra CodeBrowser). **Never apply the `05:36` `Labels.tsv` addresses to Build 7.**
4. **Indirect Table Slot** (`analysis/function-table.csv`, `14,888` entries) — runtime `call_indirect` dispatch index used by C++ virtual tables, callbacks, and topic registries.

### Cross-Build Comparison (`05:36` vs `Build 7` across 14,623 Defined Functions)

| Classification | Function Count | Details |
| :--- | ---: | :--- |
| **Byte-for-byte identical body** | `6,601` | Exact opcode and immediate match at the same index. |
| **Integer constant / memory-offset shift only** | `8,013` | Decoded instruction sequence matches after masking `i32` constants and static memory/data relocations (note: static data changes can still alter runtime values). |
| **Vector (`v128.const`) constant shift** | `3` | `F11284`, `F13154`, `F14180` — diffs archived in `decomp/december/analysis/changes/`. |
| **Changed instruction sequences** | `6` | **`F1568`**, **`F2569`**, **`F2589`**, **`F2590`**, **`F3724`**, **`F13723`** — all 6 have Ghidra C for both builds (`engine/ghidra/build7-F*.c`) and aligned diffs in `analysis/changes/`. |

---

## 3. Repository Tour (`decomp/december/`) & Worked Example

### Directory Layout

| Path inside `decomp/december/` | Contents & Purpose |
| :--- | :--- |
| [`index.html`](../decomp/december/index.html) & `reader/` | Self-contained offline web browser for all `14,623` functions. Filter by Ghidra status, newly recovered listings, Build 7 instruction diffs, or tested functions; navigate callers/callees and jump directly via URL hash (e.g. `index.html#2235`). |
| [`HANDOFF.md`](../decomp/december/HANDOFF.md) | Portable analyst handoff guide: coverage tables, worked navigation, Ghidra 12 workflow, 10 Java script references, and how to resume unfinished passes. |
| [`FINDINGS.md`](../decomp/december/FINDINGS.md) | Deep initial technical analysis covering movement/slopes, ice noise divergence, spatial audio, WebGL2 UI batching, MSAA/screen filters, and SIMD128 counts. |
| [`RECOVERY-V2.md`](../decomp/december/RECOVERY-V2.md) | Recovery v2 status report documenting the `14,567 / 14,623` Ghidra pass, verified rules/slope/audio/asset tests, and GZF validation. |
| [`WINTER-FOX-FINDINGS.md`](../decomp/december/WINTER-FOX-FINDINGS.md) | Binary forensic report on the December wearables archive (`41` FFP1, `23` sealed FFS3, `63` absent packs) and exact byte offsets proving why Winter Fox meshes/textures remain sealed/absent. |
| [`PAYLOAD-ANALYSIS.md`](../decomp/december/PAYLOAD-ANALYSIS.md) | Structural analysis of the stock bootstrap (`ntg47r.js` ChaCha20 wrapper) and `FFS3` `698`-byte outer notice + `51 AC E4 73` boundary across `1,084` distinct bodies. |
| [`pipeline/`](../decomp/december/pipeline/) & `checks/` | Full Python/Node decompilation, indexing, cross-build diffing, v2 reader generation, and isolated WASM verification harnesses (`wasm-mesh.cjs`, `pixel.cjs`, `b7mesh.cjs`, `b7pixels.cjs`, `compare-rules*.cjs`, `v4build.py`, etc.) plus final verification logs. |
| [`wearables/`](../decomp/december/wearables/) | Blender 5.1 outfit armatures (`Outfit-skeletons.blend`), Khronos-validated combined male Bio Triage GLB (`Biotriage-male.glb`), `Outfits.csv`, `Packs.csv`, `hierarchies.json`, and wearable/rig extraction scripts (`export_wearables.py`, `rigs.py`, `scene.py`, `biotriage.py`). |
| `engine/ghidra/` | Primary Ghidra C pseudocode grouped by hundreds (`001.c` .. `147.c`; `14,567` functions: `13,991` clean + `576` with decompiler warnings) plus all 6 Build 7 changed-sequence C files (`build7-F1568.c`, `build7-F2569.c`, `build7-F2589.c`, `build7-F2590.c`, `build7-F3724.c`, `build7-F13723.c`). |
| `engine/main/` & `engine/build7/` | Complete WABT `wasm-decompile` (`.dcmp`) high-level listings for all `14,623` functions in both executable variants. |
| `translated/` & `translated7/` | Complete `wasm2c` generated C source (`engine_*.c` / `engine7_*.c`) and headers for all `14,623` functions in both executable variants. |
| `rebuild/` | `main.wat.gz` (`13.14 MiB`, decompresses to `185.12 MiB`) and `build7.wat.gz` (`13.14 MiB`, decompresses to `185.09 MiB`), `notice1.bin`, `notice2.bin`, `*.js.in` host templates, `manifest.json`, and `rebuild.py` (transparently handles `.wat` or `.wat.gz`). |
| `host/` & `shaders/` | Three pretty-printed JavaScript host shells (`main`, `buildc`, `build7`) and all `207` GLSL ES 3.00 shaders (`001`–`207`). |
| `analysis/` | `functions.csv` (`29` columns per function), [`SYSTEMS.md`](../decomp/december/analysis/SYSTEMS.md) (`1,088` topic registrations across `83` groups), `topic-registry.csv`, `direct-calls.csv` (`66,562` edges), `function-table.csv` (`14,888` indirect slots), `remaining.csv` (`56` Ghidra gaps), `new-ghidra.csv` (`209` v2 recoveries), `ghidra-assembly/` (`62` gzipped contiguous disassembly listings), `changes/` (`9` aligned Build 7 diffs), offline tests (`rules.cjs`, `check-rules.cjs`, `audio-check.cjs`, `slope-check.cjs`), asset parity CSVs (`mesh-parity.csv`, `texture-parity.csv`, `rgba-comparison.csv`, `build-asset-checks.csv`), wearable audits (`December-items.csv`, `Mesh-recovery-audit.csv`, `Rig-comparison.csv`), and `export_academy_verified.py`. |
| `ghidra/` | `Labels.tsv` (primary `05:36` symbol table), `DecemberLabels.java`, and all `10` Java headless analysis scripts under `ghidra/scripts/`. |

### Worked Navigation Example — `F2235` (Unity Compressed Mesh Reader)
Looking up row `2235` in `analysis/functions.csv` (or opening `decomp/december/index.html#2235`) connects every representation immediately:
- **WASM file offset (`05:36`):** `0x2554ba` → **Ghidra address:** `0x802554ba`
- **Ghidra C pseudocode:** `engine/ghidra/022.c` line `6907` (flagged with a Ghidra decompiler warning → cross-check against WAT!)
- **WABT `.dcmp`:** `engine/main/022.dcmp` line `6185`
- **WAT instruction text:** `main.wat` line `1,020,241`
- **`wasm2c` C:** `translated/engine_0.c` line `139,059` (`05:36`) and `translated7/engine7_0.c` line `141,169` (`Build 7`)
- **Independent verification:** `analysis/mesh-parity.csv` (`2,123 / 2,123` complete meshes matched) and `analysis/build-asset-checks.csv` (byte-identical output streams across `05:36` and `Build 7`).

### Portable Release Archives (`decomp-december-v2`)
Heavy binary/packed companion archives that do not belong unpacked in Git are attached to the dedicated **[`decomp-december-v2` GitHub Release](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/decomp-december-v2)**:

| Release Archive | Size | SHA-256 | Purpose |
| :--- | ---: | :--- | :--- |
| `December-client-source-v2.zip` | `250.66 MiB` | `9cf99f0d6f04c946ce605e4c614a5c03a8eeac503b62a9f7857db03a27bf7315` | Single-download bundle of the entire `December/` tree (with uncompressed `main.wat` and `build7.wat`; expands to `1.46 GiB`). |
| `December-annotated.gzf` | `26.67 MiB` | `fca5381206be946cc761d6def73be6eabdc939d198ae4d9623fa8cef8889a64f` | Packed Ghidra 12.0 primary program (`05:36`) pre-annotated with `1,212` comments and `1,210` readable names. |
| `Academy-Wearables-verified.zip` | `8.43 MiB` | `af40005bcce7bb5cb77aed258df2235c67e0f20bf9f4d4445e182b8b5889793c` | `90` Khronos-validated GLBs, `2,123` OBJ meshes (`68,372` tris), `136` PNG textures, and `122` animation clips verified against client decoders. |
| `Winter-Fox-evidence.zip` | `0.18 MiB` | `9ff0b5a31552413e2d61dce8d29136733a2d7c9341c29229d29098015fe9df08` | `27` retained prefix records, `18` Khronos-validated transform trees, `7` first-block DXT1 PNGs, `2` usable male Bio Triage GLBs, and Ghidra listings. |
| `FFRAcademyWearables-December-Encrypted.zip` | `4.74 MiB` | `54ef1bd721f5a09500c1da8e83ad7af08e8442fbe648d5e7896f783fbdf64ff1` | Exact verified input bundle (`41` readable `FFP1` + `24` sealed `FFS3` + `FFG1` graph) consumed by `analysis/export_academy_verified.py` and `wearables/scripts/export_wearables.py`. |

---

## 4. How the December WASM Client Works In Depth

Below is a technical breakdown of how the decompiled December client operates internally, synthesized directly from Ghidra C, decoded WAT instructions, GLSL shaders, host JavaScript, and isolated WASM execution fixtures.

### 4.1 Startup, JS-WASM Host Bridge & Topic Dispatch (`1,088` Registrations / `83` Groups)

```text
Browser Page loads <host>.application.js (~25.4 MiB)
  ├─ 1. Decodes inline Base64 payload -> ~18.56 MiB WASM module (152 imports, 14,623 funcs)
  ├─ 2. Instantiates WASM with 152 JS host imports (F0..F151):
  │     WebGL2 context & buffer/shader wrappers, Web Audio API nodes & AudioParam ramps,
  │     IndexedDB / local cache, WebSocket / HTTP bridge, timers, input & UTF-8 heap marshaling
  ├─ 3. Runs WASM initializer F152 & host startup/registration hub F2274
  ├─ 4. Populates the 14,888-slot indirect function table (funcref) & 1,088 named topic handlers
  │     spanning 83 subsystem namespaces (analysis/SYSTEMS.md + analysis/topic-registry.csv)
  └─ 5. Enters main frame loop (`loop` / `engine`) driving world simulation, UI batching & WebGL2
```

The `1,088` registered topic operations (catalogued with function indices in [`decomp/december/analysis/SYSTEMS.md`](../decomp/december/analysis/SYSTEMS.md)) map out the entire client architecture across `83` domains:
- **Rendering, Shaders & Scene (`350+` handlers):** `ui` (`126`), `s3d` (`98`), `fx` (`50`), `toon` (`32`), `gl` (`9`), `scene` (`9`), `preview` (`9`), `text` (`14`), `textures` (`4`), `mdlsrc`/`mshsrc`/`texsrc`/`tblsrc`/`sndsrc` (`16`).
- **World, Navigation & Entities (`270+` handlers):** `world` (`113`), `avatar` (`76`), `map` (`27`), `npc` (`24`), `bundles` (`18`), `tutorial` (`15`), `nano` (`11`), `cooltime` (`11`), `mapaudio` (`7`), `hitfeel` (`6`), `audiogate` (`4`), `timescale` (`4`).
- **Gameplay Data & State (`350+` handlers):** `data.item-data` (`54`), `data.npc-data` (`27`), `data.mission-data` (`23`), `data.avatar-recipe` (`17`), `data.transport-data` (`15`), `data.nano-data` (`13`), `data.help-data` (`12`), `data.inventory` (`11`), `data.dye` (`11`), `data.stall-state` (`11`), `data.stall-registry` (`9`), `data.collection-data` (`10`), `data.creation-data` (`10`), `data.enchant` (`10`), `data.monstercard-data` (`10`), `data.warp-data` (`10`), `data.ui-channel` (`8`), `data.menuchat-data` (`7`), `data.worldname` (`7`), `data.zonelevels` (`7`), `data.buddies` (`6`), `data.dismantle` (`6`), `data.combat-data` (`5`), `data.fmboost` (`5`), plus `backend` (`13`), `session` (`8`), `store` (`5`), `conn` (`3`), `crypto` (`2`), `net` (`1`).

Across the primary build, `analysis/direct-calls.csv` captures **`66,562` direct caller→callee edges** (with call-site counts), providing a complete static call graph alongside the `14,888` indirect dispatch targets in `analysis/function-table.csv`.

---

### 4.2 Movement, Terrain Heightfields, Collision & Build 7 Downhill Slide

Movement and collision live primarily in `F13723`–`F13731`, backed by terrain samplers `F3697` / `F3838` / `F2751`, geometry pushout `F3703`, and the settings initializer `F1567` / `F1568`.

#### Substepping, Terrain Sampling & Collision Resolution
1. **Quarter-unit substepping (`F13724`):** When collision geometry is present, any nonzero horizontal displacement of length $D$ is subdivided into $\max(1, \lceil 4D \rceil)$ equal substeps (e.g., a `0.60`-unit move runs as three `0.20`-unit substeps), preventing tunneling through thin walls. When no collision object is present, it takes a single step. World queries negate the first horizontal coordinate (`X` sign inversion between client space and world terrain space).
2. **Terrain cell & patch lookup (`F3697` → `F3838` → `F2751`):** `F3697` computes `floor(x / 512)` and `floor(z / 512)` to index a `32 × 32` cell grid and locate the covering height patch. `F3838` passes the patch to `F2751`, whose fallback path bilinearly interpolates four signed 16-bit height samples, multiplies by `verticalScale / 32,766`, and adds `baseHeight`.
3. **Geometry pushout (`F3703`):** Enforces a **`0.35`** horizontal player radius against 32-unit spatial collision cells (searched with a `±0.36` margin) using up to **3 resolution passes** per call; `F13724` may retry after adjusting direction.
4. **Step-up, headroom & intermediate support:**
   - **Step-up (`F13724`):** In its grounded/step state, probes upward by **`0.24`** units and accepts the ledge only if a second collision check at that raised height passes.
   - **Headroom clearance (`F13728`):** Probes a vertical cylinder from **`Y + 0.36`** to **`Y + 1.65`** at radius **`0.05`**; if the destination is obstructed while the previous position was clear, it reverts all three coordinates `(X, Y, Z)`.
   - **Intermediate step floor (`F13729`):** Between substeps in the alternate state, raises `Y` to the higher valid terrain or support height (never lowers `Y`).

#### Steep-Slope Enforcement (`50°`) & The Build 7 Downhill Slide Branch
`F1567` / `F1568` expose and initialize the client's movement/camera settings block (distinct from the host JS defaults that list `1.05` slope tangent and `6.5` easing):
- Offset **`+32`**: Camera FOV default = **`50.0`**.
- Offset **`+344`**: Steep-slope angle limit = **`50°`**, giving a gradient cutoff of $\tan(50^\circ) \approx 1.1917536$.
- Offset **`+352`** *(Build 7 only)*: Extra `f64` field initialized to **`2.0`** inside Build 7's `F1568`.

Slope evaluation proceeds as follows:
1. **`F13730` (5-point finite-difference gradient):** Samples terrain height at `(x, z)` and four neighbors `±0.25` units along each horizontal axis (returning `-1` if any sample is missing). Each partial derivative is $2 \cdot (h_+ - h_-)$, producing gradient magnitude (steepness) and a unit vector pointing **uphill**.
2. **`F13727` (uphill rejection & sideways preservation):** Checks both gradient steepness (`> tan(50°)`) and vertical rise above current `Y` (tolerance `0.01` in one state, or `0.01 + stepLen * tan(50°)` in the other). If too steep, it strips the uphill projection from the attempted velocity (preserving sideways sliding along the ridge), re-samples the revised position, and restores the prior horizontal position if that also fails.
3. **Build 7 downhill push (`F13723` lines `3511–3538` and `3567–3575` in `engine/ghidra/build7-F13723.c`):** Inside a gated branch absent from `05:36`, Build 7 re-queries the terrain gradient via `F13730`, negates the unit uphill vector to point **downhill**, accounts for the `X`-axis sign inversion, and multiplies the two horizontal motion components by the `+352` setting (`2.0`). Verified directly in **`analysis/slope-check.cjs`** using the actual `F13730` and `F1577` WASM instruction bodies: a planar gradient of `1.19` stays below cutoff, `1.20` triggers the branch, and a `(3, 4)` gradient produces `(1.2, -1.6)` (magnitude `2.0`).

#### Run Speed (`F13726`) & Jump Velocity (`F13731`) Evaluation Order
- **Run speed (`F13726`):** Starts from a populated tuning entry → else positive local override → else **`6.1`** default. If a secondary movement state is active, raises the base to $\max(\text{base}, \text{secondary} / 100)$. Next adds `modifier[1] / 100`, subtracts `modifier[8] / 100`, clamps at `>= 0`, and finally multiplies by `intScale / 1000` (treating both `0` and `1000` as identity `1.0`).
- **Jump velocity (`F13731`):** Uses a **`5.55`** default and adds `modifier[3] / 100` only when the secondary state is inactive (table lookups handled via `F13051`).

---

### 4.3 Frozen Water & Ice: Why Visual Ice & CPU Physics Diverge at Shorelines

The client drives both visual frozen water and physical water-vs-ice surface classification from a shared two-octave procedural noise field (`F3625` creates a `256 × 256` RGBA texture and saves the first byte of every 4-byte texel into a `65,536`-byte CPU array; `F3711` samples it with wrapping, half-texel offsets, and bilinear interpolation):
- **Shared noise formula:** $N = 0.75 \cdot \text{noise}(u, v) + 0.25 \cdot \text{noise}(4.3u + 0.21,\; 4.3v + 0.21)$.
- Let $T = 1 - \text{coverage}$ and $Z = \text{edgeWidth}$.

Despite sharing the exact noise calculation, the three consumers apply **three different thresholds**:

| Consumer | Function / Shader | Threshold Behavior |
| :--- | :--- | :--- |
| **CPU Physics Classification** | `F3711` (read by `F13621` / `F13623`) | Clears the water flag (treats surface as solid ice) **only when $N > T + 0.3Z$** (strict `>`; equality remains water). Reads the raw edge-width setting directly. |
| **Water Fragment Shader** | `shaders/080` | Smoothly blends visual ice from **`T − Z` to `T + Z`**, scaled by ice effect strength (`F3626` clamps shader edge width to `>= 0.002`). |
| **Water Vertex Shader** | `shaders/079` | Suppresses wave vertex displacement progressively from **`T − 3Z` to `T`**, scaled by effect strength. |

**Consequence:** At full effect strength with any positive edge width $Z$:
- At $N = T$, water waves are already fully suppressed and the pixel shader is **50%** blended to ice, yet the CPU still classifies the surface as **water**.
- Right at the CPU ice transition ($N = T + 0.3Z$), the fragment shader has already blended to **~71.8% solid ice** visually—explaining why shoreline ice can look solid before physical ice footing activates.

---

### 4.4 Spatial Audio Engine, Voice Hysteresis & Build 7 Loop Volume Scaling

Audio scheduling and spatial attenuation split cleanly between WASM logic (`F2569`, `F2589`, `F2590`, `F2595`, `F2601`, `F2603`, `F3724`) and the host Web Audio bridge (starting around byte offsets `86,220` and `86,727` in `main.application.js`):

1. **Two-tier distance path (`F2595`):**
   - **Distance `< 3` units:** Uses a lightweight **gain-only** Web Audio node with gain $\text{baseGain} / (1 + 0.1 \cdot (\max(d, 1) - 1))$.
   - **Distance `>= 3` units:** Allocates a Web Audio **`PannerNode`** configured with inverse-distance attenuation (`refDistance = 1`, `rolloffFactor = 0.1`). The two attenuation curves meet seamlessly at `d = 3`.
2. **Listener teleport snap & smoothing (`F2603`):** Forces an immediate update on first tick and snaps instantaneously whenever squared listener displacement exceeds **`2,500`** (**`> 50` units**). Normal movement ramps AudioParams over **`60 ms`** (listener and moving panners) or uses a **`20 ms`** exponential target time constant (tracked near-field gain sounds).
3. **14-voice spatial group hysteresis (`F2603`):** Every `>= 2` seconds while audio is active, admits inactive sources within **`< 30` units** while active voices `< 14`, and keeps active voices playing until distance exceeds **`> 40` units** (eviction ramps gain to zero over **`150 ms`** and schedules a stop callback at **`200 ms`**).
4. **Fast group teardown (`F2601`):** Ramps all matching group sources to zero over **`40 ms`** and stops them at the same audio-clock deadline.
5. **Build 7 active-loop volume scaling (`F3724`, `F2569`, `F2589`, `F2590`):** Whereas `05:36` forwards per-loop gain directly, Build 7 registers loop handles in `F3724` and multiplies active/new loop gains by **`clampedMixerLevel / 0.10625`** (`1.0×` at mixer level `0.10625`, `0.5×` at `0.053125`, `2.0×` at `0.2125`), ramping live loops over **`100 ms`** on level changes while preserving caller-specified fades on explicit gain updates. Verified directly on the actual WASM bodies in **`analysis/audio-check.cjs`**.

---

### 4.5 WebGL2 Renderer, Batched UI Streaming, Static Offload & Post-FX

- **Batched UI Quad Pipeline (`F8621`, `F8624`, `F8652` + `shaders/001`):**
  - Every UI vertex packs **8 × `vec4` (`f32`) attributes** at 16-byte offsets (**`128`-byte stride**): position/UV, local coords/size, primary/secondary colors, corner radii, parameters, effects, and clip data (`512` bytes per 4-vertex quad).
  - A single static **`196,608`-byte `uint16` index buffer** encodes **`16,384` quads** (`6` indices per quad). Streams exceeding capacity chunk at **`65,536` vertices** (`8 MiB` per full upload in `F8652`).
  - `F8624` rounds scissor rectangles outward and flips the vertical axis for WebGL bottom-left scissoring.
  - **Independent capture corroboration:** Against `captures/december/gpu-textures/ffr-webgl-draws.json`, **`31` of `71` recorded draw variants** matched all 8 attribute locations, 128-byte stride, types, primitive mode, and buffer pair `1`/`2` — totaling **`4,900` draws**, **`4,900` vertex uploads**, **`1` index buffer upload**, **`56,231` quads**, and **`28,790,272` bytes** of streamed UI vertices.
- **Static Mesh CPU Release (`F6738`):** Flagged static buffers compute axis-aligned bounds and bounding sphere radius (max distance from AABB midpoint) for eligible `vec3` positions, upload to GPU VRAM, and free the CPU-side backing pointer; partial-range updates upload only dirty slices.
- **Dual MSAA Paths (`F6964`–`F6966`):** Uses `EXT_multisampled_render_to_texture` / implicit MSAA RTT when supported by the target state; otherwise resolves via explicit nearest-filter `blitFramebuffer` (always color; depth/stencil conditional).
- **Half-Resolution Two-Pass Screen Filter (`F8671`, `F8577`):** Allocates a full-size `RGBA8` copy plus two half-resolution `RGBA8` ping-pong render targets (recreated on viewport resize), running separable horizontal and vertical passes before compositing back at full resolution.

---

### 4.6 Unity Serialized Asset, Compressed Mesh, Skinning & Texture Pipeline

Calling the `05:36` and `Build 7` WASM decoders directly in an isolated harness against the `57,331`-record Unity object graph confirmed the entire asset pipeline down to IEEE-754 rounding:

| WASM Function(s) | Exact Role in the Client |
| :--- | :--- |
| **`F2218`, `F2222`, `F2231`** | Open serialized Unity asset buffers, expose the object table (`57,331` records), and fetch typed object records by index/type. |
| **`F2025`, `F2026`** | Unpack little-endian bit-packed streams from `m_Data` and reconstruct quantized floats from `m_Start` / `m_Range` using **float32 intermediate rounding** (matching this exact rounding eliminated the earlier Python normal-vector discrepancy). |
| **`F2235`, `F2027`, `F2028`, `F2029`** | Decode submeshes, compressed positions/UVs, reconstruct normal `Z` from `(X, Y)`, unpack 4-bone skinning weights divided by **`31`** (with the 4th weight as `(31 - w0 - w1 - w2) / 31`), read bind poses, and expand `isTriStrip` index buffers while rejecting degenerate repeated-index triangles and alternating winding. |
| **`F1355`** | Maps `SkinnedMeshRenderer` references (`m_Bones`, `m_Mesh`, `m_Materials`), explaining why bone hierarchies and local transforms survive in the graph even when vertex buffers sit in sealed `FFS3` packs. |
| **`F2236`, `F2237`, `F1229`, `F1234`** | Decode Unity `Texture2D` payloads (including Format 10 / DXT1 via `F1234`) into RGBA8 and report base mip dimensions. |

- **Verified 100% Parity:** Across **`2,123` complete meshes** (`68,372` triangles) and **`136` textures**, the corrected Python decoder (`analysis/export_academy_verified.py`), the `05:36` WASM module, and the `Build 7` WASM module agreed **100% byte-for-byte** (`analysis/mesh-parity.csv`, `texture-parity.csv`, `rgba-comparison.csv`, `build-asset-checks.csv`). All **`90` renderer-linked GLBs** passed the Khronos glTF Validator with zero errors or warnings.
- **Sealed Pack Boundary (`WINTER-FOX-FINDINGS.md`):** Out of `127` Academy wearable pack slots, `41` are readable `FFP1`, `23` are sealed `FFS3`, and `63` are absent. Because Unity serializes the index buffer *before* the vertex array, the `88`–`96`-byte retained prefixes inside the graph hold only `32` bytes of index data (`16` indices) and cannot even reach `vertexCount` (which starts at byte offsets `192` to `12,564`).

---

### 4.7 Inventory Slot Mapping & Costume Dye Bit-Packing

Tested via **`analysis/rules.cjs`** and **`analysis/check-rules.cjs`** across **`5,504` calls** (`2,752` identical inputs per build, zero differences between `05:36` and `Build 7`):
- **Inventory Slots (`F5737`–`F5739`):** At fresh default bag capacity, local slot `49` is **open** (`F5737(49) -> global slot 61`) while local slot `50` is **closed** (`F5737(50) -> global slot 262`). Mapping alone does not imply unlocked capacity.
- **Costume Dye 32-bit Packing (`F4513`–`F4517`):**
  - Bits `0..23`: `RGB` color (`8` bits per channel).
  - Bit `24`: Active/valid flag (`1`).
  - Bits `25..31`: `7`-bit intensity quantized in steps of **`1/32`** (`0.03125`); minimum clamped floor `0.3` reads back as **`0.3125`**, default is **`1.0`**. Because bit `31` can be set, packed values may appear negative as signed `i32`.
  - `F4516` parses 3- or 6-digit hex strings with optional leading `#`; `F4517` formats separate RGB channels to uppercase hex.

---

### 4.8 WebAssembly SIMD128 Instruction Profile

Naive byte scanning for `0xFD` inside the `05:36` code section overcounts at `148,844` due to immediates/operands. Full instruction decoding reveals **`143,201` true SIMD128 operations across `6,329` functions**:
- **`v128.store`:** `62,948` (`44.0%`)
- **`v128.const`:** `40,799` (`28.5%`)
- **`v128.load`:** `24,500` (`17.1%`)
- **Top 3 combined:** **`89.6%`** of all SIMD instructions (heavy bulk vector initialization, struct copying, and matrix/buffer transfers alongside arithmetic lanes in the remaining `10.4%`).

---

## 5. Reproducing the Bit-Exact Build, Fixtures & Ghidra Workflow

### 5.1 Browse Offline Immediately
Clone this repository and open **`decomp/december/index.html`** directly in Chrome, Edge, or Firefox (no web server required; keep `decomp/december/reader/` alongside `index.html`). Jump straight to any function with a hash:
- `decomp/december/index.html#2235` — Unity compressed mesh decoder
- `decomp/december/index.html#13723` — Movement update & Build 7 downhill slide
- `decomp/december/index.html#3711` — CPU frozen-water / ice classifier
- `decomp/december/index.html#2603` — Spatial audio listener & 14-voice hysteresis
- `decomp/december/index.html#8621` — 128-byte-stride WebGL2 batched UI pipeline

### 5.2 Bit-Exact Reassembly & Offline Verification Fixtures
Requires **Python 3**, **Node.js**, and **WABT 1.0.42** (`wat2wasm` & `wasm-validate` on `PATH`). `rebuild/rebuild.py` automatically decompresses `main.wat.gz` / `build7.wat.gz` in a temporary directory, assembles both modules, restores WASM Section 12 (`DataCount`) plus the exact `notice1.bin` / `notice2.bin` custom sections, embeds the Base64 payloads into the host templates, and verifies all 6 outputs against `rebuild/manifest.json`:

```bash
cd decomp/december

# 1. Reassemble all 3 WASM modules & 3 JS hosts and verify every byte length & SHA-256 (expect 6 "OK" lines)
python3 -B rebuild/rebuild.py --output /tmp/ffr-december-rebuilt

# 2. Validate every rebuilt WASM binary with WABT
for f in /tmp/ffr-december-rebuilt/*.wasm; do wasm-validate "$f"; done

# 3. Run the isolated behavioral verification fixtures
node analysis/check-rules.cjs    # 5,504 inventory & dye calls across both builds
node analysis/audio-check.cjs    # F2569 / F2589 / F2590 Build 7 loop gain scaling
node analysis/slope-check.cjs    # F13730 / F1577 50-degree slope & Build 7 downhill push
```

### 5.3 Working in Ghidra 12.0 & Continuing the Remaining 56 Functions
1. Install **Ghidra 12.0** (JDK 21) with the **Ghidra WebAssembly plugin (`2.4.0`)**.
2. Download **`December-annotated.gzf`** from the **[`decomp-december-v2` release](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/decomp-december-v2)** (verify SHA-256 `fca5381206be946cc761d6def73be6eabdc939d198ae4d9623fa8cef8889a64f`).
3. Create a new **Non-Shared Project** (`File -> New Project`), choose **`File -> Import File`**, import `December-annotated.gzf`, and open it in **CodeBrowser** (verify executable hash matches `05:36`, `1,212` comments, `1,210` readable names). Press **`G`** and enter `802554ba` to jump straight to `F2235`.
4. Use the `10` included Java scripts in [`decomp/december/ghidra/scripts/`](../decomp/december/ghidra/scripts/) (`TraceWasm.java`, `BatchWasm.java`, `AssetReaders.java`, `ResumeDecember.java`, `RecoveryPass.java`, `Movement.java`, `ListingDecember.java`, `DecemberLabels.java`, `CheckDecember.java`, `PackDecember.java`) and start from [`decomp/december/analysis/remaining.csv`](../decomp/december/analysis/remaining.csv) with a **single worker** (parallel passes can exhaust system RAM). See [`decomp/december/HANDOFF.md`](../decomp/december/HANDOFF.md) for detailed script arguments and known edge cases (`F152`, `F2274`, `F1323`, `F3208`, `F11626`).

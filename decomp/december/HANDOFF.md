# FusionFall Reborn • December Ghidra Handoff

**13 December 2026 · Recovery v2 · Offline client analysis**

The primary capture has Ghidra pseudocode for **14,567 of 14,623 defined functions** (**99.62%**). For the remaining 56, use the address-checked Ghidra disassembly, WAT, WABT pseudocode, and generated C. Both executable variants (`05:36` and `Build 7`) have complete instruction text and translated C. Reassembly from WAT and host templates reproduced all six captured files bit-for-bit. The original source tree, stripped identifiers, comments, external workers, and standalone desktop build remain unavailable.

> For a full architectural breakdown of how every decompiled subsystem works in depth, see **[docs/DECEMBER-DECOMPILATION.md](../../docs/DECEMBER-DECOMPILATION.md)**.

## Start here

| Goal | Open |
|---|---|
| Browse immediately from this clone | Open [`index.html`](index.html) directly in any modern browser (keep [`reader/`](reader/) beside it). |
| Download standalone portable archives | See the **[`decomp-december-v2` release](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/decomp-december-v2)** for `December-client-source-v2.zip`, `December-annotated.gzf`, `Academy-Wearables-verified.zip`, and `Winter-Fox-evidence.zip`. |
| Work in Ghidra 12 | Download `December-annotated.gzf` from the [`decomp-december-v2` release](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/decomp-december-v2) and import it into a new non-shared project in Ghidra 12.0 with the WebAssembly extension (`2.4.0`). Open the imported primary program in CodeBrowser. |
| Find a function or its callers | [`analysis/functions.csv`](analysis/functions.csv), [`analysis/SYSTEMS.md`](analysis/SYSTEMS.md), and [`analysis/direct-calls.csv`](analysis/direct-calls.csv). In the offline reader, append `#2235` to the URL for the mesh decoder or `#13723` for movement. |
| Check findings and tests | [`RECOVERY-V2.md`](RECOVERY-V2.md) and [`FINDINGS.md`](FINDINGS.md). The v2 report supersedes earlier coverage figures. |
| Continue the unfinished pass | [`analysis/remaining.csv`](analysis/remaining.csv) lists the 56 outstanding Ghidra C gaps, backed by compressed address-verified listings in `analysis/ghidra-assembly/`. |
| Inspect exported models & audits | [`WINTER-FOX-FINDINGS.md`](WINTER-FOX-FINDINGS.md), [`analysis/December-items.csv`](analysis/December-items.csv), [`analysis/Mesh-recovery-audit.csv`](analysis/Mesh-recovery-audit.csv), [`analysis/Rig-comparison.csv`](analysis/Rig-comparison.csv), [`analysis/export_academy_verified.py`](analysis/export_academy_verified.py), and the wearable/evidence archives on the release page. |

### Portable Release Archive Checksums (`decomp-december-v2`)

The repository carries the full unpacked source tree (with `rebuild/main.wat.gz` and `rebuild/build7.wat.gz` gzip-compressed to stay far below GitHub's 100 MiB file limit). The pre-packaged release downloads carry the untouched binary/archive artifacts:

| Release File | Size | SHA-256 |
|---|---:|---|
| `December-client-source-v2.zip` *(expands to 1.46 GiB raw)* | 250.66 MiB | `9cf99f0d6f04c946ce605e4c614a5c03a8eeac503b62a9f7857db03a27bf7315` |
| `December-annotated.gzf` *(packed Ghidra 12 program)* | 26.67 MiB | `fca5381206be946cc761d6def73be6eabdc939d198ae4d9623fa8cef8889a64f` |
| `Academy-Wearables-verified.zip` *(90 GLBs, 2,123 OBJs, 136 PNGs)* | 8.43 MiB | `af40005bcce7bb5cb77aed258df2235c67e0f20bf9f4d4445e182b8b5889793c` |
| `Winter-Fox-evidence.zip` *(prefixes, 18 transform trees, 2 Bio Triage GLBs)* | 0.18 MiB | `9ff0b5a31552413e2d61dce8d29136733a2d7c9341c29229d29098015fe9df08` |
| `FFRAcademyWearables-December-Encrypted.zip` *(exact input bundle for wearable exporters)* | 4.74 MiB | `54ef1bd721f5a09500c1da8e83ad7af08e8442fbe648d5e7896f783fbdf64ff1` |

### Original Captured Inputs

All three captured WASM binaries live under [`captures/december/wasm/`](../../captures/december/wasm/) (matching [commit `bf1b2c5`](https://github.com/fusionfallreborn/fusionfall-reborn/tree/bf1b2c52e43c1d63b90120282eb83000dc84c9bd/captures/december)):

| WASM capture | Bytes | SHA-256 |
|---|---:|---|
| `05:36` primary | 18,560,999 | `dfefe63d0cfb606693c1c0f8fa82179569f4208bb03601d8dd0db93ef6d61d22` |
| `04:49` | 18,566,855 | `019e4006092375cbbf16ab2478c653991c960ec0e7b1195691e802f8e564e6ea` |
| `Build 7` | 18,567,424 | `390afcb1c0f166cac61cc4bce4cad56b84a1b6f4645ebe0c96f862d64c057225` |

`05:36` and `04:49` have identical executable sections; two identical `ffreborn.notice` custom sections account for the 5,856-byte difference. `Build 7` has distinct code and data. Capture labels alone do not establish release order. See [`rebuild/manifest.json`](rebuild/manifest.json) for full filenames, host SHA-256 values, and which module each host embeds.

## How to navigate the decompilation

The reader uses **WASM function indices**. The first `152` indices (`F0..F151`) are JavaScript host imports. Defined functions run from **`F152` through `F14774`** (`14,623` functions). Search by number, alias, or descriptive name. Use `analysis/functions.csv` to locate an exact function in either build. A **Ghidra address**, **WASM file offset**, **table slot**, and **function index** are four different identifiers.

| Inside `decomp/december/` | What to use it for |
|---|---|
| `engine/ghidra/` | Primary Ghidra pseudocode grouped by hundreds (e.g., `F2235` in `022.c`; search for `WASM index 2235`). Six individual `build7-F*.c` files cover the changed Build 7 instruction sequences. |
| `engine/main/`, `engine/build7/` | WABT high-level `.dcmp` listings grouped by function index. The CSV listing-line columns point into these files. |
| `translated/`, `translated7/` | Generated `wasm2c` C definitions and headers for both variants. Use the CSV C file and line columns. Compiling these requires the `wasm2c` runtime, SIMD128 support, and all 152 host imports. |
| `rebuild/main.wat.gz`, `rebuild/build7.wat.gz` | Gzip-compressed WAT instruction text (`13.14 MiB` each; decompresses to `185 MiB` each) for verifying pseudocode, types, and operands. Both `rebuild/rebuild.py` and `analysis/audio-check.cjs` read `.wat` or `.wat.gz` automatically. |
| `host/`, `shaders/` | Three readable JavaScript hosts (`main`, `buildc`, `build7`) and all `207` GLSL shaders. See the host, import, export, and shader CSVs in `analysis/`. |
| `analysis/functions.csv` | 29 columns per function: file offsets, primary Ghidra addresses, warning flags, cross-build comparison, aliases, and exact line references across every view. |
| `analysis/SYSTEMS.md`, `analysis/topic-registry.csv` | `1,088` registrations across `83` groups (avatar, inventory, missions, vehicles, NPCs, rendering, audio, world, etc.). A registration shows a handler association; runtime paths still need independent confirmation. |
| `analysis/direct-calls.csv`, `analysis/function-table.csv` | `66,562` direct caller–callee rows (with site counts) and `14,888` indirect function-table entries. |
| `analysis/changes/` | Nine aligned Build 7 diffs (6 instruction-sequence changes + 3 vector constant shifts). Compare unmodified WAT for exact relocation operands. |
| `analysis/remaining.csv`, `analysis/new-ghidra.csv` | The `56` outstanding Ghidra C gaps and the `209` functions recovered between v1 and v2. |
| `analysis/ghidra-assembly/`, `analysis/assembly-coverage.csv` | `62` compressed address-verified Ghidra disassembly listings covering all `56` unresolved functions (6 also acquired pseudocode). Spans include WASM local declarations. |
| `ghidra/Labels.tsv`, `ghidra/DecemberLabels.java`, `ghidra/scripts/` | Primary-only (`05:36`) symbol mapping plus all `10` Java headless analysis scripts. Labels are already applied inside `December-annotated.gzf`. |
| `reader/` | Local pre-compressed data chunks loaded by `index.html`. Keep all chunks together. |

**Worked example — `F2235`.** Open `index.html#2235`. The primary CSV row maps WASM file offset `0x2554ba` to Ghidra address `0x802554ba`. Ghidra's listing starts in `engine/ghidra/022.c` at line `6907`. The WABT listing starts at `engine/main/022.dcmp` line `6185`, the WAT at line `1,020,241`, and the translated C at `translated/engine_0.c` line `139,059` (`05:36`) or `translated7/engine7_0.c` line `141,169` (`Build 7`). This is a Unity mesh reader with a Ghidra warning—verify conclusions against the instruction text and the recorded mesh parity CSVs.

## What was established

| Evidence | Result |
|---|---|
| Primary Ghidra pass | `13,991` listings without a reported warning, `576` with warnings, and `56` assembly fallbacks = **`14,567` Ghidra C listings (`99.62%`)**. |
| Ghidra packed program (`December-annotated.gzf`) | Fresh re-import confirmed the `05:36` executable hash, `1,212` comments, `1,210` readable names, and decoded instructions at all `90` selected entry points. |
| Cross-build comparison (`05:36` vs `Build 7`) | `6,601` bodies byte-identical, `8,013` integer constant or memory-offset differences, `6` changed instruction sequences, and `3` vector constant shifts. Classification alone does not prove semantic equivalence. |
| Reader and bit-exact rebuilds | Both variants have `14,623` WAT, WABT, and `wasm2c` entries each. Rebuilding all three WASM modules and three JS host files matched every recorded length and SHA-256 hash. |
| Unity asset readers | The isolated WASM decoders (`05:36` and `Build 7`) and corrected Python decoder agreed on `2,123` complete meshes and `136` texture payloads. Base-level RGBA matched all exported PNGs; both builds produced identical output streams (`analysis/build-asset-checks.csv`). |

### Where to resume by system

- **Movement and terrain.** `F13723` is the movement update, `F13724` performs quarter-unit substeps, `F13727` checks steepness, `F13730` samples terrain (`±0.25` finite difference), and `F1568` sets defaults. Both variants check a `50°` slope limit (`+344`). `Build 7` adds a conditional downhill push branch with a default multiplier of `2.0` (`+352`). `analysis/slope-check.cjs` distinguishes gradients `1.19` and `1.20`. Full outer gameplay gates remain unverified.
- **Audio.** `Build 7` modifies `F2569`, `F2589`, `F2590`, and `F3724`. On the active-loop fixture (`analysis/audio-check.cjs`), gain scales by `clampedLevel / 0.10625`. See `analysis/audio-results.csv`. The three vector-constant shifts live in `F11284`, `F13154`, and `F14180`.
- **Inventory and dye.** `F5737`–`F5739` and `F4513`–`F4517` produced identical outputs across both builds for all `5,504` tested calls (`2,752` per build). At default capacity, local slot `49` is open (`-> 61`) and `50` is closed (`-> 262`). Dye intensity quantizes in `1/32` steps. See `analysis/rules.cjs` and `analysis/check-rules.cjs`.
- **Rendering and ice.** `F3625`, `F3711`, and `shaders/079`–`080` reveal divergent CPU vs visual ice thresholds (`N > T + 0.3Z` vs `T - Z .. T + Z` blend and `T - 3Z .. T` wave suppression). [`FINDINGS.md`](FINDINGS.md) also documents `128`-byte-stride UI streaming (`F8621`/`F8624`/`F8652`), static mesh CPU offload (`F6738`), dual MSAA paths (`F6964`–`F6966`), half-resolution screen filters (`F8671`/`F8577`), collision (`F3703`), run/jump tuning (`F13726`/`F13731`), and spatial audio hysteresis (`F2595`/`F2601`/`F2603`).
- **Unity objects.** `F2218` opens serialized data, `F2222` returns the table (`57,331` records), and `F2231` reads a typed record. `F2235` and `F2025`–`F2029` decode compressed meshes, normal-Z, `/31` skin weights, and indices. `F2236` and `F2237` convert pixel data to RGBA and report base mip size. Matching the client's float32 rounding order resolved the earlier normal discrepancy. See `analysis/verified-calls.csv`, `mesh-parity.csv`, `texture-parity.csv`, `rgba-comparison.csv`, and `build-asset-checks.csv`.

## Wearable recovery and limits

The verified export (`Academy-Wearables-verified.zip`) contains **2,123 OBJ meshes (`68,372` triangles), 136 PNGs, 122 animation clips, and 90 Khronos-validated GLBs** (the GLBs use meshes from that OBJ count; original shader materials are approximate). See [`analysis/export_academy_verified.py`](analysis/export_academy_verified.py), [`analysis/Mesh-recovery-audit.csv`](analysis/Mesh-recovery-audit.csv), [`analysis/Rig-comparison.csv`](analysis/Rig-comparison.csv), and [`WINTER-FOX-FINDINGS.md`](WINTER-FOX-FINDINGS.md).

The analyzed Academy input (SHA-256 `54ef1bd721f5a09500c1da8e83ad7af08e8442fbe648d5e7896f783fbdf64ff1`) has **127 pack slots**: **41 readable `FFP1`**, **23 sealed `FFS3`**, and **63 absent**. No session keys or live services were used.

| Pack | What the evidence establishes |
|---|---|
| `2f8c61f302467712` | Sealed. Female Winter Fox coat 0/1, male pants 0/1, and male boots 0. |
| `ee7b034a8f85c061` | Absent. Male coat 0/1 and the pants and boots textures. |
| `7082a54005288866` | Absent. Female pants 0/1 and female boots 0. |
| `bf06f93c0766df61` | Absent. Winter Fox coat texture. |
| `32449f70fb77e29e` | Sealed. Female Heavy Bell Obi slacks, female Tattered Rogue top, and male Bound Strider wraps. |
| `5249252ed5ffe5c6` | Sealed. Female Bio Triage variants and shirt texture. `Winter-Fox-evidence.zip` includes two usable male Bio Triage GLBs. |
| `795cc42c074025d4` and `cf67a74c5adae0ba` | Male and female Bleak Spirit pants respectively are absent from that Academy input. |

**Winter Fox remains incomplete.** Retained `88`–`96`-byte prefixes and transform trees do not contain vertex counts, vertex buffers, weights, or full textures (`Winter-Fox-evidence.zip` holds 27 prefixes, 18 Khronos-validated transform trees, 7 first-block DXT1 PNGs, and 2 usable male Bio Triage GLBs).

## Reproduction and checks

### Open the offline source browser
Open `decomp/december/index.html` directly in Chrome, Edge, or Firefox (no local server needed).

### Open the annotated program in Ghidra 12.0
1. Install **Ghidra 12.0** (with JDK 21) and the **Ghidra WebAssembly extension (`2.4.0`)**.
2. Download `December-annotated.gzf` from the [`decomp-december-v2` release](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/decomp-december-v2).
3. In Ghidra choose **File → New Project → Non-Shared Project**, then **File → Import File** to import `December-annotated.gzf`, and open it in CodeBrowser.
4. Verify the executable hash matches `05:36` (`dfefe63d...`). Press **`G`** and jump to `802554ba` to inspect `F2235`. Never apply the `05:36` `Labels.tsv` file to `Build 7`. To inspect `Build 7` in Ghidra, import the rebuilt `Build 7` WASM into a separate project.

### Reproduce all six binaries and run the offline fixtures

Requires **Python 3**, **Node.js**, and **WABT 1.0.42** (`wat2wasm` and `wasm-validate` on `PATH`). Run from `decomp/december/`:

```bash
# 1. Reassemble all 3 WASM modules & 3 JS hosts and verify every byte length & SHA-256 (expect 6 OK lines)
python3 -B rebuild/rebuild.py --output /tmp/december-rebuilt

# 2. Validate every rebuilt WASM binary
for f in /tmp/december-rebuilt/*.wasm; do wasm-validate "$f"; done

# 3. Run the three isolated behavioral test fixtures
node analysis/check-rules.cjs
node analysis/audio-check.cjs
node analysis/slope-check.cjs
```

`rebuild/rebuild.py` transparently reads either raw `main.wat` / `build7.wat` (from the ZIP release) or gzipped `main.wat.gz` / `build7.wat.gz` (in this Git clone), assembles both modules, restores WASM section 12 (`DataCount`) and custom notice sections, embeds each module into its host template, and checks every byte length and SHA-256 hash against `rebuild/manifest.json`. It does not compile `translated/*.c` and never launches a live client.

To reproduce the Academy wearable export from a matching Academy input archive (requires Python 3 with `UnityPy 1.25.4`, `NumPy`, and `Pillow`):

```bash
python3 -B analysis/export_academy_verified.py <path-to-Academy-archive.zip> --out /tmp/december-academy-export
```

### Continue Ghidra analysis

1. Start from [`analysis/remaining.csv`](analysis/remaining.csv) and [`analysis/assembly-coverage.csv`](analysis/assembly-coverage.csv). `F152` is the module initializer and `F2274` covers host startup and additional registrations (`F2274` previously exceeded a 300-second timeout). `F3208` and `F1323` hit overlapping input varnodes, and `F11626` hit a variable-group offset error—review those small cases against WAT by hand before raising timeouts.
2. Audit `analysis/functions.csv` rows marked **Ghidra with warnings**. Record function index, build, instruction range, and independent evidence for every new symbol; keep inferred behavior distinct from tested results.
3. For headless retries, use a separate project copy with **one worker and one target** first—high parallelism exhausted system RAM. Single-worker retries recovered `F2738`, `F13589`, and `F12729`, and a 300-second pass recovered `F13723` in both builds.
4. Preserve existing assembly fallbacks when adding new C recoveries, cross-check against unmodified WAT, and update the CSV before rebuilding a new reader bundle.

| Ghidra Java Script (`ghidra/scripts/`) | Use |
|---|---|
| `TraceWasm.java`, `BatchWasm.java`, `AssetReaders.java` | Focused, bulk, and Unity asset-reader decompilation passes (`BatchWasm` and `AssetReaders` use fixed parallelism). |
| `ResumeDecember.java`, `RecoveryPass.java`, `Movement.java` | Targeted retry passes with `90s`, `155s`, and `300s` per-function timeouts respectively. Arguments: `<outputDir> <indexListFile> <workerCount>` (one numeric WASM index per line; skips existing numbered `.c` files). |
| `ListingDecember.java` | Exports address-verified Ghidra disassembly for requested indices. Arguments: `<outputDir> <indexListFile>`. |
| `DecemberLabels.java`, `CheckDecember.java`, `PackDecember.java` | Apply or verify `05:36` labels from `ghidra/Labels.tsv`, then pack `.gzf` in a **separate invocation** to a fresh filename (combining labeling and packing in one run can hit a Ghidra transaction lock). |

# December WASM client recovery

> **Quick links:** **[Deep Architecture & How-It-Works Guide](../../docs/DECEMBER-DECOMPILATION.md)** &middot; **[207 GLSL Shaders & Unreleased Features](../../docs/DECEMBER-SHADERS-AND-VISUAL-ENGINE.md)** &middot; **[Portable Analyst Handoff](HANDOFF.md)** &middot; **[Initial Technical Findings](FINDINGS.md)** &middot; **[Bootstrap & FFS3 Payload Analysis](PAYLOAD-ANALYSIS.md)** &middot; **[Winter Fox Forensics](WINTER-FOX-FINDINGS.md)** &middot; **[Pipeline & Verification Harnesses](pipeline/)** &middot; **[Wearables & Blender Armatures](wearables/)** &middot; **[1,088 Registered Systems (`SYSTEMS.md`)](analysis/SYSTEMS.md)** &middot; **[Portable Archives (`decomp-december-v2` Release)](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/decomp-december-v2)**
>
> *Git storage note:* `rebuild/main.wat.gz` and `rebuild/build7.wat.gz` are stored gzip-compressed (`13.14 MiB` each vs `185 MiB` raw) to stay well below GitHub's file limits. Both `rebuild/rebuild.py` and `analysis/audio-check.cjs` read `.wat` or `.wat.gz` transparently with zero manual extraction.

## What you can open

Extract **December-client-source-v2.zip** and open **December/index.html** in a recent browser. Everything in that reader is local. Use the status filter to see the newly recovered Ghidra C listings, the six changed instruction sequences, and the functions tested against the client.

**December-annotated.gzf** opens in Ghidra 12.0 with the WebAssembly processor extension. Import the packed program into a project. I verified it by importing the packed file into a fresh project, checking the original executable hash, all 1,212 comments, 1,210 readable names, and instructions at all 90 selected entry points. These include the mesh and texture readers, movement, effects and audio. The packed file contains the primary program and selected analysis. The browser archive contains the bulk decompilation.

Packed program SHA-256 `fca5381206be946cc761d6def73be6eabdc939d198ae4d9623fa8cef8889a64f`.

## Coverage

| Artifact | Coverage |
|---|---:|
| Primary functions with Ghidra C pseudocode | 14,567 of 14,623 |
| Additional Ghidra C listings since the first ZIP | 209 |
| Ghidra C listings with at least one warning | 576 |
| Remaining functions with Ghidra assembly, WABT pseudocode, translated C and WAT | 56 |
| Primary and Build 7 translated C definitions | 14,623 per build |
| Primary and Build 7 WABT listings and WAT instruction text | 14,623 per build |
| Build 7 Ghidra C listings for changed instruction sequences | 6 of 6 |
| Rebuilt files matching original SHA-256 and size | 3 WASM modules and 3 JavaScript hosts |

The function index starts at 152 because the preceding indices are host imports. Every main function has either Ghidra pseudocode or an instruction listing checked for a contiguous address range spanning the full original body, including WASM local declarations. A Ghidra warning may indicate uncertain types, dead code removal or a local variable conflict. Use WAT for instruction-level verification.

Parallel Ghidra decompilation exhausted most available system memory. I stopped that pass and retried selected functions serially. Some of the large functions did not finish in Ghidra and several smaller functions hit variable analysis errors. The alternate C and WAT views preserve these functions. See **analysis/remaining.csv** for the exact list. This is a recovery of compiled behavior and code. Original developer comments, stripped identifiers, build-system source and external workers missing from the captures cannot be inferred exactly.

## Verified findings

### Inventory and color rules

I ran 2,752 inputs per build through the eight client inventory and dye handlers shown in **analysis/rules.cjs**. The builds produced identical recorded results for all 5,504 calls. The short JavaScript implementation is a reconstruction for the tested argument types.

* At default inventory capacity, local slot 49 is open and 50 is closed. F5737 maps these indices to global slots 61 and 262. A mapping alone does not establish that a slot is open.
* F4513 packs RGB into the low 24 bits and sets bit 24. Intensity occupies the upper seven bits and rounds in steps of 1/32. The lower bound of 0.3 reads back as 0.3125. The default is 1.0. A packed value can appear negative when interpreted as a signed 32-bit integer.
* F4516 accepts three- or six-digit hexadecimal colors with an optional leading hash. F4517 takes separate channels and returns uppercase hexadecimal text.

**analysis/check-rules.cjs** compares the readable implementation with captured results. It does not need the client or a live player. The capacity checks only cover fresh state.

### Movement

The longer Ghidra pass recovered F13723 in both builds. In the Build 7 listing, lines 3511–3538 contain the conditional terrain check. Lines 3567–3575 apply the multiplier read from settings offset 352. The earlier module lacks this extra path. F13730 samples the center and four points a quarter unit away. It returns −1 for an incomplete sample. The steep comparison uses a strict greater-than test against the tangent of 50 degrees.

**analysis/slope-check.cjs** runs the actual F13730 and F1577 instruction bodies with a synthetic terrain provider and the extracted steepness decision from Build 7. A planar gradient of 1.19 stays below the threshold. A gradient of 1.20 passes it. A gradient of (3, 4) gives stored components (1.2, −1.6) in the client's coordinate convention, with magnitude 2. An invalid neighbor prevents the branch. The fixture starts after the outer gameplay gates and does not simulate a complete frame.

### Audio

**analysis/audio-check.cjs** assembles temporary local test modules with three additional entry points for F2569, F2589 and F2590. The function bodies are unchanged. It captures host callbacks for a synthetic active loop with a requested gain of 0.3.

| Mixer level | Earlier host gain | Build 7 host gain |
|---|---:|---:|
| 0.053125 | 0.3 | 0.15 |
| 0.10625 | 0.3 | 0.3 |
| 0.2125 | 0.3 | 0.6 |

Build 7 uses the clamped level divided by 0.10625 as a multiplier. Its level-change callback refreshes an active loop with a 0.1-second fade. An explicit gain update preserves the caller's fade. Both builds suppressed updates on the stopped-loop fixture. The fixture measures callback parameters only.

### Asset reader

For the 05:36 module, I called the asset readers in an isolated WASM instance using inert host imports. The partial Unity input combined the graph with the available FFP1 ranges. Only complete objects were selected. No sealed payloads, credentials or live service were used. The object table listed 57,331 records.

| Function | Observed role |
|---|---|
| F2218 and F2222 | Open serialized bytes and return the object table |
| F2231 | Return a typed object record |
| F2235 and F2027 | Decode mesh attributes, indices, skin weights and bind poses |
| F2025 and F2026 | Unpack bit fields and round reconstructed values to float32 |
| F2236 and F2237 | Convert pixel data to RGBA and report base mip size |

The earlier Python decoder retained extra precision before normal reconstruction. Adopting the client's rounding order removed the discrepancy. All 2,123 complete meshes matched at the decoder boundary for positions, normals, first UVs, oriented triangles, skin weights by joint and bind matrices. Cyclic rotations of triangle indices count as equal. All 136 source texture payloads matched, and every base-level RGBA channel matched the exported PNGs. The row-level results are in **analysis/mesh-parity.csv**, **texture-parity.csv** and **rgba-comparison.csv**.

I repeated the same asset checks with the rebuilt Build 7 module. Both output streams matched the earlier module byte for byte. See **analysis/build-asset-checks.csv** for sizes and SHA-256 hashes of the mesh and texture records and the RGBA and mip-size results.

The separate **Academy-Wearables-verified.zip** includes 90 renderer-linked GLBs and the available textures. It passed the Khronos validation checks for all 90 GLBs. Coordinate conversion and material approximation happen after the decoder comparison. The check does not establish a visual match to the in-game shaders. Winter Fox remains incomplete because five of its meshes are sealed and five meshes and all three texture payloads are absent from the supplied archive.

## Reproduction

Run commands in the extracted December directory. The rule replay uses Node.js. The audio and slope tests additionally require WABT wat2wasm on PATH. Reassembly uses Python 3 and was tested with WABT 1.0.42.

```text
node analysis/check-rules.cjs
node analysis/audio-check.cjs
node analysis/slope-check.cjs
python rebuild/rebuild.py --output built
```

The original captures were rebuilt from WAT and host templates. The rebuild checks byte counts and hashes and does not launch the client. Both generated C translations depend on the wasm2c runtime, SIMD support and the client host imports. No standalone desktop executable was built.


## Files and cross-references

- **analysis/functions.csv** maps every function to the WASM file offset and Ghidra address, C file and line for both builds, high-level listings, WAT and corresponding host references. Column names identify the build. Functions with assembly fallback are also listed in **analysis/remaining.csv**.
- **analysis/SYSTEMS.md** links 1,088 registrations to the source browser. **topic-registry.csv** records their function-table slots and evidence. Registrations alone do not prove a call occurred during play.
- **analysis/direct-calls.csv** and **function-table.csv** are the primary-build call graph and indirect target candidates. The reader retains primary navigation context while displaying Build 7 at the same index. **exports7.csv** maps alternate export names.
- **analysis/changes** contains the six instruction-sequence comparisons and three vector operand changes. Function comparison omits local numbering, label comments and large relocation operands when aligning the two listings. Both WAT views show the unmodified instruction text.
- **analysis/ghidra-assembly** contains compressed original address listings, including each function with no Ghidra C output. **assembly-coverage.csv** records the span verified against the original bytes. Assembly fallback is also displayed in the browser.
- **analysis/export_academy.py** reproduces the wearable export with Python, UnityPy 1.25.4, NumPy and Pillow. Its input is the supplied Academy archive. It accepts readable objects and marks sealed or missing entries in the inventory.
- **ghidra/Labels.tsv** and **ghidra/DecemberLabels.java** document the naming pass. The supplied GZF already has the labels applied. The TSV maps the 05:36 capture only.
- **rebuild/manifest.json** identifies each captured file. **analysis/rebuilt.log** records the six size and SHA-256 checks. Original notices are restored on assembly. The 04:49 and 05:36 captures have identical executable sections, and the captured main host embeds the notice-bearing module.

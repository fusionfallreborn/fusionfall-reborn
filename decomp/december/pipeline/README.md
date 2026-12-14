# December Decompilation Pipeline & Isolated WASM Verification Harnesses

This directory preserves the Python and Node.js build, indexing, cross-build diffing, reader-packaging, and isolated WASM verification scripts used to generate and verify Recovery v2 (`decomp/december/`).

> **Note:** Local machine paths from the original build environment have been sanitized to portable relative paths. For end-user reproduction of the six captured binaries and behavioral checks, start with [`../rebuild/rebuild.py`](../rebuild/rebuild.py) and [`../analysis/check-rules.cjs`](../analysis/check-rules.cjs), [`slope-check.cjs`](../analysis/slope-check.cjs), and [`audio-check.cjs`](../analysis/audio-check.cjs).

## Script Groups

| Group | Scripts | Role |
| :--- | :--- | :--- |
| **WASM Section, Diff & Index Pipeline** | `sections.py`, `diff.py`, `altdiff.py`, `const.py`, `reg.py`, `memory.py`, `graph.py`, `topics.py`, `catalog.py`, `registry.py`, `lines.py`, `listings.py`, `c7index.py`, `make-labels.py`, `labels.py`, `focus.py`, `host2.py`, `host.mjs`, `compare.py`, `allscan.py`, `scan.py`, `heads.py`, `geo.py`, `fragment.py`, `wear.py`, `index.py` | Parse WASM sections & WAT, classify `05:36` vs `Build 7` differences (`6,601` identical / `8,013` offset / `3` vector / `6` sequence), build `direct-calls.csv`, `topic-registry.csv`, `SYSTEMS.md`, `Labels.tsv`, and `functions.csv`. |
| **V2 Reader & Package Builder** | `assets.py`, `assemble.py`, `v2data.py`, `v2build.py`, `v3build.py`, `v4build.py`, `final-notes.py`, `alltabs.py`, `preserve.py`, `finish-pack.py`, `auditreader.py`, `export_v2.py` | Generate the pre-compressed `reader/*.js` chunks for `index.html`, assemble the curated `engine/` + `translated/` + `rebuild/` tree, and verify reader integrity. |
| **Isolated WASM Asset & Rule Parity Harnesses** | `wasm-mesh.cjs`, `pixel.cjs`, `b7mesh.cjs`, `b7pixels.cjs`, `compare-rules.cjs`, `compare-rules7.cjs`, `probe-rules.cjs`, `check-pure.cjs`, `more-pure.cjs`, `more7.cjs`, `treecheck.cjs`, `verify-mesh-layout.py`, `pixelcheck.py`, `crosscheck.py` | Invoke the `05:36` and `Build 7` WASM decoders (`F2218`–`F2237`, `F5737`–`F5739`, `F4513`–`F4517`) offline with inert host imports to verify `2,123` meshes, `136` textures, `5,504` inventory/dye calls, and Khronos glTF compliance. |

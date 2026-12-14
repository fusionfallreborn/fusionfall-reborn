# Winter Fox and the December wearables

**The five Winter Fox meshes in pack 2f8c61f302467712 are still sealed.** The ZIP has their Unity object headers and transform trees. It lacks readable positions, UVs and vertex weights for those meshes. All three Winter Fox texture payloads belong to two other packs absent from the ZIP. Opening the two requested FFS3 files alone would still leave the outfit incomplete.

This analysis uses the rebuilt 4,973,555-byte ZIP with SHA-256 `54ef1bd721f5a09500c1da8e83ad7af08e8442fbe648d5e7896f783fbdf64ff1`. I checked the graph hash, every supplied pack's hash, magic and length, all 127 pack slots, and all 7,759 external ranges. There are 41 decoded, 23 sealed and 63 absent slots. The seven added files are sealed. The graph and every decoded pack are unchanged.

## What the client needs

The Unity index buffer comes before the vertex array in each of these ten mesh records. The retained prefix includes only 32 bytes of the index buffer, enough for 16 unsigned 16-bit indices. The table gives byte offsets from the start of each Unity object. A reader cannot reach even the vertex count inside these prefixes. The raw FFS3 bytes do not contain any of these complete prefixes or object names in clear text.

| Pack | Asset | Path ID | Triangles | Bones | Retained bytes | Vertex count starts at |
|---|---|---:|---:|---:|---:|---:|
| 2f8c61f302467712 | Female Winter Fox coat 0 | 1005174 | 2,084 | 43 | 92 | 12,564 |
| 2f8c61f302467712 | Female Winter Fox coat 1 | 1005175 | 22 | 6 | 92 | 192 |
| 2f8c61f302467712 | Male Winter Fox pants 0 | 1004674 | 374 | 6 | 92 | 2,304 |
| 2f8c61f302467712 | Male Winter Fox pants 1 | 1004675 | 84 | 6 | 92 | 564 |
| 2f8c61f302467712 | Male Winter Fox boots 0 | 1004963 | 346 | 4 | 92 | 2,136 |
| 32449f70fb77e29e | Female Heavy Bell Obi slacks | 1003241 | 1,686 | 6 | 96 | 10,180 |
| 32449f70fb77e29e | Female Tattered Rogue top | 1002932 | 1,478 | 43 | 96 | 8,932 |
| 32449f70fb77e29e | Male Bound Strider wraps | 1002721 | 186 | 4 | 96 | 1,180 |
| 5249252ed5ffe5c6 | Female Bio Triage top 0 | 1000211 | 1,622 | 13 | 88 | 9,788 |
| 5249252ed5ffe5c6 | Female Bio Triage top 1 | 1000212 | 324 | 12 | 88 | 2,000 |

The two fully available male Bio Triage meshes provide a check on the layout. The expected count fields at offsets 9,788 and 2,000 contain 1,384 and 297 vertices. Both decoded models passed glTF validation. The Bio Triage texture is sealed in 5249252ed5ffe5c6.

## What is in the graph

* **Winter Fox** has ten mesh objects and three textures indexed. The five remaining meshes belong to absent packs ee7b034a8f85c061 (male coat) and 7082a54005288866 (female pants and boots). The coat texture belongs to bf06f93c0766df61. The pants and boots textures belong to ee7b034a8f85c061.
* **Heavy Bell Obi, Tattered Rogue and Bound Strider** have three textures together in absent pack cf67a74c5adae0ba. The opposite variants are in ebcc9fb0d490b2d4 and 86b9e7d0898ed3ab.
* All seven texture records in this focused export specify 256 × 256 pixels, Unity format 10 and 43,704 image bytes including mip levels. Only the first eight image bytes survive in each prefix. These encode a single 4 × 4 DXT1 block. The block is a tiny corner of the image. It cannot establish the design of the full outfit.

## Ghidra evidence

I used Ghidra 12 and its WASM processor on the 05:36 December module, SHA-256 `dfefe63d0cfb606693c1c0f8fa82179569f4208bb03601d8dd0db93ef6d61d22`. The included pseudocode preserves Ghidra's function names and line numbering. The field names in the cross-reference are client string constants matched to WASM immediates. Treat Ghidra's variable types as estimates.

* F2025 unpacks little-endian bit fields from m_Data. F2026 uses m_Start and m_Range to reconstruct floating-point attributes.
* F2027 reads the submesh and compression fields on lines 188 and 304. It reconstructs normal Z from X and Y around lines 444–450. Lines 510–568 consume bone indices and divide weights by 31. After three values summing to less than 31, the fourth is the remainder divided by 31. The plain path calls F2028 for components and F2029 for indices.
* F2029 reads isTriStrip at line 87. Lines 112–116 reject repeated-index triangles and alternate winding by strip position. The ten sealed mesh headers above all specify ordinary triangle lists.
* F1355 maps m_Bones, m_Mesh and m_Materials at lines 640, 802 and 810. These links explain why bone names and local transforms survive while per-vertex data is missing.
* F1229 consumes image data, format, width and height at lines 314 and 353–363. Its format 10 branch calls F1234 at lines 760–761. I checked the first-block offset and orientation against all 130 fully decoded block-compressed PNGs, including 21 format 10 images. The FFP1 unpacker also compares every retained prefix with the decoded object bytes.

The FFS3 header identifies a key issued by the server for a logged-in session. The mesh and texture readers accept structured Unity data after that stage. Their input layout provides no substitute for the missing plaintext. No session material was used.

## Files

**Winter-Fox-evidence.zip** includes original prefix bytes, the 27 targeted records in JSON and CSV, seven first-block PNGs, 18 transform trees, the two usable male Bio Triage GLBs, Ghidra listings and a field index. The glTF trees have named nodes, local transforms and ordered bone references in extras. They contain no surfaces. The 18 trees passed the Khronos validator.

**Academy-Wearables.zip** contains 90 renderer-linked GLBs, corresponding OBJ files, 2,033 additional OBJ meshes without a matched renderer, 136 PNG textures and original raw objects including 122 animation clips. Of the 90 models, 49 have joint weights and 39 have a linked texture available. Materials approximate the client shader. The GLBs reflect X and reverse triangle winding, flip texture V for glTF, and merge duplicate joint influences. Skinning.json retains the original Unity bind matrices and influence ordering. The 2,123 meshes total 68,372 triangles. I checked every triangle count, OBJ index and PNG, and the Khronos validator reported zero errors or warnings across the 90 GLBs. No placeholders are counted.

**December-items.csv** covers all 45 entries marked new in the supplied manifest. **export_academy.py** reproduces the base archive and CSV with Python, UnityPy 1.25.4, NumPy and Pillow. Use `python export_academy.py FFRAcademyWearables-December-Encrypted.zip`. The optional `--decoded DIRECTORY` accepts additional plaintext FFP1 files named by pack ID, checking magic, length and retained prefixes. No ciphertext is treated as geometry.


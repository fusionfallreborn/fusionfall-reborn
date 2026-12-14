# December Academy Wearables

The attached export is partial. The supplied ZIP contains 41 readable FFP1 packs and 23 sealed FFS3 packs. The graph lists 63 more pack IDs with no file in the ZIP. All 23 attempts with the December client in an isolated offline process ended with “store key not given”. The distributed exporter reads the graph and FFP1 data only. It does not handle accounts, keys or browser sessions.

## Files

- Models contains 90 GLB models, including the two male Biotriage shirt meshes. 49 have skin data and 39 have an available main texture. There is no included Biotriage shirt texture.
- OBJ and Other-meshes together contain 2,123 meshes. The 90 GLBs also appear as OBJ. Some other meshes are small components without renderer links.
- Textures contains 136 PNGs. DDS contains the original compressed blocks and mip levels of 130 of those textures. The PNGs are flipped vertically for viewing. The DDS files retain Unity storage order.
- Raw contains 2,382 complete serialized Unity object records. Graph-evidence contains short prefixes and metadata, including renderer and transform information for the selected outfits. These fragments cannot be imported as complete meshes.
- Outfits.csv maps 27 requested objects to their pack IDs. Packs.csv records every pack result. Objects.csv lists all 7,764 mesh, texture and animation records. December-items.csv lists all 45 manifest additions.

## Winter Fox

| Pack ID | Contents | Supplied state |
|---|---|---|
| 2f8c61f302467712 | Female coat 0 and 1, male pants 0 and 1, male boots 0 | Sealed |
| bf06f93c0766df61 | Coat texture | Absent |
| ee7b034a8f85c061 | Pants and boots textures, male coat 0 and 1 | Absent |
| 7082a54005288866 | Female pants 0 and 1, female boots 0 | Absent |

The five sealed meshes total 2,910 triangles according to their submesh headers. Each 92-byte prefix contains the first 16 indices. The five prefixes end before vertex positions, weights and UVs. Each of the three 256 × 256 texture prefixes preserves 8 of the 43,704 BC1 image bytes.

The other three requested sealed meshes are in 32449f70fb77e29e. Their textures are in absent pack cf67a74c5adae0ba. Female Biotriage meshes and the shirt texture are in sealed pack 5249252ed5ffe5c6.

## Reproduce on this PC

Extract this tool ZIP and run the following in PowerShell. Use a fresh output folder. The script defaults to the original December ZIP location and reuses the existing UnityPy installation in the December analysis workspace. Elsewhere, supply the ZIP as the first argument and install UnityPy, NumPy and Pillow. Tested with Python 3.12, UnityPy 1.25.4, NumPy 2.5.4 and Pillow 13.0.0.

```powershell
python -B -X utf8 .\export_wearables.py --out .\Academy-export
```

To include additional authorized FFP1 exports, add `--ffp "D:\path\to\exported-packs"`. Use the folder directly containing files named by the 16-character pack ID plus .ffp. Only IDs from the verified Academy graph are read. No recursive search is performed. Additional packs must match the FFP1 magic, declared length, graph length and each preserved prefix. These checks establish structural consistency, not provenance. The tool is specific to this graph. It rejects a changed graph and requires normal Python assertion checks.

## Verification

The Ghidra 12 headless pass on the December 05:36 WebAssembly module identified the graph section widths in function 328 (0x8005e2a0), bulk range lookup in 332 (0x8005f434) and the 16-byte FFP1 header and length check in 340 (0x80061726). The host processes the store response before passing data to the pack reader. All 7,759 ranges were checked against the graph, including byte comparisons for available payloads. No other range with a matching graph identifier was found for the Winter Fox entries.

Vertex counts labeled “layout estimate only” assume one uncompressed submesh and the same 64-byte vertex layout as the two readable skinned Biotriage meshes. The estimate subtracts the offset of the vertex count field, 228 bytes of fixed fields and 64 bytes per bind pose from the object size, then divides by 64. Counts in that column are estimates only when the corresponding vertex array is unavailable.

The Khronos glTF validator reported zero errors and zero warnings for all 90 GLBs. All OBJ triangle references were in bounds. All PNGs decoded, and the 130 DDS payloads matched the Unity bytes and reproduced the PNG pixels after orientation correction. A round-trip test split one FFP1 pack out of the source ZIP and reimported it by ID. All 2,479 GLB, OBJ, PNG and DDS files were byte-identical.

Input ZIP SHA-256 `54ef1bd721f5a09500c1da8e83ad7af08e8442fbe648d5e7896f783fbdf64ff1`

Client SHA-256 `dfefe63d0cfb606693c1c0f8fa82179569f4208bb03601d8dd0db93ef6d61d22`

# December Academy wearables | Partial export

Open Outfit-skeletons.blend in Blender 5.1 for the six Winter Fox armatures. The female tops, trousers and boots are in the upper row and the male variants in the lower row. The other four outfit groups start hidden in the Outliner. Show one collection at a time. Part collections record the joints used by each renderer. Additional transforms are hidden by default.

These armatures preserve joint locations and parent relationships from the graph. Bone tails, roll and garment spacing are for display. They do not supply missing clothing surfaces, skin weights or inverse bind matrices. Graph-evidence/hierarchies.json preserves the Unity transforms in source space with quaternions ordered w, x, y, z. Each part lists its bones in renderer order.

Biotriage-male.glb combines two readable meshes on one 17-joint skeleton using their original weights, UVs, inverse bind matrices and graph transforms. Blender verified 1,681 vertices and 1,946 triangles. The texture is sealed. The neutral material is for viewing.

## What the ZIP contains

All 41 FFP1 packs passed their hash, size and graph prefix checks. All 23 FFS3 files remain sealed. Another 63 of the graph's 127 packs are absent. No session keys were tested. Outfits.csv lists the 27 relevant mesh and texture records. A vertex count marked as a layout estimate is inferred from size, not measured.

| Pack | State | Contents relevant to these outfits |
| --- | --- | --- |
| 2f8c61f302467712 | Sealed | Female Winter Fox coat 0 and 1, male pants 0 and 1, male boots 0 |
| bf06f93c0766df61 | Absent | Winter Fox coat texture |
| ee7b034a8f85c061 | Absent | Winter Fox pants and boots textures, male coat 0 and 1 |
| 7082a54005288866 | Absent | Female Winter Fox pants 0 and 1, boots 0 |
| 32449f70fb77e29e | Sealed | Female Heavy Bell Obi slacks, female Tattered Rogue top, male Bound Strider wraps |
| cf67a74c5adae0ba | Absent | Textures for those three items |
| 5249252ed5ffe5c6 | Sealed | Female Biotriage meshes and shirt texture |
| 1bd9027efe43dc83 | Readable | Male Biotriage meshes |

## Client and graph findings

The read-only Ghidra pass used the December 05:36 WebAssembly module. Function 328 reads FFG1 sections. Functions 332 and 344 locate the 32-byte BULK row containing a requested offset. Function 334 reads the object length, pack slot and pack offset from that row. Function 340 checks the inner FFP1 signature and byte length. All 7,759 indexed ranges fit their declared packs. Each of the 27 target records has a unique range identifier in this graph.

The five ranges in the 187,780-byte inner Winter Fox pack account for its entire size with the header and alignment padding. No texture range is present there. The 92 bytes preserved per mesh include the index count and the first 16 indices. They stop before vertex data. The five triangle counts sum to 2,910. Each of the seven target textures retains one 8-byte BC1 block out of 43,704 image bytes. Graph-evidence/Texture-fragments contains these 4 by 4 pixel blocks in viewing orientation.

## Other readable assets

Models holds 90 individual GLBs in mesh space, including the two Biotriage parts before assembly. 49 have skin data and 39 have a linked texture. OBJ and Other-meshes together cover 2,123 meshes, including those in Models. Textures contains 136 complete PNGs from the wider archive. DDS preserves 130 original block-compressed mip chains. Raw contains the complete serialized records. Objects.csv maps them back to source offsets. The 91 GLBs including the assembled shirt passed Khronos validation without errors or warnings.

Source ZIP SHA-256 54ef1bd721f5a09500c1da8e83ad7af08e8442fbe648d5e7896f783fbdf64ff1

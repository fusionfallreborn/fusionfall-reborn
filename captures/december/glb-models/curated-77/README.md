# FFReborn recovered GLB models from December 9 browser capture

This archive contains 72 deduplicated static mesh parts extracted from the recorded WebGL buffers, plus 5 combined GLB scene batches. Import GLBs in Blender using File > Import > glTF 2.0.

These are observed geometry buffers, not decrypted original .ffp packages. Model names were not in the GPU capture. Original textures, material bindings, bones, rig hierarchy and animation clips are not present. Custom `_FFR_JOINTS` and `_FFR_WEIGHTS` are preserved as raw attributes when known.

The 5 batch files group mesh components according to when they first appeared in the capture. The individual GLB parts are named `webgl-mesh-...glb` with source draw and position buffer IDs. See manifest.json for those links. Character coordinate axes have been converted from observed Z-up to glTF Y-up.

This package contains no game session key, passwords or cookies.

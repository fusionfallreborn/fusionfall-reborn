# Bleak Spirit Jacket & Companion Decoded Assets (December Archive Supplement)

**Download archive:** [`December-bleak-spirit-recovered-assets.zip`](https://github.com/fusionfallreborn/fusionfall-reborn/releases/download/v1.1.0-december.2/December-bleak-spirit-recovered-assets.zip) (`1,989,758` bytes, `107` files, SHA-256 `0b27fad07af18d501024528f63b6ac62d298b4507e3bfe51ead3733aa8f4312b`).

This supplement adds the recovered **Bleak Spirit Jacket** (female and male variants), all **10 decoded Texture2D objects** (including `shirt_bleakspirit` and `pants_bleakspirit`), and all **4 complete decoded Unity serialized-file v6 `.assets` containers** (`2,567` Unity objects total) to the December recovery archives.

## 1. Exported Jacket Models (`models/`)

| Variant | Files Included | Vertices | Triangles | Notes |
|---|---|---:|---:|---|
| **Female** | `bleak_spirit_jacket_female.{glb,obj,mtl,preview.png,_manifest.json,_source_skinning.json}`, `shirt_bleakspirit.png`, `f_skin.png` | 1,879 | 1,912 | Static bind-shape export (main garment + skin inset using `f_skin`); bone references, skin weights, inverse bind matrices, and hierarchy preserved in `*_source_skinning.json`. |
| **Male** | `bleak_spirit_jacket_male.{glb,obj,mtl,preview.png,_manifest.json,_source_skinning.json}`, `shirt_bleakspirit.png` | 1,879 | 1,912 | Static bind-shape export (main garment + skin inset); `m_skin` was absent from these four containers, so the small inset uses a documented neutral skin color. |

## 2. All 10 Recovered Texture2D Assets (`companion-textures/` & `textures/`)

Every texture is included as PNG (top mip), lossless DDS (reconstructed header + original uncompressed/DXT1 mip payloads, `655,722` original image-data bytes across `39` mip levels), raw `.Texture2D.bin`, `.image-data.bin`, and metadata JSON.

| Texture | Dimensions | Format | Mip Levels | Notes |
|---|---:|---|---:|---|
| `shirt_bleakspirit` | 128 × 128 | DXT1 | 8 | Shared Bleak Spirit Jacket diffuse texture |
| `pants_bleakspirit` | 128 × 128 | DXT1 | 8 | Bleak Spirit pants diffuse texture *(no matching pants mesh in these 4 containers)* |
| `f_skin` | 128 × 128 | DXT1 | 1 | Female base skin texture |
| `m_pants_unisexpants` | 256 × 256 | DXT1 | 1 | Unisex pants texture |
| `f_shoes_shyabangset_a` | 256 × 256 | DXT1 | 1 | Shyabang shoes variant texture |
| `f_shoes_shyabangset` | 256 × 256 | DXT1 | 1 | Shyabang shoes base texture |
| `FFRAvatar^Texture^f_face_007_a.png` | 256 × 256 | ARGB32 | 1 | Female face layer A (alpha preserved) |
| `FFRAvatar^Texture^f_face_007_b.png` | 256 × 256 | ARGB32 | 1 | Female face layer B (alpha preserved) |
| `ToonRamp9` (base container) | 256 × 2 | RGB24 | 9 | Shader toon lookup ramp |
| `ToonRamp9` (jacket container) | 128 × 1 | RGB24 | 8 | Shader toon lookup ramp |

## 3. All 4 Complete Decoded Unity v6 Containers (`decoded-assets/`)

All **2,567** serialized objects parsed cleanly with embedded type trees (`0` parse failures, `0` unread trailing bytes): **323 Mesh objects** (8 garment/face meshes + 315 skeleton/helper meshes), **29 AnimationClips**, **10 Texture2D objects**, and **168 logical container entries** (15 distinct logical keys).

| Container | Objects | Bytes | SHA-256 | Contents |
|---|---:|---:|---|---|
| `5a762b04d26813fd6d23.assets` | 1,788 | 955,810 | `0cd0a3e2474cefc9f8b4f3ad0b1fc04e730f2fdfc97b1942e64c8344867109ff` | Female avatar rig (`actor/w.kfm`), female face, unisex pants, Shyabang shoes prefabs, 17 AnimationClips, 256×2 `ToonRamp9` |
| `638e0f78dd496d14a839.assets` | 352 | 1,053,544 | `f361c0fc81cdcaeb6ab578dd43bcb75f334000c2e39165aeb262e157f47cf752` | `FFRAvatar^Base^wOld.fbx` rig, 12 AnimationClips, `f_face_007_a` & `f_face_007_b` 256×256 ARGB32 face layers |
| `874513f3927c5fb116c9.assets` | 5 | 109,337 | `248f786b4ae3bb1054851f435d661b9272ee855fc16ffe67e968407d6c0dac8a` | `f_skin`, `m_pants_unisexpants`, `f_shoes_shyabangset`, `f_shoes_shyabangset_a` |
| `fa35521b1b1764b04de5.assets` | 422 | 387,611 | `4e0c4b5a379b176bb14d9b4289fbaff57d84f0e1776fc5f9d64b55b8c7fb63bd` | Female & male Bleak Spirit Jacket prefabs (`wear/f_shirt_bleakspirit.nif`, `wear/m_shirt_bleakspirit.nif`), `shirt_bleakspirit` & `pants_bleakspirit` DXT1 textures (8 mips), 128×1 `ToonRamp9` |

## 4. Offline Rebuild & Inspection (`tools/`)

The archive includes keyless offline Python scripts (`rebuild_from_decoded.py`, `export_all_textures.py`, `inspect_assets.py`, `export_jackets.py`, `verify_glb.py`, `unity_legacy.py`) so every model, texture, and object inventory can be reproduced locally directly from `decoded-assets/`. All 107 files in the archive are also indexed in [`recovered-client-files.csv`](recovered-client-files.csv).

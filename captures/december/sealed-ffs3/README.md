# December Encrypted `FFS3` Binary Payload Archive

This directory preserves all **`293` real binary encrypted `FFS3` `.ffp` payloads** (`35.05 MiB` total across `84` containers) captured during the December 2026 FusionFall Reborn sessions for packs that do not yet have a decoded `FFP1` equivalent in `game/december/Game/Reborn/store/p/`.

## Highlights

- **Verified binary `FFS3` files only:** Every file under `packs/` has been verified to begin with the `FFS3` magic header. Uncaptured `"no-matching-capture"` metadata stubs are excluded.
- **`manifest.json`:** Maps every `<16hex>.ffp` file to its SHA-256 hash, encrypted byte size, expected decoded `FFP1` byte size, source capture label, and all `FFG1` container(s) that reference it.
- **Top containers covered:**
  - `Tutorial.resourceFile`: `56` packs
  - `World_shared_part5.resourceFile`: `25` packs
  - `FFRAcademyWearables.resourceFile`: `23` packs (including `2f8c61f302467712.ffp` for Winter Fox Coat/Pants/Boots meshes, `5249252ed5ffe5c6.ffp` for Biotriage female shirt mesh + texture, and `32449f70fb77e29e.ffp` for Heavy Bell Obi Slacks, Tattered Rogue Top, and Bound Strider Wraps meshes)
  - `FFRShared.resourceFile`: `23` packs *(all `FFRShared` items are already available unsealed in September `game/bundles/FFRShared.resourceFile`)*
  - `FFRAvatar.resourceFile`: `16` packs
  - `Icons.resourceFile`: `14` packs
  - `FFRSound.resourceFile`: `13` packs

## Security & Legal Note
- These files are preserved unmodified as raw captured ciphertext for archival completeness.
- No decryption keys, session tokens, or private credentials are included in this repository.

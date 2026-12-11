#!/usr/bin/env python3
"""Build FusionFall Reborn Packed Icon & Texture Blob (FFIB1).

Deduplicates identical loose PNG/JPG/WebP icons, cursors, activity tiles, and
custom December weapon VFX textures by SHA-256 into a single compact binary blob:
  game/december/packed-icons.ffib

Binary layout (little-endian):
  Header (16 bytes):
    [0..3]   Magic "FFIB"
    [4..7]   u32 version = 1
    [8..11]  u32 entryCount (sorted ascending by 64-bit FNV-1a key hash)
    [12..15] u32 flags = 0
  Directory (entryCount * 16 bytes, directly searchable by C++20 ffr_blob_lookup):
    [0..7]   u64 fnv1a64(lowercase slash-normalized relative path under game/)
    [8..11]  u32 byteOffset into this file
    [12..15] u32 byteLength | (mimeCode << 29)
             mimeCode: 0 = image/png, 1 = image/jpeg, 2 = image/webp
  Payloads (deduplicated raw image bytes)
"""
from __future__ import annotations

import hashlib
import pathlib
import struct
import sys

REPO = pathlib.Path(__file__).resolve().parents[1]
GAME = REPO / "game"
OUT = GAME / "december" / "packed-icons.ffib"

SCAN_DIRS = [
    GAME / "overlays" / "custom" / "nano-expansion" / "icons",
    GAME / "overlays" / "custom" / "textures",
    GAME / "december" / "activities",
    GAME / "december" / "cursor",
]

MIME_CODE = {
    ".png": 0,
    ".jpg": 1,
    ".jpeg": 1,
    ".webp": 2,
}


def fnv1a64(rel_path: str) -> int:
    h = 14695981039346656037
    for b in rel_path.replace("\\", "/").lower().encode("utf-8"):
        h ^= b
        h = (h * 1099511628211) & 0xFFFFFFFFFFFFFFFF
    return h


def main() -> int:
    files: list[tuple[str, pathlib.Path, int]] = []
    for folder in SCAN_DIRS:
        if not folder.is_dir():
            continue
        for p in sorted(folder.rglob("*")):
            if not p.is_file():
                continue
            code = MIME_CODE.get(p.suffix.lower())
            if code is None:
                continue
            rel = p.relative_to(GAME).as_posix().lower()
            files.append((rel, p, code))

    if not files:
        print("ERROR: no icon or texture assets found to pack", file=sys.stderr)
        return 1

    # Deduplicate identical payloads by SHA-256
    payload_map: dict[str, tuple[int, int]] = {}
    payload_chunks: list[bytes] = []
    entries: list[tuple[int, str, int, int, int]] = []  # (hash, rel, payload_off, size, mime)
    payload_cursor = 0
    raw_total = 0

    for rel, path, mime in files:
        data = path.read_bytes()
        raw_total += len(data)
        digest = hashlib.sha256(data).hexdigest()
        if digest in payload_map:
            off, sz = payload_map[digest]
        else:
            off = payload_cursor
            sz = len(data)
            payload_map[digest] = (off, sz)
            payload_chunks.append(data)
            payload_cursor += sz
        if sz >= (1 << 29):
            raise ValueError(f"Asset too large for FFIB1 entry: {rel} ({sz} bytes)")
        entries.append((fnv1a64(rel), rel, off, sz, mime))

    entries.sort(key=lambda item: item[0])
    # Guard against hash collisions
    for i in range(1, len(entries)):
        if entries[i][0] == entries[i - 1][0]:
            raise RuntimeError(f"FNV-1a hash collision between {entries[i-1][1]} and {entries[i][1]}")

    header_size = 16
    dir_size = len(entries) * 16
    data_base = header_size + dir_size

    out_buf = bytearray()
    out_buf += struct.pack("<4sIII", b"FFIB", 1, len(entries), 0)
    for h64, _rel, off, sz, mime in entries:
        packed_len = (sz & 0x1FFFFFFF) | ((mime & 0x7) << 29)
        out_buf += struct.pack("<QII", h64, data_base + off, packed_len)
    for chunk in payload_chunks:
        out_buf += chunk

    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_bytes(out_buf)
    dedup_saved = raw_total - payload_cursor
    print(
        f"Packed {len(entries)} entries ({len(payload_chunks)} unique payloads, "
        f"saved {dedup_saved:,} B via dedup) -> {OUT.relative_to(REPO)} ({len(out_buf):,} B)"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

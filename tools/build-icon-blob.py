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
import io
import pathlib
import struct
import sys

try:
    from PIL import Image, features as pil_features
    HAS_WEBP = bool(pil_features.check("webp"))
except Exception:
    Image = None
    HAS_WEBP = False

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


def maybe_transcode_webp(raw: bytes, orig_mime: int) -> tuple[bytes, int]:
    """Transcode PNG -> lossless WebP (or JPG -> q92 WebP) whenever strictly smaller."""
    if not HAS_WEBP or Image is None or orig_mime == 2:
        return raw, orig_mime
    try:
        with Image.open(io.BytesIO(raw)) as img:
            buf = io.BytesIO()
            if orig_mime == 0:
                # Lossless WebP preserves pixel-exact RGBA channels & alpha transparency
                img.save(buf, format="WEBP", lossless=True, method=6)
            else:
                img.save(buf, format="WEBP", quality=92, method=6)
            cand = buf.getvalue()
            if cand and len(cand) < len(raw):
                return cand, 2
    except Exception:
        pass
    return raw, orig_mime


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

    # Deduplicate identical payloads by SHA-256 (after lossless WebP compression)
    payload_map: dict[str, tuple[int, int]] = {}
    payload_chunks: list[bytes] = []
    entries: list[tuple[int, str, int, int, int]] = []  # (hash, rel, payload_off, size, mime)
    payload_cursor = 0
    raw_total = 0
    webp_total = 0
    webp_count = 0

    for rel, path, orig_mime in files:
        raw_data = path.read_bytes()
        raw_total += len(raw_data)
        data, mime = maybe_transcode_webp(raw_data, orig_mime)
        webp_total += len(data)
        if mime == 2:
            webp_count += 1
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
    webp_saved = raw_total - webp_total
    dedup_saved = webp_total - payload_cursor
    total_saved = raw_total - len(out_buf)
    pct = (total_saved / max(1, raw_total)) * 100.0
    print(
        f"Packed {len(entries)} entries ({webp_count} lossless WebP, {len(payload_chunks)} unique payloads, "
        f"saved {webp_saved:,} B via WebP + {dedup_saved:,} B via dedup = -{pct:.1f}%) "
        f"-> {OUT.relative_to(REPO)} ({len(out_buf):,} B)"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

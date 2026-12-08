#!/usr/bin/env python3
"""Reproducibly rebuild game/play/reborn-client.js from an unmodified September 2026 zqv4mt8.js.

Usage:
    python tools/rebuild-client-bundle.py --input path/to/zqv4mt8.js
    python tools/rebuild-client-bundle.py --verify
"""
import argparse
import hashlib
import json
from pathlib import Path
import re
import subprocess
import sys


def sha256_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def main():
    root = Path(__file__).resolve().parents[1]
    manifest_path = root / "tools" / "patches" / "clean-patches.json"
    default_out = root / "game" / "play" / "reborn-client.js"

    ap = argparse.ArgumentParser(description="Rebuild or verify the patched WebGL2 client bundle.")
    ap.add_argument("--input", type=Path, help="Path to unmodified zqv4mt8.js (build 2026-09-01-px1)")
    ap.add_argument("--output", type=Path, default=default_out, help="Destination patched JS path")
    ap.add_argument("--manifest", type=Path, default=manifest_path, help="Patch manifest JSON")
    ap.add_argument("--verify", action="store_true", help="Verify existing output SHA-256 and JS syntax")
    args = ap.parse_args()

    manifest = json.loads(args.manifest.read_text(encoding="utf-8"))

    if args.verify:
        if not args.output.is_file():
            sys.exit(f"ERROR: missing bundle {args.output}")
        got = sha256_bytes(args.output.read_bytes())
        exp = manifest["output_sha256"]
        if got != exp:
            sys.exit(f"SHA-256 MISMATCH for {args.output}: expected {exp}, got {got}")
        subprocess.run(["node", "--check", str(args.output)], check=True)
        print(f"OK: {args.output} matches {got[:16]} ({len(manifest['ops'])} patches) and passes node --check")
        return

    if not args.input or not args.input.is_file():
        sys.exit("ERROR: provide --input path/to/zqv4mt8.js (or --verify)")

    raw_bytes = args.input.read_bytes()
    raw_sha = sha256_bytes(raw_bytes)
    if raw_sha != manifest["base_sha256"]:
        sys.exit(
            f"ERROR: base zqv4mt8.js SHA-256 mismatch!\n"
            f"  expected: {manifest['base_sha256']} (build {manifest['base_build']})\n"
            f"  got:      {raw_sha}"
        )

    text = raw_bytes.decode("utf-8")
    for idx, op in enumerate(manifest["ops"]):
        cnt = text.count(op["old"])
        if cnt != op["count"]:
            sys.exit(f"ERROR: patch op #{idx} ({op['group']}) expected {op['count']} match(es), found {cnt}")
        text = text.replace(op["old"], op["new"])

    text = (
        text.replace('"/__archive/', '"../runtime/')
        .replace('"/dev/runtime/', '"../runtime/')
        .replace('"/play/runtime/', '"../runtime/')
    )
    text = re.sub(r'(\.\./runtime/[A-Za-z0-9_.-]+\.(?:js|css))\?v=[0-9a-fA-F]+', r'\1', text)
    text = text.replace("Fusionfall Forever", "FusionFall Reborn").replace("FusionFall Forever", "FusionFall Reborn")
    out_bytes = (manifest["header"] + text).encode("utf-8")
    out_sha = sha256_bytes(out_bytes)
    if out_sha != manifest["output_sha256"]:
        sys.exit(f"ERROR: rebuilt hash {out_sha} != manifest hash {manifest['output_sha256']}")

    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_bytes(out_bytes)
    subprocess.run(["node", "--check", str(args.output)], check=True)
    print(f"REBUILT OK: {args.output} ({len(out_bytes):,} bytes, sha256={out_sha[:16]}, {len(manifest['ops'])} ops)")


if __name__ == "__main__":
    main()

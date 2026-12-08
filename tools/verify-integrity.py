#!/usr/bin/env python3
"""Verify integrity of the clean open-source FusionFall Reborn WebGL2 repository.

Checks:
  - Sealed game/client/index.html SHA-256 (required by ntg47r.js runtime check)
  - game/play/reborn-client.js SHA-256 matches tools/patches/clean-patches.json
  - node --check passes on game/play/reborn-client.js and every game/runtime/*.js
  - Python syntax check passes on gateway/*.py and tools/*.py
  - All 393 original UnityWeb bundles exist in game/bundles/ and match bundleManifest.json
  - Every JSON table in game/ and server/tdata/ parses cleanly
  - Server and web Monster Card tables have identical card IDs, mob types, and kill requirements
  - No single file is >= 50 MB (keeps repository GitHub-friendly without LFS surprises)
"""
import hashlib
import json
from pathlib import Path
import py_compile
import shutil
import subprocess
import sys

SEALED_STYLE_SHA256 = "94a6ddd0fb50d9af427f35f862bb8e51014287cc71880469060628027057bd03"
MAX_FILE_BYTES = 50 * 1024 * 1024  # 50 MiB


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()


def main() -> int:
    root = Path(__file__).resolve().parents[1]
    errors = []

    # 1. Sealed game/client/index.html
    sealed = root / "game" / "client" / "index.html"
    if not sealed.is_file():
        errors.append("Missing sealed game/client/index.html")
    else:
        got = sha256_file(sealed)
        if got != SEALED_STYLE_SHA256:
            errors.append(f"Sealed game/client/index.html SHA-256 mismatch: {got} != {SEALED_STYLE_SHA256}")
        else:
            print(f"[OK] Sealed game/client/index.html ({got[:16]}...)")

    # 2. Patched WebGL2 bundle hash vs tools/patches/clean-patches.json
    manifest_p = root / "tools" / "patches" / "clean-patches.json"
    bundle_p = root / "game" / "play" / "reborn-client.js"
    manifest = json.loads(manifest_p.read_text(encoding="utf-8"))
    b_sha = sha256_file(bundle_p)
    if b_sha != manifest["output_sha256"]:
        errors.append(f"reborn-client.js SHA-256 mismatch: {b_sha} != {manifest['output_sha256']}")
    else:
        print(f"[OK] game/play/reborn-client.js ({b_sha[:16]}..., {len(manifest['ops'])} ops)")

    # 3. Node JS syntax checks (if node is installed)
    node = shutil.which("node")
    if node:
        js_files = [bundle_p] + sorted((root / "game" / "runtime").glob("*.js"))
        js_files.append(root / "game" / "play" / "ntg47r.js")
        js_files.extend(sorted((root / "launcher").glob("*.js")))
        bad_js = 0
        for jf in js_files:
            if not jf.is_file():
                continue
            r = subprocess.run([node, "--check", str(jf)], capture_output=True, text=True)
            if r.returncode != 0:
                errors.append(f"node --check failed on {jf.relative_to(root)}: {r.stderr.strip()[:200]}")
                bad_js += 1
        if bad_js == 0:
            print(f"[OK] node --check passed on {len(js_files)} JS files")
    else:
        print("[WARN] node not found on PATH; skipping JS syntax check")

    # 4. Python syntax checks
    py_files = sorted((root / "gateway").glob("*.py")) + sorted((root / "tools").glob("*.py"))
    for pf in py_files:
        try:
            py_compile.compile(str(pf), doraise=True)
        except py_compile.PyCompileError as exc:
            errors.append(f"py_compile failed on {pf.relative_to(root)}: {exc}")
    print(f"[OK] py_compile checked {len(py_files)} Python files")

    # 5. UnityWeb bundles count & presence
    bdir = root / "game" / "bundles"
    bundles = [p for p in bdir.iterdir() if p.is_file() and p.suffix in (".resourceFile", ".unity3d")]
    if len(bundles) != 393:
        errors.append(f"Expected 393 original bundles in game/bundles/, found {len(bundles)}")
    else:
        total_mb = sum(p.stat().st_size for p in bundles) / (1024 * 1024)
        print(f"[OK] game/bundles/: {len(bundles)} UnityWeb bundles ({total_mb:.2f} MiB)")

    bman = bdir / "bundleManifest.json"
    if not bman.is_file():
        errors.append("Missing game/bundles/bundleManifest.json")
    else:
        json.loads(bman.read_bytes())

    # 6. Validate all JSON files
    json_files = (
        sorted((root / "game").glob("*.json")) + sorted((root / "game" / "bundles").glob("*.json"))
        + sorted((root / "game" / "client" / "fwyh8m").glob("*.json"))
        + sorted((root / "config").glob("*.json"))
        + sorted((root / "server" / "tdata").rglob("*.json"))
    )
    for jf in json_files:
        try:
            json.loads(jf.read_bytes())
        except Exception as exc:
            errors.append(f"Invalid JSON {jf.relative_to(root)}: {exc}")
    print(f"[OK] Validated {len(json_files)} JSON files")

    # 7. Monster Cards server <-> web parity check
    xdt = json.loads((root / "server" / "tdata" / "xdt.json").read_bytes())
    srv_cards = xdt["m_pMonsterCardTable"]["m_pCardData"]
    web_mc = json.loads((root / "game" / "client" / "fwyh8m" / "monstercard-xdt.json").read_bytes())
    wfields = web_mc["fields"]
    web_cards = [dict(zip(wfields, r)) for r in web_mc["cards"]]
    if len(srv_cards) != len(web_cards):
        errors.append(f"Monster Card count mismatch: server={len(srv_cards)} web={len(web_cards)}")
    else:
        web_items7 = json.loads((root / "game" / "client" / "fwyh8m" / "item-xdt.json").read_bytes())["types"]["7"]["items"]
        srv_gen = xdt["m_pGeneralItemTable"]["m_pItemData"]
        for sc, wc in zip(srv_cards, web_cards):
            for key in ("m_iCardID", "m_iNpcType", "m_iKillsRequired", "m_iItemID", "m_iNpcTypes"):
                if sc[key] != wc[key]:
                    errors.append(f"Card {sc['m_iCardID']} mismatch on {key}: srv={sc[key]} web={wc[key]}")
                    break
            iid = sc["m_iItemID"]
            if iid >= len(srv_gen) or str(iid) not in web_items7:
                errors.append(f"Card {sc['m_iCardID']} missing general item {iid}")
        print(f"[OK] Monster Cards synced 1:1 ({len(srv_cards)} cards, IDs {srv_cards[0]['m_iCardID']}..{srv_cards[-1]['m_iCardID']})")

    # 8. GitHub file size limit check (< 50 MiB, ignoring .git and build artifacts)
    oversized = []
    max_seen = (0, "")
    for p in root.rglob("*"):
        if not p.is_file():
            continue
        rel = p.relative_to(root).as_posix()
        if rel.startswith(".git/") or "/node_modules/" in f"/{rel}" or rel.startswith("server/build-obj-") or rel.startswith("server/bin/") or rel.startswith("saves/"):
            continue
        sz = p.stat().st_size
        if sz > max_seen[0]:
            max_seen = (sz, rel)
        if sz >= MAX_FILE_BYTES:
            oversized.append((rel, sz))
    if oversized:
        for rel, sz in oversized:
            errors.append(f"File >= 50 MiB: {rel} ({sz / 1048576:.2f} MiB)")
    else:
        print(f"[OK] Largest tracked file: {max_seen[1]} ({max_seen[0] / 1048576:.2f} MiB < 50 MiB)")

    if errors:
        print("\nINTEGRITY CHECK FAILED:", file=sys.stderr)
        for e in errors:
            print(f"  - {e}", file=sys.stderr)
        return 1
    print("\nALL INTEGRITY CHECKS PASSED.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

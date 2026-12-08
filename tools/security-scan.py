#!/usr/bin/env python3
"""Generic repository hygiene scanner for open-source releases and pull requests.

Checks for accidentally committed private keys, SQLite save databases, runtime
config files, local absolute drive paths, and non-public certificate files.
"""
from pathlib import Path
import re
import sys

SKIP_DIRS = {
    ".git",
    "bundles",
    "vendor",
    "node_modules",
    "__pycache__",
    "build-obj-windows",
    "build-obj-linux",
    "bin",
    "saves",
    ".tmp",
}

TEXT_EXTS = {
    ".c", ".cc", ".cpp", ".h", ".hpp", ".in",
    ".py", ".ps1", ".bat", ".sh",
    ".js", ".mjs", ".css", ".html", ".svg",
    ".json", ".ini", ".conf", ".sql", ".md", ".txt", ".yml", ".yaml",
}

FORBIDDEN_EXTS = {
    ".db", ".db-wal", ".db-shm", ".sqlite", ".sqlite3",
    ".pem", ".key", ".pfx", ".p12", ".jks", ".keystore", ".env",
}

FORBIDDEN_NAMES = {"config.ini", "server.ini", "gateway.json", "launcher-settings.json"}

SECRET_PATTERNS = [
    ("private key block", re.compile(r"-----BEGIN (?:RSA |EC |OPENSSH |DSA |ENCRYPTED )?PRIVATE KEY-----")),
    ("GitHub PAT", re.compile(r"\b(?:ghp|gho|ghu|ghs|ghr)_[A-Za-z0-9]{30,}\b")),
    ("fine-grained GitHub PAT", re.compile(r"\bgithub_pat_[A-Za-z0-9_]{30,}\b")),
    ("AWS access key", re.compile(r"\bAKIA[0-9A-Z]{16}\b")),
    ("local Windows user path", re.compile(r"[A-Za-z]:[/\\]Users[/\\](?!Public\b|Default\b|<)[A-Za-z0-9._-]+[/\\]")),
]


def main() -> int:
    root = Path(__file__).resolve().parents[1]
    findings = []

    for p in sorted(root.rglob("*")):
        if not p.is_file():
            continue
        rel = p.relative_to(root).as_posix()
        parts = set(p.relative_to(root).parts[:-1])
        if parts & SKIP_DIRS:
            continue
        if p.suffix.lower() in FORBIDDEN_EXTS or p.name in FORBIDDEN_NAMES:
            findings.append(f"FORBIDDEN FILE: {rel}")
            continue
        if p.suffix.lower() not in TEXT_EXTS and p.name not in ("Makefile", "CMakeLists.txt"):
            continue
        if rel == "tools/security-scan.py":
            continue
        try:
            text = p.read_text(encoding="utf-8", errors="ignore")
        except OSError as exc:
            findings.append(f"READ ERROR {rel}: {exc}")
            continue

        for label, rx in SECRET_PATTERNS:
            m = rx.search(text)
            if m:
                line_no = text.count("\n", 0, m.start()) + 1
                findings.append(f"HYGIENE [{label}] in {rel}:{line_no}")

    if findings:
        print(f"SECURITY SCAN FAILED ({len(findings)} finding(s)):", file=sys.stderr)
        for item in findings[:60]:
            print(f"  - {item}", file=sys.stderr)
        return 1

    print("[OK] Repository hygiene & secret scan passed with 0 findings.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

"""Reassemble the exact three captured December WASM modules and their three JS host scripts.

Supports both raw main.wat / build7.wat (as in the portable ZIP) and gzip-compressed
main.wat.gz / build7.wat.gz (as stored in Git to stay well under GitHub's 100 MiB file limit).
No client execution occurs; every rebuilt file is verified against manifest.json length & SHA-256.
"""
import argparse, base64, gzip, hashlib, json, shutil, subprocess, tempfile
from pathlib import Path

here = Path(__file__).resolve().parent


def varint(n):
    return bytes([n]) if n < 128 else bytes([128 | n & 127]) + varint(n >> 7)


def read(b, i):
    n = 0
    shift = 0
    while True:
        a = b[i]
        i += 1
        n |= (a & 127) << shift
        if a < 128:
            return n, i
        shift += 7


def section(tag, payload):
    return bytes([tag]) + varint(len(payload)) + payload


def restore_count(b):
    i = 8
    code = None
    count = None
    while i < len(b):
        tag = b[i]
        if tag == 12:
            return b
        if tag == 10:
            code = i
        size, i = read(b, i + 1)
        if tag == 11:
            count = read(b, i)[0]
        i += size
    if code is None or count is None:
        raise ValueError("Missing code or data")
    return b[:code] + section(12, varint(count)) + b[code:]


def check(blob, expected):
    digest = hashlib.sha256(blob).hexdigest()
    if digest != expected["sha256"] or len(blob) != expected["bytes"]:
        raise ValueError("Different output " + digest)
    print(expected["tag"], len(blob), digest, "OK", flush=True)


def resolve_wat(wat_name, work_dir):
    raw_path = here / wat_name
    if raw_path.is_file():
        return raw_path
    gz_path = here / (wat_name + ".gz")
    if gz_path.is_file():
        out_path = Path(work_dir) / wat_name
        with gzip.open(gz_path, "rb") as src, open(out_path, "wb") as dst:
            shutil.copyfileobj(src, dst)
        return out_path
    raise FileNotFoundError(f"Missing {wat_name} and {wat_name}.gz in {here}")


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--assembler", default="wat2wasm")
    p.add_argument("--output", type=Path, default=here / "built")
    args = p.parse_args()
    data = json.loads((here / "manifest.json").read_text())
    args.output.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory() as wd:
        for i, a in enumerate(data["wasm"]):
            if i != 1:
                wat_file = resolve_wat("main.wat" if i == 0 else "build7.wat", wd)
                file = Path(wd) / "temp.wasm"
                subprocess.run([args.assembler, str(wat_file), "-o", str(file)], check=True)
                module = restore_count(file.read_bytes())
            value = module
            if i:
                meta = section(0, (here / ("notice" + str(i) + ".bin")).read_bytes())
                value = module[:8] + meta + module[8:] + meta
            check(value, a)
            (args.output / a["file"]).write_bytes(value)
            for h in data["hosts"]:
                if h["wasm"] != i:
                    continue
                host = (here / (h["tag"] + ".js.in")).read_bytes().replace(
                    b"__INLINE_WASM_BASE64__", base64.b64encode(value)
                )
                check(host, h)
                (args.output / (h["tag"] + ".application.js")).write_bytes(host)


if __name__ == "__main__":
    main()

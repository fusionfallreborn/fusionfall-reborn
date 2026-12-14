"""Inspect FFReborn captures or export a mesh and texture from decoded Unity assets."""

import argparse
from collections import Counter
from hashlib import sha256
import json
from pathlib import Path
import re
import struct
import sys
import tarfile
from tempfile import TemporaryDirectory


UNITY_HEADERS = (b"UnityFS\0", b"UnityWeb\0", b"UnityRaw\0")
ARCHIVE_SUFFIXES = (".tar.gz", ".tgz", ".tar")


def format_name(header, size=None):
    if header.startswith(b"FFS3"):
        return "FFS3"
    if header.startswith(UNITY_HEADERS):
        return "Unity bundle"
    if size is not None and len(header) >= 16:
        metadata, file_size, version, offset = struct.unpack_from(">4I", header)
        if size == file_size and 0 < metadata <= size - 16 and 5 <= version <= 21 and 16 <= offset <= size:
            return "Unity serialized asset"
    return "Other"


def input_streams(paths):
    for path in paths:
        if path.name.lower().endswith(ARCHIVE_SUFFIXES):
            with tarfile.open(path, "r|*") as archive:
                for member in archive:
                    if member.isfile():
                        with archive.extractfile(member) as stream:
                            yield path, member.name, member.size, stream
        else:
            with path.open("rb") as stream:
                yield path, None, path.stat().st_size, stream


def scan(paths):
    inventory = {}
    for path, _, size, stream in input_streams(paths):
        inventory.setdefault(path, Counter())[format_name(stream.read(16), size)] += 1
    for path, counts in inventory.items():
        print(path, "|", ", ".join(f"{kind}: {count}" for kind, count in sorted(counts.items())))


def extract_payloads(paths, destination):
    if destination.exists():
        raise FileExistsError(f"Choose a new output folder. Already exists: {destination}")
    destination.parent.mkdir(parents=True, exist_ok=True)
    with TemporaryDirectory(dir=destination.parent) as temporary:
        staging = Path(temporary) / "export"
        staging.mkdir()
        files = {}
        for path, member, length, stream in input_streams(paths):
            start = stream.read(4)
            prefix = start + stream.read(4 if start == b"FFS3" else 12)
            kind = format_name(prefix, length)
            if kind == "Other":
                continue
            if kind == "FFS3":
                size = int.from_bytes(prefix[4:8], "little")
                if len(prefix) < 8 or not 0 < size <= min(1_048_576, length - 9):
                    raise ValueError(f"Invalid FFS3 notice length in {path}: {member or path.name}")
                notice = stream.read(size)
                if len(notice) != size or any(byte not in (9, 10, 13) and not 32 <= byte <= 126 for byte in notice):
                    raise ValueError(f"Invalid FFS3 notice in {path}: {member or path.name}")
                data, offset = stream.read(), 8 + size
                if not data:
                    raise ValueError(f"Empty FFS3 payload in {path}: {member or path.name}")
                suffix = ".ffs3-payload"
            else:
                data, offset = prefix + stream.read(), 0
                suffix = ".unity3d" if kind == "Unity bundle" else ".assets"
            digest = sha256(data).hexdigest()
            filename = digest + suffix
            if filename not in files:
                (staging / filename).write_bytes(data)
                files[filename] = {"format": kind, "sha256": digest, "bytes": len(data), "sources": []}
            files[filename]["sources"].append({"path": str(path), "member": member, "offset": offset})
        if not files:
            raise ValueError("No FFS3 payloads or decoded Unity bundles found.")
        (staging / "manifest.json").write_text(json.dumps(files, indent=2) + "\n", encoding="utf-8")
        staging.rename(destination.resolve())
    print(f"Wrote {len(files)} distinct payloads and bundles to {destination}")


def candidates(paths):
    try:
        import UnityPy
    except ImportError as error:
        raise ValueError("Install the exporter dependency with: python -m pip install UnityPy==1.24.2") from error

    environment = UnityPy.load(*(str(path.resolve()) for path in paths))
    return [
        (reader, reader.peek_name() or "")
        for reader in environment.objects
        if reader.type.name in ("Mesh", "Texture2D")
    ]


def find_asset(assets, kind, name):
    matches = [
        reader for reader, asset_name in assets
        if reader.type.name == kind and (
            name == f"id:{reader.path_id}" or name.casefold() == asset_name.casefold()
        )
    ]
    if len(matches) != 1:
        raise ValueError(f"{kind} {name!r} matched {len(matches)} assets. List candidates and select a unique name or id.")
    return matches[0].parse_as_object()


def export_pair(mesh, texture, destination):
    obj = mesh.export()
    if not obj or not re.search(r"^f ", obj, re.MULTILINE):
        raise ValueError("The selected mesh has no exportable faces.")
    if not re.search(r"^vt ", obj, re.MULTILINE):
        raise ValueError("The selected mesh has no texture coordinates.")
    if not re.search(r"^vn ", obj, re.MULTILINE):
        # UnityPy emits normal indices even when the mesh has no normals.
        obj = re.sub(r"(?m)^f .+", lambda face: re.sub(r"(\d+/\d+)/\d+", r"\1", face[0]), obj)
    obj = "mtllib model.mtl\n" + re.sub(r"(?m)^f ", "usemtl base_color\nf ", obj, count=1)
    image = texture.image
    if destination.exists():
        raise FileExistsError(f"Choose a new output folder. Already exists: {destination}")
    destination.parent.mkdir(parents=True, exist_ok=True)
    with TemporaryDirectory(dir=destination.parent) as temporary:
        staging = Path(temporary) / "export"
        staging.mkdir()
        (staging / "model.obj").write_text(obj, encoding="utf-8", newline="\n")
        (staging / "model.mtl").write_text(
            "newmtl base_color\nKd 1.0 1.0 1.0\nmap_Kd texture.png\n", encoding="ascii"
        )
        image.save(staging / "texture.png")
        staging.rename(destination.resolve())
    print(f"Exported model.obj, model.mtl and texture.png ({image.width} × {image.height}) to {destination}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("inputs", nargs="+", type=Path, metavar="BUNDLE")
    mode = parser.add_mutually_exclusive_group()
    mode.add_argument("--scan", action="store_true", help="identify formats in files, folders and capture archives")
    mode.add_argument("--extract-payloads", "--extract-ffs3", action="store_true",
                      help="copy raw FFS3 payloads and decoded Unity bundles out of the capture")
    parser.add_argument("--list", action="store_true", help="list all candidates in decoded Unity assets")
    parser.add_argument("--find", default="lightning|gauntlet", help="name regex used in the default search")
    parser.add_argument("--mesh", help="exact Mesh name or id:<path ID>")
    parser.add_argument("--texture", help="exact Texture2D name or id:<path ID>")
    parser.add_argument("--out", type=Path, default=Path("lightning-gauntlets"), help="new export folder")
    args = parser.parse_args()

    if any(not path.exists() for path in args.inputs):
        parser.error("An input path does not exist.")
    if args.scan or args.extract_payloads:
        paths = sorted({
            entry
            for path in args.inputs
            for entry in (path.rglob("*") if path.is_dir() else [path])
            if entry.is_file()
        })
        if args.scan:
            scan(paths)
        else:
            extract_payloads(paths, args.out)
        return
    if bool(args.mesh) != bool(args.texture):
        parser.error("Supply both --mesh and --texture to export.")
    if any(not path.is_file() for path in args.inputs):
        parser.error("Supply decoded Unity bundle files for extraction. Use --scan for folders.")
    for path in args.inputs:
        if path.name.lower().endswith(ARCHIVE_SUFFIXES):
            raise ValueError(f"{path} is a capture archive. Use --scan to inspect its contents.")
        with path.open("rb") as stream:
            if format_name(stream.read(16)) == "FFS3":
                raise ValueError(f"{path} is FFS3. Export needs the decoded assets. The capture stores encrypted payloads.")

    assets = candidates(args.inputs)
    if args.mesh:
        mesh = find_asset(assets, "Mesh", args.mesh)
        texture = find_asset(assets, "Texture2D", args.texture)
        export_pair(mesh, texture, args.out)
        return
    pattern = re.compile(args.find, re.IGNORECASE)
    results = [(reader, name) for reader, name in assets if args.list or pattern.search(name)]
    if not results:
        print("No matching Mesh or Texture2D objects. Use --list to see all candidates.", file=sys.stderr)
        return 1
    for reader, name in results:
        print(f"{reader.type.name}\tid:{reader.path_id}\t{name}\t{reader.assets_file.name}")


if __name__ == "__main__":
    try:
        sys.exit(main())
    except (OSError, ValueError, tarfile.TarError) as error:
        sys.exit(f"Error: {error}")

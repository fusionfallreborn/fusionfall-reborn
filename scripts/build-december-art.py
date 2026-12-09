"""Regenerate the playable art index and its native packages from the release library."""
import argparse
import hashlib
import json
from pathlib import Path, PurePosixPath
from zipfile import ZipFile

root = Path(__file__).resolve().parents[1]
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("library", type=Path)
parser.add_argument("--verify", action="store_true", help="Compare the generated files to this checkout")
args = parser.parse_args()
destination = root / "game/december"


def emit(path, data):
    target = destination / path
    if args.verify:
        if target.read_bytes() != data:
            raise ValueError(f"Content mismatch: {target}")
    else:
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_bytes(data)


textures = {}
portraits = {}
with ZipFile(args.library) as archive:
    catalogue = (root / "docs/december/catalogue.json").read_bytes()
    if archive.read("catalogue.json") != catalogue:
        raise ValueError("The release library and checkout have different catalogues")
    entries = {r["path"]: r for r in json.loads(catalogue) if r["present"]}

    def texture(name, path, offset, size):
        if path not in entries or offset < 0 or size <= 0 or offset + size > entries[path]["bytes"]:
            raise ValueError(f"Invalid range for {name}")
        textures[name.lower()] = [path, offset, size]

    atlas = json.loads(archive.read("catalogues/ui-art-catalogue.json"))
    for item in atlas["items"]:
        if item.get("path") and item.get("pack") and item.get("packRecord"):
            _, offset, size = item["packRecord"]
            texture(item["path"], "Game/Reborn/Client/uiart/" + item["pack"], offset, size)

    cards = json.loads(archive.read("reference-client/overlays/ukuze0j.json"))
    table = json.loads((root / "game/client/fwyh8m/monstercard-xdt.json").read_bytes())
    column = table["fields"].index("m_iNpcType")
    primary_types = {str(row[column]) for row in table["cards"]}
    for npc, (offset, size) in cards["types"].items():
        if npc in primary_types:
            portraits[npc] = f"december/cards/{npc}.png"
            texture(portraits[npc], "Game/Reborn/overlays/" + cards["_ui"], offset, size)

    nanos = json.loads(archive.read("reference-client/overlays/kpg6jx1.json"))
    for nano in nanos.values():
        icons = nano.get("icons") if isinstance(nano, dict) else None
        if icons and icons.get("at"):
            start, size, locked_start, locked_size = icons["at"]
            for state, offset, length in [("normal", start, size), ("locked", locked_start, locked_size)]:
                name = f"ffrgui/nanoicons/{state}/{icons[state]}"
                texture(name, "Game/Reborn/overlays/" + nanos["_ui"], offset, length)

    equipment = json.loads(archive.read("reference-client/overlays/smoy42h.json"))
    for key, (start, length) in equipment["items"].items():
        kind, number = map(int, key.split(":"))
        texture(f"december/items/{kind}/{number}.png", "Game/Reborn/overlays/" + equipment["_ui"], start, length)

    packages = sorted({entry[0] for entry in textures.values()})
    for path in packages:
        if not path.startswith("Game/Reborn/") or ".." in PurePosixPath(path).parts:
            raise ValueError(f"Invalid package path: {path}")
        data = archive.read(path)
        if hashlib.sha256(data).hexdigest() != entries[path]["sha256"]:
            raise ValueError(f"Content mismatch: {path}")
        emit(path, data)

index = "// Generated from the December UI atlas and decoded portrait indices.\n"
for name, mapping in [("portraits", portraits), ("textures", textures)]:
    index += f"export const {name} = " + json.dumps(mapping, sort_keys=True, separators=(",", ":")) + ";\n"
emit("art-index.js", index.encode())
print(f"{len(textures)} texture paths, {len(portraits)} primary card NPC types, {len(packages)} native packages")

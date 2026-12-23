#!/usr/bin/env python3
"""Import only missing supported sound events from a local Java 1.12.2 pack."""
import argparse
import json
from pathlib import Path


FAMILIES = {
    "mob/blaze/breathe": 4, "mob/blaze/hit": 4, "mob/blaze/death": 0,
    "mob/ghast/moan": 7, "mob/ghast/scream": 5, "mob/ghast/charge": 0,
    "mob/ghast/death": 0, "mob/zombiepig/zpig": 4,
    "mob/zombiepig/zpigangry": 4, "mob/zombiepig/zpighurt": 2,
    "mob/zombiepig/zpigdeath": 0, "mob/magmacube/big": 4,
    "mob/magmacube/small": 5, "mob/magmacube/jump": 4,
    "mob/blaze/shoot": 0, "mob/ghast/fireball": 0, "random/drink": 0,
}
ALIASES = {"mob/blaze/shoot": "mob/ghast/fireball4",
           "mob/ghast/fireball": "mob/ghast/fireball4"}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("java_pack", type=Path)
    parser.add_argument("assets", type=Path)
    parser.add_argument("--manifest", type=Path, required=True)
    args = parser.parse_args()
    source = args.java_pack / "assets/minecraft/sounds"
    if not source.is_dir() or not args.assets.is_dir():
        parser.error("Java sound directory or destination assets directory is missing")
    result = []
    for event, variants in sorted(FAMILIES.items()):
        for suffix in range(1, variants + 1) if variants else [""]:
            name = event + str(suffix)
            original = ALIASES.get(name, name) + ".ogg"
            target = args.assets / "sounds" / (name + ".ogg")
            if target.exists():
                continue
            candidate = source / original
            if not candidate.is_file():
                result.append({"target": name, "missing": original})
                continue
            data = candidate.read_bytes()
            if not data.startswith(b"OggS"):
                raise ValueError(f"Invalid Ogg: {candidate}")
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_bytes(data)
            result.append({"target": "sounds/" + name + ".ogg", "source": original})
    args.manifest.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
    print(f"Imported {sum('source' in row for row in result)} sounds; missing {sum('missing' in row for row in result)}")


if __name__ == "__main__":
    main()

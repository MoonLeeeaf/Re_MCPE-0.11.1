#!/usr/bin/env python3
"""Export existing PE atlas frames to individual PNGs and a runtime map.

Uses ImageMagick for the original atlas decode; no external textures needed.
"""
import argparse
import json
from pathlib import Path
import struct
import subprocess
import zlib

WOOD = ['oak', 'spruce', 'birch', 'jungle', 'acacia', 'big_oak']
COLORS = ['white', 'orange', 'magenta', 'light_blue', 'yellow', 'lime', 'pink', 'gray', 'silver', 'cyan', 'purple', 'blue', 'brown', 'green', 'red', 'black']


def names(group, count, items):
    if items:
        if group in ('axe', 'hoe', 'pickaxe', 'shovel', 'sword'):
            return [f'{m}_{group}' for m in ('wood', 'stone', 'iron', 'gold', 'diamond')]
        if group in ('helmet', 'chestplate', 'leggings', 'boots'):
            return [f'{m}_{group}' for m in ('leather', 'chainmail', 'iron', 'gold', 'diamond')]
        variants = {
            'bucket': ['bucket_empty', 'bucket_milk', 'bucket_water', 'bucket_lava'],
            'dye_powder': ['dye_powder_' + c for c in reversed(COLORS)],
            'fish_raw': ['fish_cod_raw', 'fish_salmon_raw', 'fish_clownfish_raw', 'fish_pufferfish_raw'],
            'fish_cooked': ['fish_cod_cooked', 'fish_salmon_cooked'],
            'fishing_rod': ['fishing_rod_uncast', 'fishing_rod_cast'],
            'bow_pulling': [f'bow_pulling_{i}' for i in range(3)],
            'boat': ['boat_oak'], 'bed': ['bed_red'], 'clock_item': ['clock_00'],
            'compass_item': ['compass_00'], 'seeds_beetroot': ['beetroot_seeds'],
            'spawn_egg': ['-'] * count,
        }
    else:
        variants = {
            'stone': ['stone', 'stone_granite', 'stone_granite_smooth', 'stone_diorite', 'stone_diorite_smooth', 'stone_andesite', 'stone_andesite_smooth'],
            'stonebrick': ['stonebrick', 'stonebrick_mossy', 'stonebrick_cracked', 'stonebrick_carved'],
            'sand': ['sand', 'red_sand'], 'dirt': ['dirt', 'coarse_dirt', 'dirt_podzol_top'],
            'sandstone': ['sandstone_normal', 'sandstone_carved', 'sandstone_smooth', 'sandstone_top', 'sandstone_bottom'],
            'stone_slab': ['stone_slab_top', 'stone_slab_side'],
            'planks': ['planks_' + w for w in WOOD], 'sapling': ['sapling_' + w for w in WOOD],
            'log': [f'log_{w}{s}' for w in WOOD[:4] for s in ('', '_top')],
            'log2': [f'log_{w}{s}' for w in WOOD[4:] for s in ('', '_top')],
            'wool': ['wool_colored_' + c for c in COLORS], 'stained_clay': ['hardened_clay_stained_' + c for c in COLORS],
            'tnt': ['tnt_side', 'tnt_top', 'tnt_bottom'],
            'flower1': ['flower_dandelion'],
            'flower2': ['flower_rose', 'flower_blue_orchid', 'flower_allium', 'flower_houstonia', 'flower_tulip_red', 'flower_tulip_orange', 'flower_tulip_white', 'flower_tulip_pink', 'flower_oxeye_daisy'],
            'crafting_table': ['crafting_table_top', 'crafting_table_front', 'crafting_table_side'],
            'furnace': ['furnace_front_off', 'furnace_front_on', 'furnace_side', 'furnace_top'],
            'farmland': ['farmland_dry', 'farmland_wet'],
            'wheat': [f'wheat_stage_{i}' for i in range(8)],
            'carrots': [f'carrots_stage_{i}' for i in range(4)],
            'potatoes': [f'potatoes_stage_{i}' for i in range(4)],
            'beetroot': [f'beetroots_stage_{i}' for i in range(4)],
            'nether_wart': [f'nether_wart_stage_{i}' for i in range(3)],
            'cocoa': [f'cocoa_stage_{i}' for i in range(3)],
            'destroy': [f'destroy_stage_{i}' for i in range(10)],
            'grass': ['grass_top', 'grass_side'] + ['-'] * 17,
            'grass_path': ['grass_path_top', 'grass_path_side'],
            'leaves': ['leaves_' + w for w in WOOD[:4]] + ['-'] * 4,
            'leaves2': ['leaves_' + w for w in WOOD[4:]] + ['-'] * 2,
            'leaves_opaque': ['-'] * 4, 'leaves_opaque2': ['-'] * 2,
            'fire': ['-'] * 2, 'still_water': ['-'], 'flowing_water': ['-'],
            'still_lava': ['-'], 'flowing_lava': ['-'],
        }
    return variants.get(group, [group] if count == 1 else ['-'] * count)


def png(width, height, rgba):
    def chunk(tag, payload):
        return struct.pack('>I', len(payload)) + tag + payload + struct.pack('>I', zlib.crc32(tag + payload))
    data = b''.join(b'\0' + rgba[y * width * 4:(y + 1) * width * 4] for y in range(height))
    return b'\x89PNG\r\n\x1a\n' + chunk(b'IHDR', struct.pack('>IIBBBBB', width, height, 8, 6, 0, 0, 0)) + chunk(b'IDAT', zlib.compress(data, 9)) + chunk(b'IEND', b'')


def export(assets):
    out = assets / 'resourcepacks' / 'pe-default'
    out.mkdir(parents=True, exist_ok=True)
    (out / 'pack.mcmeta').write_text('{"pack":{"pack_format":3,"description":"ReEleven PE fallback textures"}}\n')
    rows = []
    for meta, atlas, folder, width, height in [('terrain', 'terrain-atlas.tga', 'blocks', 512, 256), ('items', 'items-opaque.png', 'items', 256, 256)]:
        raw = subprocess.check_output(['magick', str(assets / 'images' / atlas), '-depth', '8', 'rgba:-'])
        assert len(raw) == width * height * 4
        for entry in json.loads((assets / 'images' / (meta + '.meta')).read_text()):
            group, uvs = entry['name'], entry['uvs']
            mapped = names(group, len(uvs), folder == 'items')
            assert len(mapped) == len(uvs), group
            for i, (u0, v0, u1, v1, _, _) in enumerate(uvs):
                x, y, right, bottom = [round(v * d) for v, d in [(u0, width), (v0, height), (u1, width), (v1, height)]]
                assert 0 <= x < right <= width and 0 <= y < bottom <= height
                # PE-specific paths preserve every original frame, including tinted variants.
                fallback = f'assets/reeleven/textures/{folder}/{group}_{i}.png'
                path = out / fallback
                path.parent.mkdir(parents=True, exist_ok=True)
                pixels = b''.join(raw[(row * width + x) * 4:(row * width + right) * 4] for row in range(y, bottom))
                path.write_bytes(png(right - x, bottom - y, pixels))
                java = f'assets/minecraft/textures/{folder}/{mapped[i]}.png' if mapped[i] != '-' else '-'
                rows.append(f'{meta} {x} {y} {right-x} {bottom-y} {java} {fallback}')
                # Canonical paths are the default for mapped frames. Only PE-
                # specific or composite frames require the private namespace.
                if java != '-':
                    canonical = out / java
                    canonical.parent.mkdir(parents=True, exist_ok=True)
                    path.replace(canonical)
                    rows[-1] = f'{meta} {x} {y} {right-x} {bottom-y} {java} {java}'
    (out / 'atlas-map.txt').write_text('\n'.join(rows) + '\n')
    print(f'Exported {len(rows)} atlas frames to {out}')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--assets', type=Path, default=Path('public_source/assets'))
    export(parser.parse_args().assets)

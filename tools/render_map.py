#!/usr/bin/env python3
"""Render a pokeemerald map layout to PNG from its map.bin and tilesets.

Usage: python3 tools/render_map.py data/maps/BrinewatchTown/map.json docs/region/s1-brinewatch.png [scale]
"""
import json
import os
import re
import struct
import sys

from PIL import Image

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def palette(path):
    colors = []
    with open(path, encoding="ascii", errors="replace") as f:
        lines = [line.strip() for line in f if line.strip()]
    start = lines.index("JASC-PAL") + 2 if "JASC-PAL" in lines else 0
    for line in lines[start:]:
        parts = line.split()
        if len(parts) >= 3 and all(p.isdigit() for p in parts[:3]):
            colors.append(tuple(int(p) for p in parts[:3]))
        if len(colors) == 16:
            break
    while len(colors) < 16:
        colors.append((0, 0, 0))
    return colors


def tileset(kind, name):
    short = re.sub(r"(?<!^)(?=[A-Z])", "_", name.removeprefix("gTileset_")).lower()
    if kind == "primary":
        folder = "data/tilesets/primary/" + short
    else:
        folder = "data/tilesets/secondary/" + short
    tiles = Image.open(os.path.join(ROOT, folder, "tiles.png")).convert("P")
    palettes = [palette(os.path.join(ROOT, folder, "palettes", f"{i:02d}.pal")) for i in range(16)]
    with open(os.path.join(ROOT, folder, "metatiles.bin"), "rb") as f:
        metatiles = f.read()
    return {"tiles": tiles, "palettes": palettes, "metatiles": metatiles}


def tile_pixels(ts, tile_index, hflip, vflip, pal_index, cache):
    img = ts["tiles"]
    width, height = img.size
    count = (width // 8) * (height // 8)
    if tile_index >= count:
        return None
    key = (tile_index, hflip, vflip, pal_index)
    if key in cache:
        return cache[key]
    tx = (tile_index * 8) % width
    ty = ((tile_index * 8) // width) * 8
    src = img.crop((tx, ty, tx + 8, ty + 8))
    if hflip:
        src = src.transpose(Image.FLIP_LEFT_RIGHT)
    if vflip:
        src = src.transpose(Image.FLIP_TOP_BOTTOM)
    out = Image.new("RGBA", (8, 8), (0, 0, 0, 0))
    out_px = out.load()
    src_px = src.load()
    pal = ts["palettes"][pal_index]
    for y in range(8):
        for x in range(8):
            c = src_px[x, y]
            if c:
                r, g, b = pal[c]
                out_px[x, y] = (r, g, b, 255)
    cache[key] = out
    return out


def draw_metatile(canvas, ts, metatile_id, px, py, cache, primary):
    index = metatile_id if primary else metatile_id - 512
    base = index * 16
    if base + 16 > len(ts["metatiles"]):
        return
    for layer in range(2):
        for slot in range(4):
            off = base + (layer * 8) + (slot * 2)
            v = struct.unpack_from("<H", ts["metatiles"], off)[0]
            ti = v & 0x3FF
            hflip = bool(v & 0x400)
            vflip = bool(v & 0x800)
            pal = (v >> 12) & 0xF
            use = ts
            if ti >= 512:
                ti -= 512
                use = SECONDARY
            else:
                use = PRIMARY
            tile = tile_pixels(use, ti, hflip, vflip, pal, cache)
            if tile is None:
                continue
            ox = (slot % 2) * 8
            oy = (slot // 2) * 8
            canvas.alpha_composite(tile, (px + ox, py + oy))


def main():
    if len(sys.argv) < 3:
        raise SystemExit(__doc__)
    map_path = os.path.join(ROOT, sys.argv[1])
    out_path = os.path.join(ROOT, sys.argv[2])
    scale = int(sys.argv[3]) if len(sys.argv) > 3 else 2
    with open(os.path.join(ROOT, "data/layouts/layouts.json")) as f:
        layouts = json.load(f)["layouts"]
    with open(map_path) as f:
        map_data = json.load(f)
    layout = next((l for l in layouts if l["id"] == map_data["layout"]), None)
    if layout is None:
        raise SystemExit(f"layout not found: {map_data['layout']}")
    global PRIMARY, SECONDARY
    PRIMARY = tileset("primary", layout["primary_tileset"])
    SECONDARY = tileset("secondary", layout["secondary_tileset"])

    w, h = layout["width"], layout["height"]
    with open(os.path.join(ROOT, layout["blockdata_filepath"]), "rb") as f:
        raw = f.read()
    canvas = Image.new("RGBA", (w * 16, h * 16), (36, 44, 44, 255))
    for y in range(h):
        for x in range(w):
            value = struct.unpack_from("<H", raw, (y * w + x) * 2)[0]
            mid = value & 0x3FF
            cache = {}
            if mid >= 512:
                draw_metatile(canvas, SECONDARY, mid, x * 16, y * 16, cache, False)
            else:
                draw_metatile(canvas, PRIMARY, mid, x * 16, y * 16, cache, True)
    if scale != 1:
        canvas = canvas.resize((canvas.width * scale, canvas.height * scale), Image.NEAREST)
    os.makedirs(os.path.dirname(out_path), exist_ok=True)
    canvas.save(out_path)
    print(out_path, canvas.size)


if __name__ == "__main__":
    main()

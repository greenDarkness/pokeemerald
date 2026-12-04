#!/usr/bin/env python3
"""Generates src/data/mon_pic_colors.h: which colors of its palette each Pokemon's pics draw with.

A shiny icon takes its colors from the species' shiny palette (BuildRemappedIconPalette in
src/pokemon_icon.c). Palette slots no pic uses hold leftovers, like the magenta filler in many
shiny palettes, so the icon must only take colors from the slots listed here.

A species' mask covers its front, still front and back pics, plus those of every species that
shares its palette (the Unown letters).

Usage: gen_mon_pic_colors.py <output header>
"""
import os
import re
import struct
import sys
import zlib

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
# Where the pics are INCGFX'd
GRAPHICS = ["src/data/graphics/pokemon.h", "src/anim_mon_front_pics.c", "src/graphics.c"]
PALETTE_TABLE = "src/data/pokemon_graphics/palette_table.h"
PIC_TABLES = [
    "src/data/pokemon_graphics/front_pic_table.h",
    "src/data/pokemon_graphics/still_front_pic_table.h",
    "src/data/pokemon_graphics/back_pic_table.h",
]


def fail(message):
    sys.exit("gen_mon_pic_colors: " + message)


def read(path):
    with open(os.path.join(REPO, path), encoding="utf-8") as f:
        return f.read()


def table(path, macro):
    """[(species, symbol)] of a table's SPECIES_PAL / SPECIES_SPRITE entries, in order."""
    return re.findall(macro + r"\((\w+),\s*(\w+)\)", read(path))


def unfilter(kind, line, prev):
    for i in range(len(line)):
        left = line[i - 1] if i else 0
        up = prev[i]
        if kind == 1:
            add = left
        elif kind == 2:
            add = up
        elif kind == 3:
            add = (left + up) // 2
        else:  # Paeth
            corner = prev[i - 1] if i else 0
            estimate = left + up - corner
            add = min((left, up, corner), key=lambda v: abs(estimate - v))
        line[i] = (line[i] + add) & 0xFF


def png_color_indices(path):
    """The palette indices an indexed PNG's pixels use."""
    with open(os.path.join(REPO, path), "rb") as f:
        data = f.read()
    if data[:8] != b"\x89PNG\r\n\x1a\n":
        fail("%s is not a PNG" % path)
    pos, pixels = 8, b""
    while pos < len(data):
        length, kind = struct.unpack(">I4s", data[pos:pos + 8])
        body = data[pos + 8:pos + 8 + length]
        if kind == b"IHDR":
            width, height, depth, color_type, _, _, interlace = struct.unpack(">IIBBBBB", body)
            if color_type != 3 or interlace:
                fail("%s must be an indexed, non-interlaced PNG" % path)
        elif kind == b"IDAT":
            pixels += body
        pos += length + 12
    pixels = zlib.decompress(pixels)

    stride = (width * depth + 7) // 8
    prev = bytearray(stride)
    byte_values = set()
    for y in range(height):
        start = y * (stride + 1)
        line = bytearray(pixels[start + 1:start + 1 + stride])
        if pixels[start]:
            unfilter(pixels[start], line, prev)
        byte_values.update(line)
        prev = line
    # (bits past the last pixel of a row are 0, the transparent color)
    return {(value >> shift) & ((1 << depth) - 1) for value in byte_values for shift in range(0, 8, depth)}


def pic_path(path):
    # Castform's pic is its four forms' pics joined by graphics_file_rules.mk, each with a palette
    # of its own. The icon shows the normal form, whose palette comes first.
    if path.endswith(".4bpp"):
        return "%s/normal/%s.png" % (os.path.dirname(path), os.path.basename(path)[:-len(".4bpp")])
    return path


def species_pics():
    """{species: paths of its front, still front and back pics}."""
    paths = {}
    for source in GRAPHICS:
        paths.update(re.findall(r"(\w+)\[\]\s*=\s*INCGFX_\w+\(\"([^\"]+)\"", read(source)))

    pics = {}
    for pic_table in PIC_TABLES:
        for species, symbol in table(pic_table, "SPECIES_SPRITE"):
            if symbol not in paths:
                fail("%s (%s) has no INCGFX in %s" % (symbol, pic_table, ", ".join(GRAPHICS)))
            pics.setdefault(species, set()).add(pic_path(paths[symbol]))
    return pics


def species_masks():
    """[(species, mask of the palette colors its pics draw with)], in the palette table's order."""
    pics = species_pics()
    palettes = table(PALETTE_TABLE, "SPECIES_PAL")
    indices = {}
    masks = {}  # palette symbol -> mask
    for species, palette in palettes:
        for path in sorted(pics.get(species, ())):
            if path not in indices:
                indices[path] = png_color_indices(path)
            for index in indices[path]:
                if index:
                    masks[palette] = masks.get(palette, 0) | (1 << index)
    for species, palette in palettes:
        if not masks.get(palette):
            fail("no pic of SPECIES_%s draws anything" % species)
    return [(species, masks[palette]) for species, palette in palettes]


def main():
    if len(sys.argv) != 2:
        fail("usage: gen_mon_pic_colors.py <output header>")
    lines = [
        "// Generated by tech/gen_mon_pic_colors.py from the Pokemon front and back pics. Do not edit.",
        "// Bit i set = the species' pics draw with color i of its palette (color 0 is transparent).",
        "",
        "static const u16 sMonPicColors[] = {",
    ]
    for species, mask in species_masks():
        lines.append("    [SPECIES_%s] = 0x%04X," % (species, mask))
    lines.append("};")

    with open(sys.argv[1], "w", encoding="utf-8", newline="\n") as f:
        f.write("\n".join(lines) + "\n")


if __name__ == "__main__":
    main()

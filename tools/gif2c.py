#!/usr/bin/env python3
"""แปลง GIF -> C header file (PROGMEM bitmaps สำหรับ Adafruit_GFX drawBitmap)
ใช้: python3 gif2c.py input.gif var_name output.h [--max-frames N] [--threshold T]
"""
import sys, argparse, os
from PIL import Image, ImageSequence, ImageOps

OUT_W = 128
OUT_H = 64

def frame_to_bits(img, threshold):
    img = img.convert("RGBA")
    # paste บนพื้นดำ ก่อน convert grayscale
    bg = Image.new("RGB", img.size, (0, 0, 0))
    bg.paste(img, mask=img.split()[3])
    g = bg.convert("L")
    # fit แบบ letterbox ให้พอดี 128x64
    g = ImageOps.contain(g, (OUT_W, OUT_H))
    canvas = Image.new("L", (OUT_W, OUT_H), 0)
    canvas.paste(g, ((OUT_W - g.width) // 2, (OUT_H - g.height) // 2))
    # threshold เป็น 1-bit
    bw = canvas.point(lambda v: 255 if v >= threshold else 0, mode='1')

    bytes_out = bytearray()
    px = bw.load()
    for y in range(OUT_H):
        for bx in range(OUT_W // 8):
            b = 0
            for bit in range(8):
                x = bx * 8 + bit
                if px[x, y]:
                    b |= 1 << (7 - bit)
            bytes_out.append(b)
    return bytes(bytes_out)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("gif")
    ap.add_argument("name")
    ap.add_argument("out")
    ap.add_argument("--max-frames", type=int, default=30)
    ap.add_argument("--threshold", type=int, default=128)
    args = ap.parse_args()

    im = Image.open(args.gif)
    all_frames = [f.copy() for f in ImageSequence.Iterator(im)]
    total = len(all_frames)
    step = max(1, total // args.max_frames)
    picked = all_frames[::step][:args.max_frames]
    print(f"{args.gif}: total={total}, picked={len(picked)} (step={step})")

    lines = []
    lines.append(f"// auto-generated from {os.path.basename(args.gif)}")
    lines.append(f"// frames={len(picked)} size={OUT_W}x{OUT_H}")
    lines.append("#pragma once")
    lines.append("#include <Arduino.h>")
    lines.append("")
    lines.append(f"#define {args.name.upper()}_W {OUT_W}")
    lines.append(f"#define {args.name.upper()}_H {OUT_H}")
    lines.append(f"#define {args.name.upper()}_FRAMES {len(picked)}")
    lines.append("")

    frame_names = []
    for i, fr in enumerate(picked):
        data = frame_to_bits(fr, args.threshold)
        n = f"{args.name}_f{i:03d}"
        frame_names.append(n)
        lines.append(f"static const uint8_t {n}[] PROGMEM = {{")
        # 16 bytes per line
        for j in range(0, len(data), 16):
            row = ", ".join(f"0x{b:02x}" for b in data[j:j+16])
            lines.append(f"  {row},")
        lines.append("};")
        lines.append("")

    lines.append(f"static const uint8_t* const {args.name}_frames[] PROGMEM = {{")
    for n in frame_names:
        lines.append(f"  {n},")
    lines.append("};")
    lines.append("")

    with open(args.out, "w") as f:
        f.write("\n".join(lines))
    print(f"-> {args.out} ({os.path.getsize(args.out)} bytes)")

if __name__ == "__main__":
    main()

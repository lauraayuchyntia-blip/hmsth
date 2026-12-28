#!/usr/bin/env python3
"""
Starter HDA text inspector/decoder for Harvest Moon: Save the Homeland (SLUS_202.51).

Observed on SLUS_202.51:
- MSG/EVMSG.HDA, MSG/HS_MSG.HDA, MSG/JOB_MSG.HDA store strings encoded with a
  lowercase glyph shift of -0x2C relative to ASCII (e.g. '9' -> 'e', 'F' -> 'r',
  'H' -> 't', 'C' -> 'o').
- Uppercase letters / punctuation / control bytes require a full glyph table
  extracted alongside CGDATA/COMMON/FONT.HDA before lossless repacking.
- Some EVENT/EVTMSG*.HDA entries contain compiled MIPS overlays (MW MIPS C Compiler 2.3.1.01)
  mixed with dialogue data — separate them before patching.
"""
import argparse
import json
import os
import re
import struct
import sys

RAW_SECTOR = 2352
MODE2_OFF = 24
ISO_SECTOR = 2048


def detect_sector_layout(fp):
    fp.seek(16 * ISO_SECTOR + 1)
    if fp.read(5) == b"CD001":
        return ISO_SECTOR, 0
    fp.seek(16 * RAW_SECTOR + MODE2_OFF + 1)
    if fp.read(5) == b"CD001":
        return RAW_SECTOR, MODE2_OFF
    raise ValueError("Unsupported disc image (expected ISO-2048 or MODE2/2352).")


def read_range(fp, sec_size, data_off, lba, length):
    out = bytearray()
    rem, cur = length, lba
    while rem > 0:
        fp.seek(cur * sec_size + data_off)
        chunk = fp.read(ISO_SECTOR)
        take = min(rem, ISO_SECTOR)
        out.extend(chunk[:take])
        rem -= take
        cur += 1
    return bytes(out)


def list_iso(fp, sec_size, data_off):
    pvd = read_range(fp, sec_size, data_off, 16, ISO_SECTOR)
    root_lba, = struct.unpack("<I", pvd[158:162])
    root_len, = struct.unpack("<I", pvd[166:170])
    entries = []

    def walk(lba, length, prefix=""):
        buf = read_range(fp, sec_size, data_off, lba, length)
        pos = 0
        while pos < len(buf):
            rl = buf[pos]
            if rl == 0:
                pos = ((pos // ISO_SECTOR) + 1) * ISO_SECTOR
                continue
            elba, = struct.unpack("<I", buf[pos + 2:pos + 6])
            elen, = struct.unpack("<I", buf[pos + 10:pos + 14])
            flags = buf[pos + 25]
            nlen = buf[pos + 32]
            raw = buf[pos + 33:pos + 33 + nlen]
            if raw not in (b"\x00", b"\x01"):
                name = raw.decode("ascii", "ignore").split(";")[0]
                full = f"{prefix}/{name}" if prefix else name
                if flags & 2:
                    walk(elba, elen, full)
                else:
                    entries.append((full, elba, elen))
            pos += rl

    walk(root_lba, root_len)
    return entries


def decode_hm_shift(raw_bytes, shift=0x2C):
    chars = []
    for b in raw_bytes:
        if b == 0x20:
            chars.append(" ")
        elif 0x21 <= b <= 0x7E:
            c = b + shift
            chars.append(chr(c) if 0x20 <= c <= 0x7E else f"\\x{b:02x}")
        else:
            chars.append(f"\\x{b:02x}")
    return "".join(chars)


def cmd_dump(args):
    os.makedirs(args.out, exist_ok=True)
    with open(args.image, "rb") as fp:
        sec_size, data_off = detect_sector_layout(fp)
        entries = list_iso(fp, sec_size, data_off)
        targets = [e for e in entries if e[0].upper().startswith("MSG/") and e[0].upper().endswith(".HDA")]
        summary = {}
        for name, lba, size in targets:
            data = read_range(fp, sec_size, data_off, lba, size)
            runs = []
            for m in re.finditer(rb"[\x20-\x5A]{5,}", data):
                raw = m.group()
                runs.append({
                    "offset": hex(m.start()),
                    "length": len(raw),
                    "decoded_shift_2c": decode_hm_shift(raw, 0x2C),
                })
            out_name = name.replace("/", "_") + ".json"
            with open(os.path.join(args.out, out_name), "w", encoding="utf-8") as out_fp:
                json.dump({"file": name, "size": size, "strings": runs}, out_fp, indent=2, ensure_ascii=False)
            summary[name] = len(runs)
            print(f"Dumped {name}: {len(runs)} candidate strings -> {out_name}")
        if not targets:
            print("No MSG/*.HDA files found.", file=sys.stderr)
            return 1
    return 0


def main():
    p = argparse.ArgumentParser(description="HMSTH HDA text inspector/decoder")
    sub = p.add_subparsers(dest="cmd", required=True)
    d = sub.add_parser("dump", help="Dump MSG/*.HDA candidate strings to JSON")
    d.add_argument("image", help="Path to .bin (MODE2/2352) or .iso")
    d.add_argument("--out", default="dump_msg", help="Output directory")
    d.set_defaults(func=cmd_dump)
    args = p.parse_args()
    sys.exit(args.func(args))


if __name__ == "__main__":
    main()

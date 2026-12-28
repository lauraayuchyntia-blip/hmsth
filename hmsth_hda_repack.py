#!/usr/bin/env python3
"""
CLI tool untuk inspect, decompress, dan repack blok .HDA ver=1 (LZO1X)
Harvest Moon: Save the Homeland (SLUS_202.51).

Mendukung file multi-blok (seperti MSG/*.HDA) maupun single-blok (FONT.HDA).

Contoh pemakaian:
  python3 hmsth_hda_repack.py list MSG_HS_MSG.HDA
  python3 hmsth_hda_repack.py decompress MSG_HS_MSG.HDA hs_msg_1.bin --offset 0x70
  python3 hmsth_hda_repack.py repack MSG_HS_MSG.HDA hs_msg_1.bin MSG_HS_MSG_new.HDA --offset 0x70
"""

from __future__ import annotations
import argparse
import struct
from pathlib import Path
from lzo1x_codec import lzo1x_compress, lzo1x_decompress


def scan_ver1_blocks(data: bytes) -> list[tuple[int, int, int]]:
    """Kembalikan daftar (offset, dec_size, comp_size) semua blok ver=1 LZO1X yang valid."""
    blocks: list[tuple[int, int, int]] = []
    off = 0
    end = len(data) - 16
    while off <= end:
        ver, dec_size, comp_size, unk = struct.unpack_from("<IIII", data, off)
        if ver == 1 and unk == 0 and 0 < comp_size <= len(data) - (off + 16) and dec_size <= 16 * 1024 * 1024:
            if dec_size >= comp_size // 2:
                try:
                    out = lzo1x_decompress(data[off + 16:off + 16 + comp_size], dec_size)
                    if len(out) == dec_size:
                        blocks.append((off, dec_size, comp_size))
                        # Lompati ke kelipatan 16 setelah blok ini
                        nxt = off + 16 + comp_size
                        off = (nxt + 15) & ~15
                        continue
                except Exception:
                    pass
        off += 0x10
    return blocks


def cmd_list(path: Path) -> None:
    data = path.read_bytes()
    blocks = scan_ver1_blocks(data)
    print(f"File: {path.name} ({len(data)} bytes) — {len(blocks)} blok ver=1 (LZO1X) valid")
    for idx, (off, dec_sz, comp_sz) in enumerate(blocks):
        print(f"  [{idx:2d}] @0x{off:05x}  dec={dec_sz:6d}  comp={comp_sz:6d}  ({100.0 * comp_sz / dec_sz:5.1f}%)")


def _resolve_block(data: bytes, offset_arg: str | None) -> tuple[int, int, int]:
    blocks = scan_ver1_blocks(data)
    if not blocks:
        raise ValueError("Tidak ditemukan blok ver=1 (LZO1X) yang valid.")
    if offset_arg is None:
        return blocks[0]
    target = int(offset_arg, 0)
    for b in blocks:
        if b[0] == target:
            return b
    raise ValueError(f"Blok ver=1 pada offset 0x{target:x} tidak ditemukan.")


def cmd_decompress(in_path: Path, out_path: Path, offset_arg: str | None) -> None:
    data = in_path.read_bytes()
    off, dec_sz, comp_sz = _resolve_block(data, offset_arg)
    raw = lzo1x_decompress(data[off + 16:off + 16 + comp_sz], dec_sz)
    out_path.write_bytes(raw)
    print(f"[OK] Decompressed {in_path.name} @0x{off:x} -> {out_path.name} ({len(raw)} bytes)")


def cmd_repack(orig_hda: Path, new_raw: Path, out_hda: Path, offset_arg: str | None) -> None:
    orig = orig_hda.read_bytes()
    off, _, old_comp_sz = _resolve_block(orig, offset_arg)
    old_end = (off + 16 + old_comp_sz + 15) & ~15

    raw = new_raw.read_bytes()
    comp = lzo1x_compress(raw)
    check = lzo1x_decompress(comp, len(raw))
    assert check == raw, "Verifikasi round-trip LZO1X gagal!"

    new_hdr = struct.pack("<IIII", 1, len(raw), len(comp), 0)
    new_blk = new_hdr + comp
    pad = (16 - (len(new_blk) % 16)) % 16
    new_blk += b"\x00" * pad

    rebuilt = orig[:off] + new_blk + orig[old_end:]
    out_hda.write_bytes(rebuilt)
    print(
        f"[OK] Repacked {out_hda.name} @0x{off:x}: "
        f"raw={len(raw)} B, comp={len(comp)} B (old={old_comp_sz} B), "
        f"total={len(rebuilt)} B (old={len(orig)} B) [verified]"
    )
    if len(new_blk) != (old_end - off):
        print("  [CATATAN] Ukuran blok terkompresi berubah; pastikan tabel offset header .HDA ikut diperbarui jika ada blok setelahnya.")


def main() -> int:
    ap = argparse.ArgumentParser(description="HM:STH ver=1 (LZO1X) HDA tool")
    sub = ap.add_subparsers(dest="cmd", required=True)

    p_ls = sub.add_parser("list", help="Daftar semua blok ver=1 (LZO1X) dalam file .HDA")
    p_ls.add_argument("hda", type=Path)

    p_dec = sub.add_parser("decompress", help="Dekompresi satu blok ver=1")
    p_dec.add_argument("hda", type=Path)
    p_dec.add_argument("out", type=Path)
    p_dec.add_argument("--offset", default=None, help="Offset hex/desimal (mis. 0x70)")

    p_rep = sub.add_parser("repack", help="Kompresi ulang dan sisipkan kembali satu blok ver=1")
    p_rep.add_argument("hda", type=Path)
    p_rep.add_argument("raw", type=Path)
    p_rep.add_argument("out", type=Path)
    p_rep.add_argument("--offset", default=None, help="Offset hex/desimal (mis. 0x70)")

    args = ap.parse_args()
    if args.cmd == "list":
        cmd_list(args.hda)
    elif args.cmd == "decompress":
        cmd_decompress(args.hda, args.out, args.offset)
    elif args.cmd == "repack":
        cmd_repack(args.hda, args.raw, args.out, args.offset)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

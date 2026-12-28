# Harvest Moon: Save the Homeland (`SLUS_202.51`) — LZO1X Repacker & Ghidra Map v2

## Ringkasan Temuan
- Fungsi dekompresor `ver=1` di `SLUS_202.51` adalah **`0x00136340`** (`LZO1X` decompress standar).
- Sudah teruji **lossless round-trip (`decompress → compress → decompress == asli`)** pada 4 sampel asli:
  - `MSG/HS_MSG.HDA`: `dec=544 B`, `orig_comp=429 B`, `our_comp=424 B`
  - `MSG/EVMSG.HDA`: `dec=1584 B`, `orig_comp=1337 B`, `our_comp=1352 B`
  - `MSG/JOB_MSG.HDA`: `dec=3040 B`, `orig_comp=2276 B`, `our_comp=2315 B`
  - `CGDATA/COMMON/FONT.HDA`: `dec=83968 B`, `orig_comp=67515 B`, `our_comp=67492 B`
- `slus_20251_ghidra_functions.csv` berisi **2.222 fungsi terverifikasi Ghidra** untuk `PS2Recomp`.

## Cara Pakai
```bash
python3 hmsth_hda_repack.py info MSG_HS_MSG.HDA
python3 hmsth_hda_repack.py decompress MSG_HS_MSG.HDA hs_msg.bin
python3 hmsth_hda_repack.py repack MSG_HS_MSG.HDA hs_msg.bin MSG_HS_MSG_new.HDA
```

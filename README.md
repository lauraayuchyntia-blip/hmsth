# Panduan Pelacakan Dekompresor `ver=1` & Ekspor Peta Fungsi `SLUS_202.51`

Paket ini berisi dua alat untuk *Harvest Moon: Save the Homeland* (`SLUS_202.51`, SHA-256: `8b5b7ff210fae61c891329d38157a701df8940d53aa776fb1ae27201f285923a`):
1. **`tools/scan_slus_functions.py`** — skrip Python 3 murni (tanpa Ghidra/dependensi tambahan) untuk memindai prologue fungsi, mengekspor CSV/TOML awal, dan memberi skor kandidat dekompresor `ver=1`.
2. **`ghidra_scripts/FindVer1AndExportPS2Recomp.py`** — skrip Ghidra (Jython) untuk dijalankan setelah auto-analysis guna melacak pemanggil `ver=1` + mengekspor peta fungsi CSV/TOML yang siap dipakai di `ran-j/PS2Recomp`.

## Langkah 1 — Jalankan Scanner Python Cepat (Termux / CI / Linux)
```bash
python3 tools/scan_slus_functions.py SLUS_202.51 --out out_scan
```
Output:
- `out_scan/slus_20251_functions.csv` — daftar estimasi batas fungsi dari pola prologue `addiu sp, sp, -N` dan `jr ra`.
- `out_scan/slus_20251_candidates.txt` — top 30 kandidat fungsi dekompresor `ver=1` beserta skor heuristik (`lbu`, `sb`, shift `sll/srl`, mask `andi`, panggilan `jal`, dan referensi `gp`/`lui`).
- `out_scan/slus_20251_ps2recomp.toml` — kerangka konfigurasi `PS2Recomp` (alamat stub tetap dikosongkan sampai diverifikasi manual di Ghidra).

## Langkah 2 — Analisis & Ekspor Resmi di Ghidra
1. Import `SLUS_202.51` ke Ghidra:
   - Format: **Executable and Linking Format (ELF)** (otomatis)
   - Language: **`MIPS:LE:32:R5900`** (atau `MIPS:LE:32:default` jika ekstensi EE belum terpasang)
   - Base address segmen utama: **`0x00100000`**, Entry: **`0x00100008`**
2. Jalankan **Analyze** (centang *Aggressive Instruction Finder* jika banyak fungsi belum terdeteksi).
3. Buka **Script Manager** → arahkan ke `ghidra_scripts/` → jalankan **`FindVer1AndExportPS2Recomp.py`**.
   (Atau gunakan script bawaan `ran-j/PS2Recomp`: `ps2xRecomp/tools/ghidra/ExportPS2Functions.java`.)
4. Cek hasil skor kandidat teratas di console Ghidra, lalu tekan **`F`** / buka **Decompiler** untuk menyalin pseudocode C fungsi dekompresor `ver=1` (ciri khasnya: membaca `param[0] == 1`, `dec_size = param[1]`, `comp_size = param[2]`, lalu loop `lbu` + `sb` ke buffer tujuan).
5. Kirim pseudocode fungsi itu untuk dibuatkan **decompressor + repacker lossless Bahasa Indonesia** yang teruji bit-per-bit di `MSG/*.HDA` dan `CGDATA/COMMON/FONT.HDA`.

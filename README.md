# Harvest Moon: Save the Homeland (`SLUS_202.51`) — PS2Recomp Android Kit

Paket starter repo **GitHub Actions** untuk proyek static recompilation *Harvest Moon: Save the Homeland* (USA, `SLUS_202.51`) yang ditargetkan untuk **Infinix Hot 9 Play (Android 10 / XOS 6.0, PowerVR GE8320, OpenGL ES 3.0)**.

## Isi Paket
- `.github/workflows/build-apk.yml` — Workflow CI Android 10 (`ninja-build` + `lld`, swap 8 GB, NDK r26 LTS `26.3.11579264`, auto `git clone ran-j/PS2Recomp`).
- `config/slus_20251.toml` — Konfigurasi target `SLUS_202.51` (entry `0x00100008`, `vaddr 0x00100000`, `filesz 0x167600`, `memsz 0x75f480`).
- `src/cd_mode2_reader.hpp` / `.cpp` — Reader disc PS2 CD-ROM **MODE2/2352** (header 24 byte → payload 2048 byte/sektor) + deteksi otomatis ISO 2048 byte.
- `src/dualshock2_overlay.hpp` — Konfigurasi tombol & mapping **DualShock 2** (skala proporsional 1:1 `viewHeight / 240.0f`, warna `#AARRGGBB`, mapping bitmask `libpad`).
- `android/ControllerOverlayView.kt` — Virtual touch controller DualShock 2 + input gamepad fisik (`InputDevice`) tanpa layanan aksesibilitas pihak ketiga.
- `tools/hda_text_tool.py` — Skrip awal untuk membaca dan mengekstrak string `.HDA` (`MSG/*.HDA`) yang memakai pergeseran karakter `-0x2C` (persiapan patch **Bahasa Indonesia**).

## Status Jujur (Belum Ada Fake/Rewrite)
- Repo `ran-j/PS2Recomp` belum memiliki port publik siap pakai untuk `SLUS_202.51`.
- Karena `SLUS_202.51` dalam kondisi *stripped* (~2.141 prologue fungsi), langkah pertama sebelum build runtime penuh adalah mengekspor peta fungsi TOML/CSV dari `SLUS_202.51` (mis. dengan `ExportPS2Functions.java` di Ghidra) lalu menaruh hasilnya di `recomp/translated/`.
- Stub IOP (`SOUNDDRV.IRX`, `MODHSYN.IRX`, `MODMIDI.IRX`, dll.) ditandai `TODO`/fail-loud sampai diimplementasikan penuh di runtime.

## Cara Pakai di GitHub Actions
1. Buat repo baru (private) di GitHub dan upload seluruh isi folder ini.
2. Buka tab **Actions** → jalankan workflow **Build HMSTH PS2Recomp Android**.
3. Workflow otomatis memverifikasi struktur, meng-clone `ran-j/PS2Recomp`, mengompilasi native library (`arm64-v8a`, OpenGL ES 3.0), dan menghasilkan artefak APK jika file hasil translasi sudah ada di `recomp/translated/`.
4. Saat diuji di HP, letakkan:
   - `Harvest Moon - Save the Homeland.bin` (dan `.cue`)
   - `SLUS_202.51`
   ke folder `Android/data/com.hmsth.recomp/files/`.

## Persiapan Bahasa Indonesia
Struktur teks di `MSG/EVMSG.HDA`, `MSG/HS_MSG.HDA`, dan `MSG/JOB_MSG.HDA` menggunakan encoding indeks glyph sederhana (huruf kecil bergeser `-0x2C` dari ASCII). Jalankan:
```bash
python3 tools/hda_text_tool.py dump "Harvest Moon - Save the Homeland.bin" --out dump_msg/
```
untuk memeriksa teks mentah sebelum diterjemahkan. (Catatan: beberapa file di `EVENT/EVTMSG*.HDA` memuat blok kode/overlay hasil kompilasi `MW MIPS C Compiler (2.3.1.01)` sehingga perlu dipisahkan dari teks dialog murni sebelum di-repack.)

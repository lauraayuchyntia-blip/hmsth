package id.hmsth.recomp

/**
 * Definisi 100 fitur modern untuk Launcher HMSTH PS2Recomp ID v3.
 * Terorganisir rapi dalam 10 kategori (10 fitur per kategori).
 */
object FeatureRegistry {

    enum class Kind { TOGGLE, CHOICE, SLIDER, ACTION }

    data class Spec(
        val id: Int,
        val key: String,
        val category: String,
        val title: String,
        val desc: String,
        val kind: Kind,
        val defaultVal: Any,
        val options: List<String> = emptyList(),
        val min: Int = 0,
        val max: Int = 100,
        val suffix: String = "",
        val buttonLabel: String = "Atur"
    )

    val categories: List<String> = listOf(
        "Semua", "ROM", "Grafis", "UI", "Audio",
        "Kontrol", "Gamepad", "Save", "Gameplay", "Performa", "Sistem"
    )

    val all: List<Spec> = listOf(
        // 1. ROM & ISO (1-10)
        Spec(1, "disc_path", "ROM", "Pemilih Disc (.bin / .cue)", "Pilih HMSTH_ID.bin atau ISO asli via penyimpanan HP.", Kind.ACTION, "HMSTH_ID.bin", buttonLabel = "Pilih"),
        Spec(2, "verify_sha256", "ROM", "Verifikasi SHA-256 Disc", "Pastikan file disc tidak rusak sebelum boot.", Kind.TOGGLE, true),
        Spec(3, "check_serial", "ROM", "Cek Serial SLUS-20251", "Validasi otomatis region USA NTSC sebelum jalan.", Kind.TOGGLE, true),
        Spec(4, "patch_id_msg", "ROM", "Patch Bahasa Indonesia (MSG/)", "Aktifkan 171 pesan ID (HS, JOB, EVMSG).", Kind.TOGGLE, true),
        Spec(5, "custom_hda_dir", "ROM", "Custom Overlay .HDA", "Muat file mod atau terjemahan .HDA tambahan.", Kind.ACTION, "Belum dipilih", buttonLabel = "Folder"),
        Spec(6, "low_mem_cd", "ROM", "Mode Low-Memory Disc Reader", "Buffer sektor MODE2/2352 hemat untuk RAM 4 GB.", Kind.TOGGLE, true),
        Spec(7, "prescan_lba", "ROM", "Pre-Scan LBA 303/304/308", "Pastikan sektor MSG/ valid saat startup.", Kind.TOGGLE, true),
        Spec(8, "auto_fix_cue", "ROM", "Auto-Fix Nama File .cue", "Cocokkan referensi nama .bin di dalam file .cue.", Kind.TOGGLE, true),
        Spec(9, "fast_boot_skip", "ROM", "Fast Boot (Lewati Logo PS2)", "Percepat masuk ke layar judul permainan.", Kind.TOGGLE, true),
        Spec(10, "cache_iso_hdr", "ROM", "Cache Header ISO9660", "Simpan tabel LBA agar waktu muat berikutnya lebih cepat.", Kind.TOGGLE, true),

        // 2. Grafis & GPU (11-20)
        Spec(11, "internal_scale", "Grafis", "Skala Resolusi Internal", "Atur ketajaman render untuk PowerVR GE8320.", Kind.CHOICE, "1.0x", listOf("0.5x", "0.75x", "1.0x", "1.25x", "1.5x", "2.0x")),
        Spec(12, "aspect_ratio", "Grafis", "Rasio Layar", "Sesuaikan tampilan ke layar lebar 1640x720.", Kind.CHOICE, "16:9", listOf("4:3", "16:9", "Penuh")),
        Spec(13, "renderer_backend", "Grafis", "Backend Renderer", "GLES 3.0 stabil untuk Android 10 PowerVR.", Kind.CHOICE, "GLES 3.0", listOf("GLES 3.0", "GLES 3.1")),
        Spec(14, "texture_filter", "Grafis", "Filter Tekstur", "Pilih ketajaman piksel atau tampilan halus.", Kind.CHOICE, "Bilinear", listOf("Nearest", "Bilinear", "Trilinear")),
        Spec(15, "aniso_filter", "Grafis", "Anisotropic Filtering", "Pertajam tekstur tanah/rumput dari sudut miring.", Kind.CHOICE, "Off", listOf("Off", "2x", "4x")),
        Spec(16, "target_fps", "Grafis", "Target FPS (NTSC)", "Batasi frame rate agar stabil dan tidak panas.", Kind.CHOICE, "60", listOf("30", "50", "60")),
        Spec(17, "auto_frameskip", "Grafis", "Auto Frameskip", "Lewati frame otomatis saat adegan 3D berat.", Kind.CHOICE, "Otomatis", listOf("Off", "1", "2", "Otomatis")),
        Spec(18, "light_shader", "Grafis", "Shader Ringan Anti-Stutter", "Skip efek berat dan kompilasi shader async.", Kind.TOGGLE, true),
        Spec(19, "vsync_saver", "Grafis", "VSync & Hemat Daya", "Cegah tearing dan jaga suhu perangkat.", Kind.TOGGLE, true),
        Spec(20, "msaa_level", "Grafis", "Anti-Aliasing (MSAA)", "Haluskan tepi poligon (berat di GPU ringan).", Kind.CHOICE, "Off", listOf("Off", "2x")),

        // 3. Tampilan & UI Launcher (21-30)
        Spec(21, "ui_theme", "UI", "Tema Warna Launcher", "Pilih nuansa gelap yang nyaman di mata.", Kind.CHOICE, "Pastoral", listOf("Pastoral", "Night", "Slate")),
        Spec(22, "ui_accent", "UI", "Warna Aksen Utama", "Ubah warna tombol aktif dan CTA.", Kind.CHOICE, "Amber", listOf("Amber", "Sage", "Sky", "Coral")),
        Spec(23, "ui_font_scale", "UI", "Ukuran Teks Launcher", "Sesuaikan keterbacaan pada layar 6.8 inci.", Kind.CHOICE, "Normal", listOf("Kecil", "Normal", "Besar")),
        Spec(24, "ui_compact", "UI", "Mode Kartu Ringkas", "Tampilkan lebih banyak fitur per layar.", Kind.TOGGLE, false),
        Spec(25, "ui_show_badge", "UI", "Tampilkan Badge Kategori", "Tampilkan label kategori di sudut tiap kartu.", Kind.TOGGLE, true),
        Spec(26, "ui_show_num", "UI", "Tampilkan Nomor Fitur", "Tampilkan indeks 01–100 di tiap kartu.", Kind.TOGGLE, true),
        Spec(27, "ui_anim", "UI", "Animasi Transisi Halus", "Aktifkan transisi lembut saat ganti tab.", Kind.TOGGLE, true),
        Spec(28, "ui_immersive", "UI", "Mode Immersive Fullscreen", "Sembunyikan tombol navigasi saat bermain.", Kind.TOGGLE, true),
        Spec(29, "ui_hide_status", "UI", "Sembunyikan Status Bar", "Maksimalkan ruang pandang layar game.", Kind.TOGGLE, true),
        Spec(30, "ui_radius", "UI", "Kelengkungan Kartu (dp)", "Atur sudut membulat kartu pengaturan.", Kind.SLIDER, 16, min = 8, max = 26, suffix = "dp"),

        // 4. Audio & Suara (31-40)
        Spec(31, "master_audio", "Audio", "Master Audio", "Aktifkan atau bisukan seluruh suara game.", Kind.TOGGLE, true),
        Spec(32, "bgm_vol", "Audio", "Volume Musik (BGM)", "Atur keras musik latar peternakan.", Kind.SLIDER, 85, min = 0, max = 100, suffix = "%"),
        Spec(33, "sfx_vol", "Audio", "Volume Efek Suara (SFX)", "Atur suara langkah, alat, dan menu.", Kind.SLIDER, 90, min = 0, max = 100, suffix = "%"),
        Spec(34, "event_vol", "Audio", "Volume Cue Event", "Atur suara jingle dan notifikasi event.", Kind.SLIDER, 90, min = 0, max = 100, suffix = "%"),
        Spec(35, "audio_backend", "Audio", "Backend Audio", "OpenSL ES stabil atau AAudio latensi rendah.", Kind.CHOICE, "OpenSL ES", listOf("OpenSL ES", "AAudio")),
        Spec(36, "audio_buffer", "Audio", "Ukuran Buffer Audio", "Pilih buffer lebih besar untuk cegah kresek.", Kind.CHOICE, "Normal", listOf("Kecil", "Normal", "Aman")),
        Spec(37, "audio_pitch_sync", "Audio", "Sinkron Nada Saat Turbo", "Jaga suara tetap nyaman saat fast-forward.", Kind.TOGGLE, true),
        Spec(38, "audio_stereo", "Audio", "Mode Kanal Audio", "Pilih keluaran Stereo atau Mono.", Kind.CHOICE, "Stereo", listOf("Stereo", "Mono")),
        Spec(39, "audio_mute_bg", "Audio", "Bisukan Saat Minimize", "Otomatis mute jika pindah ke aplikasi lain.", Kind.TOGGLE, true),
        Spec(40, "audio_bass_boost", "Audio", "Bass Boost Ringan", "Tambah kehangatan suara di speaker HP.", Kind.TOGGLE, false),

        // 5. Kontrol DualShock 2 & Touch (41-50)
        Spec(41, "touch_overlay", "Kontrol", "Overlay DualShock 2", "Tampilkan tombol sentuh virtual di layar.", Kind.TOGGLE, true),
        Spec(42, "touch_opacity", "Kontrol", "Transparansi Overlay", "Atur kejernihan tombol di atas gambar.", Kind.SLIDER, 70, min = 20, max = 100, suffix = "%"),
        Spec(43, "touch_scale", "Kontrol", "Skala Ukuran Tombol", "Perbesar/perkecil ukuran semua tombol.", Kind.SLIDER, 100, min = 70, max = 140, suffix = "%"),
        Spec(44, "touch_haptic", "Kontrol", "Getar Haptic Tombol", "Umpan balik getar ringan saat ditekan.", Kind.TOGGLE, true),
        Spec(45, "touch_haptic_str", "Kontrol", "Kekuatan Getar Haptic", "Atur durasi/intensitas getar tombol.", Kind.SLIDER, 40, min = 10, max = 100, suffix = "%"),
        Spec(46, "touch_autohide_l", "Kontrol", "Auto-Hide L1/R1 & L2/R2", "Sembunyikan tombol bahu saat tidak dipakai.", Kind.TOGGLE, false),
        Spec(47, "analog_deadzone", "Kontrol", "Deadzone Analog", "Atur batas gerak awal stik analog.", Kind.SLIDER, 12, min = 5, max = 30, suffix = "%"),
        Spec(48, "dpad_diag", "Kontrol", "Sensitivitas Diagonal D-Pad", "Atur respons gerak serong pada D-Pad.", Kind.SLIDER, 50, min = 20, max = 80, suffix = "%"),
        Spec(49, "sticky_shoulder", "Kontrol", "Mode Tahan L1/R1 (Sticky)", "Sekali ketuk untuk menahan tombol bahu.", Kind.TOGGLE, false),
        Spec(50, "touch_mirror", "Kontrol", "Tukar Sisi Kontrol (Mirror)", "Pindahkan D-Pad ke kanan untuk kidal.", Kind.TOGGLE, false),

        // 6. Gamepad & Input Eksternal (51-60)
        Spec(51, "bt_autodetect", "Gamepad", "Deteksi Otomatis Gamepad BT", "Kenali stik Bluetooth/USB secara otomatis.", Kind.TOGGLE, true),
        Spec(52, "bt_hidetouch", "Gamepad", "Sembunyikan Touch Saat BT Aktif", "Otomatis bersihkan layar saat pakai stik.", Kind.TOGGLE, true),
        Spec(53, "bt_rumble", "Gamepad", "Teruskan Getar ke Gamepad", "Aktifkan rumble DualShock jika didukung.", Kind.TOGGLE, true),
        Spec(54, "bt_trig_thr", "Gamepad", "Batas Tekan Trigger L2/R2", "Atur sensitivitas trigger analog fisik.", Kind.SLIDER, 35, min = 10, max = 90, suffix = "%"),
        Spec(55, "swap_xo", "Gamepad", "Tukar Tombol Cross / Circle", "Ubah gaya konfirmasi US ↔ Jepang.", Kind.TOGGLE, false),
        Spec(56, "remap_preset", "Gamepad", "Preset Tata Letak Tombol", "Pilih profil tombol siap pakai.", Kind.CHOICE, "Default", listOf("Default", "Classic", "One-Hand")),
        Spec(57, "mouse_analog", "Gamepad", "Mouse sebagai Analog (Debug)", "Uji gerak analog memakai pointer/stylus.", Kind.TOGGLE, false),
        Spec(58, "kbd_hint", "Gamepad", "Petunjuk Tombol Keyboard", "Tampilkan mapping keyboard eksternal.", Kind.TOGGLE, false),
        Spec(59, "turbo_cross", "Gamepad", "Auto-Turbo Tombol Cross (×)", "Tahan × untuk konfirmasi dialog cepat.", Kind.TOGGLE, false),
        Spec(60, "combo_pause", "Gamepad", "Combo Pause L3+R3", "Buka menu cepat dengan menekan dua stik.", Kind.TOGGLE, true),

        // 7. Save Data & Memory Card (61-70)
        Spec(61, "mc_slot1", "Save", "Memory Card Slot 1", "File kartu memori utama permainan.", Kind.ACTION, "mc0_hmsth.ps2", buttonLabel = "Ganti"),
        Spec(62, "mc_slot2", "Save", "Memory Card Slot 2", "File kartu memori cadangan.", Kind.ACTION, "mc1_backup.ps2", buttonLabel = "Ganti"),
        Spec(63, "save_autobackup", "Save", "Auto-Backup Saat Keluar", "Salin progres otomatis tiap keluar game.", Kind.TOGGLE, true),
        Spec(64, "save_max_bak", "Save", "Maksimal Salinan Backup", "Simpan berapa cadangan terbaru di folder.", Kind.CHOICE, "5", listOf("3", "5", "10")),
        Spec(65, "qstate_slot", "Save", "Quick Save/Load State", "Slot aktif untuk simpan kondisi instan.", Kind.CHOICE, "Slot 1", listOf("Slot 1", "Slot 2", "Slot 3", "Slot 4", "Slot 5")),
        Spec(66, "autosave_int", "Save", "Interval Auto-Save", "Ingatkan atau simpan otomatis berkala.", Kind.CHOICE, "15m", listOf("Off", "5m", "15m", "30m")),
        Spec(67, "save_compress", "Save", "Kompresi Cadangan Save", "Hemat ruang penyimpanan internal HP.", Kind.TOGGLE, true),
        Spec(68, "save_export_zip", "Save", "Ekspor Save ke ZIP", "Kemas semua slot save untuk backup manual.", Kind.ACTION, "Siap ekspor", buttonLabel = "Ekspor"),
        Spec(69, "save_cloud_note", "Save", "Folder Sinkronisasi Cloud", "Tandai folder lokal untuk sinkron Drive.", Kind.ACTION, "Opsional", buttonLabel = "Pilih"),
        Spec(70, "save_readonly", "Save", "Kunci Save (Read-Only)", "Cegah penimpaan data secara tidak sengaja.", Kind.TOGGLE, false),

        // 8. Gameplay & Kenyamanan (71-80)
        Spec(71, "ff_speed", "Gameplay", "Kecepatan Fast-Forward", "Percepat animasi/transisi saat bermain.", Kind.CHOICE, "Off", listOf("Off", "2x", "3x", "4x")),
        Spec(72, "ff_toggle", "Gameplay", "Mode Toggle Turbo", "Sekali tekan untuk aktif/mati turbo.", Kind.TOGGLE, true),
        Spec(73, "hud_water_rem", "Gameplay", "Pengingat Siram Tanaman", "Catatan mini di sudut layar saat pagi.", Kind.TOGGLE, false),
        Spec(74, "hud_stamina", "Gameplay", "Indikator Stamina Mini", "Tampilkan catatan energi saat bertani.", Kind.TOGGLE, false),
        Spec(75, "hud_weather", "Gameplay", "Kartu Pintas Prakiraan Cuaca", "Tampilkan tips cuaca dari MSG_HS_MSG.", Kind.TOGGLE, true),
        Spec(76, "skip_fmv", "Gameplay", "Lewati Video Intro (FMV)", "Langsung menuju menu utama permainan.", Kind.TOGGLE, false),
        Spec(77, "autopause_call", "Gameplay", "Auto-Pause Saat Panggilan", "Jeda permainan otomatis bila ada telepon.", Kind.TOGGLE, true),
        Spec(78, "autoresume", "Gameplay", "Lanjutkan Sesi Terakhir", "Tawarkan lanjut cepat saat membuka launcher.", Kind.TOGGLE, true),
        Spec(79, "keep_screen_on", "Gameplay", "Layar Tetap Menyala", "Cegah layar tidur saat cutscene panjang.", Kind.TOGGLE, true),
        Spec(80, "bright_boost", "Gameplay", "Boost Kecerahan Saat Main", "Naikkan kecerahan otomatis untuk area gelap.", Kind.TOGGLE, false),

        // 9. Performa & Baterai (81-90)
        Spec(81, "thermal_guard", "Performa", "Proteksi Suhu (Thermal Guard)", "Turunkan FPS otomatis saat HP hangat.", Kind.TOGGLE, true),
        Spec(82, "cpu_mode", "Performa", "Profil CPU / Scheduler", "Pilih keseimbangan kecepatan dan baterai.", Kind.CHOICE, "Seimbang", listOf("Hemat", "Seimbang", "Performa")),
        Spec(83, "ram_cache_mb", "Performa", "Batas Cache RAM", "Batasi memori untuk perangkat 4 GB RAM.", Kind.CHOICE, "256 MB", listOf("128 MB", "256 MB", "512 MB")),
        Spec(84, "tex_preload", "Performa", "Preload Tekstur Bertahap", "Hindari lag mendadak saat pindah area.", Kind.TOGGLE, true),
        Spec(85, "gc_aggressive", "Performa", "Pembersihan Memori Agresif", "Bebaskan buffer tak terpakai lebih cepat.", Kind.TOGGLE, true),
        Spec(86, "frame_pacer", "Performa", "Frame Pacing Halus", "Kurangi lonjakan frame time antar detik.", Kind.TOGGLE, true),
        Spec(87, "low_bat_skip", "Performa", "Hemat Saat Baterai < 20%", "Aktifkan frameskip otomatis saat low battery.", Kind.TOGGLE, true),
        Spec(88, "yield_bg", "Performa", "Kurangi Beban di Latar Belakang", "Hentikan thread render saat di-minimize.", Kind.TOGGLE, true),
        Spec(89, "shader_cache", "Performa", "Cache Shader di Disk", "Percepat startup sesi berikutnya.", Kind.TOGGLE, true),
        Spec(90, "pvr_ge8320_fix", "Performa", "Workaround PowerVR GE8320", "Hindari glitch blending khas GPU Helio/IMG.", Kind.TOGGLE, true),

        // 10. Diagnostik, Recomp & Pemeliharaan (91-100)
        Spec(91, "perf_overlay", "Sistem", "Overlay FPS, RAM & Frame Time", "Pantau performa real-time di sudut layar.", Kind.TOGGLE, true),
        Spec(92, "save_log", "Sistem", "Simpan Log Runtime", "Tulis diagnostik ke ps2recomp.log.", Kind.TOGGLE, true),
        Spec(93, "log_level", "Sistem", "Tingkat Detail Log", "Atur banyaknya catatan debug yang disimpan.", Kind.CHOICE, "Info", listOf("Error", "Info", "Debug")),
        Spec(94, "ghidra_info", "Sistem", "Info Fungsi Ghidra (2.222)", "Lihat ringkasan hasil analisis SLUS_202.51.", Kind.ACTION, "2.222 fungsi", buttonLabel = "Detail"),
        Spec(95, "lzo_check", "Sistem", "Verifikasi Alamat LZO1X", "Routine dekompresi HDA @0x00136340.", Kind.ACTION, "0x00136340", buttonLabel = "Cek"),
        Spec(96, "font_info", "Sistem", "Info Font Renderer", "Routine UV font game @0x001cc310.", Kind.ACTION, "0x001cc310", buttonLabel = "Info"),
        Spec(97, "export_json", "Sistem", "Ekspor Preset 100 Fitur", "Simpan semua pengaturan ke JSON.", Kind.ACTION, "launcher_v3.json", buttonLabel = "Ekspor"),
        Spec(98, "import_json", "Sistem", "Impor Preset JSON", "Muat pengaturan dari file cadangan.", Kind.ACTION, "Opsional", buttonLabel = "Impor"),
        Spec(99, "reset_cat", "Sistem", "Reset Semua Pengaturan", "Kembalikan 100 fitur ke nilai default.", Kind.ACTION, "Default", buttonLabel = "Reset"),
        Spec(100, "lock_landscape", "Sistem", "Kunci Orientasi Landscape", "Jaga layar tetap mendatar saat bermain.", Kind.TOGGLE, true)
    )
}

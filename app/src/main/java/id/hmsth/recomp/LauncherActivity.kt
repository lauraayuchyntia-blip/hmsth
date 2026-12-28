package id.hmsth.recomp

import android.app.Activity
import android.app.AlertDialog
import android.content.Intent
import android.database.Cursor
import android.graphics.Color
import android.graphics.Typeface
import android.graphics.drawable.GradientDrawable
import android.net.Uri
import android.os.Bundle
import android.provider.OpenableColumns
import android.text.Editable
import android.text.TextWatcher
import android.util.TypedValue
import android.view.Gravity
import android.view.View
import android.view.ViewGroup
import android.widget.Button
import android.widget.EditText
import android.widget.HorizontalScrollView
import android.widget.LinearLayout
import android.widget.ScrollView
import android.widget.SeekBar
import android.widget.Switch
import android.widget.TextView
import android.widget.Toast
import java.security.MessageDigest

/**
 * Launcher modern v5 (SELESAI) — 100 fitur dalam 10 kategori:
 * - Tema, aksen warna, skala font, mode ringkas, dan radius kartu berubah LIVE
 * - Storage Access Framework (SAF) nyata: pilih .bin/.cue, folder .HDA, MemCard 1/2
 * - Cek SHA-256 disc & pre-scan sektor MODE2/2352 (LBA 303/304/308) di background thread
 * - Ekspor/impor preset JSON 100 fitur ke/dari penyimpanan HP
 */
class LauncherActivity : Activity() {

    private lateinit var config: LauncherConfig
    private var activeCategory = "Semua"
    private var searchQuery = ""
    private lateinit var listContainer: LinearLayout
    private lateinit var categoryBar: LinearLayout
    private lateinit var heroSubtitle: TextView
    private lateinit var countBadge: TextView

    // Palet dinamis sesuai pengaturan tema & aksen (Fitur 21-22)
    private var bgMain = Color.parseColor("#121614")
    private var bgCard = Color.parseColor("#1A211D")
    private var bgCardAlt = Color.parseColor("#212A24")
    private var borderColor = Color.parseColor("#2B362F")
    private var accentColor = Color.parseColor("#E5A93C")
    private var accentInk = Color.parseColor("#1A1408")
    private var accentSage = Color.parseColor("#5CB882")
    private var textPrimary = Color.parseColor("#F2F4F1")
    private var textSecondary = Color.parseColor("#9BA89E")
    private var fontScale = 1.0f

    companion object {
        private const val REQ_PICK_DISC = 1001
        private const val REQ_PICK_HDA_DIR = 1002
        private const val REQ_PICK_MC1 = 1003
        private const val REQ_PICK_MC2 = 1004
        private const val REQ_IMPORT_JSON = 1005
        private const val REQ_EXPORT_JSON = 1006
    }

    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        config = LauncherConfig.load(this)
        rebuildThemeAndUi()
    }

    private fun applyPaletteFromConfig() {
        when (config.getString("ui_theme", "Pastoral")) {
            "Night" -> {
                bgMain = Color.parseColor("#0B0D10")
                bgCard = Color.parseColor("#13171D")
                bgCardAlt = Color.parseColor("#1A2028")
                borderColor = Color.parseColor("#262F3B")
            }
            "Slate" -> {
                bgMain = Color.parseColor("#121417")
                bgCard = Color.parseColor("#1B1F24")
                bgCardAlt = Color.parseColor("#242A30")
                borderColor = Color.parseColor("#323A43")
            }
            else -> {
                bgMain = Color.parseColor("#121614")
                bgCard = Color.parseColor("#1A211D")
                bgCardAlt = Color.parseColor("#212A24")
                borderColor = Color.parseColor("#2B362F")
            }
        }
        accentColor = when (config.getString("ui_accent", "Amber")) {
            "Sage" -> Color.parseColor("#5CB882")
            "Sky" -> Color.parseColor("#5CA8E5")
            "Coral" -> Color.parseColor("#E57A66")
            else -> Color.parseColor("#E5A93C")
        }
        accentInk = Color.parseColor("#111310")
        fontScale = when (config.getString("ui_font_scale", "Normal")) {
            "Kecil" -> 0.9f
            "Besar" -> 1.12f
            else -> 1.0f
        }
    }

    private fun rebuildThemeAndUi() {
        applyPaletteFromConfig()
        setContentView(buildRootUi())
    }

    override fun onActivityResult(requestCode: Int, resultCode: Int, data: Intent?) {
        super.onActivityResult(requestCode, resultCode, data)
        if (resultCode != RESULT_OK || data == null) return
        val uri = data.data ?: return

        runCatching {
            val takeFlags = data.flags and (Intent.FLAG_GRANT_READ_URI_PERMISSION or Intent.FLAG_GRANT_WRITE_URI_PERMISSION)
            if (takeFlags != 0) contentResolver.takePersistableUriPermission(uri, takeFlags)
        }

        when (requestCode) {
            REQ_PICK_DISC -> {
                val name = queryDisplayName(uri) ?: uri.lastPathSegment ?: "disc.bin"
                config.set("disc_path", name)
                config.set("disc_uri", uri.toString())
                config.save(this)
                updateHeader()
                renderList()
                Toast.makeText(this, "Disc dipilih: $name", Toast.LENGTH_SHORT).show()
                if (config.getBool("prescan_lba", true)) {
                    scanMode2Lba(uri, name)
                }
            }
            REQ_PICK_HDA_DIR -> {
                config.set("custom_hda_dir", uri.lastPathSegment ?: "Folder dipilih")
                config.set("custom_hda_uri", uri.toString())
                config.save(this)
                renderList()
                Toast.makeText(this, "Folder .HDA tersimpan", Toast.LENGTH_SHORT).show()
            }
            REQ_PICK_MC1 -> {
                val name = queryDisplayName(uri) ?: "mc0.ps2"
                config.set("mc_slot1", name)
                config.set("mc_slot1_uri", uri.toString())
                config.save(this)
                renderList()
                Toast.makeText(this, "Slot 1: $name", Toast.LENGTH_SHORT).show()
            }
            REQ_PICK_MC2 -> {
                val name = queryDisplayName(uri) ?: "mc1.ps2"
                config.set("mc_slot2", name)
                config.set("mc_slot2_uri", uri.toString())
                config.save(this)
                renderList()
                Toast.makeText(this, "Slot 2: $name", Toast.LENGTH_SHORT).show()
            }
            REQ_IMPORT_JSON -> {
                runCatching {
                    val txt = contentResolver.openInputStream(uri)?.bufferedReader()?.use { it.readText() }
                        ?: error("Tidak bisa membaca file")
                    config = LauncherConfig.fromJson(txt)
                    config.save(this)
                    rebuildThemeAndUi()
                    Toast.makeText(this, "Preset JSON berhasil dimuat!", Toast.LENGTH_SHORT).show()
                }.onFailure {
                    Toast.makeText(this, "Gagal impor: ${it.message}", Toast.LENGTH_LONG).show()
                }
            }
            REQ_EXPORT_JSON -> {
                runCatching {
                    contentResolver.openOutputStream(uri)?.use { out ->
                        out.write(config.toJsonString().toByteArray(Charsets.UTF_8))
                    } ?: error("Tidak bisa menulis file")
                    Toast.makeText(this, "Preset JSON berhasil disimpan!", Toast.LENGTH_SHORT).show()
                }.onFailure {
                    Toast.makeText(this, "Gagal ekspor: ${it.message}", Toast.LENGTH_LONG).show()
                }
            }
        }
    }

    private fun queryDisplayName(uri: Uri): String? {
        var cursor: Cursor? = null
        return try {
            cursor = contentResolver.query(uri, arrayOf(OpenableColumns.DISPLAY_NAME), null, null, null)
            if (cursor != null && cursor.moveToFirst()) cursor.getString(0) else null
        } catch (_: Exception) {
            null
        } finally {
            cursor?.close()
        }
    }

    private fun launchFilePicker(reqCode: Int, mime: String = "*/*") {
        val intent = Intent(Intent.ACTION_OPEN_DOCUMENT).apply {
            addCategory(Intent.CATEGORY_OPENABLE)
            type = mime
            addFlags(Intent.FLAG_GRANT_READ_URI_PERMISSION or Intent.FLAG_GRANT_PERSISTABLE_URI_PERMISSION)
        }
        startActivityForResult(intent, reqCode)
    }

    private fun launchDirPicker(reqCode: Int) {
        val intent = Intent(Intent.ACTION_OPEN_DOCUMENT_TREE).apply {
            addFlags(Intent.FLAG_GRANT_READ_URI_PERMISSION or Intent.FLAG_GRANT_PERSISTABLE_URI_PERMISSION)
        }
        startActivityForResult(intent, reqCode)
    }

    private fun launchExportJson() {
        val intent = Intent(Intent.ACTION_CREATE_DOCUMENT).apply {
            addCategory(Intent.CATEGORY_OPENABLE)
            type = "application/json"
            putExtra(Intent.EXTRA_TITLE, "hmsth_launcher_settings_100.json")
        }
        startActivityForResult(intent, REQ_EXPORT_JSON)
    }

    private fun verifySelectedDiscSha256() {
        val uriStr = config.getString("disc_uri", "")
        if (uriStr.isBlank()) {
            Toast.makeText(this, "Pilih file .bin dulu lewat tombol Pilih .BIN", Toast.LENGTH_LONG).show()
            return
        }
        val uri = Uri.parse(uriStr)
        val dlg = AlertDialog.Builder(this)
            .setTitle("Menghitung SHA-256...")
            .setMessage("Membaca file disc di background, mohon tunggu...")
            .setCancelable(false)
            .show()

        Thread {
            val result = runCatching {
                val md = MessageDigest.getInstance("SHA-256")
                val buf = ByteArray(1024 * 64)
                var total = 0L
                contentResolver.openInputStream(uri)?.use { ins ->
                    while (true) {
                        val r = ins.read(buf)
                        if (r <= 0) break
                        md.update(buf, 0, r)
                        total += r
                    }
                } ?: error("File disc tidak bisa dibuka")
                val hex = md.digest().joinToString("") { "%02x".format(it) }
                Pair(total, hex)
            }
            runOnUiThread {
                dlg.dismiss()
                result.onSuccess { (bytes, hash) ->
                    val mb = "%.2f MB".format(bytes / (1024.0 * 1024.0))
                    AlertDialog.Builder(this)
                        .setTitle("Hasil Cek Disc")
                        .setMessage("File: ${config.getString("disc_path")}\nUkuran: $mb ($bytes B)\nSHA-256:\n$hash")
                        .setPositiveButton("OK", null)
                        .show()
                }.onFailure {
                    Toast.makeText(this, "Gagal membaca disc: ${it.message}", Toast.LENGTH_LONG).show()
                }
            }
        }.start()
    }

    private fun scanMode2Lba(uri: Uri, name: String) {
        Thread {
            val msg = runCatching {
                contentResolver.openInputStream(uri)?.use { ins ->
                    val target = listOf(303, 304, 308)
                    val sb = StringBuilder("File: $name\n")
                    var pos = 0L
                    val buf = ByteArray(2352)
                    for (lba in target) {
                        val need = lba.toLong() * 2352L
                        while (pos < need) {
                            val s = ins.skip(need - pos)
                            if (s <= 0) break
                            pos += s
                        }
                        val read = ins.read(buf)
                        pos += if (read > 0) read else 0
                        if (read == 2352) {
                            val u32 = (buf[24].toInt() and 0xFF) or
                                ((buf[25].toInt() and 0xFF) shl 8) or
                                ((buf[26].toInt() and 0xFF) shl 16) or
                                ((buf[27].toInt() and 0xFF) shl 24)
                            sb.append("• LBA $lba: valid 2352B (u32[0]=0x${"%x".format(u32)})\n")
                        } else {
                            sb.append("• LBA $lba: di luar ukuran file\n")
                        }
                    }
                    sb.toString()
                } ?: "Gagal membuka file"
            }.getOrElse { "Error scan: ${it.message}" }

            runOnUiThread {
                AlertDialog.Builder(this)
                    .setTitle("Pre-Scan Sektor MODE2/2352")
                    .setMessage(msg.trim())
                    .setPositiveButton("Tutup", null)
                    .show()
            }
        }.start()
    }

    private fun dp(v: Int): Int = TypedValue.applyDimension(
        TypedValue.COMPLEX_UNIT_DIP, v.toFloat(), resources.displayMetrics
    ).toInt()

    private fun sp(v: Float): Float = v * fontScale

    private fun rounded(fill: Int, radiusDp: Int, strokeColor: Int = 0, strokeDp: Int = 0): GradientDrawable =
        GradientDrawable().apply {
            setColor(fill)
            cornerRadius = dp(radiusDp).toFloat()
            if (strokeDp > 0) setStroke(dp(strokeDp), strokeColor)
        }

    private fun buildRootUi(): View {
        val root = LinearLayout(this).apply {
            orientation = LinearLayout.HORIZONTAL
            setBackgroundColor(bgMain)
            setPadding(dp(14), dp(12), dp(14), dp(12))
        }

        val leftRail = LinearLayout(this).apply {
            orientation = LinearLayout.VERTICAL
            background = rounded(bgCard, 20, borderColor, 1)
            setPadding(dp(14), dp(14), dp(14), dp(14))
        }

        val badges = LinearLayout(this).apply { orientation = LinearLayout.HORIZONTAL }
        badges.addView(chipBadge("SLUS-20251", accentSage, Color.parseColor("#152B1E")))
        badges.addView(View(this), LinearLayout.LayoutParams(dp(6), 1))
        badges.addView(chipBadge("v5 Selesai", accentColor, Color.parseColor("#2A2416")))
        leftRail.addView(badges)

        leftRail.addView(TextView(this).apply {
            text = "Harvest Moon:\nSave the Homeland"
            setTextColor(textPrimary)
            textSize = sp(17f)
            typeface = Typeface.create("sans-serif-medium", Typeface.BOLD)
            setPadding(0, dp(10), 0, dp(4))
        })

        heroSubtitle = TextView(this).apply {
            setTextColor(textSecondary)
            textSize = sp(11f)
            setPadding(0, 0, 0, dp(10))
        }
        leftRail.addView(heroSubtitle)

        val stats = LinearLayout(this).apply {
            orientation = LinearLayout.VERTICAL
            background = rounded(bgCardAlt, 14, borderColor, 1)
            setPadding(dp(10), dp(8), dp(10), dp(8))
        }
        stats.addView(statRow("Bahasa Indonesia", "171 pesan aktif"))
        stats.addView(statRow("Fungsi Ghidra", "2.222 terverifikasi"))
        stats.addView(statRow("Fitur Aktif", "${config.countEnabledToggles()} toggle / 100"))
        leftRail.addView(stats)

        leftRail.addView(View(this), LinearLayout.LayoutParams(1, 0, 1f))

        val playBtn = Button(this).apply {
            text = "MAINKAN SEKARANG"
            isAllCaps = false
            textSize = sp(12.5f)
            typeface = Typeface.create("sans-serif-medium", Typeface.BOLD)
            setTextColor(accentInk)
            background = rounded(accentColor, 22)
            setOnClickListener {
                config.save(this@LauncherActivity)
                val intent = Intent(this@LauncherActivity, MainActivity::class.java)
                intent.putExtra("config_json", config.toJsonString())
                startActivity(intent)
            }
        }
        leftRail.addView(playBtn, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, dp(44)))

        val quick = LinearLayout(this).apply {
            orientation = LinearLayout.HORIZONTAL
            setPadding(0, dp(8), 0, 0)
        }
        quick.addView(secBtn("Pilih .BIN") { launchFilePicker(REQ_PICK_DISC) }, LinearLayout.LayoutParams(0, dp(34), 1f).apply { rightMargin = dp(6) })
        quick.addView(secBtn("Ekspor JSON") { launchExportJson() }, LinearLayout.LayoutParams(0, dp(34), 1f))
        leftRail.addView(quick)

        root.addView(leftRail, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.MATCH_PARENT, 0.33f).apply {
            rightMargin = dp(10)
        })

        val right = LinearLayout(this).apply { orientation = LinearLayout.VERTICAL }

        val topBar = LinearLayout(this).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.CENTER_VERTICAL
            setPadding(0, 0, 0, dp(8))
        }
        val search = EditText(this).apply {
            setText(searchQuery)
            hint = "Cari dari 100 fitur launcher..."
            setHintTextColor(textSecondary)
            setTextColor(textPrimary)
            textSize = sp(12.5f)
            isSingleLine = true
            background = rounded(bgCard, 14, borderColor, 1)
            setPadding(dp(12), dp(7), dp(12), dp(7))
            addTextChangedListener(object : TextWatcher {
                override fun afterTextChanged(s: Editable?) {
                    searchQuery = s?.toString()?.trim()?.lowercase() ?: ""
                    renderList()
                }
                override fun beforeTextChanged(s: CharSequence?, a: Int, b: Int, c: Int) {}
                override fun onTextChanged(s: CharSequence?, a: Int, b: Int, c: Int) {}
            })
        }
        topBar.addView(search, LinearLayout.LayoutParams(0, dp(38), 1f).apply { rightMargin = dp(8) })
        countBadge = chipBadge("100", accentSage, Color.parseColor("#152B1E"))
        topBar.addView(countBadge)
        right.addView(topBar)

        val tabScroll = HorizontalScrollView(this).apply { isHorizontalScrollBarEnabled = false }
        categoryBar = LinearLayout(this).apply {
            orientation = LinearLayout.HORIZONTAL
            setPadding(0, 0, 0, dp(8))
        }
        tabScroll.addView(categoryBar)
        right.addView(tabScroll)

        val scroll = ScrollView(this).apply { isVerticalScrollBarEnabled = false }
        listContainer = LinearLayout(this).apply { orientation = LinearLayout.VERTICAL }
        scroll.addView(listContainer)
        right.addView(scroll, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, 0, 1f))

        root.addView(right, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.MATCH_PARENT, 0.67f))

        updateHeader()
        renderTabs()
        renderList()
        return root
    }

    private fun updateHeader() {
        val disc = config.getString("disc_path", "Belum dipilih")
        val ren = config.getString("renderer_backend", "GLES 3.0")
        val sc = config.getString("internal_scale", "1.0x")
        val fps = config.getString("target_fps", "60")
        heroSubtitle.text = "$disc • $ren • $sc • $fps FPS"
    }

    private fun renderTabs() {
        categoryBar.removeAllViews()
        for (cat in FeatureRegistry.categories) {
            val active = (cat == activeCategory)
            val tv = TextView(this).apply {
                text = cat
                textSize = sp(11.5f)
                typeface = Typeface.create("sans-serif-medium", if (active) Typeface.BOLD else Typeface.NORMAL)
                setTextColor(if (active) accentInk else textSecondary)
                background = rounded(if (active) accentColor else bgCard, 16, if (active) 0 else borderColor, if (active) 0 else 1)
                setPadding(dp(12), dp(5), dp(12), dp(5))
                setOnClickListener {
                    activeCategory = cat
                    renderTabs()
                    renderList()
                }
            }
            categoryBar.addView(tv, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
                rightMargin = dp(6)
            })
        }
    }

    private fun renderList() {
        listContainer.removeAllViews()
        val showBadge = config.getBool("ui_show_badge", true)
        val showNum = config.getBool("ui_show_num", true)
        val radius = config.getInt("ui_radius", 16).coerceIn(8, 26)
        val padV = if (config.getBool("ui_compact", false)) 7 else 10

        val filtered = FeatureRegistry.all.filter { spItem ->
            val catOk = (activeCategory == "Semua" || spItem.category == activeCategory)
            val qOk = searchQuery.isEmpty() ||
                spItem.title.lowercase().contains(searchQuery) ||
                spItem.desc.lowercase().contains(searchQuery) ||
                spItem.category.lowercase().contains(searchQuery)
            catOk && qOk
        }
        countBadge.text = "${filtered.size}/100"

        for (item in filtered) {
            val card = LinearLayout(this).apply {
                orientation = LinearLayout.VERTICAL
                background = rounded(bgCard, radius, borderColor, 1)
                setPadding(dp(12), dp(padV), dp(12), dp(padV))
            }
            val head = LinearLayout(this).apply {
                orientation = LinearLayout.HORIZONTAL
                gravity = Gravity.CENTER_VERTICAL
            }
            if (showNum) {
                head.addView(TextView(this).apply {
                    text = item.id.toString().padStart(2, '0')
                    textSize = sp(10f)
                    typeface = Typeface.MONOSPACE
                    setTextColor(accentSage)
                    background = rounded(Color.parseColor("#16281E"), 7)
                    setPadding(dp(5), dp(1), dp(5), dp(1))
                }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
                    rightMargin = dp(7)
                })
            }
            head.addView(TextView(this).apply {
                text = item.title
                textSize = sp(13f)
                typeface = Typeface.create("sans-serif-medium", Typeface.BOLD)
                setTextColor(textPrimary)
            }, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f))
            if (showBadge) {
                head.addView(chipBadge(item.category, textSecondary, bgCardAlt))
            }
            card.addView(head)

            card.addView(TextView(this).apply {
                text = item.desc
                textSize = sp(11f)
                setTextColor(textSecondary)
                setPadding(0, dp(2), 0, dp(5))
            })

            card.addView(buildControl(item))
            listContainer.addView(card, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
                bottomMargin = dp(7)
            })
        }
    }

    private fun buildControl(item: FeatureRegistry.Spec): View = when (item.kind) {
        FeatureRegistry.Kind.TOGGLE -> Switch(this).apply {
            val init = config.getBool(item.key)
            isChecked = init
            text = if (init) "Aktif" else "Nonaktif"
            setTextColor(if (init) accentSage else textSecondary)
            textSize = sp(11.5f)
            setOnCheckedChangeListener { _, checked ->
                text = if (checked) "Aktif" else "Nonaktif"
                setTextColor(if (checked) accentSage else textSecondary)
                config.set(item.key, checked)
                config.save(this@LauncherActivity)
                if (item.key in setOf("ui_show_badge", "ui_show_num", "ui_compact")) {
                    renderList()
                }
            }
        }
        FeatureRegistry.Kind.CHOICE -> {
            val row = LinearLayout(this).apply { orientation = LinearLayout.HORIZONTAL }
            var selected = config.getString(item.key)
            fun draw() {
                row.removeAllViews()
                for (opt in item.options) {
                    val active = (opt == selected)
                    val tv = TextView(this).apply {
                        text = opt
                        textSize = sp(10.5f)
                        setTextColor(if (active) accentInk else textSecondary)
                        background = rounded(if (active) accentColor else bgCardAlt, 9, if (active) 0 else borderColor, if (active) 0 else 1)
                        setPadding(dp(9), dp(4), dp(9), dp(4))
                        setOnClickListener {
                            selected = opt
                            config.set(item.key, opt)
                            config.save(this@LauncherActivity)
                            if (item.key in setOf("ui_theme", "ui_accent", "ui_font_scale")) {
                                rebuildThemeAndUi()
                            } else {
                                updateHeader()
                                draw()
                            }
                        }
                    }
                    row.addView(tv, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
                        rightMargin = dp(5)
                    })
                }
            }
            draw()
            HorizontalScrollView(this).apply {
                isHorizontalScrollBarEnabled = false
                addView(row)
            }
        }
        FeatureRegistry.Kind.SLIDER -> {
            val row = LinearLayout(this).apply {
                orientation = LinearLayout.HORIZONTAL
                gravity = Gravity.CENTER_VERTICAL
            }
            val cur = config.getInt(item.key).coerceIn(item.min, item.max)
            val lbl = TextView(this).apply {
                text = "$cur${item.suffix}"
                textSize = sp(11f)
                typeface = Typeface.MONOSPACE
                setTextColor(accentColor)
                minWidth = dp(46)
                gravity = Gravity.END
            }
            val sb = SeekBar(this).apply {
                max = item.max - item.min
                progress = cur - item.min
                setOnSeekBarChangeListener(object : SeekBar.OnSeekBarChangeListener {
                    override fun onProgressChanged(seekBar: SeekBar?, p: Int, fromUser: Boolean) {
                        val v = item.min + p
                        lbl.text = "$v${item.suffix}"
                        config.set(item.key, v)
                        config.save(this@LauncherActivity)
                    }
                    override fun onStartTrackingTouch(seekBar: SeekBar?) {}
                    override fun onStopTrackingTouch(seekBar: SeekBar?) {
                        if (item.key == "ui_radius") renderList()
                    }
                })
            }
            row.addView(sb, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f))
            row.addView(lbl)
            row
        }
        FeatureRegistry.Kind.ACTION -> {
            val row = LinearLayout(this).apply {
                orientation = LinearLayout.HORIZONTAL
                gravity = Gravity.CENTER_VERTICAL
            }
            row.addView(TextView(this).apply {
                text = config.getString(item.key)
                textSize = sp(11f)
                setTextColor(textSecondary)
            }, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f))
            row.addView(secBtn(item.buttonLabel) { handleAction(item) }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, dp(30)))
            row
        }
    }

    private fun handleAction(item: FeatureRegistry.Spec) {
        when (item.key) {
            "disc_path" -> launchFilePicker(REQ_PICK_DISC)
            "custom_hda_dir" -> launchDirPicker(REQ_PICK_HDA_DIR)
            "mc_slot1" -> launchFilePicker(REQ_PICK_MC1)
            "mc_slot2" -> launchFilePicker(REQ_PICK_MC2)
            "save_cloud_note" -> launchDirPicker(REQ_PICK_HDA_DIR)
            "save_export_zip" -> AlertDialog.Builder(this)
                .setTitle("Backup Konfigurasi & Slot Save")
                .setMessage("Saat ini ekspor otomatis menyimpan preset JSON launcher. File Memory Card (.ps2) masih tersimpan di lokasi masing-masing slot.")
                .setPositiveButton("Ekspor Preset JSON") { _, _ -> launchExportJson() }
                .setNegativeButton("Tutup", null)
                .show()
            "export_json" -> launchExportJson()
            "import_json" -> launchFilePicker(REQ_IMPORT_JSON, "application/json")
            "ghidra_info", "lzo_check", "font_info" -> AlertDialog.Builder(this)
                .setTitle("Metadata Ghidra SLUS_202.51")
                .setMessage("Entry: 0x00100008\nTotal Fungsi: 2.222 terverifikasi\nLZO1X Decompress: 0x00136340\nFont Renderer: 0x001cc310\nPatch MSG/ ID: 171 pesan")
                .setPositiveButton("Cek SHA-256 Disc") { _, _ -> verifySelectedDiscSha256() }
                .setNegativeButton("Tutup", null)
                .show()
            "reset_cat" -> AlertDialog.Builder(this)
                .setTitle("Reset Semua Pengaturan?")
                .setMessage("Seluruh 100 fitur akan dikembalikan ke nilai default.")
                .setPositiveButton("Reset") { _, _ ->
                    config.resetAll()
                    config.save(this)
                    rebuildThemeAndUi()
                    Toast.makeText(this, "100 fitur dikembalikan ke default", Toast.LENGTH_SHORT).show()
                }
                .setNegativeButton("Batal", null)
                .show()
            else -> Toast.makeText(this, "${item.title}: ${config.getString(item.key)}", Toast.LENGTH_SHORT).show()
        }
    }

    private fun chipBadge(label: String, fg: Int, bg: Int): TextView = TextView(this).apply {
        text = label
        textSize = sp(10f)
        setTextColor(fg)
        background = rounded(bg, 10)
        setPadding(dp(7), dp(2), dp(7), dp(2))
    }

    private fun statRow(k: String, v: String): LinearLayout = LinearLayout(this).apply {
        orientation = LinearLayout.HORIZONTAL
        setPadding(0, dp(2), 0, dp(2))
        addView(TextView(context).apply { text = k; textSize = sp(10.5f); setTextColor(textSecondary) }, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f))
        addView(TextView(context).apply { text = v; textSize = sp(10.5f); setTextColor(accentSage); typeface = Typeface.create("sans-serif-medium", Typeface.BOLD) })
    }

    private fun secBtn(label: String, onClick: () -> Unit): Button = Button(this).apply {
        text = label
        isAllCaps = false
        textSize = sp(11f)
        setTextColor(textPrimary)
        background = rounded(bgCardAlt, 12, borderColor, 1)
        setPadding(dp(8), dp(2), dp(8), dp(2))
        setOnClickListener { onClick() }
    }
}

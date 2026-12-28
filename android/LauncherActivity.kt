package id.hmsth.recomp

import android.app.Activity
import android.app.AlertDialog
import android.content.Intent
import android.graphics.Color
import android.graphics.Typeface
import android.graphics.drawable.GradientDrawable
import android.os.Bundle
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
import java.io.File

/**
 * Launcher modern v3 dengan 100 fitur (10 kategori) — tema Pastoral Dark Console.
 * Dioptimalkan untuk layar landscape 1640x720 (Infinix Hot 9 Play / PowerVR GE8320).
 */
class LauncherActivity : Activity() {

    private lateinit var config: LauncherConfig
    private var activeCategory = "Semua"
    private var searchQuery = ""
    private lateinit var listContainer: LinearLayout
    private lateinit var categoryBar: LinearLayout
    private lateinit var heroSubtitle: TextView
    private lateinit var countBadge: TextView

    private val bgMain = Color.parseColor("#121614")
    private val bgCard = Color.parseColor("#1A211D")
    private val bgCardAlt = Color.parseColor("#212A24")
    private val borderColor = Color.parseColor("#2B362F")
    private val accentAmber = Color.parseColor("#E5A93C")
    private val accentAmberDark = Color.parseColor("#1A1408")
    private val accentSage = Color.parseColor("#5CB882")
    private val textPrimary = Color.parseColor("#F2F4F1")
    private val textSecondary = Color.parseColor("#9BA89E")

    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        config = LauncherConfig.load(this)
        setContentView(buildRootUi())
    }

    private fun dp(v: Int): Int = TypedValue.applyDimension(
        TypedValue.COMPLEX_UNIT_DIP, v.toFloat(), resources.displayMetrics
    ).toInt()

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

        // Panel Kiri: Hero (33%)
        val leftRail = LinearLayout(this).apply {
            orientation = LinearLayout.VERTICAL
            background = rounded(bgCard, 20, borderColor, 1)
            setPadding(dp(14), dp(14), dp(14), dp(14))
        }

        val badges = LinearLayout(this).apply { orientation = LinearLayout.HORIZONTAL }
        badges.addView(chipBadge("SLUS-20251", accentSage, "#152B1E"))
        badges.addView(View(this), LinearLayout.LayoutParams(dp(6), 1))
        badges.addView(chipBadge("100 Fitur", accentAmber, "#2C2311"))
        leftRail.addView(badges)

        leftRail.addView(TextView(this).apply {
            text = "Harvest Moon:\nSave the Homeland"
            setTextColor(textPrimary)
            textSize = 17f
            typeface = Typeface.create("sans-serif-medium", Typeface.BOLD)
            setPadding(0, dp(10), 0, dp(4))
        })

        heroSubtitle = TextView(this).apply {
            setTextColor(textSecondary)
            textSize = 11f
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
        stats.addView(statRow("Total Pengaturan", "100 fitur / 10 kat."))
        leftRail.addView(stats)

        leftRail.addView(View(this), LinearLayout.LayoutParams(1, 0, 1f))

        val playBtn = Button(this).apply {
            text = "MAINKAN SEKARANG"
            isAllCaps = false
            textSize = 12.5f
            typeface = Typeface.create("sans-serif-medium", Typeface.BOLD)
            setTextColor(accentAmberDark)
            background = rounded(accentAmber, 22)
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
        quick.addView(secBtn("Ekspor JSON") { exportPreset() }, LinearLayout.LayoutParams(0, dp(34), 1f).apply { rightMargin = dp(6) })
        quick.addView(secBtn("Reset") {
            config.resetAll()
            config.save(this)
            updateHeader()
            renderList()
            Toast.makeText(this, "100 fitur di-reset ke default", Toast.LENGTH_SHORT).show()
        }, LinearLayout.LayoutParams(0, dp(34), 1f))
        leftRail.addView(quick)

        root.addView(leftRail, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.MATCH_PARENT, 0.33f).apply {
            rightMargin = dp(10)
        })

        // Panel Kanan: Search + 11 Tabs + 100 Feature Cards (67%)
        val right = LinearLayout(this).apply { orientation = LinearLayout.VERTICAL }

        val topBar = LinearLayout(this).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.CENTER_VERTICAL
            setPadding(0, 0, 0, dp(8))
        }
        val search = EditText(this).apply {
            hint = "Cari dari 100 fitur launcher..."
            setHintTextColor(textSecondary)
            setTextColor(textPrimary)
            textSize = 12.5f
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
        countBadge = chipBadge("100", accentSage, "#152B1E")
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
        val ren = config.getString("renderer_backend", "GLES 3.0")
        val sc = config.getString("internal_scale", "1.0x")
        val fps = config.getString("target_fps", "60")
        heroSubtitle.text = "PS2Recomp • $ren • $sc • $fps FPS"
    }

    private fun renderTabs() {
        categoryBar.removeAllViews()
        for (cat in FeatureRegistry.categories) {
            val active = (cat == activeCategory)
            val tv = TextView(this).apply {
                text = cat
                textSize = 11.5f
                typeface = Typeface.create("sans-serif-medium", if (active) Typeface.BOLD else Typeface.NORMAL)
                setTextColor(if (active) accentAmberDark else textSecondary)
                background = rounded(if (active) accentAmber else bgCard, 16, if (active) 0 else borderColor, if (active) 0 else 1)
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

        val filtered = FeatureRegistry.all.filter { sp ->
            val catOk = (activeCategory == "Semua" || sp.category == activeCategory)
            val qOk = searchQuery.isEmpty() ||
                sp.title.lowercase().contains(searchQuery) ||
                sp.desc.lowercase().contains(searchQuery) ||
                sp.category.lowercase().contains(searchQuery)
            catOk && qOk
        }
        countBadge.text = "${filtered.size}/100"

        for (sp in filtered) {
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
                    text = sp.id.toString().padStart(2, '0')
                    textSize = 10f
                    typeface = Typeface.MONOSPACE
                    setTextColor(accentSage)
                    background = rounded(Color.parseColor("#16281E"), 7)
                    setPadding(dp(5), dp(1), dp(5), dp(1))
                }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
                    rightMargin = dp(7)
                })
            }
            head.addView(TextView(this).apply {
                text = sp.title
                textSize = 13f
                typeface = Typeface.create("sans-serif-medium", Typeface.BOLD)
                setTextColor(textPrimary)
            }, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f))
            if (showBadge) {
                head.addView(chipBadge(sp.category, textSecondary, bgCardAlt))
            }
            card.addView(head)

            card.addView(TextView(this).apply {
                text = sp.desc
                textSize = 11f
                setTextColor(textSecondary)
                setPadding(0, dp(2), 0, dp(5))
            })

            card.addView(buildControl(sp))
            listContainer.addView(card, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
                bottomMargin = dp(7)
            })
        }
    }

    private fun buildControl(sp: FeatureRegistry.Spec): View = when (sp.kind) {
        FeatureRegistry.Kind.TOGGLE -> Switch(this).apply {
            val init = config.getBool(sp.key)
            isChecked = init
            text = if (init) "Aktif" else "Nonaktif"
            setTextColor(if (init) accentSage else textSecondary)
            textSize = 11.5f
            setOnCheckedChangeListener { _, checked ->
                text = if (checked) "Aktif" else "Nonaktif"
                setTextColor(if (checked) accentSage else textSecondary)
                config.set(sp.key, checked)
                config.save(this@LauncherActivity)
                if (sp.key in setOf("ui_show_badge", "ui_show_num", "ui_compact")) {
                    renderList()
                }
            }
        }
        FeatureRegistry.Kind.CHOICE -> {
            val row = LinearLayout(this).apply { orientation = LinearLayout.HORIZONTAL }
            var selected = config.getString(sp.key)
            fun draw() {
                row.removeAllViews()
                for (opt in sp.options) {
                    val active = (opt == selected)
                    val tv = TextView(this).apply {
                        text = opt
                        textSize = 10.5f
                        setTextColor(if (active) accentAmberDark else textSecondary)
                        background = rounded(if (active) accentAmber else bgCardAlt, 9, if (active) 0 else borderColor, if (active) 0 else 1)
                        setPadding(dp(9), dp(4), dp(9), dp(4))
                        setOnClickListener {
                            selected = opt
                            config.set(sp.key, opt)
                            config.save(this@LauncherActivity)
                            updateHeader()
                            draw()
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
            val cur = config.getInt(sp.key).coerceIn(sp.min, sp.max)
            val lbl = TextView(this).apply {
                text = "$cur${sp.suffix}"
                textSize = 11f
                typeface = Typeface.MONOSPACE
                setTextColor(accentAmber)
                minWidth = dp(46)
                gravity = Gravity.END
            }
            val sb = SeekBar(this).apply {
                max = sp.max - sp.min
                progress = cur - sp.min
                setOnSeekBarChangeListener(object : SeekBar.OnSeekBarChangeListener {
                    override fun onProgressChanged(seekBar: SeekBar?, p: Int, fromUser: Boolean) {
                        val v = sp.min + p
                        lbl.text = "$v${sp.suffix}"
                        config.set(sp.key, v)
                        config.save(this@LauncherActivity)
                    }
                    override fun onStartTrackingTouch(seekBar: SeekBar?) {}
                    override fun onStopTrackingTouch(seekBar: SeekBar?) {
                        if (sp.key == "ui_radius") renderList()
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
                text = config.getString(sp.key)
                textSize = 11f
                setTextColor(textSecondary)
            }, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f))
            row.addView(secBtn(sp.buttonLabel) { handleAction(sp) }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, dp(30)))
            row
        }
    }

    private fun handleAction(sp: FeatureRegistry.Spec) {
        when (sp.key) {
            "ghidra_info", "lzo_check", "font_info" -> AlertDialog.Builder(this)
                .setTitle("Metadata Ghidra SLUS_202.51")
                .setMessage("Entry: 0x00100008\nTotal Fungsi: 2.222 terverifikasi\nLZO1X Decompress: 0x00136340\nFont Renderer: 0x001cc310\nPatch MSG/ ID: 171 pesan")
                .setPositiveButton("Tutup", null)
                .show()
            "export_json" -> exportPreset()
            "reset_cat" -> {
                config.resetAll()
                config.save(this)
                updateHeader()
                renderList()
                Toast.makeText(this, "100 fitur dikembalikan ke default", Toast.LENGTH_SHORT).show()
            }
            else -> Toast.makeText(this, "${sp.title}: ${config.getString(sp.key)}", Toast.LENGTH_SHORT).show()
        }
    }

    private fun exportPreset() {
        val out = File(getExternalFilesDir(null), "launcher_settings_100.json")
        out.writeText(config.toJsonString())
        Toast.makeText(this, "Preset 100 fitur tersimpan: ${out.name}", Toast.LENGTH_SHORT).show()
    }

    private fun chipBadge(label: String, fg: Int, bgHex: String): TextView =
        chipBadge(label, fg, Color.parseColor(bgHex))

    private fun chipBadge(label: String, fg: Int, bg: Int): TextView = TextView(this).apply {
        text = label
        textSize = 10f
        setTextColor(fg)
        background = rounded(bg, 10)
        setPadding(dp(7), dp(2), dp(7), dp(2))
    }

    private fun statRow(k: String, v: String): LinearLayout = LinearLayout(this).apply {
        orientation = LinearLayout.HORIZONTAL
        setPadding(0, dp(2), 0, dp(2))
        addView(TextView(context).apply { text = k; textSize = 10.5f; setTextColor(textSecondary) }, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f))
        addView(TextView(context).apply { text = v; textSize = 10.5f; setTextColor(accentSage); typeface = Typeface.create("sans-serif-medium", Typeface.BOLD) })
    }

    private fun secBtn(label: String, onClick: () -> Unit): Button = Button(this).apply {
        text = label
        isAllCaps = false
        textSize = 11f
        setTextColor(textPrimary)
        background = rounded(bgCardAlt, 12, borderColor, 1)
        setPadding(dp(8), dp(2), dp(8), dp(2))
        setOnClickListener { onClick() }
    }
}

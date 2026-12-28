package id.hmsth.recomp

import android.app.Activity
import android.app.ActivityManager
import android.app.AlertDialog
import android.content.Context
import android.graphics.Color
import android.graphics.Typeface
import android.graphics.drawable.GradientDrawable
import android.net.Uri
import android.os.Bundle
import android.os.Handler
import android.os.Looper
import android.util.TypedValue
import android.view.Gravity
import android.view.KeyEvent
import android.view.MotionEvent
import android.view.View
import android.view.ViewGroup
import android.view.WindowManager
import android.widget.Button
import android.widget.FrameLayout
import android.widget.LinearLayout
import android.widget.TextView

/**
 * Host runtime v5 untuk Launcher HMSTH PS2Recomp ID.
 * - Menerapkan pengaturan layar, brightness boost, keep screen on, immersive mode
 * - Overlay performa live (RAM bebas/total + profil FPS/turbo)
 * - DualShock 2 virtual overlay + bridge gamepad Bluetooth fisik (dengan haptic, deadzone, mirror)
 * - Mengecek keberadaan libps2recomp_hmsth.so secara aman tanpa crash bila belum ter-link
 */
class MainActivity : Activity() {

    private lateinit var config: LauncherConfig
    private var padView: ControllerOverlayView? = null
    private var perfLabel: TextView? = null
    private val handler = Handler(Looper.getMainLooper())
    private var nativeReady = false
    private external fun nativeGetEngineInfo(): String
    private external fun nativeInspectSector(fd: Int, lba: Int): String

    private val perfTicker = object : Runnable {
        override fun run() {
            val tv = perfLabel ?: return
            val am = getSystemService(Context.ACTIVITY_SERVICE) as ActivityManager
            val mi = ActivityManager.MemoryInfo()
            am.getMemoryInfo(mi)
            val availMb = mi.availMem / (1024 * 1024)
            val totalMb = mi.totalMem / (1024 * 1024)
            val ren = config.getString("renderer_backend", "GLES 3.0")
            val fps = config.getString("target_fps", "60")
            val ff = config.getString("ff_speed", "Off")
            tv.text = "$ren • ${fps}fps • Turbo:$ff • RAM:${availMb}/${totalMb}MB"
            handler.postDelayed(this, 1000L)
        }
    }

    private fun dp(v: Int): Int = TypedValue.applyDimension(
        TypedValue.COMPLEX_UNIT_DIP, v.toFloat(), resources.displayMetrics
    ).toInt()

    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        val raw = intent.getStringExtra("config_json")
        config = if (!raw.isNullOrBlank()) LauncherConfig.fromJson(raw) else LauncherConfig.load(this)

        if (config.getBool("keep_screen_on", true)) {
            window.addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON)
        }
        if (config.getBool("bright_boost", false)) {
            val lp = window.attributes
            lp.screenBrightness = 0.92f
            window.attributes = lp
        }

        nativeReady = runCatching {
            System.loadLibrary("ps2recomp_hmsth")
            true
        }.getOrDefault(false)

        val disc = config.getString("disc_path", "Belum dipilih")
        val ren = config.getString("renderer_backend", "GLES 3.0")
        val sc = config.getString("internal_scale", "1.0x")
        val fps = config.getString("target_fps", "60")
        val patchOn = config.getBool("patch_id_msg", true)

        val root = FrameLayout(this).apply {
            setBackgroundColor(Color.parseColor("#101412"))
        }

        val centerBox = LinearLayout(this).apply {
            orientation = LinearLayout.VERTICAL
            gravity = Gravity.CENTER_HORIZONTAL
            background = GradientDrawable().apply {
                setColor(Color.parseColor("#1A211D"))
                cornerRadius = dp(18).toFloat()
                setStroke(dp(1), Color.parseColor("#2B362F"))
            }
            setPadding(dp(22), dp(18), dp(22), dp(18))
        }
        centerBox.addView(TextView(this).apply {
            text = if (nativeReady) "PS2Recomp Engine Siap" else "HMSTH Runtime Host v5"
            textSize = 16f
            typeface = Typeface.create("sans-serif-medium", Typeface.BOLD)
            setTextColor(Color.parseColor("#F2F4F1"))
        })
        centerBox.addView(TextView(this).apply {
            text = "Disc: $disc  •  $ren  •  $sc  •  $fps FPS\n" +
                "Patch Bahasa Indonesia: ${if (patchOn) "Aktif (171 pesan)" else "Nonaktif"}\n" +
                inspectNativeWithBin()
            textSize = 12f
            gravity = Gravity.CENTER
            setTextColor(Color.parseColor("#9BA89E"))
            setPadding(0, dp(6), 0, dp(12))
        })

        val btnRow = LinearLayout(this).apply { orientation = LinearLayout.HORIZONTAL }
        btnRow.addView(Button(this).apply {
            text = "Menu Cepat"
            isAllCaps = false
            textSize = 12f
            setTextColor(Color.parseColor("#F2F4F1"))
            background = GradientDrawable().apply {
                setColor(Color.parseColor("#212A24"))
                cornerRadius = dp(18).toFloat()
                setStroke(dp(1), Color.parseColor("#2B362F"))
            }
            setPadding(dp(14), dp(6), dp(14), dp(6))
            setOnClickListener { showQuickMenu() }
        }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
            rightMargin = dp(8)
        })
        btnRow.addView(Button(this).apply {
            text = "Kembali ke Launcher"
            isAllCaps = false
            textSize = 12f
            setTextColor(Color.parseColor("#1A1306"))
            background = GradientDrawable().apply {
                setColor(Color.parseColor("#E5A93C"))
                cornerRadius = dp(18).toFloat()
            }
            setPadding(dp(14), dp(6), dp(14), dp(6))
            setOnClickListener { finish() }
        })
        centerBox.addView(btnRow)

        root.addView(centerBox, FrameLayout.LayoutParams(
            ViewGroup.LayoutParams.WRAP_CONTENT,
            ViewGroup.LayoutParams.WRAP_CONTENT,
            Gravity.CENTER
        ))

        if (config.getBool("touch_overlay", true)) {
            val pad = ControllerOverlayView(this).apply {
                alpha = config.getInt("touch_opacity", 70).coerceIn(20, 100) / 100f
                globalScale = config.getInt("touch_scale", 100).coerceIn(70, 140) / 100f
                hapticEnabled = config.getBool("touch_haptic", true)
                hideShoulders = config.getBool("touch_autohide_l", false)
                deadzonePercent = config.getInt("analog_deadzone", 12)
                mirrorLayout = config.getBool("touch_mirror", false)
            }
            padView = pad
            root.addView(pad, FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT,
                ViewGroup.LayoutParams.MATCH_PARENT
            ))
        }

        if (config.getBool("perf_overlay", true)) {
            val perf = TextView(this).apply {
                textSize = 10.5f
                typeface = Typeface.MONOSPACE
                setTextColor(Color.parseColor("#5CB882"))
                background = GradientDrawable().apply {
                    setColor(Color.parseColor("#CC141B17"))
                    cornerRadius = dp(10).toFloat()
                }
                setPadding(dp(10), dp(4), dp(10), dp(4))
            }
            perfLabel = perf
            root.addView(perf, FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT,
                ViewGroup.LayoutParams.WRAP_CONTENT,
                Gravity.TOP or Gravity.START
            ).apply {
                leftMargin = dp(12)
                topMargin = dp(10)
            })
        }

        setContentView(root)
    }


    private fun inspectNativeWithBin(): String {
        if (!nativeReady) return "Mode Uji Launcher (libps2recomp_hmsth.so belum di-link)"
        val baseInfo = runCatching { nativeGetEngineInfo() }.getOrDefault("libps2recomp_hmsth.so aktif")
        val uriStr = config.getString("disc_uri", "")
        if (uriStr.isBlank()) return "$baseInfo\nPilih .bin di launcher untuk uji baca LBA via C++."
        return runCatching {
            contentResolver.openFileDescriptor(Uri.parse(uriStr), "r")?.use { pfd ->
                val lba304 = nativeInspectSector(pfd.fd, 304)
                "$baseInfo\n$lba304"
            } ?: "$baseInfo\nFile descriptor .bin gagal dibuka."
        }.getOrElse { "$baseInfo\nError FD: ${it.message}" }
    }

    private fun showQuickMenu() {
        val items = arrayOf(
            "Toggle Tombol L1/R1/L2/R2",
            "Mode Geser Posisi Tombol (${if (padView?.editMode == true) "Aktif" else "Mati"})",
            "Tukar Sisi Kontrol (Mirror)",
            "Kembali ke Launcher"
        )
        AlertDialog.Builder(this)
            .setTitle("Menu Cepat HMSTH")
            .setItems(items) { _, which ->
                when (which) {
                    0 -> padView?.let {
                        it.hideShoulders = !it.hideShoulders
                        it.invalidate()
                    }
                    1 -> padView?.let {
                        it.editMode = !it.editMode
                    }
                    2 -> padView?.let {
                        it.mirrorLayout = !it.mirrorLayout
                        it.invalidate()
                    }
                    3 -> finish()
                }
            }
            .setNegativeButton("Tutup", null)
            .show()
    }

    override fun onResume() {
        super.onResume()
        if (perfLabel != null) handler.post(perfTicker)
    }

    override fun onPause() {
        super.onPause()
        handler.removeCallbacks(perfTicker)
    }

    override fun dispatchKeyEvent(event: KeyEvent): Boolean {
        if (padView?.handlePhysicalKey(event.keyCode, event) == true) return true
        return super.dispatchKeyEvent(event)
    }

    override fun dispatchGenericMotionEvent(event: MotionEvent): Boolean {
        if (padView?.handlePhysicalMotion(event) == true) return true
        return super.dispatchGenericMotionEvent(event)
    }

    override fun onWindowFocusChanged(hasFocus: Boolean) {
        super.onWindowFocusChanged(hasFocus)
        if (hasFocus && config.getBool("ui_immersive", true)) {
            @Suppress("DEPRECATION")
            window.decorView.systemUiVisibility = (
                View.SYSTEM_UI_FLAG_IMMERSIVE_STICKY
                    or View.SYSTEM_UI_FLAG_FULLSCREEN
                    or View.SYSTEM_UI_FLAG_HIDE_NAVIGATION
                    or View.SYSTEM_UI_FLAG_LAYOUT_STABLE
                    or View.SYSTEM_UI_FLAG_LAYOUT_FULLSCREEN
                    or View.SYSTEM_UI_FLAG_LAYOUT_HIDE_NAVIGATION
                )
        }
    }
}

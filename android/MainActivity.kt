package id.hmsth.recomp

import android.app.Activity
import android.graphics.Color
import android.graphics.Typeface
import android.graphics.drawable.GradientDrawable
import android.os.Bundle
import android.util.TypedValue
import android.view.Gravity
import android.view.View
import android.view.ViewGroup
import android.view.WindowManager
import android.widget.Button
import android.widget.FrameLayout
import android.widget.LinearLayout
import android.widget.TextView

/**
 * Host runtime minimal untuk Launcher HMSTH PS2Recomp ID v3 (100 fitur).
 */
class MainActivity : Activity() {

    private lateinit var config: LauncherConfig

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

        val disc = config.getString("disc_path", "HMSTH_ID.bin")
        val ren = config.getString("renderer_backend", "GLES 3.0")
        val sc = config.getString("internal_scale", "1.0x")
        val fps = config.getString("target_fps", "60")
        val ff = config.getString("ff_speed", "Off")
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
            text = "HMSTH PS2Recomp Runtime Host v3"
            textSize = 16f
            typeface = Typeface.create("sans-serif-medium", Typeface.BOLD)
            setTextColor(Color.parseColor("#F2F4F1"))
        })
        centerBox.addView(TextView(this).apply {
            text = "Disc: $disc  •  $ren  •  $sc  •  $fps FPS\n" +
                "Patch Bahasa Indonesia: ${if (patchOn) "Aktif (171 pesan)" else "Nonaktif"}  •  Toggle aktif: ${config.countEnabledToggles()}"
            textSize = 12f
            gravity = Gravity.CENTER
            setTextColor(Color.parseColor("#9BA89E"))
            setPadding(0, dp(6), 0, dp(12))
        })
        centerBox.addView(Button(this).apply {
            text = "Kembali ke Launcher"
            isAllCaps = false
            textSize = 12.5f
            setTextColor(Color.parseColor("#1A1306"))
            background = GradientDrawable().apply {
                setColor(Color.parseColor("#E5A93C"))
                cornerRadius = dp(20).toFloat()
            }
            setPadding(dp(18), dp(6), dp(18), dp(6))
            setOnClickListener { finish() }
        })
        root.addView(centerBox, FrameLayout.LayoutParams(
            ViewGroup.LayoutParams.WRAP_CONTENT,
            ViewGroup.LayoutParams.WRAP_CONTENT,
            Gravity.CENTER
        ))

        if (config.getBool("touch_overlay", true)) {
            val pad = ControllerOverlayView(this).apply {
                alpha = config.getInt("touch_opacity", 70).coerceIn(20, 100) / 100f
                globalScale = config.getInt("touch_scale", 100).coerceIn(70, 140) / 100f
            }
            root.addView(pad, FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT,
                ViewGroup.LayoutParams.MATCH_PARENT
            ))
        }

        if (config.getBool("perf_overlay", true)) {
            val perf = TextView(this).apply {
                text = "$ren  •  $fps FPS  •  Turbo: $ff"
                textSize = 10.5f
                typeface = Typeface.MONOSPACE
                setTextColor(Color.parseColor("#5CB882"))
                background = GradientDrawable().apply {
                    setColor(Color.parseColor("#CC141B17"))
                    cornerRadius = dp(10).toFloat()
                }
                setPadding(dp(10), dp(4), dp(10), dp(4))
            }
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

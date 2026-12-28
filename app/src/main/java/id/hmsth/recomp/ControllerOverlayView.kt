package id.hmsth.recomp

import android.content.Context
import android.graphics.Canvas
import android.graphics.Paint
import android.util.AttributeSet
import android.view.HapticFeedbackConstants
import android.view.KeyEvent
import android.view.MotionEvent
import android.view.View
import kotlin.math.hypot

/**
 * DualShock 2 virtual touch controller + physical gamepad bridge for Android 10.
 * Terhubung ke LauncherConfig v5 (skala, transparansi, haptic, auto-hide L1/R1/L2/R2,
 * deadzone analog, dan mirror layout untuk pengguna kidal).
 */
class ControllerOverlayView @JvmOverloads constructor(
    context: Context,
    attrs: AttributeSet? = null
) : View(context, attrs) {

    data class PadButton(
        val id: String,
        val label: String,
        val bit: Int,
        var normX: Float,
        var normY: Float,
        var baseSize: Float,
        var fillArgb: Int,
        var strokeArgb: Int
    )

    // PS2 active-low bitmask (0 = pressed)
    var buttonsActiveLow: Int = 0xFFFF
        private set
    var stickLX: Int = 0x80
        private set
    var stickLY: Int = 0x80
        private set

    var globalScale: Float = 1.0f
    var editMode: Boolean = false
    var hapticEnabled: Boolean = true
    var hideShoulders: Boolean = false
    var deadzonePercent: Int = 12
    var mirrorLayout: Boolean = false
    var onPadChanged: ((buttons: Int, lx: Int, ly: Int) -> Unit)? = null

    private val shoulderIds = setOf("L1", "L2", "R1", "R2")

    private val buttons = mutableListOf(
        PadButton("L2", "L2", 1 shl 8, 0.08f, 0.14f, 20f, 0x661C1F26.toInt(), 0xCC9EA7B3.toInt()),
        PadButton("L1", "L1", 1 shl 10, 0.08f, 0.33f, 20f, 0x661C1F26.toInt(), 0xCC9EA7B3.toInt()),
        PadButton("R2", "R2", 1 shl 9, 0.92f, 0.14f, 20f, 0x661C1F26.toInt(), 0xCC9EA7B3.toInt()),
        PadButton("R1", "R1", 1 shl 11, 0.92f, 0.33f, 20f, 0x661C1F26.toInt(), 0xCC9EA7B3.toInt()),
        PadButton("UP", "U", 1 shl 4, 0.20f, 0.44f, 15f, 0x551C1F26.toInt(), 0xBB9EA7B3.toInt()),
        PadButton("DOWN", "D", 1 shl 6, 0.20f, 0.62f, 15f, 0x551C1F26.toInt(), 0xBB9EA7B3.toInt()),
        PadButton("LEFT", "L", 1 shl 7, 0.14f, 0.53f, 15f, 0x551C1F26.toInt(), 0xBB9EA7B3.toInt()),
        PadButton("RIGHT", "R", 1 shl 5, 0.26f, 0.53f, 15f, 0x551C1F26.toInt(), 0xBB9EA7B3.toInt()),
        PadButton("TRI", "△", 1 shl 12, 0.85f, 0.52f, 18f, 0x661C1F26.toInt(), 0xCC5BC898.toInt()),
        PadButton("CIR", "○", 1 shl 13, 0.92f, 0.66f, 18f, 0x661C1F26.toInt(), 0xCCE57373.toInt()),
        PadButton("CRO", "×", 1 shl 14, 0.85f, 0.80f, 18f, 0x661C1F26.toInt(), 0xCC64B5F6.toInt()),
        PadButton("SQU", "□", 1 shl 15, 0.78f, 0.66f, 18f, 0x661C1F26.toInt(), 0xCCCE93D8.toInt()),
        PadButton("SEL", "SEL", 1 shl 0, 0.43f, 0.88f, 14f, 0x661C1F26.toInt(), 0xCC9EA7B3.toInt()),
        PadButton("STA", "STR", 1 shl 3, 0.57f, 0.88f, 14f, 0x661C1F26.toInt(), 0xCC9EA7B3.toInt()),
    )

    private val fillPaint = Paint(Paint.ANTI_ALIAS_FLAG).apply { style = Paint.Style.FILL }
    private val strokePaint = Paint(Paint.ANTI_ALIAS_FLAG).apply { style = Paint.Style.STROKE; strokeWidth = 3f }
    private val textPaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        color = 0xFFE6EBF2.toInt()
        textAlign = Paint.Align.CENTER
    }

    private fun overlayScale(): Float = globalScale * (height.coerceAtLeast(1) / 240f)

    private fun effX(normX: Float): Float = (if (mirrorLayout) 1f - normX else normX) * width

    private var stickCenterX = 0.14f
    private var stickCenterY = 0.78f
    private var stickPointerId = -1
    private var dragButton: PadButton? = null

    private fun applyDeadzone(raw: Float): Float {
        val dz = (deadzonePercent.coerceIn(5, 30)) / 100f
        return if (kotlin.math.abs(raw) < dz) 0f else raw
    }

    override fun onDraw(canvas: Canvas) {
        super.onDraw(canvas)
        val sc = overlayScale()

        // Virtual Left Analog Stick
        val sx = effX(stickCenterX)
        val sy = stickCenterY * height
        val sRad = 26f * sc
        fillPaint.color = 0x441C1F26.toInt()
        strokePaint.color = 0xAA9EA7B3.toInt()
        canvas.drawCircle(sx, sy, sRad, fillPaint)
        canvas.drawCircle(sx, sy, sRad, strokePaint)

        val kx = sx + ((stickLX - 128) / 128f) * (sRad * 0.55f)
        val ky = sy + ((stickLY - 128) / 128f) * (sRad * 0.55f)
        fillPaint.color = 0xAAE5A93C.toInt()
        canvas.drawCircle(kx, ky, sRad * 0.42f, fillPaint)

        // Buttons
        textPaint.textSize = 9.5f * sc
        for (btn in buttons) {
            if (hideShoulders && btn.id in shoulderIds) continue
            val cx = effX(btn.normX)
            val cy = btn.normY * height
            val r = btn.baseSize * sc
            val isPressed = (buttonsActiveLow and btn.bit) == 0
            fillPaint.color = if (isPressed) 0xBB5CB882.toInt() else btn.fillArgb
            strokePaint.color = btn.strokeArgb
            canvas.drawCircle(cx, cy, r, fillPaint)
            canvas.drawCircle(cx, cy, r, strokePaint)
            canvas.drawText(btn.label, cx, cy - (textPaint.descent() + textPaint.ascent()) / 2f, textPaint)
        }
    }

    override fun onTouchEvent(event: MotionEvent): Boolean {
        val sc = overlayScale()
        if (editMode) {
            when (event.actionMasked) {
                MotionEvent.ACTION_DOWN -> {
                    dragButton = buttons.firstOrNull {
                        hypot(event.x - effX(it.normX), event.y - it.normY * height) <= it.baseSize * sc * 1.25f
                    }
                }
                MotionEvent.ACTION_MOVE -> {
                    dragButton?.let {
                        val nx = (event.x / width).coerceIn(0.04f, 0.96f)
                        it.normX = if (mirrorLayout) 1f - nx else nx
                        it.normY = (event.y / height).coerceIn(0.06f, 0.94f)
                        invalidate()
                    }
                }
                MotionEvent.ACTION_UP, MotionEvent.ACTION_CANCEL -> dragButton = null
            }
            return true
        }

        val prevMask = buttonsActiveLow
        var nextMask = 0xFFFF
        val sx = effX(stickCenterX)
        val sy = stickCenterY * height
        val sRad = 26f * sc
        var activeStick = false

        for (i in 0 until event.pointerCount) {
            val id = event.getPointerId(i)
            val action = event.actionMasked
            if ((action == MotionEvent.ACTION_UP || action == MotionEvent.ACTION_POINTER_UP || action == MotionEvent.ACTION_CANCEL)
                && i == event.actionIndex) continue

            val px = event.getX(i)
            val py = event.getY(i)
            val distStick = hypot(px - sx, py - sy)
            if (id == stickPointerId || (stickPointerId == -1 && distStick <= sRad * 1.35f)) {
                stickPointerId = id
                activeStick = true
                val nx = applyDeadzone(((px - sx) / sRad).coerceIn(-1f, 1f))
                val ny = applyDeadzone(((py - sy) / sRad).coerceIn(-1f, 1f))
                stickLX = (128 + nx * 127f).toInt().coerceIn(0, 255)
                stickLY = (128 + ny * 127f).toInt().coerceIn(0, 255)
                continue
            }

            for (btn in buttons) {
                if (hideShoulders && btn.id in shoulderIds) continue
                if (hypot(px - effX(btn.normX), py - btn.normY * height) <= btn.baseSize * sc * 1.25f) {
                    nextMask = nextMask and btn.bit.inv()
                }
            }
        }

        if (!activeStick) {
            stickPointerId = -1
            stickLX = 0x80
            stickLY = 0x80
        }

        if (hapticEnabled && nextMask != prevMask && (nextMask.inv() and prevMask) != 0) {
            performHapticFeedback(HapticFeedbackConstants.VIRTUAL_KEY)
        }

        buttonsActiveLow = nextMask
        onPadChanged?.invoke(buttonsActiveLow, stickLX, stickLY)
        invalidate()
        return true
    }

    fun handlePhysicalKey(keyCode: Int, event: KeyEvent): Boolean {
        val bit = when (keyCode) {
            KeyEvent.KEYCODE_BUTTON_A -> 1 shl 14      // Cross
            KeyEvent.KEYCODE_BUTTON_B -> 1 shl 13      // Circle
            KeyEvent.KEYCODE_BUTTON_X -> 1 shl 15      // Square
            KeyEvent.KEYCODE_BUTTON_Y -> 1 shl 12      // Triangle
            KeyEvent.KEYCODE_BUTTON_L1 -> 1 shl 10
            KeyEvent.KEYCODE_BUTTON_R1 -> 1 shl 11
            KeyEvent.KEYCODE_BUTTON_L2 -> 1 shl 8
            KeyEvent.KEYCODE_BUTTON_R2 -> 1 shl 9
            KeyEvent.KEYCODE_BUTTON_SELECT -> 1 shl 0
            KeyEvent.KEYCODE_BUTTON_START -> 1 shl 3
            KeyEvent.KEYCODE_DPAD_UP -> 1 shl 4
            KeyEvent.KEYCODE_DPAD_DOWN -> 1 shl 6
            KeyEvent.KEYCODE_DPAD_LEFT -> 1 shl 7
            KeyEvent.KEYCODE_DPAD_RIGHT -> 1 shl 5
            else -> return false
        }
        buttonsActiveLow = if (event.action == KeyEvent.ACTION_DOWN) {
            buttonsActiveLow and bit.inv()
        } else if (event.action == KeyEvent.ACTION_UP) {
            buttonsActiveLow or bit
        } else {
            return false
        }
        onPadChanged?.invoke(buttonsActiveLow, stickLX, stickLY)
        invalidate()
        return true
    }

    fun handlePhysicalMotion(event: MotionEvent): Boolean {
        val x = applyDeadzone(event.getAxisValue(MotionEvent.AXIS_X))
        val y = applyDeadzone(event.getAxisValue(MotionEvent.AXIS_Y))
        stickLX = (128 + x * 127f).toInt().coerceIn(0, 255)
        stickLY = (128 + y * 127f).toInt().coerceIn(0, 255)
        onPadChanged?.invoke(buttonsActiveLow, stickLX, stickLY)
        invalidate()
        return true
    }
}

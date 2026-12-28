package id.hmsth.recomp

import android.app.Activity
import android.app.ActivityManager
import android.app.AlertDialog
import android.content.Intent
import android.os.Build
import android.widget.Toast
import java.text.SimpleDateFormat
import java.util.Date
import java.util.Locale
import android.content.Context
import android.graphics.Color
import android.graphics.Typeface
import android.graphics.drawable.GradientDrawable
import android.media.AudioAttributes
import android.media.AudioFormat
import android.media.AudioTrack
import android.net.Uri
import android.opengl.GLSurfaceView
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
import android.provider.DocumentsContract
import android.system.Os
import java.io.FileDescriptor
import java.nio.ByteBuffer
import java.nio.ByteOrder
import java.util.concurrent.atomic.AtomicBoolean
import javax.microedition.khronos.egl.EGLConfig
import javax.microedition.khronos.opengles.GL10

/**
 * Host runtime v6 (GA v2):
 * - Menyambungkan GLSurfaceView (OpenGL ES 3.0) langsung ke NativeBridge (libhmsth_native.so)
 * - Menyambungkan semua tombol virtual & gamepad Bluetooth ke NativeBridge.updatePad()
 * - AudioTrack PCM 48kHz stereo menarik sampel dari NativeBridge.pullAudioPcm()
 * - Tombol Menu Cepat & Kembali berada di lapisan paling atas (tidak tertelan overlay kontroler)
 */
class MainActivity : Activity(), GLSurfaceView.Renderer {

    private lateinit var config: LauncherConfig
    private var glView: GLSurfaceView? = null
    private var padView: ControllerOverlayView? = null
    private var perfLabel: TextView? = null
    private var statusPill: TextView? = null
    private val handler = Handler(Looper.getMainLooper())
    private var diagNativeReady = false
    private var nativeEngineReady = false
    private val audioRunning = AtomicBoolean(false)
    private var audioThread: Thread? = null
    private val sessionLog = StringBuilder()
    private val REQ_SAVE_LOG = 9051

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
            val eng = if (nativeEngineReady) "GLES3 Native" else "Fallback"
            val ff = config.getString("ff_speed", "Off")
            tv.text = "$eng • Turbo:$ff • RAM:${availMb}/${totalMb}MB"
            if (nativeEngineReady) {
                statusPill?.let { sp ->
                    if (sp.visibility == View.VISIBLE) {
                        sp.text = NativeBridge.getBootStatus()
                    }
                }
            }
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

        nativeEngineReady = NativeBridge.isAvailable
        logEvent("Device: ${Build.MANUFACTURER} ${Build.MODEL} Android ${Build.VERSION.RELEASE} ABIs=${Build.SUPPORTED_ABIS.joinToString()}")
        logEvent("nativeEngineReady=$nativeEngineReady disc=${config.getString("disc_path", "")}")
        diagNativeReady = runCatching {
            System.loadLibrary("ps2recomp_hmsth")
            true
        }.getOrDefault(false)

        val root = FrameLayout(this).apply {
            setBackgroundColor(Color.parseColor("#101412"))
        }

        // Lapisan 0: GLSurfaceView OpenGL ES 3.0 -> libhmsth_native.so
        if (nativeEngineReady) {
            val gl = GLSurfaceView(this).apply {
                setEGLContextClientVersion(3)
                preserveEGLContextOnPause = true
                setRenderer(this@MainActivity)
                renderMode = GLSurfaceView.RENDERMODE_CONTINUOUSLY
            }
            glView = gl
            root.addView(gl, FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT,
                ViewGroup.LayoutParams.MATCH_PARENT
            ))
        }

        // Lapisan 1: Status ringkas di bawah-tengah (tidak menghalangi tombol)
        val lbaInfo = inspectNativeWithBin()
        val disc = config.getString("disc_path", "Belum dipilih")
        val statusText = TextView(this).apply {
            text = if (nativeEngineReady) {
                "libhmsth_native.so aktif • $disc • $lbaInfo (ketuk untuk sembunyikan)"
            } else {
                "libhmsth_native.so belum termuat • $disc • $lbaInfo"
            }
            textSize = 10f
            gravity = Gravity.CENTER
            setTextColor(Color.parseColor("#DDE4DF"))
            background = GradientDrawable().apply {
                setColor(Color.parseColor("#B01A211D"))
                cornerRadius = dp(10).toFloat()
                setStroke(dp(1), Color.parseColor("#2B362F"))
            }
            setPadding(dp(10), dp(4), dp(10), dp(4))
            setOnClickListener { visibility = View.GONE }
        }
        statusPill = statusText
        root.addView(statusText, FrameLayout.LayoutParams(
            ViewGroup.LayoutParams.WRAP_CONTENT,
            ViewGroup.LayoutParams.WRAP_CONTENT,
            Gravity.TOP or Gravity.CENTER_HORIZONTAL
        ).apply { topMargin = dp(10) })

        // Lapisan 2: Virtual DualShock 2 (smart pass-through touch)
        if (config.getBool("touch_overlay", true)) {
            val pad = ControllerOverlayView(this).apply {
                alpha = config.getInt("touch_opacity", 70).coerceIn(20, 100) / 100f
                globalScale = config.getInt("touch_scale", 100).coerceIn(70, 140) / 100f
                hapticEnabled = config.getBool("touch_haptic", true)
                hideShoulders = config.getBool("touch_autohide_l", false)
                deadzonePercent = config.getInt("analog_deadzone", 12)
                mirrorLayout = config.getBool("touch_mirror", false)
                importLayoutJson(config.getString("pad_layout_json", ""))
                onLayoutChanged = { layoutJson ->
                    config.set("pad_layout_json", layoutJson)
                    config.save(this@MainActivity)
                }
                onPadChanged = { buttons, lx, ly ->
                    if (nativeEngineReady) {
                        NativeBridge.updatePad(buttons, lx, ly, 0x80, 0x80)
                    }
                }
            }
            padView = pad
            root.addView(pad, FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT,
                ViewGroup.LayoutParams.MATCH_PARENT
            ))
        }

        // Lapisan 3 (PALING ATAS): Perf badge kiri-atas & tombol Menu Cepat + Kembali kanan-atas
        if (config.getBool("perf_overlay", true)) {
            val perf = TextView(this).apply {
                textSize = 10f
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

        val topRightBar = LinearLayout(this).apply { orientation = LinearLayout.HORIZONTAL }
        topRightBar.addView(Button(this).apply {
            text = "Menu"
            isAllCaps = false
            textSize = 11f
            setTextColor(Color.parseColor("#F2F4F1"))
            background = GradientDrawable().apply {
                setColor(Color.parseColor("#CC212A24"))
                cornerRadius = dp(14).toFloat()
                setStroke(dp(1), Color.parseColor("#3B4A41"))
            }
            setPadding(dp(12), dp(2), dp(12), dp(2))
            minimumHeight = 0
            minimumWidth = 0
            setOnClickListener { showQuickMenu() }
        }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, dp(30)).apply {
            rightMargin = dp(6)
        })
        topRightBar.addView(Button(this).apply {
            text = "Kembali"
            isAllCaps = false
            textSize = 11f
            setTextColor(Color.parseColor("#1A1306"))
            background = GradientDrawable().apply {
                setColor(Color.parseColor("#E5A93C"))
                cornerRadius = dp(14).toFloat()
            }
            setPadding(dp(12), dp(2), dp(12), dp(2))
            minimumHeight = 0
            minimumWidth = 0
            setOnClickListener { finish() }
        }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, dp(30)))

        root.addView(topRightBar, FrameLayout.LayoutParams(
            ViewGroup.LayoutParams.WRAP_CONTENT,
            ViewGroup.LayoutParams.WRAP_CONTENT,
            Gravity.TOP or Gravity.END
        ).apply {
            rightMargin = dp(12)
            topMargin = dp(8)
        })

        setContentView(root)
        if (nativeEngineReady) {
            pushSettingsToNative()
            bootFromSelectedDiscAsync()
        }
    }

    override fun onSurfaceCreated(gl: GL10?, config: EGLConfig?) {
        if (nativeEngineReady) NativeBridge.onSurfaceCreated()
    }

    override fun onSurfaceChanged(gl: GL10?, width: Int, height: Int) {
        if (nativeEngineReady) NativeBridge.onSurfaceChanged(width, height)
    }

    override fun onDrawFrame(gl: GL10?) {
        if (nativeEngineReady) NativeBridge.onDrawFrame()
    }

    private fun startAudioLoop() {
        if (!nativeEngineReady || audioRunning.getAndSet(true)) return
        audioThread = Thread {
            val sampleRate = 48000
            val frames = 512
            val minBuf = AudioTrack.getMinBufferSize(
                sampleRate, AudioFormat.CHANNEL_OUT_STEREO, AudioFormat.ENCODING_PCM_16BIT
            ).coerceAtLeast(frames * 4)
            val track = runCatching {
                AudioTrack.Builder()
                    .setAudioAttributes(
                        AudioAttributes.Builder()
                            .setUsage(AudioAttributes.USAGE_GAME)
                            .setContentType(AudioAttributes.CONTENT_TYPE_MUSIC)
                            .build()
                    )
                    .setAudioFormat(
                        AudioFormat.Builder()
                            .setEncoding(AudioFormat.ENCODING_PCM_16BIT)
                            .setSampleRate(sampleRate)
                            .setChannelMask(AudioFormat.CHANNEL_OUT_STEREO)
                            .build()
                    )
                    .setBufferSizeInBytes(minBuf)
                    .setTransferMode(AudioTrack.MODE_STREAM)
                    .build()
            }.getOrNull() ?: run {
                audioRunning.set(false)
                return@Thread
            }
            val pcm = ShortArray(frames * 2)
            track.play()
            while (audioRunning.get()) {
                NativeBridge.pullAudioPcm(pcm, frames)
                track.write(pcm, 0, pcm.size)
            }
            runCatching { track.stop(); track.release() }
        }.apply {
            name = "hmsth-audio"
            start()
        }
    }

    private fun stopAudioLoop() {
        audioRunning.set(false)
        audioThread?.join(250L)
        audioThread = null
    }

    private fun inspectNativeWithBin(): String {
        if (!diagNativeReady) return "Diagnostik LBA nonaktif"
        val uriStr = config.getString("disc_uri", "")
        if (uriStr.isBlank()) return "Disc belum dipilih"
        return runCatching {
            contentResolver.openFileDescriptor(Uri.parse(uriStr), "r")?.use { pfd ->
                nativeInspectSector(pfd.fd, 304)
            } ?: "FD gagal dibuka"
        }.getOrElse { "Err: ${it.message}" }
    }

    private fun showQuickMenu() {
        val items = arrayOf(
            "Simpan Log (.txt)",
            "Toggle Tombol L1/R1/L2/R2",
            "Mode Geser Posisi Tombol (${if (padView?.editMode == true) "Aktif" else "Mati"})",
            "Tukar Sisi Kontrol (Mirror)",
            "Tampilkan / Sembunyikan Status Bar",
            "Kembali ke Launcher"
        )
        AlertDialog.Builder(this)
            .setTitle("Menu Cepat HMSTH")
            .setItems(items) { _, which ->
                when (which) {
                    0 -> launchSaveLog()
                    1 -> padView?.let { it.hideShoulders = !it.hideShoulders; it.invalidate() }
                    2 -> padView?.let { it.editMode = !it.editMode }
                    3 -> padView?.let { it.mirrorLayout = !it.mirrorLayout; it.invalidate() }
                    4 -> statusPill?.let { it.visibility = if (it.visibility == View.VISIBLE) View.GONE else View.VISIBLE }
                    5 -> finish()
                }
            }
            .setNegativeButton("Tutup", null)
            .show()
    }

    override fun onResume() {
        super.onResume()
        glView?.onResume()
        if (perfLabel != null) handler.post(perfTicker)
        startAudioLoop()
    }

    override fun onPause() {
        stopAudioLoop()
        handler.removeCallbacks(perfTicker)
        glView?.onPause()
        super.onPause()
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

    private fun readMode2Sector(fd: FileDescriptor, lba: Int, dst: ByteArray): Boolean {
        val raw = ByteArray(2352)
        var got = 0
        val off = lba.toLong() * 2352L
        while (got < 2352) {
            val n = Os.pread(fd, raw, got, 2352 - got, off + got)
            if (n <= 0) return false
            got += n
        }
        System.arraycopy(raw, 24, dst, 0, 2048)
        return true
    }

    private fun extractIsoFile(fd: FileDescriptor, targetName: String): ByteArray? {
        val sec = ByteArray(2048)
        // Primary Volume Descriptor at LBA 16
        if (!readMode2Sector(fd, 16, sec)) return null
        if (String(sec, 1, 5, Charsets.US_ASCII) != "CD001") return null
        val bb = ByteBuffer.wrap(sec).order(ByteOrder.LITTLE_ENDIAN)
        val rootLba = bb.getInt(156 + 2)
        val rootLen = bb.getInt(156 + 10)
        val dirSectors = ((rootLen + 2047) / 2048).coerceIn(1, 16)
        val dirBuf = ByteArray(dirSectors * 2048)
        for (i in 0 until dirSectors) {
            if (!readMode2Sector(fd, rootLba + i, sec)) return null
            System.arraycopy(sec, 0, dirBuf, i * 2048, 2048)
        }
        var pos = 0
        while (pos < rootLen) {
            val recLen = dirBuf[pos].toInt() and 0xFF
            if (recLen == 0) {
                pos = ((pos / 2048) + 1) * 2048
                continue
            }
            val nameLen = dirBuf[pos + 32].toInt() and 0xFF
            if (nameLen > 0 && pos + 33 + nameLen <= dirBuf.size) {
                val rawName = String(dirBuf, pos + 33, nameLen, Charsets.US_ASCII)
                val cleanName = rawName.substringBefore(';').uppercase()
                if (cleanName == targetName.uppercase()) {
                    val dbb = ByteBuffer.wrap(dirBuf).order(ByteOrder.LITTLE_ENDIAN)
                    val fileLba = dbb.getInt(pos + 2)
                    val fileSize = dbb.getInt(pos + 10)
                    if (fileSize <= 0 || fileSize > 16 * 1024 * 1024) return null
                    val out = ByteArray(fileSize)
                    var rem = fileSize
                    var curLba = fileLba
                    var dstOff = 0
                    while (rem > 0) {
                        if (!readMode2Sector(fd, curLba, sec)) return null
                        val take = rem.coerceAtMost(2048)
                        System.arraycopy(sec, 0, out, dstOff, take)
                        dstOff += take
                        rem -= take
                        curLba++
                    }
                    return out
                }
            }
            pos += recLen
        }
        return null
    }

    private fun bootFromSelectedDiscAsync() {
        val uriStr = config.getString("disc_uri", "")
        if (uriStr.isBlank()) {
            statusPill?.text = "Pilih file .bin di launcher untuk boot SLUS_202.51"
            return
        }
        Thread {
            runCatching {
                logEvent("Extracting SLUS_202.51 from URI=$uriStr")
                handler.post { statusPill?.text = "Membaca SLUS_202.51 dari disc .bin..." }
                contentResolver.openFileDescriptor(Uri.parse(uriStr), "r")?.use { pfd ->
                    NativeBridge.setDiscFd(pfd.fd)
                    mountMemoryCardsAndOverlays()
                    val elf = extractIsoFile(pfd.fileDescriptor, "SLUS_202.51")
                        ?: run {
                            handler.post { statusPill?.text = "SLUS_202.51 tidak ditemukan di root ISO9660" }
                            return@use
                        }
                    logEvent("Extracted SLUS_202.51 bytes=${elf.size}")
                    val ok = NativeBridge.loadElf(elf)
                    logEvent("loadElf=$ok")
                    if (ok) {
                        val started = NativeBridge.startBoot()
                        logEvent("startBoot=$started")
                    }
                    val st = NativeBridge.getBootStatus()
                    handler.post { statusPill?.text = st }
                } ?: handler.post { statusPill?.text = "File descriptor .bin gagal dibuka" }
            }.onFailure { err ->
                logEvent("BOOT ERROR: ${err.javaClass.simpleName}: ${err.message}")
                handler.post { statusPill?.text = "Boot error: ${err.message}" }
            }
        }.apply {
            name = "hmsth-boot"
            start()
        }
    }

    override fun onDestroy() {
        if (nativeEngineReady) NativeBridge.stopBoot()
        super.onDestroy()
    }

    private fun pushSettingsToNative() {
        val scale = config.getString("internal_scale", "1.0x").removeSuffix("x").toFloatOrNull() ?: 1.0f
        val fps = config.getString("target_fps", "60").toIntOrNull() ?: 60
        val skip = config.getString("frame_skip", "0").toIntOrNull() ?: 0
        val turboStr = config.getString("ff_speed", "Off")
        val turboPct = when (turboStr) {
            "1.5x" -> 150
            "2x", "2.0x" -> 200
            "3x", "3.0x" -> 300
            else -> 100
        }
        val bilinear = config.getBool("tex_bilinear", true)
        val wide = config.getBool("aspect_widescreen", false)
        val patchId = config.getBool("patch_id_msg", true)
        val muted = config.getBool("audio_mute", false)
        val vol = config.getInt("audio_volume", 100)
        NativeBridge.applySettings(scale, fps, skip, turboPct, bilinear, wide, patchId, muted, vol)
    }

    private fun mountMemoryCardsAndOverlays() {
        listOf("mc_slot1_uri" to 0, "mc_slot2_uri" to 1).forEach { (key, slot) ->
            val u = config.getString(key, "")
            if (u.isNotBlank()) {
                runCatching {
                    contentResolver.openFileDescriptor(Uri.parse(u), "rw")?.use { pfd ->
                        NativeBridge.setMcFd(slot, pfd.fd)
                    }
                }
            }
        }
        val hdaTree = config.getString("custom_hda_dir_uri", "")
        if (hdaTree.isNotBlank()) {
            runCatching {
                val treeUri = Uri.parse(hdaTree)
                val childrenUri = DocumentsContract.buildChildDocumentsUriUsingTree(
                    treeUri, DocumentsContract.getTreeDocumentId(treeUri)
                )
                contentResolver.query(
                    childrenUri,
                    arrayOf(DocumentsContract.Document.COLUMN_DOCUMENT_ID, DocumentsContract.Document.COLUMN_DISPLAY_NAME),
                    null, null, null
                )?.use { cur ->
                    while (cur.moveToNext()) {
                        val docId = cur.getString(0)
                        val name = cur.getString(1) ?: continue
                        if (!name.lowercase().endsWith(".hda")) continue
                        val docUri = DocumentsContract.buildDocumentUriUsingTree(treeUri, docId)
                        contentResolver.openInputStream(docUri)?.use { ins ->
                            val bytes = ins.readBytes()
                            if (bytes.isNotEmpty() && bytes.size <= 8 * 1024 * 1024) {
                                NativeBridge.registerOverlayHda(name, bytes)
                            }
                        }
                    }
                }
            }
        }
    }

    private fun logEvent(msg: String) {
        val ts = SimpleDateFormat("HH:mm:ss.SSS", Locale.US).format(Date())
        synchronized(sessionLog) {
            if (sessionLog.length > 32000) sessionLog.delete(0, 8000)
            sessionLog.append("[$ts] ").append(msg).append('\n')
        }
    }

    private fun buildFullLogText(): String {
        val sb = StringBuilder()
        sb.append("=== HMSTH ANDROID SESSION LOG ===\n")
        synchronized(sessionLog) { sb.append(sessionLog) }
        sb.append('\n')
        if (nativeEngineReady) {
            sb.append(runCatching { NativeBridge.getBootLog() }.getOrElse { "getBootLog error: ${it.message}" })
        } else {
            sb.append("libhmsth_native.so tidak aktif\n")
        }
        return sb.toString()
    }

    private fun launchSaveLog() {
        val stamp = SimpleDateFormat("yyyyMMdd_HHmmss", Locale.US).format(Date())
        val intent = Intent(Intent.ACTION_CREATE_DOCUMENT).apply {
            addCategory(Intent.CATEGORY_OPENABLE)
            type = "text/plain"
            putExtra(Intent.EXTRA_TITLE, "hmsth_boot_log_$stamp.txt")
        }
        runCatching { startActivityForResult(intent, REQ_SAVE_LOG) }
            .onFailure { Toast.makeText(this, "Gagal membuka penyimpanan: ${it.message}", Toast.LENGTH_LONG).show() }
    }

    @Deprecated("Deprecated in Java")
    override fun onActivityResult(requestCode: Int, resultCode: Int, data: Intent?) {
        super.onActivityResult(requestCode, resultCode, data)
        if (requestCode == REQ_SAVE_LOG && resultCode == RESULT_OK) {
            val uri = data?.data ?: return
            runCatching {
                contentResolver.openOutputStream(uri)?.use { os ->
                    os.write(buildFullLogText().toByteArray(Charsets.UTF_8))
                }
                Toast.makeText(this, "Log berhasil disimpan!", Toast.LENGTH_SHORT).show()
            }.onFailure {
                Toast.makeText(this, "Gagal simpan log: ${it.message}", Toast.LENGTH_LONG).show()
            }
        }
    }
}

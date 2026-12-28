package id.hmsth.recomp

object NativeBridge {
    val isAvailable: Boolean = runCatching {
        System.loadLibrary("hmsth_native")
        true
    }.getOrDefault(false)

    external fun onSurfaceCreated()
    external fun onSurfaceChanged(width: Int, height: Int)
    external fun onDrawFrame()
    external fun updatePad(buttons: Int, lx: Int, ly: Int, rx: Int, ry: Int)
    external fun loadElf(bytes: ByteArray): Boolean
    external fun setDiscFd(fd: Int): Boolean
    external fun setMcFd(slot: Int, fd: Int): Boolean
    external fun registerOverlayHda(name: String, bytes: ByteArray)
    external fun applySettings(
        internalScale: Float,
        targetFps: Int,
        frameSkip: Int,
        turboPercent: Int,
        bilinear: Boolean,
        widescreen: Boolean,
        patchIdMsg: Boolean,
        audioMuted: Boolean,
        audioVolume: Int
    )
    external fun startBoot(): Boolean
    external fun stopBoot()
    external fun getBootStatus(): String
    external fun getBootLog(): String
    external fun pullAudioPcm(outStereo: ShortArray, frames: Int)
}

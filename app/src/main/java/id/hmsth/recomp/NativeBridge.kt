package id.hmsth.recomp

object NativeBridge {
    init {
        System.loadLibrary("hmsth_native")
    }

    external fun onSurfaceCreated()
    external fun onSurfaceChanged(width: Int, height: Int)
    external fun onDrawFrame()
    external fun updatePad(buttons: Int, lx: Int, ly: Int, rx: Int, ry: Int)
    external fun loadElf(bytes: ByteArray): Boolean
    external fun pullAudioPcm(outStereo: ShortArray, frames: Int)
}

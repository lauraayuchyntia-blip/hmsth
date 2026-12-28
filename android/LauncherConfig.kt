package id.hmsth.recomp

import android.content.Context
import org.json.JSONObject

/**
 * Penyimpanan dinamis berbasis Map untuk seluruh 100 fitur Launcher HMSTH PS2Recomp ID v3.
 * Tersimpan otomatis ke SharedPreferences dan mendukung ekspor/impor JSON penuh.
 */
class LauncherConfig(
    private val values: MutableMap<String, Any> = mutableMapOf()
) {
    init {
        for (spec in FeatureRegistry.all) {
            values.putIfAbsent(spec.key, spec.defaultVal)
        }
    }

    fun getBool(key: String, def: Boolean = false): Boolean =
        (values[key] as? Boolean) ?: def

    fun getInt(key: String, def: Int = 0): Int = when (val v = values[key]) {
        is Int -> v
        is Number -> v.toInt()
        is String -> v.toIntOrNull() ?: def
        else -> def
    }

    fun getString(key: String, def: String = ""): String =
        values[key]?.toString() ?: def

    fun set(key: String, value: Any) {
        values[key] = value
    }

    fun countEnabledToggles(): Int = FeatureRegistry.all.count {
        it.kind == FeatureRegistry.Kind.TOGGLE && getBool(it.key)
    }

    fun toJsonString(): String {
        val j = JSONObject()
        for ((k, v) in values) {
            j.put(k, v)
        }
        return j.toString(2)
    }

    fun save(ctx: Context) {
        ctx.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
            .edit()
            .putString(KEY_JSON, toJsonString())
            .apply()
    }

    fun resetAll() {
        values.clear()
        for (spec in FeatureRegistry.all) {
            values[spec.key] = spec.defaultVal
        }
    }

    companion object {
        private const val PREFS_NAME = "hmsth_launcher_v3_100"
        private const val KEY_JSON = "config_json"

        fun load(ctx: Context): LauncherConfig {
            val raw = ctx.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
                .getString(KEY_JSON, null) ?: return LauncherConfig()
            return fromJson(raw)
        }

        fun fromJson(raw: String): LauncherConfig {
            val cfg = LauncherConfig()
            runCatching {
                val j = JSONObject(raw)
                val keys = j.keys()
                while (keys.hasNext()) {
                    val k = keys.next()
                    cfg.values[k] = j.get(k)
                }
            }
            return cfg
        }
    }
}

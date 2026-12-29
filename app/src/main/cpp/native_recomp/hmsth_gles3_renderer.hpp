#pragma once
#include "hmsth_gs_core.hpp"
#include <cstddef>
#include <cstdint>
#include <unordered_map>
#include <vector>

#if defined(__ANDROID__) || defined(HMSTH_HAVE_GLES3)
#include <GLES3/gl3.h>
#endif

namespace hmsth {

struct GlVertex {
    float x, y, z;
    float r, g, b, a;
    float u, v;
};

struct GlDrawBatch {
    bool textured = false;
    bool alpha_blend = false;
    uint32_t tex_tbp = 0;
    uint32_t tex_tbw = 0;
    uint32_t tex_psm = 0;
    uint32_t first_vert = 0;
    uint32_t vert_count = 0;
};

struct Gles3Renderer {
    uint32_t viewport_w = 1640; // Infinix Hot 9 Play default
    uint32_t viewport_h = 720;
    uint32_t gs_w = 640;
    uint32_t gs_h = 448;
    bool bilinear = true;
    uint64_t frames_rendered = 0;
    uint64_t tris_submitted = 0;
    uint64_t batches_submitted = 0;

    // OpenGL ES 3.0 handles (active when compiled for Android/GLES3)
    uint32_t program = 0;
    uint32_t vao = 0;
    uint32_t vbo = 0;
    int32_t u_gs_res = -1;
    int32_t u_use_tex = -1;
    int32_t u_tex = -1;
    std::unordered_map<uint64_t, uint32_t> tex_cache;
    std::unordered_map<uint64_t, uint64_t> tex_gen;

    static constexpr const char* kVertShader = R"GLSL(#version 300 es
layout(location = 0) in vec3 aPos;
layout(location = 1) in vec4 aColor;
layout(location = 2) in vec2 aUV;
uniform vec2 uGsRes;
out vec4 vColor;
out vec2 vUV;
void main() {
    vec2 ndc = (aPos.xy / uGsRes) * 2.0 - 1.0;
    ndc.y = -ndc.y;
    gl_Position = vec4(ndc, 0.0, 1.0);
    vColor = aColor;
    vUV = aUV;
}
)GLSL";

    static constexpr const char* kFragShader = R"GLSL(#version 300 es
precision mediump float;
in vec4 vColor;
in vec2 vUV;
uniform sampler2D uTex;
uniform int uUseTex;
out vec4 fragColor;
void main() {
    vec4 base = vColor;
    if (uUseTex != 0) {
        vec4 tex = texture(uTex, vUV);
        base *= tex * 2.0; // PS2 modulate 0x80 = 1.0
    }
    fragColor = clamp(base, 0.0, 1.0);
}
)GLSL";

    static inline std::vector<uint8_t> decode_tex_by_psm(const GsState& gs, const GlDrawBatch& b) {
        const uint32_t w = (b.tex_tbw > 0) ? (b.tex_tbw * 64u) : 64u;
        const uint32_t h = w;
        const uint32_t tbp_bytes = b.tex_tbp * 256u;
        const int ctx = (gs.prim >> 9) & 1;
        const uint32_t cbp_bytes = uint32_t((gs.tex0[ctx] >> 37) & 0x3FFFu) * 256u;
        if (b.tex_psm == 0x13u) return gs.decode_psmt8_to_rgba8(tbp_bytes, w, cbp_bytes, w, h, true);
        if (b.tex_psm == 0x14u) return gs.decode_psmt4_to_rgba8(tbp_bytes, w, cbp_bytes, w, h);
        return gs.decode_psmct32_to_rgba8(tbp_bytes, w, w, h);
    }

    static inline uint64_t make_tex_key(uint32_t tbp, uint32_t tbw, uint32_t psm) {
        return uint64_t(tbp) | (uint64_t(tbw) << 16) | (uint64_t(psm) << 32);
    }

    inline std::vector<GlVertex> build_vertex_buffer(const GsState& gs) const {
        std::vector<GlVertex> out;
        out.reserve(gs.draw_list.size() * 3u);
        for (const auto& cmd : gs.draw_list) {
            const float inv_w = (cmd.tex_tbw > 0) ? (1.0f / float(cmd.tex_tbw * 64u)) : (1.0f / 256.0f);
            for (const auto& v : cmd.verts) {
                out.push_back(GlVertex{
                    v.x, v.y, float(v.z),
                    v.r / 255.0f, v.g / 255.0f, v.b / 255.0f, (v.a / 128.0f),
                    v.u * inv_w, v.v * inv_w
                });
            }
        }
        return out;
    }

    inline std::vector<GlDrawBatch> build_batches(const GsState& gs) const {
        std::vector<GlDrawBatch> batches;
        for (const auto& cmd : gs.draw_list) {
            bool can_merge = !batches.empty();
            if (can_merge) {
                const auto& prev = batches.back();
                can_merge = (prev.textured == cmd.textured) &&
                            (prev.alpha_blend == cmd.alpha_blend) &&
                            (prev.tex_tbp == cmd.tex_tbp) &&
                            (prev.tex_tbw == cmd.tex_tbw) &&
                            (prev.tex_psm == cmd.tex_psm);
            }
            if (can_merge) {
                batches.back().vert_count += 3u;
            } else {
                uint32_t first = batches.empty() ? 0u : (batches.back().first_vert + batches.back().vert_count);
                batches.push_back(GlDrawBatch{
                    cmd.textured, cmd.alpha_blend,
                    cmd.tex_tbp, cmd.tex_tbw, cmd.tex_psm,
                    first, 3u
                });
            }
        }
        return batches;
    }

#if defined(__ANDROID__) || defined(HMSTH_HAVE_GLES3)
    static inline GLuint compile_shader(GLenum type, const char* src) {
        GLuint s = glCreateShader(type);
        glShaderSource(s, 1, &src, nullptr);
        glCompileShader(s);
        GLint ok = 0;
        glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
        if (!ok) { glDeleteShader(s); return 0; }
        return s;
    }

    inline bool init_gl() {
        GLuint vs = compile_shader(GL_VERTEX_SHADER, kVertShader);
        GLuint fs = compile_shader(GL_FRAGMENT_SHADER, kFragShader);
        if (!vs || !fs) return false;
        GLuint prog = glCreateProgram();
        glAttachShader(prog, vs);
        glAttachShader(prog, fs);
        glLinkProgram(prog);
        glDeleteShader(vs);
        glDeleteShader(fs);
        GLint ok = 0;
        glGetProgramiv(prog, GL_LINK_STATUS, &ok);
        if (!ok) { glDeleteProgram(prog); return false; }
        program = prog;
        u_gs_res = glGetUniformLocation(program, "uGsRes");
        u_use_tex = glGetUniformLocation(program, "uUseTex");
        u_tex = glGetUniformLocation(program, "uTex");
        glGenVertexArrays(1, &vao);
        glGenBuffers(1, &vbo);
        glBindVertexArray(vao);
        glBindBuffer(GL_ARRAY_BUFFER, vbo);
        glEnableVertexAttribArray(0);
        glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(GlVertex), reinterpret_cast<void*>(offsetof(GlVertex, x)));
        glEnableVertexAttribArray(1);
        glVertexAttribPointer(1, 4, GL_FLOAT, GL_FALSE, sizeof(GlVertex), reinterpret_cast<void*>(offsetof(GlVertex, r)));
        glEnableVertexAttribArray(2);
        glVertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, sizeof(GlVertex), reinterpret_cast<void*>(offsetof(GlVertex, u)));
        glBindVertexArray(0);
        return true;
    }

    inline void shutdown_gl() {
        for (auto& kv : tex_cache) {
            GLuint t = kv.second;
            glDeleteTextures(1, &t);
        }
        tex_cache.clear();
        tex_gen.clear();
        if (vbo) { GLuint b = vbo; glDeleteBuffers(1, &b); vbo = 0; }
        if (vao) { GLuint a = vao; glDeleteVertexArrays(1, &a); vao = 0; }
        if (program) { glDeleteProgram(program); program = 0; }
    }

    inline GLuint get_or_upload_tex(const GsState& gs, const GlDrawBatch& b) {
        const uint64_t key = make_tex_key(b.tex_tbp, b.tex_tbw, b.tex_psm);
        const GLint filter = bilinear ? GL_LINEAR : GL_NEAREST;
        auto it = tex_cache.find(key);
        if (it != tex_cache.end()) {
            GLuint tex = it->second;
            glBindTexture(GL_TEXTURE_2D, tex);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, filter);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, filter);
            if (tex_gen[key] != gs.vram_gen) {
                const uint32_t w = (b.tex_tbw > 0) ? (b.tex_tbw * 64u) : 64u;
                const uint32_t h = w;
                std::vector<uint8_t> rgba = decode_tex_by_psm(gs, b);
                glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, GLsizei(w), GLsizei(h), 0, GL_RGBA, GL_UNSIGNED_BYTE, rgba.data());
                tex_gen[key] = gs.vram_gen;
            }
            return tex;
        }
        const uint32_t w = (b.tex_tbw > 0) ? (b.tex_tbw * 64u) : 64u;
        const uint32_t h = w;
        std::vector<uint8_t> rgba = decode_tex_by_psm(gs, b);
        GLuint tex = 0;
        glGenTextures(1, &tex);
        glBindTexture(GL_TEXTURE_2D, tex);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, filter);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, filter);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, GLsizei(w), GLsizei(h), 0, GL_RGBA, GL_UNSIGNED_BYTE, rgba.data());
        tex_cache[key] = tex;
        tex_gen[key] = gs.vram_gen;
        return tex;
    }
#else
    inline bool init_gl() { return true; }
    inline void shutdown_gl() { tex_cache.clear(); }
#endif

    inline void render_frame(const GsState& gs) {
        auto verts = build_vertex_buffer(gs);
        auto batches = build_batches(gs);
        tris_submitted += gs.draw_list.size();
        batches_submitted += batches.size();
        frames_rendered++;
#if defined(__ANDROID__) || defined(HMSTH_HAVE_GLES3)
        glViewport(0, 0, GLsizei(viewport_w), GLsizei(viewport_h));
        // Letterbox/pillarbox to preserve PS2 display aspect ratio inside widescreen phones
        const float target_aspect = float(gs_w) / float(gs_h > 0 ? gs_h : 448u);
        const float view_aspect = float(viewport_w) / float(viewport_h > 0 ? viewport_h : 1u);
        GLint vp_x = 0, vp_y = 0;
        GLsizei vp_w = GLsizei(viewport_w), vp_h = GLsizei(viewport_h);
        if (view_aspect > target_aspect) {
            vp_w = GLsizei(float(viewport_h) * target_aspect);
            vp_x = (GLsizei(viewport_w) - vp_w) / 2;
        } else {
            vp_h = GLsizei(float(viewport_w) / target_aspect);
            vp_y = (GLsizei(viewport_h) - vp_h) / 2;
        }
        glViewport(vp_x, vp_y, vp_w, vp_h);
        glClearColor(
            float(gs.bgcolor & 0xFFu) / 255.0f,
            float((gs.bgcolor >> 8) & 0xFFu) / 255.0f,
            float((gs.bgcolor >> 16) & 0xFFu) / 255.0f,
            1.0f
        );
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
        if (!program || verts.empty()) return;
        glUseProgram(program);
        glUniform2f(u_gs_res, float(gs_w), float(gs_h));
        glBindVertexArray(vao);
        glBindBuffer(GL_ARRAY_BUFFER, vbo);
        glBufferData(GL_ARRAY_BUFFER, GLsizeiptr(verts.size() * sizeof(GlVertex)), verts.data(), GL_STREAM_DRAW);
        for (const auto& b : batches) {
            if (b.alpha_blend) {
                glEnable(GL_BLEND);
                glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
            } else {
                glDisable(GL_BLEND);
            }
            if (b.textured) {
                GLuint tex = get_or_upload_tex(gs, b);
                glActiveTexture(GL_TEXTURE0);
                glBindTexture(GL_TEXTURE_2D, tex);
                glUniform1i(u_tex, 0);
                glUniform1i(u_use_tex, 1);
            } else {
                glUniform1i(u_use_tex, 0);
            }
            glDrawArrays(GL_TRIANGLES, GLint(b.first_vert), GLsizei(b.vert_count));
        }
        glBindVertexArray(0);
#endif
        (void)verts;
        (void)batches;
    }
};

} // namespace hmsth

#pragma once
/*
 * FusionFall Reborn Open-Source Hybrid Engine - Portable Graphics & Platform HAL
 *
 * Clean-room C ABI designed so the exact same C++20 engine source compiles to:
 *   1. WebAssembly (wasm32-freestanding + SIMD128 + bulk-memory) importing "g" / "h"
 *      zero-copy WebGL2 and platform trampolines from game/runtime/wasm-engine.js
 *   2. Native Desktop (Windows x64 / Linux / macOS) linking directly against
 *      native OpenGL 3.3+ / Win32 (engine/native/ffr_desktop_app.cpp) or headless
 *      verification harnesses (engine/native/ffr_desktop_test.cpp).
 */

#include <stdint.h>
#include <stddef.h>

/* Portable single-instruction builtins (zero libc dependency on wasm32-freestanding) */
static inline float ffr_fabsf(float x)  { return __builtin_fabsf(x); }
static inline float ffr_sqrtf(float x)  { return __builtin_sqrtf(x); }
static inline float ffr_floorf(float x) { return __builtin_floorf(x); }
static inline float ffr_ceilf(float x)  { return __builtin_ceilf(x); }
static inline float ffr_minf(float a, float b) { return a < b ? a : b; }
static inline float ffr_maxf(float a, float b) { return a > b ? a : b; }
static inline void* ffr_memcpy(void* d, const void* s, size_t n) { return __builtin_memcpy(d, s, n); }
static inline void* ffr_memset(void* d, int c, size_t n)         { return __builtin_memset(d, c, n); }

#if defined(__wasm__)
#  define FFR_IMPORT(mod, name) __attribute__((import_module(mod), import_name(name)))
#  define FFR_EXPORT __attribute__((visibility("default")))
#else
#  define FFR_IMPORT(mod, name)
#  if defined(_WIN32) && defined(FFR_BUILD_DLL)
#    define FFR_EXPORT __declspec(dllexport)
#  else
#    define FFR_EXPORT __attribute__((visibility("default")))
#  endif
#endif

#ifdef __cplusplus
extern "C" {
#endif

/* GLenum constants matching OpenGL ES 3.0 / WebGL2 / Desktop OpenGL 3.3+ */
enum {
    FFR_GL_ARRAY_BUFFER            = 0x8892,
    FFR_GL_ELEMENT_ARRAY_BUFFER    = 0x8893,
    FFR_GL_UNIFORM_BUFFER          = 0x8A11,
    FFR_GL_STATIC_DRAW             = 0x88E4,
    FFR_GL_DYNAMIC_DRAW            = 0x88E8,
    FFR_GL_STREAM_DRAW             = 0x88E0,
    FFR_GL_TRIANGLES               = 0x0004,
    FFR_GL_UNSIGNED_BYTE           = 0x1401,
    FFR_GL_UNSIGNED_SHORT          = 0x1403,
    FFR_GL_UNSIGNED_INT            = 0x1405,
    FFR_GL_FLOAT                   = 0x1406,
    FFR_GL_VERTEX_SHADER           = 0x8B31,
    FFR_GL_FRAGMENT_SHADER         = 0x8B30,
    FFR_GL_TEXTURE_2D              = 0x0DE1,
    FFR_GL_TEXTURE0                = 0x84C0,
    FFR_GL_TEXTURE1                = 0x84C1,
    FFR_GL_TEXTURE2                = 0x84C2,
    FFR_GL_RGBA                    = 0x1908,
    FFR_GL_RGBA8                   = 0x8058,
    FFR_GL_RED                     = 0x1903,
    FFR_GL_R8                      = 0x8229,
    FFR_GL_TEXTURE_MIN_FILTER      = 0x2801,
    FFR_GL_TEXTURE_MAG_FILTER      = 0x2800,
    FFR_GL_TEXTURE_WRAP_S          = 0x2802,
    FFR_GL_TEXTURE_WRAP_T          = 0x2803,
    FFR_GL_LINEAR                  = 0x2601,
    FFR_GL_NEAREST                 = 0x2600,
    FFR_GL_CLAMP_TO_EDGE           = 0x812F,
    FFR_GL_REPEAT                  = 0x2901,
    FFR_GL_BLEND                   = 0x0BE2,
    FFR_GL_DEPTH_TEST              = 0x0B71,
    FFR_GL_CULL_FACE               = 0x0B44,
    FFR_GL_SCISSOR_TEST            = 0x0C11,
    FFR_GL_STENCIL_TEST            = 0x0B90,
    FFR_GL_ONE                     = 1,
    FFR_GL_SRC_ALPHA               = 0x0302,
    FFR_GL_ONE_MINUS_SRC_ALPHA     = 0x0303,
    FFR_GL_FUNC_ADD                = 0x8006,
    FFR_GL_FRAMEBUFFER             = 0x8D40,
    FFR_GL_READ_FRAMEBUFFER        = 0x8CA8,
    FFR_GL_DRAW_FRAMEBUFFER        = 0x8CA9,
    FFR_GL_RENDERBUFFER            = 0x8D41,
    FFR_GL_COLOR_ATTACHMENT0       = 0x8CE0,
    FFR_GL_DEPTH_STENCIL_ATTACHMENT= 0x821A,
    FFR_GL_COLOR_BUFFER_BIT        = 0x4000,
    FFR_GL_DEPTH_BUFFER_BIT        = 0x0100,
};

/*
 * Portable Graphics HAL ("g" namespace on WASM, native GL3.3+ on Desktop).
 * All pointer parameters reference contiguous linear memory so WebGL2 hosts
 * upload straight from memory.buffer via srcOffset with zero JS allocations.
 */
/* Buffers & UBOs */
FFR_IMPORT("g", "cbuf")   int32_t ffr_gl_create_buffer(void);
FFR_IMPORT("g", "dbuf")   void    ffr_gl_delete_buffer(int32_t buf);
FFR_IMPORT("g", "bbuf")   void    ffr_gl_bind_buffer(uint32_t target, int32_t buf);
FFR_IMPORT("g", "bdat")   void    ffr_gl_buffer_data(uint32_t target, const void* data, uint32_t byteLen, uint32_t usage);
FFR_IMPORT("g", "bsub")   void    ffr_gl_buffer_sub_data(uint32_t target, uint32_t dstOffset, const void* data, uint32_t byteLen);
FFR_IMPORT("g", "bbase")  void    ffr_gl_bind_buffer_base(uint32_t target, uint32_t index, int32_t buf);

/* VAOs & Vertex Attribs */
FFR_IMPORT("g", "cvao")   int32_t ffr_gl_create_vao(void);
FFR_IMPORT("g", "dvao")   void    ffr_gl_delete_vao(int32_t vao);
FFR_IMPORT("g", "bvao")   void    ffr_gl_bind_vao(int32_t vao);
FFR_IMPORT("g", "eva")    void    ffr_gl_enable_attrib(uint32_t index);
FFR_IMPORT("g", "dva")    void    ffr_gl_disable_attrib(uint32_t index);
FFR_IMPORT("g", "vap")    void    ffr_gl_attrib_ptr(uint32_t index, int32_t size, uint32_t type, uint32_t norm, int32_t stride, uint32_t offset);
FFR_IMPORT("g", "vad")    void    ffr_gl_attrib_divisor(uint32_t index, uint32_t divisor);

/* Shaders & Programs */
FFR_IMPORT("g", "cprog")  int32_t ffr_gl_create_program(void);
FFR_IMPORT("g", "dprog")  void    ffr_gl_delete_program(int32_t prog);
FFR_IMPORT("g", "csh")    int32_t ffr_gl_create_shader(uint32_t type);
FFR_IMPORT("g", "ssrc")   void    ffr_gl_shader_source(int32_t shader, const char* src, uint32_t len);
FFR_IMPORT("g", "cmpsh")  int32_t ffr_gl_compile_shader(int32_t shader);
FFR_IMPORT("g", "atsh")   void    ffr_gl_attach_shader(int32_t prog, int32_t shader);
FFR_IMPORT("g", "link")   int32_t ffr_gl_link_program(int32_t prog);
FFR_IMPORT("g", "dsh")    void    ffr_gl_delete_shader(int32_t shader);
FFR_IMPORT("g", "uprog")  void    ffr_gl_use_program(int32_t prog);
FFR_IMPORT("g", "uloc")   int32_t ffr_gl_uniform_loc(int32_t prog, const char* name, uint32_t len);

/* Uniforms */
FFR_IMPORT("g", "u1i")    void    ffr_gl_u1i(int32_t loc, int32_t v);
FFR_IMPORT("g", "u1f")    void    ffr_gl_u1f(int32_t loc, float v);
FFR_IMPORT("g", "u2f")    void    ffr_gl_u2f(int32_t loc, float x, float y);
FFR_IMPORT("g", "u3f")    void    ffr_gl_u3f(int32_t loc, float x, float y, float z);
FFR_IMPORT("g", "u4f")    void    ffr_gl_u4f(int32_t loc, float x, float y, float z, float w);
FFR_IMPORT("g", "um4fv")  void    ffr_gl_um4fv(int32_t loc, const float* mat16);

/* Textures & Compressed Textures */
FFR_IMPORT("g", "ctex")   int32_t ffr_gl_create_texture(void);
FFR_IMPORT("g", "dtex")   void    ffr_gl_delete_texture(int32_t tex);
FFR_IMPORT("g", "atex")   void    ffr_gl_active_texture(uint32_t unit);
FFR_IMPORT("g", "btex")   void    ffr_gl_bind_texture(uint32_t target, int32_t tex);
FFR_IMPORT("g", "tpi")    void    ffr_gl_tex_param_i(uint32_t target, uint32_t pname, int32_t val);
FFR_IMPORT("g", "ti2")    void    ffr_gl_tex_image_2d(uint32_t target, int32_t level, int32_t internalFmt, int32_t w, int32_t h, uint32_t fmt, uint32_t type, const void* data, uint32_t byteLen);
FFR_IMPORT("g", "tsi2")   void    ffr_gl_tex_sub_image_2d(uint32_t target, int32_t level, int32_t x, int32_t y, int32_t w, int32_t h, uint32_t fmt, uint32_t type, const void* data, uint32_t byteLen);
FFR_IMPORT("g", "cti2")   void    ffr_gl_compressed_tex_image_2d(uint32_t target, int32_t level, uint32_t internalFmt, int32_t w, int32_t h, const void* data, uint32_t byteLen);
FFR_IMPORT("g", "gmip")   void    ffr_gl_generate_mipmap(uint32_t target);

/* Framebuffers, MSAA Renderbuffers, & Blit */
FFR_IMPORT("g", "cfb")    int32_t ffr_gl_create_framebuffer(void);
FFR_IMPORT("g", "dfb")    void    ffr_gl_delete_framebuffer(int32_t fb);
FFR_IMPORT("g", "bfb")    void    ffr_gl_bind_framebuffer(uint32_t target, int32_t fb);
FFR_IMPORT("g", "fbt")    void    ffr_gl_framebuffer_texture_2d(uint32_t target, uint32_t attach, uint32_t texTarget, int32_t tex, int32_t level);
FFR_IMPORT("g", "crb")    int32_t ffr_gl_create_renderbuffer(void);
FFR_IMPORT("g", "drb")    void    ffr_gl_delete_renderbuffer(int32_t rb);
FFR_IMPORT("g", "brb")    void    ffr_gl_bind_renderbuffer(uint32_t target, int32_t rb);
FFR_IMPORT("g", "rbsm")   void    ffr_gl_renderbuffer_storage_ms(uint32_t target, int32_t samples, uint32_t internalFmt, int32_t w, int32_t h);
FFR_IMPORT("g", "fbr")    void    ffr_gl_framebuffer_renderbuffer(uint32_t target, uint32_t attach, uint32_t rbTarget, int32_t rb);
FFR_IMPORT("g", "blit")   void    ffr_gl_blit_framebuffer(int32_t sx0, int32_t sy0, int32_t sx1, int32_t sy1, int32_t dx0, int32_t dy0, int32_t dx1, int32_t dy1, uint32_t mask, uint32_t filter);

/* Pipeline State & Draws */
FFR_IMPORT("g", "vp")     void    ffr_gl_viewport(int32_t x, int32_t y, int32_t w, int32_t h);
FFR_IMPORT("g", "sc")     void    ffr_gl_scissor(int32_t x, int32_t y, int32_t w, int32_t h);
FFR_IMPORT("g", "clr")    void    ffr_gl_clear(uint32_t mask);
FFR_IMPORT("g", "ccol")   void    ffr_gl_clear_color(float r, float g, float b, float a);
FFR_IMPORT("g", "en")     void    ffr_gl_enable(uint32_t cap);
FFR_IMPORT("g", "dis")    void    ffr_gl_disable(uint32_t cap);
FFR_IMPORT("g", "dmask")  void    ffr_gl_depth_mask(int32_t flag);
FFR_IMPORT("g", "cmask")  void    ffr_gl_color_mask(int32_t r, int32_t g, int32_t b, int32_t a);
FFR_IMPORT("g", "bes")    void    ffr_gl_blend_eq_sep(uint32_t modeRgb, uint32_t modeA);
FFR_IMPORT("g", "bfs")    void    ffr_gl_blend_func_sep(uint32_t srcRgb, uint32_t dstRgb, uint32_t srcA, uint32_t dstA);
FFR_IMPORT("g", "de")     void    ffr_gl_draw_elements(uint32_t mode, int32_t count, uint32_t type, uint32_t offsetBytes);
FFR_IMPORT("g", "dei")    void    ffr_gl_draw_elements_instanced(uint32_t mode, int32_t count, uint32_t type, uint32_t offsetBytes, int32_t instCount);
FFR_IMPORT("g", "da")     void    ffr_gl_draw_arrays(uint32_t mode, int32_t first, int32_t count);

/* Platform HAL ("h" namespace on WASM) */
FFR_IMPORT("h", "now")    double  ffr_host_now_ms(void);
FFR_IMPORT("h", "log")    void    ffr_host_log(int32_t level, const char* msg, uint32_t len);

#ifdef __cplusplus
}
#endif

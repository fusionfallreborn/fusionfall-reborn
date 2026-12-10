/*
 * FusionFall Reborn Open-Source Hybrid Engine - Native Windows x64 OpenGL 3.3 Desktop App
 *
 * Proves single-codebase Web + Native portability by linking directly against the EXACT same
 * C++20 engine sources (engine/src) on top of real Windows OpenGL 3.3 Core:
 *   - Real Win32 WGL OpenGL 3.3 Core context (wglCreateContextAttribsARB)
 *   - Full ffr_gl_* Graphics HAL implemented over dynamically loaded GL 3.3 Core functions
 *   - Automatic #version 300 es -> #version 330 core shader header shim in ffr_gl_shader_source
 *     so ffr_gpu_ui.cpp's 9-mode analytical uber-shader compiles natively on all desktop GPUs
 *   - --smoke CLI flag: real OpenGL 3.3 render + glReadPixels verification + glGetError()==0 check
 *   - Interactive mode: live 1280x720 FusionFall Reborn Native Desktop showcase window
 */

#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <GL/gl.h>
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#include "../include/ffr_engine.h"

/* ============================================================================
 * OpenGL 3.3 Core & WGL_ARB_create_context constants / function typedefs
 * ============================================================================ */
typedef ptrdiff_t GLsizeiptr;
typedef ptrdiff_t GLintptr;
typedef char      GLchar;

#ifndef WGL_CONTEXT_MAJOR_VERSION_ARB
#define WGL_CONTEXT_MAJOR_VERSION_ARB            0x2091
#define WGL_CONTEXT_MINOR_VERSION_ARB            0x2092
#define WGL_CONTEXT_FLAGS_ARB                    0x2094
#define WGL_CONTEXT_PROFILE_MASK_ARB             0x9126
#define WGL_CONTEXT_CORE_PROFILE_BIT_ARB         0x00000001
#endif

#ifndef GL_COMPILE_STATUS
#define GL_COMPILE_STATUS                        0x8B81
#endif
#ifndef GL_LINK_STATUS
#define GL_LINK_STATUS                           0x8B82
#endif
#ifndef GL_INFO_LOG_LENGTH
#define GL_INFO_LOG_LENGTH                       0x8B84
#endif
#ifndef GL_SHADING_LANGUAGE_VERSION
#define GL_SHADING_LANGUAGE_VERSION              0x8B8C
#endif
#ifndef GL_COLOR_ATTACHMENT0
#define GL_COLOR_ATTACHMENT0                     0x8CE0
#endif
#ifndef GL_FRAMEBUFFER_COMPLETE
#define GL_FRAMEBUFFER_COMPLETE                  0x8CD5
#endif
#ifndef GL_CLAMP_TO_EDGE
#define GL_CLAMP_TO_EDGE                         0x812F
#endif

typedef HGLRC (WINAPI *PFNWGLCREATECONTEXTATTRIBSARBPROC)(HDC, HGLRC, const int*);
typedef BOOL  (WINAPI *PFNWGLSWAPINTERVALEXTPROC)(int);

typedef void   (APIENTRY *PFNGLGENBUFFERSPROC)(GLsizei, GLuint*);
typedef void   (APIENTRY *PFNGLDELETEBUFFERSPROC)(GLsizei, const GLuint*);
typedef void   (APIENTRY *PFNGLBINDBUFFERPROC)(GLenum, GLuint);
typedef void   (APIENTRY *PFNGLBUFFERDATAPROC)(GLenum, GLsizeiptr, const void*, GLenum);
typedef void   (APIENTRY *PFNGLBUFFERSUBDATAPROC)(GLenum, GLintptr, GLsizeiptr, const void*);
typedef void   (APIENTRY *PFNGLBINDBUFFERBASEPROC)(GLenum, GLuint, GLuint);

typedef void   (APIENTRY *PFNGLGENVERTEXARRAYSPROC)(GLsizei, GLuint*);
typedef void   (APIENTRY *PFNGLDELETEVERTEXARRAYSPROC)(GLsizei, const GLuint*);
typedef void   (APIENTRY *PFNGLBINDVERTEXARRAYPROC)(GLuint);
typedef void   (APIENTRY *PFNGLENABLEVERTEXATTRIBARRAYPROC)(GLuint);
typedef void   (APIENTRY *PFNGLDISABLEVERTEXATTRIBARRAYPROC)(GLuint);
typedef void   (APIENTRY *PFNGLVERTEXATTRIBPOINTERPROC)(GLuint, GLint, GLenum, GLboolean, GLsizei, const void*);
typedef void   (APIENTRY *PFNGLVERTEXATTRIBDIVISORPROC)(GLuint, GLuint);

typedef GLuint (APIENTRY *PFNGLCREATEPROGRAMPROC)(void);
typedef void   (APIENTRY *PFNGLDELETEPROGRAMPROC)(GLuint);
typedef GLuint (APIENTRY *PFNGLCREATESHADERPROC)(GLenum);
typedef void   (APIENTRY *PFNGLSHADERSOURCEPROC)(GLuint, GLsizei, const GLchar* const*, const GLint*);
typedef void   (APIENTRY *PFNGLCOMPILESHADERPROC)(GLuint);
typedef void   (APIENTRY *PFNGLGETSHADERIVPROC)(GLuint, GLenum, GLint*);
typedef void   (APIENTRY *PFNGLGETSHADERINFOLOGPROC)(GLuint, GLsizei, GLsizei*, GLchar*);
typedef void   (APIENTRY *PFNGLATTACHSHADERPROC)(GLuint, GLuint);
typedef void   (APIENTRY *PFNGLLINKPROGRAMPROC)(GLuint);
typedef void   (APIENTRY *PFNGLGETPROGRAMIVPROC)(GLuint, GLenum, GLint*);
typedef void   (APIENTRY *PFNGLGETPROGRAMINFOLOGPROC)(GLuint, GLsizei, GLsizei*, GLchar*);
typedef void   (APIENTRY *PFNGLDELETESHADERPROC)(GLuint);
typedef void   (APIENTRY *PFNGLUSEPROGRAMPROC)(GLuint);
typedef GLint  (APIENTRY *PFNGLGETUNIFORMLOCATIONPROC)(GLuint, const GLchar*);

typedef void   (APIENTRY *PFNGLUNIFORM1IPROC)(GLint, GLint);
typedef void   (APIENTRY *PFNGLUNIFORM1FPROC)(GLint, GLfloat);
typedef void   (APIENTRY *PFNGLUNIFORM2FPROC)(GLint, GLfloat, GLfloat);
typedef void   (APIENTRY *PFNGLUNIFORM3FPROC)(GLint, GLfloat, GLfloat, GLfloat);
typedef void   (APIENTRY *PFNGLUNIFORM4FPROC)(GLint, GLfloat, GLfloat, GLfloat, GLfloat);
typedef void   (APIENTRY *PFNGLUNIFORMMATRIX4FVPROC)(GLint, GLsizei, GLboolean, const GLfloat*);

typedef void   (APIENTRY *PFNGLACTIVETEXTUREPROC)(GLenum);
typedef void   (APIENTRY *PFNGLCOMPRESSEDTEXIMAGE2DPROC)(GLenum, GLint, GLenum, GLsizei, GLsizei, GLint, GLsizei, const void*);
typedef void   (APIENTRY *PFNGLGENERATEMIPMAPPROC)(GLenum);

typedef void   (APIENTRY *PFNGLGENFRAMEBUFFERSPROC)(GLsizei, GLuint*);
typedef void   (APIENTRY *PFNGLDELETEFRAMEBUFFERSPROC)(GLsizei, const GLuint*);
typedef void   (APIENTRY *PFNGLBINDFRAMEBUFFERPROC)(GLenum, GLuint);
typedef void   (APIENTRY *PFNGLFRAMEBUFFERTEXTURE2DPROC)(GLenum, GLenum, GLenum, GLuint, GLint);
typedef GLenum (APIENTRY *PFNGLCHECKFRAMEBUFFERSTATUSPROC)(GLenum);
typedef void   (APIENTRY *PFNGLGENRENDERBUFFERSPROC)(GLsizei, GLuint*);
typedef void   (APIENTRY *PFNGLDELETERENDERBUFFERSPROC)(GLsizei, const GLuint*);
typedef void   (APIENTRY *PFNGLBINDRENDERBUFFERPROC)(GLenum, GLuint);
typedef void   (APIENTRY *PFNGLRENDERBUFFERSTORAGEMULTISAMPLEPROC)(GLenum, GLsizei, GLenum, GLsizei, GLsizei);
typedef void   (APIENTRY *PFNGLFRAMEBUFFERRENDERBUFFERPROC)(GLenum, GLenum, GLenum, GLuint);
typedef void   (APIENTRY *PFNGLBLITFRAMEBUFFERPROC)(GLint, GLint, GLint, GLint, GLint, GLint, GLint, GLint, GLbitfield, GLenum);

typedef void   (APIENTRY *PFNGLBLENDEQUATIONSEPARATEPROC)(GLenum, GLenum);
typedef void   (APIENTRY *PFNGLBLENDFUNCSEPARATEPROC)(GLenum, GLenum, GLenum, GLenum);
typedef void   (APIENTRY *PFNGLDRAWELEMENTSINSTANCEDPROC)(GLenum, GLsizei, GLenum, const void*, GLsizei);

struct Gl33Procs {
    PFNGLGENBUFFERSPROC                    GenBuffers;
    PFNGLDELETEBUFFERSPROC                 DeleteBuffers;
    PFNGLBINDBUFFERPROC                    BindBuffer;
    PFNGLBUFFERDATAPROC                    BufferData;
    PFNGLBUFFERSUBDATAPROC                 BufferSubData;
    PFNGLBINDBUFFERBASEPROC                BindBufferBase;

    PFNGLGENVERTEXARRAYSPROC               GenVertexArrays;
    PFNGLDELETEVERTEXARRAYSPROC            DeleteVertexArrays;
    PFNGLBINDVERTEXARRAYPROC               BindVertexArray;
    PFNGLENABLEVERTEXATTRIBARRAYPROC       EnableVertexAttribArray;
    PFNGLDISABLEVERTEXATTRIBARRAYPROC      DisableVertexAttribArray;
    PFNGLVERTEXATTRIBPOINTERPROC           VertexAttribPointer;
    PFNGLVERTEXATTRIBDIVISORPROC           VertexAttribDivisor;

    PFNGLCREATEPROGRAMPROC                 CreateProgram;
    PFNGLDELETEPROGRAMPROC                 DeleteProgram;
    PFNGLCREATESHADERPROC                  CreateShader;
    PFNGLSHADERSOURCEPROC                  ShaderSource;
    PFNGLCOMPILESHADERPROC                 CompileShader;
    PFNGLGETSHADERIVPROC                   GetShaderiv;
    PFNGLGETSHADERINFOLOGPROC              GetShaderInfoLog;
    PFNGLATTACHSHADERPROC                  AttachShader;
    PFNGLLINKPROGRAMPROC                   LinkProgram;
    PFNGLGETPROGRAMIVPROC                  GetProgramiv;
    PFNGLGETPROGRAMINFOLOGPROC             GetProgramInfoLog;
    PFNGLDELETESHADERPROC                  DeleteShader;
    PFNGLUSEPROGRAMPROC                    UseProgram;
    PFNGLGETUNIFORMLOCATIONPROC            GetUniformLocation;

    PFNGLUNIFORM1IPROC                     Uniform1i;
    PFNGLUNIFORM1FPROC                     Uniform1f;
    PFNGLUNIFORM2FPROC                     Uniform2f;
    PFNGLUNIFORM3FPROC                     Uniform3f;
    PFNGLUNIFORM4FPROC                     Uniform4f;
    PFNGLUNIFORMMATRIX4FVPROC              UniformMatrix4fv;

    PFNGLACTIVETEXTUREPROC                 ActiveTexture;
    PFNGLCOMPRESSEDTEXIMAGE2DPROC          CompressedTexImage2D;
    PFNGLGENERATEMIPMAPPROC                GenerateMipmap;

    PFNGLGENFRAMEBUFFERSPROC               GenFramebuffers;
    PFNGLDELETEFRAMEBUFFERSPROC            DeleteFramebuffers;
    PFNGLBINDFRAMEBUFFERPROC               BindFramebuffer;
    PFNGLFRAMEBUFFERTEXTURE2DPROC          FramebufferTexture2D;
    PFNGLCHECKFRAMEBUFFERSTATUSPROC        CheckFramebufferStatus;
    PFNGLGENRENDERBUFFERSPROC              GenRenderbuffers;
    PFNGLDELETERENDERBUFFERSPROC           DeleteRenderbuffers;
    PFNGLBINDRENDERBUFFERPROC              BindRenderbuffer;
    PFNGLRENDERBUFFERSTORAGEMULTISAMPLEPROC RenderbufferStorageMultisample;
    PFNGLFRAMEBUFFERRENDERBUFFERPROC       FramebufferRenderbuffer;
    PFNGLBLITFRAMEBUFFERPROC               BlitFramebuffer;

    PFNGLBLENDEQUATIONSEPARATEPROC         BlendEquationSeparate;
    PFNGLBLENDFUNCSEPARATEPROC             BlendFuncSeparate;
    PFNGLDRAWELEMENTSINSTANCEDPROC         DrawElementsInstanced;
};

static Gl33Procs    g_gl = {};
static HMODULE      g_opengl32Dll = nullptr;
static LARGE_INTEGER g_qpcFreq = {};
static LARGE_INTEGER g_qpcStart = {};

static void* load_gl_proc(const char* name) {
    void* p = reinterpret_cast<void*>(wglGetProcAddress(name));
    if (!p || p == reinterpret_cast<void*>(1) || p == reinterpret_cast<void*>(2) ||
        p == reinterpret_cast<void*>(3) || p == reinterpret_cast<void*>(-1)) {
        if (g_opengl32Dll) {
            p = reinterpret_cast<void*>(GetProcAddress(g_opengl32Dll, name));
        } else {
            p = nullptr;
        }
    }
    return p;
}

#define LOAD_GL(field, name) do { \
    g_gl.field = reinterpret_cast<decltype(g_gl.field)>(load_gl_proc(name)); \
    if (!g_gl.field) { fprintf(stderr, "[FFR-GL] Missing OpenGL 3.3 proc: %s\n", name); ok = 0; } \
} while (0)

static int load_gl33_procs(void) {
    g_opengl32Dll = GetModuleHandleA("opengl32.dll");
    if (!g_opengl32Dll) g_opengl32Dll = LoadLibraryA("opengl32.dll");
    int ok = 1;

    LOAD_GL(GenBuffers,                     "glGenBuffers");
    LOAD_GL(DeleteBuffers,                  "glDeleteBuffers");
    LOAD_GL(BindBuffer,                     "glBindBuffer");
    LOAD_GL(BufferData,                     "glBufferData");
    LOAD_GL(BufferSubData,                  "glBufferSubData");
    LOAD_GL(BindBufferBase,                 "glBindBufferBase");

    LOAD_GL(GenVertexArrays,                "glGenVertexArrays");
    LOAD_GL(DeleteVertexArrays,             "glDeleteVertexArrays");
    LOAD_GL(BindVertexArray,                "glBindVertexArray");
    LOAD_GL(EnableVertexAttribArray,        "glEnableVertexAttribArray");
    LOAD_GL(DisableVertexAttribArray,       "glDisableVertexAttribArray");
    LOAD_GL(VertexAttribPointer,            "glVertexAttribPointer");
    LOAD_GL(VertexAttribDivisor,            "glVertexAttribDivisor");

    LOAD_GL(CreateProgram,                  "glCreateProgram");
    LOAD_GL(DeleteProgram,                  "glDeleteProgram");
    LOAD_GL(CreateShader,                   "glCreateShader");
    LOAD_GL(ShaderSource,                   "glShaderSource");
    LOAD_GL(CompileShader,                  "glCompileShader");
    LOAD_GL(GetShaderiv,                    "glGetShaderiv");
    LOAD_GL(GetShaderInfoLog,               "glGetShaderInfoLog");
    LOAD_GL(AttachShader,                   "glAttachShader");
    LOAD_GL(LinkProgram,                    "glLinkProgram");
    LOAD_GL(GetProgramiv,                   "glGetProgramiv");
    LOAD_GL(GetProgramInfoLog,              "glGetProgramInfoLog");
    LOAD_GL(DeleteShader,                   "glDeleteShader");
    LOAD_GL(UseProgram,                     "glUseProgram");
    LOAD_GL(GetUniformLocation,             "glGetUniformLocation");

    LOAD_GL(Uniform1i,                      "glUniform1i");
    LOAD_GL(Uniform1f,                      "glUniform1f");
    LOAD_GL(Uniform2f,                      "glUniform2f");
    LOAD_GL(Uniform3f,                      "glUniform3f");
    LOAD_GL(Uniform4f,                      "glUniform4f");
    LOAD_GL(UniformMatrix4fv,               "glUniformMatrix4fv");

    LOAD_GL(ActiveTexture,                  "glActiveTexture");
    LOAD_GL(CompressedTexImage2D,           "glCompressedTexImage2D");
    LOAD_GL(GenerateMipmap,                 "glGenerateMipmap");

    LOAD_GL(GenFramebuffers,                "glGenFramebuffers");
    LOAD_GL(DeleteFramebuffers,             "glDeleteFramebuffers");
    LOAD_GL(BindFramebuffer,                "glBindFramebuffer");
    LOAD_GL(FramebufferTexture2D,           "glFramebufferTexture2D");
    LOAD_GL(CheckFramebufferStatus,         "glCheckFramebufferStatus");
    LOAD_GL(GenRenderbuffers,               "glGenRenderbuffers");
    LOAD_GL(DeleteRenderbuffers,            "glDeleteRenderbuffers");
    LOAD_GL(BindRenderbuffer,               "glBindRenderbuffer");
    LOAD_GL(RenderbufferStorageMultisample, "glRenderbufferStorageMultisample");
    LOAD_GL(FramebufferRenderbuffer,        "glFramebufferRenderbuffer");
    LOAD_GL(BlitFramebuffer,                "glBlitFramebuffer");

    LOAD_GL(BlendEquationSeparate,          "glBlendEquationSeparate");
    LOAD_GL(BlendFuncSeparate,              "glBlendFuncSeparate");
    LOAD_GL(DrawElementsInstanced,          "glDrawElementsInstanced");
    return ok;
}

#undef LOAD_GL

/* ============================================================================
 * Native Desktop OpenGL 3.3 Core Implementation of ffr_hal.h
 * ============================================================================ */
extern "C" {

/* Buffers & UBOs */
int32_t ffr_gl_create_buffer(void) {
    GLuint id = 0;
    if (g_gl.GenBuffers) g_gl.GenBuffers(1, &id);
    return (int32_t)id;
}
void ffr_gl_delete_buffer(int32_t buf) {
    if (buf > 0 && g_gl.DeleteBuffers) {
        GLuint id = (GLuint)buf;
        g_gl.DeleteBuffers(1, &id);
    }
}
void ffr_gl_bind_buffer(uint32_t target, int32_t buf) {
    if (g_gl.BindBuffer) g_gl.BindBuffer((GLenum)target, buf > 0 ? (GLuint)buf : 0u);
}
void ffr_gl_buffer_data(uint32_t target, const void* data, uint32_t byteLen, uint32_t usage) {
    if (g_gl.BufferData) g_gl.BufferData((GLenum)target, (GLsizeiptr)byteLen, data, (GLenum)usage);
}
void ffr_gl_buffer_sub_data(uint32_t target, uint32_t dstOffset, const void* data, uint32_t byteLen) {
    if (g_gl.BufferSubData && data && byteLen > 0u) {
        g_gl.BufferSubData((GLenum)target, (GLintptr)dstOffset, (GLsizeiptr)byteLen, data);
    }
}
void ffr_gl_bind_buffer_base(uint32_t target, uint32_t index, int32_t buf) {
    if (g_gl.BindBufferBase) g_gl.BindBufferBase((GLenum)target, index, buf > 0 ? (GLuint)buf : 0u);
}

/* VAOs & Vertex Attribs */
int32_t ffr_gl_create_vao(void) {
    GLuint id = 0;
    if (g_gl.GenVertexArrays) g_gl.GenVertexArrays(1, &id);
    return (int32_t)id;
}
void ffr_gl_delete_vao(int32_t vao) {
    if (vao > 0 && g_gl.DeleteVertexArrays) {
        GLuint id = (GLuint)vao;
        g_gl.DeleteVertexArrays(1, &id);
    }
}
void ffr_gl_bind_vao(int32_t vao) {
    if (g_gl.BindVertexArray) g_gl.BindVertexArray(vao > 0 ? (GLuint)vao : 0u);
}
void ffr_gl_enable_attrib(uint32_t index) {
    if (g_gl.EnableVertexAttribArray) g_gl.EnableVertexAttribArray(index);
}
void ffr_gl_disable_attrib(uint32_t index) {
    if (g_gl.DisableVertexAttribArray) g_gl.DisableVertexAttribArray(index);
}
void ffr_gl_attrib_ptr(uint32_t index, int32_t size, uint32_t type, uint32_t norm, int32_t stride, uint32_t offset) {
    if (g_gl.VertexAttribPointer) {
        g_gl.VertexAttribPointer(index, size, (GLenum)type, norm ? GL_TRUE : GL_FALSE,
                                 stride, reinterpret_cast<const void*>((uintptr_t)offset));
    }
}
void ffr_gl_attrib_divisor(uint32_t index, uint32_t divisor) {
    if (g_gl.VertexAttribDivisor) g_gl.VertexAttribDivisor(index, divisor);
}

/* Shaders & Programs (with automatic #version 300 es -> #version 330 core desktop shim) */
int32_t ffr_gl_create_program(void) {
    return g_gl.CreateProgram ? (int32_t)g_gl.CreateProgram() : 0;
}
void ffr_gl_delete_program(int32_t prog) {
    if (prog > 0 && g_gl.DeleteProgram) g_gl.DeleteProgram((GLuint)prog);
}
int32_t ffr_gl_create_shader(uint32_t type) {
    return g_gl.CreateShader ? (int32_t)g_gl.CreateShader((GLenum)type) : 0;
}
void ffr_gl_shader_source(int32_t shader, const char* src, uint32_t len) {
    if (!g_gl.ShaderSource || shader <= 0 || !src || len == 0u) return;

    /* Automatically rewrite "#version 300 es" -> "#version 330 core" for universal Desktop GL 3.3+ compatibility */
    static const char kEsHdr[]   = "#version 300 es";
    static const char kCoreHdr[] = "#version 330 core";
    const size_t kEsLen   = sizeof(kEsHdr) - 1u;
    const size_t kCoreLen = sizeof(kCoreHdr) - 1u;

    uint32_t lead = 0u;
    while (lead < len && (src[lead] == ' ' || src[lead] == '\t' || src[lead] == '\r' || src[lead] == '\n')) {
        ++lead;
    }

    char* patched = nullptr;
    const GLchar* finalPtr = src;
    GLint finalLen = (GLint)len;

    if (len - lead >= kEsLen && memcmp(src + lead, kEsHdr, kEsLen) == 0) {
        const size_t tailLen = len - lead - kEsLen;
        const size_t total   = lead + kCoreLen + tailLen;
        patched = static_cast<char*>(malloc(total + 1u));
        if (patched) {
            if (lead > 0u) memcpy(patched, src, lead);
            memcpy(patched + lead, kCoreHdr, kCoreLen);
            memcpy(patched + lead + kCoreLen, src + lead + kEsLen, tailLen);
            patched[total] = '\0';
            finalPtr = patched;
            finalLen = (GLint)total;
        }
    }

    g_gl.ShaderSource((GLuint)shader, 1, &finalPtr, &finalLen);
    if (patched) free(patched);
}
int32_t ffr_gl_compile_shader(int32_t shader) {
    if (!g_gl.CompileShader || !g_gl.GetShaderiv || shader <= 0) return 0;
    g_gl.CompileShader((GLuint)shader);
    GLint ok = 0;
    g_gl.GetShaderiv((GLuint)shader, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        GLint logLen = 0;
        g_gl.GetShaderiv((GLuint)shader, GL_INFO_LOG_LENGTH, &logLen);
        if (logLen > 1 && g_gl.GetShaderInfoLog) {
            char* log = static_cast<char*>(malloc((size_t)logLen + 1u));
            if (log) {
                g_gl.GetShaderInfoLog((GLuint)shader, logLen, nullptr, log);
                log[logLen] = '\0';
                fprintf(stderr, "[FFR-GL] Shader compile error:\n%s\n", log);
                free(log);
            }
        }
        return 0;
    }
    return 1;
}
void ffr_gl_attach_shader(int32_t prog, int32_t shader) {
    if (prog > 0 && shader > 0 && g_gl.AttachShader) g_gl.AttachShader((GLuint)prog, (GLuint)shader);
}
int32_t ffr_gl_link_program(int32_t prog) {
    if (!g_gl.LinkProgram || !g_gl.GetProgramiv || prog <= 0) return 0;
    g_gl.LinkProgram((GLuint)prog);
    GLint ok = 0;
    g_gl.GetProgramiv((GLuint)prog, GL_LINK_STATUS, &ok);
    if (!ok) {
        GLint logLen = 0;
        g_gl.GetProgramiv((GLuint)prog, GL_INFO_LOG_LENGTH, &logLen);
        if (logLen > 1 && g_gl.GetProgramInfoLog) {
            char* log = static_cast<char*>(malloc((size_t)logLen + 1u));
            if (log) {
                g_gl.GetProgramInfoLog((GLuint)prog, logLen, nullptr, log);
                log[logLen] = '\0';
                fprintf(stderr, "[FFR-GL] Program link error:\n%s\n", log);
                free(log);
            }
        }
        return 0;
    }
    return 1;
}
void ffr_gl_delete_shader(int32_t shader) {
    if (shader > 0 && g_gl.DeleteShader) g_gl.DeleteShader((GLuint)shader);
}
void ffr_gl_use_program(int32_t prog) {
    if (g_gl.UseProgram) g_gl.UseProgram(prog > 0 ? (GLuint)prog : 0u);
}
int32_t ffr_gl_uniform_loc(int32_t prog, const char* name, uint32_t len) {
    if (!g_gl.GetUniformLocation || prog <= 0 || !name || len == 0u) return -1;
    char buf[256];
    const uint32_t n = (len < sizeof(buf) - 1u) ? len : (uint32_t)(sizeof(buf) - 1u);
    memcpy(buf, name, n);
    buf[n] = '\0';
    return (int32_t)g_gl.GetUniformLocation((GLuint)prog, buf);
}

/* Uniforms */
void ffr_gl_u1i(int32_t loc, int32_t v) {
    if (loc >= 0 && g_gl.Uniform1i) g_gl.Uniform1i(loc, v);
}
void ffr_gl_u1f(int32_t loc, float v) {
    if (loc >= 0 && g_gl.Uniform1f) g_gl.Uniform1f(loc, v);
}
void ffr_gl_u2f(int32_t loc, float x, float y) {
    if (loc >= 0 && g_gl.Uniform2f) g_gl.Uniform2f(loc, x, y);
}
void ffr_gl_u3f(int32_t loc, float x, float y, float z) {
    if (loc >= 0 && g_gl.Uniform3f) g_gl.Uniform3f(loc, x, y, z);
}
void ffr_gl_u4f(int32_t loc, float x, float y, float z, float w) {
    if (loc >= 0 && g_gl.Uniform4f) g_gl.Uniform4f(loc, x, y, z, w);
}
void ffr_gl_um4fv(int32_t loc, const float* mat16) {
    if (loc >= 0 && mat16 && g_gl.UniformMatrix4fv) g_gl.UniformMatrix4fv(loc, 1, GL_FALSE, mat16);
}

/* Textures & Compressed Textures */
int32_t ffr_gl_create_texture(void) {
    GLuint id = 0;
    glGenTextures(1, &id);
    return (int32_t)id;
}
void ffr_gl_delete_texture(int32_t tex) {
    if (tex > 0) {
        GLuint id = (GLuint)tex;
        glDeleteTextures(1, &id);
    }
}
void ffr_gl_active_texture(uint32_t unit) {
    if (g_gl.ActiveTexture) g_gl.ActiveTexture((GLenum)unit);
}
void ffr_gl_bind_texture(uint32_t target, int32_t tex) {
    glBindTexture((GLenum)target, tex > 0 ? (GLuint)tex : 0u);
}
void ffr_gl_tex_param_i(uint32_t target, uint32_t pname, int32_t val) {
    glTexParameteri((GLenum)target, (GLenum)pname, (GLint)val);
}
void ffr_gl_tex_image_2d(uint32_t target, int32_t level, int32_t internalFmt,
                         int32_t w, int32_t h, uint32_t fmt, uint32_t type,
                         const void* data, uint32_t byteLen) {
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
    glTexImage2D((GLenum)target, level, internalFmt, w, h, 0,
                 (GLenum)fmt, (GLenum)type, (data && byteLen > 0u) ? data : nullptr);
}
void ffr_gl_tex_sub_image_2d(uint32_t target, int32_t level, int32_t x, int32_t y,
                             int32_t w, int32_t h, uint32_t fmt, uint32_t type,
                             const void* data, uint32_t byteLen) {
    if (!data || byteLen == 0u) return;
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
    glTexSubImage2D((GLenum)target, level, x, y, w, h, (GLenum)fmt, (GLenum)type, data);
}
void ffr_gl_compressed_tex_image_2d(uint32_t target, int32_t level, uint32_t internalFmt,
                                    int32_t w, int32_t h, const void* data, uint32_t byteLen) {
    if (g_gl.CompressedTexImage2D) {
        g_gl.CompressedTexImage2D((GLenum)target, level, (GLenum)internalFmt, w, h, 0,
                                  (GLsizei)byteLen, data);
    }
}
void ffr_gl_generate_mipmap(uint32_t target) {
    if (g_gl.GenerateMipmap) g_gl.GenerateMipmap((GLenum)target);
}

/* Framebuffers, MSAA Renderbuffers, & Blit */
int32_t ffr_gl_create_framebuffer(void) {
    GLuint id = 0;
    if (g_gl.GenFramebuffers) g_gl.GenFramebuffers(1, &id);
    return (int32_t)id;
}
void ffr_gl_delete_framebuffer(int32_t fb) {
    if (fb > 0 && g_gl.DeleteFramebuffers) {
        GLuint id = (GLuint)fb;
        g_gl.DeleteFramebuffers(1, &id);
    }
}
void ffr_gl_bind_framebuffer(uint32_t target, int32_t fb) {
    if (g_gl.BindFramebuffer) g_gl.BindFramebuffer((GLenum)target, fb > 0 ? (GLuint)fb : 0u);
}
void ffr_gl_framebuffer_texture_2d(uint32_t target, uint32_t attach, uint32_t texTarget,
                                   int32_t tex, int32_t level) {
    if (g_gl.FramebufferTexture2D) {
        g_gl.FramebufferTexture2D((GLenum)target, (GLenum)attach, (GLenum)texTarget,
                                  tex > 0 ? (GLuint)tex : 0u, level);
    }
}
int32_t ffr_gl_create_renderbuffer(void) {
    GLuint id = 0;
    if (g_gl.GenRenderbuffers) g_gl.GenRenderbuffers(1, &id);
    return (int32_t)id;
}
void ffr_gl_delete_renderbuffer(int32_t rb) {
    if (rb > 0 && g_gl.DeleteRenderbuffers) {
        GLuint id = (GLuint)rb;
        g_gl.DeleteRenderbuffers(1, &id);
    }
}
void ffr_gl_bind_renderbuffer(uint32_t target, int32_t rb) {
    if (g_gl.BindRenderbuffer) g_gl.BindRenderbuffer((GLenum)target, rb > 0 ? (GLuint)rb : 0u);
}
void ffr_gl_renderbuffer_storage_ms(uint32_t target, int32_t samples, uint32_t internalFmt,
                                    int32_t w, int32_t h) {
    if (g_gl.RenderbufferStorageMultisample) {
        g_gl.RenderbufferStorageMultisample((GLenum)target, samples, (GLenum)internalFmt, w, h);
    }
}
void ffr_gl_framebuffer_renderbuffer(uint32_t target, uint32_t attach, uint32_t rbTarget, int32_t rb) {
    if (g_gl.FramebufferRenderbuffer) {
        g_gl.FramebufferRenderbuffer((GLenum)target, (GLenum)attach, (GLenum)rbTarget,
                                     rb > 0 ? (GLuint)rb : 0u);
    }
}
void ffr_gl_blit_framebuffer(int32_t sx0, int32_t sy0, int32_t sx1, int32_t sy1,
                             int32_t dx0, int32_t dy0, int32_t dx1, int32_t dy1,
                             uint32_t mask, uint32_t filter) {
    if (g_gl.BlitFramebuffer) {
        g_gl.BlitFramebuffer(sx0, sy0, sx1, sy1, dx0, dy0, dx1, dy1, (GLbitfield)mask, (GLenum)filter);
    }
}

/* Pipeline State & Draws */
void ffr_gl_viewport(int32_t x, int32_t y, int32_t w, int32_t h) { glViewport(x, y, w, h); }
void ffr_gl_scissor(int32_t x, int32_t y, int32_t w, int32_t h)  { glScissor(x, y, w, h); }
void ffr_gl_clear(uint32_t mask)                                  { glClear((GLbitfield)mask); }
void ffr_gl_clear_color(float r, float g, float b, float a)       { glClearColor(r, g, b, a); }
void ffr_gl_enable(uint32_t cap)                                  { glEnable((GLenum)cap); }
void ffr_gl_disable(uint32_t cap)                                 { glDisable((GLenum)cap); }
void ffr_gl_depth_mask(int32_t flag)                              { glDepthMask(flag ? GL_TRUE : GL_FALSE); }
void ffr_gl_color_mask(int32_t r, int32_t g, int32_t b, int32_t a) {
    glColorMask(r ? GL_TRUE : GL_FALSE, g ? GL_TRUE : GL_FALSE,
                b ? GL_TRUE : GL_FALSE, a ? GL_TRUE : GL_FALSE);
}
void ffr_gl_blend_eq_sep(uint32_t modeRgb, uint32_t modeA) {
    if (g_gl.BlendEquationSeparate) g_gl.BlendEquationSeparate((GLenum)modeRgb, (GLenum)modeA);
}
void ffr_gl_blend_func_sep(uint32_t srcRgb, uint32_t dstRgb, uint32_t srcA, uint32_t dstA) {
    if (g_gl.BlendFuncSeparate) {
        g_gl.BlendFuncSeparate((GLenum)srcRgb, (GLenum)dstRgb, (GLenum)srcA, (GLenum)dstA);
    }
}
void ffr_gl_draw_elements(uint32_t mode, int32_t count, uint32_t type, uint32_t offsetBytes) {
    glDrawElements((GLenum)mode, count, (GLenum)type, reinterpret_cast<const void*>((uintptr_t)offsetBytes));
}
void ffr_gl_draw_elements_instanced(uint32_t mode, int32_t count, uint32_t type,
                                    uint32_t offsetBytes, int32_t instCount) {
    if (g_gl.DrawElementsInstanced) {
        g_gl.DrawElementsInstanced((GLenum)mode, count, (GLenum)type,
                                   reinterpret_cast<const void*>((uintptr_t)offsetBytes), instCount);
    }
}
void ffr_gl_draw_arrays(uint32_t mode, int32_t first, int32_t count) {
    glDrawArrays((GLenum)mode, first, count);
}

/* Platform HAL */
double ffr_host_now_ms(void) {
    LARGE_INTEGER now;
    QueryPerformanceCounter(&now);
    return (double)(now.QuadPart - g_qpcStart.QuadPart) * 1000.0 / (double)g_qpcFreq.QuadPart;
}
void ffr_host_log(int32_t level, const char* msg, uint32_t len) {
    FILE* out = (level >= 2) ? stderr : stdout;
    const char* tag = (level >= 2) ? "ERR" : ((level == 1) ? "WARN" : "INFO");
    fprintf(out, "[FFR %s] %.*s\n", tag, (int)len, msg ? msg : "");
}

} // extern "C"

/* ============================================================================
 * Win32 Window & OpenGL 3.3 Core Context Management
 * ============================================================================ */
struct NativeApp {
    HWND    hwnd;
    HDC     hdc;
    HGLRC   hglrc;
    int32_t width;
    int32_t height;
    int     running;
    int     pulseBurst;
    float   mouseX;
    float   mouseY;
};

static NativeApp g_app = {};

static LRESULT CALLBACK ffr_wnd_proc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    switch (msg) {
        case WM_CLOSE:
        case WM_DESTROY:
            g_app.running = 0;
            PostQuitMessage(0);
            return 0;
        case WM_SIZE:
            g_app.width  = (int32_t)LOWORD(lParam);
            g_app.height = (int32_t)HIWORD(lParam);
            if (g_app.width < 1)  g_app.width = 1;
            if (g_app.height < 1) g_app.height = 1;
            return 0;
        case WM_MOUSEMOVE:
            g_app.mouseX = (float)(short)LOWORD(lParam);
            g_app.mouseY = (float)(short)HIWORD(lParam);
            return 0;
        case WM_KEYDOWN:
            if (wParam == VK_ESCAPE) {
                g_app.running = 0;
                PostQuitMessage(0);
                return 0;
            }
            if (wParam == VK_SPACE) {
                g_app.pulseBurst = 1;
                return 0;
            }
            break;
        default:
            break;
    }
    return DefWindowProcA(hwnd, msg, wParam, lParam);
}

static int init_win32_gl33(int32_t width, int32_t height, int visible) {
    HINSTANCE hInst = GetModuleHandleA(nullptr);
    WNDCLASSA wc = {};
    wc.style         = CS_OWNDC | CS_HREDRAW | CS_VREDRAW;
    wc.lpfnWndProc   = ffr_wnd_proc;
    wc.hInstance     = hInst;
    wc.hCursor       = LoadCursorA(nullptr, IDC_ARROW);
    wc.lpszClassName = "FusionFallRebornGL33Class";

    if (!RegisterClassA(&wc) && GetLastError() != ERROR_CLASS_ALREADY_EXISTS) {
        fprintf(stderr, "[FFR-GL] RegisterClassA failed (%lu)\n", (unsigned long)GetLastError());
        return 0;
    }

    DWORD style = visible ? WS_OVERLAPPEDWINDOW : WS_POPUP;
    RECT rc = {0, 0, width, height};
    AdjustWindowRect(&rc, style, FALSE);

    g_app.width   = width;
    g_app.height  = height;
    g_app.running = 1;
    g_app.mouseX  = (float)width * 0.5f;
    g_app.mouseY  = (float)height * 0.5f;

    g_app.hwnd = CreateWindowExA(
        0,
        wc.lpszClassName,
        "FusionFall Reborn - Native C++20 OpenGL 3.3 Engine Showcase",
        style,
        CW_USEDEFAULT, CW_USEDEFAULT,
        rc.right - rc.left, rc.bottom - rc.top,
        nullptr, nullptr, hInst, nullptr);

    if (!g_app.hwnd) {
        fprintf(stderr, "[FFR-GL] CreateWindowExA failed (%lu)\n", (unsigned long)GetLastError());
        return 0;
    }

    g_app.hdc = GetDC(g_app.hwnd);
    if (!g_app.hdc) {
        fprintf(stderr, "[FFR-GL] GetDC failed\n");
        return 0;
    }

    PIXELFORMATDESCRIPTOR pfd = {};
    pfd.nSize        = sizeof(pfd);
    pfd.nVersion     = 1;
    pfd.dwFlags      = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER;
    pfd.iPixelType   = PFD_TYPE_RGBA;
    pfd.cColorBits   = 32;
    pfd.cAlphaBits   = 8;
    pfd.cDepthBits   = 24;
    pfd.cStencilBits = 8;
    pfd.iLayerType   = PFD_MAIN_PLANE;

    const int pf = ChoosePixelFormat(g_app.hdc, &pfd);
    if (!pf || !SetPixelFormat(g_app.hdc, pf, &pfd)) {
        fprintf(stderr, "[FFR-GL] ChoosePixelFormat / SetPixelFormat failed (%lu)\n", (unsigned long)GetLastError());
        return 0;
    }

    /* Bootstrap legacy WGL context to query wglCreateContextAttribsARB */
    HGLRC legacyRc = wglCreateContext(g_app.hdc);
    if (!legacyRc || !wglMakeCurrent(g_app.hdc, legacyRc)) {
        fprintf(stderr, "[FFR-GL] Legacy wglCreateContext failed (%lu)\n", (unsigned long)GetLastError());
        return 0;
    }

    auto createCtxAttribs = reinterpret_cast<PFNWGLCREATECONTEXTATTRIBSARBPROC>(
        wglGetProcAddress("wglCreateContextAttribsARB"));

    if (createCtxAttribs) {
        const int attribs[] = {
            WGL_CONTEXT_MAJOR_VERSION_ARB, 3,
            WGL_CONTEXT_MINOR_VERSION_ARB, 3,
            WGL_CONTEXT_PROFILE_MASK_ARB,  WGL_CONTEXT_CORE_PROFILE_BIT_ARB,
            0
        };
        HGLRC coreRc = createCtxAttribs(g_app.hdc, nullptr, attribs);
        if (coreRc) {
            wglMakeCurrent(nullptr, nullptr);
            wglDeleteContext(legacyRc);
            if (!wglMakeCurrent(g_app.hdc, coreRc)) {
                fprintf(stderr, "[FFR-GL] wglMakeCurrent(OpenGL 3.3 Core) failed\n");
                wglDeleteContext(coreRc);
                return 0;
            }
            g_app.hglrc = coreRc;
        } else {
            fprintf(stderr, "[FFR-GL] Falling back to legacy WGL context\n");
            g_app.hglrc = legacyRc;
        }
    } else {
        g_app.hglrc = legacyRc;
    }

    if (!load_gl33_procs()) {
        fprintf(stderr, "[FFR-GL] Failed to load required OpenGL 3.3 Core entry points\n");
        return 0;
    }

    if (visible) {
        auto swapInterval = reinterpret_cast<PFNWGLSWAPINTERVALEXTPROC>(
            wglGetProcAddress("wglSwapIntervalEXT"));
        if (swapInterval) swapInterval(1);
        ShowWindow(g_app.hwnd, SW_SHOW);
        UpdateWindow(g_app.hwnd);
    }

    return 1;
}

static void shutdown_win32_gl33(void) {
    if (g_app.hglrc) {
        wglMakeCurrent(nullptr, nullptr);
        wglDeleteContext(g_app.hglrc);
        g_app.hglrc = nullptr;
    }
    if (g_app.hdc && g_app.hwnd) {
        ReleaseDC(g_app.hwnd, g_app.hdc);
        g_app.hdc = nullptr;
    }
    if (g_app.hwnd) {
        DestroyWindow(g_app.hwnd);
        g_app.hwnd = nullptr;
    }
}

/* Upload ffr_winter_noise256_ptr() into a real OpenGL 3.3 RGBA8 texture */
static int32_t create_winter_noise_tex(void) {
    const uint8_t* noise = ffr_winter_noise256_ptr();
    const int32_t tex = ffr_gl_create_texture();
    ffr_gl_active_texture(FFR_GL_TEXTURE0);
    ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, tex);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_MIN_FILTER, FFR_GL_LINEAR);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_MAG_FILTER, FFR_GL_LINEAR);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_WRAP_S, FFR_GL_REPEAT);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_WRAP_T, FFR_GL_REPEAT);
    ffr_gl_tex_image_2d(FFR_GL_TEXTURE_2D, 0, FFR_GL_RGBA8, 256, 256,
                        FFR_GL_RGBA, FFR_GL_UNSIGNED_BYTE, noise, 256u * 256u * 4u);
    return tex;
}

/* ============================================================================
 * Live Engine Demo State (Cloth Hair + Spring + Snowfall + Collider Raycast)
 * ============================================================================ */
struct DemoSim {
    static constexpr uint32_t kHairVerts = 8u;
    static constexpr uint32_t kSnowCount = 96u;

    float         hairPos[kHairVerts * 3u];
    float         hairPrev[kHairVerts * 3u];
    float         hairTarget[kHairVerts * 3u];
    float         hairPin[kHairVerts];
    uint32_t      edgeIdx[(kHairVerts - 1u) * 2u];
    float         edgeRest[kHairVerts - 1u];
    uint32_t      bendIdx[(kHairVerts - 2u) * 2u];
    float         bendRest[kHairVerts - 2u];
    FfrCapsule    headCap;
    FfrHairSpring spring;
    float         snowXyz[kSnowCount * 3u];
    int32_t       collMeshId;
    float         hitPulse;
    float         elapsed;
};

static void demo_sim_init(DemoSim& sim) {
    memset(&sim, 0, sizeof(sim));
    for (uint32_t i = 0u; i < DemoSim::kHairVerts; ++i) {
        sim.hairPos[i * 3u + 0u] = 0.0f;
        sim.hairPos[i * 3u + 1u] = 1.0f - (float)i * 0.09f;
        sim.hairPos[i * 3u + 2u] = 0.0f;
        sim.hairPin[i] = (i == 0u) ? 1.0f : 0.0f;
    }
    memcpy(sim.hairPrev,   sim.hairPos, sizeof(sim.hairPos));
    memcpy(sim.hairTarget, sim.hairPos, sizeof(sim.hairPos));

    for (uint32_t i = 0u; i < DemoSim::kHairVerts - 1u; ++i) {
        sim.edgeIdx[i * 2u + 0u] = i;
        sim.edgeIdx[i * 2u + 1u] = i + 1u;
        sim.edgeRest[i]          = 0.09f;
    }
    for (uint32_t i = 0u; i < DemoSim::kHairVerts - 2u; ++i) {
        sim.bendIdx[i * 2u + 0u] = i;
        sim.bendIdx[i * 2u + 1u] = i + 2u;
        sim.bendRest[i]          = 0.18f;
    }

    sim.headCap.ax = 0.0f;  sim.headCap.ay = 0.78f; sim.headCap.az = 0.06f; sim.headCap.rA = 0.11f;
    sim.headCap.bx = 0.0f;  sim.headCap.by = 0.52f; sim.headCap.bz = 0.06f; sim.headCap.rB = 0.13f;
    sim.headCap.wA = 0.15f; sim.headCap.wB = 0.17f;
    sim.headCap.capStart = 1.0f; sim.headCap.capEnd = 1.0f;
    sim.headCap.sideAx = 1.0f; sim.headCap.sideBx = 1.0f;

    uint32_t rng = 1337u;
    for (uint32_t i = 0u; i < DemoSim::kSnowCount; ++i) {
        rng = rng * 1664525u + 1013904223u;
        sim.snowXyz[i * 3u + 0u] = (float)(rng & 0xFFFFu) / 65535.0f;
        rng = rng * 1664525u + 1013904223u;
        sim.snowXyz[i * 3u + 1u] = ((float)(rng & 0xFFFFu) / 65535.0f) * 18.0f - 9.0f;
        rng = rng * 1664525u + 1013904223u;
        sim.snowXyz[i * 3u + 2u] = (float)(rng & 0xFFFFu) / 65535.0f;
    }

    const float targetQuad[12] = {
        -1.0f, -1.0f, 0.0f,
         1.0f, -1.0f, 0.0f,
         1.0f,  1.0f, 0.0f,
        -1.0f,  1.0f, 0.0f
    };
    const uint32_t targetIdx[6] = { 0, 1, 2,  0, 2, 3 };
    sim.collMeshId = ffr_coll_register_mesh(targetQuad, 4u, targetIdx, 6u);
}

static void render_showcase_frame(DemoSim& sim, int32_t noiseTex, float viewW, float viewH, float dt) {
    sim.elapsed += dt;
    if (g_app.pulseBurst) {
        sim.hitPulse = 1.0f;
        g_app.pulseBurst = 0;
    } else if (sim.hitPulse > 0.0f) {
        sim.hitPulse -= dt * 2.2f;
        if (sim.hitPulse < 0.0f) sim.hitPulse = 0.0f;
    }

    /* Step real engine subsystems every frame */
    const float swayX = sinf(sim.elapsed * 2.4f) * 0.14f + sim.hitPulse * 0.18f;
    sim.hairTarget[0] = swayX;
    for (uint32_t i = 1u; i < DemoSim::kHairVerts; ++i) {
        sim.hairTarget[i * 3u + 0u] = swayX;
    }
    ffr_hair_pbd_step(sim.hairPos, sim.hairPrev, sim.hairTarget, sim.hairPin, DemoSim::kHairVerts,
                      sim.edgeIdx, sim.edgeRest, DemoSim::kHairVerts - 1u,
                      sim.bendIdx, sim.bendRest, DemoSim::kHairVerts - 2u,
                      &sim.headCap, 1u, dt, 0.5f, 0.1f, 0.35f, 1.0f, 0.7f, 6u, 1.0f, 0.012f);

    const float idMat3[9] = { 1,0,0,  0,1,0,  0,0,1 };
    const float raw3[3]   = { 0.12f + sinf(sim.elapsed * 3.1f) * 0.018f, -0.06f, cosf(sim.elapsed * 2.0f) * 0.012f };
    const float root3[3]  = { cosf(sim.elapsed * 1.1f) * 2.0f, 0.0f, sinf(sim.elapsed * 1.1f) * 2.0f };
    ffr_hair_spring_step(&sim.spring, dt, raw3, root3, idMat3);

    ffr_winter_step_snowfall(sim.snowXyz, DemoSim::kSnowCount, dt);

    /* Raycast collider mesh against normalized mouse coords */
    const float idMat4[16] = { 1,0,0,0,  0,1,0,0,  0,0,1,0,  0,0,0,1 };
    const float rx = (g_app.mouseX / viewW) * 2.0f - 1.0f;
    const float ry = 1.0f - (g_app.mouseY / viewH) * 2.0f;
    FfrRayHit rhit = {};
    const uint32_t isHit = ffr_coll_raycast_mesh(sim.collMeshId, idMat4, idMat4,
                                                 rx, ry, 5.0f, 0.0f, 0.0f, -1.0f, 10.0f, &rhit);

    /* Emit 9-mode analytical GPU UI primitives */
    ffr_ui_begin(viewW, viewH, 1.0f);

    /* Falling winter snow dots */
    for (uint32_t i = 0u; i < DemoSim::kSnowCount; ++i) {
        const float sx = sim.snowXyz[i * 3u + 0u] * viewW;
        const float sy = (1.0f - (sim.snowXyz[i * 3u + 1u] + 9.0f) / 18.0f) * viewH;
        const float sz = 2.0f + sim.snowXyz[i * 3u + 2u] * 3.0f;
        ffr_ui_rect(sx, sy, sz, sz, sz * 0.5f, sz * 0.5f, sz * 0.5f, sz * 0.5f, 0xD4F6FF99u, 0.0f, 0u);
    }

    /* Primary FusionFall Reborn glass telemetry card (Mode 4 + Mode 1 + Mode 5 + Mode 7 + Mode 6) */
    const float cardX = 36.0f, cardY = 32.0f, cardW = 420.0f, cardH = 116.0f;
    ffr_ui_box_shadow(cardX, cardY, cardW, cardH, 14.0f, 0.0f, 6.0f, 2.0f, 12.0f, 0x000000B8u, 0);
    ffr_ui_rect(cardX, cardY, cardW, cardH, 14.0f, 14.0f, 14.0f, 14.0f, 0x061B2AEBu, 2.0f, 0x39D6FFFFu);
    ffr_ui_box_shadow(cardX, cardY, cardW, cardH, 14.0f, 0.0f, 2.0f, 0.0f, 7.0f, 0x63F2CE3Au, 1);

    /* Animated energy progress bar with Mode 7 diagonal stripes */
    const float barW = cardW - 40.0f;
    const float fill = 0.55f + 0.35f * sinf(sim.elapsed * 1.4f);
    ffr_ui_rect(cardX + 20.0f, cardY + 80.0f, barW, 14.0f, 7.0f, 7.0f, 7.0f, 7.0f, 0x020C14E6u, 1.0f, 0x1A6B88FFu);
    ffr_ui_rect(cardX + 20.0f, cardY + 80.0f, barW * fill, 14.0f, 7.0f, 7.0f, 7.0f, 7.0f, 0x1FA7C4FFu, 0.0f, 0u);
    ffr_ui_stripes(cardX + 20.0f, cardY + 80.0f, barW * fill, 14.0f, 7.0f, 0.7854f, 16.0f, 8.0f, 0x63F2CEAAu);

    /* Mode 6 circular loading spinner */
    ffr_ui_spinner(cardX + cardW - 56.0f, cardY + 18.0f, 36.0f, 4.0f, 0x39D6FF44u, 0x63F2CEFFu);

    /* Accent badges */
    ffr_ui_rect(cardX + 20.0f, cardY + 20.0f, 118.0f, 24.0f, 6.0f, 6.0f, 6.0f, 6.0f, 0x14536AE6u, 1.0f, 0x63F2CEFFu);
    ffr_ui_rect(cardX + 148.0f, cardY + 20.0f, 118.0f, 24.0f, 6.0f, 6.0f, 6.0f, 6.0f, 0x1E2F4AE6u, 1.0f, 0x39D6FFFFu);

    /* Winter procedural noise texture panel (Mode 0 textured sprite) */
    if (noiseTex > 0) {
        const float mapX = 36.0f, mapY = 172.0f, mapS = 148.0f;
        ffr_ui_box_shadow(mapX, mapY, mapS, mapS, 12.0f, 0.0f, 4.0f, 1.0f, 9.0f, 0x000000A0u, 0);
        ffr_ui_rect(mapX - 4.0f, mapY - 4.0f, mapS + 8.0f, mapS + 8.0f, 12.0f, 12.0f, 12.0f, 12.0f,
                    0x061B2AE0u, 1.5f, 0x39D6FFCCu);
        ffr_ui_sprite(mapX, mapY, mapS, mapS, 0.0f, 0.0f, 1.0f, 1.0f, 0x99F0FFFFu, noiseTex, 0, 0);
    }

    /* Live PBD cloth hair strand preview panel */
    const float hcx = viewW * 0.68f, hcy = viewH * 0.25f;
    ffr_ui_rect(hcx - 110.0f, hcy - 24.0f, 220.0f, 240.0f, 14.0f, 14.0f, 14.0f, 14.0f,
                0x041422CCu, 1.5f, 0x39D6FF88u);
    for (uint32_t i = 0u; i < DemoSim::kHairVerts; ++i) {
        const float px = hcx + sim.hairPos[i * 3u + 0u] * 260.0f;
        const float py = hcy + (1.0f - sim.hairPos[i * 3u + 1u]) * 260.0f;
        const uint32_t col = (i == 0u) ? 0xFFAE22FFu : 0x63F2CEFFu;
        ffr_ui_rect(px - 6.0f, py - 6.0f, 12.0f, 12.0f, 6.0f, 6.0f, 6.0f, 6.0f, col, 1.5f, 0xFFFFFFFFu);
    }

    /* Combat hit marker reticle reacting to collider raycast + spacebar impulse */
    const float retX = (viewW > 700.0f) ? g_app.mouseX : (viewW * 0.72f);
    const float retY = (viewH > 400.0f) ? g_app.mouseY : (viewH * 0.64f);
    const float burst = sim.hitPulse * 14.0f;
    ffr_ui_hit_marker(retX, retY, 8.0f + burst, 10.0f, 2.5f,
                      isHit ? 0xFFAE22FFu : 0x63F2CEFFu,
                      20.0f + burst * 1.4f,
                      isHit ? 0xFF7700BBu : 0x39D6FFAAu);

    ffr_ui_flush();
}

/* ============================================================================
 * --smoke Headless / Offscreen OpenGL 3.3 Core Verification Mode
 * ============================================================================ */
static int run_smoke_test(void) {
    const int32_t kW = 640, kH = 360;
    if (!init_win32_gl33(kW, kH, 0)) {
        fprintf(stderr, "FAIL: Could not initialize Win32 OpenGL 3.3 Core context\n");
        return 1;
    }

    const char* vendor   = reinterpret_cast<const char*>(glGetString(GL_VENDOR));
    const char* renderer = reinterpret_cast<const char*>(glGetString(GL_RENDERER));
    const char* version  = reinterpret_cast<const char*>(glGetString(GL_VERSION));
    const char* glslVer  = reinterpret_cast<const char*>(glGetString(GL_SHADING_LANGUAGE_VERSION));
    printf("[FFR-SMOKE] OpenGL Vendor   : %s\n", vendor   ? vendor   : "(null)");
    printf("[FFR-SMOKE] OpenGL Renderer : %s\n", renderer ? renderer : "(null)");
    printf("[FFR-SMOKE] OpenGL Version  : %s (GLSL %s)\n", version ? version : "(null)", glslVer ? glslVer : "(null)");

    /* Drain any benign bootstrap GL error from WGL setup */
    while (glGetError() != GL_NO_ERROR) {}

    const uint32_t ver = ffr_init();
    if (!ffr_ui_init()) {
        fprintf(stderr, "FAIL: ffr_ui_init() failed on native OpenGL 3.3 Core\n");
        shutdown_win32_gl33();
        return 2;
    }
    if (!ffr_post_init()) {
        fprintf(stderr, "FAIL: ffr_post_init() failed on native OpenGL 3.3 Core\n");
        ffr_ui_dispose();
        shutdown_win32_gl33();
        return 2;
    }

    /* Create real OpenGL 3.3 RGBA8 source & post-resolved FBOs for deterministic pixel readback */
    const int32_t fbo = ffr_gl_create_framebuffer();
    const int32_t fboTex = ffr_gl_create_texture();
    ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, fboTex);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_MIN_FILTER, FFR_GL_LINEAR);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_MAG_FILTER, FFR_GL_LINEAR);
    ffr_gl_tex_image_2d(FFR_GL_TEXTURE_2D, 0, FFR_GL_RGBA8, kW, kH, FFR_GL_RGBA, FFR_GL_UNSIGNED_BYTE, nullptr, 0u);
    ffr_gl_bind_framebuffer(FFR_GL_FRAMEBUFFER, fbo);
    ffr_gl_framebuffer_texture_2d(FFR_GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, FFR_GL_TEXTURE_2D, fboTex, 0);

    const int32_t postFbo = ffr_gl_create_framebuffer();
    const int32_t postTex = ffr_gl_create_texture();
    ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, postTex);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_MIN_FILTER, FFR_GL_NEAREST);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_MAG_FILTER, FFR_GL_NEAREST);
    ffr_gl_tex_image_2d(FFR_GL_TEXTURE_2D, 0, FFR_GL_RGBA8, kW, kH, FFR_GL_RGBA, FFR_GL_UNSIGNED_BYTE, nullptr, 0u);
    ffr_gl_bind_framebuffer(FFR_GL_FRAMEBUFFER, postFbo);
    ffr_gl_framebuffer_texture_2d(FFR_GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, FFR_GL_TEXTURE_2D, postTex, 0);
    ffr_gl_bind_framebuffer(FFR_GL_FRAMEBUFFER, fbo);

    const GLenum fbStatus = g_gl.CheckFramebufferStatus(FFR_GL_FRAMEBUFFER);
    if (fbStatus != GL_FRAMEBUFFER_COMPLETE) {
        fprintf(stderr, "FAIL: Offscreen FBO incomplete (status=0x%x)\n", (unsigned)fbStatus);
        ffr_post_dispose();
        ffr_ui_dispose();
        shutdown_win32_gl33();
        return 3;
    }

    const int32_t noiseTex = create_winter_noise_tex();

    DemoSim sim;
    demo_sim_init(sim);

    ffr_gl_viewport(0, 0, kW, kH);
    ffr_gl_clear_color(0.0f, 0.0f, 0.0f, 1.0f);
    ffr_gl_clear(FFR_GL_COLOR_BUFFER_BIT);

    ffr_frame_begin(ffr_host_now_ms());
    render_showcase_frame(sim, noiseTex, (float)kW, (float)kH, 1.0f / 60.0f);
    /* Exercise C++20 WebGL2/GL3.3 HAL Bloom + Kawase Blur + Grading + Anamorphic Lens Flare */
    ffr_post_set_params(1.0f, 1.0f, 1.0f, 1.35f, 1.0f, 1.0f, 1.0f, 0.0f, 2);
    ffr_post_set_grade(1.0f, 1.05f, 1.02f, 0.08f, 1.0f, 1.0f, 1.0f, 0.0f);
    ffr_post_set_flare(0.35f, 0.45f, 0.25f, (float)kW / (float)kH);
    const int32_t postDraws = ffr_post_render(fboTex, postFbo, kW, kH);
    ffr_frame_end(ffr_host_now_ms());
    ffr_gl_bind_framebuffer(FFR_GL_FRAMEBUFFER, postFbo);
    glFinish();

    const GLenum glErr = glGetError();
    if (glErr != GL_NO_ERROR || postDraws < 2) {
        fprintf(stderr, "FAIL: OpenGL error or postDraws=%d after GPU UI + PostFX render: 0x%x\n", postDraws, (unsigned)glErr);
        ffr_gl_delete_texture(noiseTex);
        ffr_gl_delete_texture(postTex);
        ffr_gl_delete_framebuffer(postFbo);
        ffr_gl_delete_texture(fboTex);
        ffr_gl_delete_framebuffer(fbo);
        ffr_post_dispose();
        ffr_ui_dispose();
        shutdown_win32_gl33();
        return 4;
    }

    /* Read back pixels and verify non-black GPU UI + Post-FX shader output */
    const size_t pxCount = (size_t)kW * (size_t)kH;
    uint8_t* pixels = static_cast<uint8_t*>(malloc(pxCount * 4u));
    if (!pixels) {
        fprintf(stderr, "FAIL: Out of memory for glReadPixels buffer\n");
        return 5;
    }
    glPixelStorei(GL_PACK_ALIGNMENT, 1);
    glReadPixels(0, 0, kW, kH, GL_RGBA, GL_UNSIGNED_BYTE, pixels);

    uint32_t litPixels = 0u;
    uint32_t brightPixels = 0u;
    uint64_t lumSum = 0u;
    for (size_t i = 0; i < pxCount; ++i) {
        const uint32_t r = pixels[i * 4u + 0u];
        const uint32_t g = pixels[i * 4u + 1u];
        const uint32_t b = pixels[i * 4u + 2u];
        if (r > 0u || g > 0u || b > 0u) {
            litPixels += 1u;
            lumSum += (r + g + b);
            if (r > 60u || g > 120u || b > 120u) brightPixels += 1u;
        }
    }
    free(pixels);

    /* Exercise retained UI tree, cursor resolver, net crypto, and sheetFrames natively */
    ffr_ui_tree_reset();
    ffr_ui_node_upsert(1, 0, 2, 10.0f, 10.0f, 40.0f, 40.0f, 6.0f, 0x102838EEu, 0x39D6FFFFu, 1.5f, 10, 3u);
    const int32_t hitNode = ffr_ui_pointer_event(0, 25.0f, 25.0f, 0);
    const int32_t curState = ffr_cursor_resolve(0u); /* auto-click from hovered UI node! */
    uint8_t pkt[32];
    for (uint32_t i = 0; i < 32u; ++i) pkt[i] = (uint8_t)(i * 7u + 3u);
    const uint64_t netKey = ffr_net_create_key(123456789ull, 42, 7);
    ffr_net_encrypt(pkt, 32u, netKey);
    ffr_net_decrypt(pkt, 32u, netKey);
    const int32_t cryptoOk = (pkt[0] == 3u && pkt[31] == (uint8_t)(31u * 7u + 3u)) ? 1 : 0;

    const float triPos[9] = { 0,1,0,  1,0,0,  0,0,1 };
    float triFrames[27] = {};
    ffr_sheet_frames(triPos, nullptr, 0u, 3u, 0u, triFrames);

    const FfrStats* st = ffr_stats_ptr();
    const uint32_t uiQuads    = st->uiQuadsLastFrame;
    const uint32_t uiDraws    = st->uiDrawsLastFrame;
    const uint32_t collCached = st->collMeshesCached;
    const uint32_t hairSteps  = st->hairStepsLastFrame;

    ffr_gl_bind_framebuffer(FFR_GL_FRAMEBUFFER, 0);
    ffr_gl_delete_texture(noiseTex);
    ffr_gl_delete_texture(postTex);
    ffr_gl_delete_framebuffer(postFbo);
    ffr_gl_delete_texture(fboTex);
    ffr_gl_delete_framebuffer(fbo);
    ffr_post_dispose();
    ffr_ui_dispose();
    shutdown_win32_gl33();

    if (litPixels < 10000u || brightPixels < 1000u || uiQuads == 0u || uiDraws == 0u || hitNode != 1 || curState != 1 || !cryptoOk) {
        fprintf(stderr, "FAIL: GPU output/subsystem verification failed (lit=%u, bright=%u, quads=%u, draws=%u, hit=%d, cur=%d, crypto=%d)\n",
                litPixels, brightPixels, uiQuads, uiDraws, hitNode, curState, cryptoOk);
        return 6;
    }

    printf("OK: Native Windows x64 OpenGL 3.3 --smoke PASSED "
           "(ver=0x%06x, glErr=0, litPixels=%u/%u, brightPixels=%u, avgLitRgb=%.1f, "
           "uiQuads=%u, uiDraws=%u, postDraws=%d, hitNode=%d, cur=%d, crypto=%d, collMeshes=%u, hairSteps=%u)\n",
           ver, litPixels, (unsigned)pxCount, brightPixels,
           (double)lumSum / (double)(litPixels * 3u),
           uiQuads, uiDraws, postDraws, hitNode, curState, cryptoOk, collCached, hairSteps);
    return 0;
}

/* ============================================================================
 * Interactive 1280x720 Live Showcase Entry Point
 * ============================================================================ */
int main(int argc, char** argv) {
    QueryPerformanceFrequency(&g_qpcFreq);
    QueryPerformanceCounter(&g_qpcStart);

    for (int i = 1; i < argc; ++i) {
        if (strcmp(argv[i], "--smoke") == 0) {
            return run_smoke_test();
        }
    }

    if (!init_win32_gl33(1280, 720, 1)) {
        fprintf(stderr, "FAIL: Could not initialize Win32 OpenGL 3.3 Core window\n");
        return 1;
    }

    const char* renderer = reinterpret_cast<const char*>(glGetString(GL_RENDERER));
    const char* version  = reinterpret_cast<const char*>(glGetString(GL_VERSION));
    printf("[FFR-DESKTOP] Running live OpenGL 3.3 Showcase on %s (%s) - ESC to exit, SPACE for pulse\n",
           renderer ? renderer : "GPU", version ? version : "3.3");

    ffr_init();
    if (!ffr_ui_init()) {
        fprintf(stderr, "FAIL: ffr_ui_init() failed\n");
        shutdown_win32_gl33();
        return 2;
    }

    const int32_t noiseTex = create_winter_noise_tex();
    DemoSim sim;
    demo_sim_init(sim);

    double lastMs = ffr_host_now_ms();
    MSG msg = {};
    while (g_app.running) {
        while (PeekMessageA(&msg, nullptr, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT) {
                g_app.running = 0;
                break;
            }
            TranslateMessage(&msg);
            DispatchMessageA(&msg);
        }
        if (!g_app.running) break;

        const double nowMs = ffr_host_now_ms();
        float dt = (float)((nowMs - lastMs) * 0.001);
        lastMs = nowMs;
        if (dt < 0.0005f) dt = 0.0005f;
        if (dt > 0.05f)   dt = 0.05f;

        ffr_frame_begin(nowMs);
        ffr_gl_viewport(0, 0, g_app.width, g_app.height);
        ffr_gl_clear_color(0.015f, 0.045f, 0.075f, 1.0f);
        ffr_gl_clear(FFR_GL_COLOR_BUFFER_BIT);

        render_showcase_frame(sim, noiseTex, (float)g_app.width, (float)g_app.height, dt);
        ffr_frame_end(ffr_host_now_ms());
        SwapBuffers(g_app.hdc);
    }

    ffr_gl_delete_texture(noiseTex);
    ffr_ui_dispose();
    shutdown_win32_gl33();
    return 0;
}

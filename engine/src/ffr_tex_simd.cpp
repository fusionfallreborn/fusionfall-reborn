/*
 * FusionFall Reborn Open-Source Hybrid Engine - SIMD128 Texture2D Codec & Mipmap Core
 *
 * Clean-room freestanding C++20 implementation (zero libc headers, zero heap allocations):
 *   - Unity Texture2D decode for all 9 formats:
 *       1=Alpha8, 2=ARGB4444, 3=RGB24, 4=RGBA32, 5=ARGB32, 7=RGB565,
 *       10=DXT1, 11=DXT3, 12=DXT5
 *   - Row-sliced DXT1/DXT3/DXT5 decoder (ffr_tex_decode_dxt_rows)
 *   - Zero-allocation in-place SIMD128 vertical row flip (flipV)
 *   - Alpha-edge RGB dilation matching AJt (dilateAlphaEdges) with static bitmask buffers
 *   - Alpha-weighted 2x2 mipmap downsample matching RJt (alphaWeightedMipmaps)
 *   - Fast SIMD128 2x2 box-filter RGBA8 downsample (ffr_tex_mip_box_u8)
 *   - SIMD128 RGBA8 -> RGB5551 / RGBA4444 16-bit texture packer (ffr_tex_pack16)
 */

#include "../include/ffr_engine.h"

#if defined(__wasm_simd128__)
#include <wasm_simd128.h>
#define FFR_HAS_WASM_SIMD 1
#else
#define FFR_HAS_WASM_SIMD 0
#endif

extern FfrStats g_ffrStats;

namespace {

enum : uint32_t {
    kFmtAlpha8   = 1u,
    kFmtARGB4444 = 2u,
    kFmtRGB24    = 3u,
    kFmtRGBA32   = 4u,
    kFmtARGB32   = 5u,
    kFmtRGB565   = 7u,
    kFmtDXT1     = 10u,
    kFmtDXT3     = 11u,
    kFmtDXT5     = 12u,
};

/* Static double-buffered 1-bit masks for ffr_tex_dilate_alpha (supports up to 2048x2048 = 4M px in 1 MiB BSS) */
static constexpr uint32_t kDilateMaxPixels = 2048u * 2048u;
static constexpr uint32_t kDilateWords     = kDilateMaxPixels >> 5;
static uint32_t g_dilateMaskA[kDilateWords];
static uint32_t g_dilateMaskB[kDilateWords];

static inline uint32_t bit_get(const uint32_t* bits, uint32_t idx) {
    return (bits[idx >> 5] >> (idx & 31u)) & 1u;
}

static inline void bit_set(uint32_t* bits, uint32_t idx) {
    bits[idx >> 5] |= (1u << (idx & 31u));
}

static inline uint16_t read_u16_le(const uint8_t* p) {
    return (uint16_t)((uint32_t)p[0] | ((uint32_t)p[1] << 8));
}

static inline uint32_t read_u32_le(const uint8_t* p) {
    return (uint32_t)p[0]
         | ((uint32_t)p[1] << 8)
         | ((uint32_t)p[2] << 16)
         | ((uint32_t)p[3] << 24);
}

static inline void write_u32_le(uint8_t* p, uint32_t v) {
    ffr_memcpy(p, &v, 4u);
}

static inline uint32_t pack_rgba(uint32_t r, uint32_t g, uint32_t b, uint32_t a) {
    return (r & 0xFFu)
         | ((g & 0xFFu) << 8)
         | ((b & 0xFFu) << 16)
         | ((a & 0xFFu) << 24);
}

/* Exact bit-replicated RGB565 unpack matching JS xQ: (r5<<3)|(r5>>2), (g6<<2)|(g6>>4), (b5<<3)|(b5>>2) */
static inline void unpack_rgb565(uint16_t c, uint32_t& r, uint32_t& g, uint32_t& b) {
    const uint32_t r5 = (c >> 11) & 31u;
    const uint32_t g6 = (c >> 5)  & 63u;
    const uint32_t b5 = c & 31u;
    r = (r5 << 3) | (r5 >> 2);
    g = (g6 << 2) | (g6 >> 4);
    b = (b5 << 3) | (b5 >> 2);
}

static inline void build_dxt_color_palette(const uint8_t* blk, bool forceOpaque4, uint32_t pal[4]) {
    const uint16_t c0 = read_u16_le(blk + 0);
    const uint16_t c1 = read_u16_le(blk + 2);
    uint32_t r0, g0, b0, r1, g1, b1;
    unpack_rgb565(c0, r0, g0, b0);
    unpack_rgb565(c1, r1, g1, b1);

    pal[0] = pack_rgba(r0, g0, b0, 255u);
    pal[1] = pack_rgba(r1, g1, b1, 255u);
    if (c0 > c1 || forceOpaque4) {
        pal[2] = pack_rgba((2u * r0 + r1) / 3u, (2u * g0 + g1) / 3u, (2u * b0 + b1) / 3u, 255u);
        pal[3] = pack_rgba((r0 + 2u * r1) / 3u, (g0 + 2u * g1) / 3u, (b0 + 2u * b1) / 3u, 255u);
    } else {
        pal[2] = pack_rgba((r0 + r1) >> 1, (g0 + g1) >> 1, (b0 + b1) >> 1, 255u);
        pal[3] = 0u; /* transparent black (0, 0, 0, 0) */
    }
}

static inline void decode_dxt1_block_full(const uint8_t* blk, uint8_t* dst, uint32_t strideBytes) {
    uint32_t pal[4];
    build_dxt_color_palette(blk, false, pal);
    uint32_t bits = read_u32_le(blk + 4);

    for (uint32_t ry = 0; ry < 4u; ++ry) {
        const uint32_t p0 = pal[bits & 3u];
        const uint32_t p1 = pal[(bits >> 2) & 3u];
        const uint32_t p2 = pal[(bits >> 4) & 3u];
        const uint32_t p3 = pal[(bits >> 6) & 3u];
        bits >>= 8;
        uint8_t* row = dst + (size_t)ry * strideBytes;
#if FFR_HAS_WASM_SIMD
        wasm_v128_store(row, wasm_u32x4_make(p0, p1, p2, p3));
#else
        write_u32_le(row + 0,  p0);
        write_u32_le(row + 4,  p1);
        write_u32_le(row + 8,  p2);
        write_u32_le(row + 12, p3);
#endif
    }
}

static inline void decode_dxt1_block_clip(const uint8_t* blk, uint8_t* dst,
                                          uint32_t strideBytes, uint32_t maxW, uint32_t maxH) {
    uint32_t pal[4];
    build_dxt_color_palette(blk, false, pal);
    const uint32_t bits = read_u32_le(blk + 4);

    for (uint32_t ry = 0; ry < maxH; ++ry) {
        uint8_t* row = dst + (size_t)ry * strideBytes;
        const uint32_t rowBits = bits >> (ry * 8u);
        for (uint32_t rx = 0; rx < maxW; ++rx) {
            write_u32_le(row + rx * 4u, pal[(rowBits >> (rx * 2u)) & 3u]);
        }
    }
}

static inline void decode_dxt3_block_full(const uint8_t* blk, uint8_t* dst, uint32_t strideBytes) {
    uint32_t pal[4];
    build_dxt_color_palette(blk + 8, true, pal);
    pal[0] &= 0x00FFFFFFu;
    pal[1] &= 0x00FFFFFFu;
    pal[2] &= 0x00FFFFFFu;
    pal[3] &= 0x00FFFFFFu;
    uint32_t cbits = read_u32_le(blk + 12);

    for (uint32_t ry = 0; ry < 4u; ++ry) {
        const uint16_t aRow = read_u16_le(blk + ry * 2u);
        const uint32_t a0 = (aRow & 15u);
        const uint32_t a1 = (aRow >> 4) & 15u;
        const uint32_t a2 = (aRow >> 8) & 15u;
        const uint32_t a3 = (aRow >> 12) & 15u;

        const uint32_t p0 = pal[cbits & 3u]        | (((a0 << 4) | a0) << 24);
        const uint32_t p1 = pal[(cbits >> 2) & 3u] | (((a1 << 4) | a1) << 24);
        const uint32_t p2 = pal[(cbits >> 4) & 3u] | (((a2 << 4) | a2) << 24);
        const uint32_t p3 = pal[(cbits >> 6) & 3u] | (((a3 << 4) | a3) << 24);
        cbits >>= 8;

        uint8_t* row = dst + (size_t)ry * strideBytes;
#if FFR_HAS_WASM_SIMD
        wasm_v128_store(row, wasm_u32x4_make(p0, p1, p2, p3));
#else
        write_u32_le(row + 0,  p0);
        write_u32_le(row + 4,  p1);
        write_u32_le(row + 8,  p2);
        write_u32_le(row + 12, p3);
#endif
    }
}

static inline void decode_dxt3_block_clip(const uint8_t* blk, uint8_t* dst,
                                          uint32_t strideBytes, uint32_t maxW, uint32_t maxH) {
    uint32_t pal[4];
    build_dxt_color_palette(blk + 8, true, pal);
    pal[0] &= 0x00FFFFFFu;
    pal[1] &= 0x00FFFFFFu;
    pal[2] &= 0x00FFFFFFu;
    pal[3] &= 0x00FFFFFFu;
    const uint32_t cbits = read_u32_le(blk + 12);

    for (uint32_t ry = 0; ry < maxH; ++ry) {
        uint8_t* row = dst + (size_t)ry * strideBytes;
        const uint16_t aRow = read_u16_le(blk + ry * 2u);
        const uint32_t rowCBits = cbits >> (ry * 8u);
        for (uint32_t rx = 0; rx < maxW; ++rx) {
            const uint32_t a4 = (aRow >> (rx * 4u)) & 15u;
            const uint32_t px = pal[(rowCBits >> (rx * 2u)) & 3u] | (((a4 << 4) | a4) << 24);
            write_u32_le(row + rx * 4u, px);
        }
    }
}

static inline void build_dxt5_alpha_table(const uint8_t* blk, uint32_t aTab[8]) {
    const uint32_t a0 = blk[0];
    const uint32_t a1 = blk[1];
    aTab[0] = a0 << 24;
    aTab[1] = a1 << 24;
    if (a0 > a1) {
        aTab[2] = ((6u * a0 + 1u * a1) / 7u) << 24;
        aTab[3] = ((5u * a0 + 2u * a1) / 7u) << 24;
        aTab[4] = ((4u * a0 + 3u * a1) / 7u) << 24;
        aTab[5] = ((3u * a0 + 4u * a1) / 7u) << 24;
        aTab[6] = ((2u * a0 + 5u * a1) / 7u) << 24;
        aTab[7] = ((1u * a0 + 6u * a1) / 7u) << 24;
    } else {
        aTab[2] = ((4u * a0 + 1u * a1) / 5u) << 24;
        aTab[3] = ((3u * a0 + 2u * a1) / 5u) << 24;
        aTab[4] = ((2u * a0 + 3u * a1) / 5u) << 24;
        aTab[5] = ((1u * a0 + 4u * a1) / 5u) << 24;
        aTab[6] = 0u;
        aTab[7] = 0xFF000000u;
    }
}

static inline void decode_dxt5_block_full(const uint8_t* blk, uint8_t* dst, uint32_t strideBytes) {
    uint32_t aTab[8];
    build_dxt5_alpha_table(blk, aTab);
    uint32_t ab0 = (uint32_t)blk[2] | ((uint32_t)blk[3] << 8) | ((uint32_t)blk[4] << 16);
    uint32_t ab1 = (uint32_t)blk[5] | ((uint32_t)blk[6] << 8) | ((uint32_t)blk[7] << 16);

    uint32_t pal[4];
    build_dxt_color_palette(blk + 8, true, pal);
    pal[0] &= 0x00FFFFFFu;
    pal[1] &= 0x00FFFFFFu;
    pal[2] &= 0x00FFFFFFu;
    pal[3] &= 0x00FFFFFFu;
    uint32_t cbits = read_u32_le(blk + 12);

    for (uint32_t ry = 0; ry < 4u; ++ry) {
        const uint32_t ab = (ry < 2u) ? ab0 : ab1;
        const uint32_t p0 = pal[cbits & 3u]        | aTab[ab & 7u];
        const uint32_t p1 = pal[(cbits >> 2) & 3u] | aTab[(ab >> 3) & 7u];
        const uint32_t p2 = pal[(cbits >> 4) & 3u] | aTab[(ab >> 6) & 7u];
        const uint32_t p3 = pal[(cbits >> 6) & 3u] | aTab[(ab >> 9) & 7u];
        cbits >>= 8;
        if (ry < 2u) ab0 >>= 12; else ab1 >>= 12;

        uint8_t* row = dst + (size_t)ry * strideBytes;
#if FFR_HAS_WASM_SIMD
        wasm_v128_store(row, wasm_u32x4_make(p0, p1, p2, p3));
#else
        write_u32_le(row + 0,  p0);
        write_u32_le(row + 4,  p1);
        write_u32_le(row + 8,  p2);
        write_u32_le(row + 12, p3);
#endif
    }
}

static inline void decode_dxt5_block_clip(const uint8_t* blk, uint8_t* dst,
                                          uint32_t strideBytes, uint32_t maxW, uint32_t maxH) {
    uint32_t aTab[8];
    build_dxt5_alpha_table(blk, aTab);
    const uint32_t ab0 = (uint32_t)blk[2] | ((uint32_t)blk[3] << 8) | ((uint32_t)blk[4] << 16);
    const uint32_t ab1 = (uint32_t)blk[5] | ((uint32_t)blk[6] << 8) | ((uint32_t)blk[7] << 16);

    uint32_t pal[4];
    build_dxt_color_palette(blk + 8, true, pal);
    pal[0] &= 0x00FFFFFFu;
    pal[1] &= 0x00FFFFFFu;
    pal[2] &= 0x00FFFFFFu;
    pal[3] &= 0x00FFFFFFu;
    const uint32_t cbits = read_u32_le(blk + 12);

    for (uint32_t ry = 0; ry < maxH; ++ry) {
        uint8_t* row = dst + (size_t)ry * strideBytes;
        const uint32_t rowCBits = cbits >> (ry * 8u);
        for (uint32_t rx = 0; rx < maxW; ++rx) {
            const uint32_t idx = ry * 4u + rx;
            const uint32_t aIdx = (idx < 8u)
                                ? ((ab0 >> (idx * 3u)) & 7u)
                                : ((ab1 >> ((idx - 8u) * 3u)) & 7u);
            const uint32_t px = pal[(rowCBits >> (rx * 2u)) & 3u] | aTab[aIdx];
            write_u32_le(row + rx * 4u, px);
        }
    }
}

static void decode_dxt_rows_impl(const uint8_t* src, uint32_t srcLen,
                                 uint32_t w, uint32_t h, uint32_t unityFmt,
                                 uint32_t rowStartBlock, uint32_t rowEndBlock,
                                 uint8_t* dstRgba) {
    if (!src || !dstRgba || w == 0u || h == 0u) return;
    if (unityFmt != kFmtDXT1 && unityFmt != kFmtDXT3 && unityFmt != kFmtDXT5) return;

    const uint32_t blockBytes = (unityFmt == kFmtDXT1) ? 8u : 16u;
    const uint32_t blocksX    = (w + 3u) >> 2;
    const uint32_t blocksY    = (h + 3u) >> 2;
    if (rowStartBlock >= blocksY || rowStartBlock >= rowEndBlock) return;
    const uint32_t endBlkY = (rowEndBlock < blocksY) ? rowEndBlock : blocksY;

    const uint32_t strideBytes = w * 4u;
    uint64_t srcOff = (uint64_t)rowStartBlock * (uint64_t)blocksX * (uint64_t)blockBytes;

    for (uint32_t by = rowStartBlock; by < endBlkY; ++by) {
        const uint32_t py   = by * 4u;
        const uint32_t remH = h - py;
        const uint32_t maxH = (remH < 4u) ? remH : 4u;
        uint8_t* rowBase = dstRgba + (size_t)py * strideBytes;

        for (uint32_t bx = 0; bx < blocksX; ++bx) {
            if (srcOff + blockBytes > (uint64_t)srcLen) return;
            const uint8_t* blk = src + srcOff;
            const uint32_t px   = bx * 4u;
            const uint32_t remW = w - px;
            const uint32_t maxW = (remW < 4u) ? remW : 4u;
            uint8_t* dstBlk = rowBase + (size_t)px * 4u;

            if (maxW == 4u && maxH == 4u) {
                if (unityFmt == kFmtDXT1) {
                    decode_dxt1_block_full(blk, dstBlk, strideBytes);
                } else if (unityFmt == kFmtDXT5) {
                    decode_dxt5_block_full(blk, dstBlk, strideBytes);
                } else {
                    decode_dxt3_block_full(blk, dstBlk, strideBytes);
                }
            } else {
                if (unityFmt == kFmtDXT1) {
                    decode_dxt1_block_clip(blk, dstBlk, strideBytes, maxW, maxH);
                } else if (unityFmt == kFmtDXT5) {
                    decode_dxt5_block_clip(blk, dstBlk, strideBytes, maxW, maxH);
                } else {
                    decode_dxt3_block_clip(blk, dstBlk, strideBytes, maxW, maxH);
                }
            }
            srcOff += blockBytes;
        }
    }
}

/* Zero-extra-memory in-place vertical row swap using SIMD128 v128 registers */
static void flip_v_inplace(uint8_t* rgba, uint32_t w, uint32_t h) {
    if (h <= 1u || w == 0u) return;
    const uint32_t rowBytes = w * 4u;
    const uint32_t halfH = h >> 1;

    for (uint32_t y = 0; y < halfH; ++y) {
        uint8_t* top = rgba + (size_t)y * rowBytes;
        uint8_t* bot = rgba + (size_t)(h - 1u - y) * rowBytes;
        uint32_t x = 0u;
#if FFR_HAS_WASM_SIMD
        for (; x + 16u <= rowBytes; x += 16u) {
            const v128_t a = wasm_v128_load(top + x);
            const v128_t b = wasm_v128_load(bot + x);
            wasm_v128_store(top + x, b);
            wasm_v128_store(bot + x, a);
        }
#else
        for (; x + 8u <= rowBytes; x += 8u) {
            uint64_t a, b;
            ffr_memcpy(&a, top + x, 8u);
            ffr_memcpy(&b, bot + x, 8u);
            ffr_memcpy(top + x, &b, 8u);
            ffr_memcpy(bot + x, &a, 8u);
        }
#endif
        for (; x + 4u <= rowBytes; x += 4u) {
            uint32_t a, b;
            ffr_memcpy(&a, top + x, 4u);
            ffr_memcpy(&b, bot + x, 4u);
            ffr_memcpy(top + x, &b, 4u);
            ffr_memcpy(bot + x, &a, 4u);
        }
    }
}

} // namespace

extern "C" {

FFR_EXPORT void ffr_tex_decode_dxt_rows(const uint8_t* src, uint32_t srcLen,
                                        uint32_t w, uint32_t h, uint32_t unityFmt,
                                        uint32_t rowStartBlock, uint32_t rowEndBlock,
                                        uint8_t* dstRgba) {
    if (!src || !dstRgba || w == 0u || h == 0u) return;
    if (unityFmt != kFmtDXT1 && unityFmt != kFmtDXT3 && unityFmt != kFmtDXT5) return;
    decode_dxt_rows_impl(src, srcLen, w, h, unityFmt, rowStartBlock, rowEndBlock, dstRgba);
    g_ffrStats.texDecodesTotal += 1u;
}

FFR_EXPORT int32_t ffr_tex_decode_rgba8(const uint8_t* src, uint32_t srcLen,
                                        uint32_t w, uint32_t h, uint32_t unityFmt,
                                        uint32_t flipV, uint8_t* dstRgba) {
    if (!src || !dstRgba || w == 0u || h == 0u) return 0;

    const uint64_t pixels64 = (uint64_t)w * (uint64_t)h;
    if (pixels64 == 0u || pixels64 > 0x3FFFFFFFull) return 0;
    const uint32_t pixels = (uint32_t)pixels64;

    if (unityFmt == kFmtDXT1 || unityFmt == kFmtDXT3 || unityFmt == kFmtDXT5) {
        const uint32_t blockBytes = (unityFmt == kFmtDXT1) ? 8u : 16u;
        const uint32_t blocksX    = (w + 3u) >> 2;
        const uint32_t blocksY    = (h + 3u) >> 2;
        const uint64_t req = (uint64_t)blocksX * (uint64_t)blocksY * (uint64_t)blockBytes;
        if ((uint64_t)srcLen < req) return 0;
        decode_dxt_rows_impl(src, srcLen, w, h, unityFmt, 0u, blocksY, dstRgba);
    } else if (unityFmt == kFmtAlpha8) {
        if ((uint64_t)srcLen < pixels64) return 0;
        uint32_t i = 0u;
#if FFR_HAS_WASM_SIMD
        const v128_t rgbMask = wasm_u32x4_splat(0x00FFFFFFu);
        const v128_t idx0 = wasm_i8x16_const(16,16,16,0,  16,16,16,1,  16,16,16,2,  16,16,16,3);
        const v128_t idx1 = wasm_i8x16_const(16,16,16,4,  16,16,16,5,  16,16,16,6,  16,16,16,7);
        const v128_t idx2 = wasm_i8x16_const(16,16,16,8,  16,16,16,9,  16,16,16,10, 16,16,16,11);
        const v128_t idx3 = wasm_i8x16_const(16,16,16,12, 16,16,16,13, 16,16,16,14, 16,16,16,15);
        for (; i + 16u <= pixels; i += 16u) {
            const v128_t a = wasm_v128_load(src + i);
            uint8_t* d = dstRgba + (size_t)i * 4u;
            wasm_v128_store(d + 0,  wasm_v128_or(wasm_i8x16_swizzle(a, idx0), rgbMask));
            wasm_v128_store(d + 16, wasm_v128_or(wasm_i8x16_swizzle(a, idx1), rgbMask));
            wasm_v128_store(d + 32, wasm_v128_or(wasm_i8x16_swizzle(a, idx2), rgbMask));
            wasm_v128_store(d + 48, wasm_v128_or(wasm_i8x16_swizzle(a, idx3), rgbMask));
        }
#endif
        for (; i < pixels; ++i) {
            write_u32_le(dstRgba + (size_t)i * 4u, 0x00FFFFFFu | ((uint32_t)src[i] << 24));
        }
    } else if (unityFmt == kFmtARGB4444) {
        if ((uint64_t)srcLen < pixels64 * 2u) return 0;
        for (uint32_t i = 0; i < pixels; ++i) {
            const uint16_t v  = read_u16_le(src + (size_t)i * 2u);
            const uint32_t a4 = (v >> 12) & 15u;
            const uint32_t r4 = (v >> 8)  & 15u;
            const uint32_t g4 = (v >> 4)  & 15u;
            const uint32_t b4 = v & 15u;
            write_u32_le(dstRgba + (size_t)i * 4u,
                         pack_rgba((r4 << 4) | r4, (g4 << 4) | g4, (b4 << 4) | b4, (a4 << 4) | a4));
        }
    } else if (unityFmt == kFmtRGB24) {
        if ((uint64_t)srcLen < pixels64 * 3u) return 0;
        uint32_t i = 0u;
#if FFR_HAS_WASM_SIMD
        const v128_t aMask = wasm_u32x4_splat(0xFF000000u);
        const v128_t swz   = wasm_i8x16_const(0,1,2,16, 3,4,5,16, 6,7,8,16, 9,10,11,16);
        /* Need 16 readable bytes at src + 3*i to load v128 safely without reading past srcLen */
        while (i + 4u <= pixels && (uint64_t)i * 3u + 16u <= (uint64_t)srcLen) {
            const v128_t v = wasm_v128_load(src + (size_t)i * 3u);
            wasm_v128_store(dstRgba + (size_t)i * 4u, wasm_v128_or(wasm_i8x16_swizzle(v, swz), aMask));
            i += 4u;
        }
#endif
        for (; i < pixels; ++i) {
            const uint8_t* s = src + (size_t)i * 3u;
            write_u32_le(dstRgba + (size_t)i * 4u, pack_rgba(s[0], s[1], s[2], 255u));
        }
    } else if (unityFmt == kFmtRGBA32) {
        if ((uint64_t)srcLen < pixels64 * 4u) return 0;
        if (dstRgba != src) {
            ffr_memcpy(dstRgba, src, (size_t)(pixels64 * 4u));
        }
    } else if (unityFmt == kFmtARGB32) {
        if ((uint64_t)srcLen < pixels64 * 4u) return 0;
        uint32_t i = 0u;
#if FFR_HAS_WASM_SIMD
        const v128_t swz = wasm_i8x16_const(1,2,3,0, 5,6,7,4, 9,10,11,8, 13,14,15,12);
        for (; i + 4u <= pixels; i += 4u) {
            const v128_t v = wasm_v128_load(src + (size_t)i * 4u);
            wasm_v128_store(dstRgba + (size_t)i * 4u, wasm_i8x16_swizzle(v, swz));
        }
#endif
        for (; i < pixels; ++i) {
            const uint8_t* s = src + (size_t)i * 4u;
            write_u32_le(dstRgba + (size_t)i * 4u, pack_rgba(s[1], s[2], s[3], s[0]));
        }
    } else if (unityFmt == kFmtRGB565) {
        if ((uint64_t)srcLen < pixels64 * 2u) return 0;
        for (uint32_t i = 0; i < pixels; ++i) {
            const uint16_t c = read_u16_le(src + (size_t)i * 2u);
            uint32_t r, g, b;
            unpack_rgb565(c, r, g, b);
            write_u32_le(dstRgba + (size_t)i * 4u, pack_rgba(r, g, b, 255u));
        }
    } else {
        return 0;
    }

    if (flipV != 0u) {
        flip_v_inplace(dstRgba, w, h);
    }

    g_ffrStats.texDecodesTotal += 1u;
    return 1;
}

FFR_EXPORT int32_t ffr_tex_dilate_alpha(uint8_t* rgba, uint32_t w, uint32_t h, uint32_t passes) {
    if (!rgba || w == 0u || h == 0u) return 0;
    const uint64_t pixels64 = (uint64_t)w * (uint64_t)h;
    if (pixels64 == 0u || pixels64 > (uint64_t)kDilateMaxPixels) return 0;
    const uint32_t pixels = (uint32_t)pixels64;

    /* Step 1: Check whether any pixel has alpha < 250 (exact match to AJt) */
    bool hasTrans = false;
    for (uint32_t i = 0; i < pixels; ++i) {
        if (rgba[(size_t)i * 4u + 3u] < 250u) {
            hasTrans = true;
            break;
        }
    }
    if (!hasTrans) return 0;

    /* Step 2: Compare average RGB of transparent (a < 8) vs opaque (a > 200) pixels */
    uint64_t transSum   = 0u;
    uint64_t transCnt   = 0u;
    uint64_t opaqueSum  = 0u;
    uint64_t opaqueCnt  = 0u;
    for (uint32_t i = 0; i < pixels; ++i) {
        const uint8_t* p = rgba + (size_t)i * 4u;
        const uint32_t a = p[3];
        if (a > 200u) {
            opaqueSum += (uint64_t)p[0] + (uint64_t)p[1] + (uint64_t)p[2];
            opaqueCnt += 1u;
        } else if (a < 8u) {
            transSum += (uint64_t)p[0] + (uint64_t)p[1] + (uint64_t)p[2];
            transCnt += 1u;
        }
    }
    if (transCnt == 0u || opaqueCnt == 0u) return 0;
    /* Exact integer comparison of (transSum / (3*transCnt)) <= (opaqueSum / (3*opaqueCnt)) */
    if (transSum * opaqueCnt <= opaqueSum * transCnt) return 0;

    /* Step 3: Build initial 1-bit validity mask (a > 8 -> valid) */
    const uint32_t wordCount = (pixels + 31u) >> 5;
    uint32_t* cur = g_dilateMaskA;
    uint32_t* nxt = g_dilateMaskB;
    ffr_memset(cur, 0, (size_t)wordCount * sizeof(uint32_t));
    for (uint32_t i = 0; i < pixels; ++i) {
        if (rgba[(size_t)i * 4u + 3u] > 8u) {
            bit_set(cur, i);
        }
    }

    /* Step 4: Iterative 4-neighbor RGB dilation into transparent border */
    const uint32_t maxPasses = (passes > 0u) ? passes : 6u;
    for (uint32_t pass = 0; pass < maxPasses; ++pass) {
        ffr_memcpy(nxt, cur, (size_t)wordCount * sizeof(uint32_t));
        uint32_t changed = 0u;

        for (uint32_t y = 0; y < h; ++y) {
            const uint32_t rowIdx = y * w;
            for (uint32_t x = 0; x < w; ) {
                const uint32_t idx = rowIdx + x;
                /* Fast-skip fully opaque 32-pixel spans */
                if ((idx & 31u) == 0u && x + 32u <= w && cur[idx >> 5] == 0xFFFFFFFFu) {
                    x += 32u;
                    continue;
                }
                if (!bit_get(cur, idx)) {
                    uint32_t sr = 0u, sg = 0u, sb = 0u, cnt = 0u;
                    if (x > 0u && bit_get(cur, idx - 1u)) {
                        const uint8_t* q = rgba + (size_t)(idx - 1u) * 4u;
                        sr += q[0]; sg += q[1]; sb += q[2]; ++cnt;
                    }
                    if (x + 1u < w && bit_get(cur, idx + 1u)) {
                        const uint8_t* q = rgba + (size_t)(idx + 1u) * 4u;
                        sr += q[0]; sg += q[1]; sb += q[2]; ++cnt;
                    }
                    if (y > 0u && bit_get(cur, idx - w)) {
                        const uint8_t* q = rgba + (size_t)(idx - w) * 4u;
                        sr += q[0]; sg += q[1]; sb += q[2]; ++cnt;
                    }
                    if (y + 1u < h && bit_get(cur, idx + w)) {
                        const uint8_t* q = rgba + (size_t)(idx + w) * 4u;
                        sr += q[0]; sg += q[1]; sb += q[2]; ++cnt;
                    }
                    if (cnt != 0u) {
                        uint8_t* dst = rgba + (size_t)idx * 4u;
                        dst[0] = (uint8_t)(sr / cnt);
                        dst[1] = (uint8_t)(sg / cnt);
                        dst[2] = (uint8_t)(sb / cnt);
                        bit_set(nxt, idx);
                        ++changed;
                    }
                }
                ++x;
            }
        }
        if (changed == 0u) break;
        uint32_t* tmp = cur;
        cur = nxt;
        nxt = tmp;
    }

    return 1;
}

FFR_EXPORT void ffr_tex_mip_alpha_weighted(const uint8_t* src, uint32_t w, uint32_t h, uint8_t* dst) {
    if (!src || !dst || w == 0u || h == 0u) return;

    const uint32_t dw = (w > 1u) ? (w >> 1) : 1u;
    const uint32_t dh = (h > 1u) ? (h >> 1) : 1u;
    const uint32_t srcStride = w * 4u;
    const uint32_t dstStride = dw * 4u;

    if (w >= 2u && h >= 2u) {
        for (uint32_t y = 0; y < dh; ++y) {
            const uint8_t* r0 = src + (size_t)(y * 2u) * srcStride;
            const uint8_t* r1 = r0 + srcStride;
            uint8_t* drow = dst + (size_t)y * dstStride;

            for (uint32_t x = 0; x < dw; ++x) {
                const uint8_t* p00 = r0 + (size_t)(x * 2u) * 4u;
                const uint8_t* p10 = r1 + (size_t)(x * 2u) * 4u;
#if FFR_HAS_WASM_SIMD
                const v128_t top = wasm_u16x8_load8x8(p00); /* [r0,g0,b0,a0, r1,g1,b1,a1] */
                const v128_t bot = wasm_u16x8_load8x8(p10); /* [r2,g2,b2,a2, r3,g3,b3,a3] */

                const uint32_t a0 = (uint32_t)wasm_u16x8_extract_lane(top, 3);
                const uint32_t a1 = (uint32_t)wasm_u16x8_extract_lane(top, 7);
                const uint32_t a2 = (uint32_t)wasm_u16x8_extract_lane(bot, 3);
                const uint32_t a3 = (uint32_t)wasm_u16x8_extract_lane(bot, 7);
                const uint32_t sumA = a0 + a1 + a2 + a3;

                uint8_t* d = drow + (size_t)x * 4u;
                if (sumA > 0u) {
                    const v128_t topA = wasm_i16x8_shuffle(top, top, 3, 3, 3, 3, 7, 7, 7, 7);
                    const v128_t botA = wasm_i16x8_shuffle(bot, bot, 3, 3, 3, 3, 7, 7, 7, 7);
                    const v128_t topW = wasm_i16x8_mul(top, topA);
                    const v128_t botW = wasm_i16x8_mul(bot, botA);
                    const v128_t sum01 = wasm_i32x4_add(wasm_u32x4_extend_low_u16x8(topW),
                                                        wasm_u32x4_extend_high_u16x8(topW));
                    const v128_t sum23 = wasm_i32x4_add(wasm_u32x4_extend_low_u16x8(botW),
                                                        wasm_u32x4_extend_high_u16x8(botW));
                    const v128_t sumRGB = wasm_i32x4_add(sum01, sum23);
                    const v128_t q = wasm_u32x4_trunc_sat_f32x4(
                        wasm_f32x4_div(wasm_f32x4_convert_u32x4(sumRGB), wasm_f32x4_splat((float)sumA)));
                    d[0] = (uint8_t)wasm_u32x4_extract_lane(q, 0);
                    d[1] = (uint8_t)wasm_u32x4_extract_lane(q, 1);
                    d[2] = (uint8_t)wasm_u32x4_extract_lane(q, 2);
                } else {
                    const v128_t s = wasm_i16x8_add(top, bot);
                    const uint32_t sr = (uint32_t)wasm_u16x8_extract_lane(s, 0) + (uint32_t)wasm_u16x8_extract_lane(s, 4);
                    const uint32_t sg = (uint32_t)wasm_u16x8_extract_lane(s, 1) + (uint32_t)wasm_u16x8_extract_lane(s, 5);
                    const uint32_t sb = (uint32_t)wasm_u16x8_extract_lane(s, 2) + (uint32_t)wasm_u16x8_extract_lane(s, 6);
                    d[0] = (uint8_t)(sr >> 2);
                    d[1] = (uint8_t)(sg >> 2);
                    d[2] = (uint8_t)(sb >> 2);
                }
                d[3] = (uint8_t)(sumA >> 2);
#else
                const uint8_t* p01 = p00 + 4u;
                const uint8_t* p11 = p10 + 4u;
                const uint32_t a0 = p00[3], a1 = p01[3], a2 = p10[3], a3 = p11[3];
                const uint32_t sumA = a0 + a1 + a2 + a3;
                uint8_t* d = drow + (size_t)x * 4u;
                if (sumA > 0u) {
                    const uint32_t sr = (uint32_t)p00[0] * a0 + (uint32_t)p01[0] * a1 + (uint32_t)p10[0] * a2 + (uint32_t)p11[0] * a3;
                    const uint32_t sg = (uint32_t)p00[1] * a0 + (uint32_t)p01[1] * a1 + (uint32_t)p10[1] * a2 + (uint32_t)p11[1] * a3;
                    const uint32_t sb = (uint32_t)p00[2] * a0 + (uint32_t)p01[2] * a1 + (uint32_t)p10[2] * a2 + (uint32_t)p11[2] * a3;
                    d[0] = (uint8_t)(sr / sumA);
                    d[1] = (uint8_t)(sg / sumA);
                    d[2] = (uint8_t)(sb / sumA);
                } else {
                    d[0] = (uint8_t)(((uint32_t)p00[0] + p01[0] + p10[0] + p11[0]) >> 2);
                    d[1] = (uint8_t)(((uint32_t)p00[1] + p01[1] + p10[1] + p11[1]) >> 2);
                    d[2] = (uint8_t)(((uint32_t)p00[2] + p01[2] + p10[2] + p11[2]) >> 2);
                }
                d[3] = (uint8_t)(sumA >> 2);
#endif
            }
        }
        return;
    }

    /* 1D / 1x1 edge path (w == 1 or h == 1) */
    for (uint32_t y = 0; y < dh; ++y) {
        const uint32_t y0 = (y * 2u < h) ? (y * 2u) : (h - 1u);
        const uint32_t y1 = (y * 2u + 1u < h) ? (y * 2u + 1u) : (h - 1u);
        for (uint32_t x = 0; x < dw; ++x) {
            const uint32_t x0 = (x * 2u < w) ? (x * 2u) : (w - 1u);
            const uint32_t x1 = (x * 2u + 1u < w) ? (x * 2u + 1u) : (w - 1u);
            const uint8_t* p00 = src + ((size_t)y0 * w + x0) * 4u;
            const uint8_t* p01 = src + ((size_t)y0 * w + x1) * 4u;
            const uint8_t* p10 = src + ((size_t)y1 * w + x0) * 4u;
            const uint8_t* p11 = src + ((size_t)y1 * w + x1) * 4u;
            const uint32_t a0 = p00[3], a1 = p01[3], a2 = p10[3], a3 = p11[3];
            const uint32_t sumA = a0 + a1 + a2 + a3;
            uint8_t* d = dst + ((size_t)y * dw + x) * 4u;
            if (sumA > 0u) {
                const uint32_t sr = (uint32_t)p00[0] * a0 + (uint32_t)p01[0] * a1 + (uint32_t)p10[0] * a2 + (uint32_t)p11[0] * a3;
                const uint32_t sg = (uint32_t)p00[1] * a0 + (uint32_t)p01[1] * a1 + (uint32_t)p10[1] * a2 + (uint32_t)p11[1] * a3;
                const uint32_t sb = (uint32_t)p00[2] * a0 + (uint32_t)p01[2] * a1 + (uint32_t)p10[2] * a2 + (uint32_t)p11[2] * a3;
                d[0] = (uint8_t)(sr / sumA);
                d[1] = (uint8_t)(sg / sumA);
                d[2] = (uint8_t)(sb / sumA);
            } else {
                d[0] = (uint8_t)(((uint32_t)p00[0] + p01[0] + p10[0] + p11[0]) >> 2);
                d[1] = (uint8_t)(((uint32_t)p00[1] + p01[1] + p10[1] + p11[1]) >> 2);
                d[2] = (uint8_t)(((uint32_t)p00[2] + p01[2] + p10[2] + p11[2]) >> 2);
            }
            d[3] = (uint8_t)(sumA >> 2);
        }
    }
}

FFR_EXPORT void ffr_tex_mip_box_u8(const uint8_t* src, uint32_t w, uint32_t h, uint8_t* dst) {
    if (!src || !dst || w == 0u || h == 0u) return;

    const uint32_t dw = (w > 1u) ? (w >> 1) : 1u;
    const uint32_t dh = (h > 1u) ? (h >> 1) : 1u;
    const uint32_t srcStride = w * 4u;
    const uint32_t dstStride = dw * 4u;

    if (w >= 2u && h >= 2u) {
        for (uint32_t y = 0; y < dh; ++y) {
            const uint8_t* r0 = src + (size_t)(y * 2u) * srcStride;
            const uint8_t* r1 = r0 + srcStride;
            uint8_t* drow = dst + (size_t)y * dstStride;
            uint32_t x = 0u;
#if FFR_HAS_WASM_SIMD
            /* 4 output RGBA pixels (16 input pixels across 2 rows) per iteration */
            for (; x + 4u <= dw; x += 4u) {
                const uint8_t* s0 = r0 + (size_t)(x * 2u) * 4u;
                const uint8_t* s1 = r1 + (size_t)(x * 2u) * 4u;

                const v128_t a0 = wasm_v128_load(s0 + 0);
                const v128_t b0 = wasm_v128_load(s1 + 0);
                const v128_t v01 = wasm_i16x8_add(wasm_u16x8_extend_low_u8x16(a0),
                                                  wasm_u16x8_extend_low_u8x16(b0));
                const v128_t v23 = wasm_i16x8_add(wasm_u16x8_extend_high_u8x16(a0),
                                                  wasm_u16x8_extend_high_u8x16(b0));
                const v128_t sum01 = wasm_u16x8_shr(
                    wasm_i16x8_add(wasm_i64x2_shuffle(v01, v23, 0, 2),
                                   wasm_i64x2_shuffle(v01, v23, 1, 3)), 2);

                const v128_t a1 = wasm_v128_load(s0 + 16);
                const v128_t b1 = wasm_v128_load(s1 + 16);
                const v128_t v45 = wasm_i16x8_add(wasm_u16x8_extend_low_u8x16(a1),
                                                  wasm_u16x8_extend_low_u8x16(b1));
                const v128_t v67 = wasm_i16x8_add(wasm_u16x8_extend_high_u8x16(a1),
                                                  wasm_u16x8_extend_high_u8x16(b1));
                const v128_t sum23 = wasm_u16x8_shr(
                    wasm_i16x8_add(wasm_i64x2_shuffle(v45, v67, 0, 2),
                                   wasm_i64x2_shuffle(v45, v67, 1, 3)), 2);

                wasm_v128_store(drow + (size_t)x * 4u, wasm_u8x16_narrow_i16x8(sum01, sum23));
            }
#endif
            for (; x < dw; ++x) {
                const uint8_t* p00 = r0 + (size_t)(x * 2u) * 4u;
                const uint8_t* p01 = p00 + 4u;
                const uint8_t* p10 = r1 + (size_t)(x * 2u) * 4u;
                const uint8_t* p11 = p10 + 4u;
                uint8_t* d = drow + (size_t)x * 4u;
                d[0] = (uint8_t)(((uint32_t)p00[0] + p01[0] + p10[0] + p11[0]) >> 2);
                d[1] = (uint8_t)(((uint32_t)p00[1] + p01[1] + p10[1] + p11[1]) >> 2);
                d[2] = (uint8_t)(((uint32_t)p00[2] + p01[2] + p10[2] + p11[2]) >> 2);
                d[3] = (uint8_t)(((uint32_t)p00[3] + p01[3] + p10[3] + p11[3]) >> 2);
            }
        }
        return;
    }

    /* 1D / 1x1 edge path */
    for (uint32_t y = 0; y < dh; ++y) {
        const uint32_t y0 = (y * 2u < h) ? (y * 2u) : (h - 1u);
        const uint32_t y1 = (y * 2u + 1u < h) ? (y * 2u + 1u) : (h - 1u);
        for (uint32_t x = 0; x < dw; ++x) {
            const uint32_t x0 = (x * 2u < w) ? (x * 2u) : (w - 1u);
            const uint32_t x1 = (x * 2u + 1u < w) ? (x * 2u + 1u) : (w - 1u);
            const uint8_t* p00 = src + ((size_t)y0 * w + x0) * 4u;
            const uint8_t* p01 = src + ((size_t)y0 * w + x1) * 4u;
            const uint8_t* p10 = src + ((size_t)y1 * w + x0) * 4u;
            const uint8_t* p11 = src + ((size_t)y1 * w + x1) * 4u;
            uint8_t* d = dst + ((size_t)y * dw + x) * 4u;
            d[0] = (uint8_t)(((uint32_t)p00[0] + p01[0] + p10[0] + p11[0]) >> 2);
            d[1] = (uint8_t)(((uint32_t)p00[1] + p01[1] + p10[1] + p11[1]) >> 2);
            d[2] = (uint8_t)(((uint32_t)p00[2] + p01[2] + p10[2] + p11[2]) >> 2);
            d[3] = (uint8_t)(((uint32_t)p00[3] + p01[3] + p10[3] + p11[3]) >> 2);
        }
    }
}

FFR_EXPORT void ffr_tex_pack16(const uint8_t* rgba, uint32_t pixelCount,
                               uint32_t opaque5551, uint16_t* dst16) {
    if (!rgba || !dst16 || pixelCount == 0u) return;

    uint32_t i = 0u;
    if (opaque5551 != 0u) {
#if FFR_HAS_WASM_SIMD
        const v128_t mR = wasm_u32x4_splat(0x000000F8u);
        const v128_t mG = wasm_u32x4_splat(0x0000F800u);
        const v128_t mB = wasm_u32x4_splat(0x00F80000u);
        for (; i + 8u <= pixelCount; i += 8u) {
            const v128_t v0 = wasm_v128_load(rgba + (size_t)i * 4u);
            const v128_t v1 = wasm_v128_load(rgba + (size_t)(i + 4u) * 4u);
            const v128_t p0 = wasm_v128_or(
                wasm_v128_or(wasm_i32x4_shl(wasm_v128_and(v0, mR), 8),
                             wasm_u32x4_shr(wasm_v128_and(v0, mG), 5)),
                wasm_v128_or(wasm_u32x4_shr(wasm_v128_and(v0, mB), 18),
                             wasm_u32x4_shr(v0, 31)));
            const v128_t p1 = wasm_v128_or(
                wasm_v128_or(wasm_i32x4_shl(wasm_v128_and(v1, mR), 8),
                             wasm_u32x4_shr(wasm_v128_and(v1, mG), 5)),
                wasm_v128_or(wasm_u32x4_shr(wasm_v128_and(v1, mB), 18),
                             wasm_u32x4_shr(v1, 31)));
            wasm_v128_store(dst16 + i, wasm_i16x8_shuffle(p0, p1, 0, 2, 4, 6, 8, 10, 12, 14));
        }
#endif
        for (; i < pixelCount; ++i) {
            const uint8_t* p = rgba + (size_t)i * 4u;
            dst16[i] = (uint16_t)((((uint32_t)p[0] >> 3) << 11)
                                | (((uint32_t)p[1] >> 3) << 6)
                                | (((uint32_t)p[2] >> 3) << 1)
                                | (p[3] >= 128u ? 1u : 0u));
        }
    } else {
#if FFR_HAS_WASM_SIMD
        const v128_t mR = wasm_u32x4_splat(0x000000F0u);
        const v128_t mG = wasm_u32x4_splat(0x0000F000u);
        const v128_t mB = wasm_u32x4_splat(0x00F00000u);
        for (; i + 8u <= pixelCount; i += 8u) {
            const v128_t v0 = wasm_v128_load(rgba + (size_t)i * 4u);
            const v128_t v1 = wasm_v128_load(rgba + (size_t)(i + 4u) * 4u);
            const v128_t p0 = wasm_v128_or(
                wasm_v128_or(wasm_i32x4_shl(wasm_v128_and(v0, mR), 8),
                             wasm_u32x4_shr(wasm_v128_and(v0, mG), 4)),
                wasm_v128_or(wasm_u32x4_shr(wasm_v128_and(v0, mB), 16),
                             wasm_u32x4_shr(v0, 28)));
            const v128_t p1 = wasm_v128_or(
                wasm_v128_or(wasm_i32x4_shl(wasm_v128_and(v1, mR), 8),
                             wasm_u32x4_shr(wasm_v128_and(v1, mG), 4)),
                wasm_v128_or(wasm_u32x4_shr(wasm_v128_and(v1, mB), 16),
                             wasm_u32x4_shr(v1, 28)));
            wasm_v128_store(dst16 + i, wasm_i16x8_shuffle(p0, p1, 0, 2, 4, 6, 8, 10, 12, 14));
        }
#endif
        for (; i < pixelCount; ++i) {
            const uint8_t* p = rgba + (size_t)i * 4u;
            dst16[i] = (uint16_t)((((uint32_t)p[0] >> 4) << 12)
                                | (((uint32_t)p[1] >> 4) << 8)
                                | (((uint32_t)p[2] >> 4) << 4)
                                | ((uint32_t)p[3] >> 4));
        }
    }
}

/* Exact 2-pass Felzenszwalb-Huttenlocher O(W*H) 1D parabolic lower-envelope EDT for crisp GPU SDF glyphs */
static constexpr uint32_t kSdfMaxDim    = 1024u;
static constexpr uint32_t kSdfMaxPixels = 1024u * 192u;
static constexpr float    kSdfInf       = 1e12f;

static float    g_sdfOutD[kSdfMaxPixels];
static float    g_sdfInD[kSdfMaxPixels];
static float    g_sdfF[kSdfMaxDim];
static float    g_sdfZ[kSdfMaxDim + 1u];
static int32_t  g_sdfV[kSdfMaxDim];

static void edt_1d(const float* f, uint32_t n, float* dst, uint32_t dstStride) {
    int32_t k = 0;
    g_sdfV[0] = 0;
    g_sdfZ[0] = -kSdfInf;
    g_sdfZ[1] =  kSdfInf;
    for (uint32_t q = 1u; q < n; ++q) {
        const float fq = f[q];
        const float qf = (float)q;
        float s = 0.0f;
        while (true) {
            const int32_t vk = g_sdfV[k];
            const float vkf = (float)vk;
            s = ((fq + qf * qf) - (f[vk] + vkf * vkf)) / (2.0f * (qf - vkf));
            if (s <= g_sdfZ[k]) {
                --k;
                if (k < 0) { k = 0; break; }
            } else {
                break;
            }
        }
        ++k;
        g_sdfV[k] = (int32_t)q;
        g_sdfZ[k] = s;
        g_sdfZ[k + 1] = kSdfInf;
    }
    k = 0;
    for (uint32_t q = 0u; q < n; ++q) {
        const float qf = (float)q;
        while (g_sdfZ[k + 1] < qf) ++k;
        const float d = qf - (float)g_sdfV[k];
        dst[(size_t)q * dstStride] = d * d + f[g_sdfV[k]];
    }
}

static void edt_2d(float* grid, uint32_t w, uint32_t h) {
    for (uint32_t x = 0u; x < w; ++x) {
        for (uint32_t y = 0u; y < h; ++y) g_sdfF[y] = grid[(size_t)y * w + x];
        edt_1d(g_sdfF, h, grid + x, w);
    }
    for (uint32_t y = 0u; y < h; ++y) {
        float* row = grid + (size_t)y * w;
        for (uint32_t x = 0u; x < w; ++x) g_sdfF[x] = row[x];
        edt_1d(g_sdfF, w, row, 1u);
    }
}

FFR_EXPORT int32_t ffr_tex_alpha_to_sdf(const uint8_t* srcRgba, uint32_t w, uint32_t h,
                                        float spreadPx, uint8_t* dstRgba) {
    if (!srcRgba || !dstRgba || w == 0u || h == 0u) return 0;
    if (w > kSdfMaxDim || h > kSdfMaxDim || (uint64_t)w * (uint64_t)h > (uint64_t)kSdfMaxPixels) return 0;
    const uint32_t n = w * h;
    const float spread = (spreadPx > 0.5f) ? spreadPx : 6.0f;
    const float invSpread = 0.5f / spread;

    for (uint32_t i = 0u; i < n; ++i) {
        const float a = (float)srcRgba[(size_t)i * 4u + 3u] * (1.0f / 255.0f);
        if (a >= 1.0f) {
            g_sdfOutD[i] = 0.0f;
            g_sdfInD[i]  = kSdfInf;
        } else if (a <= 0.0f) {
            g_sdfOutD[i] = kSdfInf;
            g_sdfInD[i]  = 0.0f;
        } else {
            /* Subpixel antialiased edge offset for smooth vector-grade SDF contours */
            const float dOut = (a < 0.5f) ? (0.5f - a) : 0.0f;
            const float dIn  = (a > 0.5f) ? (a - 0.5f) : 0.0f;
            g_sdfOutD[i] = (a < 0.5f) ? (dOut * dOut) : 0.0f;
            g_sdfInD[i]  = (a > 0.5f) ? (dIn * dIn)   : 0.0f;
        }
    }

    edt_2d(g_sdfOutD, w, h);
    edt_2d(g_sdfInD, w, h);

    for (uint32_t i = 0u; i < n; ++i) {
        const float dOut = (g_sdfOutD[i] < kSdfInf * 0.5f) ? ffr_sqrtf(g_sdfOutD[i]) : spread;
        const float dIn  = (g_sdfInD[i]  < kSdfInf * 0.5f) ? ffr_sqrtf(g_sdfInD[i])  : spread;
        const float signedDist = dIn - dOut; /* > 0 inside glyph, < 0 outside glyph */
        float norm = 0.5f + signedDist * invSpread;
        if (norm < 0.0f) norm = 0.0f;
        if (norm > 1.0f) norm = 1.0f;
        const uint8_t v = (uint8_t)(norm * 255.0f + 0.5f);
        uint8_t* p = dstRgba + (size_t)i * 4u;
        p[0] = v;
        p[1] = v;
        p[2] = v;
        p[3] = 255u;
    }
    return 1;
}

} // extern "C"

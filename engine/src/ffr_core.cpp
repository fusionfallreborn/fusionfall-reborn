/*
 * FusionFall Reborn Open-Source Hybrid Engine - Core Lifecycle, 16 MiB Arena & Telemetry
 */

#include "../include/ffr_engine.h"

#if defined(__wasm_simd128__) || defined(__SSE2__)
#define FFR_SIMD_COMPILED 1u
#else
#define FFR_SIMD_COMPILED 0u
#endif

FfrStats g_ffrStats = {};

namespace {

alignas(16) static uint8_t g_scratch[FFR_SCRATCH_BYTES];
static uint32_t g_scratchCursor = 0u;

static constexpr uint32_t kFrameHistSize = 120u;
static float    g_frameHist[kFrameHistSize];
static uint32_t g_frameHistPos   = 0u;
static uint32_t g_frameHistCount = 0u;
static double   g_lastFrameMs    = 0.0;

static void compute_frame_stats(float dtMs) {
    g_frameHist[g_frameHistPos] = dtMs;
    g_frameHistPos = (g_frameHistPos + 1u) % kFrameHistSize;
    if (g_frameHistCount < kFrameHistSize) g_frameHistCount += 1u;

    float sum = 0.0f;
    float mx  = 0.0f;
    float sorted[kFrameHistSize];
    for (uint32_t i = 0; i < g_frameHistCount; ++i) {
        const float v = g_frameHist[i];
        sorted[i] = v;
        sum += v;
        if (v > mx) mx = v;
    }

    for (uint32_t i = 1; i < g_frameHistCount; ++i) {
        const float key = sorted[i];
        int32_t j = (int32_t)i - 1;
        while (j >= 0 && sorted[j] > key) {
            sorted[j + 1] = sorted[j];
            --j;
        }
        sorted[j + 1] = key;
    }

    const float avg = sum / (float)g_frameHistCount;
    const uint32_t p95Idx = (g_frameHistCount > 1u) ? ((g_frameHistCount * 95u) / 100u) : 0u;
    const uint32_t p99Idx = (g_frameHistCount > 1u) ? ((g_frameHistCount * 99u) / 100u) : 0u;
    const float p99Ms = sorted[p99Idx < g_frameHistCount ? p99Idx : (g_frameHistCount - 1u)];
    g_ffrStats.frameMsAvg = avg;
    g_ffrStats.frameMsP95 = sorted[p95Idx < g_frameHistCount ? p95Idx : (g_frameHistCount - 1u)];
    g_ffrStats.frameMsMax = mx;
    g_ffrStats.fpsSmooth  = (avg > 0.01f) ? (1000.0f / avg) : 0.0f;
    g_ffrStats.frameMsP99 = p99Ms;
    g_ffrStats.fps1PctLow = (p99Ms > 0.01f) ? (1000.0f / p99Ms) : 0.0f;
    if (dtMs >= 20.0f) g_ffrStats.hitches20ms += 1u;
    if (dtMs >= 33.333f) g_ffrStats.hitches33ms += 1u;
    if (dtMs >= 50.0f) g_ffrStats.hitches50ms += 1u;
}

} // namespace

extern "C" {

FFR_EXPORT uint32_t ffr_version(void) {
    return ((uint32_t)FFR_ENGINE_VERSION_MAJOR << 16)
         | ((uint32_t)FFR_ENGINE_VERSION_MINOR << 8)
         |  (uint32_t)FFR_ENGINE_VERSION_PATCH;
}

FFR_EXPORT uint32_t ffr_init(void) {
    ffr_memset(&g_ffrStats, 0, sizeof(g_ffrStats));
    g_ffrStats.versionPacked = ffr_version();
    g_ffrStats.simdEnabled   = FFR_SIMD_COMPILED;
    g_scratchCursor          = 0u;
    g_frameHistPos           = 0u;
    g_frameHistCount         = 0u;
    g_lastFrameMs            = 0.0;
    ffr_coll_reset();
    ffr_winter_init(31209u);
    return g_ffrStats.versionPacked;
}

FFR_EXPORT void ffr_frame_begin(double nowMs) {
    if (g_lastFrameMs > 0.0 && nowMs > g_lastFrameMs) {
        const double rawDt = nowMs - g_lastFrameMs;
        if (rawDt > 0.1 && rawDt < 500.0) {
            compute_frame_stats((float)rawDt);
        }
    }
    g_lastFrameMs = nowMs;
    g_ffrStats.frameIndex          += 1u;
    g_ffrStats.skinBonesLastFrame   = 0u;
    g_ffrStats.cullTestsLastFrame   = 0u;
    g_ffrStats.cullVisibleLastFrame = 0u;
    g_ffrStats.rayTrisLastFrame     = 0u;
    g_ffrStats.cuffSolvesLastFrame  = 0u;
    g_ffrStats.iceQueriesLastFrame  = 0u;
    g_ffrStats.bulkCopiesLastFrame  = 0u;
    g_ffrStats.hairStepsLastFrame   = 0u;
    g_scratchCursor                 = 0u;
}

FFR_EXPORT void ffr_frame_end(double /*nowMs*/) {}

FFR_EXPORT FfrStats* ffr_stats_ptr(void) { return &g_ffrStats; }
FFR_EXPORT uint8_t*  ffr_scratch_ptr(void) { return g_scratch; }
FFR_EXPORT uint32_t  ffr_scratch_size(void) { return FFR_SCRATCH_BYTES; }

FFR_EXPORT uint32_t ffr_scratch_alloc(uint32_t bytes, uint32_t align) {
    const uint32_t a = (align >= 4u) ? align : 16u;
    const uint32_t aligned = (g_scratchCursor + (a - 1u)) & ~(a - 1u);
    if (aligned + bytes > FFR_SCRATCH_BYTES) return 0u;
    g_scratchCursor = aligned + bytes;
    return (uint32_t)(uintptr_t)(g_scratch + aligned);
}

FFR_EXPORT void ffr_scratch_reset(void) {
    g_scratchCursor = 0u;
}

FFR_EXPORT uint32_t ffr_copy_bulk_spans(uint8_t* dst, uint32_t dstLen,
                                        const uint8_t* src, uint32_t srcLen,
                                        const FfrBulkSpan* spans, uint32_t spanCount) {
    if (!dst || !src || !spans) return 0u;
    uint32_t copied = 0u;
    for (uint32_t i = 0; i < spanCount; ++i) {
        const FfrBulkSpan& s = spans[i];
        if (s.byteLength == 0u) continue;
        if (s.dstOffset > dstLen || s.byteLength > dstLen - s.dstOffset) return 0u;
        if (s.srcOffset > srcLen || s.byteLength > srcLen - s.srcOffset) return 0u;
        ffr_memcpy(dst + s.dstOffset, src + s.srcOffset, s.byteLength);
        copied += s.byteLength;
    }
    g_ffrStats.bulkCopiesLastFrame += spanCount;
    return copied;
}

FFR_EXPORT uint64_t ffr_blob_hash64(const uint8_t* pathBytes, uint32_t pathLen) {
    uint64_t h = 14695981039346656037ull;
    if (!pathBytes) return h;
    for (uint32_t i = 0u; i < pathLen; ++i) {
        uint8_t c = pathBytes[i];
        if (c == '\\') c = '/';
        if (c >= 'A' && c <= 'Z') c = (uint8_t)(c + 32u);
        h ^= (uint64_t)c;
        h *= 1099511628211ull;
    }
    return h;
}

FFR_EXPORT int32_t ffr_blob_lookup(const uint8_t* dirEntries16, uint32_t entryCount,
                                   const uint8_t* pathBytes, uint32_t pathLen) {
    if (!dirEntries16 || !pathBytes || entryCount == 0u || pathLen == 0u) return -1;
    const uint64_t target = ffr_blob_hash64(pathBytes, pathLen);
    uint32_t lo = 0u;
    uint32_t hi = entryCount;
    while (lo < hi) {
        const uint32_t mid = lo + ((hi - lo) >> 1);
        const uint8_t* rec = dirEntries16 + (size_t)mid * 16u;
        uint64_t key = 0ull;
        ffr_memcpy(&key, rec, 8u);
        if (key < target) lo = mid + 1u;
        else hi = mid;
    }
    if (lo < entryCount) {
        uint64_t key = 0ull;
        ffr_memcpy(&key, dirEntries16 + (size_t)lo * 16u, 8u);
        if (key == target) return (int32_t)lo;
    }
    return -1;
}

} // extern "C"

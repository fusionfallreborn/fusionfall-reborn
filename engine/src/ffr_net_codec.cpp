/*
 * FusionFall Reborn Open-Source Hybrid Engine - Binary Packet Crypto & Framer
 *
 * Clean-room freestanding C++20 SIMD128 packet codec matching reborn-client.js:
 *   1. Exact 64-bit handshake key derivation (createNewKey, createFEKey, splitmix64)
 *      and 32-bit attestation token (attestToken) with zero JS BigInt overhead
 *   2. Byte-exact packet encrypt/decrypt (xorData vectorized with WASM v128_xor +
 *      byteChangeA)
 *   3. Zero-allocation 2-channel static ring-buffer packet framer (Login ch=0,
 *      Shard ch=1), each with a 512 KiB linear ring buffer + 64 KiB output slot
 */

#include "../include/ffr_engine.h"
#include <stdint.h>
#include <stddef.h>

#if defined(__wasm_simd128__)
#include <wasm_simd128.h>
#endif

namespace {

/* "Fs9!xQ2m" packed as little-endian uint64_t (matches lle / hle(lle) in reborn-client.js) */
static constexpr uint64_t kDefaultKey = 0x6D32517821397346ULL;

/* Handshake epoch XOR constant (matches cle() in reborn-client.js) */
static constexpr uint64_t kHandshakeEpoch =
    (0x48CBCDD874CD3ACBULL ^ 0x8B6848DC4DCC8EE9ULL) ^ 0x481A0AD057D02E0DULL;

/* Exact splitmix64 mixer (matches ule() in reborn-client.js) */
static constexpr uint64_t splitmix64_const(uint64_t x) {
    x += 0x9E3779B97F4A7C15ULL;
    x = (x ^ (x >> 30)) * 0xBF58476D1CE4E5B9ULL;
    x = (x ^ (x >> 27)) * 0x94D049BB133111EBULL;
    return x ^ (x >> 31);
}

/* Compile-time derived handshake secrets XE(0..6) */
static constexpr uint64_t derive_secret(uint32_t idx) {
    return splitmix64_const(kHandshakeEpoch + (uint64_t)(idx + 1u) * 0x9E3779B97F4A7C15ULL);
}

static constexpr uint64_t kSecret0 = derive_secret(0u);
static constexpr uint64_t kSecret1 = derive_secret(1u);
static constexpr uint64_t kSecret2 = derive_secret(2u);
static constexpr uint64_t kSecret3 = derive_secret(3u);
static constexpr uint64_t kSecret4 = derive_secret(4u);
static constexpr uint64_t kSecret5 = derive_secret(5u);
static constexpr uint64_t kSecret6 = derive_secret(6u);

/* Packet crypto constants (Net = 8, matches $St / tCt / eCt) */
static constexpr uint32_t kKeyBytes = 8u;

static inline uint32_t er_size_for(uint32_t len) {
    /* eCt(len): (len % (floor(8/2) + 1)) * 2 + 8 -> {8, 10, 12, 14, 16} */
    return (len % 5u) * 2u + kKeyBytes;
}

static inline void u64_to_bytes_le(uint64_t key, uint8_t out[8]) {
    out[0] = (uint8_t)(key & 0xFFULL);
    out[1] = (uint8_t)((key >> 8) & 0xFFULL);
    out[2] = (uint8_t)((key >> 16) & 0xFFULL);
    out[3] = (uint8_t)((key >> 24) & 0xFFULL);
    out[4] = (uint8_t)((key >> 32) & 0xFFULL);
    out[5] = (uint8_t)((key >> 40) & 0xFFULL);
    out[6] = (uint8_t)((key >> 48) & 0xFFULL);
    out[7] = (uint8_t)((key >> 56) & 0xFFULL);
}

static inline uint32_t read_u32_le(const uint8_t* p) {
    return ((uint32_t)p[0])
         | ((uint32_t)p[1] << 8)
         | ((uint32_t)p[2] << 16)
         | ((uint32_t)p[3] << 24);
}

/* Vectorized repeating 8-byte key XOR (exact match to $St / xorData) */
static inline void xor_data_simd(uint8_t* data, uint32_t len, uint64_t key) {
    uint8_t keyBytes[8];
    u64_to_bytes_le(key, keyBytes);

    uint32_t i = 0u;

#if defined(__wasm_simd128__)
    /* Both 64-bit lanes hold identical little-endian keyBytes[0..7] */
    const v128_t keyVec = wasm_i64x2_splat((int64_t)key);
    while (len - i >= 16u) {
        const v128_t chunk = wasm_v128_load(data + i);
        wasm_v128_store(data + i, wasm_v128_xor(chunk, keyVec));
        i += 16u;
    }
#endif

    /* 8-byte aligned-safe word pass (key bytes already LE on wasm32/x86_64) */
    uint64_t keyWord = 0ULL;
    ffr_memcpy(&keyWord, keyBytes, 8u);
    while (len - i >= 8u) {
        uint64_t w = 0ULL;
        ffr_memcpy(&w, data + i, 8u);
        w ^= keyWord;
        ffr_memcpy(data + i, &w, 8u);
        i += 8u;
    }

    /* Scalar tail (0..7 remaining bytes) */
    while (i < len) {
        data[i] ^= keyBytes[i & 7u];
        ++i;
    }
}

/* Symmetric byte-swap permutation (exact match to tCt / byteChangeA) */
static inline void byte_change_a(uint32_t erSize, uint8_t* data, uint32_t len) {
    const uint32_t half = erSize >> 1;
    uint32_t n = 0u;
    uint32_t s = 0u;
    while (len >= erSize && n <= len - erSize) {
        const uint32_t o = n + s;
        const uint32_t a = n + (erSize - 1u - s);
        const uint8_t tmp = data[o];
        data[o] = data[a];
        data[a] = tmp;
        n += erSize;
        ++s;
        if (s > half) {
            s = 0u;
        }
    }
}

/* Static 2-channel zero-allocation packet framer (Login ch=0, Shard ch=1) */
static constexpr uint32_t kNumChannels    = 2u;
static constexpr uint32_t kRingSize       = 512u * 1024u; /* 512 KiB power-of-2 ring */
static constexpr uint32_t kRingMask       = kRingSize - 1u;
static constexpr uint32_t kOutSlotBytes   = 64u * 1024u;  /* 64 KiB output payload slot */
static constexpr uint32_t kMaxFrameBytes  = 8192u;        /* Exact Oet PacketReader frame limit */
static constexpr uint32_t kOutHeaderOff   = 12u;          /* Places decrypted payload at 16-byte aligned offset 16 */
static constexpr uint32_t kOutPayloadOff  = 16u;

struct FfrRxChannel {
    uint32_t head;
    uint32_t count;
    uint32_t pad0;
    uint32_t pad1;
    alignas(16) uint8_t ring[kRingSize];
    alignas(16) uint8_t outBuf[kOutSlotBytes + kOutPayloadOff];
};

static FfrRxChannel g_rxChannels[kNumChannels];
static uint32_t     g_packetsDecoded = 0u;

} // namespace

extern "C" {

/* ============================================================================
 * 1. Exact 64-bit Key Derivation & Attestation
 * ============================================================================ */

FFR_EXPORT uint64_t ffr_net_default_key(void) {
    return kDefaultKey;
}

FFR_EXPORT uint64_t ffr_net_splitmix64(uint64_t x) {
    return splitmix64_const(x);
}

FFR_EXPORT uint64_t ffr_net_create_key(uint64_t timeVal, int32_t iv1, int32_t iv2) {
    const uint64_t n = (uint64_t)(int64_t)iv1 + 1ULL;
    const uint64_t s = (uint64_t)(int64_t)iv2 + 1ULL;
    uint64_t r = kDefaultKey * ((timeVal * n) * s);
    r ^= kSecret0;
    r *= (kSecret1 | 1ULL);
    r ^= (r >> 31);
    r += kSecret2;
    return r;
}

FFR_EXPORT uint64_t ffr_net_create_fe_key(uint64_t eKey, int32_t iv1, int32_t iv2) {
    const uint64_t base = (eKey != 0ULL) ? eKey : kDefaultKey;
    return ffr_net_create_key(base, iv1, iv2);
}

FFR_EXPORT uint32_t ffr_net_attest_token(uint64_t x) {
    uint64_t t = x ^ kSecret3;
    t *= (kSecret4 | 1ULL);
    t ^= (t >> 32);
    t *= (kSecret5 | 1ULL);
    t ^= (t >> 29);
    t += kSecret6;
    return (uint32_t)((t ^ (t >> 32)) & 0xFFFFFFFFULL);
}

/* ============================================================================
 * 2. Exact SIMD128 Packet Encrypt / Decrypt
 * ============================================================================ */

FFR_EXPORT void ffr_net_encrypt(uint8_t* data, uint32_t len, uint64_t key) {
    if (!data || len == 0u) return;
    const uint32_t erSize = er_size_for(len);
    xor_data_simd(data, len, key);
    byte_change_a(erSize, data, len);
}

FFR_EXPORT void ffr_net_decrypt(uint8_t* data, uint32_t len, uint64_t key) {
    if (!data || len == 0u) return;
    const uint32_t erSize = er_size_for(len);
    byte_change_a(erSize, data, len);
    xor_data_simd(data, len, key);
}

/* ============================================================================
 * 3. Zero-Allocation 2-Channel Ring-Buffer Packet Framer
 * ============================================================================ */

FFR_EXPORT void ffr_net_rx_reset(uint32_t ch) {
    if (ch >= kNumChannels) return;
    g_rxChannels[ch].head  = 0u;
    g_rxChannels[ch].count = 0u;
}

FFR_EXPORT int32_t ffr_net_rx_push(uint32_t ch, const uint8_t* bytes, uint32_t len) {
    if (ch >= kNumChannels) return -1;
    FfrRxChannel& c = g_rxChannels[ch];
    if (len == 0u) return (int32_t)c.count;
    if (!bytes) return -1;
    if (len > kRingSize - c.count) return -1;

    const uint32_t tail  = (c.head + c.count) & kRingMask;
    const uint32_t first = kRingSize - tail;
    if (len <= first) {
        ffr_memcpy(c.ring + tail, bytes, len);
    } else {
        ffr_memcpy(c.ring + tail, bytes, first);
        ffr_memcpy(c.ring, bytes + first, len - first);
    }
    c.count += len;
    return (int32_t)c.count;
}

FFR_EXPORT int32_t ffr_net_rx_next(uint32_t ch, uint64_t key, uint32_t* outPacketId, uint32_t* outPayloadLen) {
    if (ch >= kNumChannels) return -1;
    FfrRxChannel& c = g_rxChannels[ch];
    if (c.count < 4u) return 0;

    /* Peek 4-byte little-endian frame length (handles ring wrap cleanly) */
    uint8_t lenBytes[4];
    lenBytes[0] = c.ring[c.head];
    lenBytes[1] = c.ring[(c.head + 1u) & kRingMask];
    lenBytes[2] = c.ring[(c.head + 2u) & kRingMask];
    lenBytes[3] = c.ring[(c.head + 3u) & kRingMask];
    const uint32_t frameLen = read_u32_le(lenBytes);

    /* Exact PacketReader (Oet) corrupt frame rejection: t < 4 || t > 8192 */
    if (frameLen < 4u || frameLen > kMaxFrameBytes) {
        c.head  = 0u;
        c.count = 0u;
        if (outPacketId)   *outPacketId   = 0u;
        if (outPayloadLen) *outPayloadLen = 0u;
        return -1;
    }

    const uint32_t totalBytes = 4u + frameLen;
    if (c.count < totalBytes) return 0;

    /* Copy encrypted frame into channel output slot so payload lands at aligned offset 16 */
    uint8_t* frameDst = c.outBuf + kOutHeaderOff;
    const uint32_t srcPos = (c.head + 4u) & kRingMask;
    const uint32_t first  = kRingSize - srcPos;
    if (frameLen <= first) {
        ffr_memcpy(frameDst, c.ring + srcPos, frameLen);
    } else {
        ffr_memcpy(frameDst, c.ring + srcPos, first);
        ffr_memcpy(frameDst + first, c.ring, frameLen - first);
    }

    /* Decrypt in-place (byteChangeA + SIMD128 xorData) */
    ffr_net_decrypt(frameDst, frameLen, key);

    const uint32_t packetId   = read_u32_le(frameDst);
    const uint32_t payloadLen = frameLen - 4u;

    /* Advance ring consumer cursor */
    c.head = (c.head + totalBytes) & kRingMask;
    c.count -= totalBytes;
    if (c.count == 0u) {
        c.head = 0u;
    }

    g_packetsDecoded += 1u;
    if (outPacketId)   *outPacketId   = packetId;
    if (outPayloadLen) *outPayloadLen = payloadLen;
    return 1;
}

FFR_EXPORT uint8_t* ffr_net_rx_payload_ptr(uint32_t ch) {
    if (ch >= kNumChannels) return nullptr;
    return g_rxChannels[ch].outBuf + kOutPayloadOff;
}

FFR_EXPORT uint32_t ffr_net_packets_decoded(void) {
    return g_packetsDecoded;
}

} // extern "C"

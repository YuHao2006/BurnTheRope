#pragma once

#include <stdint.h>
#include <string.h>
#if defined(_MSC_VER)
#include <intrin.h>
#endif
#if defined(__SSE2__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2)
#include <emmintrin.h>
#elif defined(__aarch64__) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
#include <arm_neon.h>
#endif

static inline uint16_t btr_ft_read_be16(const unsigned char* data) {
#if defined(_MSC_VER) || (defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__)
    uint16_t value;
    memcpy(&value, data, sizeof(value));
#if defined(_MSC_VER)
    return _byteswap_ushort(value);
#else
    return __builtin_bswap16(value);
#endif
#else
    return (uint16_t)((uint16_t)data[0] << 8 | data[1]);
#endif
}

static inline uint32_t btr_ft_read_be32(const unsigned char* data) {
#if defined(_MSC_VER) || (defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__)
    uint32_t value;
    memcpy(&value, data, sizeof(value));
#if defined(_MSC_VER)
    return _byteswap_ulong(value);
#else
    return __builtin_bswap32(value);
#endif
#else
    return (uint32_t)data[0] << 24 | (uint32_t)data[1] << 16 | (uint32_t)data[2] << 8 | data[3];
#endif
}

#if defined(__SSE2__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2)
static inline __m128i btr_ft_ascii_name_units(__m128i raw) {
    const __m128i value = _mm_or_si128(_mm_srli_epi16(raw, 8), _mm_slli_epi16(raw, 8));
    const __m128i valid = _mm_and_si128(_mm_cmpgt_epi16(value, _mm_set1_epi16(31)),
        _mm_cmpgt_epi16(_mm_set1_epi16(128), value));
    return _mm_or_si128(_mm_and_si128(valid, value), _mm_andnot_si128(valid, _mm_set1_epi16('?')));
}
#elif defined(__aarch64__) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
static inline uint8x8_t btr_ft_ascii_name_units(uint8x16_t raw) {
    const uint16x8_t value = vreinterpretq_u16_u8(vrev16q_u8(raw));
    const uint16x8_t valid = vcleq_u16(vsubq_u16(value, vdupq_n_u16(32)), vdupq_n_u16(95));
    return vmovn_u16(vbslq_u16(valid, value, vdupq_n_u16('?')));
}
#endif

static inline void btr_ft_ascii_name_from_utf16(char* output, const unsigned char* input, unsigned count) {
#if defined(__SSE2__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2)
    while (count >= 16) {
        const __m128i first = btr_ft_ascii_name_units(_mm_loadu_si128((const __m128i*)input));
        const __m128i second = btr_ft_ascii_name_units(_mm_loadu_si128((const __m128i*)(input + 16)));
        _mm_storeu_si128((__m128i*)output, _mm_packus_epi16(first, second));
        count -= 16;
        input += 32;
        output += 16;
    }
#elif defined(__aarch64__) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
    while (count >= 16) {
        vst1q_u8((uint8_t*)output, vcombine_u8(btr_ft_ascii_name_units(vld1q_u8(input)),
            btr_ft_ascii_name_units(vld1q_u8(input + 16))));
        count -= 16;
        input += 32;
        output += 16;
    }
#endif
    for (unsigned i = 0; i < count; ++i) {
        const unsigned code = btr_ft_read_be16(input + 2 * i);
        output[i] = code - 32u <= 95u ? (char)code : '?';
    }
}

static inline unsigned btr_ft_cmap2_max_key(const unsigned char* keys, unsigned* lowBits) {
#if defined(__SSE2__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2)
    const __m128i bias = _mm_set1_epi16(-32768);
    __m128i maximum = bias;
    __m128i combined = _mm_setzero_si128();
    for (unsigned i = 0; i < 512; i += 16) {
        const __m128i raw = _mm_loadu_si128((const __m128i*)(keys + i));
        const __m128i values = _mm_or_si128(_mm_srli_epi16(raw, 8), _mm_slli_epi16(raw, 8));
        maximum = _mm_max_epi16(maximum, _mm_xor_si128(values, bias));
        combined = _mm_or_si128(combined, values);
    }
    maximum = _mm_max_epi16(maximum, _mm_srli_si128(maximum, 8));
    maximum = _mm_max_epi16(maximum, _mm_srli_si128(maximum, 4));
    maximum = _mm_max_epi16(maximum, _mm_srli_si128(maximum, 2));
    combined = _mm_or_si128(combined, _mm_srli_si128(combined, 8));
    combined = _mm_or_si128(combined, _mm_srli_si128(combined, 4));
    combined = _mm_or_si128(combined, _mm_srli_si128(combined, 2));
    *lowBits = (unsigned)_mm_cvtsi128_si32(combined) & 7u;
    return (unsigned)_mm_cvtsi128_si32(_mm_xor_si128(maximum, bias)) & 0xffffu;
#elif defined(__aarch64__) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
    uint16x8_t maximum = vdupq_n_u16(0), combined = maximum;
    for (unsigned i = 0; i < 512; i += 16) {
        const uint16x8_t values = vreinterpretq_u16_u8(vrev16q_u8(vld1q_u8(keys + i)));
        maximum = vmaxq_u16(maximum, values);
        combined = vorrq_u16(combined, values);
    }
    *lowBits = vmaxvq_u16(vandq_u16(combined, vdupq_n_u16(7)));
    return vmaxvq_u16(maximum);
#else
    unsigned maximum = 0, combined = 0;
    for (unsigned i = 0; i < 512; i += 2) {
        const unsigned value = btr_ft_read_be16(keys + i);
        if (value > maximum) maximum = value;
        combined |= value;
    }
    *lowBits = combined & 7u;
    return maximum;
#endif
}

static inline uint32_t btr_ft_highest_bit(uint32_t value) {
#if defined(_MSC_VER)
    unsigned long index;
    return _BitScanReverse(&index, value) ? UINT32_C(1) << index : 0;
#elif defined(__GNUC__) || defined(__clang__)
    return value ? UINT32_C(0x80000000) >> __builtin_clz(value) : 0;
#else
    value |= value >> 1;
    value |= value >> 2;
    value |= value >> 4;
    value |= value >> 8;
    value |= value >> 16;
    return value - (value >> 1);
#endif
}

static uint64_t btr_ft_multiply_words(uint32_t left, uint32_t right) {
    return (uint64_t)left * right;
}

static uint32_t btr_ft_divide_words(uint32_t high, uint32_t low, uint32_t divisor) {
    if (high >= divisor) return UINT32_C(0x7fffffff);
    if (divisor <= UINT32_C(0x80000000)) return (uint32_t)(((uint64_t)high << 32 | low) / divisor);

    // Larger unsigned divisors retain the original 32-bit remainder wraparound.
    uint32_t quotient = 0;
    for (unsigned bit = 0; bit < 32; ++bit) {
        high = (high << 1) | (low >> 31);
        low <<= 1;
        quotient <<= 1;
        if (high >= divisor) {
            high -= divisor;
            quotient |= 1;
        }
    }
    return quotient;
}

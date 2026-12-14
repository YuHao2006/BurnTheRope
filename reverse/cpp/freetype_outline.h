#pragma once

#include <ft2build.h>
#include FT_CONFIG_CONFIG_H
#include FT_FREETYPE_H

#if FT_SIZEOF_LONG == 4 && (defined(__SSE2__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2))
#include <emmintrin.h>

static inline __m128i btr_ft_outline_min(__m128i left, __m128i right)
{
    const __m128i larger = _mm_cmpgt_epi32(left, right);
    return _mm_or_si128(_mm_and_si128(larger, right), _mm_andnot_si128(larger, left));
}

static inline __m128i btr_ft_outline_max(__m128i left, __m128i right)
{
    const __m128i larger = _mm_cmpgt_epi32(left, right);
    return _mm_or_si128(_mm_and_si128(larger, left), _mm_andnot_si128(larger, right));
}

static inline int btr_ft_outline_box(const FT_Outline* outline, FT_BBox* box)
{
    const FT_Vector* const points = outline->points;
    const int count = outline->n_points;
    __m128i low, high;
    int i;

    if (count < 8)
        return 0;

    low = high = _mm_loadu_si128((const __m128i*)points);
    for (i = 2; i + 1 < count; i += 2)
    {
        const __m128i value = _mm_loadu_si128((const __m128i*)(points + i));
        low = btr_ft_outline_min(low, value);
        high = btr_ft_outline_max(high, value);
    }
    if (i < count)
    {
        const __m128i tail = _mm_set_epi32(points[i].y, points[i].x, points[i].y, points[i].x);
        low = btr_ft_outline_min(low, tail);
        high = btr_ft_outline_max(high, tail);
    }
    low = btr_ft_outline_min(low, _mm_shuffle_epi32(low, _MM_SHUFFLE(1, 0, 3, 2)));
    high = btr_ft_outline_max(high, _mm_shuffle_epi32(high, _MM_SHUFFLE(1, 0, 3, 2)));
    _mm_storeu_si128((__m128i*)box, _mm_unpacklo_epi64(low, high));
    return 1;
}

#elif defined(__aarch64__) && FT_SIZEOF_LONG == 8
#include <arm_neon.h>

static inline int btr_ft_outline_box(const FT_Outline* outline, FT_BBox* box)
{
    const FT_Vector* const points = outline->points;
    const int count = outline->n_points;
    int64x2_t low, high;
    int i;

    if (count < 8)
        return 0;

    low = high = vld1q_s64((const int64_t*)points);
    for (i = 1; i < count; ++i)
    {
        const int64x2_t value = vld1q_s64((const int64_t*)(points + i));
        low = vbslq_s64(vcltq_s64(value, low), value, low);
        high = vbslq_s64(vcgtq_s64(value, high), value, high);
    }
    vst1q_s64((int64_t*)&box->xMin, low);
    vst1q_s64((int64_t*)&box->xMax, high);
    return 1;
}

#else
static inline int btr_ft_outline_box(const FT_Outline* outline, FT_BBox* box)
{
    (void)outline;
    (void)box;
    return 0;
}
#endif

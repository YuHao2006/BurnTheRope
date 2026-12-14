#pragma once

#include <limits>

#if defined(__SSE2__) || defined(_M_IX86) || defined(_M_X64)
#include <emmintrin.h>
#endif

namespace btr {

inline int truncateFloatToInt(float value) noexcept {
#if defined(__SSE2__) || defined(_M_IX86) || defined(_M_X64)
    return _mm_cvttss_si32(_mm_set_ss(value));
#else
    constexpr float limit = 2147483648.0f;
    return value >= -limit && value < limit ? static_cast<int>(value) : std::numeric_limits<int>::min();
#endif
}

}

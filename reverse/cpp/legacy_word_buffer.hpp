#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <limits>
#include <new>
#include <stdexcept>
#include <type_traits>

namespace btr {

template<class Word>
struct LegacyWordBuffer {
    static_assert(std::is_pointer_v<Word> ||
        ((std::is_arithmetic_v<Word> || std::is_enum_v<Word>) && (sizeof(Word) == 1 || sizeof(Word) == 4)));
    using Allocate = void* (*)(std::size_t);
    using Release = void (*)(void*) noexcept;

    Word *first = nullptr, *last = nullptr, *capacity = nullptr;

    void destroy(Release release) noexcept {
        if (first) release(first);
    }

    void insert(std::size_t offset, std::size_t count, const Word& value, Allocate allocate, Release release) {
        if (!count) return;
        if (first && count <= static_cast<std::size_t>(capacity - last)) {
            const auto fill = savedValue(value);
            auto* position = first + offset;
            if (position != last) std::memmove(position + count, position, (last - position) * sizeof(Word));
            fillSlots(position, count, fill);
            last += count;
            return;
        }
        const auto size = first ? static_cast<std::size_t>(last - first) : 0;
        constexpr auto stride = std::is_pointer_v<Word> ? 4 : sizeof(Word);
        constexpr std::size_t limit = std::numeric_limits<std::uint32_t>::max() / stride;
        if (count > limit - size) throw std::length_error("vector::_M_fill_insert");
        const auto length = size + std::min(std::max(size, count), limit - size);
        auto* next = static_cast<Word*>(allocate(length * sizeof(Word)));
        if (!next) throw std::bad_alloc();
        fillSlots(next + offset, count, savedValue(value));
        if (offset) std::memcpy(next, first, offset * sizeof(Word));
        if (offset < size) std::memcpy(next + offset + count, first + offset, (size - offset) * sizeof(Word));
        if (first) release(first);
        first = next;
        last = next + size + count;
        capacity = next + length;
    }

    void pushBack(const Word& value, Allocate allocate, Release release) {
        if (last != capacity) {
            if constexpr (std::is_same_v<Word, float>) {
                // The source may be stored in this buffer. Preserve signaling NaNs as well.
                fillSlots(last, 1, savedValue(value));
            } else {
                *last = value;
            }
            ++last;
            return;
        }
        insert(first ? static_cast<std::size_t>(last - first) : 0, 1, value, allocate, release);
    }

private:
    using Fill = std::conditional_t<std::is_same_v<Word, float>, std::uint32_t, Word>;

    static Fill savedValue(const Word& value) noexcept {
        if constexpr (std::is_same_v<Word, float>) {
            Fill bits;
            std::memcpy(&bits, &value, sizeof(bits));
            return bits;
        } else {
            return value;
        }
    }

    static void fillSlots(Word* position, std::size_t count, Fill fill) noexcept {
        if constexpr (std::is_same_v<Word, float>) {
            for (std::size_t index = 0; index < count; ++index) std::memcpy(position + index, &fill, sizeof(fill));
        } else {
            std::fill_n(position, count, fill);
        }
    }
};

}

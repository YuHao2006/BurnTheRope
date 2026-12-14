#include "outline_text.hpp"
#include "level_definition.hpp"
#include "legacy_record_vector.hpp"
#include "legacy_string_range.hpp"
#include "menu_construction.hpp"
#include "texture_image.hpp"
#include "text_line_writer.hpp"

#include <algorithm>
#include <cstddef>
#include <cstring>
#include <limits>
#include <new>
#include <stdexcept>

#if defined(__SSE2__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2)
#include <emmintrin.h>
#elif defined(__ARM_NEON)
#include <arm_neon.h>
#endif

namespace btr {
namespace {

int ceilPixels(int fixed) noexcept {
    return fixed / 64 + (fixed % 64 > 0);
}

int nextOutlineRow(int current, int scaledHeight, float spacing) noexcept {
    return static_cast<int>(static_cast<float>(static_cast<unsigned>(scaledHeight)) * spacing +
        static_cast<float>(current));
}

void measureOutlineCharacter(char32_t character, OutlineGlyphSource& source, bool hasKerning,
        unsigned& previous, int& advance, int& height) {
    const auto index = source.indexOf(character);
    if (hasKerning && previous != 0 && index != 0) advance += source.kerningX26_6(previous, index);
    previous = index;
    LoadedOutlineGlyph glyph;
    int glyphHeight = 0;
    if (source.load(index, OutlineGlyphLoad::Measure, glyph) && source.strokedHeight26_6(glyphHeight)) {
        advance += glyph.advanceX26_6;
        height = std::max(height, glyphHeight);
    }
}

struct PendingOutlineTexture {
    const QuadGlesApi& gl;
    unsigned name = 0;
    ~PendingOutlineTexture() { if (name != 0) gl.deleteTextures(1, &name); }
};

struct OutlineTextPlanes {
    int width = 0, height = 0;
    std::vector<std::uint8_t> fill, stroke;
};

OutlineTextPlanes prepareOutlineTextPlanes(const OutlineTextLayout& layout, const OutlineTextStyle& style) {
    OutlineTextPlanes planes;
    const auto padding = static_cast<std::uint64_t>(static_cast<unsigned>(style.strokePixels)) * 4;
    const auto requestedWidth = static_cast<unsigned>(layout.width) + padding;
    const auto requestedHeight = static_cast<unsigned>(layout.height) + padding + 1;
    constexpr auto maxExtent = std::uint32_t{1} << (std::numeric_limits<int>::digits - 1);
    if (requestedWidth > maxExtent || requestedHeight > maxExtent)
        throw std::length_error("Outline text texture is too large");
    const auto width = textureBackingExtent(static_cast<std::uint32_t>(requestedWidth));
    const auto height = textureBackingExtent(static_cast<std::uint32_t>(requestedHeight));
    if (width != 0 && height > planes.fill.max_size() / width)
        throw std::length_error("Outline text texture is too large");
    planes.width = static_cast<int>(width);
    planes.height = static_cast<int>(height);
    planes.fill.resize(static_cast<std::size_t>(width) * height);
    if (style.drawStroke) planes.stroke.resize(planes.fill.size());
    return planes;
}

std::shared_ptr<TextureImage> uploadOutlineTextPlane(TextureStore& store, PendingOutlineTexture& texture,
        std::vector<std::uint8_t> pixels, int width, int height, bool retainAlpha) {
    uploadAlphaTexture(texture.gl, texture.name, width, height, pixels.data());
    auto image = store.adopt(width, height, texture.name, retainAlpha ? std::move(pixels) : std::vector<std::uint8_t>{});
    texture.name = 0;
    return image;
}

}

int FontFaceMetrics::ascender() const noexcept { return ceilPixels(ascender26_6); }
int FontFaceMetrics::descender() const noexcept { return ceilPixels(descender26_6); }
int FontFaceMetrics::pixels() const noexcept { return ceilPixels(scaledHeight26_6); }
int FontFaceMetrics::height() const noexcept { return ceilPixels(designHeight26_6); }

void compositeGlyphCoverage(GrayGlyphBitmap glyph, TextAlphaPlane plane, int x, int y) noexcept {
    const auto left = std::max<std::int64_t>(0, x), top = std::max<std::int64_t>(0, y);
    const auto right = std::min<std::int64_t>(plane.width, std::int64_t{x} + glyph.width);
    const auto bottom = std::min<std::int64_t>(plane.height, std::int64_t{y} + glyph.height);
    if (left >= right || top >= bottom) return;

    const auto width = static_cast<std::ptrdiff_t>(right - left);
    const auto* src = glyph.data + ((top - y) * glyph.width + left - x);
    auto* dst = plane.data + top * plane.stride + left;
    for (auto row = top; row < bottom; ++row) {
        std::ptrdiff_t column = 0;
#if defined(__SSE2__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2)
        for (; column + 16 <= width; column += 16) {
            auto* output = reinterpret_cast<__m128i*>(dst + column);
            const auto fill = _mm_loadu_si128(reinterpret_cast<const __m128i*>(src + column));
            _mm_storeu_si128(output, _mm_adds_epu8(_mm_loadu_si128(output), fill));
        }
#elif defined(__ARM_NEON)
        for (; column + 16 <= width; column += 16) {
            auto* output = dst + column;
            vst1q_u8(output, vqaddq_u8(vld1q_u8(output), vld1q_u8(src + column)));
        }
#endif
        for (; column < width; ++column)
            dst[column] = static_cast<std::uint8_t>(std::min(255, dst[column] + src[column]));
        if (row + 1 < bottom) {
            src += glyph.width;
            dst += plane.stride;
        }
    }
}

void OutlineTextChunk::writeChar(char32_t character, OutlineGlyphSource& source, bool hasKerning) {
    measureOutlineCharacter(character, source, hasKerning, previousGlyph, advance26_6, height26_6);
    characters.push_back(character);
}

namespace {

constexpr auto legacyTextMaxCapacity = legacyStringMaxCapacity<char32_t>;

bool needsLegacyTextAllocation(const LegacyTextStorage* text, std::uint32_t length) noexcept {
    return text ? length > text->capacity || text->references.load(std::memory_order_relaxed) > 0 : length != 0;
}

std::uintptr_t legacyTextRangeOffset(const LegacyTextStorage* text, const char32_t* source) noexcept {
    return legacyStringCharacterOffset(text->characters(), source);
}

}

LegacyTextStorage* allocateLegacyTextStorage(std::uint32_t capacity, std::uint32_t previousCapacity,
        LegacyTextChunkBuffer::Allocate allocate) {
    constexpr auto pageSize = 4096u;
    if (capacity > legacyTextMaxCapacity) throwLegacyLengthError("basic_string::_S_create");
    if (capacity > previousCapacity) {
        capacity = std::max(capacity, 2 * previousCapacity);
        // The original 32-bit allocator includes an estimated 16-byte overhead.
        const auto adjusted = 4 * capacity + 32;
        if (adjusted > pageSize)
            capacity = std::min(capacity + (pageSize - adjusted % pageSize) / 4, legacyTextMaxCapacity);
    }
    auto* storage = allocate(sizeof(LegacyTextStorage) + (std::size_t(capacity) + 1) * sizeof(char32_t));
    if (!storage) throw std::bad_alloc();
    return new (storage) LegacyTextStorage{0, capacity, 0};
}

const LegacyTextStorage& LegacyTextStorage::emptyRepresentation() noexcept {
    return detail::emptyLegacyStringRepresentation<LegacyTextStorage, char32_t>();
}

void finishLegacyWideRepresentation(LegacyTextStorage& storage, std::uint32_t length,
        const LegacyTextStorage& empty) noexcept {
    if (&storage != &empty) finishLegacyTextStorage(storage, length);
}

void finishLegacyTextStorage(LegacyTextStorage& storage, std::uint32_t length) noexcept {
    storage.setShareable();
    storage.length = length;
    storage.characters()[length] = U'\0';
}

void destroyLegacyTextStorage(LegacyTextStorage* text, LegacyTextChunkBuffer::Release release) noexcept {
    release(text);
}

void disposeLegacyTextStorage(LegacyTextStorage* text, LegacyTextChunkBuffer::Release release) noexcept {
    if (text && text->references.fetch_sub(1, std::memory_order_acq_rel) <= 0)
        destroyLegacyTextStorage(text, release);
}

LegacyTextStorage* cloneLegacyTextStorage(const LegacyTextStorage* text, std::uint32_t capacity,
        LegacyTextChunkBuffer::Allocate allocate) {
    const auto length = text ? text->length : 0;
    auto* copy = allocateLegacyTextStorage(capacity, text ? text->capacity : 0, allocate);
    if (length) std::memcpy(copy->characters(), text->characters(), std::size_t(length) * sizeof(char32_t));
    finishLegacyTextStorage(*copy, length);
    return copy;
}

LegacyTextStorage* fillLegacyTextStorage(std::uint32_t length, char32_t character, LegacyTextChunkBuffer::Allocate allocate) {
    if (!length) return nullptr;
    auto* text = allocateLegacyTextStorage(length, 0, allocate);
    fillLegacyStringCharacters(text->characters(), length, character);
    finishLegacyTextStorage(*text, length);
    return text;
}

const char32_t* createLegacyWideString(const char32_t* first, const char32_t* last, const LegacyWideRecordOps& ops) {
    if (first == last) return ops.empty.characters();
    if (!first) throwLegacyLogicError("basic_string::_S_construct null not valid");
    const auto count = last - first;
    if (count < 0 || static_cast<std::size_t>(count) > legacyTextMaxCapacity)
        throwLegacyLengthError("basic_string::_S_create");
    auto* text = allocateLegacyTextStorage(static_cast<std::uint32_t>(count), 0, ops.allocate);
    copyLegacyStringCharacters(text->characters(), first, static_cast<std::size_t>(count));
    finishLegacyTextStorage(*text, static_cast<std::uint32_t>(count));
    return text->characters();
}

void constructLegacyWideString(const char32_t*& target, const char32_t* first, std::uint32_t count,
        const LegacyWideRecordOps& ops) {
    if (!first && count) throwLegacyLogicError("basic_string::_S_construct null not valid");
    target = createLegacyWideString(first, count ? first + count : first, ops);
}

void constructLegacyWideCString(const char32_t*& target, const char32_t* source, const LegacyWideRecordOps& ops) {
    if (!source) throwLegacyLogicError("basic_string::_S_construct null not valid");
    target = createLegacyWideString(source, source + std::char_traits<char32_t>::length(source), ops);
}

void constructLegacyWideSubstring(const char32_t*& target, std::u32string_view source, std::uint32_t position,
        std::uint32_t count, const LegacyWideRecordOps& ops) {
    const auto slice = detail::legacySubstring(source, position, count);
    constructLegacyWideString(target, slice.data(), static_cast<std::uint32_t>(slice.size()), ops);
}

const char32_t*& extractLegacyWideSubstring(const char32_t*& target, std::u32string_view source, std::uint32_t position,
        std::uint32_t count, const LegacyWideRecordOps& ops) {
    if (position > source.size()) throwLegacyOutOfRange("basic_string::substr");
    constructLegacyWideSubstring(target, source, position, count, ops);
    return target;
}

void constructLegacyWideAllocatedSubstring(const char32_t*& target, std::u32string_view source,
        std::uint32_t position, std::uint32_t count, const LegacyWideRecordOps& ops) {
    const auto slice = detail::legacySubstring(source, position, count);
    constructLegacyWideCheckedIterator(target, slice.data(), slice.empty() ? slice.data() : slice.data() + slice.size(),
        ops);
}

void constructLegacyWideCheckedIterator(const char32_t*& target, const char32_t* first, const char32_t* last,
        const LegacyWideRecordOps& ops) {
    storeLegacyStringCharacters(target, createLegacyWideString(first, last, ops));
}

void destroyLegacyWideStringSlot(const char32_t* const& text,
        const LegacyWideRecordOps& ops) noexcept {
    disposeLegacyWideRepresentation(LegacyTextStorage::fromCharacters(text), ops);
}

void constructLegacyWideIterator(const char32_t*& target, const char32_t* first, const char32_t* last,
        const LegacyWideRecordOps& ops) {
    target = createLegacyWideString(first, last, ops);
}

void constructLegacyFilledWideString(const char32_t*& target, std::uint32_t count, char32_t value,
        const LegacyWideRecordOps& ops) {
    const auto* text = fillLegacyTextStorage(count, value, ops.allocate);
    target = (text ? *text : ops.empty).characters();
}

void disposeLegacyWideRepresentation(LegacyTextStorage& storage, const LegacyWideRecordOps& ops) noexcept {
    if (&storage != &ops.empty) disposeLegacyTextStorage(&storage, ops.releaseStorage);
}

void destroyLegacyWideStringBuffer(LegacyStringBufferStorage<char32_t>& buffer, const void* dispatch,
        const void* baseDispatch, const LegacyWideRecordOps& textOps, const LegacyWideLocaleOps& localeOps) {
    buffer.stream.dispatch = dispatch;
    disposeLegacyWideRepresentation(LegacyTextStorage::fromCharacters(buffer.text), textOps);
    destroyLegacyStreamBuffer(buffer.stream, baseDispatch, localeOps);
}

void deleteLegacyWideStringBuffer(LegacyStringBufferStorage<char32_t>& buffer, const void* dispatch,
        const void* baseDispatch, const LegacyWideRecordOps& textOps, const LegacyWideLocaleOps& localeOps,
        LegacyStringRelease deallocate) {
    destroyLegacyWideStringBuffer(buffer, dispatch, baseDispatch, textOps, localeOps);
    deallocate(&buffer);
}

LegacyStreamBufferStorage<char32_t>& setLegacyWideStringBufferStorage(LegacyStringBufferStorage<char32_t>& buffer,
        char32_t* data, std::int32_t size, const LegacyWideRecordOps& textOps) {
    if (data && size >= 0) {
        auto* text = &LegacyTextStorage::fromCharacters(buffer.text);
        if (text != &textOps.empty) {
            mutateLegacyTextStorage(text, 0, text->length, 0, textOps.allocate, textOps.releaseStorage);
            buffer.text = text->characters();
        }
        setLegacyStringBufferAreas(buffer, data, static_cast<std::uint32_t>(size), 0);
    }
    return buffer.stream;
}

std::uint32_t copyLegacyWideStringOut(std::u32string_view source, char32_t* destination, std::uint32_t count,
        std::uint32_t position) {
    return detail::copyLegacyStringOut(source, destination, count, position);
}

void swapLegacyWideStrings(LegacyTextStorage*& first, LegacyTextStorage*& second) noexcept {
    if (first) detail::clearLegacyStringExposure(*first);
    if (second) detail::clearLegacyStringExposure(*second);
    std::swap(first, second);
}

LegacyTextStorage*& moveAssignLegacyWideString(LegacyTextStorage*& target, LegacyTextStorage*& source) noexcept {
    swapLegacyWideStrings(target, source);
    return target;
}

void runLegacyWideStringTest(const LegacyWideRecordOps& ops) {
    const auto release = [&](const char32_t* text) {
        if (text && text != ops.empty.characters())
            disposeLegacyTextStorage(reinterpret_cast<LegacyTextStorage*>(const_cast<char32_t*>(text)) - 1, ops.releaseStorage);
    };
    const char32_t* literal = nullptr;
    constructLegacyWideCString(literal, U"A wide string", ops);
    const std::unique_ptr<const char32_t, decltype(release)> first(literal, release);
    const auto decoded = decodeMenuText("A string that will be wide");
    const auto* converted = createLegacyWideString(decoded.data(), decoded.data() + decoded.size(), ops);
    const std::unique_ptr<const char32_t, decltype(release)> second(converted, release);
    auto* decodedStorage = reinterpret_cast<LegacyTextStorage*>(const_cast<char32_t*>(converted)) - 1;
    exposeLegacyTextStorage(decodedStorage, ops.allocate, ops.releaseStorage);
    LegacyTextStorage* scratch = nullptr;
    try {
        for (const auto value : {U'A', U'B', U'C', U'D'})
            appendLegacyTextStorageFill(scratch, 1, value, ops.allocate, ops.releaseStorage);
    } catch (...) {
        disposeLegacyTextStorage(scratch, ops.releaseStorage);
        throw;
    }
    disposeLegacyTextStorage(scratch, ops.releaseStorage);
}

void reserveLegacyTextStorage(LegacyTextStorage*& text, std::uint32_t capacity,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    const auto oldCapacity = text ? text->capacity : 0;
    if (capacity == oldCapacity && (!text || text->references.load(std::memory_order_relaxed) <= 0)) return;
    auto* replacement = cloneLegacyTextStorage(text, std::max(capacity, text ? text->length : 0), allocate);
    disposeLegacyTextStorage(text, release);
    text = replacement;
}

LegacyTextStorage*& appendLegacyTextStorage(LegacyTextStorage*& target, LegacyTextStorage* const& source,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    if (!source || !source->length) return target;
    const auto oldLength = target ? target->length : 0;
    const auto extra = source->length;
    const auto length = oldLength + extra;
    if (needsLegacyTextAllocation(target, length))
        reserveLegacyTextStorage(target, length, allocate, release);
    std::memcpy(target->characters() + oldLength, source->characters(), std::size_t(extra) * sizeof(char32_t));
    finishLegacyTextStorage(*target, length);
    return target;
}

void shrinkLegacyWideString(LegacyTextStorage*& text, const LegacyWideRecordOps& ops) noexcept {
    if (!text || text->capacity <= text->length) return;
    try {
        reserveLegacyTextStorage(text, 0, ops.allocate, ops.releaseStorage);
    } catch (...) {
        // The previous representation remains valid if the replacement cannot be allocated.
    }
}

LegacyTextStorage*& concatenateLegacyCStringAndWide(LegacyTextStorage*& output, const char32_t* prefix,
        LegacyTextStorage* const& suffix, const LegacyWideRecordOps& ops) {
    const auto prefixLength = static_cast<std::uint32_t>(std::char_traits<char32_t>::length(prefix));
    output = nullptr;
    try {
        reserveLegacyTextStorage(output, prefixLength + (suffix ? suffix->length : 0), ops.allocate, ops.releaseStorage);
        appendLegacyTextStorageRange(output, prefix, prefixLength, ops.allocate, ops.releaseStorage);
        return appendLegacyTextStorage(output, suffix, ops.allocate, ops.releaseStorage);
    } catch (...) {
        disposeLegacyTextStorage(output, ops.releaseStorage);
        output = nullptr;
        throw;
    }
}

LegacyTextStorage*& concatenateLegacyCharacterAndWide(LegacyTextStorage*& output, char32_t prefix,
        LegacyTextStorage* const& suffix, const LegacyWideRecordOps& ops) {
    output = nullptr;
    try {
        reserveLegacyTextStorage(output, (suffix ? suffix->length : 0) + 1, ops.allocate, ops.releaseStorage);
        appendLegacyTextStorageFill(output, 1, prefix, ops.allocate, ops.releaseStorage);
        return appendLegacyTextStorage(output, suffix, ops.allocate, ops.releaseStorage);
    } catch (...) {
        disposeLegacyTextStorage(output, ops.releaseStorage);
        output = nullptr;
        throw;
    }
}

LegacyTextStorage*& concatenateLegacyWideStrings(LegacyTextStorage*& output, LegacyTextStorage* const& first,
        LegacyTextStorage* const& second, const LegacyWideRecordOps& ops) {
    output = copyLegacyTextStorage(first, ops.allocate);
    try {
        return appendLegacyTextStorage(output, second, ops.allocate, ops.releaseStorage);
    } catch (...) {
        disposeLegacyTextStorage(output, ops.releaseStorage);
        output = nullptr;
        throw;
    }
}

LegacyTextStorage*& appendLegacyWideSubstring(LegacyTextStorage*& target, LegacyTextStorage* const& source,
        std::uint32_t position, std::uint32_t count, LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    const auto sourceLength = source ? source->length : 0;
    checkLegacyStringPosition(sourceLength, position, "basic_string::append");
    count = limitLegacyStringCount(sourceLength, position, count);
    if (!count) return target;
    const auto before = target ? target->length : 0;
    const auto length = before + count;
    if (needsLegacyTextAllocation(target, length)) reserveLegacyTextStorage(target, length, allocate, release);
    copyLegacyStringCharacters(target->characters() + before, source->characters() + position, count);
    finishLegacyTextStorage(*target, length);
    return target;
}

void appendLegacyWideCharacter(LegacyTextStorage*& target, char32_t character,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    const auto before = target ? target->length : 0;
    const auto length = before + 1;
    if (needsLegacyTextAllocation(target, length)) reserveLegacyTextStorage(target, length, allocate, release);
    target->characters()[before] = character;
    finishLegacyTextStorage(*target, length);
}

LegacyTextStorage*& appendLegacyWideCharacterAndReturn(LegacyTextStorage*& target, char32_t character,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    appendLegacyWideCharacter(target, character, allocate, release);
    return target;
}

void resizeLegacyWideString(LegacyTextStorage*& text, std::uint32_t length,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    resizeLegacyTextStorage(text, length, U'\0', allocate, release);
}

const char32_t* acquireLegacyWideRepresentation(LegacyTextStorage& storage, const LegacyWideRecordOps& ops) {
    if (storage.isExposed()) return cloneLegacyTextStorage(&storage, storage.length, ops.allocate)->characters();
    return retainLegacyStringRepresentation(storage, ops.empty);
}

LegacyTextStorage*& appendLegacyTextStorageRange(LegacyTextStorage*& target, const char32_t* source,
        std::uint32_t count, LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    if (!count) return target;
    const auto oldLength = target ? target->length : 0;
    if (count > legacyTextMaxCapacity - oldLength) throwLegacyLengthError("basic_string::append");
    const auto length = oldLength + count;
    if (needsLegacyTextAllocation(target, length)) {
        const auto offset = target ? legacyTextRangeOffset(target, source) : 0;
        const bool alias = target && offset <= oldLength * sizeof(char32_t);
        reserveLegacyTextStorage(target, length, allocate, release);
        if (alias) source = target->characters() + offset / sizeof(char32_t);
    }
    std::memmove(target->characters() + oldLength, source, std::size_t(count) * sizeof(char32_t));
    finishLegacyTextStorage(*target, length);
    return target;
}

LegacyTextStorage*& appendLegacyTextStorageFill(LegacyTextStorage*& target, std::uint32_t count, char32_t character,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    if (!count) return target;
    const auto oldLength = target ? target->length : 0;
    if (count > legacyTextMaxCapacity - oldLength) throwLegacyLengthError("basic_string::append");
    const auto length = oldLength + count;
    if (needsLegacyTextAllocation(target, length)) reserveLegacyTextStorage(target, length, allocate, release);
    std::fill_n(target->characters() + oldLength, count, character);
    finishLegacyTextStorage(*target, length);
    return target;
}

void mutateLegacyTextStorage(LegacyTextStorage*& text, std::uint32_t offset, std::uint32_t remove, std::uint32_t insert,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    const auto oldLength = text ? text->length : 0;
    const auto length = oldLength - remove + insert;
    const auto tail = oldLength - offset - remove;
    if (needsLegacyTextAllocation(text, length)) {
        auto* replacement = allocateLegacyTextStorage(length, text ? text->capacity : 0, allocate);
        if (offset) std::memcpy(replacement->characters(), text->characters(), std::size_t(offset) * sizeof(char32_t));
        if (tail) std::memcpy(replacement->characters() + offset + insert,
            text->characters() + offset + remove, std::size_t(tail) * sizeof(char32_t));
        disposeLegacyTextStorage(text, release);
        text = replacement;
    } else if (remove != insert && tail) {
        auto* characters = text->characters() + offset;
        moveLegacyStringCharacters(characters + insert, characters + remove, tail);
    }
    if (text) finishLegacyTextStorage(*text, length);
}

void exposeLegacyTextStorage(LegacyTextStorage*& text,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    if (!text) return;
    if (text->isShared()) mutateLegacyTextStorage(text, 0, 0, 0, allocate, release);
    text->setExposed();
}

void ensureLegacyWideStringWritable(LegacyTextStorage*& text, const LegacyWideRecordOps& ops) {
    if (text && !text->isExposed()) exposeLegacyTextStorage(text, ops.allocate, ops.releaseStorage);
}

char32_t* writableLegacyWideStringData(LegacyTextStorage*& text, const LegacyWideRecordOps& ops) {
    ensureLegacyWideStringWritable(text, ops);
    return text ? text->characters() : const_cast<char32_t*>(ops.empty.characters());
}

char32_t* writableLegacyWideStringEnd(LegacyTextStorage*& text, const LegacyWideRecordOps& ops) {
    auto* data = writableLegacyWideStringData(text, ops);
    return data + (text ? text->length : 0);
}

char32_t* writableLegacyWideStringAt(LegacyTextStorage*& text, std::uint32_t position, const LegacyWideRecordOps& ops) {
    return writableLegacyWideStringData(text, ops) + position;
}

char32_t* writableLegacyWideStringBack(LegacyTextStorage*& text, const LegacyWideRecordOps& ops) {
    const auto end = reinterpret_cast<std::uintptr_t>(writableLegacyWideStringEnd(text, ops));
    return reinterpret_cast<char32_t*>(end - sizeof(char32_t));
}

char32_t* checkedWritableLegacyWideStringAt(LegacyTextStorage*& text, std::uint32_t position, const LegacyWideRecordOps& ops) {
    if (!text || position >= text->length) throwLegacyOutOfRange("basic_string::at");
    return writableLegacyWideStringAt(text, position, ops);
}

void clearLegacyWideString(LegacyTextStorage*& text, const LegacyWideRecordOps& ops) {
    mutateLegacyTextStorage(text, 0, text ? text->length : 0, 0, ops.allocate, ops.releaseStorage);
}

LegacyTextStorage*& eraseLegacyWideString(LegacyTextStorage*& text, std::uint32_t position, std::uint32_t count,
        const LegacyWideRecordOps& ops) {
    const auto length = text ? text->length : 0;
    checkLegacyStringPosition(length, position, "basic_string::erase");
    mutateLegacyTextStorage(text, position, limitLegacyStringCount(length, position, count), 0, ops.allocate, ops.releaseStorage);
    return text;
}

char32_t* eraseLegacyWideStringIterator(LegacyTextStorage*& text, const char32_t* position, const LegacyWideRecordOps& ops) {
    return eraseLegacyWideStringIterators(text, position, position + 1, ops);
}

char32_t* eraseLegacyWideStringIterators(LegacyTextStorage*& text, const char32_t* first, const char32_t* last,
        const LegacyWideRecordOps& ops) {
    if (first == last) return const_cast<char32_t*>(first);
    const auto position = static_cast<std::uint32_t>(first - text->characters());
    mutateLegacyTextStorage(text, position, static_cast<std::uint32_t>(last - first), 0, ops.allocate, ops.releaseStorage);
    text->setExposed();
    return text->characters() + position;
}

void resizeLegacyTextStorage(LegacyTextStorage*& text, std::uint32_t length, char32_t character,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    if (length > legacyTextMaxCapacity) throwLegacyLengthError("basic_string::resize");
    const auto oldLength = text ? text->length : 0;
    if (length > oldLength) appendLegacyTextStorageFill(text, length - oldLength, character, allocate, release);
    else if (length < oldLength) mutateLegacyTextStorage(text, length, oldLength - length, 0, allocate, release);
}

LegacyTextStorage*& replaceLegacyTextStorageFill(LegacyTextStorage*& text, std::uint32_t position,
        std::uint32_t remove, std::uint32_t count, char32_t character,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    const auto oldLength = text ? text->length : 0;
    if (count > legacyTextMaxCapacity - (oldLength - remove)) throwLegacyLengthError("basic_string::_M_replace_aux");
    mutateLegacyTextStorage(text, position, remove, count, allocate, release);
    if (count) fillLegacyStringCharacters(text->characters() + position, count, character);
    return text;
}

LegacyTextStorage*& assignLegacyWideStringFill(LegacyTextStorage*& text, std::uint32_t count, char32_t value,
        const LegacyWideRecordOps& ops) {
    const auto length = text ? text->length : 0;
    return replaceLegacyTextStorageFill(text, 0, length, count, value, ops.allocate, ops.releaseStorage);
}

LegacyTextStorage*& assignLegacyWideStringCharacter(LegacyTextStorage*& text, char32_t value,
        const LegacyWideRecordOps& ops) {
    return assignLegacyWideStringFill(text, 1, value, ops);
}

LegacyTextStorage*& insertLegacyWideStringFill(LegacyTextStorage*& text, std::uint32_t position,
        std::uint32_t count, char32_t value,
        const LegacyWideRecordOps& ops) {
    checkLegacyStringPosition(text ? text->length : 0, position, "basic_string::insert");
    return replaceLegacyTextStorageFill(text, position, 0, count, value, ops.allocate, ops.releaseStorage);
}

char32_t* insertLegacyWideStringIteratorCharacter(LegacyTextStorage*& text, const char32_t* where, char32_t value,
        const LegacyWideRecordOps& ops) {
    const auto position = static_cast<std::uint32_t>(where - (text ? *text : ops.empty).characters());
    replaceLegacyTextStorageFill(text, position, 0, 1, value, ops.allocate, ops.releaseStorage);
    text->setExposed();
    return text->characters() + position;
}

LegacyTextStorage*& replaceLegacyWideStringFillClipped(LegacyTextStorage*& text, std::uint32_t position,
        std::uint32_t remove, std::uint32_t count, char32_t value,
        const LegacyWideRecordOps& ops) {
    const auto length = text ? text->length : 0;
    checkLegacyStringPosition(length, position, "basic_string::replace");
    return replaceLegacyTextStorageFill(text, position, limitLegacyStringCount(length, position, remove), count, value,
        ops.allocate, ops.releaseStorage);
}

LegacyTextStorage*& replaceLegacyWideStringIteratorsFill(LegacyTextStorage*& text, const char32_t* first,
        const char32_t* last, std::uint32_t count, char32_t value,
        const LegacyWideRecordOps& ops) {
    const auto position = static_cast<std::uint32_t>(first - (text ? *text : ops.empty).characters());
    const auto remove = static_cast<std::uint32_t>(last - first);
    return replaceLegacyTextStorageFill(text, position, remove, count, value, ops.allocate, ops.releaseStorage);
}

void insertLegacyWideStringIteratorFill(LegacyTextStorage*& text, const char32_t* where, std::uint32_t count, char32_t value,
        const LegacyWideRecordOps& ops) {
    const auto position = static_cast<std::uint32_t>(where - (text ? *text : ops.empty).characters());
    replaceLegacyTextStorageFill(text, position, 0, count, value, ops.allocate, ops.releaseStorage);
}

LegacyTextStorage*& replaceLegacyTextStorageRange(LegacyTextStorage*& text, std::uint32_t position,
        std::uint32_t remove, const char32_t* source, std::uint32_t count,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    mutateLegacyTextStorage(text, position, remove, count, allocate, release);
    if (count) std::memcpy(text->characters() + position, source, std::size_t(count) * sizeof(char32_t));
    return text;
}

LegacyTextStorage*& replaceLegacyWideSubstring(LegacyTextStorage*& text, std::uint32_t position,
        std::uint32_t remove, const char32_t* source, std::uint32_t count,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    const auto length = text ? text->length : 0;
    checkLegacyStringPosition(length, position, "basic_string::replace");
    remove = limitLegacyStringCount(length, position, remove);
    checkLegacyStringLength<char32_t>(length, remove, count, "basic_string::replace");
    const auto offset = text ? legacyTextRangeOffset(text, source) : 0;
    if (!text || offset > std::size_t(length) * sizeof(char32_t) || text->references.load(std::memory_order_relaxed) > 0)
        return replaceLegacyTextStorageRange(text, position, remove, source, count, allocate, release);
    const auto relocated = detail::legacyReplacementSource(
        static_cast<std::uint32_t>(offset / sizeof(char32_t)), position, remove, count);
    if (relocated) {
        mutateLegacyTextStorage(text, position, remove, count, allocate, release);
        if (count) std::memcpy(text->characters() + position, text->characters() + *relocated,
            std::size_t(count) * sizeof(char32_t));
        return text;
    }
    const auto dispose = [release](LegacyTextStorage* snapshot) { disposeLegacyTextStorage(snapshot, release); };
    const std::unique_ptr<LegacyTextStorage, decltype(dispose)> snapshot(
        count ? allocateLegacyTextStorage(count, 0, allocate) : nullptr, dispose);
    if (snapshot) {
        std::memcpy(snapshot->characters(), source, std::size_t(count) * sizeof(char32_t));
        finishLegacyTextStorage(*snapshot, count);
        source = snapshot->characters();
    }
    return replaceLegacyTextStorageRange(text, position, remove, source, count, allocate, release);
}

LegacyTextStorage*& replaceLegacyWideFromString(LegacyTextStorage*& text, std::uint32_t position,
        std::uint32_t remove, std::u32string_view source, LegacyTextChunkBuffer::Allocate allocate,
        LegacyTextChunkBuffer::Release release) {
    return replaceLegacyWideSubstring(text, position, remove, source.data(), static_cast<std::uint32_t>(source.size()),
        allocate, release);
}

LegacyTextStorage*& replaceLegacyWideFromSubstring(LegacyTextStorage*& text, std::uint32_t position,
        std::uint32_t remove, std::u32string_view source, std::uint32_t sourcePosition, std::uint32_t count,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    return replaceLegacyWideFromString(text, position, remove,
        detail::legacySubstring(source, sourcePosition, count, "basic_string::replace"), allocate, release);
}

LegacyTextStorage*& replaceLegacyWideFromCString(LegacyTextStorage*& text, std::uint32_t position, std::uint32_t remove,
        const char32_t* source,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    return replaceLegacyWideSubstring(text, position, remove, source,
        static_cast<std::uint32_t>(std::char_traits<char32_t>::length(source)), allocate, release);
}

LegacyTextStorage*& replaceLegacyWideIteratorsWithCount(LegacyTextStorage*& text, const char32_t* first, const char32_t* last,
        const char32_t* source, std::uint32_t count,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    return replaceLegacyWideSubstring(text, static_cast<std::uint32_t>(text ? first - text->characters() : 0),
        static_cast<std::uint32_t>(last - first), source, count, allocate, release);
}

LegacyTextStorage*& replaceLegacyWideIteratorsWithString(LegacyTextStorage*& text, const char32_t* first, const char32_t* last,
        std::u32string_view source,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    return replaceLegacyWideIteratorsWithCount(text, first, last, source.data(),
        static_cast<std::uint32_t>(source.size()), allocate, release);
}

LegacyTextStorage*& replaceLegacyWideIteratorsWithCString(LegacyTextStorage*& text, const char32_t* first, const char32_t* last,
        const char32_t* source,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    return replaceLegacyWideIteratorsWithCount(text, first, last, source,
        static_cast<std::uint32_t>(std::char_traits<char32_t>::length(source)), allocate, release);
}

LegacyTextStorage*& replaceLegacyWideIteratorsWithRange(LegacyTextStorage*& text, const char32_t* first, const char32_t* last,
        const char32_t* sourceFirst, const char32_t* sourceLast,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    return replaceLegacyWideIteratorsWithCount(text, first, last, sourceFirst,
        static_cast<std::uint32_t>(sourceLast - sourceFirst), allocate, release);
}

LegacyTextStorage*& replaceLegacyWideIteratorsWithScaledCount(LegacyTextStorage*& text, const char32_t* first, const char32_t* last,
        const char32_t* source, std::uint32_t count,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    // The original scales the count as a 32-bit byte offset, then converts it back to code units.
    const std::uint32_t units = ((count & 0x3fffffffu) ^ 0x20000000u) - 0x20000000u;
    return replaceLegacyWideIteratorsWithCount(text, first, last, source, units, allocate, release);
}

LegacyTextStorage*& assignLegacyTextStorageRange(LegacyTextStorage*& text, const char32_t* source, std::uint32_t count,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    if (count > legacyTextMaxCapacity) throwLegacyLengthError("basic_string::assign");
    const auto length = text ? text->length : 0;
    const auto offset = text ? legacyTextRangeOffset(text, source) : 0;
    if (!text || offset > length * sizeof(char32_t) || text->references.load(std::memory_order_relaxed) > 0)
        return replaceLegacyTextStorageRange(text, 0, length, source, count, allocate, release);
    if (offset && count) std::memmove(text->characters(), source, std::size_t(count) * sizeof(char32_t));
    finishLegacyTextStorage(*text, count);
    return text;
}

LegacyTextStorage*& insertLegacyWideAtIterator(LegacyTextStorage*& text, const char32_t* first, const char32_t* source,
        std::uint32_t count, LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    return insertLegacyTextStorageRange(text, static_cast<std::uint32_t>((text ? first - text->characters() : 0)), source, count, allocate, release);
}

LegacyTextStorage*& insertLegacyWideFromString(LegacyTextStorage*& text, std::uint32_t position, std::u32string_view source,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    return insertLegacyTextStorageRange(text, position, source.data(), static_cast<std::uint32_t>(source.size()), allocate, release);
}

LegacyTextStorage*& insertLegacyWideFromSubstring(LegacyTextStorage*& text, std::uint32_t position, std::u32string_view source,
        std::uint32_t first, std::uint32_t count, LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    return insertLegacyWideFromString(text, position, detail::legacySubstring(source, first, count, "basic_string::insert"), allocate, release);
}

LegacyTextStorage*& insertLegacyWideFromCString(LegacyTextStorage*& text, std::uint32_t position, const char32_t* source,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    return insertLegacyTextStorageRange(text, position, source, static_cast<std::uint32_t>(std::char_traits<char32_t>::length(source)), allocate, release);
}

LegacyTextStorage*& assignLegacyWideSubstring(LegacyTextStorage*& text, std::u32string_view source,
        std::uint32_t position, std::uint32_t count, LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    const auto slice = detail::legacySubstring(source, position, count, "basic_string::assign");
    return assignLegacyTextStorageRange(text, slice.data(), static_cast<std::uint32_t>(slice.size()), allocate, release);
}

LegacyTextStorage*& assignLegacyWideCString(LegacyTextStorage*& text, const char32_t* source,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    return assignLegacyTextStorageRange(text, source, static_cast<std::uint32_t>(std::char_traits<char32_t>::length(source)), allocate, release);
}

LegacyTextStorage*& appendLegacyWideCString(LegacyTextStorage*& text, const char32_t* source,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    return appendLegacyTextStorageRange(text, source, static_cast<std::uint32_t>(std::char_traits<char32_t>::length(source)), allocate, release);
}

void popLegacyWideString(LegacyTextStorage*& text, const LegacyWideRecordOps& ops) {
    eraseLegacyWideString(text, (text ? text->length : 0u) - 1, 1, ops);
}

LegacyTextStorage*& insertLegacyTextStorageRange(LegacyTextStorage*& text, std::uint32_t position, const char32_t* source,
        std::uint32_t count, LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    const auto length = text ? text->length : 0;
    if (position > length) throwLegacyOutOfRange("basic_string::insert");
    if (count > legacyTextMaxCapacity - length) throwLegacyLengthError("basic_string::insert");
    const auto offset = text ? legacyTextRangeOffset(text, source) : 0;
    if (!text || offset > length * sizeof(char32_t) || text->references.load(std::memory_order_relaxed) > 0)
        return replaceLegacyTextStorageRange(text, position, 0, source, count, allocate, release);
    mutateLegacyTextStorage(text, position, 0, count, allocate, release);
    if (!count) return text;
    const auto from = static_cast<std::uint32_t>(offset / sizeof(char32_t));
    const auto prefix = from < position ? std::min(count, position - from) : 0;
    auto* characters = text->characters();
    if (prefix) std::memcpy(characters + position, characters + from, std::size_t(prefix) * sizeof(char32_t));
    if (prefix != count) std::memcpy(characters + position + prefix, characters + from + prefix + count,
        std::size_t(count - prefix) * sizeof(char32_t));
    return text;
}

LegacyTextStorage* copyLegacyTextStorage(LegacyTextStorage* text, LegacyTextChunkBuffer::Allocate allocate) {
    if (!text) return nullptr;
    if (text->references.load(std::memory_order_relaxed) < 0)
        return cloneLegacyTextStorage(text, text->length, allocate);
    text->references.fetch_add(1, std::memory_order_relaxed);
    return text;
}

LegacyTextStorage*& assignLegacyTextStorage(LegacyTextStorage*& target, LegacyTextStorage* source,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    if (target != source) {
        auto* copy = copyLegacyTextStorage(source, allocate);
        disposeLegacyTextStorage(target, release);
        target = copy;
    }
    return target;
}

namespace {

LegacyTextStorage* storedWideText(const LegacyStoredWideString& value, const LegacyWideRecordOps& ops) noexcept {
    if (value.text == ops.empty.characters()) return nullptr;
    return reinterpret_cast<LegacyTextStorage*>(reinterpret_cast<std::uintptr_t>(value.text) - sizeof(LegacyTextStorage));
}

void copyStoredWideString(LegacyStoredWideString& target, const LegacyStoredWideString& source,
        const LegacyWideRecordOps& ops) {
    auto* copy = copyLegacyTextStorage(storedWideText(source, ops), ops.allocate);
    target.text = copy ? copy->characters() : ops.empty.characters();
}

void assignStoredWideString(LegacyStoredWideString& target, const LegacyStoredWideString& source,
        const LegacyWideRecordOps& ops) {
    auto* text = storedWideText(target, ops);
    assignLegacyTextStorage(text, storedWideText(source, ops), ops.allocate, ops.releaseStorage);
    target.text = text ? text->characters() : ops.empty.characters();
}

void destroyStoredWideString(LegacyStoredWideString& value, const LegacyWideRecordOps& ops) noexcept {
    disposeLegacyTextStorage(storedWideText(value, ops), ops.releaseStorage);
}

}

void insertLegacyWideStrings(LegacyRecordVector<LegacyStoredWideString>& records, std::size_t offset,
        std::size_t count, const LegacyStoredWideString& value, const LegacyWideRecordOps& ops) {
    detail::insertRecordArray<true>(records, offset, count, value, ops,
        copyStoredWideString, destroyStoredWideString, assignStoredWideString);
}

void destroyLegacyWideStrings(LegacyRecordVector<LegacyStoredWideString>& records, const LegacyWideRecordOps& ops) noexcept {
    detail::destroyRecordArray(records, ops, destroyStoredWideString);
}

void clearLegacyWideStrings(LegacyRecordVector<LegacyStoredWideString>& records, const LegacyWideRecordOps& ops) noexcept {
    detail::destroyRecordRange(records.first, records.last, ops, destroyStoredWideString);
    records.last = records.first;
}

namespace {

LegacyTextChunk copyTextChunk(const LegacyTextChunk& chunk, LegacyTextChunkBuffer::Allocate allocate) {
    auto copy = chunk;
    copy.text = copyLegacyTextStorage(chunk.text, allocate);
    return copy;
}

void assignTextChunk(LegacyTextChunk& target, const LegacyTextChunk& chunk,
        LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release) {
    assignLegacyTextStorage(target.text, chunk.text, allocate, release);
    auto copy = chunk;
    copy.text = target.text;
    target = copy;
}

}

void LegacyTextChunkBuffer::destroy(Release release) noexcept {
    for (auto* chunk = first; chunk != last; ++chunk) disposeLegacyTextStorage(chunk->text, release);
    if (first) release(first);
}

void LegacyTextChunkBuffer::insert(std::size_t offset, const LegacyTextChunk& chunk, Allocate allocate, Release release) {
    const auto size = first ? static_cast<std::size_t>(last - first) : 0;
    if (last != capacity) {
        auto* position = first + offset;
        if (position == last) {
            new (last) LegacyTextChunk(copyTextChunk(chunk, allocate));
            ++last;
            return;
        }
        auto* tail = last;
        new (tail) LegacyTextChunk(copyTextChunk(tail[-1], allocate));
        ++last;
        LegacyTextChunk saved{};
        try {
            saved = copyTextChunk(chunk, allocate);
            for (auto* target = tail - 1; target != position; --target)
                assignTextChunk(*target, target[-1], allocate, release);
            assignTextChunk(*position, saved, allocate, release);
        } catch (...) {
            disposeLegacyTextStorage(saved.text, release);
            disposeLegacyTextStorage((--last)->text, release);
            throw;
        }
        disposeLegacyTextStorage(saved.text, release);
        return;
    }

    constexpr std::size_t limit = std::numeric_limits<std::uint32_t>::max() / 24; // Original x86 chunk stride.
    if (size == limit) throw std::length_error("Text chunk buffer is too large");
    const auto count = std::min(size ? size * 2 : 1, limit);
    auto* next = static_cast<LegacyTextChunk*>(allocate(count * sizeof(LegacyTextChunk)));
    if (!next) throw std::bad_alloc();
    bool inserted = false;
    std::size_t copied = 0;
    try {
        new (next + offset) LegacyTextChunk(copyTextChunk(chunk, allocate));
        inserted = true;
        for (; copied < offset; ++copied)
            new (next + copied) LegacyTextChunk(copyTextChunk(first[copied], allocate));
        for (; copied < size; ++copied)
            new (next + copied + 1) LegacyTextChunk(copyTextChunk(first[copied], allocate));
    } catch (...) {
        for (std::size_t i = 0; i < copied; ++i) disposeLegacyTextStorage(next[i + (i >= offset)].text, release);
        if (inserted) disposeLegacyTextStorage(next[offset].text, release);
        release(next);
        throw;
    }
    destroy(release);
    first = next;
    last = next + size + 1;
    capacity = next + count;
}

bool renderOutlineTextLine(const OutlineTextLine& line, const OutlineTextRaster& raster,
        OutlineGlyphSource& source, OutlineTextPen& pen) {
    const int border = raster.stroke.data || raster.padForStroke ? raster.strokePixels : 0;
    int justify = 0;
    switch (line.format) {
    case 0x10:
        pen.x26_6 = ((raster.fill.width + 1) / 2 - border) * 64 - line.advance26_6 / 2;
        break;
    case 0x20:
        pen.x26_6 = (raster.fill.width - border * 2) * 64 - line.advance26_6;
        break;
    case 0x40:
        if (line.spaces != 0) justify = (raster.fill.width * 64 - line.advance26_6) / line.spaces;
        [[fallthrough]];
    default:
        pen.x26_6 = 0;
        break;
    }

    unsigned previous = 0;
    const int ascender = ceilPixels(raster.scaledAscender26_6);
    for (const auto character : line.characters) {
        const auto index = source.indexOf(character);
        if (raster.hasKerning && previous != 0 && index != 0)
            pen.x26_6 += source.kerningX26_6(previous, index);

        LoadedOutlineGlyph glyph;
        if (!source.load(index, OutlineGlyphLoad::Render, glyph)) continue;
        if (glyph.outline) {
            const int x = (pen.x26_6 >> 6) + ceilPixels(glyph.bearingX26_6);
            const int y = (pen.y26_6 >> 6) + ascender - ceilPixels(glyph.bearingY26_6);
            compositeGlyphCoverage(source.rasterize(false), raster.fill, x + border, y + border);
            if (raster.stroke.data) compositeGlyphCoverage(source.rasterize(true), raster.stroke, x, y);
        }
        pen.x26_6 += glyph.advanceX26_6;
        pen.y26_6 += glyph.advanceY26_6;
        previous = index;
        if (character == U' ') pen.x26_6 += justify;
    }
    if ((pen.y26_6 >> 6) >= raster.fill.height) return false;
    pen.y26_6 = nextOutlineRow(pen.y26_6, raster.scaledHeight26_6, raster.lineSpacing);
    return true;
}

void OutlineLineMetrics::append(char32_t character, TextLineMeasure& measure, unsigned& previous) const {
    measureOutlineCharacter(character, font, style.hasKerning, previous, measure.advance, measure.height);
}

int OutlineLineMetrics::nextRow(int row) const noexcept {
    return nextOutlineRow(row, style.scaledHeight26_6, style.lineSpacing);
}

OutlineTextLayout layoutOutlineText(std::u32string_view text, const OutlineTextStyle& style, OutlineGlyphSource& font) {
    OutlineTextLayout layout;
    layoutOutlineText(layout, text, style, font);
    return layout;
}

void layoutOutlineText(OutlineTextLayout& layout, std::u32string_view text, const OutlineTextStyle& style,
        OutlineGlyphSource& font) {
    layout.lines.clear();
    TextLineWriter writer(text, style.width, OutlineLineMetrics{font, style}, style.format);
    const auto appendLine = [&](const WrittenTextLine& line) {
        layout.lines.push_back({line.offset, line.length, line.measure.advance, line.measure.height, line.measure.spaces, line.format});
    };
    writer.writeTo(text.size(), appendLine);
    writer.finish(appendLine);
    layout.measuredWidth26_6 = writer.widest();
    layout.measuredHeight26_6 = writer.tallest();
    updateOutlineTextSize(layout, style);
}

void updateOutlineTextSize(OutlineTextLayout& layout, const OutlineTextStyle& style) noexcept {
    const int margin = style.drawStroke ? style.strokePixels * 2 : 0;
    const auto lineHeight = static_cast<unsigned>(style.scaledHeight26_6);
    // The original rounds the height of the last baseline once, then adds a whole pixel.
    const auto lastBaseline = static_cast<int>(static_cast<float>(lineHeight) * style.lineSpacing *
        static_cast<float>(layout.lines.size() - 1));
    layout.width = style.width != 0 ? style.width : ceilPixels(layout.measuredWidth26_6) + margin;
    layout.height = style.height != 0 ? style.height : static_cast<int>((lastBaseline + lineHeight + 64) >> 6) + margin;
}

void rasterizeOutlineText(std::u32string_view text, const OutlineTextLayout& layout,
    const OutlineTextRaster& raster, OutlineGlyphSource& font) {
    OutlineTextPen pen;
    for (const auto& line : layout.lines) {
        if (!renderOutlineTextLine({text.substr(line.offset, line.length), line.advance26_6, line.spaces, line.format},
                raster, font, pen)) break;
    }
}

void renderOutlineTextTextures(std::u32string_view text, const OutlineTextLayout& layout,
    const OutlineTextStyle& style, OutlineGlyphSource& font, const QuadGlesApi& gl, TextureStore& store,
        OutlineTextQuadBatch& quads, OutlineTextTextures& output, bool retainAlpha) {
    quads.clear();
    output.fill.reset();
    if (style.drawStroke) output.stroke.reset();
    PendingOutlineTexture fill{gl}, stroke{gl};
    auto planes = prepareOutlineTextPlanes(layout, style);
    if (!store.backend()) {
        gl.genTextures(1, &fill.name);
        if (style.drawStroke) gl.genTextures(1, &stroke.name);
    }
    const OutlineTextRaster raster{{planes.fill.data(), layout.width, layout.height, planes.width},
        {style.drawStroke ? planes.stroke.data() : nullptr, layout.width, layout.height, planes.width},
        style.strokePixels, style.scaledAscender26_6, style.scaledHeight26_6, style.lineSpacing, style.hasKerning};
    rasterizeOutlineText(text, layout, raster, font);
    if (store.backend()) {
        output.fill = store.createAlpha(planes.width, planes.height, std::move(planes.fill));
        if (style.drawStroke) output.stroke = store.createAlpha(planes.width, planes.height, std::move(planes.stroke));
        return;
    }
    auto fillImage = uploadOutlineTextPlane(store, fill, std::move(planes.fill), planes.width, planes.height, retainAlpha);
    if (style.drawStroke)
        output.stroke = uploadOutlineTextPlane(store, stroke, std::move(planes.stroke), planes.width, planes.height, retainAlpha);
    output.fill = std::move(fillImage);
}

void OutlineTextQuadBatch::clear() noexcept {
    for (auto& handle : handles_) {
        if (handle) queue_.remove(handle);
        handle = 0;
    }
}

std::optional<QuadGeometry2D> makeOutlineTextQuad2D(const OutlineTextTextures& images, int width, int height,
        const OutlineTextDrawState& state) noexcept {
    // A disabled outline keeps its original stroke reference across a fill-only rebuild.
    if (!state.visible || !state.fill[3] || !images.fill || !images.fill->glName() ||
            !images.stroke || (state.drawStroke && !images.stroke->glName())) {
        return std::nullopt;
    }
    const float halfWidth = (static_cast<float>(width) * 0.5f) * state.scale.x;
    const float halfHeight = static_cast<float>(height) * 0.5f * state.scale.y;
    const float xx = state.axes.x * halfWidth, xy = -state.axes.y * halfHeight;
    const float yy = state.axes.x * halfHeight, yx = state.axes.y * halfWidth;
    const float x = halfWidth + state.position.x, y = halfHeight + state.position.y;
    const float backingWidth = static_cast<float>(images.fill->backing().width);
    const float backingHeight = static_cast<float>(images.fill->backing().height);
    QuadGeometry2D quad{{Vec2{x - (xy + xx), y - (yy + yx)}, {(xx + x) - xy, (yx + y) - yy},
        {(xy - xx) + x, (yy + y) - yx}, {(xy + xx) + x, y + (yy + yx)}},
        {0, 1.0f / backingHeight, static_cast<float>(width) / backingWidth,
            static_cast<float>(height + 1) / backingHeight}, state.fill};
    if (state.projection) {
        for (auto& corner : quad.corners) {
            corner.x = corner.x * state.projection->scale.x + state.projection->translation.x;
            corner.y = corner.y * state.projection->scale.y + state.projection->translation.y;
        }
    }
    return quad;
}

std::optional<QuadGeometry> makeOutlineTextQuad(const OutlineTextTextures& images, int width, int height,
        const OutlineTextDrawState& state) noexcept {
    const auto quad = makeOutlineTextQuad2D(images, width, height, state);
    if (!quad) return std::nullopt;
    return QuadGeometry{quad->corners, quad->uv, quad->rgba, state.depth};
}

void OutlineTextQuadBatch::update(const OutlineTextTextures& images, int width, int height, const OutlineTextDrawState& state) {
    auto geometry = makeOutlineTextQuad(images, width, height, state);
    if (!geometry) {
        clear();
        return;
    }
    auto& quad = *geometry;
    const bool fixed = stage_ != LevelTextStage::none;
#ifdef __EMSCRIPTEN__
    if (!fixed) {
        // Rebuilding the text textures clears both handles. A disabled
        // stroke can remain allocated across a change to the fill depth.
        if (!handles_[0] || layoutDepth_ != state.depth) {
            layoutDepth_ = state.depth;
            orders_[0] = WebSpriteOrder(images.fill->uniqueId(), layoutDepth_);
            orders_[1] = WebSpriteOrder(images.stroke->uniqueId(), layoutDepth_ + 0.1f);
        }
        queue_.submitTextPlane(handles_[0], images.fill, quad, orders_[0]);
        if (state.drawStroke) {
            quad.rgba = state.stroke;
            queue_.submitTextPlane(handles_[1], images.stroke, quad, orders_[1]);
        }
        return;
    }
#endif
    const float strokeDepth = fixed ? 0 : state.depth + 0.1f;
    if (!handles_[0]) handles_[0] = fixed ? queue_.addFixedText(images.fill, stage_) :
        queue_.addQuad(images.fill, {}, true, 0, state.depth);
    if (state.drawStroke && !handles_[1]) handles_[1] = fixed ? queue_.addFixedText(images.stroke, stage_, true) :
        queue_.addQuad(images.stroke, {}, true, 0, strokeDepth);
    const auto submit = [&](std::uintptr_t handle) {
        if (fixed) queue_.setFixedQuad(handle, quad);
        else queue_.set(handle, quad);
    };
    submit(handles_[0]);
    if (state.drawStroke) {
        quad.depth = strokeDepth;
        quad.rgba = state.stroke;
        submit(handles_[1]);
    }
}

}

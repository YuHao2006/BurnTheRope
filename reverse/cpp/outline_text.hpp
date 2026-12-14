#pragma once

#include "sprite_font.hpp"

#include <atomic>
#include <cstdint>
#include <cstddef>
#include <memory>
#include <string>
#include <string_view>
#include <vector>

namespace btr {

struct FontFaceMetrics {
    int ascender26_6, descender26_6, designHeight26_6, scaledHeight26_6;
    int ascender() const noexcept;
    int descender() const noexcept;
    int pixels() const noexcept;
    int height() const noexcept;
};

struct GrayGlyphBitmap {
    const std::uint8_t* data;
    int width, height;
};

struct TextAlphaPlane {
    std::uint8_t* data;
    int width, height, stride;
};

void compositeGlyphCoverage(GrayGlyphBitmap glyph, TextAlphaPlane plane, int x, int y) noexcept;

struct LoadedOutlineGlyph {
    int bearingX26_6, bearingY26_6, advanceX26_6, advanceY26_6;
    bool outline;
};

enum class OutlineGlyphLoad { Measure, Render };

class OutlineGlyphSource {
public:
    virtual ~OutlineGlyphSource() = default;
    virtual unsigned indexOf(char32_t character) = 0;
    virtual int kerningX26_6(unsigned previous, unsigned current) = 0;
    virtual bool load(unsigned index, OutlineGlyphLoad mode, LoadedOutlineGlyph& glyph) = 0;
    virtual bool strokedHeight26_6(int& height) = 0;
    // The returned packed coverage is valid until the next rasterization or load.
    virtual GrayGlyphBitmap rasterize(bool stroke) = 0;
};

struct OutlineTextChunk {
    explicit OutlineTextChunk(unsigned format = 0) : format(format) {}

    std::u32string characters;
    int spaces = 0;
    unsigned format;
    int advance26_6 = 0, height26_6 = 0;
    unsigned previousGlyph = 0;

    void writeChar(char32_t character, OutlineGlyphSource& source, bool hasKerning);
};

struct LegacyTextStorage {
    std::uint32_t length, capacity;
    // Shared representations store the number of additional owners. -1 denotes an exposed mutable buffer.
    std::atomic<std::int32_t> references;

    char32_t* characters() noexcept { return reinterpret_cast<char32_t*>(this + 1); }
    const char32_t* characters() const noexcept { return reinterpret_cast<const char32_t*>(this + 1); }
    static LegacyTextStorage& fromCharacters(const char32_t* text) noexcept {
        return *reinterpret_cast<LegacyTextStorage*>(reinterpret_cast<std::uintptr_t>(text) - sizeof(LegacyTextStorage));
    }
    static const LegacyTextStorage& emptyRepresentation() noexcept;
    bool isExposed() const noexcept { return references.load(std::memory_order_relaxed) < 0; }
    bool isShared() const noexcept { return references.load(std::memory_order_relaxed) > 0; }
    void setExposed() noexcept { references.store(-1, std::memory_order_relaxed); }
    void setShareable() noexcept { references.store(0, std::memory_order_relaxed); }
};

void finishLegacyWideRepresentation(LegacyTextStorage& storage, std::uint32_t length,
    const LegacyTextStorage& empty) noexcept;

template<class Record> struct LegacyRecordVector;

struct LegacyStoredWideString {
    static constexpr std::size_t x86Stride = 4;
    const char32_t* text;
};

struct LegacyWideRecordOps {
    const LegacyTextStorage& empty;
    void* (*allocate)(std::size_t);
    void (*releaseStorage)(void*) noexcept;
};

void ensureLegacyWideStringWritable(LegacyTextStorage*& text, const LegacyWideRecordOps& ops);
char32_t* writableLegacyWideStringData(LegacyTextStorage*& text, const LegacyWideRecordOps& ops);
char32_t* writableLegacyWideStringEnd(LegacyTextStorage*& text, const LegacyWideRecordOps& ops);
char32_t* writableLegacyWideStringAt(LegacyTextStorage*& text, std::uint32_t position, const LegacyWideRecordOps& ops);
char32_t* writableLegacyWideStringBack(LegacyTextStorage*& text, const LegacyWideRecordOps& ops);
char32_t* checkedWritableLegacyWideStringAt(LegacyTextStorage*& text, std::uint32_t position, const LegacyWideRecordOps& ops);
void clearLegacyWideString(LegacyTextStorage*& text, const LegacyWideRecordOps& ops);
LegacyTextStorage*& eraseLegacyWideString(LegacyTextStorage*& text, std::uint32_t position, std::uint32_t count,
    const LegacyWideRecordOps& ops);
char32_t* eraseLegacyWideStringIterator(LegacyTextStorage*& text, const char32_t* position, const LegacyWideRecordOps& ops);
char32_t* eraseLegacyWideStringIterators(LegacyTextStorage*& text, const char32_t* first, const char32_t* last,
    const LegacyWideRecordOps& ops);

const char32_t* createLegacyWideString(const char32_t* first, const char32_t* last, const LegacyWideRecordOps& ops);
void constructLegacyWideString(const char32_t*& target, const char32_t* first, std::uint32_t count,
    const LegacyWideRecordOps& ops);
void constructLegacyWideCString(const char32_t*& target, const char32_t* source, const LegacyWideRecordOps& ops);
void constructLegacyWideSubstring(const char32_t*& target, std::u32string_view source, std::uint32_t position,
    std::uint32_t count, const LegacyWideRecordOps& ops);
const char32_t*& extractLegacyWideSubstring(const char32_t*& target, std::u32string_view source, std::uint32_t position,
    std::uint32_t count, const LegacyWideRecordOps& ops);
void constructLegacyWideAllocatedSubstring(const char32_t*& target, std::u32string_view source,
    std::uint32_t position, std::uint32_t count, const LegacyWideRecordOps& ops);
void constructLegacyWideCheckedIterator(const char32_t*& target, const char32_t* first, const char32_t* last,
    const LegacyWideRecordOps& ops);
void destroyLegacyWideStringSlot(const char32_t* const& text,
    const LegacyWideRecordOps& ops) noexcept;
void constructLegacyWideIterator(const char32_t*& target, const char32_t* first, const char32_t* last,
    const LegacyWideRecordOps& ops);
void constructLegacyFilledWideString(const char32_t*& target, std::uint32_t count, char32_t value,
    const LegacyWideRecordOps& ops);
void disposeLegacyWideRepresentation(LegacyTextStorage& storage, const LegacyWideRecordOps& ops) noexcept;
std::uint32_t copyLegacyWideStringOut(std::u32string_view source, char32_t* destination, std::uint32_t count,
    std::uint32_t position);
void swapLegacyWideStrings(LegacyTextStorage*& first, LegacyTextStorage*& second) noexcept;
LegacyTextStorage*& moveAssignLegacyWideString(LegacyTextStorage*& target, LegacyTextStorage*& source) noexcept;
void runLegacyWideStringTest(const LegacyWideRecordOps& ops);

void insertLegacyWideStrings(LegacyRecordVector<LegacyStoredWideString>& records, std::size_t offset,
    std::size_t count, const LegacyStoredWideString& value, const LegacyWideRecordOps& ops);
void destroyLegacyWideStrings(LegacyRecordVector<LegacyStoredWideString>& records, const LegacyWideRecordOps& ops) noexcept;
void clearLegacyWideStrings(LegacyRecordVector<LegacyStoredWideString>& records, const LegacyWideRecordOps& ops) noexcept;

struct LegacyTextChunk {
    LegacyTextStorage* text; // A null representation denotes the permanent empty string.
    std::int32_t spaces;
    std::uint32_t format;
    std::int32_t advance26_6, height26_6;
    std::uint32_t previousGlyph;
};

struct LegacyTextChunkBuffer {
    using Allocate = void* (*)(std::size_t);
    using Release = void (*)(void*) noexcept;

    LegacyTextChunk* first = nullptr;
    LegacyTextChunk* last = nullptr;
    LegacyTextChunk* capacity = nullptr;

    void insert(std::size_t offset, const LegacyTextChunk& chunk, Allocate allocate, Release release);
    void destroy(Release release) noexcept;
};

LegacyTextStorage* copyLegacyTextStorage(LegacyTextStorage* text, LegacyTextChunkBuffer::Allocate allocate);
LegacyTextStorage*& assignLegacyTextStorage(LegacyTextStorage*& target, LegacyTextStorage* source,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage* allocateLegacyTextStorage(std::uint32_t capacity, std::uint32_t previousCapacity,
    LegacyTextChunkBuffer::Allocate allocate);
LegacyTextStorage* cloneLegacyTextStorage(const LegacyTextStorage* text, std::uint32_t capacity,
    LegacyTextChunkBuffer::Allocate allocate);
LegacyTextStorage* fillLegacyTextStorage(std::uint32_t length, char32_t character, LegacyTextChunkBuffer::Allocate allocate);
void reserveLegacyTextStorage(LegacyTextStorage*& text, std::uint32_t capacity,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
void shrinkLegacyWideString(LegacyTextStorage*& text, const LegacyWideRecordOps& ops) noexcept;
LegacyTextStorage*& concatenateLegacyCStringAndWide(LegacyTextStorage*& output, const char32_t* prefix,
    LegacyTextStorage* const& suffix, const LegacyWideRecordOps& ops);
LegacyTextStorage*& concatenateLegacyCharacterAndWide(LegacyTextStorage*& output, char32_t prefix,
    LegacyTextStorage* const& suffix, const LegacyWideRecordOps& ops);
LegacyTextStorage*& concatenateLegacyWideStrings(LegacyTextStorage*& output, LegacyTextStorage* const& first,
    LegacyTextStorage* const& second, const LegacyWideRecordOps& ops);
LegacyTextStorage*& appendLegacyTextStorage(LegacyTextStorage*& target, LegacyTextStorage* const& source,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& appendLegacyWideSubstring(LegacyTextStorage*& target, LegacyTextStorage* const& source,
    std::uint32_t position, std::uint32_t count, LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
void appendLegacyWideCharacter(LegacyTextStorage*& target, char32_t character,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& appendLegacyWideCharacterAndReturn(LegacyTextStorage*& target, char32_t character,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
void resizeLegacyWideString(LegacyTextStorage*& text, std::uint32_t length,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
const char32_t* acquireLegacyWideRepresentation(LegacyTextStorage& storage, const LegacyWideRecordOps& ops);
LegacyTextStorage*& appendLegacyTextStorageRange(LegacyTextStorage*& target, const char32_t* source, std::uint32_t count,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& appendLegacyTextStorageFill(LegacyTextStorage*& target, std::uint32_t count, char32_t character,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
// The caller supplies valid offsets and initializes the newly opened character range.
void mutateLegacyTextStorage(LegacyTextStorage*& text, std::uint32_t offset, std::uint32_t remove, std::uint32_t insert,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
void exposeLegacyTextStorage(LegacyTextStorage*& text,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
void resizeLegacyTextStorage(LegacyTextStorage*& text, std::uint32_t length, char32_t character,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& replaceLegacyTextStorageFill(LegacyTextStorage*& text, std::uint32_t position,
    std::uint32_t remove, std::uint32_t count, char32_t character,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
// Source storage must remain valid across mutation, as with an external or shared source.
LegacyTextStorage*& assignLegacyWideStringFill(LegacyTextStorage*& text, std::uint32_t count, char32_t value,
        const LegacyWideRecordOps& ops);
LegacyTextStorage*& assignLegacyWideStringCharacter(LegacyTextStorage*& text, char32_t value,
        const LegacyWideRecordOps& ops);
LegacyTextStorage*& insertLegacyWideStringFill(LegacyTextStorage*& text, std::uint32_t position,
        std::uint32_t count, char32_t value,
        const LegacyWideRecordOps& ops);
char32_t* insertLegacyWideStringIteratorCharacter(LegacyTextStorage*& text, const char32_t* where, char32_t value,
        const LegacyWideRecordOps& ops);
LegacyTextStorage*& replaceLegacyWideStringFillClipped(LegacyTextStorage*& text, std::uint32_t position,
        std::uint32_t remove, std::uint32_t count, char32_t value,
        const LegacyWideRecordOps& ops);
LegacyTextStorage*& replaceLegacyWideStringIteratorsFill(LegacyTextStorage*& text, const char32_t* first,
        const char32_t* last, std::uint32_t count, char32_t value,
        const LegacyWideRecordOps& ops);
void insertLegacyWideStringIteratorFill(LegacyTextStorage*& text, const char32_t* where, std::uint32_t count, char32_t value,
        const LegacyWideRecordOps& ops);
LegacyTextStorage*& replaceLegacyTextStorageRange(LegacyTextStorage*& text, std::uint32_t position,
    std::uint32_t remove, const char32_t* source, std::uint32_t count,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& replaceLegacyWideSubstring(LegacyTextStorage*& text, std::uint32_t position,
    std::uint32_t remove, const char32_t* source, std::uint32_t count,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& replaceLegacyWideFromString(LegacyTextStorage*& text, std::uint32_t position,
    std::uint32_t remove, std::u32string_view source, LegacyTextChunkBuffer::Allocate allocate,
    LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& replaceLegacyWideFromSubstring(LegacyTextStorage*& text, std::uint32_t position,
    std::uint32_t remove, std::u32string_view source, std::uint32_t sourcePosition, std::uint32_t count,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& replaceLegacyWideFromCString(LegacyTextStorage*& text, std::uint32_t position, std::uint32_t remove,
    const char32_t* source,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& replaceLegacyWideIteratorsWithCount(LegacyTextStorage*& text, const char32_t* first, const char32_t* last,
    const char32_t* source, std::uint32_t count,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& replaceLegacyWideIteratorsWithString(LegacyTextStorage*& text, const char32_t* first, const char32_t* last,
    std::u32string_view source,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& replaceLegacyWideIteratorsWithCString(LegacyTextStorage*& text, const char32_t* first, const char32_t* last,
    const char32_t* source,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& replaceLegacyWideIteratorsWithRange(LegacyTextStorage*& text, const char32_t* first, const char32_t* last,
    const char32_t* sourceFirst, const char32_t* sourceLast,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& replaceLegacyWideIteratorsWithScaledCount(LegacyTextStorage*& text, const char32_t* first, const char32_t* last,
    const char32_t* source, std::uint32_t count,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& assignLegacyTextStorageRange(LegacyTextStorage*& text, const char32_t* source, std::uint32_t count,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& insertLegacyWideAtIterator(LegacyTextStorage*& text, const char32_t* first, const char32_t* source,
    std::uint32_t count, LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& insertLegacyWideFromString(LegacyTextStorage*& text, std::uint32_t position, std::u32string_view source,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& insertLegacyWideFromSubstring(LegacyTextStorage*& text, std::uint32_t position, std::u32string_view source,
    std::uint32_t first, std::uint32_t count, LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& insertLegacyWideFromCString(LegacyTextStorage*& text, std::uint32_t position, const char32_t* source,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& assignLegacyWideSubstring(LegacyTextStorage*& text, std::u32string_view source,
    std::uint32_t position, std::uint32_t count, LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& assignLegacyWideCString(LegacyTextStorage*& text, const char32_t* source,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
LegacyTextStorage*& appendLegacyWideCString(LegacyTextStorage*& text, const char32_t* source,
    LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
void popLegacyWideString(LegacyTextStorage*& text, const LegacyWideRecordOps& ops);
LegacyTextStorage*& insertLegacyTextStorageRange(LegacyTextStorage*& text, std::uint32_t position, const char32_t* source,
    std::uint32_t count, LegacyTextChunkBuffer::Allocate allocate, LegacyTextChunkBuffer::Release release);
void finishLegacyTextStorage(LegacyTextStorage& storage, std::uint32_t length) noexcept;
void disposeLegacyTextStorage(LegacyTextStorage* text, LegacyTextChunkBuffer::Release release) noexcept;
void destroyLegacyTextStorage(LegacyTextStorage* text, LegacyTextChunkBuffer::Release release) noexcept;

struct OutlineTextLine {
    std::u32string_view characters;
    int advance26_6, spaces;
    unsigned format;
};

struct OutlineTextPen {
    int x26_6 = 0, y26_6 = 0;
};

struct OutlineTextRaster {
    TextAlphaPlane fill, stroke;
    int strokePixels, scaledAscender26_6, scaledHeight26_6;
    float lineSpacing;
    bool hasKerning;
    bool padForStroke = false;
};

bool renderOutlineTextLine(const OutlineTextLine& line, const OutlineTextRaster& raster,
    OutlineGlyphSource& source, OutlineTextPen& pen);

struct OutlineTextStyle {
    int width = 0, height = 0;
    int scaledAscender26_6 = 0, scaledHeight26_6 = 0;
    int strokePixels = 2;
    float lineSpacing = 1.0f;
    unsigned format = 0;
    bool hasKerning = false, drawStroke = true;
};

struct OutlineLineMetrics {
    OutlineGlyphSource& font;
    const OutlineTextStyle& style;
    void append(char32_t character, TextLineMeasure& measure, unsigned& previous) const;
    int finalSpacing() const noexcept { return 0; }
    int nextRow(int row) const noexcept;
};

struct OutlineTextLayoutLine {
    std::size_t offset, length;
    int advance26_6, height26_6, spaces;
    unsigned format;
};

struct OutlineTextLayout {
    std::vector<OutlineTextLayoutLine> lines;
    int width = 0, height = 0;
    int measuredWidth26_6 = 0, measuredHeight26_6 = 0;
};

OutlineTextLayout layoutOutlineText(std::u32string_view text, const OutlineTextStyle& style, OutlineGlyphSource& font);
void layoutOutlineText(OutlineTextLayout& layout, std::u32string_view text, const OutlineTextStyle& style,
    OutlineGlyphSource& font);
void updateOutlineTextSize(OutlineTextLayout& layout, const OutlineTextStyle& style) noexcept;
void rasterizeOutlineText(std::u32string_view text, const OutlineTextLayout& layout,
    const OutlineTextRaster& raster, OutlineGlyphSource& font);

class TextureImage;
class TextureStore;
class QuadBatch;
class OutlineTextQuadBatch;
struct QuadGlesApi;

struct OutlineTextTextures {
    std::shared_ptr<TextureImage> fill, stroke;
};

void renderOutlineTextTextures(std::u32string_view text, const OutlineTextLayout& layout,
    const OutlineTextStyle& style, OutlineGlyphSource& font, const QuadGlesApi& gl, TextureStore& store,
    OutlineTextQuadBatch& quads, OutlineTextTextures& output, bool retainAlpha = false);

struct OutlineTextDrawState {
    Vec2 position{}, scale{1, 1}, axes{1, 0};
    QuadColor fill{255, 255, 255, 255}, stroke{0, 0, 0, 200};
    float depth = 0;
    bool visible = true, drawStroke = true;
    std::optional<QuadProjection> projection;
};

std::optional<QuadGeometry2D> makeOutlineTextQuad2D(const OutlineTextTextures& images, int width, int height,
    const OutlineTextDrawState& state) noexcept;
std::optional<QuadGeometry> makeOutlineTextQuad(const OutlineTextTextures& images, int width, int height,
    const OutlineTextDrawState& state) noexcept;

class OutlineTextQuadBatch {
public:
    explicit OutlineTextQuadBatch(QuadBatch& queue, LevelTextStage stage = LevelTextStage::none) noexcept
        : queue_(queue), stage_(stage) {}
    ~OutlineTextQuadBatch() { clear(); }
    OutlineTextQuadBatch(const OutlineTextQuadBatch&) = delete;
    OutlineTextQuadBatch& operator=(const OutlineTextQuadBatch&) = delete;

    void update(const OutlineTextTextures& images, int width, int height, const OutlineTextDrawState& state);
    void clear() noexcept;
    const std::array<std::uintptr_t, 2>& handles() const noexcept { return handles_; }

private:
    QuadBatch& queue_;
    std::array<std::uintptr_t, 2> handles_{};
#ifdef __EMSCRIPTEN__
    float layoutDepth_ = 0;
    std::array<WebSpriteOrder, 2> orders_{{{0, 0}, {0, 0}}};
#endif
    LevelTextStage stage_;
};

}

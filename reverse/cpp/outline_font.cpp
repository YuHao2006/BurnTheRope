#include "outline_font.hpp"

#include <ft2build.h>
#include FT_FREETYPE_H
#include FT_GLYPH_H
#include FT_STROKER_H

#include <array>
#include <limits>
#include <optional>
#include <stdexcept>
#include <unordered_map>

namespace btr {
namespace {

struct GlyphImage {
    int width = 0, height = 0;
    std::vector<std::uint8_t> coverage;
    GrayGlyphBitmap view() const noexcept { return {coverage.data(), width, height}; }
};

struct GlyphEntry {
    std::array<std::optional<LoadedOutlineGlyph>, 2> metrics;
    std::array<std::optional<GlyphImage>, 2> masks;
    std::optional<int> strokedHeight;
};

struct GlyphOwner {
    FT_Glyph glyph = nullptr;
    ~GlyphOwner() { if (glyph) FT_Done_Glyph(glyph); }
};

struct FreeTypeLibrary {
    FreeTypeLibrary() {
        if (FT_Init_FreeType(&handle) != 0) throw std::runtime_error("Could not initialize FreeType");
    }
    ~FreeTypeLibrary() { FT_Done_FreeType(handle); }
    FT_Library handle = nullptr;
};

std::shared_ptr<FreeTypeLibrary> outlineLibrary() {
    static thread_local const auto library = std::make_shared<FreeTypeLibrary>();
    return library;
}

}

struct OutlineFont::State {
    explicit State(std::string data) : bytes(std::move(data)), library(outlineLibrary()) {}
    ~State() {
        if (face) FT_Done_Face(face);
        if (stroker) FT_Stroker_Done(stroker);
    }

    bool loadSlot() {
        if (slotIndex == glyphIndex && slotMode == mode) return true;
        slotIndex.reset();
        if (FT_Load_Glyph(face, glyphIndex, mode == OutlineGlyphLoad::Measure ? FT_LOAD_DEFAULT : FT_LOAD_NO_BITMAP) != 0)
            return false;
        slotIndex = glyphIndex;
        slotMode = mode;
        return true;
    }

    const std::string bytes;
    std::shared_ptr<FreeTypeLibrary> library;
    FT_Face face = nullptr;
    FT_Stroker stroker = nullptr;
    std::unordered_map<unsigned, GlyphEntry> cache;
    GlyphEntry* glyph = nullptr;
    unsigned glyphIndex = 0;
    std::optional<unsigned> slotIndex;
    OutlineGlyphLoad mode = OutlineGlyphLoad::Measure, slotMode = OutlineGlyphLoad::Measure;
};

OutlineFont::OutlineFont(std::string bytes, unsigned pixels, unsigned horizontalPixels) {
    if (!openFace(std::move(bytes), pixels, horizontalPixels))
        throw std::runtime_error("Could not open original TrueType face");
}

bool OutlineFont::openFace(std::string bytes, unsigned pixels, unsigned horizontalPixels) {
    if (bytes.empty() || bytes.size() > static_cast<std::size_t>(std::numeric_limits<FT_Long>::max()))
        return false;
    auto replacement = std::make_unique<State>(std::move(bytes));
    auto& s = *replacement;
    const auto library = s.library->handle;
    if (FT_New_Memory_Face(library, reinterpret_cast<const FT_Byte*>(s.bytes.data()),
            static_cast<FT_Long>(s.bytes.size()), 0, &s.face) != 0 ||
        FT_Set_Pixel_Sizes(s.face, horizontalPixels, pixels) != 0 || FT_Stroker_New(library, &s.stroker) != 0)
        return false;
    FT_Stroker_Set(s.stroker, 2 * 64, FT_STROKER_LINECAP_ROUND, FT_STROKER_LINEJOIN_ROUND, 0);
    state_ = std::move(replacement);
    return true;
}

OutlineFont::~OutlineFont() {
    state_.reset();
    registration_.reset();
}

OutlineFontStore::OutlineFontStore(ReadAsset read, std::shared_ptr<ResourceIndex> index)
    : index_(index ? std::move(index) : std::make_shared<ResourceIndex>()),
      read_(std::make_shared<const ReadAsset>(std::move(read))) {}

std::shared_ptr<OutlineFont> OutlineFontStore::acquire(std::string_view resource, unsigned pixels, unsigned horizontalPixels) {
    const ResourceKey key(resource, ResourceKind::Font, pixels, horizontalPixels);
    if (auto* font = static_cast<OutlineFont*>(index_->find(key, ResourceType::OutlineFont)))
        return font->shared_from_this();
    const auto open = [](void* resource, const ResourceKey& descriptor) {
        auto& font = *static_cast<OutlineFont*>(resource);
        font.state_.reset();
        if (*font.read_)
            font.openFace((*font.read_)(std::string(descriptor.sortPath).append(".ttf")), descriptor.first, descriptor.second);
    };
    std::shared_ptr<OutlineFont> font(new OutlineFont);
    font->resourceName_ = resource;
    font->read_ = read_;
    const ResourceKey ownedKey(font->resourceName_, ResourceKind::Font, pixels, horizontalPixels);
    font->registration_.attach(index_, ownedKey, font.get(), ResourceType::OutlineFont, open);
    open(font.get(), ownedKey);
    return font;
}

void OutlineFontStore::reacquire() {
    index_->reopen(ResourceType::OutlineFont);
}

FontFaceMetrics OutlineFont::metrics() const noexcept {
    const auto face = state_->face;
    return {face->ascender, face->descender, face->height, static_cast<int>(face->size->metrics.height)};
}

int OutlineFont::scaledAscender26_6() const noexcept { return static_cast<int>(state_->face->size->metrics.ascender); }
bool OutlineFont::hasKerning() const noexcept { return FT_HAS_KERNING(state_->face); }
unsigned OutlineFont::indexOf(char32_t character) { return FT_Get_Char_Index(state_->face, character); }

int OutlineFont::kerningX26_6(unsigned previous, unsigned current) {
    FT_Vector delta{};
    FT_Get_Kerning(state_->face, previous, current, FT_KERNING_DEFAULT, &delta);
    return static_cast<int>(delta.x);
}

bool OutlineFont::load(unsigned index, OutlineGlyphLoad mode, LoadedOutlineGlyph& glyph) {
    auto& s = *state_;
    s.glyphIndex = index;
    s.mode = mode;
    s.glyph = &s.cache[index];
    auto& cached = s.glyph->metrics[static_cast<unsigned>(mode)];
    if (!cached) {
        if (!s.loadSlot()) return false;
        const auto slot = s.face->glyph;
        cached = LoadedOutlineGlyph{static_cast<int>(slot->metrics.horiBearingX), static_cast<int>(slot->metrics.horiBearingY),
            static_cast<int>(slot->advance.x), static_cast<int>(slot->advance.y), slot->format == FT_GLYPH_FORMAT_OUTLINE};
    }
    glyph = *cached;
    return true;
}

bool OutlineFont::strokedHeight26_6(int& height) {
    auto& s = *state_;
    auto& cached = s.glyph->strokedHeight;
    if (!cached) {
        GlyphOwner glyph;
        if (!s.loadSlot() || FT_Get_Glyph(s.face->glyph, &glyph.glyph) != 0) return false;
        FT_Glyph_Stroke(&glyph.glyph, s.stroker, 1);
        FT_BBox bounds;
        FT_Glyph_Get_CBox(glyph.glyph, FT_GLYPH_BBOX_UNSCALED, &bounds);
        cached = static_cast<int>(bounds.yMax - bounds.yMin);
    }
    height = *cached;
    return true;
}

GrayGlyphBitmap OutlineFont::rasterize(bool stroke) {
    auto& s = *state_;
    auto& cached = s.glyph->masks[stroke];
    if (cached) return cached->view();
    GlyphOwner glyph;
    if (!s.loadSlot() || FT_Get_Glyph(s.face->glyph, &glyph.glyph) != 0 ||
        (stroke && FT_Glyph_Stroke(&glyph.glyph, s.stroker, 1) != 0) ||
        FT_Glyph_To_Bitmap(&glyph.glyph, FT_RENDER_MODE_NORMAL, nullptr, 1) != 0) return {};
    const auto& bitmap = reinterpret_cast<FT_BitmapGlyph>(glyph.glyph)->bitmap;
    auto& mask = cached.emplace();
    mask.width = bitmap.width;
    mask.height = bitmap.rows;
    if (mask.width > 0 && mask.height > 0) {
        // All three game faces use an 8-bit packed coverage plane in the original.
        mask.coverage.assign(bitmap.buffer, bitmap.buffer + static_cast<std::size_t>(mask.width) * mask.height);
    }
    return mask.view();
}

}

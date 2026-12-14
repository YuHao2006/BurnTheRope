#pragma once
#include "quad_geometry.hpp"
#include <functional>
#include <memory>
#include <optional>
#include <string>

namespace btr {

class TextureImage;
class TextureStore;

std::string spriteFontAtlasAsset(std::string_view resource);

struct SpriteFontGlyph {
    std::int16_t x = -1, y = -1;
    std::uint8_t width = 0;
};

struct SpriteFont {
    using ReadAsset = std::function<std::string_view(std::string_view)>;
    // The logical image width locates glyph rows before padding the GLES texture.
    using LoadAtlas = std::function<std::optional<SpriteTextureDimensions>(std::string_view)>;

    SpriteFont();
    bool open(std::string_view resource, const ReadAsset& readAsset, const LoadAtlas& loadAtlas);
    void close();
    int indexOf(std::uint8_t character) const noexcept;
    int glyphWidth(char32_t character) const noexcept;

    bool opened = false;
    int lineHeight = 0, spaceWidth = 0, nonBreakingSpaceWidth = 0, letterSpacing = 0;
    std::size_t fileGlyphCount = 0;
    std::string atlasResource;
    SpriteTextureDimensions atlas;
    std::u32string alphabet;
    std::array<int, 256> index{};
    std::shared_ptr<TextureImage> atlasImage;
    std::vector<SpriteFontGlyph> glyphs;
};

class SpriteFontStore {
public:
    using ReadAsset = std::function<std::string(std::string_view)>;
    SpriteFontStore(TextureStore& textures, ReadAsset read);
    std::shared_ptr<const SpriteFont> acquire(std::string_view resource);
    void reacquire();

private:
    struct State;
    std::shared_ptr<State> state_;
};

struct SpriteFontChunk {
    std::u32string characters;
    int advance26_6 = 0, height26_6 = 0;
    void writeChar(const SpriteFont& font, char32_t character);
};

struct SpriteTextSize {
    int unscaledWidth = 0, unscaledHeight = 0;
    int width(float horizontalScale) const noexcept;
    int height(float verticalScale) const noexcept;
};

struct SpriteTextLine {
    std::size_t offset = 0, length = 0;
    int advance26_6 = 0;
    int spaces = 0;
    unsigned format = 0;
};

struct SpriteTextLayout {
    SpriteTextSize size;
    std::vector<SpriteTextLine> lines;
    std::size_t glyphSlots = 0;
};

struct TextLineMeasure;

struct SpriteLineMetrics {
    const SpriteFont& font;
    void append(char32_t character, TextLineMeasure& measure, unsigned&) const noexcept;
    int finalSpacing() const noexcept { return font.letterSpacing * 64; }
    int nextRow(int row) const noexcept { return row + font.lineHeight; }
};

SpriteTextLayout layoutSpriteText(const SpriteFont& font, std::u32string_view text, int fixedWidth = 0, int fixedHeight = 0,
    unsigned format = 0);
void layoutSpriteText(SpriteTextLayout& layout, const SpriteFont& font, std::u32string_view text, int fixedWidth,
    int fixedHeight, unsigned format);

struct QuadProjection {
    Vec2 scale{1.0f, 1.0f};
    Vec2 translation{};
};

struct SpriteTextDrawState {
    Vec2 position{};
    Vec2 scale{1.0f, 1.0f};
    float worldRotation = 0.0f;
    float depth = 0.0f;
    QuadColor rgba{255, 255, 255, 255};
    bool visible = true;
    std::optional<QuadProjection> projection;
};

// The first corner adds the center before the final rotation term.
inline QuadCorners placeGlyphCorners(QuadCorners corners, Vec2 topRotation, Vec2 center) noexcept {
    corners[0] = {(center.x - topRotation.x) + corners[0].x,
                  (topRotation.y + center.y) + corners[0].y};
    for (unsigned i = 1; i < corners.size(); ++i) {
        corners[i].x += center.x;
        corners[i].y += center.y;
    }
    return corners;
}

struct SpriteTextLocalQuad {
    QuadGeometry geometry;
    Vec2 topRotation;

    template<bool Fixed = false>
    QuadGeometry place(Vec2 center) const noexcept {
        return {placeGlyphCorners(geometry.corners, topRotation, center), geometry.uv,
            geometry.rgba, Fixed ? 0.0f : geometry.depth};
    }
};

// A popup owns one animated tint for the entire label.
struct PopupGlyph {
    QuadCorners corners;
    QuadUv uv;
    Vec2 topRotation;

    QuadGeometry2D place(Vec2 center, QuadColor color) const noexcept {
        return {placeGlyphCorners(corners, topRotation, center), uv, color};
    }
};

void buildPopupGlyphs(const SpriteFont& font, const SpriteTextureDimensions& backing, std::u32string_view text,
    const SpriteTextLayout& layout, float rotation, std::vector<PopupGlyph>& output);
#ifdef __EMSCRIPTEN__
void buildSpriteTextQuads(const SpriteFont& font, const SpriteTextureDimensions& backing, std::u32string_view text,
    const SpriteTextLayout& layout, const SpriteTextDrawState& state, std::vector<QuadGeometry2D>& output);
#endif
void buildSpriteTextQuads(const SpriteFont& font, const SpriteTextureDimensions& backing, std::u32string_view text,
    const SpriteTextLayout& layout, const SpriteTextDrawState& state, std::vector<QuadGeometry>& output);
void buildSpriteTextLocalQuads(const SpriteFont& font, const SpriteTextureDimensions& backing, std::u32string_view text,
    const SpriteTextLayout& layout, float rotation, float depth, std::vector<SpriteTextLocalQuad>& output);

}

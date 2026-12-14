#include "sprite_font.hpp"
#include "text_line_writer.hpp"
#include "texture_image.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <type_traits>
#include <utility>

namespace btr {
namespace {

unsigned byteAt(std::string_view data, std::size_t index) {
    return static_cast<unsigned char>(data[index]);
}

int scaledTextExtent(int pixels, float scale) noexcept {
    const float result = static_cast<float>(pixels) * scale;
    return result >= -2147483648.0f && result < 2147483648.0f
        ? static_cast<int>(result) : std::numeric_limits<int>::min();
}

}

SpriteFont::SpriteFont() {
    index.fill(-1);
}

std::string spriteFontAtlasAsset(std::string_view resource) {
    std::string asset = "gfx/font/";
    const auto slash = resource.find('/');
    if (slash != std::string_view::npos) asset.append(resource.substr(slash + 1));
    return asset;
}

bool SpriteFont::open(std::string_view resource, const ReadAsset& readAsset, const LoadAtlas& loadAtlas) {
    SpriteFont loaded;
    loaded.atlasResource = spriteFontAtlasAsset(resource);
    const auto atlas = loadAtlas(loaded.atlasResource);
    if (!atlas) return false;
    loaded.atlas = *atlas;
    const unsigned stripWidth = loaded.atlas.halfSize ? loaded.atlas.width / 2 : loaded.atlas.width;
    if (stripWidth == 0) return false;

    std::string path(resource);
    path += ".alphabet";
    const auto alphabetBytes = readAsset(path);
    if (alphabetBytes.size() < 2 || (alphabetBytes.size() & 1)) return false;
    loaded.alphabet.reserve((alphabetBytes.size() - 2) / 2 + 4);
    for (std::size_t offset = 2; offset < alphabetBytes.size(); offset += 2) {
        const auto letter = byteAt(alphabetBytes, offset) | (byteAt(alphabetBytes, offset + 1) << 8);
        if (!letter) break;
        if (letter >= loaded.index.size()) return false;
        loaded.index[letter] = static_cast<int>(loaded.alphabet.size());
        loaded.alphabet.push_back(letter);
    }
    constexpr std::array<char32_t, 4> controls{U' ', U'\u00a0', U'\n', U'\0'};
    for (const auto letter : controls) {
        loaded.index[letter] = static_cast<int>(loaded.alphabet.size());
        loaded.alphabet.push_back(letter);
    }
    path.resize(resource.size());
    path += ".font";
    const auto metrics = readAsset(path);
    if (metrics.size() < 6) return false;
    const auto glyphCount = byteAt(metrics, 1);
    if (glyphCount > (metrics.size() - 6) / 3 || glyphCount != loaded.alphabet.size() - controls.size()) return false;
    loaded.fileGlyphCount = glyphCount;
    loaded.lineHeight = byteAt(metrics, 2);
    loaded.spaceWidth = byteAt(metrics, 3);
    loaded.nonBreakingSpaceWidth = byteAt(metrics, 4);
    loaded.letterSpacing = static_cast<std::int8_t>(byteAt(metrics, 5));
    loaded.glyphs.resize(glyphCount + 5);
    for (unsigned i = 0; i < glyphCount; ++i) {
        auto& glyph = loaded.glyphs[i];
        const auto offset = 6 + i * 3;
        glyph.width = static_cast<std::uint8_t>(byteAt(metrics, offset));
        const int start = static_cast<std::int16_t>((byteAt(metrics, offset + 1) << 8) | byteAt(metrics, offset + 2));
        if (start < 0) {
            glyph.x = static_cast<std::int16_t>(start);
            glyph.y = 0;
        } else {
            glyph.x = static_cast<std::int16_t>(static_cast<unsigned>(start) % stripWidth);
            glyph.y = static_cast<std::int16_t>((static_cast<unsigned>(start) / stripWidth) * loaded.lineHeight);
        }
    }
    loaded.glyphs[glyphCount].width = static_cast<std::uint8_t>(loaded.spaceWidth);
    loaded.glyphs[glyphCount + 1].width = static_cast<std::uint8_t>(loaded.nonBreakingSpaceWidth);
    loaded.opened = true;
    *this = std::move(loaded);
    return true;
}

void SpriteFont::close() {
    if (opened) {
        opened = false;
        std::vector<SpriteFontGlyph>{}.swap(glyphs);
    }
}

struct SpriteFontStore::State {
    State(TextureStore& textures, ReadAsset read) : textures(textures.share()), read(std::move(read)) {}

    struct StoredFont : SpriteFont, std::enable_shared_from_this<StoredFont> {
        ~StoredFont() {
            close();
            atlasImage.reset();
            registration.reset();
        }
        std::shared_ptr<State> state;
        std::string name;
        ResourceRegistration registration;
    };

    void open(SpriteFont& font, std::string_view resource) {
        std::string bytes;
        std::shared_ptr<TextureImage> image;
        const bool opened = font.open(resource,
            [&](std::string_view path) -> std::string_view {
                bytes = read(path);
                return bytes;
            }, [&](std::string_view path) -> std::optional<SpriteTextureDimensions> {
                image = textures.acquire(path);
                return SpriteTextureDimensions{image->width(), image->height(), image->backing().halfSize};
            });
        if (!opened) font.close();
        font.atlasImage = std::move(image);
    }

    TextureStore textures;
    ReadAsset read;
};

SpriteFontStore::SpriteFontStore(TextureStore& textures, ReadAsset read)
    : state_(std::make_shared<State>(textures, std::move(read))) {}

std::shared_ptr<const SpriteFont> SpriteFontStore::acquire(std::string_view resource) {
    const auto& index = state_->textures.resources();
    if (auto* font = static_cast<State::StoredFont*>(index->find({resource}, ResourceType::SpriteFont)))
        return font->shared_from_this();
    if (!state_->read) return {};
    const auto open = [](void* resource, const ResourceKey& key) {
        auto& font = *static_cast<State::StoredFont*>(resource);
        font.state->open(font, key.sortPath);
    };
    auto font = std::make_shared<State::StoredFont>();
    font->state = state_;
    font->name = resource;
    const ResourceKey key(font->name);
    font->registration.attach(index, key, font.get(), ResourceType::SpriteFont, open);
    open(font.get(), key);
    return font;
}

void SpriteFontStore::reacquire() {
    state_->textures.resources()->reopen(ResourceType::SpriteFont);
}

int SpriteFont::indexOf(std::uint8_t character) const noexcept {
    return index[character];
}

int SpriteFont::glyphWidth(char32_t character) const noexcept {
    const auto glyph = static_cast<unsigned>(indexOf(static_cast<std::uint8_t>(character)));
    return glyph < glyphs.size() ? glyphs[glyph].width : 0;
}

void SpriteFontChunk::writeChar(const SpriteFont& font, char32_t character) {
    characters.push_back(character);
    advance26_6 += (font.glyphWidth(character) + font.letterSpacing) * 64;
    height26_6 = font.lineHeight * 64;
}

int SpriteTextSize::width(float horizontalScale) const noexcept {
    return scaledTextExtent(unscaledWidth, horizontalScale);
}

int SpriteTextSize::height(float verticalScale) const noexcept {
    return scaledTextExtent(unscaledHeight, verticalScale);
}

void SpriteLineMetrics::append(char32_t character, TextLineMeasure& measure, unsigned&) const noexcept {
    measure.advance += (font.glyphWidth(character) + font.letterSpacing) * 64;
    measure.height = font.lineHeight * 64;
}

SpriteTextLayout layoutSpriteText(const SpriteFont& font, std::u32string_view text, int fixedWidth, int fixedHeight,
        unsigned format) {
    SpriteTextLayout layout;
    layoutSpriteText(layout, font, text, fixedWidth, fixedHeight, format);
    return layout;
}

void layoutSpriteText(SpriteTextLayout& layout, const SpriteFont& font, std::u32string_view text, int fixedWidth,
        int fixedHeight, unsigned format) {
    layout.lines.clear();
    layout.glyphSlots = 0;
    TextLineWriter writer(text, fixedWidth, SpriteLineMetrics{font}, format);
    const auto appendLine = [&](const WrittenTextLine& line) {
        layout.lines.push_back({line.offset, line.length, line.measure.advance, line.measure.spaces, line.format});
        layout.glyphSlots += line.length - static_cast<std::size_t>(line.measure.spaces);
    };
    writer.writeTo(text.size(), appendLine);
    writer.finish(appendLine);
    layout.size = {fixedWidth != 0 ? fixedWidth : (writer.widest() + 63) >> 6,
        fixedHeight != 0 ? fixedHeight : (writer.tallest() + 63) >> 6};
}

template<class Quad>
static void buildTextQuads(const SpriteFont& font, const SpriteTextureDimensions& backing, std::u32string_view text,
        const SpriteTextLayout& layout, const SpriteTextDrawState& state, std::vector<Quad>& output) {
    output.clear();
    if (!state.visible || !state.rgba[3]) return;
    output.reserve(layout.glyphSlots);
    const float cosine = std::cos(state.worldRotation);
    const float sine = std::sin(state.worldRotation);
    const float halfWidth = static_cast<float>(layout.size.unscaledWidth) * state.scale.x * 0.5f;
    const float halfHeight = static_cast<float>(layout.size.unscaledHeight) * 0.5f * state.scale.y;
    const float centerX = state.position.x + halfWidth;
    const float centerY = state.position.y + halfHeight;
    const float glyphHeight = state.scale.y * static_cast<float>(font.lineHeight);
    const int rowStep = (font.lineHeight / 2 + font.lineHeight) / 2;
    const int spacing = font.letterSpacing * 64;
    int row = 0;
    for (const auto& line : layout.lines) {
        int pen = 0, justify = 0;
        const int remaining = layout.size.unscaledWidth * 64 - line.advance26_6;
        if (line.format == 0x20) pen = remaining;
        else if (line.format == 0x10) pen = ((layout.size.unscaledWidth + 1) / 2) * 64 - line.advance26_6 / 2;
        else if (line.format == 0x40 && line.spaces) justify = remaining / line.spaces;
        const float top = static_cast<float>(row) * state.scale.y - halfHeight;
        const float bottom = glyphHeight + top;
        const float topSin = sine * top;
        const float bottomSin = sine * bottom;
        const float topCos = top * cosine;
        const float bottomCos = bottom * cosine;
        for (const auto character : text.substr(line.offset, line.length)) {
            const auto index = static_cast<unsigned>(font.indexOf(static_cast<std::uint8_t>(character)));
            if (index >= font.glyphs.size()) {
                pen += spacing;
                continue;
            }
            const auto& glyph = font.glyphs[index];
            if (character == U' ') {
                pen += justify + glyph.width * 64 + spacing;
                continue;
            }
            const float left = static_cast<float>(pen >> 6) * state.scale.x - halfWidth;
            const float right = static_cast<float>(glyph.width) * state.scale.x + left;
            const float leftCos = cosine * left;
            const float rightCos = cosine * right;
            const float leftSin = left * sine;
            const float rightSin = right * sine;
            const PopupGlyph local{{{
                {leftCos, leftSin},
                {rightCos - topSin, topCos + rightSin},
                {leftCos - bottomSin, leftSin + bottomCos},
                {rightCos - bottomSin, rightSin + bottomCos}
            }}, {pixelToU(backing, glyph.x), pixelToV(backing, glyph.y),
                pixelToU(backing, glyph.x + glyph.width), pixelToV(backing, glyph.y + font.lineHeight)},
                {topSin, topCos}};
            if constexpr (std::is_same_v<Quad, PopupGlyph>) {
                output.push_back(local);
            } else if constexpr (std::is_same_v<Quad, SpriteTextLocalQuad>) {
                output.push_back({{local.corners, local.uv, state.rgba, state.depth}, local.topRotation});
            } else {
                Quad quad{placeGlyphCorners(local.corners, local.topRotation, {centerX, centerY}), local.uv, state.rgba};
                if constexpr (std::is_same_v<Quad, QuadGeometry>) quad.depth = state.depth;
                if (const auto& projection = state.projection) {
                    for (auto& vertex : quad.corners) {
                        vertex.x = vertex.x * projection->scale.x + projection->translation.x;
                        vertex.y = vertex.y * projection->scale.y + projection->translation.y;
                    }
                }
                output.push_back(quad);
            }
            pen += glyph.width * 64 + spacing;
        }
        row += rowStep;
    }
}

void buildPopupGlyphs(const SpriteFont& font, const SpriteTextureDimensions& backing, std::u32string_view text,
        const SpriteTextLayout& layout, float rotation, std::vector<PopupGlyph>& output) {
    SpriteTextDrawState state;
    state.worldRotation = rotation;
    buildTextQuads(font, backing, text, layout, state, output);
}

#ifdef __EMSCRIPTEN__
void buildSpriteTextQuads(const SpriteFont& font, const SpriteTextureDimensions& backing, std::u32string_view text,
        const SpriteTextLayout& layout, const SpriteTextDrawState& state, std::vector<QuadGeometry2D>& output) {
    buildTextQuads(font, backing, text, layout, state, output);
}
#endif

void buildSpriteTextQuads(const SpriteFont& font, const SpriteTextureDimensions& backing, std::u32string_view text,
        const SpriteTextLayout& layout, const SpriteTextDrawState& state, std::vector<QuadGeometry>& output) {
    buildTextQuads(font, backing, text, layout, state, output);
}

void buildSpriteTextLocalQuads(const SpriteFont& font, const SpriteTextureDimensions& backing, std::u32string_view text,
        const SpriteTextLayout& layout, float rotation, float depth, std::vector<SpriteTextLocalQuad>& output) {
    SpriteTextDrawState state;
    state.worldRotation = rotation;
    state.depth = depth;
    buildTextQuads(font, backing, text, layout, state, output);
}

}

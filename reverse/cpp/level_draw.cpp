#include "level_draw.hpp"
#include "quad_backend.hpp"
#include "legacy_startup_messages.hpp"
#include "gfx_sprite.hpp"
#include "level_context.hpp"
#include "level_hud.hpp"
#include "level_popups.hpp"
#include "menu_construction.hpp"
#include "outline_font.hpp"
#include "particle_presets.hpp"
#include "sprite_font.hpp"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <limits>
#include <stdexcept>
#include <unordered_map>
#include <utility>
#include <variant>

#ifdef BTR_QUAD_ORDER_PROFILE
#include <emscripten.h>
#endif

namespace btr {
namespace {

#ifdef BTR_QUAD_ORDER_PROFILE
EM_JS(void, noteMaterialTrim, (bool single, unsigned registered, unsigned active), {
    globalThis.btrMaterialTrimProbe?.(single, registered, active);
});
EM_JS(int, popupTrimFixture, (), {
    return globalThis.btrPopupTrimFixture | 0;
});
EM_JS(bool, emptyLevelQueueFixture, (), {
    return !!globalThis.btrEmptyLevelQueueFixture;
});
EM_JS(bool, longCaptionFixture, (), {
    return !!globalThis.btrLongCaptionFixture;
});
EM_JS(bool, rankedTiltFixture, (), {
    return !!globalThis.btrRankedTiltFixture;
});
#endif
constexpr QuadUv fullTexture{0, 0, 1, 1};
constexpr QuadColor white{255, 255, 255, 255};
constexpr std::array hudLayers{
    LevelHudLayer::count, LevelHudLayer::count, LevelHudLayer::bronzeBar, LevelHudLayer::silverBar,
    LevelHudLayer::goldBar, LevelHudLayer::medals, LevelHudLayer::medals, LevelHudLayer::medals,
    LevelHudLayer::medals, LevelHudLayer::medals, LevelHudLayer::medals, LevelHudLayer::best,
};
constexpr LevelHudSpriteSlot medalSlots[]{
    LevelHudSpriteSlot::bronzeMedal, LevelHudSpriteSlot::bronzeMarker,
    LevelHudSpriteSlot::silverMedal, LevelHudSpriteSlot::silverMarker,
    LevelHudSpriteSlot::goldMedal, LevelHudSpriteSlot::goldMarker,
};
static_assert(hudLayers.size() == static_cast<unsigned>(LevelHudSpriteSlot::count));
constexpr std::array directHudSlots{
    LevelHudSpriteSlot::goldBar, LevelHudSpriteSlot::silverBar, LevelHudSpriteSlot::bronzeBar,
#ifdef __EMSCRIPTEN__
    LevelHudSpriteSlot::bronzeMedal, LevelHudSpriteSlot::bronzeMarker,
    LevelHudSpriteSlot::silverMedal, LevelHudSpriteSlot::silverMarker,
    LevelHudSpriteSlot::goldMedal, LevelHudSpriteSlot::goldMarker,
#endif
    LevelHudSpriteSlot::bestMarker,
};
constexpr auto directHudIndex = [] {
    std::array<std::size_t, hudLayers.size()> indices;
    indices.fill(directHudSlots.size());
    for (std::size_t i = 0; i < directHudSlots.size(); ++i)
        indices[static_cast<unsigned>(directHudSlots[i])] = i;
    return indices;
}();

struct FixedLevelBackground {
    explicit FixedLevelBackground(std::shared_ptr<TextureImage> image) : texture(std::move(image)) { update(); }

    void update() noexcept {
        SpriteAnimation mask;
        mask.texture = texture->backing();
        const auto shift = static_cast<unsigned>(mask.texture.halfSize);
        mask.setMask(0, 0, static_cast<int>(texture->width() >> shift), static_cast<int>(texture->height() >> shift));
        const auto corners = gfxSpriteCorners({}, {mask.width * 0.5f, mask.height * 0.5f}, {1, 0}, nullptr);
        vertices = makeQuadVertices2D(corners, mask.uv, white);
    }

    std::shared_ptr<TextureImage> texture;
    QuadVertices2D vertices;
};

struct BorderPiece {
    Vec2 position;
    int left, top, width, height;
};

constexpr BorderPiece tabletBorder[]{
    {{0, 0}, 0, 0, 1024, 768},
};

constexpr BorderPiece largeBorder[]{
    {{0, 0}, 0, 0, 512, 75},
    {{0, 76}, 0, 79, 36, 279},
    {{0, 355}, 45, 79, 25, 279},
    {{0, 634}, 81, 79, 28, 240},
    {{0, 874}, 0, 362, 171, 150},
    {{171, 993}, 253, 406, 259, 31},
    {{430, 952}, 174, 440, 338, 72},
    {{740, 696}, 244, 147, 28, 256},
    {{723, 417}, 174, 79, 45, 279},
    {{739, 138}, 127, 79, 29, 279},
    {{512, 0}, 256, 75, 100, 66},
    {{612, 0}, 356, 75, 156, 138},
};

constexpr BorderPiece largeBannerBorder[]{
    {{0, 1}, 0, 0, 512, 77},
    {{0, 78}, 0, 83, 36, 245},
    {{0, 323}, 44, 83, 25, 245},
    {{0, 568}, 83, 83, 28, 232},
    {{0, 793}, 0, 331, 156, 176},
    {{156, 899}, 205, 375, 307, 50},
    {{429, 861}, 174, 425, 338, 75},
    {{726, 631}, 210, 83, 40, 240},
    {{745, 386}, 174, 83, 35, 246},
    {{737, 141}, 127, 83, 29, 245},
    {{512, 1}, 256, 81, 100, 66},
    {{611, 1}, 356, 81, 156, 145},
};

constexpr BorderPiece smallBorder[]{
    {{0, 0}, 0, 0, 248, 32},
    {{0, 32}, 0, 40, 16, 128},
    {{0, 160}, 32, 40, 16, 128},
    {{0, 288}, 64, 40, 16, 128},
    {{0, 416}, 0, 176, 80, 64},
    {{80, 464}, 159, 208, 96, 16},
    {{176, 464}, 112, 240, 144, 16},
    {{248, 0}, 184, 40, 72, 64},
    {{304, 64}, 160, 40, 16, 128},
    {{300, 192}, 124, 40, 20, 128},
    {{300, 320}, 92, 40, 20, 144},
};
static_assert([] {
    for (std::size_t i = 1; i < std::size(smallBorder); ++i) {
        const auto& a = smallBorder[i];
        for (std::size_t j = 0; j < i; ++j) {
            const auto& b = smallBorder[j];
            if (a.position.x < b.position.x + b.width && b.position.x < a.position.x + a.width &&
                    a.position.y < b.position.y + b.height && b.position.y < a.position.y + a.height)
                return false;
        }
    }
    return true;
}());

constexpr BorderPiece smallBannerBorder[]{
    {{0, 0}, 0, 0, 251, 34},
    {{0, 34}, 0, 38, 17, 124},
    {{0, 158}, 23, 45, 16, 110},
    {{0, 268}, 43, 55, 16, 91},
    {{0, 359}, 0, 166, 89, 90},
    {{89, 419}, 158, 199, 98, 13},
    {{187, 395}, 123, 216, 133, 37},
    {{251, 0}, 187, 36, 69, 67},
    {{306, 67}, 69, 38, 14, 116},
    {{310, 183}, 103, 38, 10, 100},
    {{300, 283}, 127, 38, 20, 112},
};

constexpr auto borderTexture = MaterialId::GfxBordersheet;

constexpr QuadUv borderUv(const BorderPiece& piece) noexcept {
    return {float(piece.left), float(piece.top), float(piece.left + piece.width), float(piece.top + piece.height)};
}

constexpr LevelDrawSprite borderSprite(const BorderPiece& piece, LevelMaterial texture, float depth) noexcept {
    return {texture, piece.position, {float(piece.width), float(piece.height)}, 0.0f, depth, borderUv(piece), white};
}

Vec2 spriteAxes(float angle) noexcept {
    return angle == 0.0f ? Vec2{1.0f, angle} : Vec2{std::cos(angle), std::sin(angle)};
}

#ifdef __EMSCRIPTEN__
using LevelGlyph = QuadGeometry2D;
#else
using LevelGlyph = QuadGeometry;
#endif

bool separateGlyphsAlong(std::span<const LevelGlyph> glyphs, Vec2 direction) noexcept {
    double previousRight = -std::numeric_limits<double>::infinity();
    for (const auto& glyph : glyphs) {
        double left = std::numeric_limits<double>::infinity(), right = -left;
        for (const auto corner : glyph.corners) {
            const auto projected = double(corner.x) * direction.x + double(corner.y) * direction.y;
            if (!std::isfinite(projected)) return false;
            left = std::min(left, projected);
            right = std::max(right, projected);
        }
        if (left <= previousRight) return false;
        previousRight = right;
    }
    return true;
}

QuadGeometry2D spriteQuad2D(const auto& sprite, const TextureImage& texture, Vec2 axes,
        const GfxSpriteParent* parent) noexcept {
    QuadGeometry2D result;
    result.rgba = sprite.color;
    const auto shift = static_cast<unsigned>(texture.backing().halfSize);
    Vec2 origin = sprite.origin;
    Vec2 size = sprite.size;
    if (sprite.centerOnTextureSize) {
        size = {float(texture.width() >> shift), float(texture.height() >> shift)};
        origin.x += (sprite.size.x - size.x) * 0.5f;
        origin.y += (sprite.size.y - size.y) * 0.5f;
    } else if (sprite.scaleTextureSize) {
        size = {float(texture.width() >> shift) * size.x, float(texture.height() >> shift) * size.y};
    }
    result.corners = gfxSpriteCorners(origin, {size.x * 0.5f, size.y * 0.5f}, axes, parent);
    result.uv = texture.atlasUv(sprite.uv, sprite.normalizedUv);
    return result;
}

QuadGeometry spriteQuad(const LevelDrawSprite& sprite, const TextureImage& texture, Vec2 axes,
        const GfxSpriteParent* parent) noexcept {
    const auto quad = spriteQuad2D(sprite, texture, axes, parent);
    return {quad.corners, quad.uv, quad.rgba, sprite.depth};
}

}

void addLevelBorderSprites(std::vector<LevelDrawSprite>& sprites, int platform, bool suppress, bool banner, float depth) {
    if (suppress) return;
    struct Layout { const BorderPiece* pieces; std::size_t count; };
    static constexpr Layout layouts[]{
        {smallBorder, std::size(smallBorder)}, {smallBannerBorder, std::size(smallBannerBorder)},
        {largeBorder, std::size(largeBorder)}, {largeBannerBorder, std::size(largeBannerBorder)},
        {tabletBorder, std::size(tabletBorder)},
    };
    const bool tablet = platform == 3 || platform == 4;
    const auto& layout = layouts[tablet ? 4 : 2 * unsigned(platform == 1) + unsigned(banner)];
    const auto texture = banner && !tablet ? MaterialId::GfxBordersheetPOTD : borderTexture;
    const std::size_t existing = sprites.size();
    sprites.reserve(existing + layout.count);
    for (std::size_t i = 0; i < layout.count; ++i) {
        sprites.push_back(borderSprite(layout.pieces[i], texture, depth));
    }
    for (std::size_t i = 0; i < existing; ++i) sprites[i].depth = depth;
}

struct LevelDraw::State {
    struct QuadSlot {
        QuadBatch::Handle handle;
        std::uint32_t angleBits = 0;
        Vec2 axes{1.0f, 0.0f};

        Vec2 localAxes(float angle) noexcept {
            // Preserve signed zero when a retained slot is assigned a new sprite.
            std::uint32_t bits;
            std::memcpy(&bits, &angle, sizeof(bits));
            if (angleBits != bits) {
                angleBits = bits;
                axes = spriteAxes(angle);
            }
            return axes;
        }
    };
    struct BatchSlots {
        std::vector<QuadSlot> quads;
        std::size_t used = 0;
    };
    struct SpriteQuad {
        QuadSlot slot{};
        std::uint32_t lastSeen = 0;
    };
    struct HudSpriteQuad {
        QuadSlot slot{};
        const TextureImage* texture = nullptr;
        unsigned mode = 0;
        LevelHudLayer layer = LevelHudLayer::count;
    };
    struct Material {
        std::shared_ptr<TextureImage> texture;
        std::array<BatchSlots, 4> slots;
        std::unique_ptr<const std::string> asset;
        bool tracksQuads = false;
    };
    struct FontDraw {
        std::shared_ptr<const SpriteFont> font;
        Material material;
    };
    struct OutlineLabel {
        explicit OutlineLabel(QuadBatch& queue, LevelTextStage stage) noexcept : quads(queue, stage) {}
        OutlineTextLayout layout;
        OutlineTextTextures images;
        OutlineTextQuadBatch quads;
        bool submitted = false;

        void hide() noexcept {
            if (!submitted) return;
            quads.clear();
            submitted = false;
        }
    };
    struct OutlineHud {
        OutlineHud(QuadBatch& queue, std::shared_ptr<OutlineFont> face, const MenuFontDefinition& definition)
            : face(std::move(face)), style(levelHudOutlineStyle(*this->face, definition)),
              color(levelHudFontTint(definition.rgb)), text(queue, LevelTextStage::none), caption(queue, LevelTextStage::none) {}
        std::shared_ptr<OutlineFont> face;
        OutlineTextStyle style;
        QuadColor color;
        OutlineLabel text, caption;
    };
    struct DirectHudLabel {
        std::vector<QuadVertices2D> fill;
        QuadVertices2D stroke;
    };
    QuadGlesRenderer renderer;
    TextureStore::ReadAsset read;
    TextureStore textures;
    SpriteFontStore fonts;
    QuadBatch queue;
#ifndef __EMSCRIPTEN__
    GfxScene scene{queue};
#endif
    const bool dark;
    const bool useBuiltInArtwork;
    std::array<float, 3> ambient{};
    const std::optional<std::u32string> dailyDate;
#ifdef __EMSCRIPTEN__
    std::variant<std::monostate, FixedLevelBackground> background;
#else
    std::variant<std::monostate, GfxSpriteSurface, FixedLevelBackground> background;
#endif
    float parentAngle = 0.0f;
    GfxSpriteParent parent{{1, 0}, {}};
    std::unordered_map<std::string_view, Material> materials;
    std::array<Material*, materialPaths.size()> materialsById{};
    std::vector<Material*> materialsWithQuads;
    std::vector<SpriteQuad> spriteQuads;
    std::vector<std::uint32_t> activeSpriteQuads;
    std::vector<std::uint32_t> pendingParticleHides;
    std::uint64_t spriteScene = 0;
    std::size_t spriteRetirementsRead = 0;
    std::uint32_t spriteFrame = 0;
#ifdef __EMSCRIPTEN__
    struct SpriteStream {
        std::vector<QuadVertices2D> vertices;
        std::vector<LevelSpriteRun> runs;

        void clear() noexcept {
            vertices.clear();
            runs.clear();
        }
        void append(const TextureImage* texture, const QuadGeometry2D& quad, bool additive = false) {
            if (runs.empty() || runs.back().texture != texture || runs.back().additive != additive)
                runs.push_back({texture, 0, additive});
            vertices.push_back(makeQuadVertices2D(quad.corners, quad.uv, quad.rgba));
            ++runs.back().count;
        }
        LevelSpriteStream view() const noexcept { return {vertices, runs}; }
    };
    SpriteStream world, popupSprites, tutorial;

#endif
    std::size_t loadedSceneMaterials = 0;
    bool pendingBorder;
    std::vector<QuadBatch::Handle> borderQuads;
#if !defined(__EMSCRIPTEN__) || defined(BTR_QUAD_ORDER_PROFILE)
    std::vector<QuadBatch::Handle> tiltHudQuads;
#endif
    QuadVertices2D directTiltVertices;
    const TextureImage* directTiltTexture = nullptr;
    QuadColor borderColor = white;
    FontDraw hudFont, popupFont, literalPopupFont;
    std::array<LevelPopupLayer, 2> popupLayers{};
    unsigned numericLayer = 0;
    const std::shared_ptr<const MenuFontDefinition> hudFontDefinition;
    bool initializedHud = false;
    std::unique_ptr<OutlineHud> outlineHud;
    std::vector<LevelGlyph> hudGlyphs;
    std::vector<LevelGlyph> captionGlyphs;
    std::vector<QuadBatch::Handle> hudGlyphQuads, captionGlyphQuads;
    DirectHudLabel directCaption, directScore;
    bool directBitmapCaption = false;
    bool directBitmapScore = false;
    std::array<HudSpriteQuad, unsigned(LevelHudSpriteSlot::count)> hudSpriteQuads{};
    std::vector<QuadVertices2D> directBorderVertices;
    const TextureImage* directBorderTexture = nullptr;
    std::array<QuadVertices2D, directHudSlots.size()> directHudVertices;
    std::array<const TextureImage*, directHudSlots.size()> directHudTextures{};
    QuadVertices2D pauseVertices;
    const TextureImage* fixedPauseTexture = nullptr;
    std::vector<QuadVertices2D> fixedLightVertices;
    const TextureImage* fixedLightTexture = nullptr;
    std::u32string hudLabel;
    SpriteTextLayout hudLayout;
    std::vector<LevelPopupGlyphs> popupGlyphs;
    std::optional<LevelHudText> displayedText;
    bool refreshBitmapText = false;
    std::optional<LevelHudCaption> displayedCaption;
    bool sceneSubmitted = false;
    std::uint64_t submittedRevision = 0;
    bool submittedMenuPaused = false;
    LevelHudVisibility submittedHudVisibility = LevelHudVisibility::both;

    State(QuadGlesApi api, TextureStore::ReadAsset read, std::string_view backgroundAsset, bool dark, int language,
            bool showBorder, std::optional<std::u32string> dailyDate, bool highResolution,
            std::shared_ptr<const MenuFontDefinition> hudFontDefinition, const TextureStore* sharedTextures,
            bool useBuiltInArtwork)
        : renderer(api, imageTextureName), read(read),
          textures(sharedTextures ? sharedTextures->share() : TextureStore(api, std::move(read), {language, highResolution})),
          fonts(textures, this->read),
          dark(dark), useBuiltInArtwork(useBuiltInArtwork),
#ifdef BTR_QUAD_ORDER_PROFILE
          dailyDate(longCaptionFixture() ? std::optional<std::u32string>(U"2026 / 12 / 11 / 2026 / 12 / 11") : std::move(dailyDate)),
#else
          dailyDate(std::move(dailyDate)),
#endif
          pendingBorder(showBorder),
          hudFontDefinition(std::move(hudFontDefinition)) {
        initializeGraphics();
#ifndef __EMSCRIPTEN__
        const auto* backend = textures.backend();
        if (!backend || !backend->recordsFixedLevelBackground()) {
            background.emplace<GfxSpriteSurface>(scene, textures, backgroundAsset).setDepth(1023.0f);
            scene.update();
            return;
        }
#endif
        background.emplace<FixedLevelBackground>(textures.acquire(backgroundAsset));
    }

    void loadInitialMaterials(const LevelDrawFrame& frame, std::size_t end) {
        while (loadedSceneMaterials < end) {
            material(frame.sceneMaterials.at(loadedSceneMaterials));
            ++loadedSceneMaterials;
        }
    }

    void createBorder() {
        const auto& texture = material(borderTexture).texture;
        if (usesFixedText()) {
            directBorderVertices.resize(std::size(smallBorder));
            std::transform(std::begin(smallBorder), std::end(smallBorder), directBorderVertices.begin(), [&](const auto& piece) {
                const auto corners = gfxSpriteCorners(piece.position, {piece.width * 0.5f, piece.height * 0.5f}, {1, 0}, nullptr);
                return makeQuadVertices2D(corners, texture->atlasUv(borderUv(piece), false), borderColor);
            });
            directBorderTexture = texture.get();
        } else {
            borderQuads.reserve(std::size(smallBorder));
            for (std::size_t index = borderQuads.size(); index < std::size(smallBorder); ++index) {
                const auto sprite = borderSprite(smallBorder[index], borderTexture, levelBorderDepth);
                const auto quad = queue.addQuad(texture, {}, true, sprite.mode, sprite.depth);
                const auto geometry = spriteQuad(sprite, *texture, {1, 0}, nullptr);
                queue.set(quad, geometry);
                borderQuads.push_back(quad);
            }
        }
        pendingBorder = false;
    }

    ~State() {
        background.emplace<std::monostate>();
        renderer.releaseFramebuffer();
    }

    void initializeGraphics() noexcept {
        sceneSubmitted = false;
        if (!textures.backend()) renderer.initializeCapabilities();
        ambient = levelAmbientColor(dark, darkModeSupported());
    }

    bool darkModeSupported() const noexcept {
        if (const auto* backend = textures.backend()) return backend->darkModeSupported();
        return renderer.darkModeSupported();
    }

#ifdef __EMSCRIPTEN__
    static constexpr bool usesFixedText() noexcept { return true; }
#else
    bool usesFixedText() const noexcept {
        const auto* backend = textures.backend();
        return useBuiltInArtwork && backend && backend->recordsFixedLevelQuads() &&
            std::holds_alternative<FixedLevelBackground>(background);
    }
#endif

    void drawQueue(const QuadRenderView& viewport) {
        if (auto* backend = textures.backend()) {
            std::span<const QuadBatch::Handle> caption, score;
#if !defined(__EMSCRIPTEN__) || defined(BTR_QUAD_ORDER_PROFILE)
            caption = outlineHud ? std::span<const std::uintptr_t>(outlineHud->caption.quads.handles())
                : std::span<const std::uintptr_t>(captionGlyphQuads);
            score = outlineHud ? std::span<const std::uintptr_t>(outlineHud->text.quads.handles())
                : std::span<const std::uintptr_t>(hudGlyphQuads);
#endif
            const auto& pause = hudSpriteQuads[unsigned(LevelHudSpriteSlot::pause)];
            const auto* fixed = std::get_if<FixedLevelBackground>(&background);
            const auto directDraw = [&](const DirectHudLabel& label, OutlineLabel OutlineHud::* member) {
                FixedLevelLabel draw;
                if (label.fill.empty()) return draw;
                draw.fill = label.fill;
                if (outlineHud) {
                    const auto& images = ((*outlineHud).*member).images;
                    draw.texture = images.fill.get();
                    if (outlineHud->style.drawStroke) draw.stroke = {images.stroke.get(), &label.stroke};
                } else draw.texture = hudFont.material.texture.get();
                return draw;
            };
            std::span<const QuadBatch::Handle> hudSlots;
#if !defined(__EMSCRIPTEN__) || defined(BTR_QUAD_ORDER_PROFILE)
            // Only the shared queue needs the HUD handles in role order.
            std::array<QuadBatch::Handle, IntegerRadixRanks::maxFixedHudSlots> hud;
            auto* hudEnd = hud.data();
            std::vector<QuadBatch::Handle> longHud;
            if (usesFixedText()) {
                for (const auto slot : medalSlots) {
                    const auto handle = hudSpriteQuads[unsigned(slot)].slot.handle;
                    if (handle) *hudEnd++ = handle;
                }
                const auto medals = std::span(hud.data(), hudEnd);
                if (medals.size() + tiltHudQuads.size() <= hud.size()) {
                    hudEnd = std::copy(tiltHudQuads.begin(), tiltHudQuads.end(), hudEnd);
                    hudSlots = std::span(hud.data(), hudEnd);
                } else {
                    longHud.reserve(medals.size() + tiltHudQuads.size());
                    longHud.insert(longHud.end(), medals.begin(), medals.end());
                    longHud.insert(longHud.end(), tiltHudQuads.begin(), tiltHudQuads.end());
                    hudSlots = longHud;
                }
            }
#endif
            const auto popups = activePopupLayers();
            std::array<FixedLevelQuad, directHudSlots.size()> directHud;
            for (std::size_t i = 0; i < directHud.size(); ++i)
                directHud[i] = {directHudTextures[i], &directHudVertices[i]};
            const bool fixedCaption = usesFixedText();
            LevelQuadEnds ends{
                    fixed ? FixedLevelQuad{fixed->texture.get(), &fixed->vertices} : FixedLevelQuad{}, caption,
                    {fixedPauseTexture, &pauseVertices}, pause.slot.handle, fixedCaption,
                    directDraw(directCaption, &OutlineHud::caption),
                    usesFixedText() ? score : std::span<const std::uintptr_t>{}, directDraw(directScore, &OutlineHud::text),
                    hudSlots, {directBorderVertices, directBorderTexture},
                    std::span<const FixedLevelQuad>(directHud).first(directHud.size() - 1), directHud.back(),
                    {directTiltTexture, &directTiltVertices}, popups,
                    {fixedLightVertices, fixedLightTexture}, outlineHud ? nullptr : hudFont.material.texture.get()};
#ifdef __EMSCRIPTEN__
            ends.world = world.view();
            ends.popupSprites = popupSprites.view();
            ends.tutorial = tutorial.view();
#endif
            ends.requiresFixedStages = usesFixedText();
            backend->drawLevelQuads(queue, viewport, renderer.registeredLights(), ends);
        }
#ifdef __EMSCRIPTEN__
        else throw std::logic_error("Web level rendering requires a quad backend");
#else
        else renderer.render(queue, viewport);
#endif
    }

    Material& registerMaterial(std::string_view asset) {
        const auto found = materials.find(asset);
        if (found != materials.end()) return found->second;
        auto name = std::make_unique<const std::string>(asset);
        const std::string_view key(*name);
        return materials.emplace(key, Material{textures.acquire(key), {}, std::move(name)}).first->second;
    }

    Material& material(LevelMaterial asset) {
        if (isBuiltInMaterial(asset.id)) {
            auto*& bound = materialsById[materialIndex(asset.id)];
            if (!bound) bound = &registerMaterial(materialPath(asset.id));
            return *bound;
        }
        if (useBuiltInArtwork && asset.id == MaterialId::External)
            throw std::runtime_error("Unregistered built-in material: " + std::string(asset.path()));
        return registerMaterial(asset.path());
    }

    const Material& boundMaterial(LevelMaterial asset) const {
        if (isBuiltInMaterial(asset.id)) return *materialsById[materialIndex(asset.id)];
        return materials.at(asset.path());
    }

    QuadSlot& acquireQuad(Material& item, unsigned mode, auto create) {
        if (!item.tracksQuads) {
            materialsWithQuads.push_back(&item);
            item.tracksQuads = true;
        }
        auto& slots = item.slots[mode];
        if (slots.used == slots.quads.size()) {
            slots.quads.emplace_back();
            try {
                slots.quads.back().handle = create();
            } catch (...) {
                slots.quads.pop_back();
                throw;
            }
        }
        return slots.quads[slots.used++];
    }

    void submitQuad(Material& item, QuadGeometry quad, unsigned mode) {
        auto& slot = acquireQuad(item, mode, [&] { return queue.addQuad(item.texture, {}, true, mode, quad.depth); });
        queue.set(slot.handle, quad);
    }

#ifdef __EMSCRIPTEN__
    void recordWorld(const LevelDrawFrame& frame) {
        world.clear();
        world.vertices.reserve(frame.sprites.size());
        if (spriteScene != frame.spriteScene) {
            spriteQuads.clear();
            spriteScene = frame.spriteScene;
        }
        if (spriteQuads.size() < frame.spriteIds) spriteQuads.resize(frame.spriteIds);
        for (const auto& sprite : frame.sprites) {
            if (!sprite.color[3]) continue;
            if (sprite.spriteId - 1u >= frame.spriteIds) throw std::logic_error("Invalid WebGL scene sprite ID");
            const auto* texture = material(sprite.asset).texture.get();
            const auto axes = spriteQuads[sprite.spriteId - 1].slot.localAxes(sprite.angle);
            world.append(texture, spriteQuad2D(sprite, *texture, axes, &parent), sprite.mode == 1);
        }
    }
#else
    void prepareSpriteQuads(const LevelDrawFrame& frame) {
        pendingParticleHides.clear();
        if (spriteScene != frame.spriteScene) {
            for (const auto id : activeSpriteQuads)
                if (const auto handle = spriteQuads[id - 1].slot.handle) queue.remove(handle);
            activeSpriteQuads.clear();
            spriteQuads.clear();
            spriteScene = frame.spriteScene;
            spriteRetirementsRead = 0;
        }
        if (!spriteScene) return;
        if (spriteQuads.size() < frame.spriteIds) spriteQuads.resize(frame.spriteIds);
        while (spriteRetirementsRead < frame.spriteRetirements.size()) {
            const auto id = frame.spriteRetirements[spriteRetirementsRead++];
            auto& slot = spriteQuads[id - 1].slot;
            if (!slot.handle) continue;
            queue.remove(slot.handle);
            slot.handle = 0;
        }
        ++spriteFrame;
        std::size_t retained = 0;
        for (const auto& sprite : frame.sprites) {
            if (!sprite.spriteId) continue;
            auto& entry = spriteQuads[sprite.spriteId - 1];
            entry.lastSeen = spriteFrame;
            retained += entry.slot.handle != 0;
        }
        for (const auto id : frame.detachedParticles) {
            auto& entry = spriteQuads[id - 1];
            if (!entry.slot.handle) continue;
            entry.lastSeen = spriteFrame;
            pendingParticleHides.push_back(id);
            ++retained;
        }
        if (retained == activeSpriteQuads.size()) return;
        // Process remaining visibility changes before allocating quads for new sprites.
        const auto firstMissing = std::remove_if(activeSpriteQuads.begin(), activeSpriteQuads.end(), [&](const auto id) {
            auto& entry = spriteQuads[id - 1];
            if (!entry.slot.handle) return true;
            if (entry.lastSeen == spriteFrame) return false;
            queue.remove(entry.slot.handle);
            entry.slot.handle = 0;
            return true;
        });
        activeSpriteQuads.erase(firstMissing, activeSpriteQuads.end());
    }

    void hideDetachedParticles() {
        if (pendingParticleHides.size() < 2) {
            for (auto id : pendingParticleHides)
                queue.remove(std::exchange(spriteQuads[id - 1].slot.handle, 0));
            return;
        }
        // Capture handles before any dense tail is moved. Resolve each
        // handle to its current slot only when the queue retires it.
        std::array<QuadBatch::Handle, 32> handles;
        auto pending = std::span(pendingParticleHides);
        while (!pending.empty()) {
            const auto count = std::min(pending.size(), handles.size());
            for (std::size_t i = 0; i < count; ++i)
                handles[i] = std::exchange(spriteQuads[pending[i] - 1].slot.handle, 0);
            queue.removeSceneMembers(std::span(handles).first(count));
            pending = pending.subspan(count);
        }
    }

    QuadBatch::Handle registerSceneSprite(Material& item, const LevelSceneSprite& sprite) {
        if (sprite.ropeOrder != UINT32_MAX) return queue.addIndexedRope(item.texture, sprite.ropeOrder);
        const auto mode = sprite.mode;
        return queue.addFixedScene(item.texture, mode, sprite.sceneLayer);
    }

    QuadBatch::Handle registerLegacySprite(Material& item, const LevelDrawSprite& sprite) {
        if (sprite.asset.id == MaterialId::GfxRope && sprite.ropeOrder != UINT32_MAX)
            return queue.addRopeWithDepth(item.texture, sprite.mode, sprite.depth, sprite.ropeOrder);
        return queue.addQuad(item.texture, {}, true, sprite.mode, sprite.depth);
    }

    template<bool Fixed>
    QuadSlot& acquireSpriteQuad(Material& item, const auto& sprite) {
        auto& slot = spriteQuads[sprite.spriteId - 1].slot;
        if (!slot.handle) {
            activeSpriteQuads.push_back(sprite.spriteId);
            try {
                if constexpr (Fixed) slot.handle = registerSceneSprite(item, sprite);
                else slot.handle = registerLegacySprite(item, sprite);
            } catch (...) {
                activeSpriteQuads.pop_back();
                throw;
            }
        }
        return slot;
    }

    void submitScene(const LevelSceneSprite& sprite, const GfxSpriteParent& parent) {
        auto& item = material(sprite.asset);
        auto& slot = acquireSpriteQuad<true>(item, sprite);
        queue.setFixedIndexedQuad(slot.handle,
            spriteQuad2D(sprite, *item.texture, slot.localAxes(sprite.angle), &parent));
    }

    void submit(const LevelDrawSprite& sprite, const GfxSpriteParent* parent = nullptr) {
        auto& item = material(sprite.asset);
        auto& slot = sprite.spriteId ? acquireSpriteQuad<false>(item, sprite) : acquireQuad(item, sprite.mode, [&] {
            return queue.addQuad(item.texture, {}, true, sprite.mode, sprite.depth);
        });
        queue.set(slot.handle, spriteQuad(sprite, *item.texture, slot.localAxes(sprite.angle), parent));
    }

#endif

    void loadFont(FontDraw& entry, std::string_view resource) {
        auto font = fonts.acquire(resource);
        if (!font || !font->opened) throw std::runtime_error("Missing level bitmap font");
        entry.material.texture = font->atlasImage;
        entry.font = std::move(font);
    }

    void ensureHudFont(const MenuFontDefinition* startupFont = nullptr) {
        if (outlineHud) {
            if (!outlineHud->face->isOpen()) throw std::runtime_error("Missing level outline font");
            return;
        }
        if (!hudFont.font || !hudFont.font->opened) {
            MenuFontDefinition localDefinition;
            if (!startupFont) startupFont = hudFontDefinition.get();
            if (!startupFont) {
                if (!readMenuFont(read("xml_bin/burntherope.bin"), localDefinition))
                    throw std::runtime_error("Missing level HUD font descriptor");
                startupFont = &localDefinition;
            }
            const auto& definition = *startupFont;
            if (definition.rasterKind) {
                loadFont(hudFont, definition.resource);
            } else {
                OutlineFontStore outlines(read, textures.resources());
                auto face = outlines.acquire(definition.resource, levelHudOutlinePointSize);
                if (!face->isOpen()) throw std::runtime_error("Missing level outline font");
                outlineHud = std::make_unique<OutlineHud>(queue, std::move(face), definition);
            }
        }
    }

    void buildOutlineLabel(OutlineLabel& label, std::u32string_view text) {
        auto style = outlineHud->style;
        // Text's constructor uploads a stroked label before LevelContext sets the outline flag.
        if (!label.images.stroke) style.drawStroke = true;
        layoutOutlineText(label.layout, text, style, *outlineHud->face);
        renderOutlineTextTextures(text, label.layout, style, *outlineHud->face, renderer.api(), textures, label.quads, label.images, true);
        label.submitted = false;
    }

    void placeOutlineLabel(LevelTextStage role, Vec2 position, Vec2 scale, float angle) {
        const bool caption = role == LevelTextStage::caption;
        auto& label = caption ? outlineHud->caption : outlineHud->text;
        OutlineTextDrawState draw{position, scale, {std::cos(angle), std::sin(angle)}, outlineHud->color,
            {0, 0, 0, 200}, 0.0f, true, outlineHud->style.drawStroke, {}};
        if (caption ? usesDirectCaption() : usesFixedText()) {
            auto& stage = caption ? directCaption : directScore;
            stage.fill.clear();
            if (auto quad = makeOutlineTextQuad2D(label.images, label.layout.width, label.layout.height, draw)) {
                stage.fill.push_back(makeQuadVertices2D(quad->corners, quad->uv, draw.fill));
                if (draw.drawStroke) stage.stroke = makeQuadVertices2D(quad->corners, quad->uv, draw.stroke);
            }
        } else {
            draw.depth = caption ? levelHudCaptionDepth : levelHudTextDepth;
            label.quads.update(label.images, label.layout.width, label.layout.height, draw);
        }
        label.submitted = true;
    }

    void removeGlyphQuads(std::vector<QuadBatch::Handle>& handles) noexcept {
        for (const auto handle : handles) queue.remove(handle);
        handles.clear();
    }

    void submitBitmapLabel(const std::vector<LevelGlyph>& glyphs, std::vector<QuadBatch::Handle>& handles,
            DirectHudLabel& label, bool placementChanged, bool direct, LevelTextStage stage) {
        if (direct) {
            removeGlyphQuads(handles);
            if (placementChanged || label.fill.size() != glyphs.size()) {
                label.fill.resize(glyphs.size());
                std::transform(glyphs.begin(), glyphs.end(), label.fill.begin(), [](const auto& glyph) {
                    return makeQuadVertices2D(glyph.corners, glyph.uv, glyph.rgba);
                });
            }
        } else {
            label.fill.clear();
            submitGlyphQuads(glyphs, handles, placementChanged, usesFixedText() ? stage : LevelTextStage::none);
        }
    }

    void submitGlyphQuads(const std::vector<LevelGlyph>& glyphs, std::vector<QuadBatch::Handle>& handles,
            bool placementChanged, LevelTextStage stage) {
        if (!handles.empty() && handles.size() != glyphs.size()) removeGlyphQuads(handles);
        if (!handles.empty() && !placementChanged) return;
        handles.reserve(glyphs.size());
        for (std::size_t i = 0; i < glyphs.size(); ++i) {
            const auto& glyph = glyphs[i];
#if !defined(__EMSCRIPTEN__) || defined(BTR_QUAD_ORDER_PROFILE)
            if (stage == LevelTextStage::none) {
#ifdef __EMSCRIPTEN__
                // Only the profiling fixture requests a legacy Web caption.
                const QuadGeometry legacy{glyph.corners, glyph.uv, glyph.rgba, levelHudCaptionDepth};
#else
                const auto& legacy = glyph;
#endif
                if (i == handles.size())
                    handles.push_back(queue.addQuad(hudFont.material.texture, {}, true, 0, legacy.depth));
                queue.set(handles[i], legacy);
                continue;
            }
#endif
            if (i == handles.size()) handles.push_back(queue.addFixedText(hudFont.material.texture, stage));
            queue.setFixedIndexedQuad(handles[i], glyph);
        }
    }

    void updateHudSpriteSlot(unsigned index, const LevelHudSprite* sprite) {
        auto& root = hudSpriteQuads[index];
        auto& slot = root.slot;
        const bool pause = index == unsigned(LevelHudSpriteSlot::pause);
        if (pause) fixedPauseTexture = nullptr;
        const auto directIndex = directHudIndex[index];
        if (directIndex < directHudTextures.size()) directHudTextures[directIndex] = nullptr;
        if (!sprite || !sprite->color[3]) {
            if (slot.handle) {
                queue.remove(slot.handle);
                slot.handle = 0;
            }
            return;
        }
        const auto& item = material(sprite->asset);
#ifdef __EMSCRIPTEN__
        const bool fixed = pause;
        const auto layer = hudLayers[index];
#else
        const bool fixed = pause && usesFixedText() && sprite->gameplayPauseControl &&
            sprite->asset.id == MaterialId::GfxPause && sprite->mode == 0;
        const auto layer = usesFixedText() && sprite->asset.id == MaterialId::GfxBarSheet && sprite->mode == 0 ?
            hudLayers[index] : LevelHudLayer::count;
#endif
        const bool directHud = layer != LevelHudLayer::count && directIndex < directHudTextures.size();
        if (slot.handle && (fixed || directHud || root.texture != item.texture.get() ||
                root.mode != sprite->mode || root.layer != layer)) {
            queue.remove(slot.handle);
            slot.handle = 0;
        }
        const auto axes = slot.localAxes(sprite->angle);
        if (fixed) {
            const auto geometry = spriteQuad2D(*sprite, *item.texture, axes, nullptr);
            pauseVertices = makeQuadVertices2D(geometry.corners, geometry.uv, geometry.rgba);
            fixedPauseTexture = item.texture.get();
            return;
        }
        if (directHud) {
            const auto geometry = spriteQuad2D(*sprite, *item.texture, axes, nullptr);
            directHudVertices[directIndex] = makeQuadVertices2D(geometry.corners, geometry.uv, geometry.rgba);
            directHudTextures[directIndex] = item.texture.get();
            return;
        }
        if (!slot.handle) {
#ifndef __EMSCRIPTEN__
            if (layer == LevelHudLayer::count) slot.handle = queue.addQuad(item.texture, {}, true, sprite->mode, sprite->depth);
            else
#endif
                slot.handle = queue.addFixedHud(item.texture, layer);
            root.texture = item.texture.get();
            root.mode = sprite->mode;
            root.layer = layer;
        }
#ifndef __EMSCRIPTEN__
        if (layer == LevelHudLayer::count) {
            queue.set(slot.handle, spriteQuad(*sprite, *item.texture, axes, nullptr));
            return;
        }
#endif
        queue.setFixedIndexedQuad(slot.handle, spriteQuad2D(*sprite, *item.texture, axes, nullptr));
    }

#ifdef __EMSCRIPTEN__
    static constexpr bool usesDirectCaption() noexcept { return true; }
#else
    bool usesDirectCaption() const noexcept {
        const auto* backend = textures.backend();
        return useBuiltInArtwork && backend && backend->recordsFixedLevelCaption() &&
            std::holds_alternative<FixedLevelBackground>(background);
    }
#endif

    void submitHudCaption(const LevelHudCaption& caption, bool emitQuads = true) {
        ensureHudFont();
        const bool labelChanged = !displayedCaption || displayedCaption->number != caption.number;
        const bool placementChanged = labelChanged ||
                displayedCaption->anchorX != caption.anchorX || displayedCaption->anchorY != caption.anchorY ||
                displayedCaption->scale.x != caption.scale.x || displayedCaption->scale.y != caption.scale.y;
        if (outlineHud) {
            auto& outline = outlineHud->caption;
            if (labelChanged) buildOutlineLabel(outline, levelHudCaptionText(caption.number, dailyDate ? &*dailyDate : nullptr));
            if (placementChanged || !outline.submitted) {
                const SpriteTextSize size{outline.layout.width, outline.layout.height};
                const auto origin = levelHudCaptionOrigin(caption.anchorX, caption.anchorY, size.width(caption.scale.x), false);
                placeOutlineLabel(LevelTextStage::caption, origin, caption.scale, 0.0f);
                displayedCaption = caption;
            }
            return;
        }
        if (placementChanged) {
            const auto label = levelHudCaptionText(caption.number, dailyDate ? &*dailyDate : nullptr);
            const auto& font = *hudFont.font;
            const auto layout = layoutSpriteText(font, label, 0, 0, levelHudTextFormat);
            const auto state = levelHudCaptionSpriteTextState(caption, layout.size);
            buildSpriteTextQuads(font, hudFont.material.texture->backing(), label, layout, state, captionGlyphs);
            directBitmapCaption = usesDirectCaption();
#ifndef __EMSCRIPTEN__
            if (directBitmapCaption) {
                // A bitmap glyph's old tie order matters only where glyph rectangles overlap.
                for (std::size_t i = 1; i < captionGlyphs.size() && directBitmapCaption; ++i) {
                    const auto& a = captionGlyphs[i].corners;
                    for (std::size_t j = 0; j < i; ++j) {
                        const auto& b = captionGlyphs[j].corners;
                        if (std::max(a[0].x, a[3].x) <= std::min(b[0].x, b[3].x) ||
                                std::max(b[0].x, b[3].x) <= std::min(a[0].x, a[3].x) ||
                                std::max(a[0].y, a[3].y) <= std::min(b[0].y, b[3].y) ||
                                std::max(b[0].y, b[3].y) <= std::min(a[0].y, a[3].y)) continue;
                        directBitmapCaption = false;
                        break;
                    }
                }
            }
#endif
            displayedCaption = caption;
        }
        if (emitQuads)
            submitBitmapLabel(captionGlyphs, captionGlyphQuads, directCaption, placementChanged, directBitmapCaption,
                LevelTextStage::caption);
    }

    void submitHudText(const LevelHudText& text, bool emitQuads = true) {
        ensureHudFont();
        const bool labelChanged = !displayedText || !sameLevelHudLabel(*displayedText, text);
        if (labelChanged) {
            formatLevelHudText(hudLabel, text);
            if (outlineHud) buildOutlineLabel(outlineHud->text, hudLabel);
            else layoutSpriteText(hudLayout, *hudFont.font, hudLabel, 0, 0, levelHudTextFormat);
        }
        const bool placementChanged = labelChanged || displayedText->angle != text.angle ||
            displayedText->center.x != text.center.x || displayedText->center.y != text.center.y ||
            displayedText->scale.x != text.scale.x || displayedText->scale.y != text.scale.y;
        if (outlineHud) {
            auto& outline = outlineHud->text;
            if (placementChanged || !outline.submitted) {
                const SpriteTextSize size{outline.layout.width, outline.layout.height};
                const auto origin = levelHudTextOrigin(text.center, size.width(text.scale.x), size.height(text.scale.y));
                placeOutlineLabel(LevelTextStage::score, origin, text.scale, text.angle);
                displayedText = text;
            }
            return;
        }
        if (placementChanged) {
            const auto state = levelHudSpriteTextState(text, hudLayout.size);
            buildSpriteTextQuads(*hudFont.font, hudFont.material.texture->backing(), hudLabel, hudLayout, state, hudGlyphs);
#ifdef __EMSCRIPTEN__
            directBitmapScore = true;
#else
            directBitmapScore = usesFixedText() && (hudGlyphs.size() <= 1 ||
                (hudFont.font->letterSpacing >= 0 && hudLayout.lines.size() == 1 &&
                 separateGlyphsAlong(hudGlyphs, spriteAxes(text.angle))));
#endif
            displayedText = text;
        }
        if (emitQuads)
            submitBitmapLabel(hudGlyphs, hudGlyphQuads, directScore, placementChanged, directBitmapScore, LevelTextStage::score);
    }

    void bindPopupLayers() noexcept {
        const auto* numeric = popupFont.material.texture.get();
        const auto* literal = literalPopupFont.material.texture.get();
        const auto key = [](const TextureImage* texture) {
            return texture ? LevelPopupLayer::textureKey(texture->uniqueId()) : 0u;
        };
        // Equal low bits keep numeric first. The renderer then reads the
        // actual interleaved materials from the retained stage index.
        const auto numericKey = key(numeric);
        const auto literalKey = key(literal);
        numericLayer = numeric && literal && numericKey > literalKey;
        popupLayers[numericLayer] = {numericKey, 0, numeric};
        popupLayers[1 - numericLayer] = {literalKey, 0, literal};
    }

    std::span<const LevelPopupLayer> activePopupLayers() const noexcept {
        const auto layers = std::span(popupLayers);
        if (!layers[0].glyphs && !layers[1].glyphs) return {};
        if (!layers[0].glyphs) return layers.last(1);
        if (!layers[1].glyphs) return layers.first(1);
        return layers;
    }

    void submitPopups(const std::vector<LevelDrawPopup>& popups) {
        if (popups.empty()) return;
#ifndef __EMSCRIPTEN__
        const bool fixed = usesFixedText();
#endif
        if (popupGlyphs.size() < popups.size()) popupGlyphs.resize(popups.size());
        for (std::size_t index = 0; index < popups.size(); ++index) {
            const auto& popup = popups[index];
            if (popup.text.empty()) continue;
            auto& entry = popup.numeric ? popupFont : literalPopupFont;
            if (!entry.font || !entry.font->opened) {
                loadFont(entry, popup.numeric ? "font/burntherope_numbers" : "font/burntherope");
#ifndef __EMSCRIPTEN__
                bindPopupLayers();
#endif
            }
            const auto& font = *entry.font;
            auto& item = entry.material;
            auto& glyphs = popupGlyphs[index];
            if (glyphs.text != popup.text || glyphs.angle != popup.angle || glyphs.numeric != popup.numeric)
                glyphs.rebuild(popup.text, popup.angle, popup.numeric, font, item.texture->backing());
            const auto center = glyphs.rotationCenter(popup.center);
#ifdef __EMSCRIPTEN__
            for (const auto& local : glyphs.quads)
                popupSprites.append(item.texture.get(), local.place(center, popup.color));
#else
            if (fixed) {
                auto& slots = item.slots[0];
                const auto first = slots.used;
                const auto end = first + glyphs.quads.size();
                slots.used = std::min(end, slots.quads.size());
                while (slots.used < end)
                    acquireQuad(item, 0, [&] { return queue.addFixedPopup(item.texture); });
                for (std::size_t i = 0; i < glyphs.quads.size(); ++i) {
                    queue.setFixedIndexedQuad(slots.quads[first + i].handle, glyphs.quads[i].place(center, popup.color));
                }
            } else {
                for (const auto& local : glyphs.quads) {
                    const auto glyph = local.place(center, popup.color);
                    submitQuad(item, {glyph.corners, glyph.uv, glyph.rgba, LevelPopupStyle::depth}, 0);
                }
            }
#endif
        }
    }

    void trimSlots(Material& material) noexcept {
        material.tracksQuads = false;
        for (auto& slots : material.slots) {
            while (slots.quads.size() > slots.used) {
                queue.remove(slots.quads.back().handle);
                slots.quads.pop_back();
            }
            material.tracksQuads |= slots.used != 0;
            slots.used = 0;
        }
    }

    void endFrame() noexcept {
        const auto needsTrim = [](const Material* item) {
            return std::any_of(item->slots.begin(), item->slots.end(), [](const BatchSlots& slots) {
                return slots.used != slots.quads.size();
            });
        };
        const auto end = materialsWithQuads.end();
        const auto first = std::find_if(materialsWithQuads.begin(), end, needsTrim);
        if (first != end) {
            // Removing quads swaps dense slots. Preserve removal order for ties in the next sort.
            const bool single = std::none_of(first + 1, end, needsTrim);
#ifdef BTR_QUAD_ORDER_PROFILE
            noteMaterialTrim(single, materials.size() + 3, materialsWithQuads.size());
#endif
            if (single) {
                trimSlots(**first);
                const auto resetUsed = [](Material* item) {
                    for (auto& slots : item->slots) slots.used = 0;
                };
                std::for_each(materialsWithQuads.begin(), first, resetUsed);
                std::for_each(first + 1, end, resetUsed);
                if (!(*first)->tracksQuads) materialsWithQuads.erase(first);
                return;
            } else {
                for (auto& entry : materials) if (entry.second.tracksQuads) trimSlots(entry.second);
                for (auto* font : {&hudFont, &popupFont, &literalPopupFont}) trimSlots(font->material);
            }
            const auto firstUnused = std::remove_if(materialsWithQuads.begin(), materialsWithQuads.end(), [](const Material* item) {
                return !item->tracksQuads;
            });
            materialsWithQuads.erase(firstUnused, materialsWithQuads.end());
        } else {
            for (auto* item : materialsWithQuads) {
                for (auto& slots : item->slots) slots.used = 0;
            }
        }
    }

    void restoreDrawResources() {
        sceneSubmitted = false;
        renderer.invalidateFramebuffer();
        if (auto* fixed = std::get_if<FixedLevelBackground>(&background)) fixed->update();
#ifndef __EMSCRIPTEN__
        else {
            std::get<GfxSpriteSurface>(background).resetFullMask();
            scene.update();
        }
#endif
        for (auto* entry : {&hudFont, &popupFont, &literalPopupFont}) {
            if (entry->font && entry->material.texture != entry->font->atlasImage) {
                if (entry == &hudFont) {
                    removeGlyphQuads(hudGlyphQuads);
                    removeGlyphQuads(captionGlyphQuads);
                }
                trimSlots(entry->material);
                entry->material.texture = entry->font->atlasImage;
            }
        }
        const auto firstUnused = std::remove_if(materialsWithQuads.begin(), materialsWithQuads.end(), [](const Material* item) {
            return !item->tracksQuads;
        });
        materialsWithQuads.erase(firstUnused, materialsWithQuads.end());
        if (!outlineHud) {
            // Keep the old label until the next frame retires changed glyphs.
            // Reusing their slots can reverse overlapping digits after EGL loss.
            refreshBitmapText = true;
            displayedCaption.reset();
        }
#ifndef __EMSCRIPTEN__
        bindPopupLayers();
#endif
        popupGlyphs.clear();
    }

    void render(const LevelDrawFrame& frame, QuadRenderView viewport, bool menuPaused, LevelHudVisibility hudVisibility,
            bool sameSnapshot) {
        viewport.ambient = ambient;
        const bool lights = ambient[0] == 0.0f && !frame.flames.empty();
        if (lights) {
            viewport.lightFramebuffer = true;
            viewport.lightViewportWidth = levelLightViewportWidth;
            viewport.lightViewportHeight = levelLightViewportHeight;
        }
        if (sameSnapshot && sceneSubmitted && submittedMenuPaused == menuPaused && submittedHudVisibility == hudVisibility) {
            drawQueue(viewport);
            return;
        }
        sceneSubmitted = false;
        if (!initializedHud && frame.hudStartup) {
            const auto& startup = *frame.hudStartup;
            loadInitialMaterials(frame, startup.precedingMaterials);
            ensureHudFont(&startup.font);
            if (outlineHud) {
                formatLevelHudText(hudLabel, startup.text);
                buildOutlineLabel(outlineHud->text, hudLabel);
                displayedText = startup.text;
                if (startup.caption) {
                    buildOutlineLabel(outlineHud->caption, levelHudCaptionText(startup.caption->number,
                        dailyDate ? &*dailyDate : nullptr));
                    displayedCaption = startup.caption;
                }
            } else {
                submitHudText(startup.text, false);
                if (startup.caption) submitHudCaption(*startup.caption, false);
            }
            initializedHud = true;
        }
        // LevelContext creates the border between the HUD and the tilt tutorial.
        if (pendingBorder) {
            loadInitialMaterials(frame, frame.precedingBorderMaterials);
            material(borderTexture);
        }
        if (parentAngle != frame.rotation) {
            parentAngle = frame.rotation;
            parent = GfxSpriteParent::around({160, 240}, parentAngle);
        }
        // A sprite acquires its texture ID at construction, before its first draw.
        while (loadedSceneMaterials < frame.sceneMaterials.size()) {
            const auto asset = frame.sceneMaterials[loadedSceneMaterials];
            if (loadedSceneMaterials < frame.precedingBorderMaterials || asset.id != MaterialId::GfxLight64 || ambient[0] == 0.0f)
                material(asset);
            ++loadedSceneMaterials;
        }
        // Text::changeText retires every old glyph before the scene visits its roots.
        if (frame.hudText && displayedText && !sameLevelHudLabel(*displayedText, *frame.hudText)) removeGlyphQuads(hudGlyphQuads);
        if (std::exchange(refreshBitmapText, false)) displayedText.reset();
        if (frame.hudCaption && displayedCaption && displayedCaption->number != frame.hudCaption->number)
            removeGlyphQuads(captionGlyphQuads);
#ifdef __EMSCRIPTEN__
        recordWorld(frame);
        popupSprites.clear();
        tutorial.clear();
#else
        prepareSpriteQuads(frame);
        const bool fixedScene = usesFixedText();
        for (const auto& sprite : frame.sprites) {
            if (sprite.color[3]) {
                if (!fixedScene || !sprite.spriteId ||
                        (sprite.ropeOrder == UINT32_MAX && sprite.sceneLayer == LevelSceneLayer::count)) {
                    submit(sprite, &parent);
                    continue;
                }
                submitScene(sprite, parent);
            } else if (sprite.spriteId) {
                auto& slot = spriteQuads[sprite.spriteId - 1].slot;
                if (slot.handle) {
                    queue.remove(slot.handle);
                    slot.handle = 0;
                }
            }
        }
#endif
        const auto hudSprite = [&](unsigned slot) -> const LevelHudSprite* {
            const auto index = frame.hudSpriteIndices[slot];
            return index ? &frame.hud[index - 1] : nullptr;
        };
        constexpr auto pauseSlot = unsigned(LevelHudSpriteSlot::pause);
        updateHudSpriteSlot(pauseSlot, menuPaused ? nullptr : hudSprite(pauseSlot));
        if (hudVisibility != LevelHudVisibility::hidden && frame.hudText) submitHudText(*frame.hudText);
        else {
            directScore.fill.clear();
            if (outlineHud) outlineHud->text.hide();
            else removeGlyphQuads(hudGlyphQuads);
        }
        if (hudVisibility == LevelHudVisibility::both && frame.hudCaption) submitHudCaption(*frame.hudCaption);
        else {
            directCaption.fill.clear();
            if (outlineHud) outlineHud->caption.hide();
            else removeGlyphQuads(captionGlyphQuads);
        }
#ifdef __EMSCRIPTEN__
        for (unsigned slot = pauseSlot + 1; slot < frame.hudSpriteIndices.size(); ++slot)
            updateHudSpriteSlot(slot, hudSprite(slot));
#else
        constexpr auto firstMedal = unsigned(medalSlots[0]);
        const bool fixedMedals = usesFixedText();
        for (unsigned slot = pauseSlot + 1; slot < firstMedal; ++slot)
            updateHudSpriteSlot(slot, hudSprite(slot));
        for (std::size_t i = 0; i < std::size(medalSlots); i += 2) {
            const auto earnedIndex = unsigned(medalSlots[i]);
            const auto markerIndex = unsigned(medalSlots[i + 1]);
            const auto* earned = hudSprite(earnedIndex);
            const auto* marker = hudSprite(markerIndex);
            auto& earnedQuad = hudSpriteQuads[earnedIndex];
            auto& markerQuad = hudSpriteQuads[markerIndex];
            if (fixedMedals && earned && earned->color[3] && earned->asset.id == MaterialId::GfxBarSheet &&
                    earned->mode == 0 && (!marker || !marker->color[3]) && !earnedQuad.slot.handle &&
                    markerQuad.slot.handle && markerQuad.layer == LevelHudLayer::medals) {
                // Appending the medal and removing the marker would move it into this same dense slot.
                earnedQuad = markerQuad;
                markerQuad.slot.handle = 0;
            }
            updateHudSpriteSlot(earnedIndex, earned);
            updateHudSpriteSlot(markerIndex, marker);
        }
        for (unsigned slot = unsigned(medalSlots[std::size(medalSlots) - 1]) + 1;
                slot < frame.hudSpriteIndices.size(); ++slot)
            updateHudSpriteSlot(slot, hudSprite(slot));
#endif
        if (pendingBorder) createBorder();
        if (borderColor != frame.borderColor) {
            for (const auto quad : borderQuads) queue.setColor(quad, frame.borderColor);
            for (auto& quad : directBorderVertices)
                for (auto& vertex : quad) vertex.rgba = frame.borderColor;
            borderColor = frame.borderColor;
        }
#if !defined(__EMSCRIPTEN__) || defined(BTR_QUAD_ORDER_PROFILE)
        tiltHudQuads.clear();
#endif
        directTiltTexture = nullptr;

        for (std::size_t i = frame.hudSpriteCount; i < frame.hud.size(); ++i) {
            const auto& sprite = frame.hud[i];
            if (menuPaused && sprite.gameplayPauseControl) continue;
            if (!sprite.color[3]) continue;
#ifndef __EMSCRIPTEN__
            if (!usesFixedText() || sprite.asset.id != MaterialId::GfxTutorialSheet01 || sprite.mode || sprite.spriteId) {
                submit(sprite);
                continue;
            }
#endif
            auto& item = material(sprite.asset);
            const bool direct = i + 1 == frame.tiltTutorialIndex;
#ifdef BTR_QUAD_ORDER_PROFILE
            if (direct && !rankedTiltFixture()) {
#else
            if (direct) {
#endif
                const auto geometry = spriteQuad2D(sprite, *item.texture, spriteAxes(sprite.angle), nullptr);
                directTiltVertices = makeQuadVertices2D(geometry.corners, geometry.uv, geometry.rgba);
                directTiltTexture = item.texture.get();
            } else {
#ifdef __EMSCRIPTEN__
                tutorial.append(item.texture.get(), spriteQuad2D(sprite, *item.texture, spriteAxes(sprite.angle), nullptr));
#else
                const auto submitTilt = [&] {
                    auto& slot = acquireQuad(item, 0, [&] { return queue.addFixedHud(item.texture, LevelHudLayer::tiltTip); });
                    queue.setFixedIndexedQuad(slot.handle, spriteQuad2D(sprite, *item.texture, slot.localAxes(sprite.angle), nullptr));
#if !defined(__EMSCRIPTEN__) || defined(BTR_QUAD_ORDER_PROFILE)
                    tiltHudQuads.push_back(slot.handle);
#endif
                };
                submitTilt();
#endif
            }
        }
#ifdef BTR_QUAD_ORDER_PROFILE
        if (const auto phase = popupTrimFixture()) {
            std::vector<LevelDrawPopup> fixture;
            if (phase == 8) {
                auto& glyphs = literalPopupFont.material.slots[0].quads;
                if (!glyphs.empty()) {
                    queue.remove(glyphs.back().handle);
                    glyphs.pop_back();
                }
            }
            if (phase != 3) fixture.push_back({{121, 87}, 0.4f, {234, 157, 31, 255}, phase >= 5 ? "W" : "WIN", false});
            if (phase == 6 || phase == 7)
                fixture.push_back({{124, 87}, -0.2f, {255, 170, 60, 192}, phase == 6 ? "7" : "+7", true});
            if (phase == 1) fixture.push_back({{180, 105}, 0.4f, {234, 157, 31, 255}, "+5", true});
            if (phase == 4) {
                fixture.push_back({{180, 105}, 0.4f, {234, 157, 31, 255}, "+55", true});
                fixture.push_back({{184, 107}, -0.2f, {255, 170, 60, 192}, "+7", true});
            }
            submitPopups(fixture);
        } else
#endif
        submitPopups(frame.popups);
        fixedLightVertices.clear();
        fixedLightTexture = nullptr;
        if (lights) {
            auto& light = material(MaterialId::GfxLight64);
            const bool fixed = usesFixedText();
            const auto shift = static_cast<unsigned>(light.texture->backing().halfSize);
            // Original Android lights cover 1.5 texels per logical texture pixel in the light target.
            // The half-resolution viewport requires twice that extent in the scene projection.
            constexpr float sceneScale = 2.0f * legacyFlameLightScale;
            const Vec2 size{float(light.texture->width() >> shift) * sceneScale,
                float(light.texture->height() >> shift) * sceneScale};
            const Vec2 halfSize{size.x * 0.5f, size.y * 0.5f};
            const QuadUv uv{0, 0, light.texture->realU(1), light.texture->realV(1)};
            constexpr QuadColor color{legacyFlameLightRgb[0], legacyFlameLightRgb[1], legacyFlameLightRgb[2], 255};
            if (fixed) {
                fixedLightTexture = light.texture.get();
                fixedLightVertices.reserve(frame.flames.size());
            }
            for (const auto flame : frame.flames) {
                const auto center = parent.transformCorner(flame);
                const auto corners = gfxSpriteCorners({center.x - halfSize.x, center.y - halfSize.y}, halfSize, {1, 0}, nullptr);
                if (fixed) {
                    fixedLightVertices.push_back(makeQuadVertices2D(corners, uv, color));
                } else {
                    constexpr float depth = levelLightDepth;
                    submitQuad(light, {corners, uv, color, depth}, 3);
                }
            }
        }
#ifndef __EMSCRIPTEN__
        hideDetachedParticles();
        endFrame();
        if (usesFixedText()) {
            popupLayers[numericLayer].glyphs = popupFont.material.slots[0].quads.size();
            popupLayers[1 - numericLayer].glyphs = literalPopupFont.material.slots[0].quads.size();
        }
#endif
        submittedMenuPaused = menuPaused;
        submittedHudVisibility = hudVisibility;
        submittedRevision = frame.simulationRevision;
        sceneSubmitted = true;
        drawQueue(viewport);
    }
};

LevelDraw::LevelDraw(QuadGlesApi api, TextureStore::ReadAsset assets, std::string background, bool dark, int language,
        bool showBorder, std::optional<std::u32string> dailyDate, bool highResolution,
        std::shared_ptr<const MenuFontDefinition> hudFontDefinition, const TextureStore* sharedTextures,
        bool useBuiltInArtwork)
    : state_(std::make_unique<State>(api, std::move(assets), background, dark, language, showBorder, std::move(dailyDate),
          highResolution, std::move(hudFontDefinition), sharedTextures, useBuiltInArtwork)) {}
LevelDraw::~LevelDraw() = default;

void LevelDraw::prepareTutorialMenu(const LevelDrawFrame& frame) {
    // The gameplay menu follows the level actors and registers the pause artwork before its tutorials.
    if (frame.hudStartup) state_->loadInitialMaterials(frame, frame.hudStartup->precedingMaterials);
}

void LevelDraw::render(const LevelDrawFrame& frame, QuadRenderView viewport, bool menuPaused, LevelHudVisibility hudVisibility,
        bool sameSnapshot) {
#ifdef BTR_QUAD_ORDER_PROFILE
    if (emptyLevelQueueFixture()) {
        LevelDrawFrame empty;
        empty.rotation = frame.rotation;
        state_->render(empty, viewport, menuPaused, LevelHudVisibility::hidden, false);
        state_->sceneSubmitted = false;
        return;
    }
#endif
    state_->render(frame, viewport, menuPaused, hudVisibility, sameSnapshot);
}

bool LevelDraw::hasPackedScene(const LevelDrawFrame& frame) const noexcept {
    const auto& state = *state_;
    return state.sceneSubmitted && state.spriteScene == frame.spriteScene &&
        state.submittedRevision == frame.simulationRevision && state.queue.hasPreparedOrder();
}

std::optional<CanvasSceneHandoff> LevelDraw::captureCanvasScene(const LevelDrawFrame& frame,
        std::vector<std::uint32_t>* ropeOrder) const {
    const auto& state = *state_;
    if (!hasPackedScene(frame)) return std::nullopt;
    const auto ranks = state.queue.packedRanks();
    if (ranks.size() != state.queue.size()) return std::nullopt;

    CanvasSceneHandoff result;
    // The background occupied dense slot zero before the Web scene started recording it separately.
    const auto backgroundOffset = std::size_t(std::holds_alternative<FixedLevelBackground>(state.background));
    result.denseIds.resize(state.queue.size() + backgroundOffset);
    const auto denseIndex = [&](auto handle) { return state.queue.denseIndex(handle) + backgroundOffset; };
    const auto tagSlots = [&](unsigned category, const auto& slots, auto getHandle) {
        unsigned index = 0;
        for (const auto& slot : slots)
            if (const auto handle = getHandle(slot))
                result.denseIds[denseIndex(handle)] = CanvasSceneHandoff::decorationId(category, index++);
    };
    const auto quadSlot = [](const State::QuadSlot& slot) { return slot.handle; };
    const auto handle = [](auto slot) { return slot; };
    for (const auto id : state.activeSpriteQuads) {
        if (const auto sprite = state.spriteQuads[id - 1].slot.handle) {
            result.denseIds[denseIndex(sprite)] = id;
            result.activeSprites.push_back(id);
        }
    }
    std::vector<std::uint32_t> capturedRopes;
    if (ropeOrder && frame.spriteIds < CanvasSceneHandoff::decorationBit) {
        // Before adding decorations, the reserved bit is available for marking rope slots.
        for (const auto& sprite : frame.sprites) {
            if (!sprite.spriteId || !sprite.color[3] || !isRopeMaterial(sprite.asset.id)) continue;
            if (sprite.spriteId > state.spriteQuads.size()) return std::nullopt;
            if (const auto handle = state.spriteQuads[sprite.spriteId - 1].slot.handle)
                result.denseIds[denseIndex(handle)] |= CanvasSceneHandoff::decorationBit;
        }
        result.ranks.reserve(result.denseIds.size() + (state.fixedPauseTexture != nullptr));
        if (backgroundOffset) result.ranks.push_back(0);
        for (const auto slot : ranks) {
            const auto exported = slot + static_cast<std::uint32_t>(backgroundOffset);
            result.ranks.push_back(exported);
            auto& id = result.denseIds[exported];
            if (id & CanvasSceneHandoff::decorationBit) {
                id &= ~CanvasSceneHandoff::decorationBit;
                capturedRopes.push_back(id);
            }
        }
    } else if (ropeOrder) {
        capturedRopes = renderedRopeOrder(frame);
    }
    tagSlots(CanvasSceneHandoff::NumericPopup, state.popupFont.material.slots[0].quads, quadSlot);
    tagSlots(CanvasSceneHandoff::LiteralPopup, state.literalPopupFont.material.slots[0].quads, quadSlot);
    if (state.outlineHud) {
        tagSlots(CanvasSceneHandoff::Score, state.outlineHud->text.quads.handles(), handle);
        tagSlots(CanvasSceneHandoff::Caption, state.outlineHud->caption.quads.handles(), handle);
    } else {
        tagSlots(CanvasSceneHandoff::Score, state.hudGlyphQuads, handle);
        tagSlots(CanvasSceneHandoff::Caption, state.captionGlyphQuads, handle);
    }
    tagSlots(CanvasSceneHandoff::Border, state.borderQuads, handle);
    if (const auto* light = state.materialsById[materialIndex(MaterialId::GfxLight64)])
        tagSlots(CanvasSceneHandoff::Light, light->slots[3].quads, quadSlot);
    for (unsigned i = 0; i < state.hudSpriteQuads.size(); ++i)
        if (const auto quad = state.hudSpriteQuads[i].slot.handle)
            result.denseIds[denseIndex(quad)] = CanvasSceneHandoff::decorationId(CanvasSceneHandoff::HudFirst + i, 0);

    std::map<const State::Material*, std::array<unsigned, 4>> extraUsed;
    unsigned extraIndex = 0;
    std::optional<unsigned> directTiltOrdinal;
    for (std::size_t i = frame.hudSpriteCount; i < frame.hud.size(); ++i) {
        const auto& sprite = frame.hud[i];
        if (sprite.spriteId || !sprite.color[3] || (state.submittedMenuPaused && sprite.gameplayPauseControl)) continue;
        if (state.directTiltTexture && i + 1 == frame.tiltTutorialIndex) {
            directTiltOrdinal = extraIndex++;
            continue;
        }
        const auto& material = state.boundMaterial(sprite.asset);
        const auto& quad = material.slots[sprite.mode].quads.at(extraUsed[&material][sprite.mode]++);
        result.denseIds[denseIndex(quad.handle)] =
            CanvasSceneHandoff::decorationId(CanvasSceneHandoff::ExtraHud, extraIndex++);
    }
    // The background is the only untagged item in a level's scene queue.
    if (std::count(result.denseIds.begin(), result.denseIds.end(), 0u) != 1) return std::nullopt;
    result.frame = frame;
    if (state.ambient[0] != 0.0f) result.frame.flames.clear();
    if (result.ranks.empty() && backgroundOffset) {
        result.ranks.reserve(result.denseIds.size() + (state.fixedPauseTexture != nullptr));
        result.ranks.push_back(0);
        for (const auto slot : ranks) result.ranks.push_back(slot + 1);
    } else if (result.ranks.empty()) result.ranks.assign(ranks.begin(), ranks.end());
    if (!state.fixedLightVertices.empty()) {
        // Export the direct light run ahead of the ranked popup and HUD stages.
        const auto first = state.queue.lowerBoundRank(IntegerRadixRanks::firstPopupKey) + backgroundOffset;
        const auto count = state.fixedLightVertices.size();
        const auto firstSlot = static_cast<std::uint32_t>(result.denseIds.size());
        result.ranks.insert(result.ranks.begin() + first, count, 0);
        for (std::size_t i = 0; i < count; ++i) {
            result.ranks[first + i] = firstSlot + static_cast<std::uint32_t>(i);
            result.denseIds.push_back(CanvasSceneHandoff::decorationId(CanvasSceneHandoff::Light, i));
        }
    }
    const auto insertDecoration = [&](std::size_t rank, unsigned category, std::size_t index) {
        result.ranks.insert(result.ranks.begin() + rank, static_cast<std::uint32_t>(result.denseIds.size()));
        result.denseIds.push_back(CanvasSceneHandoff::decorationId(category, index));
    };
    const auto insertLabel = [&](std::size_t rank, unsigned category, const State::DirectHudLabel& label) {
        if (!label.fill.empty() && state.outlineHud && state.outlineHud->style.drawStroke)
            insertDecoration(rank++, category, 1);
        for (std::size_t i = 0; i < label.fill.size(); ++i)
            insertDecoration(rank++, category, i);
    };
    if (!state.directScore.fill.empty()) {
        const auto scoreRank = state.queue.lowerBoundRank(IntegerRadixRanks::captionFillKey - 1) +
            backgroundOffset + state.fixedLightVertices.size();
        insertLabel(scoreRank, CanvasSceneHandoff::Score, state.directScore);
    }
    const auto fixedHudRank = [&](LevelHudLayer layer) {
        return state.queue.lowerBoundRank(IntegerRadixRanks::firstHudKey + static_cast<unsigned>(layer)) +
            backgroundOffset + state.fixedLightVertices.size();
    };
    if (directTiltOrdinal)
        insertDecoration(fixedHudRank(LevelHudLayer::count), CanvasSceneHandoff::ExtraHud, *directTiltOrdinal);
    // Insert later layers first so each position is still relative to the ranked queue.
    for (auto i = directHudSlots.size(); i != 0; --i) {
        if (!state.directHudTextures[i - 1]) continue;
        const auto slot = static_cast<unsigned>(directHudSlots[i - 1]);
        insertDecoration(fixedHudRank(hudLayers[slot]), CanvasSceneHandoff::HudFirst + slot, 0);
    }
    if (!state.directBorderVertices.empty()) {
        const auto rank = fixedHudRank(LevelHudLayer::border);
        for (auto i = state.directBorderVertices.size(); i != 0; --i)
            insertDecoration(rank, CanvasSceneHandoff::Border, i - 1);
    }
    insertLabel(result.ranks.size(), CanvasSceneHandoff::Caption, state.directCaption);
    if (state.fixedPauseTexture)
        insertDecoration(result.ranks.size(), CanvasSceneHandoff::HudFirst + unsigned(LevelHudSpriteSlot::pause), 0);
    result.displayedScore = state.displayedText;
    if (state.displayedCaption) result.displayedCaption = state.displayedCaption->number;
    result.visibility = state.submittedHudVisibility;
    result.paused = state.submittedMenuPaused;
    result.hasPreviousRanks = state.queue.hasPreviousRanks();
    if (ropeOrder) *ropeOrder = std::move(capturedRopes);
    return result;
}

std::vector<std::uint32_t> LevelDraw::renderedRopeOrder(const LevelDrawFrame& frame) const {
    const auto& state = *state_;
    if (!hasPackedScene(frame)) return {};
    const auto ranks = state.queue.packedRanks();
    if (ranks.size() != state.queue.size()) return {};
    std::vector<std::uint32_t> ropes(ranks.size());
    std::size_t count = 0;
    auto firstKey = UINT32_MAX;
    for (const auto& sprite : frame.sprites) {
        if (!sprite.spriteId || !sprite.color[3] ||
                !isRopeMaterial(sprite.asset.id)) continue;
        if (sprite.spriteId > state.spriteQuads.size()) return {};
        const auto handle = state.spriteQuads[sprite.spriteId - 1].slot.handle;
        if (handle) {
            auto& id = ropes[state.queue.denseIndex(handle)];
            count += id == 0;
            id = sprite.spriteId;
            firstKey = std::min(firstKey, state.queue.sortKeyForHandle(handle));
        }
    }
    std::vector<std::uint32_t> result;
    result.reserve(count);
    if (!count) return result;
    for (auto rank = state.queue.lowerBoundRank(firstKey); rank < ranks.size(); ++rank) {
        if (const auto id = ropes[ranks[rank]]) {
            result.push_back(id);
            if (result.size() == count) break;
        }
    }
    return result;
}

void LevelDraw::restoreContext() {
    state_->textures.invalidate();
    state_->textures.restoreResources();
    restoreDrawResources();
    initializeGraphics();
}

void LevelDraw::restoreDrawResources() { state_->restoreDrawResources(); }
void LevelDraw::initializeGraphics() noexcept { state_->initializeGraphics(); }
bool LevelDraw::darkModeSupported() const noexcept { return state_->darkModeSupported(); }

void LevelDraw::abandonContext() noexcept {
    state_->sceneSubmitted = false;
    state_->textures.invalidate();
    state_->renderer.invalidateFramebuffer();
}

const TextureStore& LevelDraw::textureStore() const noexcept { return state_->textures; }
TextureStore& LevelDraw::textureStore() noexcept { return state_->textures; }

}

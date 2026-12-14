#include "level_hud.hpp"
#include "level_frame.hpp"
#include "level_frame_numeric.hpp"
#include "level_play.hpp"
#include "level_popups.hpp"
#include "menu_construction.hpp"
#include "outline_font.hpp"
#include "texture_image.hpp"

#include <algorithm>
#include <cstring>
#include <stdexcept>

namespace btr {
namespace {

class HudLayoutCache {
public:
    std::shared_ptr<const MenuLayoutData> read(const LevelHud::ReadAsset& readAsset, std::string_view path) {
        auto bytes = readAsset(path);
        if (layout_ && bytes == bytes_) return layout_;
        MenuBinaryReader reader(bytes);
        auto layout = std::make_shared<MenuLayoutData>();
        if (!readMenuLayout(reader, *layout)) throw std::runtime_error("Missing level HUD layout");
        bytes_ = std::move(bytes);
        return layout_ = std::move(layout);
    }

private:
    std::string bytes_;
    std::shared_ptr<const MenuLayoutData> layout_;
};

const LevelMenuSpriteData& requireSprite(const std::vector<LevelMenuSpriteData>& sprites, std::string_view name) {
    const auto* sprite = findLevelSpriteData(sprites, name);
    if (!sprite) throw std::runtime_error("Missing level HUD sprite");
    return *sprite;
}

LevelHudSprite makeHudSprite(const LevelMenuSpriteData& source, LevelMaterial asset, [[maybe_unused]] float depth,
        bool pauseControl = false) {
    const QuadUv uv{float(source.left), float(source.top), float(source.right), float(source.bottom)};
    const Vec2 origin{float(source.x), float(source.y)};
    if (pauseControl) {
        const bool fullTexture = source.left == 0 && source.top == 0 && source.right == 0 && source.bottom == 0;
        // MenuSprite writes the authored dimensions to the integer fields. The quad uses the mask size.
        const Vec2 size = fullTexture ? Vec2{1, 1} : Vec2{float(source.maskWidth()), float(source.maskHeight())};
        LevelHudSprite sprite{};
        sprite.asset = asset;
        sprite.origin = origin;
        sprite.size = size;
        sprite.uv = fullTexture ? QuadUv{0, 0, 1, 1} : uv;
        sprite.color = {255, 255, 255, 255};
        sprite.normalizedUv = fullTexture;
        sprite.gameplayPauseControl = true;
        sprite.scaleTextureSize = fullTexture;
#ifndef __EMSCRIPTEN__
        sprite.depth = depth;
#endif
        return sprite;
    }
    const Vec2 size = source.drawWidth != 0 ? Vec2{float(source.drawWidth), float(source.drawHeight)}
        : Vec2{float(source.maskWidth()), float(source.maskHeight())};
    return {asset, origin, size, (float(source.angleDegrees) * 3.1415927f) * 0.0055555557f,
#ifndef __EMSCRIPTEN__
        depth,
#endif
        uv,
        {255, 255, 255, 255}};
}

float floatBits(std::uint32_t bits) noexcept {
    float value;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

LevelCanvasHudFont::Glyph canvasGlyph(const auto& quad, const SpriteTextureDimensions& backing) {
    const auto& c = quad.corners;
    return {c[0].x, c[0].y, c[1].x, c[1].y,
        c[2].x, c[2].y, quad.uv[0] * static_cast<float>(backing.width),
        quad.uv[1] * static_cast<float>(backing.height), quad.uv[2] * static_cast<float>(backing.width),
        quad.uv[3] * static_cast<float>(backing.height)};
}

LevelCanvasOutlineLabel rasterizeCanvasOutlineLabel(const OutlineTextStyle& style,
        const MenuFontDefinition& definition, QuadColor tint, OutlineFont& font, std::u32string_view text) {
    const auto layout = layoutOutlineText(text, style, font);
    LevelCanvasOutlineLabel label;
    label.lines = static_cast<int>(layout.lines.size());
    if (layout.width <= 0 || layout.height <= 0) return label;
    label.width = layout.width;
    label.height = layout.height;
    // The GLES quad samples rows [1, height + 1) of the padded texture.
    const auto stride = static_cast<std::size_t>(layout.width);
    if (static_cast<std::size_t>(layout.height) + 1 > label.fill.max_size() / stride)
        throw std::length_error("Canvas outline text is too large");
    const auto count = stride * static_cast<std::size_t>(layout.height);
    std::vector<std::uint8_t> fill(count + stride), stroke;
    const bool drawStroke = definition.outline == 1;
    if (drawStroke) stroke.resize(count + stride);
    const OutlineTextRaster raster{{fill.data(), layout.width, layout.height, layout.width},
        {stroke.empty() ? nullptr : stroke.data(), layout.width, layout.height, layout.width}, style.strokePixels,
        style.scaledAscender26_6, style.scaledHeight26_6, style.lineSpacing, style.hasKerning, style.drawStroke};
    rasterizeOutlineText(text, layout, raster, font);

    const auto rgb = std::uint32_t(tint[0]) << 16 | std::uint32_t(tint[1]) << 8 | tint[2];
    label.fill.resize(count);
    for (std::size_t i = 0; i < count; ++i)
        label.fill[i] = static_cast<std::int32_t>(rgb | std::uint32_t(fill[i + stride]) << 24);
    if (drawStroke) {
        label.stroke.resize(count);
        for (std::size_t i = 0; i < count; ++i) {
            const auto opacity = (std::uint32_t(stroke[i + stride]) * 200 + 127) / 255;
            label.stroke[i] = static_cast<std::int32_t>(opacity << 24);
        }
    }
    return label;
}

}

LevelCanvasOutlineLabel rasterizeLevelCanvasOutlineLabel(const MenuTextData& definition,
        const MenuFontDefinition& fontDefinition, OutlineFont& font, std::u32string_view text) {
    const auto& p = definition.properties;
    const auto style = menuOutlineTextStyle(font, p[1], static_cast<int>(p[7]), static_cast<int>(p[8]),
        fontDefinition.lineSpacing);
    auto label = rasterizeCanvasOutlineLabel(style, fontDefinition, menuFontTint(fontDefinition), font, text);
    if (label.fill.empty()) return label;
    const float scale = floatBits(p[2]);
    const int width = SpriteTextSize{label.width, label.height}.width(scale);
    const int offset = p[4] == 0x10 ? width / 2 : p[4] == 0x20 ? width : 0;
    label.origin = {float(static_cast<int>(p[5])) - offset, float(static_cast<int>(p[6]))};
    label.size = {float(label.width) * scale, float(label.height) * scale};
    return label;
}

OutlineTextStyle levelHudOutlineStyle(const OutlineFont& font, const MenuFontDefinition& definition) noexcept {
    auto style = menuOutlineTextStyle(font, levelHudTextFormat, 0, 0, 1.0f);
    style.drawStroke = definition.outline == 1;
    return style;
}

bool sameLevelHudLabel(const LevelHudText& left, const LevelHudText& right) noexcept {
    return left.value == right.value && left.timed == right.timed &&
        left.initialTime.has_value() == right.initialTime.has_value() &&
        (!left.initialTime || std::memcmp(&*left.initialTime, &*right.initialTime, sizeof(float)) == 0);
}

LevelCanvasOutlineLabel rasterizeLevelHudOutlineLabel(const MenuFontDefinition& definition,
        OutlineFont& font, std::u32string_view text, bool firstUpload) {
    auto style = levelHudOutlineStyle(font, definition);
    // The first fill uses the original padded layout even when the stroke is hidden.
    if (firstUpload) style.drawStroke = true;
    auto label = rasterizeCanvasOutlineLabel(style, definition, levelHudFontTint(definition.rgb), font, text);
    label.size = {float(label.width), float(label.height)};
    return label;
}

bool LevelCanvasHudFont::open(const ReadAsset& read, unsigned atlasWidth, unsigned atlasHeight) {
    if (!atlasWidth || !atlasHeight) return false;
    MenuFontDefinition definition;
    if (!readMenuFont(read("xml_bin/burntherope.bin"), definition) || !definition.rasterKind) return false;
    return openBitmap(read, definition.resource, atlasWidth, atlasHeight);
}

bool LevelCanvasHudFont::openBitmap(const ReadAsset& read, std::string_view resource,
        unsigned atlasWidth, unsigned atlasHeight) {
    if (!atlasWidth || !atlasHeight) return false;
    std::string bytes;
    const auto opened = font_.open(resource,
        [&](std::string_view path) -> std::string_view {
            bytes = read(path);
            return bytes;
        },
        [&](std::string_view) -> std::optional<SpriteTextureDimensions> {
            return SpriteTextureDimensions{atlasWidth, atlasHeight, false};
        });
    if (opened) {
        backing_ = {textureBackingExtent(atlasWidth), textureBackingExtent(atlasHeight), false};
        label_.clear();
        layout_ = {};
        pose_.reset();
        caption_.reset();
    }
    return opened;
}

const std::vector<LevelCanvasHudFont::Glyph>& LevelCanvasHudFont::glyphs(const LevelHudText& text) {
    const bool labelChanged = !pose_ || !sameLevelHudLabel(*pose_, text);
    if (labelChanged) {
        formatLevelHudText(label_, text);
        layoutSpriteText(layout_, font_, label_, 0, 0, levelHudTextFormat);
    }
    if (!labelChanged && pose_->angle == text.angle && pose_->scale.x == text.scale.x &&
            pose_->scale.y == text.scale.y && pose_->center.x == text.center.x && pose_->center.y == text.center.y)
        return glyphs_;
    pose_ = text;
    buildGlyphs(glyphs_, label_, layout_, levelHudSpriteTextState(text, layout_.size));
    return glyphs_;
}

const std::vector<LevelCanvasHudFont::Glyph>& LevelCanvasHudFont::captionGlyphs(const LevelHudCaption& caption,
        const std::u32string* dailyDate) {
    // The daily date is fixed for this level session.
    if (!caption_ || caption_->number != caption.number || caption_->anchorX != caption.anchorX ||
            caption_->anchorY != caption.anchorY || caption_->scale.x != caption.scale.x ||
            caption_->scale.y != caption.scale.y) {
        const auto label = levelHudCaptionText(caption.number, dailyDate);
        const auto layout = layoutSpriteText(font_, label, 0, 0, levelHudTextFormat);
        buildGlyphs(captionGlyphs_, label, layout, levelHudCaptionSpriteTextState(caption, layout.size));
        caption_ = caption;
    }
    return captionGlyphs_;
}

std::pair<int, int> LevelCanvasHudFont::appendMenuGlyphs(std::vector<float>& out, const MenuTextData& definition,
        std::u32string_view label) {
    const auto& p = definition.properties;
    const float scale = floatBits(p[2]);
    const auto layout = layoutSpriteText(font_, label, static_cast<int>(p[7]), static_cast<int>(p[8]), p[1]);
    const int width = layout.size.width(scale);
    const int offset = p[4] == 0x10 ? width / 2 : p[4] == 0x20 ? width : 0;
    buildSpriteTextQuads(font_, backing_, label, layout,
        {{float(static_cast<int>(p[5])) - offset, float(static_cast<int>(p[6]))}, {scale, scale}}, quads_);
    for (const auto& quad : quads_) {
        const auto glyph = canvasGlyph(quad, backing_);
        out.insert(out.end(), glyph.begin(), glyph.end());
    }
    return {static_cast<int>(layout.lines.size()), layout.size.height(scale)};
}

Vec2 LevelCanvasHudFont::appendSelectorPrice(std::vector<float>& out) {
    constexpr std::u32string_view price{U"120", 4};
    const auto layout = layoutSpriteText(font_, price, 100, 100, 8);
    buildSpriteTextQuads(font_, backing_, price, layout, {{0, 0}, {1, 1}}, quads_);
    for (const auto& quad : quads_) {
        const auto glyph = canvasGlyph(quad, backing_);
        out.insert(out.end(), glyph.begin(), glyph.end());
    }
    return {static_cast<float>(layout.size.width(1)), static_cast<float>(layout.size.height(1))};
}

void LevelCanvasHudFont::buildGlyphs(std::vector<Glyph>& out, std::u32string_view label, const SpriteTextLayout& layout,
        const SpriteTextDrawState& state) {
    buildSpriteTextQuads(font_, backing_, label, layout, state, quads_);
    out.clear();
    out.reserve(quads_.size());
    for (const auto& quad : quads_) out.push_back(canvasGlyph(quad, backing_));
}

void LevelCanvasHudFont::appendPopup(std::vector<float>& out, const LevelDrawPopup& popup,
        LevelPopupGlyphs& glyphs) const {
    if (glyphs.text != popup.text || glyphs.angle != popup.angle || glyphs.numeric != popup.numeric)
        glyphs.rebuild(popup.text, popup.angle, popup.numeric, font_, backing_);
    const auto& color = popup.color;
    const auto rgb = unsigned(color[0]) << 16 | unsigned(color[1]) << 8 | unsigned(color[2]);
    out.insert(out.end(), {float(popup.numeric), float(rgb), float(color[3]), float(glyphs.quads.size())});
    const auto center = glyphs.rotationCenter(popup.center);
    for (const auto& local : glyphs.quads) {
        const auto glyph = canvasGlyph(local.place(center, color), backing_);
        out.insert(out.end(), glyph.begin(), glyph.end());
    }
}

std::string_view LevelHud::hudTexture(const std::string& texture) {
    if (texture == "gfx/bar_sheet") return "gfx/bar_sheet";
    if (texture == "gfx/pause") return "gfx/pause";
    if (texture == "gfx/tutorial_sheet01") return "gfx/tutorial_sheet01";
    if (!alternateTextures_) {
        alternateTextures_ = std::make_shared<std::vector<std::string>>();
        // Three bars, three medals, three markers, one record marker and one pause control.
        alternateTextures_->reserve(11);
    }
    auto& names = *alternateTextures_;
    const auto found = std::find(names.begin(), names.end(), texture);
    return found != names.end() ? *found : names.emplace_back(texture);
}

LevelHud::LevelHud(const ReadAsset& read, bool timed, float timeLimit, LevelHudRecord record, bool embedded,
        std::shared_ptr<const MenuLayoutData>* tutorialLayout, std::vector<LevelMaterial>* sceneMaterials,
        LevelHudStartup* startup, bool useBuiltInArtwork)
    : timed_(timed), embedded_(embedded), timeLimit_(timeLimit), recordSoundBest_(record.recordSoundBest.value_or(record.best)) {
    const auto texture = [&](const std::string& name, MaterialId builtIn) {
        const auto asset = useBuiltInArtwork ? LevelMaterial(builtIn) : LevelMaterial(hudTexture(name));
        if (sceneMaterials && std::find(sceneMaterials->begin(), sceneMaterials->end(), asset) == sceneMaterials->end())
            sceneMaterials->push_back(asset);
        return asset;
    };
    // Keep one parsed version of each layout per thread. An open level can retain an older tutorial layout.
    static thread_local HudLayoutCache menuCache, uiCache;
    const auto menu = menuCache.read(read, "xml_bin/level_menu.bin");
    for (const auto& button : menu->buttons) {
        if (button.sprites.empty() || button.sprites.front().name != "pauseButton") continue;
        const auto& sprite = button.sprites.front();
        const auto pauseTexture = texture(sprite.texture, MaterialId::GfxPause);
        if (embedded_) break;
        pause_.button.depth = static_cast<std::int32_t>(sprite.properties30[2]);
#ifdef __EMSCRIPTEN__
        pause_.canvasOrder = quadSortKey(0, true, static_cast<float>(pause_.button.depth)) >> 10;
#endif
        pause_.button.hitScale = {floatBits(sprite.properties48[1]), floatBits(sprite.properties48[2])};
        pause_.sprite = makeHudSprite(sprite, pauseTexture, static_cast<float>(pause_.button.depth), true);
        const auto scale = pause_.button.hitScale;
        pause_.sprite.size = {pause_.sprite.size.x * scale.x, pause_.sprite.size.y * scale.y};
        pause_.sprite.color[3] = sprite.properties30[1] == 1 ? 255 : 0;
        pause_.button.artwork = &pause_;
        pause_.button.element.name = sprite.name;
        pause_.button.element.position = pause_.sprite.origin;
        pause_.button.element.scaledPosition = {float(sprite.drawWidth), float(sprite.drawHeight)};
        pause_.button.element.enabled = sprite.properties30[0] != 0;
        pause_.button.sound = button.sound;
        pause_.button.darken = button.propertiesC0[0] != 0;
        pause_.button.limitDrag = button.propertiesC0[1] != 0;
        applyMenuButtonHitBox(pause_.button.element, button);
        break;
    }
    if (tutorialLayout && !embedded_) *tutorialLayout = menu;
    const auto ui = uiCache.read(read, "xml_bin/level_UI.bin");
    if (startup) {
        startup->precedingMaterials = sceneMaterials ? sceneMaterials->size() : 0;
        startup->fontReady = readMenuFont(read("xml_bin/burntherope.bin"), startup->font);
    }
    const auto& score = requireSprite(ui->sprites, "score");
    text_ = {0, timed_, {float(score.x), float(score.y)},
        {floatBits(score.properties48[1]), floatBits(score.properties48[2])},
        0.0f, timed_ ? std::optional<float>(timeLimit_) : std::nullopt};
    if (record.number) {
        const auto& level = requireSprite(ui->sprites, "level");
        caption_ = LevelHudCaption{record.number, level.x, level.y,
            {floatBits(level.properties48[1]), floatBits(level.properties48[2])}};
    }
    if (startup) {
        startup->text = text_;
        startup->caption = caption_;
    }
    const auto makeProgressSprite = [&](const LevelMenuSpriteData& source, float depth) {
        return makeHudSprite(source, texture(source.texture, MaterialId::GfxBarSheet), depth);
    };
    const auto& base = requireSprite(ui->sprites, timed_ ? "barBlue" : "barBronze");
    layout_ = {base.left, base.top, base.drawWidth, base.drawHeight};
    if (timed_) {
        bars_[0] = makeProgressSprite(base, levelBarDepths[0]);
        return;
    }

    constexpr std::string_view barNames[]{"barBronze", "barSilver", "barGold"};
    constexpr std::string_view medalNames[]{"medalBronze", "medalSilver", "medalGold"};
    constexpr std::string_view markNames[]{"percentBronze", "percentSilver", "percentGold"};
    for (unsigned index = 0; index < bars_.size(); ++index) {
        const auto& descriptor = index == 0 ? base : requireSprite(ui->sprites, barNames[index]);
        bars_[index] = makeProgressSprite(descriptor, levelBarDepths[index]);
        // All three bars start with the empty bronze mask. Tick selects each band's own row.
        setProgressMask(index, layout_.x, layout_.y, 0, layout_.height);
        hasProgressMask_[index] = index == 0;
    }
    const auto locate = [](LevelHudSprite& sprite, float offset) {
        sprite.origin.x = detail::levelHudMarkerX(sprite.origin.x, sprite.size.x, offset);
    };
    const float percentWidth = detail::levelHudPercent(static_cast<float>(layout_.width));
    for (unsigned index = 0; index < medals_.size(); ++index) {
        earned_[index] = makeProgressSprite(requireSprite(ui->sprites, medalNames[index]), levelMedalDepth);
        earnedSize_[index] = earned_[index].size;
        earned_[index].color[3] = 0;
        const float offset = detail::multiplyLevelFrameValues(percentWidth, record.medals[index]);
        locate(earned_[index], offset);
        marks_[index] = makeProgressSprite(requireSprite(ui->sprites, markNames[index]), levelMedalDepth);
        locate(marks_[index], offset);
        medals_[index] = {record.medals[index], 4, false};
    }
    const float bestFraction = detail::levelHudPercent(record.best);
    if (!detail::levelFrameMatches(bestFraction, 0.0f)) {
        bestMark_ = makeProgressSprite(requireSprite(ui->sprites, "percentGreen"), levelBestMarkDepth);
        locate(bestMark_, detail::multiplyLevelFrameValues(static_cast<float>(layout_.width), bestFraction));
    }
}

void LevelHud::updateProgress(float elapsed, float& time, int holds, bool paused, const LevelFrame& level,
        LevelAudioQueue& sounds, std::optional<float> campaignBest) {
    if (timed_) {
        if (!holds && detail::decrementLevelCountdown(time, elapsed, levelTimePending, timeLimit_,
                paused || level.finished) && !embedded_) {
            const int width = detail::levelTimedMaskWidth(layout_.width, time, timeLimit_);
            setProgressMask(0, layout_.x, layout_.y, width, layout_.height);
        }
        return;
    }
    const float score = level.score;
    const float savedBest = campaignBest.value_or(recordSoundBest_);
    const bool sameScore = score == lastProgressScore_;
    if (sameScore && scoreProgressSettled_ && (hud_.highScoreAnnounced || savedBest == settledBest_)) return;
    lastProgressScore_ = score;
    scoreProgressSettled_ = false;
    sounds_ = &sounds;
    const bool settled = hud_.updateScoreHud(elapsed, level.score, savedBest,
        embedded_ ? nullptr : &layout_, medals_, *this);
    sounds_ = nullptr;
    if (sameScore && settled) {
        settledBest_ = savedBest;
        scoreProgressSettled_ = true;
    }
}

void LevelHud::updateText(float time, const LevelFrame& level) noexcept {
    if (!embedded_) updateLevelHudText(text_, level.score, time);
}

bool LevelHud::needsScoreAnimation(float score) const noexcept {
    if (timed_ || (scoreProgressSettled_ && score == lastProgressScore_)) return false;
    for (const auto& medal : medals_) {
        if (medal.visible ? detail::levelMedalScaleActive(medal.scale) : score >= medal.threshold) return true;
    }
    return false;
}

LevelHud::CanvasSlots LevelHud::canvasSlots(const std::vector<LevelMaterial>& materials) const {
    using Slot = LevelHudSpriteSlot;
    CanvasSlots slots{};
    const auto append = [&](Slot role) { slots.roles[slots.count++] = role; };
    bool pause = !pause_.sprite.asset.empty();
    const auto pauseDepth = static_cast<float>(pause_.button.depth);
    const auto stage = [&](Slot role, float depth, LevelMaterial asset) {
        if (pause && (pauseDepth > depth || (pauseDepth == depth &&
                (!alternateTextures_ || std::ranges::find(materials, pause_.sprite.asset) <=
                    std::ranges::find(materials, asset))))) {
            append(Slot::pause);
            pause = false;
        }
        append(role);
    };
    if (!embedded_) {
        if (!timed_) {
            stage(Slot::goldBar, levelBarDepths[2], bars_[2].asset);
            stage(Slot::silverBar, levelBarDepths[1], bars_[1].asset);
        }
        stage(Slot::bronzeBar, levelBarDepths[0], bars_[0].asset);
    }
    // Only one of each medal/marker pair is visible. Group alternate atlases
    // by their first registration, keeping bronze through gold within each.
    const auto appendPairs = [&](LevelMaterial asset) {
        for (unsigned i = 0; i < medals_.size(); ++i) {
            const auto role = unsigned(Slot::bronzeMedal) + 2 * i;
            if (!alternateTextures_ || earned_[i].asset == asset) stage(Slot(role), levelMedalDepth, asset);
            if (!embedded_ && (!alternateTextures_ || marks_[i].asset == asset)) stage(Slot(role + 1), levelMedalDepth, asset);
        }
    };
    if (!timed_ && alternateTextures_) {
        for (auto it = materials.begin(); it != materials.end(); ++it)
            if (std::find(materials.begin(), it, *it) == it) appendPairs(*it);
    } else if (!timed_) appendPairs({});
    if (!bestMark_.asset.empty()) stage(Slot::bestMarker, levelBestMarkDepth, bestMark_.asset);
    // The tutorial has its own frame index.
    stage(Slot::none, LevelTiltTutorial::depth, MaterialId::GfxTutorialSheet01);
    if (pause) append(Slot::pause);
    return slots;
}

void LevelHud::draw(LevelDrawFrame& frame, bool finished) const {
    if (frame.hudAlternateTextures != alternateTextures_) frame.hudAlternateTextures = alternateTextures_;
#ifdef __EMSCRIPTEN__
    frame.canvasPauseOrder = pause_.canvasOrder;
#endif
    auto& sprites = frame.hud;
    sprites.clear();
    frame.hudSpriteIndices.fill(0);
    frame.hudSpriteCount = 0;
    const auto append = [&](unsigned slot, const LevelHudSprite& sprite) {
        sprites.push_back(sprite);
        frame.hudSpriteIndices[slot] = ++frame.hudSpriteCount;
    };
    constexpr auto bestSlot = unsigned(LevelHudSpriteSlot::bestMarker);
    constexpr auto firstMedalSlot = unsigned(LevelHudSpriteSlot::bronzeMedal);
    if (embedded_) {
        frame.hudText.reset();
        frame.hudCaption.reset();
        if (!timed_)
            for (unsigned index = 0; index < medals_.size(); ++index)
                if (medals_[index].visible) append(firstMedalSlot + 2 * index, earned_[index]);
        if (!bestMark_.asset.empty()) append(bestSlot, bestMark_);
        return;
    }
    frame.hudText = text_;
    frame.hudCaption = caption_;
    if (!finished && !pause_.sprite.asset.empty()) append(unsigned(LevelHudSpriteSlot::pause), pause_.sprite);
    // A zero-width mask still occupies a slot in the original transparent queue.
    append(unsigned(LevelHudSpriteSlot::bronzeBar), bars_.front());
    if (timed_) return;
    append(unsigned(LevelHudSpriteSlot::silverBar), bars_[1]);
    append(unsigned(LevelHudSpriteSlot::goldBar), bars_[2]);
    for (unsigned index = 0; index < medals_.size(); ++index) {
        const auto& sprite = medals_[index].visible ? earned_[index] : marks_[index];
        append(firstMedalSlot + 2 * index + unsigned(!medals_[index].visible), sprite);
    }
    if (!bestMark_.asset.empty()) append(bestSlot, bestMark_);
}

bool LevelHud::readTimedDisplay(LevelHudText& text, LevelHudSprite& bar) const noexcept {
    if (!timed_ || embedded_) return false;
    text = text_;
    bar = bars_[0];
    return true;
}

void LevelHud::PauseButton::send(MenuTouchRoute route, std::string_view event, std::string_view, int depth) {
    if (route == MenuTouchRoute::menu && event == "MsgPreTouch") button.preTouch(depth);
    if (route == MenuTouchRoute::global && event == "MsgButtonPressed") requested = true;
}

void LevelHud::PauseButton::playSound(std::string_view sound, float volume) {
    sounds->emit({sound.data(), volume});
}

bool LevelHud::pauseTouch(LevelTouchPhase phase, int x, int y) {
    auto& pause = pause_;
    if (!pause.button.artwork) return false;
    switch (phase) {
    case LevelTouchPhase::Down: pause.button.touchDown(x, y); break;
    case LevelTouchPhase::Move: pause.button.touchDrag(x, y); break;
    case LevelTouchPhase::Cancel:
        pause.button.undoDown();
        pause.button.pending = false;
        break;
    case LevelTouchPhase::Up:
        pause.button.touchUp(x, y);
        return pause.button.pending;
    }
    return false;
}

bool LevelHud::tickPauseButton(float elapsed, LevelAudioQueue& sounds) {
    auto& pause = pause_;
    if (!pause.button.pending) return false;
    pause.requested = false;
    pause.sounds = &sounds;
    pause.button.tick(elapsed);
    pause.sounds = nullptr;
    return pause.requested;
}

void LevelHud::setProgressMask(unsigned band, int x, int y, int width, int height) {
    auto& bar = bars_[band];
    // The layout owns x, y and height for the lifetime of each band.
    if (!hasProgressMask_[band]) {
        const auto bottom = static_cast<std::int32_t>(static_cast<std::uint32_t>(y) + height);
        bar.size.y = static_cast<float>(height);
        bar.uv[0] = static_cast<float>(x);
        bar.uv[1] = static_cast<float>(y);
        bar.uv[3] = static_cast<float>(bottom);
        hasProgressMask_[band] = true;
    }
    const auto right = static_cast<std::int32_t>(static_cast<std::uint32_t>(x) + width);
    bar.size.x = static_cast<float>(width);
    bar.uv[2] = static_cast<float>(right);
}

void LevelHud::showMedal(unsigned, bool, bool) {
    // The draw frame picks the visible sprite from LevelContextFrame's medal state.
}

void LevelHud::setMedalAlpha(unsigned index, std::uint8_t alpha) { earned_[index].color[3] = alpha; }

void LevelHud::setMedalScale(unsigned index, float scale) {
    const auto size = earnedSize_[index];
    earned_[index].size = {size.x * scale, size.y * scale};
}

void LevelHud::playSound(const char* asset, float gain) { sounds_->emit({asset, gain}); }

}

#include "menu_construction.hpp"
#include "android_resume.hpp"
#include "float_conversion.hpp"
#include "legacy_menu_assets.hpp"
#include "level_definition.hpp"
#include "level_progress.hpp"
#include "level_popups.hpp"
#include "menu_context_lifetime.hpp"
#include "menu_runtime.hpp"
#include "save_data.hpp"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <stdexcept>
#include <utility>

namespace btr {
namespace {

float asFloat(std::uint32_t bits) {
    float result;
    static_assert(sizeof(result) == sizeof(bits));
    std::memcpy(&result, &bits, sizeof(result));
    return result;
}

template<class Element>
void setMenuElementGeometry(Element& state, int x, int y, int width, int height,
        const std::array<std::uint32_t, 3>& style) noexcept {
    state.position = {static_cast<float>(x), static_cast<float>(y)};
    state.scaledPosition = {static_cast<float>(width), static_cast<float>(height)};
    for (std::size_t i = 0; i < state.rgba.size(); ++i) state.rgba[i] = static_cast<std::uint8_t>(style[0] >> (i * 8));
    state.scale = {asFloat(style[1]), asFloat(style[2])};
}

MenuElementState makeElement(std::string_view name, int x, int y, int width, int height,
        bool enabled, bool visible, std::uint32_t depth, const std::array<std::uint32_t, 3>& style) {
    MenuElementState state;
    state.name = name;
    state.enabled = enabled;
    state.visible = visible;
    state.depth = static_cast<std::int32_t>(depth);
    setMenuElementGeometry(state, x, y, width, height, style);
    return state;
}

std::int16_t signedHalf(std::uint32_t word, unsigned shift) {
    return static_cast<std::int16_t>(word >> shift);
}

const LevelMenuSpriteData& mainArtwork(const MenuButtonData& button) {
    if (button.sprites.empty()) throw std::invalid_argument("A menu button needs artwork");
    return button.sprites.front();
}

void startSpriteAnimation(MenuSpriteSurface& surface, std::string_view path) {
    surface.loadAnimation(path);
    surface.playAnimation(0);
}

std::unique_ptr<MenuSpriteSurface> makeButtonSurface(const LevelMenuSpriteData& data, MenuVisualFactory& factory,
        bool useTextureSize = false) {
    MenuSpriteControl sprite(data, factory, useTextureSize);
    return std::move(sprite.surface);
}

int menuTileLength(int pixels, float scale) {
    const float length = static_cast<float>(pixels) * scale;
    if (!(1.0f <= length && length < 2147483648.0f)) throw std::invalid_argument("Invalid menu box tile dimensions");
    return static_cast<int>(length);
}

int menuTileCount(int text, int tile, std::uint32_t before, std::uint32_t after) {
    const auto inside = std::int64_t(text) + static_cast<std::int32_t>(before) + static_cast<std::int32_t>(after) -
        2 * std::int64_t(tile);
    const float count = std::ceil(static_cast<float>(inside) / static_cast<float>(tile));
    if (count >= 2147483520.0f) throw std::length_error("Menu box tile count is too large");
    return count > -2.0f ? static_cast<int>(count) + 2 : 0;
}

std::int64_t menuTileOrigin(float position, int text, int tile, int count) {
    if (!(position >= -2147483648.0f && position < 2147483648.0f)) {
        throw std::invalid_argument("Invalid menu label position");
    }
    return std::int64_t(static_cast<int>(position)) + text / 2 -
        std::int64_t(count / 2) * tile - ((count & 1) ? tile / 2 : 0);
}

std::string_view cStringView(std::string_view text) {
    return text.substr(0, text.find('\0'));
}

std::string copyrightWithYear(std::string_view format, int year) {
    std::string result;
    result.reserve(format.size() + 4);
    for (std::size_t i = 0; i < format.size(); ++i) {
        const char c = format[i];
        if (c == '%' && i + 1 < format.size()) {
            const char next = format[i + 1];
            if (next == 'd' || next == 'i') {
                result += std::to_string(year);
                ++i;
                continue;
            }
            if (next == '%') ++i;
        }
        result.push_back(c);
    }
    return result;
}

std::uint8_t fontColor(float value) {
    const float scaled = value * 255.0f;
    return scaled >= -2147483648.0f && scaled < 2147483648.0f
        ? static_cast<std::uint8_t>(static_cast<int>(scaled)) : 0;
}

}

bool readMenuFont(std::string_view bytes, MenuFontDefinition& font) {
    MenuBinaryReader reader(bytes);
    MenuFontDefinition parsed;
    std::array<std::uint32_t, 8> words;
    if (!reader.readPaddedString(parsed.resource) || !reader.readWords(words.data(), words.size())) return false;
    parsed.rasterKind = words[0];
    parsed.pointSize = words[1];
    parsed.rgb = {asFloat(words[2]), asFloat(words[3]), asFloat(words[4])};
    parsed.outline = words[5];
    parsed.lineSpacing = asFloat(words[6]);
    parsed.flags = words[7];
    font = std::move(parsed);
    return true;
}

QuadColor menuFontTint(const MenuFontDefinition& font) noexcept {
    return {fontColor(font.rgb[0]), fontColor(font.rgb[1]), fontColor(font.rgb[2]), 255};
}

std::u32string decodeMenuText(std::string_view utf8) {
    utf8 = cStringView(utf8);
    std::u32string text;
    text.reserve(utf8.size() + 1);
    for (std::size_t i = 0; i < utf8.size();) {
        const auto lead = static_cast<unsigned char>(utf8[i++]);
        if (lead < 0x80) {
            text.push_back(lead);
            continue;
        }
        const unsigned length = lead < 0xe0 ? 2 : lead < 0xf0 ? 3 : 4;
        if (lead < 0xc0 || length - 1 > utf8.size() - i) break;
        if (length == 4) text.push_back(U' ');
        else {
            char32_t value = lead & (length == 2 ? 0x1fu : 0x0fu);
            for (unsigned j = 1; j < length; ++j) value = (value << 6) | (static_cast<unsigned char>(utf8[i + j - 1]) & 0x3f);
            text.push_back(value);
        }
        i += length - 1;
    }
    // The Android GNU string includes the explicit terminator in its logical length.
    text.push_back(U'\0');
    return text;
}

MenuElementState makeMenuElement(const MenuElementData& definition) {
    const auto& p = definition.properties;
    return makeElement(definition.name, static_cast<std::int32_t>(p[0]), static_cast<std::int32_t>(p[1]),
        static_cast<std::int32_t>(p[2]), static_cast<std::int32_t>(p[3]), p[4] != 0, p[5] != 0, p[6], definition.properties28);
}

void initializeLegacyMenuElement(LegacyMenuElement& element, void* owner,
        const LegacyMenuAssetElement& definition, const LegacyMenuElementOps& ops) {
    const auto& p = definition.properties;
    element.dispatch = ops.elementDispatch;
    element.owner = owner;
    element.depth = static_cast<std::int32_t>(p[6]);
    element.enabled = p[4] != 0;
    element.visible = p[5] != 0;
    ++ops.listenerCount;
    auto& listener = element.listener;
    listener.dispatch = ops.listenerDispatch;
    listener.next = listener.previous = &listener.next;
    listener.enabled = true;
    try {
        ops.constructReceiver(element.receiver.data());
        try {
            element.name = copyLegacyNarrowString(definition.name, ops.emptyName, ops.allocate);
        } catch (...) {
            ops.destroyReceiver(element.receiver.data());
            throw;
        }
    } catch (...) {
        ops.destroyListener(listener);
        throw;
    }
    setMenuElementGeometry(element, static_cast<std::int32_t>(p[0]), static_cast<std::int32_t>(p[1]),
        static_cast<std::int32_t>(p[2]), static_cast<std::int32_t>(p[3]), definition.trailing);
}

void destroyLegacyMenuElement(LegacyMenuElement& element, const LegacyMenuElementOps& ops) {
    element.dispatch = ops.elementDispatch;
    disposeLegacyNarrowString(legacyNarrowStringHeader(element.name), ops.emptyName, ops.release);
    try {
        ops.destroyReceiver(element.receiver.data());
    } catch (...) {
        ops.destroyListener(element.listener);
        throw;
    }
    ops.destroyListener(element.listener);
}

void deleteLegacyMenuElement(LegacyMenuElement& element, const LegacyMenuElementOps& ops) {
    destroyLegacyMenuElement(element, ops);
    ops.release(&element);
}

void LegacyMenuSpriteElement::destroy(std::uintptr_t dispatch, void (*destroySprite)(void*),
        const LegacyMenuElementOps& ops) {
    element.dispatch = dispatch;
    try {
        if (sprite) destroySprite(sprite);
    } catch (...) {
        destroyLegacyMenuElement(element, ops);
        throw;
    }
    destroyLegacyMenuElement(element, ops);
}

void LegacyMenuSpriteElement::destroyAndRelease(std::uintptr_t dispatch, void (*destroySprite)(void*),
        const LegacyMenuElementOps& ops) {
    destroy(dispatch, destroySprite, ops);
    ops.release(this);
}

void destroyLegacyMenuButtonElement(LegacyMenuButtonElement& button, const LegacyMenuButtonDisposal& ops, bool deleting) {
    button.sprite.element.dispatch = ops.buttonDispatch;
    const auto destroyBase = [&] {
        disposeLegacyNarrowString(legacyNarrowStringHeader(button.sound), ops.element.emptyName, ops.element.release);
        button.sprite.destroy(ops.spriteDispatch, ops.destroySprite, ops.element);
    };
    const auto destroy = [&](void* control) {
        if (control) ops.destroyControl(control);
    };
    try {
        destroy(button.label);
        destroy(button.box);
        destroy(button.pressedArtwork);
        destroy(button.idleOverlay);
        destroy(button.pressedOverlay);
    } catch (...) {
        destroyBase();
        throw;
    }
    destroyBase();
    if (deleting) ops.element.release(&button);
}

void destroyLegacyMenuScrollableElement(LegacyMenuButtonElement& button, const LegacyMenuButtonDisposal& ops, bool deleting) {
    button.sprite.element.dispatch = ops.scrollableDispatch;
    destroyLegacyMenuButtonElement(button, ops, deleting);
}

namespace {

inline float placeCreditLine(float offset, float& current, int before, int after, int wrapped) noexcept {
    current += static_cast<float>(before);
    const float position = offset + current;
    current = (static_cast<float>(after) + current) + static_cast<float>(wrapped);
    return position;
}

}

void initializeLegacyMenuCreditsElement(LegacyMenuCreditsElement& credits, void* owner,
        const LegacyMenuAssetCredits& definition, const LegacyMenuCreditsConstruction& ops) {
    initializeLegacyMenuElement(credits.element, owner, definition.element, ops.element);
    credits.element.dispatch = ops.dispatch;
    try {
        copyLegacyMenuCredits(credits.definition, definition, ops.assets);
    } catch (...) {
        destroyLegacyMenuElement(credits.element, ops.element);
        throw;
    }
    credits.offset = static_cast<float>(ops.viewportHeight);
    credits.speed = asFloat(definition.property);
    credits.completion = -1.0f;
    credits.positions = {};
    credits.labels = {};
    credits.finished = false;
    credits.elapsed = 0.0f;
    credits.logo = nullptr;
    auto& lines = credits.definition.texts;
    const auto count = lines.first ? static_cast<std::size_t>(lines.last - lines.first) : 0;
    try {
        if (count) {
            auto* positions = static_cast<float*>(ops.assets.allocate(count * sizeof(float)));
            if (!positions) throw std::bad_alloc{};
            std::fill_n(positions, count, 0.0f);
            credits.positions = {positions, positions + count, positions + count};
            auto* labels = static_cast<void**>(ops.assets.allocate(count * sizeof(void*)));
            if (!labels) throw std::bad_alloc{};
            std::fill_n(labels, count, nullptr);
            credits.labels = {labels, labels + count, labels + count};
            const auto* headers = credits.definition.headers.first;
            for (std::size_t i = 0; i < count; ++i) {
                auto& line = lines.first[i];
                const auto& header = headers[line.property];
                ops.assets.assignString(line.text.font, header.name);
                line.text.properties[0] = header.trailing;
                labels[i] = ops.createLabel(owner, line.text);
            }
            float current = 0.0f;
            const auto lineHeight = headers[2].properties[1];
            for (std::size_t i = 0; i < count; ++i) {
                const auto& header = headers[lines.first[i].property];
                const auto wrapped = static_cast<std::int32_t>((std::uint32_t(ops.lineCount(labels[i])) - 1) * lineHeight);
                positions[i] = placeCreditLine(credits.offset, current, static_cast<std::int32_t>(header.properties[0]),
                    static_cast<std::int32_t>(header.properties[1]), wrapped);
            }
            for (std::size_t i = 0; i < count; ++i) {
                const auto y = static_cast<float>(static_cast<std::int32_t>(lines.first[i].text.properties[6]));
                ops.moveLabel(labels[i], 0.0f, y - positions[i]);
            }
        }
        ops.registerFinished(credits, owner);
        credits.logo = ops.createLogo("gfx/burn_logo");
        ++credits.logo->references;
        const auto width = static_cast<std::int32_t>(credits.definition.element.properties[2]);
        const float x = ops.platform == 1 ? 170.0f : static_cast<float>((width - ops.logoWidth(*credits.logo)) / 2);
        ops.moveLogo(*credits.logo, x, 0.0f);
        ops.setLogoDepth(*credits.logo, 2.0f);
    } catch (...) {
        destroyLegacyMenuCreditsElement(credits, ops.dispatch, ops.element, ops.assets, ops.destroyLabel, ops.destroyLogo, false);
        throw;
    }
}

void destroyLegacyMenuCreditsElement(LegacyMenuCreditsElement& credits, std::uintptr_t dispatch,
        const LegacyMenuElementOps& elementOps, const LegacyMenuAssetOps& assetOps, void (*destroyLabel)(void*),
        void (*destroyLogo)(LegacyMenuCreditsLogo*), bool deleting) {
    credits.element.dispatch = dispatch;
    const auto releaseLogo = [&] {
        if (auto* logo = credits.logo) {
            if (--logo->references == 0) destroyLogo(logo);
            credits.logo = nullptr;
        }
    };
    const auto destroyBase = [&] {
        if (credits.labels.first) assetOps.releaseStorage(credits.labels.first);
        if (credits.positions.first) assetOps.releaseStorage(credits.positions.first);
        destroyLegacyMenuCredits(credits.definition, assetOps);
        destroyLegacyMenuElement(credits.element, elementOps);
    };
    try {
        try {
            for (auto* label = credits.labels.last; label != credits.labels.first;) {
                if (auto* control = *--label) destroyLabel(control);
            }
        } catch (...) {
            releaseLogo();
            throw;
        }
        releaseLogo();
    } catch (...) {
        destroyBase();
        throw;
    }
    destroyBase();
    if (deleting) elementOps.release(&credits);
}

void destroyLegacyMenuTotalScore(LegacyMenuElement& text, std::uintptr_t dispatch,
        void (*destroyText)(LegacyMenuElement&), void (*release)(void*) noexcept, bool deleting) {
    text.dispatch = dispatch;
    destroyText(text);
    if (deleting) release(&text);
}

SpriteMenuTextSurface::SpriteMenuTextSurface(std::shared_ptr<const SpriteFont> font, std::u32string_view text, int width, int height,
        unsigned format)
    : text_(text), font_(std::move(font)), fixedWidth_(width), fixedHeight_(height), format_(format) {
    if (!font_ || !font_->opened) throw std::invalid_argument("A bitmap text surface needs an open font");
    layoutSpriteText(layout_, *font_, text_, fixedWidth_, fixedHeight_, format_);
}

void SpriteMenuTextSurface::changeText(std::u32string_view text) {
    text_.assign(text);
    refreshFont();
    ++textRevision_;
}

void SpriteMenuTextSurface::refreshFont() {
    layoutSpriteText(layout_, *font_, text_, fixedWidth_, fixedHeight_, format_);
}

int SpriteMenuTextSurface::textWidth() const {
    return layout_.size.width(scale_.x);
}

MenuLabelMetrics SpriteMenuTextSurface::measure() const {
    return {position_, textWidth(), layout_.size.height(scale_.y), depth_};
}

void SpriteMenuTextSurface::setColor(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha) {
    color_ = {red, green, blue, alpha};
}

void SpriteMenuTextSurface::buildQuads(const SpriteTextureDimensions& backing, float worldRotation,
        const std::optional<QuadProjection>& projection, std::vector<QuadGeometry>& output) const {
    buildSpriteTextQuads(*font_, backing, text_, layout_,
        {position_, scale_, worldRotation, depth_, color_, visible_, projection}, output);
}

SpriteTextQuadBatch::SpriteTextQuadBatch(const SpriteMenuTextSurface& surface, SpriteTextQuadSink& sink)
    : surface_(surface), sink_(sink) {
    finalizeText();
}

SpriteTextQuadBatch::~SpriteTextQuadBatch() {
    releaseQuads();
}

void SpriteTextQuadBatch::releaseQuads() noexcept {
    for (std::size_t i = 0; i < liveQuads_; ++i) {
        sink_.remove(handles_[i]);
        handles_[i] = 0;
    }
    liveQuads_ = 0;
}

void SpriteTextQuadBatch::clear() noexcept {
    releaseQuads();
    handles_.clear();
}

void SpriteTextQuadBatch::finalizeText() {
    const auto* atlas = surface_.font().atlasImage.get();
    const auto slots = surface_.layout().glyphSlots;
    // Reopening the same atlas should keep the order of quads with equal sort keys.
    if (atlas_ != atlas || lastTextRevision_ != surface_.textRevision() || liveQuads_ > slots) clear();
    handles_.resize(slots);
    atlas_ = atlas;
    lastTextRevision_ = surface_.textRevision();
}

void SpriteTextQuadBatch::update(const SpriteTextureDimensions& backing, float worldRotation,
        const std::optional<QuadProjection>& projection) {
    finalizeText();
    surface_.buildQuads(backing, worldRotation, projection, quads_);
    if (liveQuads_ > quads_.size()) releaseQuads();
    sink_.submitGlyphs(surface_.font(), quads_, handles_, liveQuads_);
}

void SpriteTextQuadSink::submitGlyphs(const SpriteFont& font, std::span<const QuadGeometry> quads,
        std::span<Handle> handles, std::size_t& live) {
    for (std::size_t i = 0; i < quads.size(); ++i) {
        if (i == live) {
            handles[i] = addAtlas(font, quads[i].depth);
            ++live;
        }
        set(handles[i], quads[i]);
    }
}

MenuTextControl::MenuTextControl(const MenuTextData& data, std::unique_ptr<MenuTextSurface> surface)
    : surface_(std::move(surface)), alignment_(data.properties[4]), rasterScale_(asFloat(data.properties[2])),
      rasterKind_(data.properties[3]) {
    MenuElementData base;
    std::copy_n(data.properties.begin() + 5, base.properties.size(), base.properties.begin());
    base.name = data.name;
    base.properties28 = data.properties44;
    element = makeMenuElement(base);
    anchor_ = element.position;
}

std::string_view menuTextKey(std::string_view key, bool dragControls) noexcept {
    if (dragControls) {
        if (key == "TUTORIAL_FIRST_2") key = "TUTORIAL_FIRST_2_IPAD";
        else if (key == "TUTORIAL_SPEED") key = "TUTORIAL_SPEED_IPAD";
    }
    return key;
}

MenuTextControl::MenuTextControl(const MenuTextData& data, MenuTextHost& host) : MenuTextControl(data, nullptr) {
    const auto key = menuTextKey(data.text, host.dragControls());
    if (const auto localized = host.localizedText(cStringView(key))) {
        if (key == "ANDROID_ABOUT_COPYRIGHT") {
            text_ = decodeMenuText(copyrightWithYear(cStringView(*localized), std::max(2010, host.androidYear())));
        } else text_ = decodeMenuText(*localized);
    }

    auto name = cStringView(data.font);
    if (host.language() == 6) name = "burntherope_ko";
    else if (host.language() == 5) name = "burntherope_zh";
    std::string path = "xml_bin/";
    path.append(name).append(".bin");
    MenuFontDefinition font;
    if (!readMenuFont(host.readFontAsset(path), font)) throw std::runtime_error("Invalid menu font asset " + path);
    rasterKind_ = font.rasterKind;
    const bool vectorFont = font.rasterKind == 0;
    surface_ = host.createTextSurface(font, text_, data.properties[1], static_cast<int>(element.scaledPosition.x),
        static_cast<int>(element.scaledPosition.y), vectorFont ? font.lineSpacing : 1.0f);
    if (vectorFont) {
        surface_->setOutline(font.outline == 1);
        const auto color = menuFontTint(font);
        setColor(color[0], color[1], color[2], color[3]);
    }
    setRasterScale(rasterScale_);
    surface_->setDepth(static_cast<float>(element.depth));
    adjustPosition();
}

void MenuTextControl::setVisible(bool visible) {
    surface_->setVisible(visible);
}

void MenuTextControl::move(float x, float y) {
    moveMenuElement(element, x, y);
    const auto position = element.position;
    const auto width = surface_->textWidth();
    surface_->setPosition({(x + position.x) - static_cast<float>(width / 2), y + position.y});
}

void MenuTextControl::setColor(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha) {
    surface_->setColor(red, green, blue, alpha);
}

void MenuTextControl::setRasterScale(float scale) {
    rasterScale_ = scale;
    if (surface_) surface_->setRasterScale({scale, scale});
}

void MenuTextControl::adjustPosition() {
    surface_->setPosition(anchor_);
    if (alignment_ != 0x10 && alignment_ != 0x20) return;
    const auto width = surface_->textWidth();
    const auto offset = alignment_ == 0x10 ? width / 2 : width;
    surface_->setPosition({anchor_.x - static_cast<float>(offset), anchor_.y});
}

void MenuTextControl::writeText(std::u32string_view text) {
    text_.assign(text);
    surface_->changeText(text_);
    adjustPosition();
}

Vec2 levelInfoLabelOrigin(const MenuLabelMetrics& label) noexcept {
    return {label.position.x - static_cast<float>(label.width / 2),
        label.position.y - static_cast<float>(label.height / 2)};
}

MenuLevelInfoPanel::MenuLevelInfoPanel(const MenuTextElementData& definition, MenuTextHost& textHost,
        MessageReceiverRegistry& registry, MessageReceiver& owner, int showMessage, int hideMessage)
    : textHost_(textHost), messages_(std::in_place, registry) {
    element = makeMenuElement(definition.element);
    label_ = std::make_unique<MenuTextControl>(definition.text, textHost);
    label_->writeText(U"99");
    label_->surface().setPosition(levelInfoLabelOrigin(label_->measure()));
    subscriptions_[0].emplace(listener_, owner, showMessage, this,
        [](void* object, const ReceivedMessage& event) {
            auto& panel = *static_cast<MenuLevelInfoPanel*>(object);
            panel.state_.show(static_cast<const MenuLevelInfoScoreNotice&>(event).score, panel.textHost_, *panel.label_);
        });
    subscriptions_[1].emplace(listener_, owner, hideMessage, this,
        [](void* object, const ReceivedMessage&) { static_cast<MenuLevelInfoPanel*>(object)->state_.hide(); });
    label_->setColor(255, 255, 255, 0);
}

MenuLevelInfoPanel::~MenuLevelInfoPanel() {
    label_.reset();
    std::string{}.swap(element.name);
    messages_.reset();
    listener_.stopAllListening();
}

void MenuLevelInfoPanel::tick(float dt) { state_.tick(dt, *label_); }

MenuTextControl::MenuTextControl(const MenuTextData& data, MenuTextHost& host, float totalScore)
    : MenuTextControl(data, host) {
    char value[50];
    std::snprintf(value, sizeof(value), "%.0f", static_cast<double>(totalScore));
    writeText(decodeMenuText(value));
}

MenuResizableBoxControl::MenuResizableBoxControl(const MenuBoxData& data, const MenuLabelMetrics& label, MenuVisualFactory& factory)
    : hasPressedTiles(!data.textures[2].empty()), definition_(data) {
    MenuElementData base;
    std::copy_n(data.properties.begin() + 4, base.properties.size(), base.properties.begin());
    base.name = data.name;
    base.properties28 = data.properties44;
    element = makeMenuElement(base);
    createTiles(label, factory);
}

void MenuResizableBoxControl::createTiles(const MenuLabelMetrics& label, MenuVisualFactory& factory) {
    auto idleName = definition_.textures[1] + "tl";
    auto pressedName = hasPressedTiles ? definition_.textures[2] + "tl" : std::string{};
    const auto dimensions = factory.createSprite(idleName)->dimensions();
    const int tileWidth = menuTileLength(dimensions.width, dimensions.scale.x);
    const int tileHeight = menuTileLength(dimensions.height, dimensions.scale.y);
    const auto& padding = definition_.properties;
    const int columns = menuTileCount(label.width, tileWidth, padding[0], padding[1]);
    const int rows = menuTileCount(label.height, tileHeight, padding[2], padding[3]);
    if (columns == 0 || rows == 0) return;
    const auto count = std::uint64_t(columns) * rows;
    if (count > idleTiles.max_size() - idleTiles.size() ||
            (hasPressedTiles && count > pressedTiles.max_size() - pressedTiles.size()))
        throw std::length_error("Menu box is too large");
    idleTiles.reserve(idleTiles.size() + static_cast<std::size_t>(count));
    if (hasPressedTiles) pressedTiles.reserve(pressedTiles.size() + static_cast<std::size_t>(count));
    const auto left = menuTileOrigin(label.position.x, label.width, tileWidth, columns);
    const auto top = menuTileOrigin(label.position.y, label.height, tileHeight, rows);
    const float depth = label.depth + 1.0f;

    for (int x = 0; x < columns; ++x) {
        const float px = static_cast<float>(left + std::int64_t(x) * tileWidth);
        for (int y = 0; y < rows; ++y) {
            const float py = static_cast<float>(top + std::int64_t(y) * tileHeight);
            const auto suffix = chooseMenuBoxPiece(x, y, columns - 1, rows - 1);
            std::copy(suffix.begin(), suffix.end(), idleName.end() - 2);
            auto idle = factory.createSprite(idleName);
            idle->setPosition({px, py});
            idle->setDepth(depth);
            std::unique_ptr<MenuSpriteSurface> pressed;
            if (hasPressedTiles) {
                std::copy(suffix.begin(), suffix.end(), pressedName.end() - 2);
                pressed = factory.createSprite(pressedName);
                pressed->setPosition({px, py});
                pressed->setDepth(depth);
                pressed->setVisible(false);
            }
            idleTiles.push_back(std::move(idle));
            if (pressed) pressedTiles.push_back(std::move(pressed));
        }
    }
}

std::unique_ptr<MenuBoxVisual> MenuVisualFactory::createBox(const MenuBoxData& box, const MenuLabelVisual* label) {
    if (!label) throw std::invalid_argument("A resizable menu box needs a label");
    return std::make_unique<MenuResizableBoxControl>(box, label->measure(), *this);
}

std::unique_ptr<MenuLabelVisual> MenuVisualFactory::createLabel(const MenuTextData& label) {
    return std::make_unique<MenuTextControl>(label, textHost());
}

bool androidDragControls() noexcept { return false; }

MenuSpriteControl::MenuSpriteControl(const LevelMenuSpriteData& data, MenuVisualFactory& factory, bool useTextureSize) {
    element = makeElement(data.name, data.x, data.y, data.drawWidth, data.drawHeight,
        data.properties30[0] != 0, data.properties30[1] != 0, data.properties30[2], data.properties48);
    std::string_view texture = data.texture;
    if (factory.dragHelpArtwork() && factory.platform() != 4 && factory.platform() != 3) {
        if (texture == "gfx/menus/help_menu01") texture = "gfx/menus/help_menu01_B";
        if (texture == "gfx/menus/help_menu10") texture = "gfx/menus/help_menu10_B";
    }
    const bool dailyAd = element.name == "SPECIALHACK_potd_ad_img";
    if (dailyAd) surface = factory.createSprite(factory.dailyAdTexture());
    else surface = factory.createSprite(texture);
    surface->setVisible(data.properties30[1] == 1);
    surface->setDepth(static_cast<float>(element.depth));
    surface->setPosition(element.position);
    if (!data.animation.empty()) {
        surface->setAnimationSize(element.scaledPosition);
        startSpriteAnimation(*surface, data.animation);
        animated = true;
    } else if (useTextureSize && !data.left && !data.top && !data.right && !data.bottom) {
        const auto dimensions = surface->dimensions();
        element.scaledPosition = {static_cast<float>(dimensions.width), static_cast<float>(dimensions.height)};
    } else {
        const int width = data.maskWidth();
        const int height = data.maskHeight();
        if (data.left || data.top || data.right || data.bottom) surface->setMask(data.left, data.top, width, height);
        surface->setWidth(data.drawWidth ? data.drawWidth : width);
        // The original writes the fallback height into the width slot.
        if (data.drawHeight) surface->setHeight(data.drawHeight);
        else surface->setWidth(height);
    }
    surface->setScale(element.scale);
    if (dailyAd) {
        const auto viewport = factory.viewportSize();
        const auto size = surface->animationSize();
        surface->setPosition({viewport[0] / 2 - size.x * 0.5f, viewport[1] / 2 - size.y * 0.5f});
    }
}

void MenuSpriteControl::setVisible(bool visible) {
    surface->setVisible(visible);
}

void MenuSpriteControl::tick(float dt) {
    if (animated) surface->tickAnimation(dt);
}

void MenuSpriteControl::setPosition(Vec2 position, Vec2 scaledPosition) {
    setMenuElementPosition(element, position, scaledPosition);
    surface->setPosition(position);
}

void MenuSpriteControl::setColor(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha) {
    surface->setColor(red, green, blue, alpha);
}

void MenuSpriteControl::playAnimation(const char* path) {
    startSpriteAnimation(*surface, path);
    animated = true;
}

MenuZoomPicture::MenuZoomPicture(const MenuZoomPictureData& data, MenuVisualFactory& factory, MessageReceiver& messages)
    : MenuZoomPicture(data.sprites, data.properties.data(), factory, messages) {}

MenuZoomPicture::MenuZoomPicture(const std::array<LevelMenuSpriteData, 2>& sprites, const std::uint32_t* properties,
        MenuVisualFactory& factory, MessageReceiver& messages)
    : MenuSpriteControl(sprites[0], factory), factory_(factory),
      zoomInRoute_(messages, menuZoomInMessage, this, [](void* context, const ReceivedMessage& value) {
          auto& self = *static_cast<MenuZoomPicture*>(context);
          const auto& request = static_cast<const MenuZoomRequest&>(value);
          self.state_.zoomIn(request.target, self.element.name, self.surface->position(), request.focus,
              self.factory_.viewportSize(), request.length);
      }) {
    auto& blur = blur_.emplace(sprites[1], factory);
    const auto position = surface->position();
    state_.originalPosition = {truncateFloatToInt(position.x), truncateFloatToInt(position.y)};
    state_.originalScale = element.scale.x;
    state_.zoomScale = asFloat(properties[2]);
    const auto initialBlurScale = blur.surface->dimensions().scale;
    if (properties[3] == 0) blur.setColor(255, 255, 255, 0);
    else {
        const auto view = factory.viewportSize();
        state_.positionState = 1;
        surface->setScale({state_.zoomScale, state_.zoomScale});
        surface->setPosition(presetMenuZoomPosition(view, properties));
    }
    zoomOutRoute_.emplace(messages, menuZoomOutMessage, this, [](void* context, const ReceivedMessage& value) {
        auto& self = *static_cast<MenuZoomPicture*>(context);
        const auto& request = static_cast<const MenuZoomRequest&>(value);
        self.state_.zoomOut(request.target, self.element.name, self.surface->position(), request.length);
    });
    const auto ratio = blur.surface->originalHeight() / surface->originalHeight();
    blurScaleDivisor_ = {initialBlurScale.x * ratio, initialBlurScale.y * ratio};
    fitMenuZoomBlur(*blur.surface, surface->position(), surface->dimensions().scale, blurScaleDivisor_);
}

Vec2 presetMenuZoomPosition(std::array<int, 2> viewport, const std::uint32_t* properties) noexcept {
    const float scale = asFloat(properties[2]);
    return {viewport[0] / 2 - asFloat(properties[0]) * scale,
        viewport[1] / 2 - asFloat(properties[1]) * scale};
}

MenuZoomPicture::~MenuZoomPicture() { blur_.reset(); }

void MenuZoomPicture::tick(float dt) { state_.tick(dt, *this, *blur_->surface, blurScaleDivisor_); }

MenuSky::MenuSky(const MenuSkyData& data, MenuVisualFactory& factory, MessageReceiver& messages)
    : MenuZoomPicture(data.sprites, data.properties.data(), factory, messages),
      velocity_{asFloat(data.properties[4]), asFloat(data.properties[5])} {
    const auto bounds = surface->maskSourceDimensions();
    size_ = {truncateFloatToInt(static_cast<float>(bounds.width) * bounds.scale.x),
        truncateFloatToInt(static_cast<float>(bounds.height) * bounds.scale.y)};
}

MenuSky::~MenuSky() = default;

void MenuSky::tick(float dt) {
    MenuZoomPicture::tick(dt);
    // Every sky advances the same clock once when it ticks.
    static float totalTime = 0.0f;
    totalTime += dt;
    if (totalTime > 600.0f) totalTime = 0.0f;
    offset_ = {velocity_.x * totalTime, totalTime * velocity_.y};
    surface->setMask(truncateFloatToInt(offset_.x), truncateFloatToInt(offset_.y), size_[0], size_[1]);
}

const MenuTextData* menuButtonLabel(const MenuButtonData& button, int language) noexcept {
    if (button.textGroups[0].empty()) return nullptr;
    constexpr std::array<unsigned, 7> languageGroup{0, 1, 3, 2, 4, 6, 5};
    const auto index = static_cast<unsigned>(language);
    const auto group = index < languageGroup.size() ? languageGroup[index] : 0;
    const auto& labels = button.textGroups[group];
    return &(labels.empty() ? button.textGroups[0] : labels).front();
}

MenuConstructedButton::MenuConstructedButton(MenuEntityState& owner, MenuTouchHost& host, const MenuButtonData& data,
        MenuVisualFactory& factory, bool useTextureSize)
    : MenuTouchButton(owner, host) {
    MenuSpriteControl idle(mainArtwork(data), factory, useTextureSize);
    element = std::move(idle.element);
    hitScale = element.scale;
    depth = element.depth;
    animated = idle.animated;
    surfaces_[0] = std::move(idle.surface);
    artwork = surfaces_[0].get();
    sound = data.sound;
    darken = data.propertiesC0[0] != 0;
    limitDrag = data.propertiesC0[1] != 0;
    const std::array events{MenuButtonListener::touchDown, MenuButtonListener::touchUp, MenuButtonListener::touchDrag,
        MenuButtonListener::preTouch, MenuButtonListener::pressed};
    for (std::size_t i = 0; i < events.size(); ++i) registrations_[i] = factory.listen(*this, events[i]);
    if (data.sprites.size() > 1) {
        surfaces_[1] = makeButtonSurface(data.sprites[1], factory, useTextureSize);
        pressedArtwork = surfaces_[1].get();
        pressedArtwork->setVisible(false);
    }
    if (!data.textGroups[0].empty()) {
        label_ = factory.createLabel(*menuButtonLabel(data, factory.language()));
        label = label_.get();
    }
    if (!data.box.textures[1].empty()) {
        box_ = factory.createBox(data.box, label_.get());
        box = box_.get();
    }
    if (!data.overlaySprites.empty()) {
        surfaces_[2] = makeButtonSurface(data.overlaySprites[0], factory);
        idleOverlay = surfaces_[2].get();
    }
    if (data.overlaySprites.size() > 1) {
        surfaces_[3] = makeButtonSurface(data.overlaySprites[1], factory);
        pressedOverlay = surfaces_[3].get();
        pressedOverlay->setVisible(false);
    }
    applyMenuButtonHitBox(element, data);
}

void applyMenuButtonHitBox(MenuElementState& element, const MenuButtonData& definition) noexcept {
    const auto bounds = definition.propertiesC0[3];
    const int width = signedHalf(bounds, 0);
    const int height = signedHalf(bounds, 16);
    if (width && height) {
        const auto origin = definition.propertiesC0[2];
        setMenuElementPosition(element, {static_cast<float>(signedHalf(origin, 0)),
            static_cast<float>(signedHalf(origin, 16))}, {static_cast<float>(width), static_cast<float>(height)});
    }
}

CanvasPackTileGeometry canvasPackTileGeometry(const MenuButtonData& button) {
    return canvasPackSpriteGeometry(mainArtwork(button), &button);
}

bool menuSpriteUsesTextureSize(const LevelMenuSpriteData& sprite) noexcept {
    return sprite.texture == "gfx/credits" && sprite.x == 0 && sprite.y == 0 &&
        sprite.drawWidth == 128 && sprite.drawHeight == 32;
}

CanvasPackTileGeometry canvasPackZoomGeometry(const MenuZoomPictureData& picture, bool blur) {
    const auto& sprite = picture.sprites[blur ? 1 : 0];
    auto geometry = canvasPackSpriteGeometry(sprite, nullptr);
    if (picture.properties[3] != 0) {
        const auto position = presetMenuZoomPosition({320, 480}, picture.properties.data());
        const auto scale = asFloat(picture.properties[2]);
        geometry.rect = {position.x, position.y, sprite.drawWidth * scale, sprite.drawHeight * scale};
    }
    return geometry;
}

CanvasPackTileGeometry canvasPackSpriteGeometry(const LevelMenuSpriteData& sprite, const MenuButtonData* button) {
    MenuElementState element;
    setMenuElementGeometry(element, sprite.x, sprite.y, sprite.drawWidth, sprite.drawHeight, sprite.properties48);
    const auto scale = element.scale;
    const float width = sprite.drawHeight == 0 ? sprite.maskHeight()
        : sprite.drawWidth != 0 ? sprite.drawWidth : sprite.maskWidth();
    const float height = sprite.drawHeight != 0 ? sprite.drawHeight : sprite.maskHeight();
    const std::array rect{element.position.x, element.position.y, width * scale.x, height * scale.y};
    if (button) applyMenuButtonHitBox(element, *button);
    return {rect, {float(sprite.left), float(sprite.top), float(sprite.right), float(sprite.bottom)},
        {element.position.x, element.position.y, element.scaledPosition.x * scale.x, element.scaledPosition.y * scale.y},
        scale};
}

bool applyCanvasStaticSpriteExtent(const LevelMenuSpriteData& sprite, CanvasPackTileGeometry& geometry) noexcept {
    if (!(sprite.left || sprite.top || sprite.right || sprite.bottom)) return true;
    geometry.rect[2] = sprite.maskWidth() * geometry.scale.x;
    geometry.rect[3] = sprite.maskHeight() * geometry.scale.y;
    return false;
}

CanvasPackRoute canvasPackRoute(const MenuLayoutData& layout, std::string_view name, std::string_view event,
        std::optional<bool> newGame) {
    CanvasPackRoute result;
    std::string timerName;
    std::vector<std::string> tokens;
    bool cottage = false, checkNewGame = false;
    const auto readRoute = [&](std::string_view action, std::string_view target, std::string_view parameters) {
        tokens.clear();
        if (action == "MsgCheckCasual") cottage = true;
        else if (action == "MsgCheckNewGame") checkNewGame = true;
        else if (action == "MsgIgnoreInput") result.ignoreInput = true;
        else if (action == "MsgRestoreInput") result.restoreInput = true;
        else if (action == "MsgShowUrl" || action == "MsgShowFacebook" || action == "MsgShowTwitter") {
            const auto url = action == "MsgShowFacebook" ? menuFacebookUrl :
                action == "MsgShowTwitter" ? menuTwitterUrl : target;
            result.destination = "offline:external-link:";
            result.destination += url.substr(0, url.find('\0'));
        } else if (action == "MsgShowBBBMoreGames" || action == "MsgAndroidGetMoreGames" || action == "MsgShowMoreGames") {
            result.destination = "offline:more-games";
        } else if (action == "MsgShowLeaderboard") {
            result.destination = "offline:leaderboard";
        } else if (action == "MsgShowAchievements" || action == "MsgShowPapaya" ||
                   action == "MsgPapayaScreenAction" || action == "MsgPapayaNews" ||
                   action == "MsgPapayaRecommend" || action == "MsgSpendPapayas") {
            result.destination = "offline:social-service";
        } else if (action == "MsgShowPapayaBanner") {
            result.destination = "offline:social-banner-show";
        } else if (action == "MsgHidePapayaBanner") {
            result.destination = "offline:social-banner-hide";
        } else if (action == "MsgShowOffers" || action == "MsgShowTapjoy") {
            result.destination = "offline:offer-wall";
        } else if (action == "MsgGetFullVersion" || action == "MsgShowBuyGame") {
            result.destination = "offline:store-full-version";
        } else if (action == "MsgShowBuyAds") {
            result.destination = "offline:store-remove-ads";
        } else if (action == "MsgShowBuyPack") {
            if (parameters == "1") result.destination = "pack_1_selection";
            else if (parameters == "2") result.destination = "pack_3_selection";
        } else if (action == "MsgStartMenuTimer") {
            tokenizeMenuParameters(parameters, tokens);
            result.timer = menuFloatParameter("timerLength", tokens);
            const auto* alias = findMenuParameter("setTimerTempName", tokens);
            timerName = alias && alias != tokens.data() + tokens.size() ? std::string_view(*alias) : target;
        } else if (action == "MsgStartFader") {
            tokenizeMenuParameters(parameters, tokens);
            result.fadeLength = menuFloatParameter("faderLength", tokens);
            if (findMenuParameter("piVal", tokens)) result.angle = menuFloatParameter("piVal", tokens);
            result.startAngle = menuFloatParameter("startPi", tokens);
        } else if (action == "MsgLoadMenu") {
            tokenizeMenuParameters(parameters, tokens);
            const auto* destination = findMenuParameter("menuName", tokens);
            if (destination && destination != tokens.data() + tokens.size()) result.destination = *destination;
        } else if (action == "MsgLoadLevel") {
            tokenizeMenuParameters(parameters, tokens);
            const auto* level = findMenuParameter("levelNumber", tokens);
            if (level && level != tokens.data() + tokens.size()) result.levelIndex = menuIntParameter("levelNumber", tokens);
        } else if (action == "MsgGoToPOTD_Level_Or_Ad") {
            tokenizeMenuParameters(parameters, tokens);
            const auto* row = findMenuParameter("potdIndex", tokens);
            if (row && row != tokens.data() + tokens.size()) result.dailyRow = menuIntParameter("potdIndex", tokens);
        }
    };
    dispatchMenuMessage(layout, event, name, readRoute);
    if (cottage) dispatchMenuMessage(layout, "MsgLoadCottage", {}, readRoute);
    if (!timerName.empty()) dispatchMenuMessage(layout, "MsgTimerFinished", timerName, readRoute);
    if (checkNewGame && newGame)
        dispatchMenuMessage(layout, *newGame ? "MsgStartNewGame" : "MsgContinueOldGame", {}, readRoute);
    return result;
}

std::optional<std::array<float, 8>> canvasCampaignExitLayout(const MenuLayoutData& layout) {
    if (layout.zoomPictures.size() != 1 || layout.levelSelectors.size() != 1 ||
            layout.levelSelectors[0].button.sprites.empty()) return std::nullopt;
    const auto& picture = layout.zoomPictures[0];
    const auto& primary = picture.sprites[0];
    if (picture.properties[3] == 0) return std::nullopt;
    const auto& sender = layout.levelSelectors[0].button.sprites[0].name;
    const auto route = canvasPackRoute(layout, sender, "MsgDeselectBack");
    if (route.destination != "level_selection" || route.timer < 0) return std::nullopt;
    float duration = -1;
    dispatchMenuMessage(layout, "MsgDeselectBack", sender,
        [&](std::string_view action, std::string_view target, std::string_view parameters) {
            if (action != "MsgZoomOut" || !matchesMenuElement(target, primary.name)) return;
            std::vector<std::string> tokens;
            tokenizeMenuParameters(parameters, tokens);
            duration = findMenuParameter("time", tokens) ? menuFloatParameter("time", tokens) : 1.0f;
        });
    const auto base = canvasPackSpriteGeometry(primary, nullptr);
    const auto zoom = canvasPackZoomGeometry(picture, false);
    const float zoomScale = asFloat(picture.properties[2]);
    if (duration < 0 || !(base.scale.x > 0) || !(zoomScale > 0)) return std::nullopt;
    return std::array{base.rect[0], base.rect[1], zoom.rect[0], zoom.rect[1],
        base.scale.x, zoomScale, duration, route.timer};
}

std::optional<float> canvasCampaignEntryDelay(const MenuLayoutData& layout) {
    for (const auto& timer : layout.timers) {
        bool slidesIn = false;
        dispatchMenuMessage(layout, "MsgTimerFinished", timer.element.name,
            [&](std::string_view action, std::string_view, std::string_view) {
                slidesIn |= action == "MsgSlideIn";
            });
        const float delay = asFloat(timer.durationBits);
        if (slidesIn && delay >= 0.0f) return delay;
    }
    return std::nullopt;
}

std::optional<std::array<float, 7>> canvasWorldMapZoom(const MenuLayoutData& layout, std::string_view button) {
    if (layout.zoomPictures.size() != 1) return std::nullopt;
    const auto& picture = layout.zoomPictures.front();
    const auto geometry = canvasPackZoomGeometry(picture, false);
    std::optional<std::array<float, 7>> result;
    dispatchMenuMessage(layout, "MsgButtonPressed", button,
        [&](std::string_view action, std::string_view target, std::string_view parameters) {
            if (action != "MsgZoomPic" || !matchesMenuElement(target, picture.sprites[0].name)) return;
            std::vector<std::string> tokens;
            tokenizeMenuParameters(parameters, tokens);
            result = std::array{geometry.rect[0], geometry.rect[1], geometry.scale.x, asFloat(picture.properties[2]),
                float(menuIntParameter("zoomX", tokens)), float(menuIntParameter("zoomY", tokens)),
                findMenuParameter("time", tokens) ? menuFloatParameter("time", tokens) : 1.0f};
        });
    return result;
}

const MenuTutorialData* canvasWorldMapTutorial(const MenuLayoutData& layout, unsigned seenTutorials) {
    constexpr unsigned mapTutorial = 5;
    if ((seenTutorials & (1u << mapTutorial)) != 0) return nullptr;
    bool activated = false;
    dispatchMenuMessage(layout, "MsgOnMenuLoad", {},
        [&](std::string_view action, std::string_view, std::string_view parameters) {
            if (action != "MsgActivateTutorial") return;
            std::vector<std::string> tokens;
            tokenizeMenuParameters(parameters, tokens);
            activated |= menuIntParameter("tutorialID", tokens) == mapTutorial;
        });
    if (!activated) return nullptr;
    for (const auto& tutorial : layout.tutorials) {
        if (tutorial.propertyE8 != mapTutorial || tutorial.button.sprites.empty()) continue;
        const auto& name = tutorial.button.sprites.front().name;
        bool dismisses = false;
        dispatchMenuMessage(layout, "MsgButtonPressed", name,
            [&](std::string_view action, std::string_view target, std::string_view) {
                dismisses |= action == "MsgHideTutorial" && matchesMenuElement(target, name);
            });
        if (dismisses) return &tutorial;
    }
    return nullptr;
}

void MenuConstructedButton::playAnimation(const char* path) {
    if (artwork) {
        startSpriteAnimation(*surfaces_[0], path);
        animated = true;
    }
}

MenuConstructedButton::~MenuConstructedButton() {
    label_.reset();
    box_.reset();
    surfaces_[1].reset();
    surfaces_[2].reset();
    surfaces_[3].reset();
    std::string{}.swap(sound);
    surfaces_[0].reset();
}

MenuCheckBox::MenuCheckBox(MenuEntityState& owner, MenuTouchHost& host, MenuVisualFactory& factory,
        const MenuCheckboxData& data, MessageReceiver& menu, bool subscribe)
    : MenuConstructedButton(owner, host, data.button, factory) {
    choices_[0].emplace(data.sprites[1], factory);
    choices_[1].emplace(data.sprites[0], factory);
    setActiveOption(0);
    if (subscribe) {
        swapRoute_.emplace(menu, swapCheckboxMessage, this, [](void* context, const ReceivedMessage& message) {
            static_cast<MenuCheckBox*>(context)->receiveSwap(static_cast<const MenuTargetNotice&>(message).sender);
        });
    }
}

MenuCheckBox::~MenuCheckBox() {
    choices_[0].reset();
    choices_[1].reset();
}

void MenuCheckBox::setVisible(bool visible) {
    MenuConstructedButton::setVisible(visible);
    if (visible) {
        swapState();
        swapState();
    } else {
        setActiveOption(-1);
    }
}

void MenuCheckBox::tick(float dt) { MenuConstructedButton::tick(dt); }

void MenuCheckBox::setActiveOption(int option) {
    choices_[0]->setVisible(option == 0);
    choices_[1]->setVisible(option == 1);
}

void MenuCheckBox::swapState() {
    state_ = state_ == 0;
    setActiveOption(state_);
}

void MenuCheckBox::receiveSwap(std::string_view target) {
    if (matchesMenuElement(target, element.name)) swapState();
}

void MenuCreditsScroll::calculatePositions(const std::vector<MenuCreditsLineSpacing>& lines) {
    float current = 0.0f;
    positions.resize(lines.size());
    for (std::size_t i = 0; i < lines.size(); ++i) {
        const auto& line = lines[i];
        positions[i] = placeCreditLine(offset, current, line.before, line.after, line.wrapped);
    }
}

void MenuCreditsScroll::tick(float dt, const std::vector<MenuCreditsLineSpacing>& lines, int platform,
        int viewportHeight, int width, float logoWidth, MenuCreditsScrollEffects& effects) {
    if (finished) return;
    calculatePositions(lines);
    constexpr float step = 0.0001f;
    const float distance = (speed * step) * (platform == 1 || platform == 4 ? 2.0f : 1.0f);
    elapsed += dt;
    while (elapsed > step) {
        elapsed -= step;
        offset -= distance;
    }
    const float cutoff = static_cast<float>(-viewportHeight) * 0.15f;
    bool linesRemain = false;
    for (std::size_t i = 0; i < positions.size(); ++i) {
        if (positions[i] > cutoff) {
            effects.moveCreditLine(i, positions[i]);
            linesRemain = true;
        }
    }
    float x, y = offset - static_cast<float>(viewportHeight);
    switch (platform) {
    case 1: x = 70.0f; break;
    case 4: x = 270.0f; y += 200.0f; break;
    case 3: x = 170.0f; break;
    default: x = static_cast<float>((width - static_cast<int>(logoWidth)) / 2); break;
    }
    effects.moveCreditsLogo({x, y});
    if (!linesRemain && offset < 0.0f) {
        finished = true;
        effects.finishCredits();
        completion += 0.1f;
    }
}

void updateMenuFlameSizeText(int size, MenuFlameSizeEffects& effects, MenuButtonVisual* label) {
    effects.writeFlameSizeText(label, decodeMenuText(effects.localizeFlameSizeText(size == 1 ? "FLAME_LOW" : "FLAME_HIGH")));
}

void switchMenuFlameSize(SaveOptions& options, MenuFlameSizeEffects& effects, MenuButtonVisual* label) {
    const int size = static_cast<std::int32_t>(static_cast<std::uint32_t>(options.flameSize) + 1u) % 2;
    effects.setFlameEmissionRate(menuFlameEmissionRate(size));
    options.flameSize = size;
    effects.saveOptions(options);
    updateMenuFlameSizeText(size, effects, label);
}

MenuFlameSizeButton::MenuFlameSizeButton(MenuEntityState& owner, MenuTouchHost& host, MenuVisualFactory& factory,
        const MenuButtonData& data, MessageReceiver& menu, SaveOptions& options, MenuFlameSizeEffects& effects)
    : MenuConstructedButton(owner, host, data, factory), options_(options), effects_(effects),
      route_(menu, switchFlameSizeMessage, this, [](void* target, const ReceivedMessage&) {
          auto& self = *static_cast<MenuFlameSizeButton*>(target);
          switchMenuFlameSize(self.options_, self.effects_, self.label);
      }) {
    updateMenuFlameSizeText(options_.flameSize, effects_, label);
}

MenuFlameSizeButton::~MenuFlameSizeButton() = default;

namespace {
enum OptionCheckbox : std::uint32_t { musicOption = 0, effectsOption = 1, tiltOption = 2, speedOption = 9, fullscreenOption = 10 };
}

MenuOptionCheckBox::MenuOptionCheckBox(MenuEntityState& owner, MenuTouchHost& host, MenuVisualFactory& factory,
        const MenuOptionCheckboxData& data, MessageReceiver& menu, SaveOptions& options, bool speedUp,
        MenuOptionCheckBoxEffects& effects)
    : MenuCheckBox(owner, host, factory, data.checkbox, menu), option_(data.option), options_(options), effects_(effects) {
    switch (option_) {
    case musicOption: state_ = options_.music; break;
    case effectsOption: state_ = options_.sfx; break;
    case tiltOption: state_ = !androidDragControls(); break;
    case speedOption: state_ = speedUp; break;
    case fullscreenOption: state_ = options_.fullscreen; break;
    }
    setActiveOption(state_);
}

void MenuOptionCheckBox::swapState() {
    MenuCheckBox::swapState();
    if (option_ == musicOption || option_ == effectsOption) {
        const bool music = option_ == musicOption;
        const bool enabled = state_ == 1;
        (music ? options_.music : options_.sfx) = enabled;
        effects_.setMasterVolume(enabled ? (music ? options_.musicVolume : options_.sfxVolume) : 0.0f, music);
        effects_.saveOptions(options_);
    } else if (option_ == tiltOption) {
        options_.dragControls = state_ != 1;
    } else if (option_ == fullscreenOption) {
        state_ = 1;
        options_.fullscreen = true;
        effects_.saveOptions(options_);
        effects_.applyFullscreen();
    }
}

MenuOptionRadio::MenuOptionRadio(std::vector<MenuCheckBox*> choices, SaveOptions& options,
        MenuOptionCheckBoxEffects& settingsEffects, MenuOptionRadioEffects& radioEffects)
    : choices_(std::move(choices)), options_(options), settingsEffects_(settingsEffects), radioEffects_(radioEffects) {}

MenuRadioFlameDefinition menuRadioFlameAt(const MenuRadioData& data, int platform, std::size_t index) noexcept {
    if (data.flames.empty()) {
        constexpr std::array x{65.0f, 125.0f, 190.0f, 255.0f};
        const UIScale ui(platform);
        const auto y = ui.y(platform == 4 ? 145.0f : platform == 2 ? 170.0f : 240.0f);
        return {{ui.x(x[index]), y}, 101.0f, static_cast<int>(index)};
    }
    const auto& f = data.flames[index];
    const auto coordinate = [](std::uint32_t word) { return static_cast<float>(static_cast<std::int32_t>(word)); };
    return {{coordinate(f[1]), coordinate(f[2])}, coordinate(f[3]), static_cast<std::int32_t>(f[0])};
}

MenuOptionRadio::MenuOptionRadio(const MenuRadioData& data, MessageReceiver& menu, MessageReceiver& engine,
        SaveOptions& options, MenuOptionCheckBoxEffects& settingsEffects, MenuOptionRadioEffects& radioEffects,
        MenuOptionRadioConstruction& host)
    : MenuOptionRadio({}, options, settingsEffects, radioEffects) {
    element = makeMenuElement(data.element);
    swapRoute_.emplace(menu, swapCheckboxMessage, this, [](void* context, const ReceivedMessage& message) {
        static_cast<MenuOptionRadio*>(context)->receiveSwap(static_cast<const MenuTargetNotice&>(message).sender);
    });
    popupRoute_.emplace(engine, androidPopupResultMessage, this, [](void* context, const ReceivedMessage& message) {
        static_cast<MenuOptionRadio*>(context)->receivePopupResult(static_cast<const AndroidPopupResult&>(message).accepted);
    });
    choices_.reserve(data.choices.size());
    for (const auto& choice : data.choices) choices_.push_back(&host.createRadioChoice(choice));
    const auto selected = static_cast<std::size_t>(options_.flame);
    if (selected < choices_.size()) choices_[selected]->setActiveOption(1);

    const int platform = host.radioPlatform();
    const float scale = menuRadioFlameScale(platform);
    const auto flameCount = menuRadioFlameCount(data);
    previews_.reserve(flameCount);
    for (std::size_t i = 0; i < flameCount; ++i) {
        const auto flame = menuRadioFlameAt(data, platform, i);
        previews_.push_back(host.createRadioFlame(0x00ffffffu, flame.position, flame.depth, flame.style));
    }
    for (const auto& preview : previews_) {
        preview->setScale(scale);
        preview->setRotation(0.0f);
    }
}

MenuOptionRadio::~MenuOptionRadio() {
    for (auto& preview : previews_) preview.reset();
    decltype(choices_){}.swap(choices_);
    decltype(previews_){}.swap(previews_);
}

void MenuOptionRadio::tick(float dt) {
    MenuControl::tick(dt);
    for (auto* choice : choices_) choice->tick(dt);
}

void MenuOptionRadio::setRadioIndex(int index) {
    const auto selected = static_cast<std::size_t>(index);
    for (std::size_t i = 0; i < choices_.size(); ++i) choices_[i]->setActiveOption(i == selected);
    options_.flame = index;
    settingsEffects_.saveOptions(options_);
}

void MenuOptionRadio::receiveSwap(std::string_view target) {
    const auto match = std::find_if(choices_.begin(), choices_.end(), [target](const auto* choice) {
        return choice->element.name == target;
    });
    if (match == choices_.end()) return;
    pending_ = static_cast<int>(match - choices_.begin());
    switch (pending_) {
    case 0:
    case 3:
        setRadioIndex(pending_);
        return;
    case 1:
    case 2:
        if (options_.unlockedFlames[pending_]) setRadioIndex(pending_);
        else radioEffects_.showFlameUnlock(radioEffects_.localizeFlameOption(pending_ == 1 ? "UNLOCK_FLAME_1" : "UNLOCK_FLAME_3"));
        return;
    case 4:
        if (radioEffects_.canUseFifthFlame()) setRadioIndex(pending_);
        else radioEffects_.showFlameUnlock(radioEffects_.localizeFlameOption("UNLOCK_FLAME_5"));
        return;
    }
}

void MenuOptionRadio::receivePopupResult(bool accepted) {
    if (!accepted) return;
    setRadioIndex(pending_);
    if (static_cast<unsigned>(pending_) < options_.unlockedFlames.size()) options_.unlockedFlames[pending_] = true;
    settingsEffects_.saveOptions(options_);
    if (pending_ == 1) {
        const auto* body = radioEffects_.localizeFlameOption("UNLOCKFLAME_EMAIL_TEXT");
        const auto* subject = radioEffects_.localizeFlameOption("UNLOCKFLAME_EMAIL_SUBJECT");
        radioEffects_.composeFlameUnlockEmail("mailinglist@bigbluebubble.com", subject, body);
    }
}

MenuPackSelectorButton::MenuPackSelectorButton(MenuEntityState& owner, MenuTouchHost& host, MenuVisualFactory& factory,
        const MenuLevelButtonData& data, float score, const MedalThresholds& medals, bool owned, bool adFree)
    : MenuConstructedButton(owner, host, data.button, factory), levelIndex_(data.levelIndex) {
    auto& primary = *static_cast<MenuSpriteSurface*>(artwork);
    const auto position = primary.position();
    const auto primaryDepth = static_cast<float>(element.depth);
    constexpr int goldWidth = 48, silverWidth = 30, bronzeWidth = 17;
    const int width = score >= medals.gold ? goldWidth : score >= medals.silver ? silverWidth :
        score >= medals.bronze ? bronzeWidth : 0;
    medal_ = factory.createSprite("gfx/lvlsel_coins");
    medal_->setMask(0, 0, width, static_cast<int>(medal_->originalHeight()));
    medal_->setVisible(true);
    medal_->setDepth(primaryDepth - 3.0f);
    medal_->setPosition(position);
    medal_->setScale(primary.dimensions().scale);

    lock_ = factory.createSprite("gfx/menus/lock");
    lock_->setPosition({position.x + 5.0f, position.y + 5.0f});
    lock_->setDepth(primaryDepth - 4.0f);
    lock_->setScale({0.5f, 0.5f});
    lock_->setVisible(!owned && !adFree);
}

MenuPackSelectorButton::~MenuPackSelectorButton() {
    medal_.reset();
    lock_.reset();
}

MenuMapAccess menuMapAccess(std::uint32_t gate, const MenuSelectorProgress& progress, bool adFree) noexcept {
    const auto index = gate - 1;
    const auto score = [&progress](std::size_t i) {
        return i < progress.progress.levels.size() ? progress.progress.levels[i].score : 0.0f;
    };
    if (gate < 2 || index >= progress.catalog.size() || !(score(index) < progress.catalog[index].medals.bronze))
        return {true, false, false};
    return {false, !adFree || index < 17 || progress.catalog[index - 16].medals.bronze <= score(index - 16), adFree};
}

MenuMapSelectorButton::MenuMapSelectorButton(MenuEntityState& owner, MenuTouchHost& host, MenuVisualFactory& factory,
        const MenuMapButtonData& data, const MenuSelectorProgress& progress, bool adFree, MessageReceiver& messages,
        bool useTextureSize)
    : MenuConstructedButton(owner, host, data.button, factory, useTextureSize),
      zoomRoute_(messages, menuZoomInMessage, &state_, [](void* state, const ReceivedMessage&) {
          static_cast<MenuMapSelectorState*>(state)->zoomStarted();
      }), loadRoute_(messages, menuLoadedMessage, &state_, [](void* state, const ReceivedMessage&) {
          static_cast<MenuMapSelectorState*>(state)->menuLoaded();
      }) {
    artwork->setColor(255, 255, 255, 0);
    auto& marker = marker_.emplace(data.marker, factory, useTextureSize);
    const auto access = menuMapAccess(data.property124, progress, adFree);
    if (!access.showArtwork) artwork->setVisible(false);
    if (access.disable) enable(false);
    if (!access.showMarker) marker.setVisible(false);
}

MenuMapSelectorButton::~MenuMapSelectorButton() { marker_.reset(); }

bool MenuMapSelectorButton::buttonReady() const noexcept { return state_.buttonReady(); }
bool MenuMapSelectorButton::needsFrame() const noexcept {
    return state_.fadingIn || (state_.fadingOut && state_.elapsed * 5.0f < 1.0f);
}
void MenuMapSelectorButton::tick(float dt) { state_.tick(dt, *this, *marker_); }

MenuTutorialButton::MenuTutorialButton(MenuEntityState& owner, MenuTouchHost& host, MenuVisualFactory& factory,
        const MenuTutorialData& definition, LevelProgress& progress, MessageReceiver& messages)
    : MenuConstructedButton(owner, host, definition.button, factory), progress_(progress), tutorial_(definition.propertyE8) {
    texts_.reserve(definition.texts.size());
    for (const auto& text : definition.texts) {
        texts_.push_back(factory.createLabel(text));
        texts_.back()->setVisible(false);
    }
    sprites_.reserve(definition.sprites.size());
    for (const auto& sprite : definition.sprites) {
        MenuSpriteControl control(sprite, factory);
        control.setVisible(false);
        sprites_.push_back(std::move(control.surface));
    }
    activateRoute_.emplace(messages, menuActivateTutorialMessage, this, [](void* target, const ReceivedMessage& value) {
        static_cast<MenuTutorialButton*>(target)->activateTutorial(static_cast<const MenuTutorialRequest&>(value).tutorial);
    });
    hideRoute_.emplace(messages, menuHideTutorialMessage, this, [](void* target, const ReceivedMessage& value) {
        static_cast<MenuTutorialButton*>(target)->hideTutorial(static_cast<const MenuTutorialRequest&>(value).target);
    });
}

MenuTutorialButton::~MenuTutorialButton() {
    for (auto& sprite : sprites_) sprite.reset();
    for (auto& text : texts_) text.reset();
}

void MenuTutorialButton::activateTutorial(int tutorial) {
    if (static_cast<unsigned>(tutorial) != tutorial_ || tutorial_ >= progress_.tutorialsSeen.size() ||
            progress_.tutorialsSeen[tutorial_]) return;
    showTutorial(true);
}

void MenuTutorialButton::hideTutorial(std::string_view target) {
    if (!matchesMenuElement(target, element.name)) return;
    if (tutorial_ == 5) progress_.tutorialsSeen[5] = true;
    showTutorial(false);
}

void MenuTutorialButton::showTutorial(bool visible) {
    enable(visible);
    for (auto& text : texts_) text->setVisible(visible);
    for (auto& sprite : sprites_) sprite->setVisible(visible);
}

void MenuTutorialButton::tick(float dt) { MenuTouchButton::tick(dt); }

}

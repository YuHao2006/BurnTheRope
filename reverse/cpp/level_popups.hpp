#pragma once
#include "rope_math.hpp"
#include "level_scale.hpp"
#include "sprite_font.hpp"
#include <memory>
#include <string_view>
#include <vector>

namespace btr {

struct LevelPopupGlyphs {
    void rebuild(std::string_view label, float rotation, bool isNumeric,
        const SpriteFont& font, const SpriteTextureDimensions& backing);
    Vec2 rotationCenter(Vec2 center) const noexcept {
        return {(center.x - halfPixels.x) + halfExtent.x, (center.y - halfPixels.y) + halfExtent.y};
    }
    std::string text;
    float angle = 0;
    bool numeric = false;
    std::vector<PopupGlyph> quads;

private:
    Vec2 halfPixels{}, halfExtent{};
};

class UIScale {
public:
    explicit constexpr UIScale(int platform) noexcept : platform_(platform) {}
    float x(float value) const noexcept;
    float y(float value) const noexcept;

private:
    int platform_;
};

struct LevelPopupStyle {
    float driftAngle, textAngle;
    static constexpr float depth = 970.0f;
    static constexpr unsigned format = 0x10;

    explicit LevelPopupStyle(float levelRotation) noexcept;
    static Vec2 textOrigin(Vec2 center, int width, int height) noexcept;
};

struct PopupTextSprite {
    virtual std::uint32_t rgb() const noexcept = 0;
    virtual void setColor(std::uint32_t rgba) noexcept = 0;
    virtual void setPosition(Vec2 position) noexcept = 0;
    virtual ~PopupTextSprite() = default;
};

class LevelPopupText {
public:
    LevelPopupText(std::unique_ptr<PopupTextSprite> sprite, Vec2 origin, float angle,
        float remaining = 2.0f, float duration = 2.0f) noexcept;

    void placeInitially() noexcept;
    void tick(float elapsed, float scaledTravel) noexcept;
    bool isDone() const noexcept;
    float remaining() const noexcept { return remaining_; }
    const PopupTextSprite& sprite() const noexcept { return *sprite_; }

private:
    friend class LevelPopups;
    void setPositionForTravel(float travel) noexcept;

    std::unique_ptr<PopupTextSprite> sprite_;
    Vec2 origin_;
    Vec2 direction_;
    float remaining_;
    float duration_;
};

struct LevelPopupFactory {
    virtual Vec2 mapToScreen(Vec2 point) = 0;
    virtual LevelPopupText makePopup(Vec2 center, std::string_view text, std::string_view font,
        std::uint32_t rgb) = 0;
    virtual ~LevelPopupFactory() = default;
};

class LevelPopups {
public:
    void append(LevelPopupText popup);
    void clear() noexcept;
    void addScore(Vec2 point, float points, std::uint32_t rgb, const LevelScale& scale, LevelPopupFactory& factory);
    void addText(Vec2 point, std::string_view text, std::uint32_t rgb, LevelPopupFactory& factory);
    void tick(float elapsed, const UIScale& scale) noexcept;
    const std::vector<LevelPopupText>& entries() const noexcept { return entries_; }

private:
    std::vector<LevelPopupText> entries_;
};

}

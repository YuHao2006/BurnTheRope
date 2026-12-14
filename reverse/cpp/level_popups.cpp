#include "level_popups.hpp"
#include "level_frame_numeric.hpp"
#include "menu_construction.hpp"
#include <algorithm>
#include <charconv>
#include <cmath>
#include <utility>

namespace btr {

float UIScale::x(float value) const noexcept {
    switch (platform_) {
    case 1: return value * 2.4f;
    case 3: return value + value;
    case 4: return value * 3.2f;
    case 5: return value * 1.125f;
    default: return value;
    }
}

float UIScale::y(float value) const noexcept {
    switch (platform_) {
    case 1: return value * 2.1333334f;
    case 4: return value * 1.6000001f;
    case 5: return value * 1.3333334f;
    default: return value;
    }
}

LevelPopupStyle::LevelPopupStyle(float levelRotation) noexcept
    : driftAngle(levelRotation + 4.712389f), textAngle(driftAngle + 1.5707964f) {}

Vec2 LevelPopupStyle::textOrigin(Vec2 center, int width, int height) noexcept {
    return {center.x - static_cast<float>(width / 2), center.y - static_cast<float>(height / 2)};
}

void LevelPopupGlyphs::rebuild(std::string_view content, float rotation, bool isNumeric,
        const SpriteFont& font, const SpriteTextureDimensions& backing) {
    auto label = decodeMenuText(content);
    label.pop_back();
    const auto layout = layoutSpriteText(font, label, 0, 0, LevelPopupStyle::format);
    halfPixels = {static_cast<float>(layout.size.width(1) / 2), static_cast<float>(layout.size.height(1) / 2)};
    halfExtent = {static_cast<float>(layout.size.unscaledWidth) * 0.5f,
                  static_cast<float>(layout.size.unscaledHeight) * 0.5f};
    buildPopupGlyphs(font, backing, label, layout, rotation, quads);
    text = content;
    angle = rotation;
    numeric = isNumeric;
}

LevelPopupText::LevelPopupText(std::unique_ptr<PopupTextSprite> sprite, Vec2 origin, float angle,
        float remaining, float duration) noexcept
    : sprite_(std::move(sprite)), origin_(origin), direction_{std::cos(angle), std::sin(angle)},
      remaining_(remaining), duration_(duration) {}

void LevelPopupText::placeInitially() noexcept { setPositionForTravel(0.0f); }

void LevelPopupText::tick(float elapsed, float scaledTravel) noexcept {
    remaining_ = detail::subtractLevelTimer(remaining_, elapsed);
    const float ratio = detail::divideLevelFrameValues(remaining_, duration_);
    const float fraction = detail::armLevelFrame ? (ratio >= 0.0f ? ratio : 0.0f) : std::max(0.0f, ratio);
    const float alpha = detail::multiplyLevelFrameValues(fraction, 255.0f);
    const auto opacity = detail::armLevelFrame ? detail::truncateUnsignedLevelValue(alpha)
        : static_cast<std::uint32_t>(detail::truncateSignedLevelValue(alpha));
    sprite_->setColor((sprite_->rgb() & 0xffffffu) | (opacity << 24));
    setPositionForTravel(detail::multiplyLevelFrameValues(scaledTravel, detail::subtractLevelTimer(1.0f, fraction)));
}

void LevelPopupText::setPositionForTravel(float travel) noexcept {
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    auto position = origin_;
    asm("vmla.f32 %0, %1, %2" : "+t"(position.x) : "t"(travel), "t"(direction_.x));
    asm("vmla.f32 %0, %1, %2" : "+t"(position.y) : "t"(travel), "t"(direction_.y));
    sprite_->setPosition(position);
#else
    if constexpr (detail::oldArmLevelFrame) {
        sprite_->setPosition({detail::addLevelFrameValues(detail::multiplyLevelFrameValues(travel, direction_.x), origin_.x),
                              detail::addLevelFrameValues(detail::multiplyLevelFrameValues(travel, direction_.y), origin_.y)});
    } else {
        sprite_->setPosition({direction_.x * travel + origin_.x, direction_.y * travel + origin_.y});
    }
#endif
}

bool LevelPopupText::isDone() const noexcept { return remaining_ <= 0.0f; }

void LevelPopups::append(LevelPopupText popup) { entries_.push_back(std::move(popup)); }

void LevelPopups::clear() noexcept {
    for (auto& popup : entries_) popup.sprite_.reset();
    entries_.clear();
}

void LevelPopups::addScore(Vec2 point, float points, std::uint32_t rgb, const LevelScale& scale,
        LevelPopupFactory& factory) {
    const int score = detail::truncateSignedLevelValue(points);
    char label[12];
    auto* begin = label;
    if (score >= 0) *begin++ = '+';
    const auto result = std::to_chars(begin, label + sizeof(label), score);
    const auto screen = factory.mapToScreen({scale.posx(point.x), scale.posy(point.y)});
    append(factory.makePopup(screen, {label, static_cast<std::size_t>(result.ptr - label)}, "burntherope_numbers", rgb));
}

void LevelPopups::addText(Vec2 point, std::string_view text, std::uint32_t rgb, LevelPopupFactory& factory) {
    append(factory.makePopup(point, text, "burntherope", rgb));
}

void LevelPopups::tick(float elapsed, const UIScale& scale) noexcept {
    const float travel = scale.y(50.0f);
    const auto end = entries_.end();
    auto firstExpired = entries_.begin();
    for (; firstExpired != end; ++firstExpired) {
        firstExpired->tick(elapsed, travel);
        if (firstExpired->isDone()) break;
    }
    if (firstExpired == end) return;

    firstExpired->sprite_.reset();
    auto kept = firstExpired;
    for (auto popup = firstExpired + 1; popup != end; ++popup) {
        popup->tick(elapsed, travel);
        if (popup->isDone()) popup->sprite_.reset();
        else *kept++ = std::move(*popup);
    }
    entries_.erase(kept, end);
}

}

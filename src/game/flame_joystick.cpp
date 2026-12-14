#include "flame_joystick.hpp"

#include "startup_menu.hpp"
#include "texture_image.hpp"

#include <algorithm>
#include <cmath>

namespace btr {
namespace {

constexpr float knobRadius = 6.0f;
constexpr float knobTravel = 12.5f;
constexpr float deadZone = 5.0f;

float lengthSquared(Vec2 vector) noexcept { return vector.x * vector.x + vector.y * vector.y; }

float distanceSquared(Vec2 a, Vec2 b) noexcept {
    return lengthSquared({a.x - b.x, a.y - b.y});
}

std::shared_ptr<TextureImage> createDisk(TextureStore& textures) {
    constexpr unsigned size = 64;
    std::vector<std::uint8_t> alpha(size * size);
    for (unsigned y = 0; y < size; ++y) {
        for (unsigned x = 0; x < size; ++x) {
            const float dx = x + 0.5f - size * 0.5f, dy = y + 0.5f - size * 0.5f;
            const float coverage = std::clamp(size * 0.5f - 1.0f - std::sqrt(dx * dx + dy * dy), 0.0f, 1.0f);
            alpha[y * size + x] = static_cast<std::uint8_t>(coverage * 255.0f);
        }
    }
    return textures.createAlpha(size, size, std::move(alpha));
}

}

FlameJoystick::FlameJoystick(TextureStore& textures, std::chrono::milliseconds doubleClickTime)
    : disk_(createDisk(textures)), doubleClickTime_(doubleClickTime) {
    auto next = quads_.begin();
    const auto addRect = [&](Vec2 first, Vec2 last, const QuadUv& uv, QuadColor color, float depth) {
        (next++)->set({{first, {last.x, first.y}, {first.x, last.y}, last}, uv, color, depth}, 1.0f, 0, true);
    };
    const auto addDisk = [&](Vec2 position, float radius, QuadColor color, float depth) {
        addRect({position.x - radius, position.y - radius}, {position.x + radius, position.y + radius},
            {0, 0, 1, 1}, color, depth);
    };
    addDisk(center, radius, {129, 90, 54, 255}, 30);
    addDisk(center, radius - 2, {38, 27, 20, 255}, 20);
    for (const Vec2 tick : {Vec2{0, -18}, Vec2{18, 0}, Vec2{0, 18}, Vec2{-18, 0}})
        addDisk({center.x + tick.x, center.y + tick.y}, 1.2f, {211, 171, 111, 255}, 10);
    for (float offset : {-2.7f, 1.0f}) {
        const float x = center.x + offset;
        addRect({x, center.y - 3}, {x + 1.7f, center.y + 3},
            {0.5f, 0.5f, 0.5f, 0.5f}, {225, 192, 145, 255}, 10);
    }
    addDisk({center.x, center.y - knobTravel}, knobRadius, {255, 176, 59, 255}, 0);
}

FlameJoystick::Input FlameJoystick::pointer(MenuPointer phase, Vec2 point, Clock::time_point now) noexcept {
    if (phase == MenuPointer::Cancel) {
        const bool captured = press_.has_value();
        cancel();
        return captured ? Input::handled : Input::ignored;
    }
    const Vec2 offset{point.x - center.x, point.y - center.y};
    const float distance = lengthSquared(offset);
    const bool inside = distance <= radius * radius;
    if (phase == MenuPointer::Down) {
        if (!inside) {
            cancel();
            return Input::ignored;
        }
        press_ = Tap{point, now};
        moved_ = false;
    } else if (!press_) return Input::ignored;

    moved_ |= distanceSquared(point, press_->point) > 7.0f * 7.0f;
    if (phase == MenuPointer::Up) {
        constexpr auto maxTapDuration = std::chrono::milliseconds{250};
        const bool tapped = inside && !moved_ && now - press_->time <= maxTapDuration;
        const bool doubleClicked = tapped && lastTap_ && now - lastTap_->time <= doubleClickTime_ &&
            distanceSquared(point, lastTap_->point) <= 9.0f * 9.0f;
        press_.reset();
        if (tapped && !doubleClicked) lastTap_ = Tap{point, now};
        else lastTap_.reset();
        if (doubleClicked) return Input::pause;
    }
    return distance >= deadZone * deadZone && setDirection(offset) ? Input::aimed : Input::handled;
}

void FlameJoystick::cancel() noexcept {
    press_.reset();
    lastTap_.reset();
}

bool FlameJoystick::setDirection(Vec2 direction) noexcept {
    const float length = lengthSquared(direction);
    if (!(length > 0.0f)) return false;
    const float inverse = 1.0f / std::sqrt(length);
    direction = {direction.x * inverse, direction.y * inverse};
    if (direction.x == direction_.x && direction.y == direction_.y) return false;
    direction_ = direction;
    const Vec2 position{center.x + knobTravel * direction.x, center.y + knobTravel * direction.y};
    const Vec2 first{position.x - knobRadius, position.y - knobRadius};
    const Vec2 last{position.x + knobRadius, position.y + knobRadius};
    quads_.back().setPositions({first, {last.x, first.y}, {first.x, last.y}, last}, 1.0f);
    return true;
}

}

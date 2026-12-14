#pragma once
#include "level_scale.hpp"
#include "rope_math.hpp"
#include <cmath>

namespace btr {

// Construct once for a viewport and rotation. All touch samples in that frame
// can then share the inverse rotation instead of calling sinf and cosf again.
class LevelInputTransform {
public:
    LevelInputTransform(int platform, int width, int height, float angle, bool alternatePivot) noexcept
        : scale_(platform),
          viewportCenter_{static_cast<float>(width / 2), static_cast<float>(height / 2)},
          touchPivot_(platform == 4 && alternatePivot
              ? Vec2{static_cast<float>(width / 2 - 190), static_cast<float>(height / 2 + 20)}
              : viewportCenter_),
          cosine_(std::cos(-angle)), sine_(std::sin(-angle)) {}

    Vec2 convertInputCoord(Vec2 touch) const noexcept;

private:
    LevelScale scale_;
    Vec2 viewportCenter_;
    Vec2 touchPivot_;
    float cosine_;
    float sine_;
};

inline Vec2 LevelInputTransform::convertInputCoord(Vec2 touch) const noexcept {
    const float x = touch.x - touchPivot_.x;
    const float y = touch.y - touchPivot_.y;
    return {
        scale_.un_posx((x * cosine_ + viewportCenter_.x) - y * sine_),
        scale_.un_posy((y * cosine_ + x * sine_) + viewportCenter_.y)
    };
}

}

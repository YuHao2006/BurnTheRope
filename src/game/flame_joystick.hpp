#pragma once

#include "quad_geometry.hpp"
#include <memory>
#include <chrono>
#include <optional>

namespace btr {

class TextureImage;
class TextureStore;
struct QuadRenderView;
enum class MenuPointer;

class FlameJoystick {
public:
    using Clock = std::chrono::steady_clock;
    enum class Input { ignored, handled, aimed, pause };
    static constexpr Vec2 center{27.0f, 455.0f};
    static constexpr float radius = 22.0f;

    FlameJoystick(TextureStore& textures, std::chrono::milliseconds doubleClickTime);
    Input pointer(MenuPointer phase, Vec2 point, Clock::time_point now) noexcept;
    void cancel() noexcept;
    bool setDirection(Vec2 direction) noexcept;
    Vec2 direction() const noexcept { return direction_; }
    void draw(auto& renderer, const QuadRenderView& view) const {
        renderer.drawOrderedAlphaQuads(*disk_, quads_, view);
    }

private:
    struct Tap {
        Vec2 point;
        Clock::time_point time;
    };

    std::shared_ptr<TextureImage> disk_;
    std::array<QuadVertices, 9> quads_;
    Vec2 direction_{0.0f, -1.0f};
    std::chrono::milliseconds doubleClickTime_;
    std::optional<Tap> press_, lastTap_;
    bool moved_ = false;
};

}

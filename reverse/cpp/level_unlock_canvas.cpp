#include "level_unlock_canvas.hpp"
#include "ae_animation.hpp"
#include <algorithm>
#include <utility>

namespace btr {

class CanvasUnlockMap::Dance {
    struct Layer final : AeDrawSurface {
        std::array<float, 4> crop{};
        GfxMatrix matrix{};
        QuadColor rgba{};
        bool shown = false;

        bool visible() const noexcept override { return shown; }
        QuadColor color() const noexcept override { return rgba; }
        void setVisible(bool value) override { shown = value; }
        void setPriority(float) override {}
        void setTransform(const GfxMatrix& value) override { matrix = value; }
        void setColor(QuadColor value) override { rgba = value; }
        void setMask(int x, int y, int width, int height) override {
            crop = {float(x), float(y), float(x + width), float(y + height)};
        }
        void setBlendMode(unsigned) override {}
    };

public:
    explicit Dance(AeAsset asset)
        : asset_(std::move(asset)), layers_(asset_.compositions.front().layers.size()),
          draw_{asset_.compositions.front(), std::vector<AeDrawLayer>(layers_.size())},
          clock_(draw_.data), metrics_{float(asset_.images.front().width)} {
        for (std::size_t i = 0; i < layers_.size(); ++i) {
            draw_.layers[i].data = &draw_.data.layers[i];
            draw_.layers[i].metrics = &metrics_;
            draw_.layers[i].surface = &layers_[i];
        }
        linkAeParents(draw_.layers);
        state_.position = {-100, -100};
        prepareAeComposition(draw_, 1.0f, state_);
    }

    static std::unique_ptr<Dance> load(std::string_view bytes) {
        AeAsset asset;
        if (!readAeAsset(bytes, asset) || asset.compositions.empty() || asset.images.size() != 1 ||
                asset.images[0].name != "gfx/level_complete_sheet") return {};
        const auto& layers = asset.compositions[0].layers;
        if (layers.size() > 16 || std::any_of(layers.begin(), layers.end(), [](const auto& layer) {
            return layer.kind() != 1 || layer.resourceIndex() != 0 || layer.blendMode() != 0;
        })) return {};
        return std::make_unique<Dance>(std::move(asset));
    }

    void start(Vec2 center) noexcept {
        state_.position = center;
        clock_.setTime(0);
    }

    bool tick(float elapsed) {
        const float opacity = 255.0f * 0.003921569f;
        clock_.tick(elapsed, opacity);
        draw_.time = clock_.time();
        prepareAeComposition(draw_, opacity, state_);
        return clock_.playing();
    }

    void append(std::vector<float>& result) const {
        for (auto layer = layers_.rbegin(); layer != layers_.rend(); ++layer) {
            if (!layer->shown || !layer->rgba[3]) continue;
            const auto& m = layer->matrix;
            const auto& crop = layer->crop;
            result.insert(result.end(), {m[3], m[7],
                (crop[2] - crop[0]) * (m[1] + m[0]), (crop[3] - crop[1]) * (m[5] + m[4]),
                crop[0], crop[1], crop[2], crop[3], float(layer->rgba[3])});
        }
    }

private:
    AeAsset asset_;
    std::vector<Layer> layers_;
    AeDrawComposition draw_;
    AeCompositionPlayback clock_;
    AeLayerMetrics metrics_;
    AeDrawState state_;
};

CanvasUnlockMap::CanvasUnlockMap(float fadeStart, float fadeDuration, bool foreground, std::string_view animation)
    : dance_(Dance::load(animation)), playback_(UnlockMapPlayback::fromTimings(fadeStart, fadeDuration)),
      foreground_(foreground) {
    frame_.dance.reserve(16 * 9);
}

CanvasUnlockMap::~CanvasUnlockMap() = default;

void CanvasUnlockMap::resume(const UnlockMapHandoff& handoff) {
    playback_ = handoff.playback;
    frame_.alpha = handoff.alpha;
    resumed_ = true;
    resumeSound_ = playback_.playedSound;
    leaveNextFrame_ = playback_.acknowledged;
    if (!handoff.dancePresent) dance_.reset();
    if (dance_ && playback_.startedDance) {
        dance_->start({160, 240});
        if (handoff.danceAdvanced) dance_->tick(handoff.danceTime);
    }
}

void CanvasUnlockMap::requestDismiss() noexcept { dismiss_ = true; }

const CanvasUnlockFrame& CanvasUnlockMap::tick(float elapsed) {
    frame_.leave = std::exchange(leaveNextFrame_, false);
    frame_.sound = std::exchange(resumeSound_, false);
    if (!std::exchange(resumed_, false) || dismiss_) playback_.tick(elapsed, 320, 480, *this);
    frame_.dance.clear();
    if (dance_) dance_->append(frame_.dance);
    frame_.animating = dance_ || playback_.time < playback_.fadeInEnd || leaveNextFrame_;
    return frame_;
}

void CanvasUnlockMap::tickButton(float) {
    if (std::exchange(dismiss_, false)) playback_.touchUp(2, *this);
}

bool CanvasUnlockMap::hasDance() const noexcept { return dance_ != nullptr; }
bool CanvasUnlockMap::hasForeground() const noexcept { return foreground_; }
bool CanvasUnlockMap::advanceDance(float elapsed) { return dance_->tick(elapsed); }
void CanvasUnlockMap::startDance(float x, float y) { dance_->start({x, y}); }
void CanvasUnlockMap::releaseDance() { dance_.reset(); }
void CanvasUnlockMap::setAlpha(std::uint8_t alpha) { frame_.alpha = alpha; }
void CanvasUnlockMap::playUnlockSound() { frame_.sound = true; }
void CanvasUnlockMap::loadLevelSelection() { leaveNextFrame_ = true; }

}

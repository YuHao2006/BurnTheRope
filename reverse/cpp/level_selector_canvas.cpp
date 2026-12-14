#include "level_selector_canvas.hpp"
#include <cmath>
#include <stdexcept>

namespace btr {

CanvasLevelSelector::CanvasLevelSelector(const std::vector<CardLayout>& layout, int focused,
        Vec2 origin, Vec2 size, Vec2 hitScale, bool directSwipe)
    : cards_(layout.size()), poses_(layout.size() * poseWidth + 2), origin_(origin), size_(size), hitScale_(hitScale) {
    if (layout.empty() || focused < -1 || (focused >= 0 && static_cast<std::size_t>(focused) >= layout.size()))
        throw std::out_of_range("Invalid campaign preview card");
    owner_.acceptsInput = true;
    collection_.initialize(origin, size);
    collection_.directSwipe = directSwipe;
    collection_.spacing = 200; // Android selector spacing.
    collection_.scrolling = true;
    collection_.snapped = true;
    collection_.pendingSelection = -3;
    collection_.constrainDirection = true;
    collection_.wrapWidth = static_cast<float>(layout.size() * collection_.spacing);
    collection_.buttons.reserve(layout.size());
    for (std::size_t i = 0; i < layout.size(); ++i) {
        auto& card = cards_[i];
        const auto [position, dimensions, scale, depth, artworkWidth] = layout[i];
        const auto [width, height] = dimensions;
        const float primaryDepth = static_cast<float>(static_cast<int>(depth + static_cast<unsigned>(i) + 1u));
        card.sprite = {position, scale, scale, static_cast<int>(width), static_cast<int>(height), artworkWidth, primaryDepth};
        card.accessoryPositionScale = scale;
        card.element.position = position;
        card.element.scaledPosition = dimensions;
        card.element.scale = scale;
        card.state.returnPosition = position;
        card.state.returnScale = scale.x;
        card.state.slidIn = true;
        if (directSwipe) card.state.launchTimeScale = menuTransitionTimeScale;
        if (focused >= 0) card.state.hideForSelection({}, {}, position, scale.x);
        collection_.buttons.push_back({card.state, card.element, card.sprite, card, card});
    }
    if (focused >= 0) collection_.hideForSelection(static_cast<unsigned>(focused), 320, 480, true, *this);
}

void CanvasLevelSelector::Card::tick(float dt) {
    const int phase = state.animation.state;
    if (phase == 4) {
        const float depth = selectorPreviewDepth(sprite);
        if (std::islessgreater(depth, sprite.depth)) sprite.depth = depth;
    } else if (phase != 0) {
        state.tickMotion(dt, 320, element, sprite, *this);
    }
}

void CanvasLevelSelector::Card::setPosition(Vec2 position, Vec2 scaledPosition) {
    setMenuElementPosition(element, position, scaledPosition);
    sprite.position = position;
    accessoryPositionScale = sprite.scale;
}

void CanvasLevelSelector::Card::setSpriteScale(Vec2 scale) {
    sprite.scale = sprite.drawScale = scale;
}

bool CanvasLevelSelector::containsTouch(Vec2 point) const {
    return origin_.x <= point.x && point.x <= origin_.x + size_.x * hitScale_.x &&
        origin_.y <= point.y && point.y <= origin_.y + size_.y * hitScale_.y;
}

bool CanvasLevelSelector::touch(Touch phase, int x, int y) {
    if (!scrollEnabled_ || launching_) return false;
    const bool pressed = collection_.pressed;
    if (collection_.directSwipe) {
        if (phase == Touch::down)
            return containsTouch({static_cast<float>(x), static_cast<float>(y)}) && collection_.beginSwipe(x);
        if (phase != Touch::cancel) collection_.dragSwipe(x, origin_.x + size_.x * 0.5f, *this);
        if (phase != Touch::move) collection_.endSwipe();
        return pressed;
    }
    const bool inside = containsTouch({static_cast<float>(x), static_cast<float>(y)});
    switch (phase) {
    case Touch::down:
        collection_.pressed = inside;
        collection_.touchDown(x);
        collection_.MenuScrollableState::touchDown(x, y, owner_, *this);
        break;
    case Touch::move:
        collection_.MenuScrollableState::touchDrag(x, y, owner_, *this);
        collection_.noteHorizontalDrag(x, *this);
        if (!inside && inside_) collection_.pressed = false;
        inside_ = inside;
        break;
    case Touch::up:
        collection_.MenuScrollableState::touchUp(x, y, owner_, *this);
        collection_.pressed = false;
        break;
    case Touch::cancel:
        collection_.pressed = false;
        break;
    }
    return phase == Touch::down ? collection_.pressed : pressed;
}

bool CanvasLevelSelector::deselect() {
    if (!ready()) return false;
    collection_.pressed = false;
    collection_.deselect(owner_, *this);
    returning_ = true;
    return true;
}

bool CanvasLevelSelector::confirm(unsigned index) {
    if (launching_ || index >= cards_.size()) return false;
    const int state = cards_[index].state.animation.state;
    if (state != 4 && state != 7) return false;
    launching_ = &cards_[index];
    returning_ = false;
    launching_->state.startScale = 1;
    launching_->state.startPosition = {160, 240};
    launching_->state.animation.setState(6);
    collection_.pressed = false;
    return true;
}

void CanvasLevelSelector::enterStage(float delay) {
    entering_ = true;
    entryDelay_ = delay;
    poses_.resize(cards_.size() * poseWidth + 3);
    for (auto& card : cards_) {
        card.state.slidIn = false;
        card.state.startPosition = {card.sprite.position.x - 320.0f, card.sprite.position.y};
        card.state.startScale = card.sprite.scale.x;
    }
}

void CanvasLevelSelector::exitToMap(const ExitLayout& layout) {
    exiting_ = true;
    exitDelay_ = layout.menuDelay;
    exitZoom_.originalPosition = {static_cast<int>(layout.originalPosition.x), static_cast<int>(layout.originalPosition.y)};
    exitZoom_.originalScale = layout.originalScale;
    exitZoom_.zoomScale = layout.zoomScale;
    exitZoom_.positionState = 1;
    exitZoom_.zoomOut({}, {}, layout.zoomPosition, layout.zoomDuration);
    exitPose_ = exitZoom_.sample(0);
    poses_.resize(cards_.size() * poseWidth + 6);
    collection_.deselect(owner_, *this);
}

void CanvasLevelSelector::tick(float elapsed) {
    if (entering_ && !entryStarted_) {
        // The authored timer dispatches before the collection advances its card animations.
        if (entryElapsed_ > entryDelay_) {
            entryStarted_ = true;
            for (auto& card : cards_) {
                card.state.animation.setState(1);
                card.state.slidIn = true;
            }
        }
        entryElapsed_ += elapsed;
    }
    if (exiting_ && !exited_) {
        exited_ = exitElapsed_ > exitDelay_; // MenuTimerElement checks before adding this frame.
        exitElapsed_ += elapsed;
        exitPose_ = exitZoom_.sample(exitElapsed_ / exitZoom_.duration);
    }
    collection_.tick(elapsed, origin_.x, size_.x, *this);
    if (const auto alpha = info_.advanceFade(elapsed)) infoAlpha_ = *alpha;
}

bool CanvasLevelSelector::moving() const noexcept {
    if (entering_) return !returned();
    if (exiting_) return !exited_;
    if (returning_) return !returned();
    if (launching_) return !confirmed();
    return !ready() || collection_.pressed || !collection_.snapped || collection_.momentum != 0 ||
        collection_.swipeSnapDistance != 0.0f || info_.fadingIn || info_.fadingOut;
}

bool CanvasLevelSelector::ready() const noexcept {
    return !returning_ && !launching_ && cards_.back().state.animation.state == 4;
}

bool CanvasLevelSelector::canConfirm() const noexcept { return ready(); }
bool CanvasLevelSelector::returned() const noexcept {
    return exited_ || ((returning_ || entryStarted_) && cards_.back().state.animation.state == 0);
}
bool CanvasLevelSelector::confirmed() const noexcept { return launching_ && launching_->confirmed; }

const std::vector<float>& CanvasLevelSelector::poses() noexcept {
    for (std::size_t i = 0; i < cards_.size(); ++i) {
        const auto& sprite = cards_[i].sprite;
        const auto offset = i * poseWidth;
        poses_[offset] = sprite.position.x;
        poses_[offset + 1] = sprite.position.y;
        poses_[offset + 2] = sprite.scale.x;
        poses_[offset + 3] = sprite.scale.y;
        poses_[offset + 4] = sprite.depth;
        poses_[offset + 5] = cards_[i].accessoryPositionScale.x;
        poses_[offset + 6] = cards_[i].accessoryPositionScale.y;
    }
    const auto info = cards_.size() * poseWidth;
    poses_[info] = static_cast<float>(infoCard_);
    poses_[info + 1] = infoAlpha_;
    if (entering_) poses_[info + 2] = entryStarted_ ? cards_.back().state.animation.fraction : -1.0f;
    if (exiting_) {
        const auto tail = info + 2;
        poses_[tail] = exitPose_.position.x;
        poses_[tail + 1] = exitPose_.position.y;
        poses_[tail + 2] = exitPose_.scale / exitZoom_.zoomScale;
        poses_[tail + 3] = exitPose_.blurAlpha;
    }
    return poses_;
}

void CanvasLevelSelector::newMomentum() { collection_.forceMomentumGoto(origin_.x, size_.x); }
void CanvasLevelSelector::updateMomentum() { collection_.updateMomentum(*this); }
void CanvasLevelSelector::zeroMomentum() {
    collection_.MenuScrollableState::zeroMomentum();
    const auto selected = static_cast<int>(collection_.selected);
    if (collection_.changeLevelInfoSelection(selected)) {
        infoCard_ = selected;
        info_.beginShow();
    }
}
void CanvasLevelSelector::tickScrollable(float elapsed) { collection_.MenuScrollableState::tick(elapsed, *this); }
void CanvasLevelSelector::updateBaseMomentum() { collection_.MenuScrollableState::updateMomentum(*this); }

}

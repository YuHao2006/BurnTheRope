#include "level_controls.hpp"
#include "level_frame_numeric.hpp"
#include "level_popups.hpp"
#include "level_progress.hpp"
#include "particle_manager.hpp"
#include "particle_presets.hpp"
#include <cmath>

namespace btr {

void LevelInputGlobals::buttonEnter(std::string_view name) noexcept {
    if (name == "pauseButton" || name == "checkbox_speedup") cursorOnButton = true;
}

void LevelInputGlobals::buttonExit(std::string_view name) noexcept {
    if (name == "pauseButton" || name == "checkbox_speedup") cursorOnButton = false;
}
DragRotation::~DragRotation() { listener_.stopAllListening(); }

bool DragRotation::init(MessageReceiver& receiver, bool dragControls, bool rotationLocked) {
    previous = {};
    angle = 0.0f;
    dragging = false;
    enabled = true;
    const bool listening = dragControls && !rotationLocked;
    if (listening) listenForTouch(receiver, true);
    return listening;
}

void DragRotation::listenForTouch(MessageReceiver& receiver, bool listening) {
    if (!listening) {
        listener_.stopAllListening();
        for (auto& subscription : touch_) subscription.reset();
        return;
    }
    touch_[0].emplace(listener_, receiver, touchDownMessage, this, [](void* target, const ReceivedMessage& message) {
        const auto& touch = static_cast<const DragRotationTouch&>(message);
        static_cast<DragRotation*>(target)->touchDown(touch.x, touch.y);
    });
    touch_[1].emplace(listener_, receiver, touchUpMessage, this, [](void* target, const ReceivedMessage&) {
        static_cast<DragRotation*>(target)->touchUp();
    });
    touch_[2].emplace(listener_, receiver, touchDragMessage, this, [](void* target, const ReceivedMessage& message) {
        const auto& touch = static_cast<const DragRotationTouch&>(message);
        static_cast<DragRotation*>(target)->touchDrag(touch.x, touch.y, touch.width, touch.height);
    });
}

void DragRotation::enable(bool value) noexcept { enabled = value; }

void DragRotation::touchDown(int x, int y) noexcept {
    if (!enabled || dragging) return;
    dragging = true;
    previous = {static_cast<float>(x), static_cast<float>(y)};
}

void DragRotation::touchDrag(int x, int y, int width, int height) noexcept {
    if (!dragging) return;
    const Vec2 point{static_cast<float>(x), static_cast<float>(y)};
    angle = detail::accumulateDragRotation(angle, previous, point, width, height);
    previous = point;
}

void DragRotation::touchUp() noexcept { dragging = false; }

float followDragRotation(float current, float target) noexcept {
    return detail::smoothLevelFrameRotation(current, target);
}

bool LevelControls::canSpeedUp(const LevelFrame& level) const noexcept {
    return !timed && !speeding && !level.finished && !touchBlocked && finishHoldCount == 0;
}

void LevelControls::speedup(bool active, LevelInputGlobals& globals, LevelControlEffects& effects) {
    globals.speeding = active;
    if (active) effects.playSound("audio/sfx/speed_up_flame.wav", 1.0f);
    speeding = active;
}

template<class Convert>
void LevelControls::touchDownWithTransform(int x, int y, const LevelControlView& view, Convert convert,
        const LevelFrame& level, FastRandom& random, LevelIgnitionEffects& ignition,
        LevelInputGlobals& globals, LevelControlEffects& effects) {
    if (touchBlocked && view.platform == 3) return;
    const UIScale ui(view.platform);
    const Vec2 point{static_cast<float>(x), static_cast<float>(y)};
    if ((point.x < ui.x(64.0f) && point.y > ui.y(416.0f)) || paused || !detail::levelFrameMatches(touchCooldown, 0.0f)) return;
    if (finishHoldCount != 0 && lightLevelRope(convert(point), random, ignition)) {
        --finishHoldCount;
        // Daily puzzles can render flame lights, but they retain the standard ignition cue.
        if (levelAllowsFlameLights(view.dark, view.daily || view.pack) && effects.supportsDarkMode()) {
            effects.playSound("audio/sfx/lights_out.wav", 1.0f);
            effects.playMusic("audio/music/dark_mode_ambiance");
        } else {
            effects.playSound("audio/sfx/startfire.wav", 1.0f);
        }
        ignitionTimer = 1.0f;
    } else if (view.allowSpeedup && canSpeedUp(level) && !view.dragControls) {
        if (view.hasMenu) effects.toggleSpeedCheckbox();
        speedup(true, globals, effects);
    }
}

void LevelControls::touchDown(int x, int y, const LevelControlView& view, const LevelInputTransform& transform,
        const LevelFrame& level, FastRandom& random, LevelIgnitionEffects& ignition,
        LevelInputGlobals& globals, LevelControlEffects& effects) {
    touchDownWithTransform(x, y, view, [&](Vec2 point) { return transform.convertInputCoord(point); },
        level, random, ignition, globals, effects);
}

void LevelControls::touchDownAndroid(int x, int y, const LevelControlView& view, float screenAngle,
        const LevelFrame& level, FastRandom& random, LevelIgnitionEffects& ignition,
        LevelInputGlobals& globals, LevelControlEffects& effects) {
    touchDownWithTransform(x, y, view, [&](Vec2 point) {
        return LevelInputTransform(view.platform, 320, 480, screenAngle, false).convertInputCoord(point);
    }, level, random, ignition, globals, effects);
}

void LevelControls::touchDrag(int x, int y, LevelInputGlobals& globals) noexcept {
    globals.cursorX = x;
    globals.cursorY = y;
    dragged = true;
}

void LevelControls::touchUp(const LevelControlView& view, LevelInputGlobals& globals, LevelControlEffects& effects) {
    if (view.dragControls || !view.allowSpeedup) return;
    if (speeding && view.hasMenu) effects.toggleSpeedCheckbox();
    speedup(false, globals, effects);
}

void LevelControls::keyDown(int key, const LevelControlView& view, LevelFrame& level,
        LevelInputGlobals& globals, LevelControlEffects& effects) {
    switch (key) {
    case 4: angularInput = -1.0f; break;
    case 5: angularInput = 1.0f; break;
    case 1:
        if (canSpeedUp(level)) {
            if (view.platform != 3) effects.toggleSpeedCheckbox();
            speedup(true, globals, effects);
        }
        break;
    case 8:
        level.score = 100.0f;
        level.totalRopeLength = level.ropePenalty = level.bugPoints = 0.0f;
        level.finished = true;
        finishHoldCount = 0;
        break;
    }
}

void LevelControls::keyUp(int key, const LevelControlView& view, LevelInputGlobals& globals, LevelControlEffects& effects) {
    switch (key) {
    case 4:
        leftHeld = false;
        angularInput = rightHeld ? -1.0f : 0.0f;
        break;
    case 5:
        rightHeld = false;
        angularInput = leftHeld ? 1.0f : 0.0f;
        break;
    case 1:
        if (view.platform != 3 && speeding) effects.toggleSpeedCheckbox();
        speedup(false, globals, effects);
        break;
    }
}

void LevelControls::analog(float x, bool rotationLocked) noexcept {
    if (!rotationLocked && !paused) angularInput = -x * (speeding ? 2.0f : 1.5f);
}

AndroidAcceleration transformAndroidAcceleration(AndroidAcceleration sample, int orientation) noexcept {
    switch (orientation) {
    case 0: return {-sample.x, -sample.y, sample.z};
    case 1: return {sample.y, -sample.x, sample.z};
    case 3: return {-sample.y, sample.x, sample.z};
    default: return sample;
    }
}

void LevelControls::accelerometer(Vec2 sample, std::uint32_t time, bool dragControls) noexcept {
    if (dragControls) return;
    if (detail::updateLevelAcceleration(sample, time, acceleration, sampleTime, sampleSlot, average))
        rotation = detail::levelAccelerometerRotation(std::atan2(average.y, average.x));
}

void LevelControls::setPaused(bool active, ParticleManager& particles, DragRotation& drag) noexcept {
    paused = active;
    particles.setPaused(active);
    drag.enable(!active);
}

void LevelControls::pauseBurnSounds(const LevelFrame& level) {
    for (std::size_t i = 0; i < level.burnSounds.size(); ++i) {
        if (paused) {
            if (level.burnSounds[i]->playing()) {
                if (i < level.burnSounds.size()) level.burnSounds[i]->pause(true);
                continue;
            }
            // A playback query can reenter the pause handler and resume the level.
            if (paused || i >= level.burnSounds.size()) continue;
        }
        if (level.burnSounds[i]->paused() && i < level.burnSounds.size()) level.burnSounds[i]->pause(false);
    }
}

void LevelControls::pauseWithoutMenu(bool active, const LevelFrame& level, ParticleManager& particles,
        DragRotation& drag) {
    if (!active && menuPaused) return;
    setPaused(active, particles, drag);
    pauseBurnSounds(level);
}

const char* levelPauseMenuName(bool active, bool unlockAll, bool bannerAds) noexcept {
    return active ? (unlockAll ? "pause_menu_unlocked" : "pause_menu")
        : (bannerAds ? "level_menu_potd" : "level_menu");
}

void LevelControls::pauseWithMenu(bool active, const LevelPauseView& view, const LevelFrame& level,
        ParticleManager& particles, DragRotation& drag, LevelPauseMenu& menu) {
    setPaused(active, particles, drag);
    menu.queueMenu(levelPauseMenuName(active, view.unlockAll, view.bannerAds));
    menuPaused = active;
    if (!touchBlocked && !level.finished && finishHoldCount == 0) pauseBurnSounds(level);
}

void LevelControls::onPauseMessage(bool active, bool useMenu, const LevelPauseView& view, const LevelFrame& level,
        ParticleManager& particles, DragRotation& drag, LevelPauseMenu& menu) {
    if (view.platform == 2) {
        if (!useMenu) pauseWithoutMenu(active, level, particles, drag);
        else if (!touchBlocked && !level.finished && finishHoldCount == 0 && !paused) {
            pauseWithMenu(active, view, level, particles, drag, menu);
        }
    } else if ((view.platform == 3 || view.platform == 4) && !active) {
        // The x86 unsigned branch accepts unordered time; both ARM versions require a positive value.
        if (!level.finished && (timed ? !timedScoreCollected(level) &&
                (detail::armLevelFrame ? view.timeLeft > 0.0f : !(view.timeLeft <= 0.0f)) : !touchBlocked)) {
            pauseWithMenu(true, view, level, particles, drag, menu);
        }
        for (std::size_t i = 0; i < level.burnSounds.size(); ++i) level.burnSounds[i]->pause(true);
    }
}

}

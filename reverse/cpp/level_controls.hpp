#pragma once
#include "level_frame.hpp"
#include "level_ignition.hpp"
#include "level_input.hpp"
#include "message_receiver.hpp"
#include <optional>
#include <string_view>

namespace btr {

class ParticleManager;

struct AndroidAcceleration {
    float x, y, z;
};

AndroidAcceleration transformAndroidAcceleration(AndroidAcceleration sample, int orientation) noexcept;

struct LevelInputGlobals {
    int cursorX = 0, cursorY = 0;
    bool speeding = false;
    bool cursorOnButton = false;
    void buttonEnter(std::string_view name) noexcept;
    void buttonExit(std::string_view name) noexcept;
};

struct LevelControlEffects {
    virtual void toggleSpeedCheckbox() = 0;
    virtual bool supportsDarkMode() = 0;
    virtual void playSound(const char* asset, float volume) = 0;
    virtual void playMusic(const char* asset) = 0;
    virtual ~LevelControlEffects() = default;
};

struct LevelControlView {
    int platform;
    bool dragControls = false;
    bool daily = false;
    bool pack = false;
    bool dark = false;
    bool hasMenu = false;
    bool allowSpeedup = true;
};

struct LevelPauseMenu {
    virtual void queueMenu(std::string_view name) = 0;
    virtual ~LevelPauseMenu() = default;
};

struct LevelPauseView {
    int platform;
    bool unlockAll = false, bannerAds = false;
    float timeLeft = 0.0f;
};

const char* levelPauseMenuName(bool active, bool unlockAll, bool bannerAds) noexcept;

struct DragRotationTouch final : ReceivedMessage {
    DragRotationTouch(int x, int y, int width, int height) noexcept : x(x), y(y), width(width), height(height) {}
    int x, y, width, height;
};

struct DragRotation {
    bool enabled = false, dragging = false;
    Vec2 previous{};
    float angle = 0.0f;

    ~DragRotation();
    bool init(MessageReceiver& receiver, bool dragControls, bool rotationLocked);
    void listenForTouch(MessageReceiver& receiver, bool listening);
    void enable(bool value) noexcept;
    void touchDown(int x, int y) noexcept;
    void touchDrag(int x, int y, int width, int height) noexcept;
    void touchUp() noexcept;

private:
    MessageListener listener_;
    std::array<std::optional<MessageReceiver::Subscription>, 3> touch_;
};

float followDragRotation(float current, float target) noexcept;

struct LevelControls {
    int finishHoldCount = 0;
    bool timed = false, touchBlocked = false, paused = false, speeding = false;
    bool menuPaused = false;
    bool dragged = false, leftHeld = false, rightHeld = false;
    float touchCooldown = 0.0f, ignitionTimer = 0.0f;
    float rotation = 0.0f, angularInput = 0.0f;
    std::array<Vec2, 8> acceleration{{
        {0.0f, -1.0f}, {0.0f, -1.0f}, {0.0f, -1.0f}, {0.0f, -1.0f},
        {0.0f, -1.0f}, {0.0f, -1.0f}, {0.0f, -1.0f}, {0.0f, -1.0f}}};
    std::array<std::uint32_t, 8> sampleTime{};
    unsigned sampleSlot = 0;
    Vec2 average{0.0f, -1.0f};

    void speedup(bool active, LevelInputGlobals& globals, LevelControlEffects& effects);
    void touchDown(int x, int y, const LevelControlView& view, const LevelInputTransform& transform,
        const LevelFrame& level, FastRandom& random, LevelIgnitionEffects& ignition,
        LevelInputGlobals& globals, LevelControlEffects& effects);
    void touchDownAndroid(int x, int y, const LevelControlView& view, float screenAngle,
        const LevelFrame& level, FastRandom& random, LevelIgnitionEffects& ignition,
        LevelInputGlobals& globals, LevelControlEffects& effects);
    void touchDrag(int x, int y, LevelInputGlobals& globals) noexcept;
    void touchUp(const LevelControlView& view, LevelInputGlobals& globals, LevelControlEffects& effects);
    void keyDown(int key, const LevelControlView& view, LevelFrame& level,
        LevelInputGlobals& globals, LevelControlEffects& effects);
    void keyUp(int key, const LevelControlView& view, LevelInputGlobals& globals, LevelControlEffects& effects);
    void analog(float x, bool rotationLocked) noexcept;
    void accelerometer(Vec2 sample, std::uint32_t time, bool dragControls) noexcept;
    void pauseWithoutMenu(bool active, const LevelFrame& level, ParticleManager& particles, DragRotation& drag);
    void pauseWithMenu(bool active, const LevelPauseView& view, const LevelFrame& level, ParticleManager& particles,
        DragRotation& drag, LevelPauseMenu& menu);
    void onPauseMessage(bool active, bool useMenu, const LevelPauseView& view, const LevelFrame& level,
        ParticleManager& particles, DragRotation& drag, LevelPauseMenu& menu);

private:
    template<class Convert>
    void touchDownWithTransform(int x, int y, const LevelControlView& view, Convert convert,
        const LevelFrame& level, FastRandom& random, LevelIgnitionEffects& ignition,
        LevelInputGlobals& globals, LevelControlEffects& effects);
    bool canSpeedUp(const LevelFrame& level) const noexcept;
    void setPaused(bool active, ParticleManager& particles, DragRotation& drag) noexcept;
    void pauseBurnSounds(const LevelFrame& level);
};

}

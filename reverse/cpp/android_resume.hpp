#pragma once

#include "message_receiver.hpp"
#include "resource_index.hpp"
#include <array>
#include <atomic>
#include <cstdarg>
#include <cstdint>
#include <optional>
#include <string>
#include <string_view>

namespace btr {

constexpr bool androidUsesHighResolution(float viewportScale) noexcept {
    return viewportScale >= 1.5f;
}

struct LegacyMenuMessageBase;
struct LegacyPersistentData;
struct LegacyPersistentStaticHost;
class AndroidJavaBridge;

constexpr bool androidJniEnvironmentValid(const void* expected, const void* current) noexcept {
    return expected && expected == current;
}

struct StartupBackgroundState {
    std::uint32_t tick = 0;
};

void receiveStartupBackground(StartupBackgroundState& state, std::uint32_t (*readTick)());
void receiveStartupForeground() noexcept;

class AndroidActivityBridge {
public:
    virtual void* activity() = 0;
    virtual void* lookup(void* activity, const char* name, const char* signature) = 0;
    virtual void* environment() = 0;
    virtual void invoke(void* environment, void* activity, void* method) = 0;
protected:
    ~AndroidActivityBridge() = default;
};

void launchAppPlace(AndroidActivityBridge& bridge);
void exitGameAndroid(AndroidActivityBridge& bridge);
void initAndroidGoogleCheckout(AndroidActivityBridge& bridge);
void buyFullVersion(AndroidActivityBridge& bridge);
void showBuyFlames(AndroidActivityBridge& bridge);
void logAndroidGameLaunch(AndroidActivityBridge& bridge);

class AndroidBooleanActivityBridge : public AndroidActivityBridge {
public:
    virtual std::uint8_t invokeBooleanResult(void* environment, void* activity, void* method) = 0;
};

bool checkAndroidConnectivity(AndroidBooleanActivityBridge& bridge);

class AndroidUnlockBridge : public AndroidActivityBridge {
public:
    virtual void invokeBoolean(void* environment, void* activity, void* method, bool unlocked) = 0;
};

void setAndroidUnlocked(AndroidUnlockBridge& bridge, bool unlocked);

class AndroidWebPageBridge : public AndroidActivityBridge {
public:
    virtual void* newString(void* environment, const char* modifiedUtf8) = 0;
    virtual void invokeWithString(void* environment, void* activity, void* method, void* string) = 0;
};

void launchAndroidWebPage(const char* url, AndroidWebPageBridge& bridge);
void gotoAndroidWebsite(const std::string& url, AndroidWebPageBridge& bridge);

class AndroidOrientationBridge : public AndroidActivityBridge {
public:
    virtual int invokeInt(void* environment, void* activity, void* method) = 0;
};

void determineAndroidOrientation(int& orientation, AndroidOrientationBridge& bridge);
int getAndroidYear(AndroidOrientationBridge& bridge);

class AndroidStringBridge : public AndroidActivityBridge {
public:
    virtual void* invokeObject(void* environment, void* activity, void* method) = 0;
    virtual const char* acquireUtf(void* environment, void* string) = 0;
    virtual void releaseUtf(void* environment, void* string, const char* bytes) = 0;
};

std::string getAndroidLocaleLanguage(AndroidStringBridge& bridge);
std::string getAndroidInstallID(AndroidStringBridge& bridge);
std::string getAndroidUUID(AndroidStringBridge& bridge);
std::string getAndroidDeviceId(AndroidStringBridge& bridge);

using LegacyJniFunction = void (*)();
struct LegacyJniEnvironment {
    const LegacyJniFunction* functions;
};

void* callLegacyJniObject(LegacyJniEnvironment* env, void* receiver, void* method, ...);
std::uint8_t callLegacyJniBoolean(LegacyJniEnvironment* env, void* receiver, void* method, ...);
int callLegacyJniInt(LegacyJniEnvironment* env, void* receiver, void* method, ...);
void callLegacyJniVoid(LegacyJniEnvironment* env, void* receiver, void* method, ...);
std::uint8_t callLegacyJniStaticBoolean(LegacyJniEnvironment* env, void* type, void* method, ...);
void callLegacyJniStaticVoid(LegacyJniEnvironment* env, void* type, void* method, ...);

void initLegacyHydraStore(void*& global, AndroidJavaBridge& java, LegacyJniEnvironment* env, void* receiver);
void killLegacyHydraStore(void*& global, AndroidJavaBridge& java, LegacyJniEnvironment* env);

struct LegacyAndroidCurrencyStore {
    void* context;
    void* (*resolve)(void* context);
    void (*buyItem)(void* store, std::string_view group, int item);
};

void buyLegacyAndroidCurrency(LegacyJniEnvironment* env, void* group, int item,
    void* const& activeEnvironment, const LegacyAndroidCurrencyStore& store);

struct LegacyAndroidJniState {
    void* environment = nullptr;
    void* activity = nullptr;
    std::array<int, 4> viewport{};
    float scale = 0;
    int orientation = 0;
    std::uint8_t pendingResume = 0;
    std::uint8_t auxiliaryFlag = 0;
    std::string archivePath;
};

class LegacyAndroidJniHost {
public:
    virtual bool isSameObject(void* env, void* left, void* right) = 0;
    virtual void deleteGlobalRef(void* env, void* object) = 0;
    virtual void* newGlobalRef(void* env, void* object) = 0;
    virtual const char* stringCharacters(void* env, void* string) = 0;
    virtual void releaseStringCharacters(void* env, void* string, const char* chars) = 0;
    virtual void measureViewport(int width, int height, float logicalWidth, float logicalHeight) = 0;
    virtual void updateOrientation() = 0;
    virtual void loadArchive(const char* path) = 0;
    virtual void preloadSounds(const char* path) = 0;
    virtual void configureGame() = 0;
    virtual void initEngine(int argc, char** argv, int platform, int width, int height, bool highRes) = 0;
    virtual void killEngine() = 0;
    virtual void resumeGraphics() = 0;
    virtual bool resumeGraphicsPart(bool resume) = 0;
    virtual void applyViewport(const std::array<int, 4>& viewport) = 0;
    virtual void clearTickTime() = 0;
    virtual void preTick() = 0;
    virtual void tick() = 0;
    virtual void render() = 0;
    virtual void* messageReceiver() = 0;
    virtual void checkThread() = 0;
    virtual void sendBackground(void* receiver) = 0;
    virtual bool gameBusy() const = 0;
    virtual void sendPause(void* receiver, bool paused, bool option) = 0;
    virtual void sendInput(void* receiver, const LegacyMenuMessageBase& message, int id) = 0;
    virtual void sendLoadMenu(void* receiver, std::uintptr_t dispatch, int id, std::string_view name) = 0;
protected:
    ~LegacyAndroidJniHost() = default;
};

int loadLegacyAndroidJavaVm(void*& activeVm, void* vm) noexcept;
void unloadLegacyAndroidJavaVm(void*& activeVm) noexcept;
using AndroidLogVPrint = int (*)(int, const char*, const char*, std::va_list);
void printLegacyAndroidDebug(AndroidLogVPrint log, const char* tag, const char* format, ...);
void resetLegacyAndroidEnvironment(LegacyAndroidJniState& state, void* env, LegacyAndroidJniHost& host);
void initLegacyAndroidJni(LegacyAndroidJniState& state, void* env, void* activity, void* path, int width, int height,
    float logicalWidth, float logicalHeight, LegacyAndroidJniHost& host);
void killLegacyAndroidJni(LegacyAndroidJniState& state, void* env, LegacyAndroidJniHost& host);
void initLegacyAndroidGl(const LegacyAndroidJniState& state, void* env, LegacyAndroidJniHost& host);
void tickLegacyAndroidJni(LegacyAndroidJniState& state, void* env, LegacyAndroidJniHost& host);
void pauseLegacyAndroidJni(const LegacyAndroidJniState& state, void* env, bool paused, bool option, LegacyAndroidJniHost& host);

struct LegacyAndroidInputRoute {
    std::uintptr_t dispatch;
    int id;
};

struct LegacyAndroidAdFreeProgress {
    LegacyPersistentData& data;
    const std::atomic<std::uint8_t>& ready;
    LegacyPersistentStaticHost& initialization;
};

std::uint8_t getLegacyAndroidAdFreePurchased(bool environmentReady, LegacyAndroidAdFreeProgress progress);
void setLegacyAndroidAdFreePurchased(bool environmentReady, std::uint8_t purchased, LegacyAndroidAdFreeProgress progress,
    void (*save)(LegacyPersistentData&), LegacyAndroidInputRoute titleRoute, LegacyAndroidJniHost& host);

void touchLegacyAndroidJni(const LegacyAndroidJniState& state, void* env, float x, float y,
    LegacyAndroidInputRoute route, LegacyAndroidJniHost& host);
void accelerateLegacyAndroidJni(const LegacyAndroidJniState& state, void* env, float x, float y, float z,
    LegacyAndroidInputRoute route, LegacyAndroidJniHost& host);

inline constexpr int androidKeyboardResultMessage = 39;
inline constexpr int androidPopupResultMessage = 40;

struct AndroidKeyboardResult final : ReceivedMessage {
    explicit AndroidKeyboardResult(std::string_view text) : text(text) {}
    std::string text;
};

struct AndroidPopupResult final : ReceivedMessage {
    bool accepted = true;
};

struct AndroidEngineRequests {
    std::uint8_t paused = 0, keyboard = 0;

    void pause(std::uint8_t value) noexcept;
    void showKeyboard() noexcept;
    std::uint8_t shouldShowKeyboard() const noexcept;
    void showKeyboardResult(std::string_view text, MessageReceiver& receiver);
};

void popupAndroidText(bool sendResult, MessageReceiver& receiver);
void ignoreAndroidPlatformRequest() noexcept;
bool initializeAndroidVideo() noexcept;
bool toggleEngineFullscreen() noexcept;
bool checkEngineInternetConnection() noexcept;
bool checkEnginePurchase() noexcept;

enum class GraphicsResumeMessage { Initialize, Foreground };

template<class ResetLight, class SetupGraphics, class Notify>
void resumeAndroidGraphics(const ResourceIndex& resources, ResetLight resetLight, SetupGraphics setup, Notify notify) {
    resources.reopen();
    resetLight();
    setup();
    notify(GraphicsResumeMessage::Initialize);
    notify(GraphicsResumeMessage::Foreground);
}

struct AndroidPartialResume {
    int resourceOffset = 0;

    template<class ResetLight, class SetupGraphics, class Notify>
    bool advance(bool resume, const ResourceIndex& resources, ResetLight resetLight, SetupGraphics setup, Notify notify) {
        if (!resume) {
            resourceOffset = 0;
            return true;
        }
        constexpr int count = 3;
        if (resources.reopen(resourceOffset, count) == count) {
            resourceOffset += count;
            return true;
        }
        resourceOffset = 0;
        resetLight();
        notify(GraphicsResumeMessage::Initialize);
        setup();
        return false;
    }
};

constexpr std::uint32_t androidTickMilliseconds(std::uint32_t seconds, std::int32_t nanos) noexcept {
    return seconds * 1000u + static_cast<std::uint32_t>(nanos / 1000000);
}

class EngineFrameClock {
public:
    void clearTickTime(std::uint32_t now) noexcept { previous_ = now; }
    std::uint32_t previous() const noexcept { return previous_; }

    std::optional<float> tick(std::uint32_t now, bool stopped = false) noexcept {
        const auto previous = previous_;
        previous_ = now;
        if (stopped || now <= previous) return std::nullopt;
        return static_cast<float>(now - previous) * 0.001f;
    }

private:
    std::uint32_t previous_ = 0;
};

enum class LevelFrameAction : int { snapshot = 0, baseline = 1, advance = 2, copySnapshot = 3 };

inline std::optional<float> sampleLevelFrameClock(EngineFrameClock& clock, LevelFrameAction action,
        std::uint32_t now) noexcept {
    if (action == LevelFrameAction::advance) return clock.tick(now);
    if (action == LevelFrameAction::baseline) clock.clearTickTime(now);
    return std::nullopt;
}

}

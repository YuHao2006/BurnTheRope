#include "android_resume.hpp"
#include "game_file.hpp"
#include "legacy_exception.hpp"
#include "legacy_menu_messages.hpp"
#include "level_controls.hpp"
#include "quad_gles.hpp"
#include "save_data.hpp"

namespace btr {

void receiveStartupBackground(StartupBackgroundState& state, std::uint32_t (*readTick)()) {
    state.tick = readTick();
}

void receiveStartupForeground() noexcept {}

namespace {

void invokeActivity(AndroidActivityBridge& bridge, const char* name) {
    auto* method = bridge.lookup(bridge.activity(), name, "()V");
    auto* activity = bridge.activity();
    auto* environment = bridge.environment();
    bridge.invoke(environment, activity, method);
}

template<class Invoke>
decltype(auto) invokeActivityMethod(AndroidActivityBridge& bridge, const char* name, const char* signature, Invoke invoke) {
    auto* method = bridge.lookup(bridge.activity(), name, signature);
#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
    auto* environment = bridge.environment();
    auto* activity = bridge.activity();
#else
    auto* activity = bridge.activity();
    auto* environment = bridge.environment();
#endif
    return invoke(environment, activity, method);
}

void invokeStoreActivity(AndroidActivityBridge& bridge, const char* name) {
    invokeActivityMethod(bridge, name, "()V", [&](void* environment, void* activity, void* method) {
        bridge.invoke(environment, activity, method);
    });
}

std::string readActivityString(AndroidStringBridge& bridge, const char* name) {
    auto* value = invokeActivityMethod(bridge, name, "()Ljava/lang/String;",
        [&](void* environment, void* activity, void* method) { return bridge.invokeObject(environment, activity, method); });
    const auto* bytes = bridge.acquireUtf(bridge.environment(), value);
    if (!bytes) return {};
    std::string result(bytes);
    bridge.releaseUtf(bridge.environment(), value, bytes);
    return result;
}

int readActivityInt(AndroidOrientationBridge& bridge, const char* name) {
    auto* method = bridge.lookup(bridge.activity(), name, "()I");
    auto* activity = bridge.activity();
    auto* env = bridge.environment();
    return bridge.invokeInt(env, activity, method);
}

template<class Result, std::size_t Slot>
Result invokeJniMethodV(LegacyJniEnvironment* env, void* receiver, void* method, std::va_list arguments) {
    using Callback = Result (*)(LegacyJniEnvironment*, void*, void*, std::va_list);
    return reinterpret_cast<Callback>(env->functions[Slot])(env, receiver, method, arguments);
}

}

void launchAppPlace(AndroidActivityBridge& bridge) { invokeActivity(bridge, "launchAppPlace"); }
void exitGameAndroid(AndroidActivityBridge& bridge) { invokeActivity(bridge, "exitGameAndroid"); }
void initAndroidGoogleCheckout(AndroidActivityBridge& bridge) { invokeActivity(bridge, "initGoogleCheckout"); }
void buyFullVersion(AndroidActivityBridge& bridge) { invokeStoreActivity(bridge, "buyTheDamnGame"); }
void showBuyFlames(AndroidActivityBridge& bridge) { invokeStoreActivity(bridge, "showBuyFlames"); }
void logAndroidGameLaunch(AndroidActivityBridge& bridge) { invokeStoreActivity(bridge, "logEventGameLaunch"); }

bool checkAndroidConnectivity(AndroidBooleanActivityBridge& bridge) {
    return invokeActivityMethod(bridge, "checkInternetConnection", "()Z",
        [&](void* environment, void* activity, void* method) {
            return bridge.invokeBooleanResult(environment, activity, method) == 1;
        });
}

void setAndroidUnlocked(AndroidUnlockBridge& bridge, bool unlocked) {
    invokeActivityMethod(bridge, "setUnlocked", "(Z)V", [&](void* environment, void* activity, void* method) {
        bridge.invokeBoolean(environment, activity, method, unlocked);
    });
}

void launchAndroidWebPage(const char* url, AndroidWebPageBridge& bridge) {
    auto* string = bridge.newString(bridge.environment(), url);
    if (!string) return;
    auto* method = bridge.lookup(bridge.activity(), "launchWebPage", "(Ljava/lang/String;)V");
    auto* activity = bridge.activity();
    auto* environment = bridge.environment();
    bridge.invokeWithString(environment, activity, method, string);
}

void gotoAndroidWebsite(const std::string& url, AndroidWebPageBridge& bridge) { launchAndroidWebPage(url.c_str(), bridge); }

void determineAndroidOrientation(int& orientation, AndroidOrientationBridge& bridge) {
    orientation = readActivityInt(bridge, "getScreenOrientation");
}

int getAndroidYear(AndroidOrientationBridge& bridge) { return readActivityInt(bridge, "getYear"); }

std::string getAndroidLocaleLanguage(AndroidStringBridge& bridge) { return readActivityString(bridge, "GetCurrentLocaleLang"); }
std::string getAndroidInstallID(AndroidStringBridge& bridge) { return readActivityString(bridge, "getUniqueIdJerkface"); }
std::string getAndroidUUID(AndroidStringBridge& bridge) { return readActivityString(bridge, "getUUID"); }
std::string getAndroidDeviceId(AndroidStringBridge& bridge) { return getAndroidUUID(bridge); }

void* callLegacyJniObject(LegacyJniEnvironment* env, void* receiver, void* method, ...) {
    std::va_list arguments;
    va_start(arguments, method);
    auto* result = invokeJniMethodV<void*, 35>(env, receiver, method, arguments);
    va_end(arguments);
    return result;
}

std::uint8_t callLegacyJniBoolean(LegacyJniEnvironment* env, void* receiver, void* method, ...) {
    std::va_list arguments;
    va_start(arguments, method);
    const auto result = invokeJniMethodV<std::uint8_t, 38>(env, receiver, method, arguments);
    va_end(arguments);
    return result;
}

int callLegacyJniInt(LegacyJniEnvironment* env, void* receiver, void* method, ...) {
    std::va_list arguments;
    va_start(arguments, method);
    const auto result = invokeJniMethodV<int, 50>(env, receiver, method, arguments);
    va_end(arguments);
    return result;
}

void callLegacyJniVoid(LegacyJniEnvironment* env, void* receiver, void* method, ...) {
    std::va_list arguments;
    va_start(arguments, method);
    invokeJniMethodV<void, 62>(env, receiver, method, arguments);
    va_end(arguments);
}

std::uint8_t callLegacyJniStaticBoolean(LegacyJniEnvironment* env, void* type, void* method, ...) {
    std::va_list arguments;
    va_start(arguments, method);
    const auto result = invokeJniMethodV<std::uint8_t, 118>(env, type, method, arguments);
    va_end(arguments);
    return result;
}

void callLegacyJniStaticVoid(LegacyJniEnvironment* env, void* type, void* method, ...) {
    std::va_list arguments;
    va_start(arguments, method);
    invokeJniMethodV<void, 142>(env, type, method, arguments);
    va_end(arguments);
}

void initLegacyHydraStore(void*& global, AndroidJavaBridge& java, LegacyJniEnvironment* env, void* receiver) {
    if (isNullJavaObject(java, global)) {
        const auto newGlobal = reinterpret_cast<void* (*)(LegacyJniEnvironment*, void*)>(env->functions[21]);
        global = newGlobal(env, receiver);
    }
}

void killLegacyHydraStore(void*& global, AndroidJavaBridge& java, LegacyJniEnvironment* env) {
    if (isNullJavaObject(java, global)) return;
    const auto isSame = reinterpret_cast<std::uint8_t (*)(LegacyJniEnvironment*, void*, void*)>(env->functions[24]);
    if (isSame(env, global, nullptr)) return;
    const auto deleteGlobal = reinterpret_cast<void (*)(LegacyJniEnvironment*, void*)>(env->functions[22]);
    deleteGlobal(env, global);
    global = nullptr;
}

void buyLegacyAndroidCurrency(LegacyJniEnvironment* env, void* group, int item,
        void* const& activeEnvironment, const LegacyAndroidCurrencyStore& store) {
    using AcquireUtf = const char* (*)(LegacyJniEnvironment*, void*, std::uint8_t*);
    using ReleaseUtf = void (*)(LegacyJniEnvironment*, void*, const char*);
    const auto acquire = reinterpret_cast<AcquireUtf>(env->functions[169]);
    const auto* bytes = acquire(env, group, nullptr);
    if (!activeEnvironment) return;

#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
    auto* resolved = store.resolve(store.context);
#endif
    if (!bytes) throwLegacyLogicError("basic_string::_S_construct null not valid");
    // JNI keeps the UTF bytes available until ReleaseStringUTFChars.
    const std::string_view groupName(bytes);
#if !defined(__arm__) && !defined(__aarch64__) && !defined(_M_ARM) && !defined(_M_ARM64)
    auto* resolved = store.resolve(store.context);
#endif
    store.buyItem(resolved, groupName, item);
    const auto release = reinterpret_cast<ReleaseUtf>(env->functions[170]);
    release(env, group, bytes);
}

int loadLegacyAndroidJavaVm(void*& activeVm, void* vm) noexcept {
    activeVm = vm;
    return 0x10006;
}

void unloadLegacyAndroidJavaVm(void*& activeVm) noexcept {
    activeVm = nullptr;
}

void printLegacyAndroidDebug(AndroidLogVPrint log, const char* tag, const char* format, ...) {
    std::va_list args;
    va_start(args, format);
    log(3, tag, format, args);
    va_end(args);
}

void resetLegacyAndroidEnvironment(LegacyAndroidJniState& state, void* env, LegacyAndroidJniHost& host) {
    if (!host.isSameObject(env, state.activity, nullptr)) {
        host.deleteGlobalRef(env, state.activity);
        state.activity = nullptr;
    }
    state.environment = nullptr;
    state.auxiliaryFlag = 0;
    state.scale = 0;
    state.viewport = {};
    state.orientation = 0;
    state.pendingResume = 0;
}

void initLegacyAndroidJni(LegacyAndroidJniState& state, void* env, void* activity, void* path, int width, int height,
        float logicalWidth, float logicalHeight, LegacyAndroidJniHost& host) {
    if (state.environment && state.environment != env) {
        host.killEngine();
        resetLegacyAndroidEnvironment(state, env, host);
    }
    const bool current = androidJniEnvironmentValid(state.environment, env);
    if (!current) {
        state.environment = env;
        state.activity = host.newGlobalRef(env, activity);
    }
    host.measureViewport(width, height, logicalWidth, logicalHeight);
    host.updateOrientation();
    if (current) {
        host.applyViewport(state.viewport);
        return;
    }
    if (auto* chars = host.stringCharacters(env, path)) {
        state.archivePath = chars;
        host.loadArchive(chars);
        host.releaseStringCharacters(env, path, chars);
    }
    host.configureGame();
    host.initEngine(0, nullptr, 2, 320, 480, androidUsesHighResolution(state.scale));
    host.applyViewport(state.viewport);
    host.preloadSounds(state.archivePath.c_str());
    host.clearTickTime();
}

void killLegacyAndroidJni(LegacyAndroidJniState& state, void* env, LegacyAndroidJniHost& host) {
    if (!androidJniEnvironmentValid(state.environment, env)) return;
    host.killEngine();
    resetLegacyAndroidEnvironment(state, env, host);
}

void initLegacyAndroidGl(const LegacyAndroidJniState& state, void* env, LegacyAndroidJniHost& host) {
    if (!androidJniEnvironmentValid(state.environment, env)) return;
    host.resumeGraphics();
    host.applyViewport(state.viewport);
    host.clearTickTime();
}

void tickLegacyAndroidJni(LegacyAndroidJniState& state, void* env, LegacyAndroidJniHost& host) {
    if (!androidJniEnvironmentValid(state.environment, env)) return;
    if (state.pendingResume) {
        if (host.resumeGraphicsPart(true)) return;
        host.applyViewport(state.viewport);
        host.clearTickTime();
        state.pendingResume = 0;
    }
    host.preTick();
    host.tick();
    host.render();
}

void pauseLegacyAndroidJni(const LegacyAndroidJniState& state, void* env, bool paused, bool option, LegacyAndroidJniHost& host) {
    if (!androidJniEnvironmentValid(state.environment, env) || state.pendingResume) return;
    if (paused) {
        auto* receiver = host.messageReceiver();
        host.checkThread();
        host.sendBackground(receiver);
    }
    if (!host.gameBusy()) {
        auto* receiver = host.messageReceiver();
        host.checkThread();
        host.sendPause(receiver, paused, option);
    }
}

void touchLegacyAndroidJni(const LegacyAndroidJniState& state, void* env, float x, float y,
        LegacyAndroidInputRoute route, LegacyAndroidJniHost& host) {
    if (!androidJniEnvironmentValid(state.environment, env) || state.pendingResume) return;
    const LegacyValueMenuMessage<int, 2> message{{route.dispatch, 0},
        androidTouchMessagePoint(state.viewport[0], state.viewport[1], state.scale, {x, y})};
    auto* receiver = host.messageReceiver();
    host.checkThread();
    host.sendInput(receiver, message.base, route.id);
}

void accelerateLegacyAndroidJni(const LegacyAndroidJniState& state, void* env, float x, float y, float z,
        LegacyAndroidInputRoute route, LegacyAndroidJniHost& host) {
    if (!androidJniEnvironmentValid(state.environment, env) || state.pendingResume) return;
    const auto sample = transformAndroidAcceleration({x, y, z}, state.orientation);
    const LegacyValueMenuMessage<float, 3> message{{route.dispatch, 0}, {sample.x, sample.y, sample.z}};
    auto* receiver = host.messageReceiver();
    host.checkThread();
    host.sendInput(receiver, message.base, route.id);
}

std::uint8_t getLegacyAndroidAdFreePurchased(bool environmentReady, LegacyAndroidAdFreeProgress progress) {
    if (!environmentReady) return 0;
    if (progress.ready.load(std::memory_order_acquire)) return progress.data.unlockAll;
    return getLegacyPersistentData(progress.data, progress.ready, progress.initialization).unlockAll;
}

void setLegacyAndroidAdFreePurchased(bool environmentReady, std::uint8_t purchased, LegacyAndroidAdFreeProgress progress,
        void (*save)(LegacyPersistentData&), LegacyAndroidInputRoute titleRoute, LegacyAndroidJniHost& host) {
    if (!environmentReady) return;
    auto& data = getLegacyPersistentData(progress.data, progress.ready, progress.initialization);
    data.unlockAll = purchased != 0;
    save(data);
    auto* receiver = host.messageReceiver();
    host.checkThread();
    host.sendLoadMenu(receiver, titleRoute.dispatch, titleRoute.id, "title_menu");
}

void AndroidEngineRequests::pause(std::uint8_t value) noexcept { paused = value; }
void AndroidEngineRequests::showKeyboard() noexcept { keyboard = 1; }
std::uint8_t AndroidEngineRequests::shouldShowKeyboard() const noexcept { return keyboard; }

void AndroidEngineRequests::showKeyboardResult(std::string_view text, MessageReceiver& receiver) {
    keyboard = 0;
    AndroidKeyboardResult result(text);
    receiver.send(result, androidKeyboardResultMessage);
}

void popupAndroidText(bool sendResult, MessageReceiver& receiver) {
    if (!sendResult) return;
    AndroidPopupResult result;
    receiver.send(result, androidPopupResultMessage);
}

void ignoreAndroidPlatformRequest() noexcept {}
bool initializeAndroidVideo() noexcept { return true; }
bool toggleEngineFullscreen() noexcept { return false; }
bool checkEngineInternetConnection() noexcept { return false; }
bool checkEnginePurchase() noexcept { return false; }

}

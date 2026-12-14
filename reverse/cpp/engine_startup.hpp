#pragma once

#include "android_resume.hpp"
#include "legacy_thread.hpp"
#include <array>
#include <string>

namespace btr {

inline constexpr float engineProjectionNear = 0.0f;
inline constexpr float engineProjectionFar = -1024.0f;

struct LegacyEngineStateBase {
    const void* dispatch;
    void tick(float) noexcept {}
};

struct GlobalScale {
    GlobalScale() noexcept;

    void setWorld(float x, float y) noexcept;
    void setUi(float x, float y) noexcept;
    void setTexture(int u, int v) noexcept;
    void setOffset(int x, int y) noexcept;
    float worldX(float x) const noexcept;
    float worldY(float y) const noexcept;
    int worldX(int x) const noexcept;
    int worldY(int y) const noexcept;
    float uiX(float x) const noexcept;
    float uiY(float y) const noexcept;
    int uiX(int x) const noexcept;
    int uiY(int y) const noexcept;
    float textureU(float u) const noexcept;
    float textureV(float v) const noexcept;
    int textureU(int u) const noexcept;
    int textureV(int v) const noexcept;
    int offsetX() const noexcept;
    int offsetY() const noexcept;

    std::array<int, 2> texture{1, 1};
    std::array<float, 2> world{1, 1}, ui{1, 1};
    std::array<int, 2> offset{};
};

struct EngineGlesSetup {
    void (*shadeModel)(unsigned);
    void (*cullFace)(unsigned);
    void (*frontFace)(unsigned);
    void (*enable)(unsigned);
    void (*disable)(unsigned);
    void (*enableClientState)(unsigned);
    void (*clearColor)(float, float, float, float);
    void (*viewport)(int, int, int, int);
    void (*matrixMode)(unsigned);
    void (*loadIdentity)();
    void (*ortho)(float, float, float, float, float, float);
    void (*initializeTransparentSorter)();
};

class EngineInitializationEffects {
public:
    virtual std::uint8_t initializeVideo() = 0;
    virtual std::uint32_t readTick() = 0;
    virtual void setupGraphics(int width, int height) = 0;
protected:
    ~EngineInitializationEffects() = default;
};

struct EngineBaseState;
struct EngineAndroidState;

struct LegacyHardwareAddressOps {
    int (*open)() noexcept;
    int (*query)(int descriptor, const char* interfaceName, unsigned short& family,
        std::array<unsigned char, 6>& address) noexcept;
    void (*close)(int descriptor) noexcept;
};

const LegacyHardwareAddressOps& localHardwareAddressOps() noexcept;
bool readLegacyHardwareAddress(char (&output)[18], const char* requestedInterface,
    const LegacyHardwareAddressOps& ops = localHardwareAddressOps()) noexcept;

using AndroidThreadId = std::int32_t (*)() noexcept;
std::uint32_t getAndroidCurrentThreadId(AndroidThreadId getTid) noexcept;

struct EngineKeyMessage final : ReceivedMessage {
    explicit EngineKeyMessage(std::uint32_t key) noexcept : key(key) {}
    std::uint32_t key;
};

struct EngineKeyRoutes {
    const EngineAndroidState& activeEngine;
    AndroidThreadId getTid;
    int pressed, released;
};

class EngineBootstrapEffects : public EngineInitializationEffects {
public:
    virtual std::int32_t wallClockSeconds() = 0;
    virtual void seedRandom(std::int32_t seconds) = 0;
    virtual void setDefaultDirectory(EngineBaseState& current) = 0;
};

class EngineFrameEffects {
public:
    virtual std::uint32_t readTick() = 0;
    virtual void tickParticles(float elapsed) = 0;
    virtual void depthMask(bool enabled) = 0;
    virtual void clear(unsigned mask) = 0;
    virtual void renderGraphics() = 0;
    virtual void present() = 0;
    virtual void processSystemMessages() = 0;
    virtual void shutDown() = 0;
protected:
    ~EngineFrameEffects() = default;
};

struct EngineBaseState {
    explicit EngineBaseState(MessageReceiverRegistry& registry);
    ~EngineBaseState();

    bool loadStartupFile(std::string_view filename);
    std::string getMacAddress(const LegacyHardwareAddressOps& ops = localHardwareAddressOps()) const;
    void setViewPort(int x, int y, int width, int height, void (*apply)(int, int, int, int));
    void computeMainViewport() noexcept;
    float screenToViewportX(float x) const noexcept;
    float screenToViewportY(float y) const noexcept;
    void setDisplayScale(float scale) noexcept;
    int getPlatform() const noexcept;
    void setPlatform(int value) noexcept;
    std::uint8_t autoHighRes() const noexcept;
    float autoHighResScale() const noexcept;
    void applyOrtho(const EngineGlesSetup& gl, float left, float right, float bottom, float top, float nearPlane, float farPlane);
    void setupOpenGl(int width, int height, const EngineGlesSetup& gl);
    std::uint8_t initialize(std::string_view filename, const EngineBaseState& globalEngine, GlobalScale& scale,
        EngineInitializationEffects& effects);
    void tick(EngineFrameEffects& effects);
    void renderScreen(EngineFrameEffects& effects);
    void run(EngineFrameEffects& effects);
    void keyPressed(std::uint32_t key, const EngineKeyRoutes& routes);
    void keyReleased(std::uint32_t key, const EngineKeyRoutes& routes);

    int requestedWidth = 0, requestedHeight = 0;
    int surfaceWidth = 0, surfaceHeight = 0;
    float mainX = 0, mainY = 0, mainWidth = 0, mainHeight = 0;
    std::uint8_t highResolution = 0;
    float highResScale = 1, displayScale = 1;
    MessageReceiver messages;
    MessageListener listener;
    std::uint8_t quit = 0, startupFlag = 0;
    EngineFrameClock clock;
    std::string title;
    int logicalWidth = 0, logicalHeight = 0;
    int viewportWidth = 0, viewportHeight = 0, viewportX = 0, viewportY = 0;
    int platform = 0;
    AndroidEngineRequests requests;

private:
    MessageReceiverRegistry& registry_;
};

struct EngineAndroidState : EngineBaseState {
    explicit EngineAndroidState(MessageReceiverRegistry& registry);
    ~EngineAndroidState();
    bool isCurrentThread(AndroidThreadId getTid) const noexcept;
    AndroidPartialResume resume;
    int argumentCount = 0;
    char** arguments = nullptr;
    std::uint32_t androidThreadId = 0;
};

struct LegacyNarrowStringStorage;

struct LegacyEngineBaseLifetime {
    std::uintptr_t dispatch;
    std::array<std::uint32_t, 11> display;
    alignas(void*) std::array<std::uint32_t, 16> receiver;
    alignas(void*) std::array<std::uint32_t, 4> listener;
    std::array<std::uint32_t, 2> frame;
    const char* title;
};

struct LegacyEngineLifetime {
    std::uintptr_t dispatch;
    LegacyEngineBaseLifetime base;
};

struct LegacyEngineLifetimeOps {
    std::uintptr_t engineDispatch, baseDispatch;
    const LegacyNarrowStringStorage& empty;
    void (*releaseTitle)(void*) noexcept;
    void (*destroyListener)(void*);
    void (*destroyReceiver)(void*);
    void (*releaseEngine)(void*) noexcept;
};

void destroyLegacyEngine(LegacyEngineLifetime& engine, const LegacyEngineLifetimeOps& ops);
void deleteLegacyEngine(LegacyEngineLifetime& engine, const LegacyEngineLifetimeOps& ops);
void destroyLegacyEngineFromBase(LegacyEngineBaseLifetime& base, const LegacyEngineLifetimeOps& ops);
void deleteLegacyEngineFromBase(LegacyEngineBaseLifetime& base, const LegacyEngineLifetimeOps& ops);
void configureLegacyGame(std::uint8_t& enabled, LegacyStaticGuard& guard, const LegacyGuardWaitOps& ops) noexcept;

void initEngine(EngineBaseState& current, EngineBaseState& globalEngine, GlobalScale& scale, EngineBootstrapEffects& effects);

enum class EngineService { engine, resources, graphics, menu, sound, localization, network, particles };

inline void initializeLegacySingletonStatics() noexcept {}
inline void killLegacySingletonStatics() noexcept {}

struct EngineLaunchParameters {
    int argumentCount;
    char** arguments;
    int platform;
    int width, height;
    float highResScale;
};

class EngineServiceHost {
public:
    // Publish each service only after its constructor succeeds.
    virtual void createService(EngineService service) = 0;
    virtual void initializeStatics(EngineService service) = 0;
    virtual EngineAndroidState& engine() = 0;
    virtual std::uint32_t currentAndroidThreadId() = 0;
    virtual void setParticleRate(float framesPerSecond) = 0;
    virtual void initializeEngine(EngineAndroidState& engine) = 0;
    virtual int systemLanguage() = 0;
    virtual void loadLanguage(int language) = 0;
    virtual void initGame() = 0;
    virtual void killGame() = 0;
    virtual void killStatics(EngineService service) = 0;
    virtual bool hasService(EngineService service) const = 0;
    // The published slot remains available to the service during destruction.
    virtual void destroyService(EngineService service) = 0;
    virtual void clearService(EngineService service) = 0;
    virtual void shutDownEngine(EngineAndroidState& engine) = 0;
protected:
    ~EngineServiceHost() = default;
};

void initializeAndroidEngine(EngineServiceHost& host, const EngineLaunchParameters& parameters);
void initializeAndroidEngine(EngineServiceHost& host, EngineLaunchParameters parameters, bool highResolution);
void destroyAndroidEngine(EngineServiceHost& host);

}

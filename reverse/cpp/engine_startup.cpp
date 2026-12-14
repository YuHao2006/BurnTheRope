#include "engine_startup.hpp"
#include "float_conversion.hpp"
#include "gfx_sprite.hpp"
#include "level_definition.hpp"
#include "particle_manager.hpp"
#if defined(__linux__) && !defined(__ANDROID__)
#include <linux/if_arp.h>
#include <sys/ioctl.h>
#include <sys/socket.h>
#include <unistd.h>
#include <cstring>
#endif

namespace btr {

GlobalScale::GlobalScale() noexcept = default;
void GlobalScale::setWorld(float x, float y) noexcept { world = {x, y}; }
void GlobalScale::setUi(float x, float y) noexcept { ui = {x, y}; }
void GlobalScale::setTexture(int u, int v) noexcept { texture = {u, v}; }
void GlobalScale::setOffset(int x, int y) noexcept { offset = {x, y}; }
float GlobalScale::worldX(float x) const noexcept { return x * world[0]; }
float GlobalScale::worldY(float y) const noexcept { return y * world[1]; }
int GlobalScale::worldX(int x) const noexcept { return truncateFloatToInt(worldX(static_cast<float>(x))); }
int GlobalScale::worldY(int y) const noexcept { return truncateFloatToInt(worldY(static_cast<float>(y))); }
float GlobalScale::uiX(float x) const noexcept { return x * ui[0]; }
float GlobalScale::uiY(float y) const noexcept { return y * ui[1]; }
int GlobalScale::uiX(int x) const noexcept { return truncateFloatToInt(uiX(static_cast<float>(x))); }
int GlobalScale::uiY(int y) const noexcept { return truncateFloatToInt(uiY(static_cast<float>(y))); }
float GlobalScale::textureU(float u) const noexcept { return static_cast<float>(texture[0]) * u; }
float GlobalScale::textureV(float v) const noexcept { return static_cast<float>(texture[1]) * v; }
int GlobalScale::textureU(int u) const noexcept { return static_cast<int>(static_cast<unsigned>(texture[0]) * static_cast<unsigned>(u)); }
int GlobalScale::textureV(int v) const noexcept { return static_cast<int>(static_cast<unsigned>(texture[1]) * static_cast<unsigned>(v)); }
int GlobalScale::offsetX() const noexcept { return offset[0]; }
int GlobalScale::offsetY() const noexcept { return offset[1]; }

EngineBaseState::EngineBaseState(MessageReceiverRegistry& registry) : messages(registry), registry_(registry) {}
EngineBaseState::~EngineBaseState() = default;
EngineAndroidState::EngineAndroidState(MessageReceiverRegistry& registry) : EngineBaseState(registry) {}
EngineAndroidState::~EngineAndroidState() = default;

const LegacyHardwareAddressOps& localHardwareAddressOps() noexcept {
#if defined(__linux__) && !defined(__ANDROID__)
    static constexpr LegacyHardwareAddressOps ops{
        []() noexcept { return ::socket(AF_INET, SOCK_DGRAM, 0); },
        [](int descriptor, const char* interfaceName, unsigned short& family,
                std::array<unsigned char, 6>& address) noexcept {
            ifreq request{};
            std::memcpy(request.ifr_name, interfaceName, sizeof("eth0"));
            const int status = ::ioctl(descriptor, SIOCGIFHWADDR, &request);
            family = request.ifr_hwaddr.sa_family;
            std::memcpy(address.data(), request.ifr_hwaddr.sa_data, address.size());
            return status;
        },
        [](int descriptor) noexcept { ::close(descriptor); }
    };
#else
    static constexpr LegacyHardwareAddressOps ops{
        []() noexcept { return -1; },
        [](int, const char*, unsigned short&, std::array<unsigned char, 6>&) noexcept { return -1; },
        [](int) noexcept {}
    };
#endif
    return ops;
}

bool readLegacyHardwareAddress(char (&output)[18], const char*, const LegacyHardwareAddressOps& ops) noexcept {
    std::array<unsigned char, 6> address;
    unsigned short family;
    const int descriptor = ops.open();
    // All three Android builds use eth0 regardless of the requested interface.
    const int status = ops.query(descriptor, "eth0", family, address);
    ops.close(descriptor);
    if (status != 0 || family != 1) return false;

    constexpr char digits[] = "0123456789ABCDEF";
    for (std::size_t i = 0; i < address.size(); ++i) {
        output[3 * i] = digits[address[i] >> 4];
        output[3 * i + 1] = digits[address[i] & 15];
        output[3 * i + 2] = ':';
    }
    output[17] = '\0';
    return true;
}

std::string EngineBaseState::getMacAddress(const LegacyHardwareAddressOps& ops) const {
    char address[18];
    if (!readLegacyHardwareAddress(address, "en0", ops)) return "00:00:00:00:00:00";
    return {address, sizeof(address) - 1};
}

void destroyLegacyEngine(LegacyEngineLifetime& engine, const LegacyEngineLifetimeOps& ops) {
    auto& base = engine.base;
    engine.dispatch = ops.engineDispatch;
    base.dispatch = ops.baseDispatch;
    disposeLegacyNarrowString(legacyNarrowStringHeader(base.title), ops.empty, ops.releaseTitle);
    try {
        ops.destroyListener(base.listener.data());
    } catch (...) {
        ops.destroyReceiver(base.receiver.data());
        throw;
    }
    ops.destroyReceiver(base.receiver.data());
}

void deleteLegacyEngine(LegacyEngineLifetime& engine, const LegacyEngineLifetimeOps& ops) {
    destroyLegacyEngine(engine, ops);
    ops.releaseEngine(&engine);
}

void destroyLegacyEngineFromBase(LegacyEngineBaseLifetime& base, const LegacyEngineLifetimeOps& ops) {
    auto* engine = reinterpret_cast<LegacyEngineLifetime*>(reinterpret_cast<std::byte*>(&base) - offsetof(LegacyEngineLifetime, base));
    destroyLegacyEngine(*engine, ops);
}

void deleteLegacyEngineFromBase(LegacyEngineBaseLifetime& base, const LegacyEngineLifetimeOps& ops) {
    auto* engine = reinterpret_cast<LegacyEngineLifetime*>(reinterpret_cast<std::byte*>(&base) - offsetof(LegacyEngineLifetime, base));
    deleteLegacyEngine(*engine, ops);
}

void configureLegacyGame(std::uint8_t& enabled, LegacyStaticGuard& guard, const LegacyGuardWaitOps& ops) noexcept {
    if (acquireLegacyStaticGuard(guard, ops)) {
        enabled = 0;
        releaseLegacyStaticGuard(guard, ops);
    }
    enabled = 1;
}

std::uint32_t getAndroidCurrentThreadId(AndroidThreadId getTid) noexcept {
    return static_cast<std::uint32_t>(getTid());
}

bool EngineAndroidState::isCurrentThread(AndroidThreadId getTid) const noexcept {
    const auto current = getAndroidCurrentThreadId(getTid);
    return current == androidThreadId;
}

void EngineBaseState::keyPressed(std::uint32_t key, const EngineKeyRoutes& routes) {
    EngineKeyMessage message(key);
    // The original queries the thread ID and dispatches regardless of the comparison.
    routes.activeEngine.isCurrentThread(routes.getTid);
    messages.send(message, routes.pressed);
}

void EngineBaseState::keyReleased(std::uint32_t key, const EngineKeyRoutes& routes) {
    EngineKeyMessage message(key);
    routes.activeEngine.isCurrentThread(routes.getTid);
    messages.send(message, routes.released);
}

bool EngineBaseState::loadStartupFile(std::string_view) {
    title = "Burn The Rope";
    return true;
}

void EngineBaseState::setViewPort(int x, int y, int width, int height, void (*apply)(int, int, int, int)) {
    viewportX = x;
    viewportY = y;
    viewportWidth = width;
    viewportHeight = height;
    apply(x, y, width, height);
}

void EngineBaseState::computeMainViewport() noexcept {
    const float x = static_cast<float>(surfaceWidth) / static_cast<float>(logicalWidth);
    const float y = static_cast<float>(surfaceHeight) / static_cast<float>(logicalHeight);
    const float scale = x <= y ? x : y;
    mainWidth = static_cast<float>(logicalWidth) * scale;
    mainHeight = static_cast<float>(logicalHeight) * scale;
    mainX = (static_cast<float>(surfaceWidth) - mainWidth) * 0.5f;
    mainY = (static_cast<float>(surfaceHeight) - mainHeight) * 0.5f;
}

float EngineBaseState::screenToViewportX(float x) const noexcept {
    return ((x - mainX) / mainWidth) * static_cast<float>(logicalWidth);
}
float EngineBaseState::screenToViewportY(float y) const noexcept {
    return ((y - mainY) / mainHeight) * static_cast<float>(logicalHeight);
}

void EngineBaseState::setDisplayScale(float scale) noexcept { displayScale = scale; }
int EngineBaseState::getPlatform() const noexcept { return platform; }
void EngineBaseState::setPlatform(int value) noexcept { platform = value; }
std::uint8_t EngineBaseState::autoHighRes() const noexcept { return highResolution; }
float EngineBaseState::autoHighResScale() const noexcept { return highResScale; }

void EngineBaseState::applyOrtho(const EngineGlesSetup& gl, float left, float right, float bottom, float top,
        float nearPlane, float farPlane) {
    gl.ortho(left, right, bottom, top, nearPlane, farPlane);
}

void EngineBaseState::setupOpenGl(int width, int height, const EngineGlesSetup& gl) {
    gl.shadeModel(0x1d00);
    gl.cullFace(0x405);
    gl.frontFace(0x901);
    gl.enable(0xb44);
    gl.disable(0xb50);
    gl.enableClientState(0x8074);
    gl.enableClientState(0x8078);
    gl.enableClientState(0x8076);
    gl.clearColor(0, 0, 0, 0);
    const auto scaledWidth = static_cast<float>(width) * autoHighResScale();
    const auto scaledHeight = static_cast<float>(height) * autoHighResScale();
    gl.viewport(0, 0, truncateFloatToInt(scaledWidth), truncateFloatToInt(scaledHeight));
    gl.matrixMode(0x1701);
    gl.loadIdentity();
    applyOrtho(gl, 0, static_cast<float>(width) * autoHighResScale(),
        static_cast<float>(height) * autoHighResScale(), 0, engineProjectionNear, engineProjectionFar);
    gl.matrixMode(0x1700);
    gl.loadIdentity();
    gl.initializeTransparentSorter();
}

std::uint8_t EngineBaseState::initialize(std::string_view filename, const EngineBaseState& globalEngine,
        GlobalScale& scale, EngineInitializationEffects& effects) {
    loadStartupFile(filename);
    logicalWidth = viewportWidth = requestedWidth;
    logicalHeight = viewportHeight = requestedHeight;
    if (platform == 1 || platform == 4) {
        const float factor = platform == 1 ? 2.4f : 3.2f;
        scale.setWorld(factor, factor);
        scale.setTexture(2, 2);
    }
    scale.setUi(static_cast<float>(globalEngine.logicalWidth) * 0.003125f,
        static_cast<float>(globalEngine.logicalHeight) * 0.0020833334f);
    quit = startupFlag = 0;
    const auto result = effects.initializeVideo();
    if (result) {
        clock.clearTickTime(effects.readTick());
        computeMainViewport();
        effects.setupGraphics(logicalWidth, logicalHeight);
    }
    return result;
}

void initEngine(EngineBaseState& current, EngineBaseState& globalEngine, GlobalScale& scale, EngineBootstrapEffects& effects) {
    effects.seedRandom(effects.wallClockSeconds());
    effects.setDefaultDirectory(current);
    globalEngine.initialize("startup.xml", globalEngine, scale, effects);
}

void EngineBaseState::tick(EngineFrameEffects& effects) {
    const auto now = effects.readTick();
    if (const auto elapsed = clock.tick(now, requests.paused != 0)) {
        GfxFrameUpdate message(*elapsed);
        messages.send(message, gfxFrameUpdateMessage);
        effects.tickParticles(*elapsed);
        registry_.sendAllQueued();
    }
}

void EngineBaseState::renderScreen(EngineFrameEffects& effects) {
    effects.depthMask(true);
    effects.clear(0x4100);
    effects.renderGraphics();
    effects.present();
}

void EngineBaseState::run(EngineFrameEffects& effects) {
    while (!quit) {
        effects.processSystemMessages();
        tick(effects);
        renderScreen(effects);
    }
    effects.shutDown();
}

void initializeAndroidEngine(EngineServiceHost& host, const EngineLaunchParameters& parameters) {
    host.createService(EngineService::engine);
    host.initializeStatics(EngineService::engine);
    auto& engine = host.engine();
    engine.setPlatform(parameters.platform);
    engine.requestedWidth = parameters.width;
    engine.requestedHeight = parameters.height;
    const auto thread = host.currentAndroidThreadId();
    auto& configured = host.engine();
    configured.androidThreadId = thread;
    configured.highResScale = parameters.highResScale;

    for (auto service : {EngineService::resources, EngineService::graphics, EngineService::menu, EngineService::sound,
            EngineService::localization, EngineService::network, EngineService::particles}) {
        host.createService(service);
        host.initializeStatics(service);
    }
    host.setParticleRate(engineParticleRate);
    auto& active = host.engine();
    active.arguments = parameters.arguments;
    active.argumentCount = parameters.argumentCount;
    host.initializeEngine(active);
    host.loadLanguage(host.systemLanguage());
    host.initGame();
}

void initializeAndroidEngine(EngineServiceHost& host, EngineLaunchParameters parameters, bool highResolution) {
    parameters.highResScale = highResolution ? 2.0f : 1.0f;
    initializeAndroidEngine(host, parameters);
    if (highResolution) host.engine().highResolution = 1;
}

void destroyAndroidEngine(EngineServiceHost& host) {
    host.killGame();
    for (auto service : {EngineService::particles, EngineService::sound, EngineService::menu, EngineService::graphics,
            EngineService::resources, EngineService::localization, EngineService::network, EngineService::engine}) {
        if (service == EngineService::engine) host.shutDownEngine(host.engine());
        host.killStatics(service);
        if (host.hasService(service)) host.destroyService(service);
        host.clearService(service);
    }
}

}

#pragma once
#include "level_definition.hpp"
#include "level_materials.hpp"
#include "particle_manager.hpp"
#include "particle_simulation.hpp"
#include <functional>
#include <map>

namespace btr {

inline constexpr MaterialId particleMaterials[]{
    MaterialId::GfxParticleTexture, MaterialId::GfxParticleSpots, MaterialId::GfxParticleElec,
    MaterialId::GfxParticleFirefly, MaterialId::GfxParticleGlowdot, MaterialId::GfxParticleSmoke2,
    MaterialId::GfxParticleBubble,
};
inline constexpr auto particleTextures = [] {
    std::array<std::string_view, std::size(particleMaterials)> paths{};
    for (std::size_t i = 0; i < paths.size(); ++i) paths[i] = materialPath(particleMaterials[i]);
    return paths;
}();
// The Android archive has no bubble image. ResourceImage supplies the 4×4 missing texture.
inline constexpr float particleTextureSizes[]{32, 32, 32, 64, 32, 32, 4};
static_assert(std::size(particleTextureSizes) == std::size(particleTextures));

struct CanvasParticleSprite : ParticleRenderSprite {
    explicit CanvasParticleSprite(unsigned texture) : texture(texture) {}
    static unsigned textureIndex(std::string_view name) noexcept;
    unsigned texture;
    Vec2 origin{};
    float scale = 1, angle = 0;
    std::uint32_t rgba = 0xffffffff;
    unsigned blend = 0;
    bool shown = true;
    Vec2 size() const noexcept override {
        const float pixels = texture < std::size(particleTextureSizes) ? particleTextureSizes[texture] : 4.0f;
        return {pixels, pixels};
    }
    bool drawable() const noexcept {
        return shown && (rgba >> 24) != 0 && texture < std::size(particleTextures);
    }
    void appendCanvasRecord(std::vector<float>& out, float side) const {
        constexpr float radiansToDegrees = 57.29577951308232f;
        out.insert(out.end(), {origin.x, origin.y, side, angle * radiansToDegrees, float(texture),
            float(rgba & 0xffffff), float(rgba >> 24), float(blend)});
    }
    void setPosition(Vec2 point) noexcept override { origin = point; }
    void setAngle(float value) noexcept override { angle = value; }
    void setColor(std::uint32_t value) noexcept override { rgba = value; }
    void setScale(float value) noexcept override { scale = value; }
    void setBlend(unsigned value) noexcept override { blend = value; }
    void setParent(void*) noexcept override {}
    void setVisible(bool value) noexcept override { shown = value; }
};


using ParticlePresetHeader = std::array<std::uint8_t, 128>;

struct LegacyParticlePresetNode {
    std::uint32_t color;
    LegacyParticlePresetNode* parent;
    LegacyParticlePresetNode* children[2];
    const char* name;
    void* preset;
};

struct LegacyParticlePresetTree {
    using Release = void (*)(void*) noexcept;
    using Allocate = void* (*)(std::size_t);

    std::uint32_t allocator, headerColor;
    LegacyParticlePresetNode *root, *leftmost, *rightmost;
    std::uint32_t size;

    LegacyParticlePresetNode* sentinel() noexcept;
    void insertAndBalance(LegacyParticlePresetNode& node, LegacyParticlePresetNode* parent, unsigned side) noexcept;
    void*& getOrInsert(const char* key, const LegacyNarrowStringStorage& empty, Allocate allocate, Release releaseName);
    void destroy(const LegacyNarrowStringStorage& empty, Release releaseName, Release releaseNode) noexcept;
};

void eraseLegacyParticlePresetSubtree(LegacyParticlePresetNode* root, const LegacyNarrowStringStorage& empty,
    LegacyParticlePresetTree::Release releaseName, LegacyParticlePresetTree::Release releaseNode) noexcept;

// Historical x86 object bytes. Pointer slots keep their original values and do not own anything.
struct HgeParticleSystemX86Image {
    std::array<std::uint8_t, 0x12c> bytes;

    void copyFrom(const HgeParticleSystemX86Image& source) noexcept;
};

struct ParticlePresetInfo {
    ParticleTuning tuning;
    float lifetime;
    float rotation;
};

struct ParticleAssetSource {
    virtual std::vector<std::uint8_t> readParticleAsset(const char* name) = 0;
    virtual ~ParticleAssetSource() = default;
};

void swapParticlePresetEndian(ParticlePresetHeader& header, bool littleEndian) noexcept;
void swapParticleColorEndian(std::array<float, 4>& color, bool littleEndian) noexcept;
void swapParticleFloatEndian(float& value, bool littleEndian) noexcept;
void swapParticleVectorEndian(Vec2& vector, bool littleEndian) noexcept;
void swapParticlePositionEndian(ParticlePosition& position, bool littleEndian) noexcept;
ParticlePresetInfo decodeParticlePreset(const ParticlePresetHeader& header) noexcept;
void parseParticleMetadata(FlameParticles& emitter, ParticleSimulation& simulation,
    const std::uint8_t* data, std::size_t size, bool littleEndian = true);
std::unique_ptr<FlameParticles> createParticleEmitter(const ParticlePresetInfo& info);

class SimulationParticleRuntime final : public ParticleRuntime {
public:
    SimulationParticleRuntime(ParticleAssetSource& assets, ParticleSpriteFactory& sprites, FastRandom& random,
            const float& emissionRate) noexcept
        : assets_(assets), sprites_(sprites), random_(random), emissionRate_(emissionRate) {}

    std::unique_ptr<FlameParticles> loadPreset(const char* preset, const char* texture, void* parent) override;
    std::unique_ptr<FlameParticles> loadPreset(const char* preset, const char* texture, void* parent, bool metadata);
    void tick(FlameParticles& system, float elapsed) override;
    void release(FlameParticles& system) noexcept override;
    void clearPresetCache() noexcept override;

private:
    struct CacheEntry {
        ParticlePresetInfo info;
        bool blend;
    };

    ParticleAssetSource& assets_;
    ParticleSpriteFactory& sprites_;
    FastRandom& random_;
    const float& emissionRate_;
    std::map<std::string, CacheEntry, std::less<>> cache_;
};

class MenuFlameParticleRuntime final : private ParticleAssetSource, private FlameConstructionEffects {
public:
    using ReadAsset = std::function<std::string(std::string_view)>;
    MenuFlameParticleRuntime(const ReadAsset& read, ParticleSpriteFactory& sprites, FastRandom& random)
        : read_(read), runtime_(*this, sprites, random, emissionRate_) {}

    Flame create(std::uint32_t color, Vec2 point, float depth, int style);
    void dispose(Flame& flame) noexcept { flame.dispose(counts_.data()); }
    void setEmissionRate(float rate) noexcept { emissionRate_ = rate; }
    float particleTime() const noexcept { return particles_.accumulatedTime(); }
    void setParticleTime(float remainder) noexcept { particles_.setAccumulatedTime(remainder); }
    void tick(float elapsed) { particles_.tick(elapsed); }
    void update(float step) { particles_.update(step); }
    bool active() const noexcept { return particles_.hasActiveSystems(); }

private:
    std::vector<std::uint8_t> readParticleAsset(const char* name) override;
    FlameParticles& spawnParticles(const char* preset, const char* texture, ParticlePosition position,
        bool oneShot, float depth, void* parent) override;
    FlameLightSprite& createLight(const char*) override;

    const ReadAsset& read_;
    const FlameViewport viewport_{0, 320, 480, 320, 480, 1.0f};
    const FlamePalette palette_;
    std::array<int, std::size(gameFlameColors)> counts_{};
    float emissionRate_ = 1.0f;
    SimulationParticleRuntime runtime_;
    ParticleManager particles_{runtime_, engineParticleRate};
};

class LevelPlay;

class CanvasMenuFlames final : private ParticleSpriteFactory {
public:
    CanvasMenuFlames(MenuFlameParticleRuntime::ReadAsset read, FastRandom& random);
    ~CanvasMenuFlames();
    float particleTime() const noexcept { return runtime_.particleTime(); }
    void setParticleTime(float remainder) noexcept { runtime_.setParticleTime(remainder); }
    void add(Vec2 point, float depth, int style, float scale);
    void stop() noexcept;
    bool active() const noexcept { return runtime_.active(); }
    void setEmissionRate(float rate) noexcept { runtime_.setEmissionRate(rate); }
    void advanceTitleFrame(LevelPlay& title, float elapsed, bool tilt);
    const std::vector<float>& frame(float elapsed, bool paused = false);

private:
    std::unique_ptr<ParticleRenderSprite> makeParticleSprite(const char* texture,
        const FlameParticles& emitter) override;

    MenuFlameParticleRuntime::ReadAsset read_;
    struct Sprite;
    std::vector<Sprite*> sprites_;
    MenuFlameParticleRuntime runtime_;
    std::vector<Flame> flames_;
    std::vector<float> frame_;
};

}

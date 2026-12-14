#pragma once
#include "particle_presets.hpp"
#include <memory>
#include <optional>
#include <vector>

namespace btr {

inline constexpr float engineParticleRate = 60.0f;

class ParticleFrameClock {
public:
    explicit ParticleFrameClock(float fps) noexcept { setFPS(fps); }
    void setFPS(float fps) noexcept;
    std::optional<float> begin(float elapsed) noexcept;
    void finishFixedFrame() noexcept;
    float interval() const noexcept { return interval_; }
    float remainder() const noexcept { return remainder_; }
    void setRemainder(float remainder) noexcept { remainder_ = remainder; }

private:
    float interval_ = 0.0f;
    float remainder_ = 0.0f;
};

float advanceIdleParticleTime(float remainder, float elapsed) noexcept;

struct ParticlePresetInfo;

struct ParticleRuntime {
    // A successful load returns a newly owned emitter. Tick can append emitters to the manager.
    virtual std::unique_ptr<FlameParticles> loadPreset(const char* preset, const char* texture, void* parent) = 0;
    virtual void tick(FlameParticles& system, float elapsed) = 0;
    virtual void release(FlameParticles& system) noexcept = 0;
    virtual void clearPresetCache() noexcept {}
    virtual ~ParticleRuntime() = default;
};

class ParticleManager final : public ParticleSpawner {
public:
    explicit ParticleManager(ParticleRuntime& runtime, float fps = 0.0f) noexcept;
    ~ParticleManager() override;
    ParticleManager(const ParticleManager&) = delete;
    ParticleManager& operator=(const ParticleManager&) = delete;

    FlameParticles& spawnParticles(const char* preset, const char* texture, ParticlePosition position,
        bool oneShot, float depth, void* parent) override;
    FlameParticles& spawnParticles(const ParticlePresetInfo& info, ParticlePosition position);
    void setFPS(float fps) noexcept { clock_.setFPS(fps); }
    void setTranspose(Vec2 position) noexcept;
    void setPaused(bool pause) noexcept { paused_ = pause; }
    void update(float elapsed);
    void tick(float elapsed);
    bool alive(const FlameParticles* system) const noexcept;
    std::size_t numSystems() const noexcept;
    bool hasActiveSystems() const noexcept;
    void killPS(const FlameParticles* system) noexcept;
    void killAll() noexcept;

    float interval() const noexcept { return clock_.interval(); }
    float accumulatedTime() const noexcept { return clock_.remainder(); }
    void setAccumulatedTime(float remainder) noexcept { clock_.setRemainder(remainder); }
    bool paused() const noexcept { return paused_; }

private:
    FlameParticles& add(std::unique_ptr<FlameParticles> emitter, ParticlePosition position);
    ParticleRuntime& runtime_;
    std::vector<std::unique_ptr<FlameParticles>> systems_;
    Vec2 transpose_{};
    ParticleFrameClock clock_;
    bool paused_ = false;
};

}

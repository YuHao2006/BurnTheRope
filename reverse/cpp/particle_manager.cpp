#include "particle_manager.hpp"
#include "particle_assets.hpp"
#include <algorithm>
#include <cmath>

namespace btr {

void ParticleFrameClock::setFPS(float fps) noexcept {
    interval_ = fps < 0.0f || fps > 0.0f ? 1.0f / fps : 0.0f;
}

std::optional<float> ParticleFrameClock::begin(float elapsed) noexcept {
    if (interval_ == 0.0f) return elapsed;
    remainder_ += elapsed;
    if (remainder_ >= interval_) return interval_;
    return std::nullopt;
}

void ParticleFrameClock::finishFixedFrame() noexcept {
    if (interval_ <= 0.0f || !std::isfinite(remainder_)) {
        // The original repeated subtraction has no terminating step for these values.
        remainder_ = 0.0f;
        return;
    }
    while (remainder_ >= interval_) {
        const float remaining = remainder_ - interval_;
        if (remaining == remainder_) {
            remainder_ = std::fmod(remainder_, interval_);
            return;
        }
        remainder_ = remaining;
    }
}

float advanceIdleParticleTime(float remainder, float elapsed) noexcept {
    constexpr float interval = 1.0f / engineParticleRate;
    remainder += elapsed;
    if (!(remainder >= interval)) return remainder;
    if (remainder < 2.0f * interval) return remainder - interval;

    ParticleFrameClock clock(engineParticleRate);
    clock.setRemainder(remainder);
    clock.finishFixedFrame();
    return clock.remainder();
}

ParticleManager::ParticleManager(ParticleRuntime& runtime, float fps) noexcept : runtime_(runtime), clock_(fps) {}

ParticleManager::~ParticleManager() {
    runtime_.clearPresetCache();
    killAll();
}

FlameParticles& ParticleManager::spawnParticles(const char* preset, const char* texture, ParticlePosition position,
        bool oneShot, float depth, void* parent) {
    auto& system = add(runtime_.loadPreset(preset, texture, parent), position);
    system.releaseWhenEmpty = oneShot;
    system.depth = depth;
    return system;
}

FlameParticles& ParticleManager::spawnParticles(const ParticlePresetInfo& info, ParticlePosition position) {
    auto& system = add(createParticleEmitter(info), position);
    system.releaseWhenEmpty = true;
    return system;
}

FlameParticles& ParticleManager::add(std::unique_ptr<FlameParticles> emitter, ParticlePosition position) {
    auto& system = *emitter;
    try {
        systems_.push_back(std::move(emitter));
    } catch (...) {
        runtime_.release(system);
        throw;
    }
    system.fireAt(position);
    system.transpose = transpose_;
    return system;
}

void ParticleManager::setTranspose(Vec2 position) noexcept {
    transpose_ = position;
    for (auto& system : systems_) {
        if (system) system->transpose = position;
    }
}

void ParticleManager::update(float elapsed) {
    // Append-only callbacks can grow the owning vector. Compact only after the ordered walk.
    const auto compact = [&] {
        systems_.erase(std::remove(systems_.begin(), systems_.end(), nullptr), systems_.end());
    };
    bool removed = false;
    try {
        for (std::size_t i = 0; i < systems_.size(); ++i) {
            auto& system = *systems_[i];
            if (system.releaseWhenEmpty && system.drained()) {
                runtime_.release(system);
                systems_[i].reset();
                removed = true;
            } else {
                runtime_.tick(system, elapsed);
            }
        }
    } catch (...) {
        if (removed) compact();
        throw;
    }
    if (removed) compact();
}

void ParticleManager::tick(float elapsed) {
    if (paused_) return;
    const bool fixed = clock_.interval() != 0.0f;
    if (const auto step = clock_.begin(elapsed)) {
        update(*step);
        if (fixed) clock_.finishFixedFrame();
    }
}

bool ParticleManager::alive(const FlameParticles* system) const noexcept {
    return system && std::any_of(systems_.begin(), systems_.end(), [&](const auto& entry) { return entry.get() == system; });
}

std::size_t ParticleManager::numSystems() const noexcept {
    return std::count_if(systems_.begin(), systems_.end(), [](const auto& system) { return system && !system->drained(); });
}

bool ParticleManager::hasActiveSystems() const noexcept {
    return std::any_of(systems_.begin(), systems_.end(), [](const auto& system) { return system && !system->drained(); });
}

void ParticleManager::killPS(const FlameParticles* system) noexcept {
    if (!system) return;
    const auto found = std::find_if(systems_.begin(), systems_.end(), [&](const auto& entry) { return entry.get() == system; });
    if (found == systems_.end()) return;
    runtime_.release(**found);
    systems_.erase(found);
}

void ParticleManager::killAll() noexcept {
    for (auto& system : systems_) {
        runtime_.release(*system);
        system.reset();
    }
    systems_.clear();
}

}

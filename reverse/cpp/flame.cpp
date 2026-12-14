#include "flame.hpp"
#include "level_frame_numeric.hpp"
#include "particle_presets.hpp"
#include <cstring>
#include <stdexcept>

namespace btr {
namespace {
constexpr float pi = 3.1415927f;
constexpr float stopped = -2.0f;

bool differentFromSentinel(float value, float reference) noexcept {
#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
    return value != reference;
#else
    // The i386 COMISS/JNE pair takes the equality path for unordered operands.
    return value < reference || value > reference;
#endif
}

float addParticleCoordinates(float first, float second) noexcept {
#if defined(_MSC_VER) && (defined(_M_IX86) || defined(_M_X64))
    return _mm_cvtss_f32(_mm_add_ss(_mm_set_ss(first), _mm_set_ss(second)));
#elif defined(__SSE__)
    asm("addss %1, %0" : "+x"(first) : "x"(second));
    return first;
#else
    return detail::addLevelFrameValues(first, second);
#endif
}

float inversePathLength(float squared) noexcept {
    std::uint32_t bits;
    std::memcpy(&bits, &squared, sizeof(bits));
    bits = 0x5f3759df - (bits >> 1);
    float estimate;
    std::memcpy(&estimate, &bits, sizeof(estimate));
    const float halfSquared = squared * 0.4999f;
#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
    const float correction = (halfSquared * estimate) * estimate;
#else
    const float correction = halfSquared * (estimate * estimate);
#endif
    return (1.5f - correction) * estimate;
}
}

void FlameParticles::fire() noexcept {
    age = differentFromSentinel(lifetime, -1.0f) ? 0.0f : -1.0f;
}

void ParticlePool::recycle() noexcept {
    // Transfer existing nodes instead of allocating replacement nodes and dropping their references.
    freeParticles.splice(freeParticles.end(), activeParticles);
    while (!activeSprites.empty()) {
        auto* sprite = activeSprites.front();
        sprite->setVisible(false);
        sprite->setParent(nullptr);
        freeSprites.splice(freeSprites.end(), activeSprites, activeSprites.begin());
    }
}

void FlameParticles::stop(bool clear) noexcept {
    age = stopped;
    if (clear) {
        if (pool) pool->recycle();
        cleared = true;
    }
}

bool FlameParticles::drained() const noexcept {
    return !differentFromSentinel(age, stopped) && (!pool || pool->activeParticles.empty());
}

void FlameParticles::fireAt(ParticlePosition position) noexcept {
    stop(false);
    setPosition(position, false);
    fire();
}

void FlameParticles::play(int mode, const ParticlePosition* path, std::size_t count,
        ParticlePlayback& playback) noexcept {
    if (mode != 3) playback.mode = mode;
    playback.playing = count >= 2;
    if (!playback.playing) return;
    fireAt({path[0].x, path[0].y, origin.z});
    playback.frame = 0;
    playback.elapsed = 0.0f;
    const float interval = playback.duration / static_cast<float>(count);
    playback.interval = interval > 0.0f ? interval : 0.05f;
}

void FlameParticles::updatePlay(float elapsed, const ParticlePosition* path, std::size_t count,
        ParticlePlayback& playback) noexcept {
    const int lastFrame = static_cast<int>(count) - 1;
    playback.elapsed += elapsed;
    while (playback.elapsed > playback.interval) {
        playback.elapsed -= playback.interval;
        switch (playback.mode) {
            case 0:
                if (++playback.frame >= lastFrame) playback.playing = false;
                break;
            case 1:
                // On the normal path only the last frame needs wraparound.
                ++playback.frame;
                if (lastFrame <= 0 || playback.frame == lastFrame) playback.frame = 0;
                else if (static_cast<unsigned>(playback.frame) > static_cast<unsigned>(lastFrame)) {
                    playback.frame = static_cast<unsigned>(playback.frame) % static_cast<unsigned>(lastFrame);
                }
                break;
            case 2:
                if (playback.direction == 0) {
                    if (++playback.frame > lastFrame) {
                        playback.direction = 1;
                        playback.frame = lastFrame;
                    }
                } else if (playback.direction == 1 && playback.frame > 0) {
                    --playback.frame;
                } else {
                    if (playback.direction == 1) playback.frame = 0;
                    playback.direction = 0;
                }
                break;
            default:
                playback.playing = false;
        }
    }
    if (playback.playing && playback.frame < lastFrame) {
        const auto first = path[playback.frame];
        const auto second = path[playback.frame + 1];
        const float dx = second.x - first.x;
        const float dy = second.y - first.y;
        const float inverseLength = inversePathLength(dx * dx + dy * dy);
        float x = dx * inverseLength;
        float y = dy * inverseLength;
        if (differentFromSentinel(playback.interval, 0.0f)) {
            const float fraction = playback.elapsed / playback.interval;
            x *= fraction;
            y *= fraction;
        }
        setPosition({first.x + x, first.y + y, origin.z}, false);
    }
}

void FlameParticles::setPosition(ParticlePosition target, bool translateLive, ParticlePosition* live,
        std::size_t count) noexcept {
    if (translateLive) {
        if (!detail::oldArmLevelFrame || (pool ? !pool->activeParticles.empty() : count != 0)) {
            const float dy = detail::subtractLevelTimer(target.y, origin.y);
            const float dz = detail::subtractLevelTimer(target.z, origin.z);
            const auto translate = [&](ParticlePosition& particle) {
                particle.x = detail::subtractLevelTimer(addParticleCoordinates(particle.x, target.x), origin.x);
                // Each original ABI supplies the NaN payload from a different operand.
                if constexpr (detail::armLevelFrame) {
                    particle.y = addParticleCoordinates(particle.y, dy);
                    particle.z = addParticleCoordinates(particle.z, dz);
                } else {
                    particle.y = addParticleCoordinates(dy, particle.y);
                    particle.z = addParticleCoordinates(dz, particle.z);
                }
            };
            if (pool) {
                for (auto* particle : pool->activeParticles) translate(*particle);
            } else {
                for (std::size_t i = 0; i < count; ++i) translate(live[i]);
            }
        }
        previousOrigin = {
            detail::subtractLevelTimer(addParticleCoordinates(previousOrigin.x, target.x), origin.x),
            detail::subtractLevelTimer(addParticleCoordinates(target.y, previousOrigin.y), origin.y),
            detail::subtractLevelTimer(addParticleCoordinates(target.z, previousOrigin.z), origin.z)
        };
    } else {
        previousOrigin = differentFromSentinel(age, stopped) ? origin : target;
    }
    origin = target;
}

void FlameParticles::setScale(float multiplier) noexcept { scale = multiplier; }

void FlameParticles::setParent(void* nextParent) noexcept { parent = nextParent; }

FlameViewport::FlameViewport(int platform, int width, int viewportHeight, int backingWidth,
        int backingHeight, float highResScale) noexcept
    : scaleLight(platform == 1 || platform == 4),
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH < 7
      useReciprocal(!scaleLight && platform != 2),
      reciprocal(useReciprocal ? 1.0f / (highResScale + highResScale) : 0.0f),
#endif
      height(static_cast<float>(viewportHeight)), divisor{highResScale * 2, highResScale * 2} {
    if (platform == 2) {
        const float xRatio = static_cast<float>(backingWidth) / static_cast<float>(width);
        const float yRatio = static_cast<float>(backingHeight) / height;
        divisor = {xRatio + xRatio, yRatio + yRatio};
    }
}

float Flame::rotation() const noexcept { return pi - emitter->rotation; }

void Flame::setRotation(float angle) noexcept { emitter->rotation = -(angle + pi); }

bool Flame::visible() const noexcept { return differentFromSentinel(emitter->age, stopped); }

void Flame::setVisible(bool show, bool clear, int* counters) noexcept {
    if (counted != show) {
        counted = show;
        counters[counterSlot] += show ? 1 : -1;
    }
    if (show) {
        emitter->fire();
    } else {
        emitter->stop(clear);
    }
    lightVisible = show;
    if (light) light->setVisible(show);
}

void Flame::setScale(float scale) noexcept { emitter->setScale(scale); }

void Flame::setParent(void* nextParent) noexcept {
    parent = nextParent;
    emitter->setParent(nextParent);
}

void Flame::setEmissionScale(float scale) noexcept { emitter->emissionScale = scale; }

void Flame::setLightPos(Vec2 next, const FlameViewport& viewport) noexcept {
    if (viewport.scaleLight) {
        light->setScale({4.0f, 4.0f});
        light->setPosition({next.x - (light->size.x + light->size.x),
            next.y - (light->size.y + light->size.y)});
        return;
    }

    const float relativeY = next.y - viewport.height;
    Vec2 scaled;
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH < 7
    // ARMv5 rounds the reciprocal once before multiplying both axes.
    if (viewport.useReciprocal) {
        scaled = {viewport.reciprocal * next.x, viewport.reciprocal * relativeY};
    } else
#endif
    {
        scaled = {next.x / viewport.divisor.x, relativeY / viewport.divisor.y};
    }
    light->setPosition({scaled.x - light->size.x * 0.5f,
        (viewport.height - light->size.y * 0.5f) + scaled.y});
}

void Flame::setPos(Vec2 next, const FlameViewport& viewport) noexcept {
    position = next;
    emitter->setPosition({next.x, next.y, 0.0f}, false);
    if (light) setLightPos(next, viewport);
}

bool Flame::setColor(std::uint32_t rgb, const FlamePalette& palette, int preferredStyle, int* counters,
        ParticleSpawner& spawner) {
    const auto slot = palette.find(rgb);
    if (slot == FlamePalette::missing) return false;
    color = rgb & 0x00ffffff;
    if (emitter) {
        if (counted) {
            counted = false;
            --counters[counterSlot];
        }
        emitter->stop(false);
        emitter->releaseWhenEmpty = true;
    }
    counterSlot = static_cast<int>(slot);
    unsigned appearance = special ? 0 : static_cast<unsigned>(style == -1 ? preferredStyle : style);
    if (appearance > 4) appearance = 0;
    constexpr const char* textures[]{"gfx/ParticleTexture", "gfx/particle_glowdot", "gfx/particle_smoke2",
        "gfx/particle_glowdot", "gfx/particle_bubble"};
    emitter = &spawner.spawnParticles(palette.flamePreset(slot, appearance), textures[appearance],
        {position.x, position.y, 0.0f}, false, depth, parent);
    ++counters[counterSlot];
    counted = true;
    if (light) light->setColor(0xffc8f0ff);
    return true;
}

Flame createFlame(std::uint32_t color, Vec2 position, float depth, int style, void* parent, bool special,
        const FlameLighting& lighting, const FlamePalette& palette, int preferredStyle, int* counters,
        FlameConstructionEffects& effects) {
    Flame flame{nullptr, nullptr, position, 0, false, parent, color & 0xffffff, depth, style, special};
    try {
        if (levelAllowsFlameLights(lighting.darkLevel, lighting.disabled) && lighting.inLevel && lighting.rendererSupportsDark) {
            auto& light = effects.createLight("gfx/light64");
            ++light.references;
            flame.light = &light;
            light.setParent(parent);
            const auto size = light.textureSize();
            const auto textureScale = light.textureScale();
            const auto divisor = lighting.viewport.divisor;
            light.size = {
                static_cast<float>(static_cast<int>(size.x * textureScale.x)) * legacyFlameLightScale / (divisor.x * 0.5f),
                static_cast<float>(static_cast<int>(size.y * textureScale.y)) * legacyFlameLightScale / (divisor.y * 0.5f)
            };
#ifndef __EMSCRIPTEN__
            light.setDepth(depth - 10.0f);
#endif
            light.setAdditiveBlend();
            flame.setLightPos(position, lighting.viewport);
        }
        if (!flame.setColor(color, palette, preferredStyle, counters, effects)) {
            throw std::invalid_argument("Unregistered flame color");
        }
    } catch (...) {
        if (flame.light && --flame.light->references == 0) flame.light->dispose();
        throw;
    }
    return flame;
}

void Flame::dispose(int* counters) noexcept {
    if (counted) --counters[counterSlot];
    emitter->stop(false);
    emitter->releaseWhenEmpty = true;
    emitter = nullptr;
    if (light) {
        if (--light->references == 0) light->dispose();
        light = nullptr;
    }
}

}

#include "particle_simulation.hpp"
#include "particle_appearance.hpp"
#include "particle_color.hpp"
#include <cmath>
#include <cstring>

namespace btr {

void ParticleSimulationDeleter::operator()(ParticleSimulation* simulation) const noexcept {
    delete simulation;
}

void HgeRandom::seed(std::uint32_t value) noexcept {
    seed_ = value ? value : BbbRandom(42).nextInt();
}

float HgeRandom::sample(ParticleRange range) noexcept {
    seed_ = seed_ * 0x343fdu + 0x269ec3u;
    return ((range.max - range.min) * 1.5259022e-05f) * static_cast<float>(seed_ >> 16) + range.min;
}

float hgeInverseSqrt(float squared) noexcept {
    static_assert((-1 >> 1) == -1, "HGE uses an arithmetic right shift");
    std::int32_t bits;
    std::memcpy(&bits, &squared, sizeof(bits));
    const std::uint32_t estimateBits = 0x5f3759dfu - static_cast<std::uint32_t>(bits >> 1);
    float estimate;
    std::memcpy(&estimate, &estimateBits, sizeof(estimate));
    if constexpr (detail::armLevelFrame)
        return (1.5f - ((squared * 0.4999f) * estimate) * estimate) * estimate;
    return (1.5f - (squared * 0.4999f) * (estimate * estimate)) * estimate;
}

float hgeAngle(Vec2 vector, const Vec2* other) noexcept {
    if (!other) return std::atan2(vector.y, vector.x);
    const float inv = hgeInverseSqrt(vector.y * vector.y + vector.x * vector.x);
    const float otherInv = hgeInverseSqrt(other->y * other->y + other->x * other->x);
    const float dot = vector.y * other->y + vector.x * other->x;
    return std::acos((otherInv * inv) * dot);
}

Vec2& hgeRotate(Vec2& vector, float angle) noexcept {
    const float cosine = std::cos(angle);
    const float sine = std::sin(angle);
    vector = {cosine * vector.x - sine * vector.y, vector.y * cosine + vector.x * sine};
    return vector;
}

bool ParticleBounds::contains(Vec2 point) const noexcept {
    return min.x <= point.x && point.x < max.x && min.y <= point.y && point.y < max.y;
}

bool ParticleBounds::intersects(const ParticleBounds& other) const noexcept {
    return std::abs((max.x + min.x) - (other.min.x + other.max.x)) < (max.x + other.max.x) - (min.x + other.min.x) &&
        std::abs((max.y + min.y) - (other.min.y + other.max.y)) < (max.y + other.max.y) - (min.y + other.min.y);
}

namespace {

constexpr float unitScale = 0x1p-32f;
constexpr float halfPi = 1.5707964f;

float randomWord(FastRandom& random) noexcept {
    return static_cast<float>(random.next());
}

float sample(ParticleRange range, FastRandom& random) noexcept {
    return ((range.max - range.min) * unitScale) * randomWord(random) + range.min;
}

void placeParticle(const ParticleMotion& particle, ParticleRenderSprite& sprite, float emitterScale, bool newborn) {
    const float scale = particle.size * emitterScale;
    const auto size = sprite.size();
    sprite.setPosition(newborn ? Vec2{particle.x - (scale * size.x) * 0.5f, particle.y - (size.y * scale) * 0.5f}
        : Vec2{particle.x - (size.x * 0.5f) * scale, particle.y - (size.y * 0.5f) * scale});
    sprite.setAngle(particle.spin);
    sprite.setColor(detail::packParticleColor(particle.color, newborn));
    sprite.setScale(scale);
}

} // namespace

void detail::advanceParticleMotion(ParticleMotion& p, ParticlePosition origin, float emitterScale, float elapsed) noexcept {
    const float x = p.x - origin.x;
    const float y = p.y - origin.y;
    const float z = p.z - origin.z;
    const float inv = hgeInverseSqrt((y * y + z * z) + x * x);
    const float unitX = x * inv;
    const float unitY = y * inv;
    p.velocity.x = (unitX * p.radial - unitY * p.tangential) * elapsed + p.velocity.x;
    p.velocity.y = ((unitX * p.tangential + unitY * p.radial) * elapsed + p.velocity.y) - elapsed * p.gravity;
    p.x += p.velocity.x * emitterScale;
    p.y += p.velocity.y * emitterScale;
    p.spin += elapsed * p.spinRate;
    p.size += elapsed * p.sizeRate;
    for (unsigned channel = 0; channel < p.color.size(); ++channel) p.color[channel] += elapsed * p.colorRate[channel];
}

namespace {

void initializeParticle(ParticleMotion& p, const ParticleTuning& tuning, const FlameParticles& emitter,
        FastRandom& random) {
    p.age = 0.0f;
    p.lifetime = sample(tuning.life, random);
    const float interpolation = randomWord(random) * unitScale;
    const auto& previous = emitter.previousOrigin;
    const auto& origin = emitter.origin;
    const auto jitter = [&] { return (randomWord(random) * 0x1p-30f - 2.0f) * emitter.scale; };
    p.x = (origin.x - previous.x) * interpolation + previous.x + jitter();
    p.y = (origin.y - previous.y) * interpolation + previous.y + jitter();
    p.z = jitter() + ((origin.z - previous.z) * interpolation + previous.z);
    float angle = (emitter.rotation - tuning.spread * 0.5f) +
        ((tuning.spread * unitScale) * randomWord(random) - halfPi);
    if (tuning.relative) {
        angle = angle + halfPi + hgeAngle({previous.x - origin.x, previous.y - origin.y});
    }
    const float cosine = std::cos(angle);
    const float sine = std::sin(angle);
    const float speed = sample(tuning.speed, random);
    p.velocity = {cosine * speed, -(sine * speed)};
    p.gravity = sample(tuning.gravity, random);
    p.radial = sample(tuning.radial, random);
    p.tangential = sample(tuning.tangential, random);
    detail::initializeParticleAppearance(p, tuning, random);
}

}

void ParticleBounds::encapsulate(Vec2 point) noexcept {
    if (empty) {
        min = max = point;
        empty = false;
        return;
    }
    if (!(point.x >= min.x)) min.x = point.x;
    if (point.x > max.x) max.x = point.x;
    if (!(point.y >= min.y)) min.y = point.y;
    if (point.y > max.y) max.y = point.y;
}

ParticleSimulation::~ParticleSimulation() {
    for (auto* sprite : pool.freeSprites) delete sprite;
    for (auto* sprite : pool.activeSprites) delete sprite;
}

void ParticleSimulation::tick(FlameParticles& emitter, float elapsed, float globalEmissionRate, FastRandom& random,
        const char* texture, ParticleSpriteFactory& sprites) {
    emitter.pool = &pool;
    if (emitter.age >= 0.0f) {
        emitter.age += elapsed;
        if (emitter.age >= emitter.lifetime) emitter.age = -2.0f;
    }
    if (playback.playing) emitter.updatePlay(elapsed, path.data(), path.size(), playback);
    if (trackBounds) bounds.empty = true;
    auto sprite = pool.activeSprites.begin();
    auto particle = pool.activeParticles.begin();
    while (particle != pool.activeParticles.end()) {
        auto& p = *static_cast<ParticleMotion*>(*particle);
        auto& visual = *static_cast<ParticleRenderSprite*>(*sprite);
        p.age += elapsed;
        if (p.age >= emitter.emissionScale * p.lifetime) {
            visual.setVisible(false);
            visual.setParent(nullptr);
            pool.freeParticles.splice(pool.freeParticles.end(), pool.activeParticles, particle++);
            pool.freeSprites.splice(pool.freeSprites.end(), pool.activeSprites, sprite++);
            continue;
        }
        detail::advanceParticleMotion(p, emitter.origin, emitter.scale, elapsed);
        if (trackBounds) bounds.encapsulate({p.x, p.y});
        placeParticle(p, visual, emitter.scale, false);
        ++particle;
        ++sprite;
    }

    if (emitter.age < -2.0f || emitter.age > -2.0f) {
        const float orderedCount = (static_cast<float>(tuning.emissionsPerSecond) * globalEmissionRate) * elapsed
            + emissionResidue;
        if (orderedCount >= 0.0f && orderedCount < 0x1p32f) {
            const auto count = static_cast<std::uint32_t>(orderedCount);
            emissionResidue = orderedCount - static_cast<float>(count);
            for (std::uint32_t i = 0; i < count; ++i) {
                if (pool.freeParticles.empty()) pool.freeParticles.push_back(&particles_.emplace_back());
                auto& p = *static_cast<ParticleMotion*>(pool.freeParticles.front());
                initializeParticle(p, tuning, emitter, random);
                const bool reuse = !pool.freeSprites.empty();
                if (!reuse) {
                    auto sprite = sprites.makeParticleSprite(texture, emitter);
                    pool.freeSprites.push_back(sprite.get());
                    sprite.release();
                }
                auto& visual = *static_cast<ParticleRenderSprite*>(pool.freeSprites.front());
                pool.activeParticles.splice(pool.activeParticles.end(), pool.freeParticles, pool.freeParticles.begin());
                pool.activeSprites.splice(pool.activeSprites.end(), pool.freeSprites, pool.freeSprites.begin());
                if (trackBounds) bounds.encapsulate({p.x, p.y});
                if (reuse) visual.setVisible(true);
                placeParticle(p, visual, emitter.scale, true);
                visual.attach(emitter);
                if (blend) visual.setBlend(1);
            }
        }
    }
    if (trackBounds) emitter.cleared = bounds.empty;
    emitter.previousOrigin = emitter.origin;
}

}

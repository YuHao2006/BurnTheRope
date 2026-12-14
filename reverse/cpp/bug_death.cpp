#include "bug_death.hpp"
#include <cmath>
#include <memory>

namespace btr {
namespace {

FlameParticles& spawnAtSprite(BugDeathSprite& sprite, const char* preset, const char* texture,
        void* parent, ParticleSpawner& spawner) {
    const auto position = sprite.position();
    const auto size = sprite.size();
    return spawner.spawnParticles(preset, texture,
        {size.x * 0.5f + position.x, size.y * 0.5f + position.y, 0}, true, 1001.0f, parent);
}

void alignParticles(FlameParticles& emitter, const BugDeathSprite& sprite, const LevelScale& scale) {
    emitter.setScale(scale.scale(1.0f));
    emitter.rotation = -(sprite.rotation() + 3.1415927f);
}

auto temporaryFlame(std::uint32_t color, Vec2 position, const BugDeathParameters& parameters,
        TemporaryFlameEffects& effects, bool needed = true) {
    const auto retire = [&effects, counters = parameters.flameCounters](Flame* flame) noexcept {
        flame->dispose(counters);
        effects.freeTemporaryFlame(flame);
    };
    return std::unique_ptr<Flame, decltype(retire)>(
        needed ? effects.createTemporaryFlame(color, position, 1001.0f, -1, parameters.parent, false) : nullptr,
        retire);
}

constexpr float blastRadiusSquared = 64.0f * 64.0f;

float squaredDistance(Vec2 first, Vec2 second) noexcept {
    const float x = first.x - second.x;
    const float y = first.y - second.y;
    return y * y + x * x;
}

struct BlastCut {
    std::size_t rope;
    float splitFraction;
    float firstEndProgress;
};

void blastRope(std::size_t id, Vec2 center, std::uint32_t color, std::vector<BlastCut>& cuts,
        ExplodabugDeathEffects& effects) {
    const auto& rope = effects.rope(id).rope;
    const Vec2 delta{rope.second.x - rope.first.x, rope.second.y - rope.first.y};
    const Vec2 first{delta.x * rope.firstBurned + rope.first.x, rope.firstBurned * delta.y + rope.first.y};
    const Vec2 second{rope.second.x - delta.x * rope.secondBurned, rope.second.y - rope.secondBurned * delta.y};
    const float firstDistance = squaredDistance(center, first);
    const float secondDistance = squaredDistance(center, second);
    if (!(firstDistance >= blastRadiusSquared || secondDistance >= blastRadiusSquared)) {
        effects.destroyRope(id);
        return;
    }

    const Vec2 span{second.x - first.x, second.y - first.y};
    const Vec2 offset{first.x - center.x, first.y - center.y};
    const float a = span.y * span.y + span.x * span.x;
    const float projection = span.y * offset.y + span.x * offset.x;
    const float b = projection + projection;
    const float c = (offset.x * offset.x - blastRadiusSquared) + offset.y * offset.y;
    const float discriminant = b * b - (c * a) * 4.0f;
    if (discriminant < 0.0f) return;
    const float root = std::sqrt(discriminant);
    const float denominator = a + a;
    const float upper = (root - b) / denominator;
    const float lower = -(root + b) / denominator;
    const bool upperInside = upper >= 0.0f && upper <= 1.0f;
    const bool lowerInside = lower >= 0.0f && lower <= 1.0f;
    const bool reverse = secondDistance < firstDistance;
    const float upperProgress = reverse ? 1.0f - upper : upper;
    const float lowerProgress = reverse ? 1.0f - lower : lower;
    if (upperInside && lowerInside) cuts.push_back({id, upperProgress, lowerProgress});
    else if (upperInside) effects.lightRope(id, RopeEnd::first, upperProgress, color, true);
    else if (lowerInside) effects.lightRope(id, RopeEnd::second, lowerProgress, color, true);
}

}

void destroyAnt(Bug& bug, BugDeathSprite& sprite, std::uint32_t color, Flame* source,
        const BugDeathParameters& parameters, BugDeathEffects& effects) {
    if (bug.destroyed) return;
    bug.destroy(sprite);
    if (source) source->setColor(color, parameters.palette, parameters.preferredFlameStyle, parameters.flameCounters, effects);
    constexpr const char* sounds[]{"audio/sfx/ant_death1.wav", "audio/sfx/ant_death2.wav", "audio/sfx/ant_death3.wav"};
    effects.playSound(sounds[parameters.random.next() % 3]);
    const auto slot = parameters.palette.find(color);
    if (slot == FlamePalette::missing) return;
    auto& emitter = spawnAtSprite(sprite, parameters.palette.explosionPreset(slot), "gfx/ParticleTexture",
        parameters.parent, effects);
    emitter.setParent(parameters.parent);
    alignParticles(emitter, sprite, parameters.scale);
}

void destroyBeetle(Bug& bug, BugDeathSprite& sprite, std::uint32_t color, Flame* source, float mapRotation,
        BeetleFall& fall, const BugDeathParameters& parameters, BugDeathEffects& effects) {
    if (bug.destroyed) return;
    bug.segment = noNeighbor;
    bug.destroyed = true;
    const auto slot = parameters.palette.find(color);
    if (slot != FlamePalette::missing) {
        auto& emitter = spawnAtSprite(sprite, parameters.palette.explosionPreset(slot), "gfx/ParticleTexture",
            parameters.parent, effects);
        alignParticles(emitter, sprite, parameters.scale);
    }
    if (source && ((source->color ^ color) & 0x00ffffff) == 0) {
        fall.matchedColor = true;
        constexpr const char* sounds[]{"audio/sfx/beetle_death1.wav", "audio/sfx/beetle_death2.wav", "audio/sfx/beetle_death3.wav"};
        effects.playSound(sounds[parameters.random.next() % 3]);
    } else {
        const float cosine = std::cos(mapRotation);
        const float sine = std::sin(mapRotation);
        const float sideways = static_cast<float>(parameters.random.next()) * 0x1p-25f - 64.0f;
        fall.velocity = {cosine * sideways - sine * -256.0f, sideways * sine + cosine * -256.0f};
        fall.acceleration = {-(sine * 1024.0f), cosine * 1024.0f};
        effects.playSound("audio/sfx/beetle_fall.wav");
    }
}

void destroyWaterbug(Bug& bug, BugDeathSprite& sprite, RopeIgnition& rope, Flame* source,
        const BugDeathParameters& parameters, BugDeathEffects& effects) {
    if (bug.destroyed) return;
    bug.destroyed = true;
    sprite.playAnimation(2);
    effects.playSound("audio/sfx/waterbug_death.wav");
    auto& emitter = spawnAtSprite(sprite, "particles/water_splash.psi", "gfx/particle_spots", parameters.parent, effects);
    alignParticles(emitter, sprite, parameters.scale);
    if (!source) return;
    const int end = source == rope.flames[0] ? 0 : (source == rope.flames[1] ? 1 : -1);
    if (end >= 0) {
        auto& tip = rope.tips[end];
        tip.decay = 1.0f;
        tip.state = RopeTipState::extinguished;
        tip.previousAngle = -256.0f;
    }
    source->setVisible(false, false, parameters.flameCounters);
}

void destroyLightningBug(Bug& bug, BugDeathSprite& sprite, Flame* source, LightningSparkState*& spark,
        Bug* const* bugs, std::size_t bugCount, const BugDeathParameters& parameters, LightningDeathEffects& effects) {
    if (bug.destroyed) return;
    bug.destroyed = true;
    sprite.playAnimation(2);
    constexpr std::uint32_t white = 0x00ffffff;
    const auto color = source ? source->color & white : white;
    const auto temporary = temporaryFlame(color, source ? source->position : bug.position, parameters, effects);
    effects.playSound("audio/sfx/lightningbug_death1.wav");
    auto& emitter = spawnAtSprite(sprite, "particles/lightningbug.psi", "gfx/particle_elec", parameters.parent, effects);
    emitter.rotation = -(sprite.rotation() + 3.1415927f);

    for (std::size_t i = 0; i < bugCount; ++i) {
        auto& target = *bugs[i];
        if (&target == &bug || target.destroyed || target.type != 5) continue;
        spark = effects.createSpark(bug.position, target.position, 0.5f, parameters.parent);
        const auto targetRope = target.segment;
        const auto ropeColor = effects.rope(targetRope).color & white;
        if (ropeColor == white || ropeColor == color) {
            const float fraction = target.direction == 1 ? 1.0f - target.progress : target.progress;
            effects.splitRope(targetRope, fraction, true, color);
            effects.hideRope(targetRope);
            effects.queueRopeRemoval(targetRope);
        }
        effects.kill(target, temporary.get());
        break;
    }
}

void destroySpider(Bug& bug, BugDeathSprite& sprite, Flame* source, SpiderWebContext& level,
        const BugDeathParameters& parameters, SpiderDeathEffects& effects) {
    if (bug.destroyed) return;
    bug.destroy(sprite);
    constexpr std::uint32_t white = 0x00ffffff;
    const auto color = source ? source->color & white : white;
    const auto temporary = temporaryFlame(color, source ? source->position : Vec2{}, parameters, effects, source != nullptr);
    const auto ownRope = bug.segment;
    const auto& rope = effects.rope(ownRope).rope;
    const float dx = rope.first.x - rope.second.x;
    const float dy = rope.first.y - rope.second.y;
    constexpr const char* sounds[]{"audio/sfx/spider_death1.wav", "audio/sfx/spider_death2.wav",
        "audio/sfx/spider_death3.wav"};
    effects.playSound(sounds[parameters.random.next() % 3]);
    auto& emitter = spawnAtSprite(sprite, "particles/white_explosion.psi", "gfx/ParticleTexture",
        parameters.parent, effects);
    emitter.rotation = -(sprite.rotation() + 3.1415927f);
    const auto point = bug.position;
    Vec2 left{0.0f, point.y};
    Vec2 right{320.0f, point.y};
    if (std::abs(dx) >= 1.0e-5f) {
        if (std::abs(dy) >= 1.0e-5f) {
            const float slope = (-1.0f / dy) * dx;
            left.y = point.y - slope * point.x;
            right.y = (320.0f - point.x) * slope + point.y;
        } else {
            left = {point.x, 0.0f};
            right = {point.x, 480.0f};
        }
    }
    const auto first = shootWeb(ownRope, left, point, RopeEnd::first, level);
    const auto second = shootWeb(ownRope, point, right, RopeEnd::second, level);
    if (first == noNeighbor && second == noNeighbor) return;
    const auto children = effects.splitForWeb(bug.segment, bug.direction == 1 ? 1.0f - bug.progress : bug.progress,
        true, color);
    if (first != noNeighbor) {
        level.graph[children[0]][1].push_back(first);
        if (temporary) effects.recolorRopeEnd(children[0], RopeEnd::second, color);
        level.graph[first][1].push_back(children[0]);
    }
    if (second != noNeighbor) {
        level.graph[children[0]][1].push_back(second);
        level.graph[second][0].push_back(children[0]);
    }
    if (first != noNeighbor) {
        level.graph[children[1]][0].push_back(first);
        if (temporary) effects.recolorRopeEnd(children[1], RopeEnd::first, color);
        level.graph[first][1].push_back(children[1]);
        if (temporary) effects.lightWeb(first, RopeEnd::second, color);
    }
    if (second != noNeighbor) {
        level.graph[children[1]][0].push_back(second);
        level.graph[second][0].push_back(children[1]);
        if (temporary) effects.lightWeb(second, RopeEnd::first, color);
    }
    effects.hideRope(ownRope);
    effects.queueRopeRemoval(ownRope);
}

void destroyExplodabug(Bug& bug, BugDeathSprite& sprite, Flame* source, const std::vector<std::size_t>& active,
        Bug* const* bugs, std::size_t bugCount, const BugDeathParameters& parameters, ExplodabugDeathEffects& effects) {
    if (bug.destroyed) return;
    bug.destroy(sprite);
    constexpr std::uint32_t white = 0x00ffffff;
    const auto primary = temporaryFlame(source ? source->color & white : white,
        source ? source->position : bug.position, parameters, effects);
    effects.playSound("audio/sfx/explodabug_death1.wav");
    alignParticles(spawnAtSprite(sprite, "particles/firefly_splat.psi", "gfx/particle_spots", parameters.parent, effects),
        sprite, parameters.scale);
    alignParticles(spawnAtSprite(sprite, "particles/firefly_ring.psi", "gfx/particle_firefly", parameters.parent, effects),
        sprite, parameters.scale);

    for (std::size_t i = 0; i < bugCount; ++i) {
        auto& target = *bugs[i];
        if (&target == &bug || target.destroyed || !(squaredDistance(bug.position, target.position) < blastRadiusSquared)) {
            continue;
        }
        const auto flame = temporaryFlame(primary->color, primary->position, parameters, effects);
        effects.kill(target, flame.get());
    }

    // The level can grow during a chained bug death. Delay the queued cuts until the scan has ended.
    std::vector<BlastCut> cuts;
    for (std::size_t i = 0; i < active.size(); ++i) {
        const auto id = active[i];
        if (effects.ropeVisible(id)) blastRope(id, bug.position, primary->color, cuts, effects);
    }
    for (const auto& cut : cuts) {
        const auto children = effects.splitAtBlast(cut.rope, cut.splitFraction);
        effects.lightRope(children[1], RopeEnd::first, cut.firstEndProgress, primary->color, true);
        effects.lightRope(children[0], RopeEnd::second, 0.0f, primary->color, true);
        effects.hideRope(cut.rope);
        effects.queueRopeRemoval(cut.rope);
    }
}

}

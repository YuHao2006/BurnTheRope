#include "rope_ignition.hpp"
#include "bug.hpp"
#include "level_frame_numeric.hpp"

namespace btr {
namespace {
constexpr RopeEnd ends[] = {RopeEnd::first, RopeEnd::second};
constexpr std::uint32_t webRow = 9;

CharSpriteLayout ropeSpriteLayout(Vec2 center, float remaining, float textureStart, std::uint32_t atlasRow,
        CharSpriteMetrics sprite, const LevelScale& scale) noexcept {
    const float width = remaining + 4.0f;
    const float textureWidth = static_cast<float>(static_cast<int>(sprite.textureWidth * sprite.textureScaleX));
    const float textureHeight = static_cast<float>(static_cast<int>(sprite.textureHeight * sprite.textureScaleY));
    const float left = scale.u(textureStart) / textureWidth;
    return {
        {scale.posx(center.x), scale.posy(center.y) - sprite.height * 0.5f},
        scale.sizex(width),
        left, scale.v(static_cast<float>(atlasRow * 12u + 2u)) / textureHeight,
        scale.u(width) / textureWidth + left,
        scale.v(static_cast<float>(atlasRow * 12u + 10u)) / textureHeight
    };
}

Vec2 scalePosition(Vec2 position, const LevelScale& scale) noexcept {
    return {scale.posx(position.x), scale.posy(position.y)};
}

void retireFlame(Flame*& flame, int* counters, RopeIgnitionEffects& effects) {
    if (flame) {
        flame->dispose(counters);
        effects.freeFlame(flame);
        flame = nullptr;
    }
}

CharSpriteLayout forcedCharLayout(const RopeSegment& rope, float length, std::uint32_t atlasRow,
        CharSpriteMetrics sprite, const LevelScale& scale) noexcept {
    const float dx = rope.second.x - rope.first.x;
    const float dy = rope.second.y - rope.first.y;
    const float first = rope.firstBurned;
    const float second = rope.secondBurned;
    const float remaining = (1.0f - (first + second)) * length;
    const float centerX = ((rope.first.x + rope.second.x) + (-4.0f + dx * first)
        - (dx * second + remaining)) * 0.5f;
    const float centerY = ((rope.first.y + rope.second.y) + (first - second) * dy) * 0.5f;
    return ropeSpriteLayout({centerX, centerY}, remaining, second * length, atlasRow, sprite, scale);
}

bool canGrowWeb(float progress, const IgnitionTip& tip) noexcept {
    if (tip.state != RopeTipState::idle) return false;
    // x86's COMISS/JAE also enters the growth path for unordered progress.
    if constexpr (detail::armLevelFrame) return progress > 0.0f;
    else return !(progress <= 0.0f);
}

template<unsigned shift>
std::uint32_t mixShift(std::uint32_t value) noexcept {
    const auto sign = 0u - (value >> 31);
    return ((value >> shift) | (sign << (32 - shift))) ^ (value << (32 - shift));
}
}

std::uint32_t RopeIgnition::flameColor(RopeEnd end) const noexcept {
    const auto index = static_cast<unsigned>(end);
    return index < 2 && flames[index] ? flames[index]->color & 0x00ffffff : 0x00ffffff;
}

void RopeIgnition::setFlameColor(RopeEnd end, std::uint32_t color, const FlamePalette& palette, int preferredStyle,
        int* counters, ParticleSpawner& spawner) {
    const auto index = static_cast<unsigned>(end);
    if (index < 2 && flames[index]) flames[index]->setColor(color, palette, preferredStyle, counters, spawner);
}

IgnitionKind lightRopeEnd(RopeIgnition& segment, RopeEnd end, float progress, float decay, std::uint32_t flameColor,
        bool force, float mapRotation, const LevelScale& scale, int* counters, RopeIgnitionEffects& effects) {
    const auto ropeColor = segment.color & 0x00ffffff;
    flameColor &= 0x00ffffff;
    const bool matching = ropeColor == 0x00ffffff || ropeColor == flameColor;
    if (!force && !matching) return IgnitionKind::rejected;

    effects.hideCap(end);
    effects.hideWeb(end);
    const unsigned index = static_cast<unsigned>(end);
    auto& rope = segment.rope;
    auto& tip = segment.tips[index];
    auto& flame = segment.flames[index];
    const Vec2 delta{rope.second.x - rope.first.x, rope.second.y - rope.first.y};
    const bool first = end == RopeEnd::first;
    float& burned = first ? rope.firstBurned : rope.secondBurned;
    const Vec2 position = first
        ? Vec2{rope.first.x + delta.x * burned, rope.first.y + delta.y * burned}
        : Vec2{rope.second.x - delta.x * burned, rope.second.y - delta.y * burned};
    burned = progress;
    tip.decay = decay;
    retireFlame(flame, counters, effects);
    if (!matching) {
        effects.applyCharLayout(forcedCharLayout(rope, segment.length, segment.atlasRow, effects.charMetrics(), scale));
        tip.decay = 1.0f;
        tip.state = RopeTipState::extinguished;
        effects.createCharEnd(end);
        return IgnitionKind::charred;
    }
    flame = effects.spawnFlame(flameColor, scalePosition(position, scale), 1001.0f,
        -1, segment.parent, false);
    flame->color = flameColor;
    flame->setScale(scale.scale(1.0f));
    flame->setRotation(mapRotation);
    flame->setParent(segment.parent);
    tip.previousAngle = -256.0f;
    const bool visible = decay < 1.0f;
    tip.state = visible ? RopeTipState::burning : RopeTipState::extinguished;
    flame->setVisible(visible, false, counters);
    return IgnitionKind::flame;
}

void resizeRope(RopeIgnition& segment, const LevelScale& scale, const FlameViewport& viewport,
        RopeIgnitionEffects& effects) {
    const auto& rope = segment.rope;
    const Vec2 delta{rope.second.x - rope.first.x, rope.second.y - rope.first.y};
    const Vec2 first{rope.first.x + delta.x * rope.firstBurned, rope.first.y + delta.y * rope.firstBurned};
    const Vec2 second{rope.second.x - delta.x * rope.secondBurned, rope.second.y - delta.y * rope.secondBurned};
    const float remaining = (1.0f - (rope.firstBurned + rope.secondBurned)) * segment.length;
    const Vec2 center{((-4.0f - remaining) + (second.x + first.x)) * 0.5f, (second.y + first.y) * 0.5f};
    effects.applyCharLayout(ropeSpriteLayout(center, remaining, rope.secondBurned * segment.length,
        segment.atlasRow, effects.charMetrics(), scale));
    if (segment.flames[0]) segment.flames[0]->setPos(scalePosition(first, scale), viewport);
    if (segment.flames[1]) segment.flames[1]->setPos(scalePosition(second, scale), viewport);
}

void destroyRope(RopeIgnition& segment, int* counters, RopeIgnitionEffects& effects) {
    float* const progress[] = {&segment.rope.firstBurned, &segment.rope.secondBurned};
    for (unsigned index = 0; index < 2; ++index) {
        auto& tip = segment.tips[index];
        tip.decay = 1.0f;
        tip.state = RopeTipState::extinguished;
        *progress[index] = 0.5f;
        tip.previousAngle = -256.0f;
        retireFlame(segment.flames[index], counters, effects);
    }
    effects.setRopeVisible(false);
    for (auto end : ends) effects.hideCap(end);
    for (auto end : ends) effects.hideWeb(end);
}

std::uint32_t FastRandom::next() noexcept {
    fourth += ~first;
    third += mixShift<24>(fourth);
    second += mixShift<16>(third);
    first += mixShift<8>(second);
    return first;
}

std::optional<RopeEnd> growRopeWeb(RopeIgnition& segment, float elapsed, RopeTickEffects& effects) {
    if (segment.atlasRow != webRow) return std::nullopt;
    auto end = RopeEnd::first;
    auto* progress = &segment.rope.firstBurned;
    if (!canGrowWeb(*progress, segment.tips[0])) {
        end = RopeEnd::second;
        progress = &segment.rope.secondBurned;
        if (!canGrowWeb(*progress, segment.tips[1])) return std::nullopt;
    }
    effects.setRopeVisible(true);
    const float advance = detail::divideLevelFrameValues(
        detail::multiplyLevelFrameValues(elapsed, 256.0f), segment.length);
    *progress = detail::subtractLevelTimer(*progress, advance);
    if (*progress < 0.0f) {
        *progress = 0.0f;
        effects.createWebEnd(end);
    }
    return end;
}

void tickRope(RopeIgnition& segment, const RopeTickParameters& parameters, RopeTickEffects& effects) {
    if (parameters.animateCharEnds) {
        for (auto end : ends) effects.animateCharEnd(end, parameters.elapsed);
    }
    auto& rope = segment.rope;
    bool changed[2]{};
    if (const auto grown = growRopeWeb(segment, parameters.elapsed, effects))
        changed[static_cast<unsigned>(*grown)] = true;
    float* const progress[] = {&rope.firstBurned, &rope.secondBurned};
    for (unsigned index = 0; index < 2; ++index) {
        auto& tip = segment.tips[index];
        if (tip.state != RopeTipState::burning) continue;
        Flame& flame = *segment.flames[index];
        flame.setRotation(parameters.rotation);
        RopeSegmentTip numeric{tip.decay, tip.previousAngle, {}};
        const auto update = numeric.advance(*progress[index], ends[index], segment.angle, parameters.rotation,
            parameters.elapsed, parameters.speed, segment.length, parameters.decayEnabled);
        tip.rate = update.rate;
        tip.decay = numeric.decay;
        tip.previousAngle = numeric.previousAngle;
        if (update.advanced) {
            changed[index] = true;
            flame.setEmissionScale(update.emissionScale);
        }
    }
    if (changed[0] || changed[1]) {
        unsigned ignitions = 0;
        if (rope.firstBurned >= 1.0f || rope.secondBurned >= 1.0f) {
            const unsigned selected = rope.firstBurned >= 1.0f ? 0 : 1;
            if (parameters.consumeBugs) {
                for (std::size_t i = 0; i < parameters.bugCount; ++i) {
                    auto& bug = *parameters.bugs[i];
                    if (!bug.destroyed && bug.segment == parameters.segmentId) effects.kill(bug, segment.flames[selected]);
                }
            }
            ignitions = effects.lightNeighbors(ends[1 - selected], segment.flames[selected]);
        }
        const float combined = detail::addLevelFrameValues(rope.secondBurned, rope.firstBurned);
        if (combined >= 1.0f) {
            destroyRope(segment, parameters.counters, effects);
            if (!ignitions) effects.flameOut(parameters.random.next() % 3);
        } else {
            resizeRope(segment, parameters.scale, parameters.viewport, effects);
        }
    }
    for (unsigned index = 0; index < 2; ++index) {
        auto& tip = segment.tips[index];
        auto* flame = segment.flames[index];
        if (changed[index] || !flame || !flame->visible() || tip.state == RopeTipState::extinguished) continue;
        // The x86 loop only skips extinguishing when COMISS reports 1 > decay.
        const bool expired = detail::armLevelFrame ? tip.decay >= 1.0f : !(tip.decay < 1.0f);
        if (expired) {
            flame->setVisible(false, false, parameters.counters);
            tip.state = RopeTipState::extinguished;
            tip.previousAngle = -256.0f;
            if (segment.atlasRow != webRow) effects.createCharEnd(ends[index]);
            effects.flameOut(parameters.random.next() % 3);
        }
    }
}

}

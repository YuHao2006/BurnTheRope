"""Compare the original ARM frame timers and rotation with compiled C++."""

import os
from pathlib import Path
import random
import math
import struct
import subprocess
import sys
from tempfile import TemporaryDirectory

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3,
    UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_R6, UC_ARM_REG_R7, UC_ARM_REG_R8, UC_ARM_REG_R9, UC_ARM_REG_R10,
    UC_ARM_REG_R11, UC_ARM_REG_R12, UC_ARM_REG_S0, UC_ARM_REG_S16, UC_ARM_REG_S17, UC_ARM_REG_S19, UC_ARM_REG_S21,
    UC_ARM_REG_SP,
)

from verify_native_abis import BASE, DATA, RETURN, NativeLibrary, float_bits
from verify_system_exception_arm import OriginalArm


ROOT = Path(__file__).resolve().parent.parent
CONTEXT = DATA + 0x500
LEVEL = DATA + 0x900
STACK = DATA + 0x1c00
TIMERS = (0x154, 0x110, 0x114)
SAMPLES = (
    0, 0x80000000, 0x3f000000, 0x3f800000, 0x40000000, 0xbf800000, 0xc0560000,
    0x7f800000, 0xff800000, 0x7fc12345, 0xffc12345, 0x7f812345, 1, 0x80000001, 0x00800000,
    0x807fffff, 0x007fffff,
)
LIMIT = 0x41200000

SLICES = {
    'armeabi': (
        (0x15b07c, {0x15b0ac: 0}),
        (0x15b0b4, {0x15b6d8: 0, 0x15b2b0: 1}),
        (0x15bfc6, {0x15b02c: 0, 0x15c010: 1, 0x15c3f4: 2}),
        (0x158100, {0x158110: 0, 0x1581b0: 1}),
    ),
    'armeabi-v7a': (
        (0x159646, {0x15966e: 0}),
        (0x159678, {0x159c66: 0, 0x159710: 1}),
        (0x15aabc, {0x159606: 0, 0x15ab04: 1, 0x15ae72: 2}),
        (0x1565fe, {0x15660c: 0, 0x1566a0: 1}),
    ),
}

# The frame reads two position-independent slots and publishes rotation to Game before querying the display.
ROTATION_SLICES = {
    'armeabi': (0x15af14, (0x15affc, 0x15b2fa), (0x11ab10, 0x146b8c), UC_ARM_REG_R8,
                0x15aed8, 0x15ae1c, 0x15b21c, (0x15b220, 0x15b648, 0x15c160)),
    'armeabi-v7a': (0x15952e, (0x1595d8, 0x1598a0), (0x118570, 0x145118), UC_ARM_REG_R11,
                    0x159850, 0x1594d8, 0x159860, (0x159858, 0x159920, 0x15ad80)),
}

DRAG_ENTRIES = {
    'armeabi': (0x156a10, 0x156a54, 0x1568e8, 0x233ca4, 0x233be8, 0x146b8c),
    'armeabi-v7a': (0x1550e8, 0x155128, 0x154fec, 0x22ac9c, 0x22abe4, 0x145118),
}

# Enter the tint and fade phases and stop before the tilt tutorial or the next frame phase.
TINT_SLICES = {
    'armeabi': ((0x15c08c, (0x15b074, 0x15c1f0)), (0x15b0b4, (0x15b6d8,))),
    'armeabi-v7a': ((0x15ab60, (0x159640, 0x159646, 0x15ab9c)), (0x159678, (0x159c66,))),
}

HUD_NUMBER_SLICES = {
    'armeabi': (0x1ef148, ((0x15bda0, 0x15bdc0), (0x15b9c0, 0x15c2b6)), 0x15b9f6),
    'armeabi-v7a': (0x644e0, ((0x15a84c, 0x15a880), (0x159f3c, 0x15adb0)), 0x159f78),
}

HUD_ANGLE_SLICES = {
    'armeabi': (0x15b9f6, 0x15ba06, (0x11ab10, 0x146b8c, 0xabe70), 0x28),
    'armeabi-v7a': (0x159f78, 0x159f8e, (0x118570, 0x145118, 0xaf074), 0x20),
}

HUD_MEDAL_SLICES = {
    'armeabi': ((0x15b39a, 0x15b414), (0x15b47a, 0x15b4f4), (0x15c0c8, 0x15b58a)),
    'armeabi-v7a': ((0x15995a, 0x1599c6), (0x159a22, 0x159a8e), (0x15abea, 0x159b14)),
}

HUD_MASK_SLICES = {
    'armeabi': ((0x15b414, 0x15b4f4, 0x15b58a), 0x15c024, 0xcf10c),
    'armeabi-v7a': ((0x1599c6, 0x159a8e, 0x159b14), 0x15ab1a, 0xcacd4),
}

HUD_EFFECTS_SLICES = {
    'armeabi': (0x15b374, 0x15b5d8, 0xcf10c, 0x166a24, UC_ARM_REG_R7),
    'armeabi-v7a': (0x159930, 0x159b50, 0xcacd4, 0x1650d8, UC_ARM_REG_R4),
}

# The guard, preferences, engine and pi slots are relative to each function's PIC base.
ACCEL_LAYOUT = {
    'armeabi': (0x156e00, 0x156e12, 0x1570e8, (0x1570ec, 0x1570f0, 0x1570fc, 0x157104), 0x146b8c, 0x1ee7b8),
    'armeabi-v7a': (0x155470, 0x155480, 0x1556e8, (0x1556ec, 0x1556f0, 0x1556fc, 0x155700), 0x145118, 0x63ff4),
}

SETTLEMENT_SLICES = {
    'armeabi': (0x157624, 0x15ba06, (0x15aeb6, 0x15ba48, 0x15bad4), 0x89df8, (0x15bd7c, 0x15d730),
                ((0x15c476, 0x15c4a6), (0x15c586, 0x15c592), (0x15c61a, 0x15c638))),
    'armeabi-v7a': (0x155bd8, 0x159f8e, (0x15a4ba, 0x159fce, 0x15a4f2), 0x8c930, (0x15a7ec, 0x15ba98),
                    ((0x15a07c, 0x15a0a8), (0x15a18e, 0x15a19e), (0x15a22e, 0x15a252))),
}

SPRITE_ENTRIES = {'armeabi': (0xcf21c, 0xcf2f8), 'armeabi-v7a': (0xcaddc, 0xcaec0)}
TILT_TUTORIAL_SLICES = {'armeabi': (0x15b074, 0x15b07c, UC_ARM_REG_R7, UC_ARM_REG_R9),
                        'armeabi-v7a': (0x159640, 0x159646, UC_ARM_REG_R4, UC_ARM_REG_S16)}
TILT_TUTORIAL_STARTUP = {
    'armeabi': (0x160730, 0x160750, 0x11ab10, 0x146b8c, 0xabe70,
                0x1df628, 0x1ba4ac, 0xcf4ac, 0x1156cc, 0x1de4d4, 0xd0e74),
    'armeabi-v7a': (0x15f19a, 0x15f1b0, 0x118570, 0x145118, 0xaf074,
                    0x1dc568, 0x1b7424, 0xcb064, 0x11340c, 0x1db408, 0xcc9b8),
}
MENU_SPEED_SLICES = {'armeabi': (0x15b920, 0x15b936, 0x15b9aa, UC_ARM_REG_R7),
                     'armeabi-v7a': (0x159edc, 0x159eea, 0x159f24, UC_ARM_REG_R4)}
SPRITE_GEOMETRY_ENTRIES = {'armeabi': (0xcf0cc, 0xcf10c), 'armeabi-v7a': (0xcac78, 0xcacd4)}
GFX_WORLD_ENTRIES = {
    'armeabi': (0xcb484, 0xcb4c4, (0x1ee7c8, 0x1ee7d8)),
    'armeabi-v7a': (0xc6ee8, 0xc6f34, (0x64000, 0x6400c)),
}

PROBE_SOURCE = r'''
#include "level_frame_numeric.hpp"
#include "sprite_animation.hpp"
#include "gfx_sprite.hpp"
#include "level_context.hpp"

extern "C" void score_mask(int* geometry, float score, unsigned band) {
    const auto width = static_cast<float>(geometry[2]);
    const auto perPercent = btr::detail::multiplyLevelFrameValues(width, 0.01f);
    geometry[1] = btr::detail::levelScoreMaskTop(geometry[1], geometry[3], band);
    geometry[2] = btr::detail::levelScoreMaskWidth(width, perPercent, score, band == 2);
}

extern "C" void timed_mask(int* geometry, float remaining, float limit) {
    geometry[2] = btr::detail::levelTimedMaskWidth(geometry[2], remaining, limit);
}

extern "C" void finish_score(float* fields, bool visible) {
    fields[1] = btr::detail::finishLevelScore(fields[1], fields[0], fields[2], fields[3], visible);
}

extern "C" void burned_length(float* fields, bool visible, bool remove) {
    fields[0] = remove ? btr::detail::updateLevelBurnedLength<true>(fields[0], fields[1], fields[2], fields[3], visible)
                       : btr::detail::updateLevelBurnedLength<false>(fields[0], fields[1], fields[2], fields[3], visible);
}

static_assert(offsetof(btr::SpriteAnimation, clips) == 12);
static_assert(offsetof(btr::SpriteAnimation, uv) == 24);
static_assert(offsetof(btr::SpriteAnimation, width) == 40);
static_assert(offsetof(btr::SpriteAnimation, timeInCell) == 48);
static_assert(offsetof(btr::SpriteAnimation, active) == 60);
static_assert(offsetof(btr::SpriteAnimation, flipX) == 62);
static_assert(offsetof(btr::SpriteAnimationClip, cells) == 4);

extern "C" void sprite_play(btr::SpriteAnimation* sprite, unsigned clip) { sprite->play(clip); }
extern "C" void sprite_tick(btr::SpriteAnimation* sprite, float elapsed) { sprite->tick(elapsed); }
extern "C" void tilt_tutorial_tick(btr::SpriteAnimation* sprite, float elapsed, bool finished) {
    btr::LevelTiltTutorial::advance(*sprite, elapsed, finished);
}
extern "C" bool tilt_tutorial_applies(unsigned index, unsigned flags, int platform) {
    return btr::LevelTiltTutorial::applies(index, flags & 1, flags & 2, flags & 4, platform);
}
extern "C" void tilt_tutorial_start(btr::SpriteAnimation* sprite, float* pose) {
    btr::LevelTiltTutorial::playFirst(*sprite);
    pose[0] = btr::LevelTiltTutorial::origin.x;
    pose[1] = btr::LevelTiltTutorial::origin.y;
    pose[2] = btr::LevelTiltTutorial::depth;
}
extern "C" bool menu_speed_hidden(bool drag, bool timed, bool menu) {
    return btr::LevelMenuView{false, drag, timed}.hideSpeedControl(menu);
}
extern "C" void sprite_mask(btr::SpriteAnimation* sprite, int x, int y, int width, int height) {
    sprite->setMask(x, y, width, height);
}
extern "C" void sprite_uv(btr::SpriteAnimation* sprite, float u0, float v0, float u1, float v1) {
    sprite->setTextureCoords(u0, v0, u1, v1);
}

extern "C" void gfx_position(float* out, const float* local, const float* parent, const float* axes) {
    const btr::Vec2 position{local[0], local[1]};
    const auto world = parent ? btr::GfxSpriteParent{{axes[0], axes[1]}, {parent[0], parent[1]}}.transformPoint(position)
                              : position;
    out[0] = world.x;
    out[1] = world.y;
    out[2] = parent ? btr::detail::addLevelFrameValues(local[2], parent[2]) : local[2];
}

extern "C" void cooldown(float* value, float elapsed) {
    btr::detail::decrementTouchCooldown(*value, elapsed);
}

extern "C" bool fade(float* value, float elapsed) {
    if (!btr::detail::decrementIgnitionFade(*value, elapsed) || !(*value < 0.0f)) return false;
    *value = 0.0f;
    return true;
}

extern "C" bool countdown(float* value, float elapsed, float limit, bool paused) {
    return btr::detail::decrementLevelCountdown(*value, elapsed, -1.0f, limit, paused);
}

extern "C" bool blocked(float value) {
    return !btr::detail::levelFrameMatches(value, 0.0f);
}

extern "C" bool compare_frame_values(float a, float b) {
    return btr::detail::levelFrameMatches(a, b);
}

extern "C" float subtract_timers(float a, float b) {
    return btr::detail::subtractLevelTimer(a, b);
}

extern "C" float add_frame_values(float a, float b) {
    return btr::detail::addLevelFrameValues(a, b);
}

extern "C" float multiply_frame_angle(float a, float b) {
    return btr::detail::multiplyLevelFrameValues(a, b);
}

extern "C" void beetle_fall(btr::Vec2* fields, float elapsed) {
    fields[0] = btr::detail::advanceBeetleFall(fields[0], fields[1], fields[2], elapsed);
}

extern "C" float divide_frame_values(float a, float b) {
    return btr::detail::divideLevelFrameValues(a, b);
}

extern "C" float narrow_frame_value(double value) {
    return btr::detail::narrowLevelFrameValue(value);
}

extern "C" unsigned truncate_unsigned(float value) {
    return btr::detail::truncateUnsignedLevelValue(value);
}

extern "C" int truncate_signed(float value) {
    return btr::detail::truncateSignedLevelValue(value);
}

extern "C" bool hud_number(int* value, bool timed, float score, float time) {
    return btr::detail::updateLevelHudTextNumber(*value, timed, score, time);
}

extern "C" bool hud_angle(float* angle, float target, bool drag, int platform) {
    return btr::detail::advanceLevelHudTextRotation(*angle, target, drag, platform);
}

struct AccelerationState {
    float rotation;
    std::array<btr::Vec2, 8> samples;
    std::array<std::uint32_t, 8> sampleTime;
    unsigned slot;
    btr::Vec2 average;
};

extern "C" __attribute__((noinline, optnone)) float acceleration_atan(float y, float x) { return y + x; }

extern "C" void accelerometer(AccelerationState* state, const btr::Vec2* sample, unsigned time, bool drag) {
    if (drag) return;
    if (btr::detail::updateLevelAcceleration(*sample, time, state->samples, state->sampleTime, state->slot, state->average))
        state->rotation = btr::detail::levelAccelerometerRotation(acceleration_atan(state->average.y, state->average.x));
}

extern "C" bool level_complete(float bugs, float penalty, float time, unsigned flags) {
    return btr::detail::levelCompletionReached(flags & 1, flags & 2, bugs, penalty, time);
}

extern "C" bool settlement_trigger(float bugs, float penalty, float time, unsigned flags) {
    return !(flags & 4) && btr::detail::levelSettlementReached(flags & 1, flags & 2, bugs, penalty, time,
        [&] { return (flags & 8) != 0; });
}

extern "C" void bonus_score(unsigned* result, float bugPoints, float penalty, float time) {
    const int bugs = btr::detail::truncateSignedLevelValue(bugPoints);
    const int timeBonus = btr::detail::truncateSignedLevelValue(time);
    const float total = btr::detail::timedLevelBonusTotal(bugs, penalty, timeBonus);
    result[0] = bugs;
    result[1] = btr::detail::levelFrameMatches(bugPoints, penalty) ? timeBonus : 0;
    std::memcpy(result + 2, &total, sizeof(total));
}

extern "C" unsigned border(float* remaining, int* phase, float elapsed, unsigned flags) {
    const auto blue = flags & 0x100 ? std::optional<std::uint8_t>(flags & 255) : std::nullopt;
    const auto tint = btr::detail::advanceLevelBorderTint(elapsed, flags & 0x200, blue, *phase, *remaining);
    return tint ? 0x10000 | ((*tint)[0] << 8) | (*tint)[1] : 0;
}

extern "C" unsigned fade_sprites(float* remaining, float elapsed) {
    if (!btr::detail::decrementIgnitionFade(*remaining, elapsed)) return 0;
    const auto alpha = btr::detail::levelIgnitionFadeAlpha(*remaining);
    const bool expired = *remaining < 0.0f;
    if (expired) *remaining = 0.0f;
    return 0x100 | (expired ? 0x200 : 0) | alpha;
}

struct FadeSprite final : btr::LevelTintSprite {
    float* remaining = nullptr;
    std::vector<btr::LevelTintSprite*>* slots = nullptr;
    unsigned* output = nullptr;
    unsigned index = 0;
    unsigned mutation = 0;
    std::array<std::uint8_t, 4> color() const override { __builtin_trap(); }
    void recordGetter(unsigned channel) const {
        auto& order = output[18 + index];
        order = (order << 4) | channel;
    }
    std::uint8_t red() const override {
        recordGetter(1);
        if (mutation == 1) *remaining = 0.75f;
        return 17 * index + 1;
    }
    std::uint8_t green() const override {
        recordGetter(2);
        return 11 * index + 5;
    }
    std::uint8_t blue() const override {
        recordGetter(3);
        return 0;
    }
    void setColor(std::uint8_t r, std::uint8_t g, std::uint8_t, std::uint8_t a) override {
        output[2 + index] = 0x1000000 | (unsigned(r) << 16) | (unsigned(g) << 8) | a;
        if (mutation == 2) *remaining = -0.25f;
        if (mutation == 3) {
            (*slots)[0] = nullptr;
            *remaining = -0.25f;
        }
    }
    void release() override {
        output[0] |= 1u << index;
        unsigned cleared = 0;
        for (unsigned i = 0; i < slots->size(); ++i)
            if (!(*slots)[i]) cleared |= 1u << i;
        output[10 + index] = unsigned(slots->size()) << 9 | cleared << 1 | (*remaining == 0.0f);
    }
};

alignas(void*) static std::uint8_t fadeAllocation[8 * sizeof(void*)];
void* operator new(std::size_t count) {
    if (count > sizeof(fadeAllocation)) __builtin_trap();
    return fadeAllocation;
}
void operator delete(void*) noexcept {}

extern "C" void fade_callbacks(float* remaining, float elapsed, unsigned* output, unsigned mode) {
    const unsigned count = mode & 15;
    std::array<FadeSprite, 8> fixtures;
    std::vector<btr::LevelTintSprite*> sprites;
    sprites.reserve(count);
    const unsigned mutation = mode >> 4;
    const unsigned mutator = mutation == 3 ? 1 : 0;
    for (unsigned i = 0; i < count; ++i) {
        auto& sprite = fixtures[i];
        sprite.remaining = remaining;
        sprite.slots = &sprites;
        sprite.output = output;
        sprite.index = i;
        sprite.mutation = i == mutator ? mutation : 0;
        sprites.push_back(&sprite);
    }
    btr::updateLevelIgnitionFade(elapsed, *remaining, sprites);
    output[1] = sprites.size();
}

struct BorderSprite final : btr::LevelTintSprite {
    btr::LevelBorderTint* tint = nullptr;
    unsigned* output = nullptr;
    unsigned index = 0;
    std::array<std::uint8_t, 4> rgba{};
    std::array<std::uint8_t, 4> color() const override { return rgba; }
    void record(unsigned slot, unsigned value = 0) const {
        const unsigned offset = 1 + 2 * output[0]++;
        output[offset] = slot << 16 | index << 8 | unsigned(tint->phase);
        output[offset + 1] = value;
    }
    std::uint8_t red() const override {
        record(0x18);
        if (index == 0) tint->remaining = 0.375f;
        return rgba[0];
    }
    std::uint8_t blue() const override {
        record(0x20);
        return rgba[2];
    }
    std::uint8_t alpha() const override {
        record(0x24);
        if (index == 0) tint->remaining = 0.125f;
        return rgba[3];
    }
    void setColor(std::uint8_t r, std::uint8_t g, std::uint8_t b, std::uint8_t a) override {
        record(0x14, unsigned(r) | unsigned(g) << 8 | unsigned(b) << 16 | unsigned(a) << 24);
    }
    void release() override {}
};

extern "C" void border_callbacks(unsigned* state, float elapsed, unsigned flags, unsigned* output) {
    btr::LevelContextFrame frame;
    __builtin_memcpy(&frame.borderTint.remaining, state, 4);
    frame.borderTint.phase = state[1];
    std::array<BorderSprite, 8> sprites;
    const unsigned count = flags & 15;
    frame.speedTintSprites.reserve(count);
    for (unsigned i = 0; i < count; ++i) {
        auto& sprite = sprites[i];
        sprite.index = i;
        sprite.output = output;
        sprite.tint = &frame.borderTint;
        __builtin_memcpy(sprite.rgba.data(), &state[2 + i], 4);
        frame.speedTintSprites.push_back(&sprite);
    }
    frame.updateSpeedTint(elapsed, flags & 16);
    __builtin_memcpy(state, &frame.borderTint.remaining, 4);
    state[1] = frame.borderTint.phase;
}

extern "C" unsigned hud_medal(float* scale, float elapsed) {
    if (!btr::detail::levelMedalScaleActive(*scale)) return 0;
    return 0x100 | btr::detail::advanceLevelMedalScale(*scale, btr::detail::multiplyLevelFrameValues(elapsed, 8.0f));
}

extern "C" void rotation(float* values, float elapsed, float input, unsigned flags) {
    btr::detail::advanceLevelFrameRotationAndSpeed(elapsed, flags & 1, flags & 2, flags & 4, flags & 8,
        input, values[0], values[1], values[2]);
}

extern "C" float drag_angle(const float* state, const int* touch, int width, int height) {
    return btr::detail::accumulateDragRotation(state[0], {state[1], state[2]},
        {static_cast<float>(touch[0]), static_cast<float>(touch[1])}, width, height);
}
'''


def word(machine, address):
    return struct.unpack('<I', machine.mem_read(address, 4))[0]


def store(machine, address, value):
    machine.mem_write(address, struct.pack('<I', value))


def verify_drag(abi, restored):
    from verify_legacy_date import DateOriginal
    from verify_system_exception_arm import OriginalArm

    native = OriginalArm(abi)
    down, move, up, engine_slot, pi_slot, android_pref = (BASE + location for location in DRAG_ENTRIES[abi])
    drag, message, engine, engine_ptr, pi, sqrt_stub = (
        DATA + offset for offset in (0x400, 0x500, 0x600, 0x780, 0x790, 0x7a0))
    native.write(engine_slot, engine_ptr)
    native.write(engine_ptr, engine)
    native.write(pi_slot, pi)
    native.machine.mem_write(pi, struct.pack('<d', math.pi))
    for fill in (0, 1, 0x80, 0xff):
        native.machine.mem_write(drag, bytes([fill]) * 0x2c)
        assert native.call(android_pref, drag) == 0 and native.get(UC_ARM_REG_PC) == RETURN

    def float_word(value):
        return struct.unpack('<I', struct.pack('<f', value))[0]

    def sqrtf(machine, *_):
        value, = struct.unpack('<f', struct.pack('<I', machine.reg_read(UC_ARM_REG_R0)))
        machine.reg_write(UC_ARM_REG_R0, float_word(math.sqrt(value)))
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    if abi == 'armeabi':
        native.hook(BASE + 0x1ef118, sqrtf)
    model = restored.machine
    # Use the existing import binder for the freestanding C++ probe.
    imports = DateOriginal.__new__(DateOriginal)
    imports.library, imports.machine = restored, model
    imports.bind_imports({'sqrtf': sqrt_stub | 1})
    model.mem_write(sqrt_stub, b'\x70\x47')
    model.hook_add(UC_HOOK_CODE, sqrtf, None, sqrt_stub, sqrt_stub)
    entry = restored.functions['drag_angle']
    model_entry = (BASE + entry.address) | (entry.isa == 'Thumb')
    randomizer = random.Random(0x156a54)
    changed = ignored_after_release = 0
    for index in range(4096):
        width, height = (320, 480) if index % 2 else (randomizer.randrange(95, 1921), randomizer.randrange(125, 2161))
        x, y = (randomizer.randrange(-80, width + 81), randomizer.randrange(-80, height + 81))
        initial = float_word(randomizer.choice((0.0, -0.0, randomizer.uniform(-40.0, 40.0))))
        native.write(engine + 0x90, width, height)
        native.machine.mem_write(drag, bytes(0x2c))
        enabled = index % 7 != 0
        native.write(drag + 0x24, initial, enabled)
        native.write(message + 8, x, y)
        native.call(down, drag, message)
        assert native.machine.mem_read(drag + 0x0d, 1)[0] == enabled
        previous = (float_word(x), float_word(y)) if enabled else (0, 0)
        angle = initial
        for point in ((x, y), (width // 2 + 50, height // 2),
                      (randomizer.randrange(-100, width + 100), randomizer.randrange(-100, height + 100)),
                      (x, y)):
            native.write(message + 8, *point)
            native.call(move, drag, message, instruction_limit=3000)
            assert native.get(UC_ARM_REG_PC) == RETURN, (abi, index, point, hex(native.get(UC_ARM_REG_PC)))
            if enabled:
                model.mem_write(CONTEXT, struct.pack('<III', angle, *previous))
                model.mem_write(CONTEXT + 16, struct.pack('<ii', *point))
                for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, CONTEXT + 16),
                                   (UC_ARM_REG_R2, width), (UC_ARM_REG_R3, height),
                                   (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                    model.reg_write(reg, value)
                model.emu_start(model_entry, RETURN, count=3000)
                assert model.reg_read(UC_ARM_REG_PC) == RETURN
                next_angle = model.reg_read(UC_ARM_REG_R0)
                changed += next_angle != angle
                angle = next_angle
                previous = tuple(float_word(value) for value in point)
            assert native.read(drag + 0x10, 2) == previous, (abi, index, point, native.read(drag + 0x10, 2), previous)
            actual, = native.read(drag + 0x24)
            assert actual == angle, (abi, index, point, hex(actual), hex(angle))
        native.call(up, drag, message)
        native.write(message + 8, x + 100, y - 100)
        native.call(move, drag, message)
        assert native.machine.mem_read(drag + 0x0d, 1)[0] == 0
        assert native.read(drag + 0x10, 2) == previous and native.read(drag + 0x24) == (angle,)
        ignored_after_release += 1
    assert changed
    print(f'{abi} drag: 4096 sequences, {changed} bitwise angle updates, {ignored_after_release} ignored moves after release')


def compile_probe(folder, old_arm):
    ndk = Path(os.environ['ANDROID_NDK_ROOT'])
    clang = ndk / 'toolchains/llvm/prebuilt/windows-x86_64/bin/clang++.exe'
    source, library = folder / 'timers.cpp', folder / 'timers.so'
    source.write_text(PROBE_SOURCE, encoding='utf-8')
    target = '--target=armv7a-linux-androideabi21'
    flavor = ['-march=armv5te', '-mfloat-abi=soft'] if old_arm else []
    runtime = subprocess.check_output([str(clang), target, '-rtlib=compiler-rt', '-print-libgcc-file-name'], text=True).strip()
    context = folder / 'level_context.o'
    subprocess.run([str(clang), target, '-mthumb', *flavor, '-O3', '-ffp-contract=off',
                    '-std=c++23', '-fno-rtti', '-fvisibility=hidden', '-ffunction-sections',
                    '-fdata-sections', '-I', str(ROOT / 'reverse/cpp'),
                    '-c', str(ROOT / 'reverse/cpp/level_context.cpp'), '-o', str(context)], check=True)
    subprocess.run([str(clang), target, '-mthumb', *flavor, '-O3', '-ffp-contract=off',
                    '-std=c++23', '-fno-rtti', '-nostdlib', '-shared', '-Wl,-Bsymbolic,--gc-sections',
                    '-I', str(ROOT / 'reverse/cpp'), str(source), str(ROOT / 'reverse/cpp/sprite_animation.cpp'),
                    str(context), runtime, '-o', str(library)], check=True)
    return NativeLibrary(library.read_bytes())


def timer_cases(phase):
    flags = ((False, False), (True, False), (False, True)) if phase == 2 else ((False, False),)
    for value in SAMPLES:
        for elapsed in SAMPLES:
            for paused, finished in flags:
                yield value, elapsed, paused, finished
    if phase == 3:
        return
    randomizer = random.Random(24572)
    for index in range(4096):
        limit = 0x01000000 if index & 1 else 0x02000000
        low = randomizer.randrange(limit) | randomizer.getrandbits(1) << 31
        high = randomizer.randrange(limit) | randomizer.getrandbits(1) << 31
        yield low, high, False, False


def verify(abi, rows, restored):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    model = restored.machine
    field = CONTEXT + 0x154
    branch = None

    def finish(machine, _address, _size, outcome):
        nonlocal branch
        branch = outcome
        if outcome == 2:
            store(machine, field, LIMIT)
        machine.reg_write(UC_ARM_REG_PC, RETURN)

    for phase, (name, (entry, exits)) in enumerate(zip(('cooldown', 'fade', 'countdown', 'blocked'), rows, strict=True)):
        hooks = [original.hook_add(UC_HOOK_CODE, finish, outcome, BASE + end, BASE + end) for end, outcome in exits.items()]
        field = CONTEXT + TIMERS[min(phase, 2)] if phase != 3 else CONTEXT + TIMERS[0]
        func = restored.functions[name]
        cases = 0
        for value, elapsed, paused, finished in timer_cases(phase):
            store(original, field, value)
            store(original, CONTEXT + 0xc, LEVEL)
            original.mem_write(CONTEXT + 0x10a, bytes([paused]))
            original.mem_write(LEVEL + 0x10, bytes([finished]))
            for reg, bits in ((UC_ARM_REG_R3, LEVEL), (UC_ARM_REG_R4, CONTEXT), (UC_ARM_REG_R7, CONTEXT),
                              (UC_ARM_REG_R9, elapsed), (UC_ARM_REG_S16, elapsed),
                              (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                original.reg_write(reg, bits)
            branch = None
            original.emu_start((BASE + entry) | 1, RETURN, count=2500)
            assert original.reg_read(UC_ARM_REG_PC) == RETURN and branch is not None

            store(model, field, value)
            for reg, bits in ((UC_ARM_REG_R0, value if phase == 3 else field), (UC_ARM_REG_R1, elapsed),
                              (UC_ARM_REG_R2, LIMIT), (UC_ARM_REG_R3, paused or finished),
                              (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                model.reg_write(reg, bits)
            model.emu_start((BASE + func.address) | (func.isa == 'Thumb'), RETURN, count=2000)
            assert model.reg_read(UC_ARM_REG_PC) == RETURN
            expected, actual = word(original, field), word(model, field)
            assert actual == expected, (abi, name, hex(value), hex(elapsed), hex(expected), hex(actual))
            if phase != 0:
                assert bool(model.reg_read(UC_ARM_REG_R0) & 255) == (branch == 1), (abi, name, value, elapsed, branch)
            cases += 1
        for hook in hooks:
            original.hook_del(hook)
        print(f'{abi} {name}: {cases} cases')


def verify_old_frame_arithmetic(restored):
    binary = ROOT / 'build/jadx-raw-files/lib/armeabi/libbtr.so'
    native = NativeLibrary(binary.read_bytes())

    def evaluate(machine, func, a, b):
        for reg, bits in ((UC_ARM_REG_R0, a), (UC_ARM_REG_R1, b), (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            machine.reg_write(reg, bits)
        machine.emu_start((BASE + func.address) | (func.isa == 'Thumb'), RETURN, count=500)
        assert machine.reg_read(UC_ARM_REG_PC) == RETURN
        return machine.reg_read(UC_ARM_REG_R0)

    pairs = [(a, b) for a in SAMPLES for b in SAMPLES]
    for magnitude in (*range(0x1ffff8, 0x200008), *range(0x3ffff8, 0x400008)):
        signed = (magnitude, magnitude | 0x80000000)
        pairs.extend((a, b) for a in signed for b in signed)
    randomizer = random.Random(30964)
    for index in range(100000):
        a, b = randomizer.getrandbits(32), randomizer.getrandbits(32)
        if index & 1:
            b = (b & 0x807fffff) | (a & 0x7f800000)
        pairs.append((a, b))
    for symbol, name in (('__subsf3', 'subtract_timers'), ('__aeabi_fadd', 'add_frame_values'),
                         ('__mulsf3', 'multiply_frame_angle'), ('__divsf3', 'divide_frame_values'),
                         ('__aeabi_fcmpeq', 'compare_frame_values')):
        original, rebuilt = native.functions[symbol], restored.functions[name]
        for a, b in pairs:
            expected = evaluate(native.machine, original, a, b)
            actual = evaluate(restored.machine, rebuilt, a, b)
            assert actual == expected, (symbol, hex(a), hex(b), hex(expected), hex(actual))
        print(f'armeabi {symbol}: {len(pairs)} bitwise cases')

    original, rebuilt = native.functions['__truncdfsf2'], restored.functions['narrow_frame_value']
    doubles = [0, 1, 0x8000000000000000, 0x7ff0000000000000, 0xfff0000000000000,
               0x7ff0000000000001, 0xfff8123456789000]
    for i in range(100000):
        sign, mantissa = randomizer.getrandbits(1), randomizer.getrandbits(52)
        exponent = randomizer.randrange(2048) if i & 1 else randomizer.randrange(865, 1160)
        doubles.append((sign << 63) | (exponent << 52) | mantissa)
    for bits in doubles:
        a, b = bits & 0xffffffff, bits >> 32
        expected = evaluate(native.machine, original, a, b)
        actual = evaluate(restored.machine, rebuilt, a, b)
        assert actual == expected, ('__truncdfsf2', hex(bits), hex(expected), hex(actual))
    print(f'armeabi __truncdfsf2: {len(doubles)} bitwise cases')

    values = [*SAMPLES, 0x3f7fffff, 0x3f800001, 0x4f000000, 0x4f7fffff, 0x4f800000, 0x4f800001]
    values.extend((exponent << 23) | randomizer.getrandbits(23) for exponent in range(127, 160) for _ in range(1024))
    values.extend(randomizer.getrandbits(32) for _ in range(65536))
    for symbol, probe in (('__fixunssfsi', 'truncate_unsigned'), ('__fixsfsi', 'truncate_signed')):
        original, rebuilt = native.functions[symbol], restored.functions[probe]
        for bits in values:
            expected = evaluate(native.machine, original, bits, 0)
            actual = evaluate(restored.machine, rebuilt, bits, 0)
            assert actual == expected, (symbol, hex(bits), hex(expected), hex(actual))
        print(f'armeabi {symbol}: {len(values)} bitwise cases')


def verify_rotation(abi, restored):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    model = restored.machine
    entry, exits, queries, got_reg, got_lit, got_add, pi_lit, game_lits = ROTATION_SLICES[abi]
    got = BASE + ((word(original, BASE + got_lit) + got_add + 4) & 0xffffffff)
    game, game_pointer, pi = (DATA + offset for offset in (0x1000, 0x1200, 0x1300))

    def slot(literal):
        return (got + word(original, BASE + literal)) & 0xffffffff

    for literal in game_lits:
        store(original, slot(literal), game_pointer)
    store(original, game_pointer, game)
    store(original, slot(pi_lit), pi)
    original.mem_write(pi, struct.pack('<d', math.pi))
    drag = False

    def return_drag(machine, *_):
        machine.reg_write(UC_ARM_REG_R0, drag)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def finish(machine, *_):
        machine.reg_write(UC_ARM_REG_PC, RETURN)

    for address in queries:
        original.hook_add(UC_HOOK_CODE, return_drag, None, BASE + address, BASE + address)
    for address in exits:
        original.hook_add(UC_HOOK_CODE, finish, None, BASE + address, BASE + address)
    func = restored.functions['rotation']
    randomizer = random.Random(153728)

    def bits(value):
        return struct.unpack('<I', struct.pack('<f', value))[0]

    cases = []
    for index in range(16384):
        flags = index & 15
        elapsed = bits(randomizer.random() / 4)
        angular = bits(randomizer.uniform(-3.5, 3.5))
        angles = [bits(randomizer.uniform(-200, 200)) for _ in range(2)]
        speed = bits(randomizer.uniform(26, 70))
        cases.append((flags, elapsed, angular, *angles, speed))
    for flags in range(16):
        for i, angular in enumerate(SAMPLES):
            for j, elapsed in enumerate(SAMPLES):
                cases.append((flags, elapsed, angular, SAMPLES[(i * 5 + j) % len(SAMPLES)],
                              SAMPLES[(i + j * 11) % len(SAMPLES)], SAMPLES[(i * 3 + j * 2) % len(SAMPLES)]))

    for flags, elapsed, angular, rotation, target, speed in cases:
        drag = bool(flags & 1)
        store(original, CONTEXT + 0xc, LEVEL)
        original.mem_write(LEVEL + 0x11, bytes([bool(flags & 2)]))
        original.mem_write(CONTEXT + 0x10b, bytes([bool(flags & 4)]))
        original.mem_write(CONTEXT + 0x158, bytes([bool(flags & 8)]))
        store(original, CONTEXT + 0xe8, angular)
        store(original, CONTEXT + 0x78, rotation)
        store(original, CONTEXT + 0x1e8, target)
        store(original, game + 0x3c, speed)
        for reg, value in ((UC_ARM_REG_R4, CONTEXT), (UC_ARM_REG_R7, CONTEXT), (got_reg, got),
                           (UC_ARM_REG_R9, elapsed), (UC_ARM_REG_S16, elapsed),
                           (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            original.reg_write(reg, value)
        original.emu_start((BASE + entry) | 1, RETURN, count=2500)
        assert original.reg_read(UC_ARM_REG_PC) == RETURN
        expected = (word(original, CONTEXT + 0x78), word(original, CONTEXT + 0x1e8), word(original, game + 0x3c))
        assert word(original, game + 0x20) == expected[0]

        model.mem_write(CONTEXT, struct.pack('<III', rotation, target, speed))
        for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, elapsed), (UC_ARM_REG_R2, angular),
                           (UC_ARM_REG_R3, flags), (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, value)
        model.emu_start((BASE + func.address) | (func.isa == 'Thumb'), RETURN, count=2500)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        actual = struct.unpack('<III', model.mem_read(CONTEXT, 12))
        assert actual == expected, (abi, flags, hex(elapsed), hex(angular), hex(rotation), hex(target), hex(speed),
                                    tuple(map(hex, expected)), tuple(map(hex, actual)))
    print(f'{abi} rotation and burn rate: {len(cases)} bitwise cases')


def verify_tints(abi, restored, border_only=False):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    restored.bind_dynamic_symbols()
    model = restored.machine
    table, pointers, sprites, callbacks = (DATA + offset for offset in (0x1000, 0x1040, 0x1100, 0x1200))
    events = []
    getters = []
    mutation = 0
    border_callbacks = False

    def call_sprite(machine, _address, _size, slot):
        r0 = machine.reg_read(UC_ARM_REG_R0)
        index = (r0 - sprites) // 16
        if border_callbacks:
            phase = word(machine, CONTEXT + 0x104)
            value = 0
            if slot == 0x14:
                channels = [machine.reg_read(reg) for reg in (UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)]
                channels.append(word(machine, machine.reg_read(UC_ARM_REG_SP)))
                value = int.from_bytes(bytes(channels), 'little')
            elif index == 0 and slot in (0x18, 0x24):
                store(machine, CONTEXT + 0x11c, 0x3ec00000 if slot == 0x18 else 0x3e000000)
            events.append((slot << 16 | index << 8 | phase, value))
            if slot != 0x14:
                machine.reg_write(UC_ARM_REG_R0, machine.mem_read(r0 + 8, 4)[(slot - 0x18) // 4])
            machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))
            return
        if slot == 4:
            if mutation:
                size = (word(machine, CONTEXT + 0x5c) - pointers) // 4
                cleared = sum(1 << i for i in range(size) if word(machine, pointers + i * 4) == 0)
                timer_reset = word(machine, CONTEXT + 0x110) == 0
                events.append(('destroy', index, size << 9 | cleared << 1 | timer_reset))
            else:
                events.append(('destroy', index))
        elif slot == 0x14:
            color = tuple(machine.reg_read(reg) for reg in (UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3))
            events.append(('tint', index, (*color, word(machine, machine.reg_read(UC_ARM_REG_SP)))))
            if index == 0 and mutation == 2:
                store(machine, CONTEXT + 0x110, 0xbe800000)
            if index == 1 and mutation == 3:
                store(machine, pointers, 0)
                store(machine, CONTEXT + 0x110, 0xbe800000)
        else:
            getters.append((index, slot))
            if slot == 0x18 and index == 0 and mutation == 1:
                store(machine, CONTEXT + 0x110, 0x3f400000)
            machine.reg_write(UC_ARM_REG_R0, machine.mem_read(r0 + 8, 4)[(slot - 0x18) // 4])
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def finish(machine, *_):
        machine.reg_write(UC_ARM_REG_PC, RETURN)

    for index, slot in enumerate((4, 0x14, 0x18, 0x1c, 0x20, 0x24)):
        stub = callbacks + index * 4
        original.mem_write(stub, b'\x70\x47')
        store(original, table + slot, stub | 1)
        original.hook_add(UC_HOOK_CODE, call_sprite, slot, stub, stub)

    def bits(value):
        return struct.unpack('<I', struct.pack('<f', value))[0]

    randomizer = random.Random(1953)
    edges = (*SAMPLES, 0x00400000, 0x80500000, bits(2**22), bits(2**24), bits(2**31), bits(2**32))
    cases = [(t, e) for t in edges for e in edges]
    cases.extend((bits(randomizer.uniform(-.25, 1.25)), bits(randomizer.uniform(-.01, .6))) for _ in range(4096))
    for mode in (('border', 'border_callbacks') if border_only else ('border', 'fade_sprites', 'border_callbacks')):
        is_fade = mode == 'fade_sprites'
        border_callbacks = mode == 'border_callbacks'
        entry, exits = TINT_SLICES[abi][is_fade]
        hooks = [original.hook_add(UC_HOOK_CODE, finish, None, BASE + end, BASE + end) for end in exits]
        function = restored.functions[mode]
        tint_calls = releases = 0
        mutation_calls = [0, 0, 0, 0]
        observed_cleared = 0
        for index, (remaining, elapsed) in enumerate(cases):
            count = (index // 7) % 8
            phase, speeding = index % 5, index % 7 != 1
            first_blue = 255 if index % 11 == 0 else (index * 59) & 255
            mutation = (index // 3) % 4 if is_fade and count >= 2 else 0
            colors = [(17 * j + 1, 11 * j + 5, first_blue if j == 0 else 31 * j, 150 + 7 * j) for j in range(count)]
            if mutation:
                # Every sprite has one reference for direct comparison with the release callback.
                colors = [(r, g, 0, 0) for r, g, _, _ in colors]
            events.clear()
            for j, rgba in enumerate(colors):
                sprite = sprites + 16 * j
                store(original, pointers + 4 * j, sprite)
                original.mem_write(sprite, struct.pack('<II4B', table, 1 if mutation else 1 + (j % 2), *rgba))
            first_slot = 0x58 if is_fade else 0x4c
            timer_slot = 0x110 if is_fade else 0x11c
            for slot, value in ((0xc, LEVEL), (first_slot, pointers), (first_slot + 4, pointers + 4 * count),
                                (0x104, phase), (timer_slot, remaining)):
                store(original, CONTEXT + slot, value)
            original.mem_write(CONTEXT + 0x158, bytes([speeding]))
            original.mem_write(LEVEL + 0x10, b'\x00')
            for reg, value in ((UC_ARM_REG_R0, 0), (UC_ARM_REG_R3, LEVEL), (UC_ARM_REG_R4, CONTEXT),
                               (UC_ARM_REG_R7, CONTEXT), (UC_ARM_REG_R9, elapsed), (UC_ARM_REG_S16, elapsed),
                               (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                original.reg_write(reg, value)
            original.emu_start((BASE + entry) | 1, RETURN, count=3500)
            assert original.reg_read(UC_ARM_REG_PC) == RETURN
            if is_fade:
                assert getters == [(j, slot) for kind, j, *_ in events if kind == 'tint'
                                   for slot in (0x18, 0x1c, 0x20)], (abi, index, getters, events)
            getters.clear()

            if border_callbacks:
                output = CONTEXT + 0x40
                model.mem_write(CONTEXT, struct.pack('<II', remaining, phase) + bytes(c for rgba in colors for c in rgba))
                store(model, output, 0)
                for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, elapsed),
                                   (UC_ARM_REG_R2, count | (speeding << 4)), (UC_ARM_REG_R3, output),
                                   (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                    model.reg_write(reg, value)
                model.emu_start((BASE + function.address) | (function.isa == 'Thumb'), RETURN, count=6000)
                assert model.reg_read(UC_ARM_REG_PC) == RETURN
                size = word(model, output)
                assert size <= 1 + count * 3
                expected = list(struct.iter_unpack('<II', model.mem_read(output + 4, size * 8))) if size else []
                assert events == expected, (abi, index, phase, speeding, events, expected)
                assert word(original, CONTEXT + 0x104) == word(model, CONTEXT + 4), (abi, index, phase, speeding)
                assert word(original, CONTEXT + 0x11c) == word(model, CONTEXT), (abi, index, phase, speeding)
                tint_calls += sum(slot >> 16 == 0x14 for slot, _ in events)
                continue

            model.mem_write(CONTEXT, struct.pack('<II', remaining, phase))
            if mutation:
                output = CONTEXT + 0x20
                model.mem_write(output, bytes(104))
                for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, elapsed),
                                   (UC_ARM_REG_R2, output), (UC_ARM_REG_R3, count | (mutation << 4)),
                                   (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                    model.reg_write(reg, value)
                probe = restored.functions['fade_callbacks']
                model.emu_start((BASE + probe.address) | (probe.isa == 'Thumb'), RETURN, count=3500)
                assert model.reg_read(UC_ARM_REG_PC) == RETURN
                released, left, *callback_data = struct.unpack('<18I', model.mem_read(output, 72))
                rgba, observations = callback_data[:8], callback_data[8:]
                order = struct.unpack('<8I', model.mem_read(output + 72, 32))
                assert list(order) == [0x123 if color else 0 for color in rgba], (abi, index, order)
                expected = [('tint', j, (color >> 16 & 255, color >> 8 & 255, 0, color & 255))
                            for j, color in enumerate(rgba) if color]
                mutation_calls[mutation] += bool(expected)
                expected.extend(('destroy', j, observations[j]) for j in range(count) if released & (1 << j))
                assert events == expected, (abi, index, mutation, events, expected)
                assert word(original, CONTEXT + timer_slot) == word(model, CONTEXT), (abi, index, mutation)
                assert word(original, CONTEXT + first_slot + 4) == pointers + 4 * left
                tint_calls += sum(event[0] == 'tint' for event in expected)
                releases += released.bit_count()
                observed_cleared += sum(bool(state & 0x1fe) for state in observations)
                continue
            for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, elapsed if is_fade else CONTEXT + 4),
                               (UC_ARM_REG_R2, elapsed), (UC_ARM_REG_R3, (speeding << 9) | (bool(count) << 8) | first_blue),
                               (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                model.reg_write(reg, value)
            model.emu_start((BASE + function.address) | (function.isa == 'Thumb'), RETURN, count=2000)
            assert model.reg_read(UC_ARM_REG_PC) == RETURN
            result = model.reg_read(UC_ARM_REG_R0)
            expected_events = []
            if is_fade:
                if result & 0x100:
                    expected_events.extend(('tint', j, (*rgba[:3], result & 255)) for j, rgba in enumerate(colors))
                if result & 0x200:
                    expected_events.extend(('destroy', j) for j in range(0, count, 2))
                    refs = [word(original, sprites + 16 * j + 4) for j in range(count)]
                    assert refs == [j % 2 for j in range(count)]
                    releases += count
                assert word(original, CONTEXT + first_slot + 4) == pointers + (0 if result & 0x200 else 4 * count)
            else:
                if result & 0x10000:
                    expected_events.extend(('tint', j, (r, (result >> 8) & 255, result & 255, a))
                                           for j, (r, _, _, a) in enumerate(colors))
                assert word(original, CONTEXT + 0x104) == word(model, CONTEXT + 4), (abi, phase, speeding, index)
            assert events == expected_events, (abi, is_fade, phase, index, hex(remaining), hex(elapsed), events, expected_events)
            assert word(original, CONTEXT + timer_slot) == word(model, CONTEXT), (abi, is_fade, phase, index,
                    hex(remaining), hex(elapsed), hex(word(original, CONTEXT + timer_slot)), hex(word(model, CONTEXT)))
            tint_calls += sum(event[0] == 'tint' for event in events)
        for hook in hooks:
            original.hook_del(hook)
        label = 'border callback order' if border_callbacks else 'ignition fade' if is_fade else 'border tint'
        print(f"{abi} {label}: {len(cases)} bitwise cases, "
              f'{tint_calls} RGBA updates, {releases} reference releases')
        if is_fade:
            assert all(mutation_calls[1:]) and observed_cleared
            print(f'{abi} ignition fade callbacks: {mutation_calls[1]} getter and {mutation_calls[2]} setter timer changes, '
                  f'{mutation_calls[3]} pre-cleared slots, {observed_cleared} observed preceding slot clears')


def verify_hud_medal(abi, restored):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    model = restored.machine
    function = restored.functions['hud_medal']
    sprite, table, reference, rgba, set_scale = (DATA + offset for offset in (0x900, 0xa00, 0xb00, 0xb10, 0xb20))
    events = []

    def sprite_method(machine, _address, _size, tint):
        assert machine.reg_read(UC_ARM_REG_R0) == sprite
        red_or_x, green_or_y, blue = (machine.reg_read(reg) for reg in (UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3))
        if tint:
            assert (red_or_x, green_or_y, blue) == (255, 255, 255)
            events.append(word(machine, machine.reg_read(UC_ARM_REG_SP)))
        else:
            assert red_or_x == green_or_y
            events.append(red_or_x)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def stop(machine, *_):
        machine.reg_write(UC_ARM_REG_PC, RETURN)

    for slot, stub in ((0x14, rgba), (0x28, set_scale)):
        original.mem_write(stub, b'\x70\x47')
        store(original, table + slot, stub | 1)
        original.hook_add(UC_HOOK_CODE, sprite_method, slot == 0x14, stub, stub)
    store(original, CONTEXT + 0x34, reference)
    store(original, sprite, table)

    def bits(value):
        return struct.unpack('<I', struct.pack('<f', value))[0]

    edges = (*SAMPLES, 0x3f7fffff, 0x3f800001, bits(4), bits(2**25), bits(-2**25))
    cases = [(scale, elapsed) for scale in edges for elapsed in edges]
    randomizer = random.Random(41968)
    cases.extend((bits(randomizer.uniform(-8, 8)), bits(randomizer.uniform(-0.125, 1))) for _ in range(4096))
    expected_results = []
    for scale, elapsed in cases:
        store(model, CONTEXT, scale)
        for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, elapsed), (UC_ARM_REG_SP, STACK),
                           (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, value)
        model.emu_start((BASE + function.address) | (function.isa == 'Thumb'), RETURN, count=1000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        tint = model.reg_read(UC_ARM_REG_R0)
        expected_results.append([tint & 255, word(model, CONTEXT)] if tint else [])

    old = abi == 'armeabi'
    for band, (entry, exit_address) in enumerate(HUD_MEDAL_SLICES[abi]):
        original.mem_write(reference, struct.pack('<III', *(sprite if slot == band else 0 for slot in range(3))))
        hook = original.hook_add(UC_HOOK_CODE, stop, None, BASE + exit_address, BASE + exit_address)
        for (scale, elapsed), expected in zip(cases, expected_results, strict=True):
            events.clear()
            store(original, sprite + 0x90, scale)
            for reg, value in ((UC_ARM_REG_R0, sprite), (UC_ARM_REG_R4, sprite if old else CONTEXT),
                               (UC_ARM_REG_R5, sprite), (UC_ARM_REG_R7, CONTEXT), (UC_ARM_REG_R9, elapsed),
                               (UC_ARM_REG_S16, elapsed), (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                original.reg_write(reg, value)
            original.emu_start((BASE + entry) | 1, RETURN, count=1000)
            assert original.reg_read(UC_ARM_REG_PC) == RETURN
            assert events == expected, (abi, band, hex(scale), hex(elapsed), events, expected)
        original.hook_del(hook)
    print(f'{abi} HUD medal scale: {len(cases)} bitwise cases and {sum(map(bool, expected_results))} updates per medal')


def verify_hud_effect_order(abi):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    entry, stop, mask, sound, context_register = HUD_EFFECTS_SLICES[abi]
    reference, marks, bars, limits, sprites, table, show, tint, scale = (
        DATA + x for x in (0xa00, 0xa20, 0xa40, 0xa60, 0xb00, 0x1100, 0x1160, 0x1170, 0x1180))
    actions = []
    fade_events = []

    def pop(machine):
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def change_visible(machine, *_):
        target, visible = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1))
        machine.mem_write(target + 0x5c, bytes((visible,)))
        index = (target - sprites) // 0x100
        actions.append(('show', index, visible))
        pop(machine)

    def change_tint(machine, *_):
        target = machine.reg_read(UC_ARM_REG_R0)
        fade_events.append(('before', (target - sprites) // 0x100, word(machine, target + 0x90)))
        pop(machine)

    def change_scale(machine, *_):
        target, value = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1))
        store(machine, target + 0x90, value)
        fade_events.append(('after', (target - sprites) // 0x100, value))
        pop(machine)

    def change_mask(machine, *_):
        target, x, y, width = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3))
        band = (target - bars) // 4
        actions.append(('mask', band, x, y, width, word(machine, STACK)))
        if band < 2:
            store(machine, LEVEL + 4, score_bits[band + 1])
            store(machine, CONTEXT + 0x184, widths[band + 1])
        pop(machine)

    def play(machine, *_):
        name = bytes(machine.mem_read(machine.reg_read(UC_ARM_REG_R0), 64)).split(b'\0')[0]
        kind = name.rsplit(b'/', 1)[1].split(b'_', 1)[0]
        actions.append(('sound', kind))
        if kind == b'gold':
            store(machine, LEVEL + 4, score_bits[3])
            store(machine, CONTEXT + 0x184, widths[3])
        pop(machine)

    def bits(value):
        return struct.unpack('<I', struct.pack('<f', value))[0]

    def f32(value):
        return struct.unpack('<f', struct.pack('<f', value))[0]

    for slot, target, callback in ((0x10, show, change_visible), (0x14, tint, change_tint), (0x28, scale, change_scale)):
        store(original, table + slot, target | 1)
        original.mem_write(target, b'\x70\x47')
        original.hook_add(UC_HOOK_CODE, callback, None, target, target)
    for target, callback in ((mask, change_mask), (sound, play)):
        original.hook_add(UC_HOOK_CODE, callback, None, BASE + target, BASE + target)
    for offset, pointer in ((0xc, LEVEL), (0x28, bars), (0x34, reference), (0x40, marks), (0x6c, limits),
                            (0x16c, 6), (0x170, 45), (0x188, 24)):
        store(original, CONTEXT + offset, pointer)
    for band, limit in enumerate((30, 60, 80)):
        for pointers, index in ((reference, band), (marks, band + 3)):
            store(original, pointers + band * 4, sprites + index * 0x100)
            store(original, sprites + index * 0x100, table)
        store(original, bars + band * 4, bars + band * 4)
        store(original, limits + band * 4, bits(limit))

    rng = random.Random(entry)
    percent = f32(0.01)
    awards = 0
    for case in range(4096):
        scores = tuple(rng.randrange(240) * 0.5 for _ in range(4))
        score_bits = tuple(map(bits, scores))
        widths = tuple(rng.randrange(20, 897) for _ in scores)
        elapsed = bits(0.125)
        expected = []
        expected_fades = []
        store(original, LEVEL + 4, score_bits[0])
        store(original, CONTEXT + 0x184, widths[0])
        for band, limit in enumerate((30, 60, 80)):
            visible = case >> band & 1
            original.mem_write(sprites + band * 0x100 + 0x5c, bytes((visible,)))
            store(original, sprites + band * 0x100 + 0x90, bits(4))
            awarded = scores[band] >= limit
            new_award = awarded and not visible
            if new_award:
                expected.extend((('show', band, 1), ('show', band + 3, 0),
                                 ('sound', (b'bronze', b'silver', b'gold')[band])))
                awards += 1
            if visible or awarded:
                expected_fades.extend((('before', band, bits(4)), ('after', band, bits(3))))
            if band == 2:
                source = 3 if new_award else 2
                fill = f32(f32(widths[source] * scores[source]) * percent)
            else:
                fill = f32(f32(widths[band] * percent) * min(scores[band], limit))
            expected.append(('mask', band, 6, 45 + band * 24, int(fill), 24))
        actions.clear()
        fade_events.clear()
        for reg, value in ((context_register, CONTEXT), (UC_ARM_REG_R9, elapsed), (UC_ARM_REG_S16, elapsed),
                           (UC_ARM_REG_SP, STACK)):
            original.reg_write(reg, value)
        original.emu_start((BASE + entry) | 1, BASE + stop, count=2000)
        assert original.reg_read(UC_ARM_REG_PC) == BASE + stop, (abi, case)
        assert actions == expected and fade_events == expected_fades, (abi, case, actions, expected, fade_events, expected_fades)
    print(f'{abi} HUD effects: 4,096 callback-mutated frames and {awards:,} medal awards')


def verify_hud_masks(abi, restored):
    original = NativeLibrary((ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so').read_bytes()).machine
    model = restored.machine
    entries, timed_entry, mask = HUD_MASK_SLICES[abi]
    bars = DATA + 0xa00
    sprites = tuple(DATA + 0x1000 + 0x100 * i for i in range(3))
    texture = DATA + 0x1300
    model_sprite = DATA + 0x1000
    catalog_reference, catalog = DATA + 0xb20, DATA + 0xc00
    old = abi == 'armeabi'
    result = None

    def capture(machine, *_):
        nonlocal result
        dst, x, y, width = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3))
        assert dst == sprite
        result = (x, y, width, word(machine, machine.reg_read(UC_ARM_REG_SP)))
        machine.reg_write(UC_ARM_REG_LR, RETURN | 1)

    original.hook_add(UC_HOOK_CODE, capture, None, BASE + mask, BASE + mask)
    store(original, CONTEXT + 0x28, bars)
    store(original, CONTEXT + 0xc, LEVEL)
    store(original, catalog_reference, catalog)
    original.mem_write(bars, struct.pack('<III', *sprites))
    for sprite in sprites:
        store(original, sprite + 0x98, texture)
    rng = random.Random(0x325e70e)
    edge_ints = (0, 1, 99, 320, 0x7fffffff, 0x80000000, 0xffffffff, 0xffffffdf, 16777217)
    cases = [(score, width) for score in SAMPLES for width in edge_ints]
    cases.extend((rng.getrandbits(32), rng.getrandbits(32) if i % 3 else rng.randrange(321)) for i in range(4096))
    sprite_mask = restored.functions['sprite_mask']
    for band, entry in enumerate((*entries, timed_entry)):
        timed = band == 3
        sprite = sprites[0 if timed else band]
        function = restored.functions['timed_mask' if timed else 'score_mask']
        for index, (score, width) in enumerate(cases):
            x, top, height = (rng.getrandbits(32) for _ in range(3))
            half = index & 1
            atlas_width, atlas_height = ((257, 129) if index & 2 else (256, 128))
            original.mem_write(texture + 0x10, bytes([half]))
            original.mem_write(texture + 0x1c, struct.pack('<II', atlas_width, atlas_height))
            original.mem_write(sprite + 0x4d, b'\0')
            for offset, value in ((0x16c, x), (0x170, top), (0x184, width), (0x188, height)):
                store(original, CONTEXT + offset, value)
            store(original, LEVEL + 4, score)
            limit = SAMPLES[index % len(SAMPLES)] if index < 512 else rng.getrandbits(32)
            if timed:
                store(original, catalog + 0x18, limit)
                regs = ((UC_ARM_REG_R7, CONTEXT), (UC_ARM_REG_R4, score), (UC_ARM_REG_R0, catalog_reference)) if old else (
                    (UC_ARM_REG_R4, CONTEXT), (UC_ARM_REG_S17, score), (UC_ARM_REG_R12, catalog_reference))
            else:
                regs = ((UC_ARM_REG_R7, CONTEXT), (UC_ARM_REG_R5 if band == 0 else UC_ARM_REG_R4, score)) if old else (
                    (UC_ARM_REG_R4, CONTEXT), (UC_ARM_REG_S17 if band == 0 else UC_ARM_REG_S19, score))
            for reg, value in (*regs, (UC_ARM_REG_SP, STACK)):
                original.reg_write(reg, value)
            result = None
            original.emu_start((BASE + entry) | 1, RETURN, count=8000)
            assert result is not None and original.reg_read(UC_ARM_REG_PC) == RETURN
            model.mem_write(CONTEXT, struct.pack('<IIII', x, top, width, height))
            for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, score), (UC_ARM_REG_R2, limit if timed else band),
                               (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                model.reg_write(reg, value)
            model.emu_start((BASE + function.address) | (function.isa == 'Thumb'), RETURN, count=800)
            actual = struct.unpack('<IIII', model.mem_read(CONTEXT, 16))
            assert actual == result, (abi, band, hex(score), hex(width), result, actual)
            model.mem_write(model_sprite, struct.pack('<III', atlas_width, atlas_height, half))
            model.mem_write(model_sprite + 61, b'\0\0\0')
            store(model, STACK, actual[3])
            for reg, value in ((UC_ARM_REG_R0, model_sprite), (UC_ARM_REG_R1, actual[0]), (UC_ARM_REG_R2, actual[1]),
                               (UC_ARM_REG_R3, actual[2]), (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN | 1)):
                model.reg_write(reg, value)
            model.emu_start((BASE + sprite_mask.address) | (sprite_mask.isa == 'Thumb'), RETURN, count=8000)
            assert model.reg_read(UC_ARM_REG_PC) == RETURN
            assert original.mem_read(sprite + 0xa8, 8) == model.mem_read(model_sprite + 40, 8), (abi, band, index)
            assert original.mem_read(sprite + 0xb4, 16) == model.mem_read(model_sprite + 24, 16), (abi, band, index)
            assert original.mem_read(sprite + 0x4d, 1) == model.mem_read(model_sprite + 61, 1) == b'\x01'
    print(f'{abi} HUD masks: {len(cases)} cases per ordinary band and timed bar, including original sprite dimensions and UVs')


def verify_hud_number(abi, restored):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    model = restored.machine
    floor_address, entries, unchanged = HUD_NUMBER_SLICES[abi]
    function = restored.functions['hud_number']
    changed = False

    def floor_value(machine, *_):
        raw = struct.pack('<II', *(machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1)))
        value, = struct.unpack('<d', raw)
        if value != 0 and math.isfinite(value):
            raw = struct.pack('<d', float(math.floor(value)))
        for reg, result in zip((UC_ARM_REG_R0, UC_ARM_REG_R1), struct.unpack('<II', raw), strict=True):
            machine.reg_write(reg, result)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def finish(machine, _address, _size, outcome):
        nonlocal changed
        changed = outcome
        machine.reg_write(UC_ARM_REG_PC, RETURN)

    original.hook_add(UC_HOOK_CODE, floor_value, None, BASE + floor_address, BASE + floor_address)
    original.hook_add(UC_HOOK_CODE, finish, False, BASE + unchanged, BASE + unchanged)
    randomizer = random.Random(4706)
    inputs = [*SAMPLES, 0x4effffff, 0x4f000000, 0xcf000001, 0x3f7fffff, 0xbf800001]
    inputs.extend(randomizer.getrandbits(32) for _ in range(4096))
    inputs.extend(struct.unpack('<I', struct.pack('<f', randomizer.uniform(-240, 240)))[0] for _ in range(4096))
    changes = 0
    for timed, (entry, write_exit) in enumerate(entries):
        hook = original.hook_add(UC_HOOK_CODE, finish, True, BASE + write_exit, BASE + write_exit)
        for i, bits in enumerate(inputs):
            saved = (0, 10, 0xffffffff, 0x7fffffff, 0x80000000, 0xfffffff6, i // 6)[i % 7]
            # The input to the mode that was not selected also varies.
            score, time = (bits, bits ^ 0x80000000) if not timed else (bits ^ 0x80000000, bits)
            store(original, CONTEXT + 0xc, LEVEL)
            store(original, LEVEL + 4, score)
            store(original, CONTEXT + 0x114, time)
            store(original, CONTEXT + 0x100, saved)
            for reg, value in ((UC_ARM_REG_R4, CONTEXT), (UC_ARM_REG_R7, CONTEXT),
                               (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                original.reg_write(reg, value)
            original.emu_start((BASE + entry) | 1, RETURN, count=2000)
            assert original.reg_read(UC_ARM_REG_PC) == RETURN

            store(model, CONTEXT, saved)
            for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, timed), (UC_ARM_REG_R2, score),
                               (UC_ARM_REG_R3, time), (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                model.reg_write(reg, value)
            model.emu_start((BASE + function.address) | (function.isa == 'Thumb'), RETURN, count=2000)
            assert model.reg_read(UC_ARM_REG_PC) == RETURN
            expected, actual = word(original, CONTEXT + 0x100), word(model, CONTEXT)
            assert expected == actual and changed == bool(model.reg_read(UC_ARM_REG_R0) & 255), (
                abi, timed, hex(bits), hex(saved), hex(expected), hex(actual), changed)
            changes += changed
        original.hook_del(hook)
    print(f'{abi} score and timer HUD: {2 * len(inputs)} bitwise cases, {changes} number changes')


def verify_hud_angle(abi, restored):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    model = restored.machine
    entry, exit_address, queries, engine_slot = HUD_ANGLE_SLICES[abi]
    function = restored.functions['hud_angle']
    text, engine = DATA + 0x1000, DATA + 0x1100
    drag = platform = 0
    calls = []

    def finish(machine, *_):
        machine.reg_write(UC_ARM_REG_PC, RETURN)

    def query(machine, _address, _size, which):
        calls.append(which)
        machine.reg_write(UC_ARM_REG_R0, (engine, drag, platform)[which])
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    for which, address in enumerate(queries):
        original.hook_add(UC_HOOK_CODE, query, which, BASE + address, BASE + address)
    original.hook_add(UC_HOOK_CODE, finish, None, BASE + exit_address, BASE + exit_address)
    store(original, CONTEXT + 0x20, text)
    store(original, STACK + engine_slot, engine)
    store(original, engine, engine + 4)
    randomizer = random.Random(813385)
    cases = [(a, b) for a in SAMPLES for b in SAMPLES]
    for i in range(1024):
        a = randomizer.getrandbits(32)
        cases.append((a, a if i % 3 == 0 else randomizer.getrandbits(32)))

    updates = 0
    for platform in (0, 2, 3, 5):
        for drag in (0, 1):
            for index, (current, target) in enumerate(cases):
                initial_dirty = index & 0x80
                original.mem_write(text + 0x4d, bytes([initial_dirty]))
                store(original, text + 0x68, current)
                store(original, CONTEXT + 0x78, target)
                calls.clear()
                for reg, value in ((UC_ARM_REG_R4, CONTEXT), (UC_ARM_REG_R7, CONTEXT),
                                   (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                    original.reg_write(reg, value)
                original.emu_start((BASE + entry) | 1, RETURN, count=500)
                assert original.reg_read(UC_ARM_REG_PC) == RETURN

                store(model, CONTEXT, current)
                for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, target), (UC_ARM_REG_R2, drag),
                                   (UC_ARM_REG_R3, platform), (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
                    model.reg_write(reg, value)
                model.emu_start((BASE + function.address) | (function.isa == 'Thumb'), RETURN, count=500)
                assert model.reg_read(UC_ARM_REG_PC) == RETURN
                updated = bool(model.reg_read(UC_ARM_REG_R0) & 255)
                expected_angle, actual_angle = word(original, text + 0x68), word(model, CONTEXT)
                assert expected_angle == actual_angle and original.mem_read(text + 0x4d, 1)[0] == (1 if updated else initial_dirty), (
                    abi, drag, platform, hex(current), hex(target), hex(expected_angle), hex(actual_angle), updated)
                angles = struct.unpack('<ff', struct.pack('<II', current, target))
                assert calls == ([] if angles[0] == angles[1] else [0, 1] if drag else [0, 1, 2])
                updates += updated
    print(f'{abi} HUD angle and dirty byte: {8 * len(cases)} bitwise cases, {updates} rotations')


def verify_acceleration(abi, restored):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    model = restored.machine
    entry, got_add, got_lit, slots, drag_address, atan_address = ACCEL_LAYOUT[abi]
    got = BASE + ((word(original, BASE + got_lit) + got_add + 4) & 0xffffffff)
    guard, preference, engine_ptr, pi, engine, dispatch, clock = (DATA + offset for offset in (
        0x1000, 0x1010, 0x1020, 0x1030, 0x1040, 0x1100, 0x1200))
    for literal, pointer in zip(slots, (guard, preference, engine_ptr, pi), strict=True):
        store(original, (got + word(original, BASE + literal)) & 0xffffffff, pointer)
    store(original, guard, 1)
    store(original, engine_ptr, engine)
    store(original, engine + 4, dispatch)
    store(original, dispatch + 0xb8, clock | 1)
    original.mem_write(clock, b'\x70\x47')
    original.mem_write(pi, struct.pack('<d', math.pi))

    time = drag = 0
    calls, angles = [], []

    def return_value(machine, _address, _size, query):
        calls.append(query)
        machine.reg_write(UC_ARM_REG_R0, drag if query == 'drag' else time)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def atan(machine, _address, _size, lane):
        args = tuple(machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1))
        angles[lane].append(args)
        y, x = struct.unpack('<ff', struct.pack('<II', *args))
        result, = struct.unpack('<I', struct.pack('<f', math.atan2(y, x)))
        machine.reg_write(UC_ARM_REG_R0, result)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    original.hook_add(UC_HOOK_CODE, return_value, 'drag', BASE + drag_address, BASE + drag_address)
    original.hook_add(UC_HOOK_CODE, return_value, 'clock', clock, clock)
    original.hook_add(UC_HOOK_CODE, atan, 0, BASE + atan_address, BASE + atan_address)
    atan_model = BASE + restored.functions['acceleration_atan'].address
    model.hook_add(UC_HOOK_CODE, atan, 1, atan_model, atan_model)
    rebuilt = restored.functions['accelerometer']
    raw_context = CONTEXT + 0x78
    randomizer = random.Random(733365)

    def interleave(words):
        return (words[0], *(value for item in zip(words[1:9], words[9:17], strict=True) for value in item), *words[17:])

    def bits(value):
        return struct.unpack('<I', struct.pack('<f', value))[0]

    cases = rotations = 0
    for sequence in range(96):
        base = (0x1000, 0, 0xfffffec0)[sequence % 3]
        # Title contexts disable drag rotation but still receive tilt samples.
        embedded = sequence & 1
        store(original, CONTEXT + 0xc, LEVEL + 0x100)
        original.mem_write(LEVEL + 0x111, bytes([embedded]))
        original.mem_write(CONTEXT + 0x108, bytes([embedded]))
        seed = [bits(0), *[bits(0)] * 8, *[bits(-1)] * 8, *[base] * 8, sequence % 8, bits(0), bits(-1)]
        original.mem_write(raw_context, struct.pack('<28I', *seed))
        model.mem_write(CONTEXT, struct.pack('<28I', *interleave(seed)))
        time = base
        for step in range(128):
            time = (time + (0, 1, 34, 349, 350, 351, 650)[randomizer.randrange(7)]) & 0xffffffff
            drag = step % 17 == 10
            if sequence % 3 == 0:
                x, y = (bits(randomizer.uniform(-10, 10)) for _ in range(2))
            elif sequence % 3 == 1:
                x, y = (randomizer.choice(SAMPLES) for _ in range(2))
            else:
                x, y = (randomizer.getrandbits(32) for _ in range(2))
            original.mem_write(LEVEL + 8, struct.pack('<II', x, y))
            model.mem_write(LEVEL, struct.pack('<II', x, y))
            calls.clear()
            angles = [[], []]
            for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, LEVEL),
                               (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN | 1)):
                original.reg_write(reg, value)
            original.emu_start((BASE + entry) | 1, RETURN, count=3500)
            assert original.reg_read(UC_ARM_REG_PC) == RETURN and calls == (['drag'] if drag else ['drag', 'clock'])
            for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, LEVEL), (UC_ARM_REG_R2, time),
                               (UC_ARM_REG_R3, drag), (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN | 1)):
                model.reg_write(reg, value)
            model.emu_start((BASE + rebuilt.address) | (rebuilt.isa == 'Thumb'), RETURN, count=3500)
            assert model.reg_read(UC_ARM_REG_PC) == RETURN
            native_values = interleave(struct.unpack('<28I', original.mem_read(raw_context, 112)))
            outputs = struct.unpack('<28I', model.mem_read(CONTEXT, 112))
            assert outputs == native_values and angles[0] == angles[1], (abi, sequence, step, hex(time),
                [(i, hex(a), hex(b)) for i, (a, b) in enumerate(zip(native_values, outputs, strict=True)) if a != b], angles)
            cases += 1
            rotations += len(angles[0])
    print(f'{abi} accelerometer: {cases} bitwise samples, {rotations} atan2f calls')


def verify_level_score(abi, restored):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    model = restored.machine
    hidden, visible, end = {'armeabi': (0x1549ce, 0x154c2c, 0x1549e0),
                            'armeabi-v7a': (0x15329a, 0x15345a, 0x1532b4)}[abi]
    original.hook_add(UC_HOOK_CODE, lambda machine, *_: machine.reg_write(UC_ARM_REG_PC, RETURN),
                      None, BASE + end, BASE + end)
    probe = restored.functions['finish_score']
    model_entry = (BASE + probe.address) | (probe.isa == 'Thumb')
    rng = random.Random(0x15471c)
    for i in range(8192):
        fields = [rng.choice(SAMPLES) if i & (2 << j) else rng.getrandbits(32) for j in range(4)]
        show = bool(i & 1)
        for machine, address in ((original, (BASE + (visible if show else hidden)) | 1), (model, model_entry)):
            machine.mem_write(LEVEL, struct.pack('<4I', *fields))
            for reg, value in ((UC_ARM_REG_R0, LEVEL), (UC_ARM_REG_R1, show), (UC_ARM_REG_R4, LEVEL),
                               (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN | 1)):
                machine.reg_write(reg, value)
            machine.emu_start(address, RETURN, count=900)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN
        actual, expected = word(model, LEVEL + 4), word(original, LEVEL + 4)
        assert actual == expected, (abi, i, show, tuple(map(hex, fields)), hex(expected), hex(actual))
    print(f'{abi} final rope score: 8,192 bitwise cases', flush=True)
    slices = {'armeabi': ((0x154868, 0x154872, UC_ARM_REG_R5), (0x154812, 0x15482c, UC_ARM_REG_R5),
                          (0x1548b4, 0x1548be, UC_ARM_REG_R6), (0x154884, 0x15489c, UC_ARM_REG_R6)),
              'armeabi-v7a': ((0x1530fe, 0x15310e, UC_ARM_REG_R5), (0x1530a6, 0x1530c6, UC_ARM_REG_R5),
                              (0x153150, 0x153160, UC_ARM_REG_R0), (0x15311c, 0x153138, UC_ARM_REG_R0))}[abi]
    rope = LEVEL + 0x100
    probe = restored.functions['burned_length']
    model_entry = (BASE + probe.address) | (probe.isa == 'Thumb')
    for _, end, _ in slices:
        original.hook_add(UC_HOOK_CODE, lambda machine, *_: machine.reg_write(UC_ARM_REG_PC, RETURN),
                          None, BASE + end, BASE + end)
    for i in range(8192):
        fields = [rng.choice(SAMPLES) if i & (4 << j) else rng.getrandbits(32) for j in range(4)]
        score, length, second, first = fields
        entry, _, rope_register = slices[i & 3]
        for address, value in ((LEVEL + 4, score), (rope + 0x68, length), (rope + 0x48, second), (rope + 0x20, first)):
            store(original, address, value)
        original.reg_write(UC_ARM_REG_R4, LEVEL)
        original.reg_write(rope_register, rope)
        original.reg_write(UC_ARM_REG_SP, STACK)
        original.emu_start((BASE + entry) | 1, RETURN, count=900)
        model.mem_write(CONTEXT, struct.pack('<4I', *fields))
        for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, i & 1), (UC_ARM_REG_R2, (i >> 1) & 1),
                           (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN | 1)):
            model.reg_write(reg, value)
        model.emu_start(model_entry, RETURN, count=900)
        assert original.reg_read(UC_ARM_REG_PC) == model.reg_read(UC_ARM_REG_PC) == RETURN
        actual, expected = word(model, CONTEXT), word(original, LEVEL + 4)
        assert actual == expected, (abi, i, tuple(map(hex, fields)), hex(expected), hex(actual))
    print(f'{abi} burned length addition and removal: 8,192 bitwise cases', flush=True)


def verify_settlement(abi, restored):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    model = restored.machine
    completion, gate, gate_exits, particle_call, particle_slots, bonus_slices = SETTLEMENT_SLICES[abi]
    _, _, _, got_reg, got_lit, got_add, _, _ = ROTATION_SLICES[abi]
    got = BASE + ((word(original, BASE + got_lit) + got_add + 4) & 0xffffffff)
    pointer = DATA + 0x1000
    for literal in particle_slots:
        store(original, (got + word(original, BASE + literal)) & 0xffffffff, pointer)
    store(original, pointer, pointer + 4)
    found = None
    particles = 0

    def finish(machine, _address, _size, marker):
        nonlocal found
        found = marker
        machine.reg_write(UC_ARM_REG_PC, RETURN)

    def count_particles(machine, *_):
        machine.reg_write(UC_ARM_REG_R0, particles)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    for outcome, address in enumerate(gate_exits):
        original.hook_add(UC_HOOK_CODE, finish, outcome, BASE + address, BASE + address)
    original.hook_add(UC_HOOK_CODE, count_particles, None, BASE + particle_call, BASE + particle_call)
    for _, address in bonus_slices:
        original.hook_add(UC_HOOK_CODE, finish, 'bonus', BASE + address, BASE + address)

    def run(machine, address, args):
        for reg, value in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3), args, strict=True):
            machine.reg_write(reg, value)
        for reg, value in ((UC_ARM_REG_R4, CONTEXT), (UC_ARM_REG_R7, CONTEXT), (UC_ARM_REG_SP, STACK),
                           (UC_ARM_REG_LR, RETURN | 1)):
            machine.reg_write(reg, value)
        machine.emu_start(address, RETURN, count=1600)
        assert machine.reg_read(UC_ARM_REG_PC) == RETURN
        return machine.reg_read(UC_ARM_REG_R0)

    def run_probe(name, args):
        probe = restored.functions[name]
        return run(model, (BASE + probe.address) | (probe.isa == 'Thumb'), args)

    samples = (*SAMPLES, 0x40500000, 0x40400000, 0xbf7fffff, 0x4effffff, 0x4f000000, 0xcf000000, 0xcf000001)
    cases = [(bugs, penalty, time) for bugs in samples for penalty in samples for time in samples]
    randomizer = random.Random(635822)
    for i in range(4096):
        bugs = randomizer.uniform(-100, 250)
        penalty = (bugs, int(bugs), randomizer.randrange(100))[i % 3]
        time = randomizer.uniform(-1, 60)
        cases.append(struct.unpack('<III', struct.pack('<fff', bugs, penalty, time)))
    store(original, CONTEXT + 0xc, LEVEL)
    original.reg_write(got_reg, got)
    completions = settlements = score_cases = 0
    for i, (bugs, penalty, time) in enumerate(cases):
        flags = i % 16
        timed, finished, posted, particles = (bool(flags & bit) for bit in (1, 2, 4, 8))
        original.mem_write(CONTEXT + 0x10b, bytes([timed]))
        original.mem_write(CONTEXT + 0xfc, bytes([posted]))
        original.mem_write(LEVEL + 0x10, bytes([finished]))
        store(original, CONTEXT + 0x114, time)
        store(original, LEVEL + 8, bugs)
        store(original, LEVEL + 0xc, penalty)
        expected = run(original, (BASE + completion) | 1, (CONTEXT, 0, 0, 0))
        actual = run_probe('level_complete', (bugs, penalty, time, flags)) & 255
        assert actual == expected, (abi, 'complete', i, hex(bugs), hex(penalty), hex(time), flags, expected, actual)
        found = None
        run(original, (BASE + gate) | 1, (0, 0, 0, 0))
        actual = run_probe('settlement_trigger', (bugs, penalty, time, flags)) & 255
        assert found in (0, 1, 2) and actual == (found != 0), (
            abi, 'settlement', i, hex(bugs), hex(penalty), hex(time), flags, found, actual)
        completions += expected
        settlements += actual

        for part, (entry, _) in enumerate(bonus_slices):
            found = None
            run(original, (BASE + entry) | 1, (0, 0, 0, 0))
            assert found == 'bonus'
            if part == 0:
                total = word(original, STACK + 0x18) if abi == 'armeabi' else original.reg_read(UC_ARM_REG_S21)
            elif part == 1:
                bug_display = original.reg_read(UC_ARM_REG_R1)
            else:
                time_display = original.reg_read(UC_ARM_REG_R1)
        run_probe('bonus_score', (CONTEXT, bugs, penalty, time))
        expected = bug_display, time_display, total
        actual = struct.unpack('<III', model.mem_read(CONTEXT, 12))
        assert actual == expected, (abi, 'bonus score', i, hex(bugs), hex(penalty), hex(time), expected, actual)
        score_cases += 1
    print(f'{abi} level completion: {len(cases)} cases, {completions} complete')
    print(f'{abi} settlement gate: {len(cases)} cases, {settlements} dispatched')
    print(f'{abi} bonus score: {score_cases} bitwise cases')


def verify_timed_settlement_callbacks(abi):
    """Run timed settlement from StopPlayingMp3 to postBugs."""
    native = OriginalArm(abi)
    old = abi == 'armeabi'
    _, _, (_, start, _), _, (particle_literal, _), _ = SETTLEMENT_SLICES[abi]
    sound_literal, stop_music, is_playing, pause, post_bugs = (
        (0x15bd78, 0x1669b8, 0x166ac4, 0x166b54, 0x157b28) if old else
        (0x15a7e8, 0x165064, 0x165188, 0x165220, 0x1560b0))
    _, _, _, got_reg, got_literal, got_add, _, _ = ROTATION_SLICES[abi]
    got = BASE + ((word(native.machine, BASE + got_literal) + got_add + 4) & 0xffffffff)
    music_ptr, particle_ptr, manager, slots, sounds = (DATA + n for n in (0x1000, 0x1004, 0x1100, 0x1200, 0x1300))
    for literal, target in ((sound_literal, music_ptr), (particle_literal, particle_ptr)):
        native.write((got + word(native.machine, BASE + literal)) & 0xffffffff, target)
    native.write(music_ptr, manager)
    native.write(particle_ptr, manager + 0x80)
    native.write(CONTEXT + 0xc, LEVEL)

    def flags():
        return tuple(native.machine.mem_read(CONTEXT + offset, 1)[0] for offset in (0xfc, 0x10a)) + (
            native.machine.mem_read(manager + 0xdc, 1)[0],)

    def stop(*_):
        assert native.args()[0] == manager and flags() == (0, initially_paused, initially_paused)
        events.append('stop')
        native.machine.mem_write(LEVEL + 0x10, bytes([finished_after_stop]))
        native.ret()

    def check(*_):
        assert flags() == (1, 1, 1)
        sound = native.args()[0]
        index = (sound - sounds) // 0x20
        assert 0 <= index < count and sound == sounds + index * 0x20
        events.append(('check', index))
        if index == replace:
            native.write(slots + index * 4, sounds + 0x100)
        native.ret((mask >> index) & 1)

    def pause_sound(*_):
        sound, active, _ = native.args()
        assert active == 1 and flags() == (1, 1, 1)
        events.append(('pause', (sound - sounds) // 0x20))
        native.ret()

    def post(*_):
        assert native.args()[0] == CONTEXT
        events.append(('post', *flags()))
        native.stop()

    for target, callback in ((stop_music, stop), (is_playing, check), (pause, pause_sound), (post_bugs, post)):
        native.hook(BASE + target, callback)

    for seed in range(4096):
        initially_paused = (seed >> 4) & 1
        finished_after_stop = (seed >> 5) & 1
        starting_finished = (seed >> 6) & 1
        count, mask, replace = (seed >> 7) % 5, seed & 15, (seed >> 10) & 3
        native.machine.mem_write(CONTEXT + 0xfc, b'\0')
        native.machine.mem_write(CONTEXT + 0x10a, bytes([initially_paused]))
        native.machine.mem_write(manager + 0xdc, bytes([initially_paused]))
        native.machine.mem_write(LEVEL + 0x10, bytes([starting_finished]))
        native.write(LEVEL + 0x54, slots, slots + 4 * count)
        native.write(slots, *(sounds + i * 0x20 for i in range(4)))
        native.set(got_reg, got)
        native.set(UC_ARM_REG_R7 if old else UC_ARM_REG_R4, CONTEXT)
        events = []
        native.call(BASE + start, instruction_limit=1000)
        expected = ['stop']
        if not finished_after_stop:
            for i in range(count):
                expected.append(('check', i))
                if mask & (1 << i):
                    # Both implementations reread the slot pointer before pausing.
                    expected.append(('pause', 8 if i == replace else i))
        paused = int(initially_paused or not finished_after_stop)
        expected.append(('post', 1, paused, paused))
        assert events == expected, (abi, seed, events, expected)
    print(f'{abi}: 4096 timed settlement callback sequences through postBugs')


def verify_sprite_animation(abi, restored):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    model = restored.machine
    entries = SPRITE_ENTRIES[abi]
    texture, table, clips, cells = (DATA + offset for offset in (0xf80, 0x1000, 0x1020, 0x1180))
    sprite_stack = DATA + 0x1f00
    asset_root = ROOT / 'build/jadx-raw-files/assets/xml_bin'
    assets = [(path.name, path.read_bytes()) for path in sorted(asset_root.glob('*_anim.bin'))]
    frame = struct.pack('<5f', 0.125, 2, 7.5, 96, 117)
    assets.append(('synthetic', struct.pack('<III', 2, 0, 2) + frame * 2 + struct.pack('<II', 2, 2) + frame * 2))
    bounds = struct.pack('<10I',
                         0x3e000000, 0, 0x80000000, 1, 0x80000001,
                         0x3e800000, 0x00800000, 0x807fffff, 0x7f7fffff, 0xff7fffff)
    assets.append(('signed atlas edges', struct.pack('<III', 1, 0, 2) + bounds))
    sample_count = transitions = plays = 0
    for name, data in assets:
        count, = struct.unpack_from('<I', data)
        if not count:
            continue
        assert clips + 16 * count <= cells
        store(original, CONTEXT + 0xcc, table)
        store(original, CONTEXT + 0x98, texture)
        original.mem_write(table, struct.pack('<III', clips, clips + 16 * count, clips + 16 * count))
        model.mem_write(CONTEXT + 12, struct.pack('<III', clips, clips + 16 * count, clips + 16 * count))
        cursor, dest = 4, cells
        valid = []
        for i in range(count):
            loop, frame_count = struct.unpack_from('<II', data, cursor)
            cursor += 8
            end = dest + frame_count * 20
            assert end < sprite_stack - 512, name
            for machine, mode in ((original, loop), (model, bool(loop))):
                machine.mem_write(clips + 16 * i, struct.pack('<IIII', mode, dest, end, end))
                if end != dest:
                    machine.mem_write(dest, data[cursor:cursor + end - dest])
            if frame_count:
                valid.append((i, loop))
            cursor += end - dest
            dest = end

        steps = (0.0, 0.125, 0.25, -0.125, 0.03125, 0.875, 1.5, 3.75, 0.0, 0.25, 0.125, 0.375)
        for index, loop in valid:
            for seed in range(32):
                width, height, half = 511 + 16 * seed, 513 + 11 * seed, seed & 1
                if name == 'signed atlas edges' and seed % 4 == 0:
                    width, height, half = 1, 1, 0
                store(original, texture + 0x1c, width)
                store(original, texture + 0x20, height)
                original.mem_write(texture + 0x10, bytes([half]))
                model.mem_write(CONTEXT, struct.pack('<III', width, height, half))
                original.mem_write(CONTEXT + 0xd0, struct.pack('<IIII', 0, 0, 0, 0))
                model.mem_write(CONTEXT + 48, struct.pack('<IIII', 0, 0, 0, 0))
                elapsed_bits = [struct.unpack('<I', struct.pack('<f', elapsed))[0] for elapsed in steps]
                if seed & 2 and not loop:
                    elapsed_bits += [0x7f800000]
                if seed & 4:
                    elapsed_bits += [0x7fc12345, 0xffc43210]
                for op, argument in [(0, index), *((1, bits) for bits in elapsed_bits)]:
                    original.mem_write(CONTEXT + 0x4d, b'\x00')
                    model.mem_write(CONTEXT + 61, b'\x00')
                    probe = restored.functions['sprite_tick' if op else 'sprite_play']
                    for machine, address in ((original, (BASE + entries[op]) | 1),
                                             (model, (BASE + probe.address) | (probe.isa == 'Thumb'))):
                        for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, argument),
                                           (UC_ARM_REG_SP, sprite_stack), (UC_ARM_REG_LR, RETURN | 1)):
                            machine.reg_write(reg, value)
                        machine.emu_start(address, RETURN, count=500000)
                        pc = machine.reg_read(UC_ARM_REG_PC)
                        assert pc == RETURN, (abi, name, index, seed, op, hex(argument), hex(pc))
                    expected = original.mem_read(CONTEXT + 0xb4, 16), original.mem_read(CONTEXT + 0xd0, 13), original.mem_read(CONTEXT + 0x4d, 1)
                    actual = model.mem_read(CONTEXT + 24, 16), model.mem_read(CONTEXT + 48, 13), model.mem_read(CONTEXT + 61, 1)
                    assert actual == expected, (abi, name, index, seed, op, hex(argument),
                                                tuple(x.hex() for x in expected), tuple(x.hex() for x in actual))
                    plays += not op
                    sample_count += bool(op)
                    transitions += bool(op) and bool(actual[-1][0])
        if name == 'anitut_anim.bin':
            verify_tilt_tutorial(abi, original, restored, texture, sprite_stack)
            verify_tilt_tutorial_startup(abi, original, restored, texture)
    print(f'{abi} sprite animation: {plays} play calls, {sample_count} ticks, {transitions} visible frame changes')


def tilt_atlases():
    root = ROOT / 'build/jadx-raw-files/assets/gfx'
    return tuple((*struct.unpack_from('>II', (root / name).read_bytes(), 16), half)
                 for half, name in enumerate(('tutorial_sheet01.png', 'tutorial_sheet01@2x.png')))


def use_tilt_atlas(original, model, texture, backing):
    width, height, half = backing
    store(original, texture + 0x1c, width)
    store(original, texture + 0x20, height)
    original.mem_write(texture + 0x10, bytes([half]))
    model.mem_write(CONTEXT, struct.pack('<III', width, height, half))


def verify_tilt_tutorial(abi, original, restored, texture, stack):
    """Enter LevelContext's tutorial phase and let both original animation routines run."""
    model = restored.machine
    enter, stop, context_reg, elapsed_reg = TILT_TUTORIAL_SLICES[abi]
    play_offset, _ = SPRITE_ENTRIES[abi]
    tutorial_probe = restored.functions['tilt_tutorial_tick']
    setup_probe = restored.functions['sprite_play']
    owner = DATA + 0x100
    store(original, owner + 0x68, CONTEXT)
    store(original, owner + 0xc, LEVEL)

    def call(machine, entry, end, argument, obj=CONTEXT, flag=0):
        for register, value in ((UC_ARM_REG_R0, obj), (UC_ARM_REG_R1, argument), (UC_ARM_REG_R2, flag),
                                (UC_ARM_REG_SP, stack), (UC_ARM_REG_LR, RETURN | 1)):
            machine.reg_write(register, value)
        machine.emu_start(entry | 1, end, count=500000)
        assert machine.reg_read(UC_ARM_REG_PC) == end

    rng = random.Random(430135)
    switched = [0, 0]
    frozen = missing = 0
    atlases = tilt_atlases()
    for sequence in range(32):
        index = sequence & 1
        use_tilt_atlas(original, model, texture, atlases[sequence >> 1 & 1])
        dimensions = struct.pack('<ff', *((100, 135) if index else (128, 99)))
        original.mem_write(CONTEXT + 0xa8, dimensions)
        model.mem_write(CONTEXT + 40, dimensions)
        call(original, BASE + play_offset, RETURN, index)
        call(model, BASE + setup_probe.address, RETURN, index)
        for i in range(128):
            steps = SAMPLES if sequence % 4 == 0 and i % 9 == 0 else (0x3c888889, 0x3e800000, 0x3f000000, 0x3f800000)
            elapsed = rng.choice(steps)
            original.mem_write(CONTEXT + 0x4d, b'\x00')
            model.mem_write(CONTEXT + 61, b'\x00')
            original.reg_write(context_reg, owner)
            original.reg_write(elapsed_reg, elapsed)
            finished = i % 19 == 0
            absent = i % 23 == 0
            store(original, owner + 0x68, 0 if absent else CONTEXT)
            if abi == 'armeabi':
                call(original, BASE + enter, BASE + stop, elapsed, obj=int(finished))
            else:
                call(original, BASE + enter, BASE + stop, elapsed, flag=int(finished))
            if not absent:
                call(model, BASE + tutorial_probe.address, RETURN, elapsed, flag=int(finished))
            frozen += finished
            missing += absent
            expected = (original.mem_read(CONTEXT + 0xa8, 8), original.mem_read(CONTEXT + 0xb4, 16),
                        original.mem_read(CONTEXT + 0xd0, 13), original.mem_read(CONTEXT + 0x4d, 1))
            actual = (model.mem_read(CONTEXT + 40, 8), model.mem_read(CONTEXT + 24, 16),
                      model.mem_read(CONTEXT + 48, 13), model.mem_read(CONTEXT + 61, 1))
            assert actual == expected, (abi, sequence, i, hex(elapsed), tuple(x.hex() for x in expected),
                                        tuple(x.hex() for x in actual))
            clip = word(original, CONTEXT + 0xd4)
            if clip != index:
                switched[clip] += 1
                index = clip
    assert min(switched) > 0, (abi, switched)
    print(f'{abi} tilt tutorial: 4096 frames, {frozen} finished, {missing} without a sprite, '
          f'clip switches {switched[0]} back and {switched[1]} forward')


def verify_tilt_tutorial_startup(abi, original, restored, texture):
    """Run the original constructor's tilt branch, including its real initial playAnim."""
    (entry, stop, preferences, drag, get_platform, make_string, allocate, construct, defref, release,
     load_anim) = TILT_TUTORIAL_STARTUP[abi]
    model = restored.machine
    owner, game_slot, engine_slot, game, engine = (DATA + x for x in (0x100, 0x30, 0x34, 0x740, 0x840))
    vtable, position, set_depth, pose = (DATA + x for x in (0x900, 0x940, 0x944, 0x970))
    registers = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)
    sequence = []

    def args():
        return tuple(original.reg_read(reg) for reg in registers)

    def text(address):
        return bytes(original.mem_read(address, 32)).split(b'\0', 1)[0]

    def stub(address, action):
        def invoke(machine, *_):
            machine.reg_write(UC_ARM_REG_R0, action(*args()))
            machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))
        target = BASE + address if address < BASE else address
        return original.hook_add(UC_HOOK_CODE, invoke, begin=target, end=target)

    def string(out, source, *_):
        sequence.append(('string', text(source)))
        store(original, out, source)
        return out

    def sprite(size, *_):
        assert size == 0xe0
        sequence.append('allocate')
        return CONTEXT

    def sprite_constructor(obj, texture_name, normal, _):
        assert obj == CONTEXT and text(word(original, texture_name)) == b'gfx/tutorial_sheet01'
        assert text(word(original, normal)) == b''
        sequence.append('construct')
        store(original, obj, vtable)
        store(original, obj + 4, 1)
        return obj

    def reference(slot, *_):
        assert slot == owner + 0x68 and word(original, slot) == 0
        sequence.append('reference')
        return slot

    def place(obj, x, y, _):
        assert obj == CONTEXT
        store(original, pose, x)
        store(original, pose + 4, y)
        sequence.append('position')
        return obj

    def depth(obj, value, *_):
        assert obj == CONTEXT
        store(original, pose + 8, value)
        sequence.append('depth')
        return obj

    def animation(obj, name, *_):
        assert obj == CONTEXT and text(word(original, name)) == b'xml_bin/anitut_anim.bin'
        sequence.append('animation')
        return obj

    def portable(name, *arguments):
        entry = restored.functions[name]
        for reg, value in zip(registers, arguments):
            model.reg_write(reg, value & 0xffffffff)
        model.reg_write(UC_ARM_REG_SP, STACK)
        model.reg_write(UC_ARM_REG_LR, RETURN | 1)
        model.emu_start((BASE + entry.address) | (entry.isa == 'Thumb'), RETURN, count=10000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        return model.reg_read(UC_ARM_REG_R0)

    store(original, game_slot, game)
    store(original, engine_slot, engine)
    store(original, STACK + 0x5c, game_slot)
    store(original, STACK + 0x4c, engine_slot)
    store(original, vtable + 8, position | 1)
    store(original, vtable + 12, set_depth | 1)
    atlases = tilt_atlases()
    constructed = 0
    hooks = [stub(address, action) for address, action in [
        (preferences, lambda *_: engine), (drag, lambda *_: bool(flags & 4)),
        (get_platform, lambda *_: platform), (make_string, string), (allocate, sprite),
        (construct, sprite_constructor), (defref, reference), (release, lambda *_: 0),
        (load_anim, animation), (position, place), (set_depth, depth),
    ]]
    try:
        for case in range(4096):
            flags = case & 7
            index = (0, 0, 1, 15, 16, 0xffffffff, 0, 112)[case >> 3 & 7]
            platform = (0, 1, 2, 3, 4, 5, 255, -1)[case >> 6 & 7]
            want = bool(portable('tilt_tutorial_applies', index, flags, platform))
            use_tilt_atlas(original, model, texture, atlases[case >> 9 & 1])
            sequence.clear()
            store(original, owner + 0xf4, index)
            store(original, owner + 0x68, 0)
            active_flag = 1 << (case >> 9)
            original.mem_write(game + 0x2f, bytes([active_flag if flags & 1 else 0]))
            original.mem_write(game + 0x32, bytes([active_flag if flags & 2 else 0]))
            original.mem_write(owner + 0x10a, bytes([(case >> 9) & 1, (case >> 10) & 1]))
            original.mem_write(CONTEXT + 0xd0, bytes(16))
            model.mem_write(CONTEXT + 48, bytes(16))
            for reg, val in ((UC_ARM_REG_R1, index), (UC_ARM_REG_R4, owner), (UC_ARM_REG_R8, engine_slot),
                             (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN | 1)):
                original.reg_write(reg, val)
            original.emu_start((BASE + entry) | 1, BASE + stop, count=10000)
            assert original.reg_read(UC_ARM_REG_PC) == BASE + stop, (abi, case, sequence)
            assert word(original, owner + 0x68) == (CONTEXT if want else 0), (abi, case, sequence)
            if not want:
                assert not sequence, (abi, case, sequence)
                continue
            assert sequence == [('string', b'gfx/tutorial_sheet01'), ('string', b''), 'allocate', 'construct',
                                'reference', 'position', ('string', b'xml_bin/anitut_anim.bin'), 'animation', 'depth']
            portable('tilt_tutorial_start', CONTEXT, pose)
            comparisons = [(pose, pose, 12), (CONTEXT + 0xa8, CONTEXT + 40, 8),
                           (CONTEXT + 0xb4, CONTEXT + 24, 16), (CONTEXT + 0xd0, CONTEXT + 48, 13),
                           (CONTEXT + 0x4d, CONTEXT + 61, 1)]
            for expected, actual, size in comparisons:
                assert original.mem_read(expected, size) == model.mem_read(actual, size), (abi, case, hex(expected))
            assert word(original, CONTEXT + 4) == 2
            constructed += 1
    finally:
        for hook in hooks:
            original.hook_del(hook)
    assert constructed
    print(f'{abi} tilt tutorial constructor: 4096 decisions, {constructed} original initial poses and animations')


def verify_menu_speed_guard(abi, restored):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    model = restored.machine
    entry, lookup, skip, context_reg = MENU_SPEED_SLICES[abi]

    def stop(machine, *_):
        machine.emu_stop()

    for address in (lookup, skip):
        original.hook_add(UC_HOOK_CODE, stop, begin=BASE + address, end=BASE + address)
    probe = restored.functions['menu_speed_hidden']
    count = 0
    for drag in (0, 1):
        for mode in (0, 1, 0x80, 0xff):
            for active in (0, DATA + 0x700):
                store(original, CONTEXT + 0xf8, active)
                original.mem_write(CONTEXT + 0x10b, bytes([mode]))
                original.reg_write(context_reg, CONTEXT)
                original.reg_write(UC_ARM_REG_R0, drag)
                original.emu_start((BASE + entry) | 1, RETURN, count=50)
                end = original.reg_read(UC_ARM_REG_PC)
                assert end in (BASE + lookup, BASE + skip), (abi, drag, mode, active, hex(end))

                for reg, value in ((UC_ARM_REG_R0, drag), (UC_ARM_REG_R1, bool(mode)),
                                   (UC_ARM_REG_R2, bool(active)), (UC_ARM_REG_LR, RETURN | 1)):
                    model.reg_write(reg, value)
                model.emu_start((BASE + probe.address) | (probe.isa == 'Thumb'), RETURN, count=50)
                assert model.reg_read(UC_ARM_REG_PC) == RETURN
                assert model.reg_read(UC_ARM_REG_R0) == (end == BASE + lookup), (abi, drag, mode, active)
                count += 1
    print(f'{abi} speed checkbox after menu notification: {count} cases')


def verify_sprite_geometry(abi, restored):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    model = restored.machine
    texture = DATA + 0x1000
    store(original, CONTEXT + 0x98, texture)
    rng = random.Random(64025)
    dimensions = (0, 1, 2, 3, 255, 256, 257, 1023, 0x7fffffff, 0x80000000, 0xffffffff)
    edges = (0, 1, 2, 3, 0x7fffffff, 0x80000000, 0x80000001, 0xfffffffe, 0xffffffff)
    for op, (entry, name) in enumerate(zip(SPRITE_GEOMETRY_ENTRIES[abi], ('sprite_uv', 'sprite_mask'), strict=True)):
        probe = restored.functions[name]
        for index in range(8192):
            if op:
                if index % 4 == 0:
                    args = tuple(rng.choice(edges) for _ in range(4))
                else:
                    args = tuple(rng.randrange(-2048, 2049) & 0xffffffff for _ in range(4))
            else:
                args = tuple(rng.choice(SAMPLES) if index % 2 else rng.getrandbits(32) for _ in range(4))
            flips = bytes((index & 1, (index >> 1) & 1))
            half = (index >> 2) & 1
            width, height = (rng.choice(dimensions) if index % 3 else rng.randrange(3, 8192) for _ in range(2))
            size = struct.pack('<II', rng.getrandbits(32), rng.getrandbits(32))
            original.mem_write(CONTEXT + 0xa8, size)
            original.mem_write(CONTEXT + 0xb0, flips)
            original.mem_write(CONTEXT + 0x4d, b'\x00')
            original.mem_write(texture + 0x10, bytes([half]))
            original.mem_write(texture + 0x1c, struct.pack('<II', width, height))
            model.mem_write(CONTEXT + 40, size)
            model.mem_write(CONTEXT + 61, b'\x00' + flips)
            model.mem_write(CONTEXT, struct.pack('<III', width, height, half))
            for machine, address in ((original, (BASE + entry) | 1),
                                     (model, (BASE + probe.address) | (probe.isa == 'Thumb'))):
                store(machine, STACK, args[3])
                for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, args[0]), (UC_ARM_REG_R2, args[1]),
                                   (UC_ARM_REG_R3, args[2]), (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN | 1)):
                    machine.reg_write(reg, value)
                machine.emu_start(address, RETURN, count=8000)
                assert machine.reg_read(UC_ARM_REG_PC) == RETURN, (abi, name, index)
            expected = (original.mem_read(CONTEXT + 0xa8, 8), original.mem_read(CONTEXT + 0xb4, 16),
                        original.mem_read(CONTEXT + 0x4d, 1))
            actual = (model.mem_read(CONTEXT + 40, 8), model.mem_read(CONTEXT + 24, 16),
                      model.mem_read(CONTEXT + 61, 1))
            assert actual == expected, (abi, name, index, width, height, half, tuple(map(hex, args)),
                                        tuple(field.hex() for field in expected), tuple(field.hex() for field in actual))
        print(f'{abi} {name}: 8192 bitwise cases')


def verify_gfx_world(abi, restored):
    binary = ROOT / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    original = NativeLibrary(binary.read_bytes()).machine
    model = restored.machine
    color_entry, world_entry, trig_entries = GFX_WORLD_ENTRIES[abi]
    parent, dispatch, stubs, native_axes = (DATA + offset for offset in (0xa00, 0x1000, 0x1040, 0x1080))
    axes = ()
    callbacks = []

    def return_register(machine, result):
        machine.reg_write(UC_ARM_REG_R0, result)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def gfx_trig(machine, _address, _size, index):
        assert machine.reg_read(UC_ARM_REG_R0) == word(original, parent + 0x88)
        callbacks.append(index)
        return_register(machine, axes[index])

    def gfx_color(machine, _address, _size, channel):
        assert machine.reg_read(UC_ARM_REG_R0) == CONTEXT
        callbacks.append(2 + channel)
        return_register(machine, machine.mem_read(CONTEXT + 0x58 + channel, 1)[0])

    for index, entry in enumerate(trig_entries):
        original.hook_add(UC_HOOK_CODE, gfx_trig, index, BASE + entry, BASE + entry)
    for channel in range(4):
        stub = stubs + 4 * channel
        original.mem_write(stub, b'\x70\x47')
        store(original, dispatch + 0x18 + 4 * channel, stub | 1)
        original.hook_add(UC_HOOK_CODE, gfx_color, channel, stub, stub)
    store(original, CONTEXT, dispatch)
    store(original, CONTEXT + 0x50, CONTEXT + 0x50)
    store(original, CONTEXT + 0x54, CONTEXT + 0x50)
    probe = restored.functions['gfx_position']
    rng = random.Random(64055)

    def bits(value):
        return struct.unpack('<I', struct.pack('<f', value))[0]

    def run(machine, address, a, b=0, c=0, d=0):
        for reg, value in ((UC_ARM_REG_R0, a), (UC_ARM_REG_R1, b), (UC_ARM_REG_R2, c), (UC_ARM_REG_R3, d),
                           (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN | 1)):
            machine.reg_write(reg, value)
        machine.emu_start(address, RETURN, count=1500)
        assert machine.reg_read(UC_ARM_REG_PC) == RETURN

    for i in range(8192):
        child = i % 3 != 0
        if i % 7:
            local = tuple(bits(rng.uniform(-750, 750)) for _ in range(3))
            angle = rng.uniform(-9, 9)
            origin = (bits(rng.uniform(-750, 750)), bits(rng.uniform(-750, 750)), bits(angle))
            rounded_angle, = struct.unpack('<f', struct.pack('<I', origin[2]))
            axes = (bits(math.cos(rounded_angle)), bits(math.sin(rounded_angle)))
        else:
            local = tuple(rng.choice(SAMPLES) for _ in range(3))
            origin = tuple(rng.choice(SAMPLES) for _ in range(3))
            axes = tuple(rng.choice(SAMPLES) for _ in range(2))
        rgba = bytes(rng.randrange(256) for _ in range(4))
        tail = struct.pack('<III', *(rng.getrandbits(32) for _ in range(3)))
        callbacks.clear()
        store(original, CONTEXT + 8, parent if child else 0)
        original.mem_write(CONTEXT + 0x60, struct.pack('<III', *local))
        original.mem_write(CONTEXT + 0x6c, tail)
        original.mem_write(CONTEXT + 0x5c, bytes([i & 1]))
        original.mem_write(parent + 0x80, struct.pack('<III', *origin))
        original.mem_write(parent + 0x78, bytes(channel ^ 255 for channel in rgba))
        original.mem_write(CONTEXT + 0x4d, b'\x00')
        store(original, STACK, rgba[3])
        run(original, (BASE + color_entry) | 1, CONTEXT, *rgba[:3])
        assert original.mem_read(CONTEXT + 0x58, 4) == rgba and original.mem_read(CONTEXT + 0x4d, 1) == b'\x01'
        run(original, (BASE + world_entry) | 1, CONTEXT)
        assert callbacks == (list(range(6)) if child else list(range(2, 6)))
        assert original.mem_read(CONTEXT + 0x78, 5) == rgba + bytes([i & 1])
        assert original.mem_read(CONTEXT + 0x8c, 12) == tail

        model.mem_write(LEVEL, struct.pack('<III', *local))
        model.mem_write(parent, struct.pack('<III', *origin))
        model.mem_write(native_axes, struct.pack('<II', *axes))
        run(model, (BASE + probe.address) | (probe.isa == 'Thumb'), CONTEXT, LEVEL, parent if child else 0, native_axes)
        expected, actual = original.mem_read(CONTEXT + 0x80, 12), model.mem_read(CONTEXT, 12)
        assert actual == expected, (abi, i, local, origin, axes, expected.hex(), actual.hex())
    print(f'{abi} Gfx color and world position: 8192 bitwise cases')


def verify_live_record_cue(abi):
    slices = {
        'armeabi': (0x15b5d8, 0x15b02c, 0x11ab10, 0x166a24, UC_ARM_REG_R7),
        'armeabi-v7a': (0x159b50, 0x159606, 0x118570, 0x1650d8, UC_ARM_REG_R4),
    }
    entry, exit_address, lookup, play, receiver = slices[abi]
    original = OriginalArm(abi)
    persistent, record = DATA + 0xb00, DATA + 0xd00
    cue_count = 0
    cue = b'audio/sfx/new_highscore.wav\0'

    def play_cue(*_):
        nonlocal cue_count
        path, gain, _ = original.args()
        assert original.machine.mem_read(path, len(cue)) == cue
        assert gain == 0x3f800000 and original.machine.mem_read(CONTEXT + 0x109, 1) == b'\1'
        cue_count += 1
        original.ret()

    original.hook(BASE + lookup, lambda *_: original.ret(persistent))
    original.hook(BASE + play, play_cue)
    original.hook(BASE + exit_address, lambda *_: original.stop())
    original.write(CONTEXT + 0xc, LEVEL)
    scores = (*SAMPLES, 0x42c80000, 0x42800000)
    rng = random.Random(0x159b50)
    for sequence in range(512):
        announced = bool(sequence & 8)
        original.machine.mem_write(CONTEXT + 0x109, bytes([announced]))
        for frame in range(8):
            index = (sequence >> 2) & 7
            record_count = 1 if sequence & 16 else 8
            score_bits = rng.choice(scores)
            best_bits = rng.choice(scores)
            if frame < 2 and sequence % 4 == 0:
                score_bits = 0x42800000
                best_bits = 0x42800000 if frame == 0 else 0x3f800000
            score, best = struct.unpack('<ff', struct.pack('<II', score_bits, best_bits))
            count = cue_count
            original.write(LEVEL + 4, score_bits)
            original.write(CONTEXT + 0xf4, index)
            original.write(persistent + 0x34, record, record + 8 * record_count)
            for slot in range(record_count):
                # Separate record zero from the selected row even when the comparison is close.
                original.write(record + 8 * slot, best_bits if slot == index else 0x43000000, 0)
            original.set(UC_ARM_REG_R4, 0x109)
            original.set(receiver, CONTEXT)
            original.call(BASE + entry, instruction_limit=2000)
            should_play = not announced and index < record_count and best != 0.0 and score > best
            announced |= should_play
            assert original.get(UC_ARM_REG_PC) == BASE + exit_address
            assert cue_count - count == should_play
            assert original.machine.mem_read(CONTEXT + 0x109, 1) == bytes([announced])
    assert cue_count
    print(f'{abi} live campaign record: 4096 original frames, {cue_count} record cues')


def verify_beetle_fall(abi, restored):
    entry, setter, beetle_register, elapsed_register = {
        'armeabi': (0x154b50, 0x15092c, UC_ARM_REG_R6, UC_ARM_REG_R8),
        'armeabi-v7a': (0x153408, 0x14f8d0, UC_ARM_REG_R3, UC_ARM_REG_R7),
    }[abi]
    native = OriginalArm(abi)
    beetle, node = DATA + 0x900, DATA + 0xc00
    native.write(node + 8, beetle)
    expected = None

    def capture(*_):
        nonlocal expected
        receiver, position, _ = native.args()
        assert receiver == beetle
        expected = native.read(position, 2) + native.read(beetle + 0x48, 2)
        native.stop()

    native.hook(BASE + setter, capture)
    function = restored.functions['beetle_fall']
    model = restored.machine
    rng = random.Random(0x154b50)
    small = (0, 0x80000000, 1, 0x807fffff, 0x00400000, 0x00800000, 0x80800000)
    regular = (0x3e000000, 0x3f000000, 0x3f800000, 0xbf800000, 0x43000000, 0xc3980000)
    fields = (*small, *regular)
    arithmetic_differences = 0

    def as_float(bits):
        return struct.unpack('<f', struct.pack('<I', bits))[0]

    def round_float(value):
        return struct.unpack('<f', struct.pack('<f', value))[0]

    for case in range(4096):
        elapsed = rng.choice(regular if case % 2 else small)
        if case % 16 == 0:
            position = (0x00800000, 0x00800000)
            velocity = (0x80800000, 0x80800000)
            acceleration = (0x00400000, 0x00400000)
            elapsed = 0x3f800000
        else:
            position, velocity, acceleration = (tuple(rng.choice(fields) for _ in range(2)) for _ in range(3))
        native.write(beetle + 0xc, *position)
        native.write(beetle + 0x48, *velocity, *acceleration)
        native.set(beetle_register, beetle)
        native.set(elapsed_register, elapsed)
        native.set(UC_ARM_REG_R5, node)
        native.set(UC_ARM_REG_R10, DATA + 0x1810)
        expected = None
        native.call(BASE + entry, instruction_limit=1200)
        assert expected is not None and native.get(UC_ARM_REG_PC) == BASE + setter

        model.mem_write(CONTEXT, struct.pack('<6I', *position, *velocity, *acceleration))
        for reg, value in ((UC_ARM_REG_R0, CONTEXT), (UC_ARM_REG_R1, elapsed), (UC_ARM_REG_S0, elapsed),
                           (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, value)
        model.emu_start((BASE + function.address) | (function.isa == 'Thumb'), RETURN, count=6000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        actual = struct.unpack('<4I', model.mem_read(CONTEXT, 16))
        assert actual == expected, (abi, case, position, velocity, acceleration, elapsed, expected, actual)
        step = as_float(elapsed)
        plain_velocity = tuple(round_float(as_float(v) + round_float(step * as_float(a)))
                               for v, a in zip(velocity, acceleration))
        plain_position = tuple(round_float(as_float(p) + round_float(step * v))
                               for p, v in zip(position, plain_velocity))
        ordinary = struct.unpack('<4I', struct.pack('<4f', *plain_position, *plain_velocity))
        arithmetic_differences += expected != ordinary
    print(f'{abi} beetle fall: 4096 bitwise updates, {arithmetic_differences} differences from plain float operations')


def verify_engine_particle_cadence(abi):
    entries = {
        'armeabi': (0xac4e8, 0xac4ee, 0x89d10, 0x89c90, 0x89db8),
        'armeabi-v7a': (0xaf724, 0xaf72e, 0x8c850, 0x8c7e4, 0x8c8f4),
    }
    configure, configured, tick, update, kill_all = entries[abi]
    native = OriginalArm(abi)
    manager = DATA + 0x500

    def bits(value):
        return struct.unpack('<I', struct.pack('<f', value))[0]

    def value(word):
        return struct.unpack('<f', struct.pack('<I', word))[0]

    observed = []

    def record_update(*_):
        receiver, elapsed, _ = native.args()
        assert receiver == manager
        observed.append(elapsed)
        native.ret()

    native.set(UC_ARM_REG_R0, manager)
    native.set(UC_ARM_REG_SP, STACK)
    native.machine.emu_start((BASE + configure) | 1, BASE + configured, count=300)
    assert native.get(UC_ARM_REG_PC) == BASE + configured
    interval = native.read(manager + 0x44)[0]
    assert interval == bits(1 / 60), (abi, hex(interval))
    step = value(interval)
    native.hook(BASE + update, record_update)
    root = manager + 0x54
    native.write(root, root, root)
    sample_steps = (0, 1, 5, 8, 16, 17, 33, 100, 250)
    remainder = 0.0
    updates = 0
    handoffs = 0
    for frame in range(4096):
        if frame % 32 == 15:
            native.call(BASE + kill_all, manager)
            assert native.get(UC_ARM_REG_PC) == RETURN and native.read(manager + 0x50)[0] == bits(remainder)
            handoffs += remainder != 0
        elapsed = value(bits(sample_steps[(frame * 7 + frame // 11) % len(sample_steps)] * 0.001))
        paused = frame % 7 == 4
        native.machine.mem_write(manager + 0x5c, bytes((paused,)))
        observed.clear()
        native.call(BASE + tick, manager, bits(elapsed), instruction_limit=2500)
        assert native.get(UC_ARM_REG_PC) == RETURN
        due = False
        if not paused:
            remainder = value(bits(remainder + elapsed))
            due = remainder >= step
            while remainder >= step:
                remainder = value(bits(remainder - step))
        assert observed == ([interval] if due else []), (abi, frame, observed)
        assert native.read(manager + 0x50)[0] == bits(remainder), (abi, frame, remainder)
        updates += due
    print(f'{abi}: original engine matched {updates} updates across 4,096 particle ticks and '
          f'{handoffs} scene cleanups carrying a nonzero 60 Hz remainder.')


def verify_idle_engine_pulses(abi):
    entries = {
        'armeabi': (0xabd68, 0x168ad8, 0xc5da8, 0x89d10, 0xc5e18, 0x233d68, 0x233bfc),
        'armeabi-v7a': (0xaef5c, 0x167178, 0xc1d64, 0x8c850, 0xc1dcc, 0x22ad60, 0x22abf0),
    }
    tick, check_thread, send, particle_tick, drain, message_slot, manager_slot = entries[abi]
    native = OriginalArm(abi)
    engine, vtable, get_time, msg_id, manager = (DATA + delta for delta in (0x500, 0x700, 0x900, 0x920, 0x980))
    native.write(engine, vtable)
    native.write(vtable + 0xb8, get_time | 1)
    native.machine.mem_write(get_time, b'\x70\x47')
    native.write(BASE + message_slot, msg_id)
    native.write(BASE + manager_slot, msg_id + 4)
    native.write(msg_id, 7, manager)
    calls = []

    def send_update(*_):
        target, message, identifier = native.args()
        assert target == engine + 0x30 and identifier == 7
        calls.append(('update', native.read(message + 8)[0]))
        native.ret()

    def step_particles(*_):
        target, seconds, _ = native.args()
        assert target == manager
        calls.append(('particles', seconds))
        native.ret()

    def drain_messages(*_):
        calls.append(('queued', 0))
        native.ret()

    native.hook(get_time, lambda *_: native.ret(now))
    native.hook(BASE + check_thread, lambda *_: native.ret())
    native.hook(BASE + send, send_update)
    native.hook(BASE + particle_tick, step_particles)
    native.hook(BASE + drain, drain_messages)
    now = 0xffffff80
    native.write(engine + 0x84, now)
    active = 0
    for frame in range(4096):
        previous = now
        delta = -5 if frame % 43 == 11 else (0, 1, 5, 8, 16, 17, 33, 100, 250)[(frame * 7 + frame // 13) % 9]
        now = (now + delta) & 0xffffffff
        stopped = frame % 23 == 3
        native.machine.mem_write(engine + 0xb0, bytes((stopped,)))
        calls.clear()
        native.call(BASE + tick, engine, instruction_limit=400)
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert native.read(engine + 0x84)[0] == now
        expected = []
        if now > previous and not stopped:
            seconds = struct.unpack('<f', struct.pack('<I', 0x3a83126f))[0]
            bits = struct.unpack('<I', struct.pack('<f', (now - previous) * seconds))[0]
            expected = [('update', bits), ('particles', bits), ('queued', 0)]
            active += 1
        assert calls == expected, (abi, frame, calls, expected)
    print(f'{abi}: original engine matched 4,096 display pulses ({active} dispatched), including rollback and wraparound.')


def verify_timed_menu_phase(abi):
    old = abi == 'armeabi'
    start, end, profile_fn, mask_fn, menu_tick, level_tick = (
        (0x15b020, 0x15b6d8, 0x11ab10, 0xcf10c, 0xdbe64, 0x15471c) if old else
        (0x1595fc, 0x159c66, 0x118570, 0xcacd4, 0xd7980, 0x152fac))
    native = OriginalArm(abi)
    profile, game_slot, game, campaign, daily, bars, bar, menu = (
        DATA + offset for offset in (0xa00, 0xc00, 0xc20, 0xd00, 0xe00, 0xf00, 0xf40, 0x1100))
    native.write(game_slot, game)
    native.write(profile + 0x8c, campaign)
    native.write(profile + 0x98, daily)
    native.write(campaign + 0x18, float_bits(16.0))
    native.write(daily + 0x18, float_bits(32.0))
    native.write(CONTEXT + 0xc, LEVEL)
    native.write(CONTEXT + 0x28, bars)
    native.write(bars, bar)
    native.write(CONTEXT + 0x16c, 8, 12)
    native.write(CONTEXT + 0x184, 128, 16)

    def read_mask(*_):
        assert native.args() == (bar, 8, 12)
        assert native.read(STACK)[0] == 16
        observed.append(('mask', native.get(UC_ARM_REG_R3)))
        native.ret()

    def run_menu(*_):
        assert native.args()[:2] == (menu, float_bits(elapsed))
        observed.append(('menu', native.read(CONTEXT + 0x114)[0]))
        native.machine.mem_write(CONTEXT + 0x10a, bytes([after_menu]))
        native.ret()

    def run_level(*_):
        assert native.args()[:2] == (LEVEL, float_bits(elapsed))
        observed.append(('simulation', native.read(CONTEXT + 0x114)[0]))
        native.stop()

    native.hook(BASE + profile_fn, lambda *_: native.ret(profile))
    native.hook(BASE + mask_fn, read_mask)
    native.hook(BASE + menu_tick, run_menu)
    native.hook(BASE + level_tick, run_level)
    simulated = 0
    for case in range(4096):
        paused, after_menu, held, finished, from_daily = ((case >> i) & 1 for i in range(5))
        has_menu = case & 32
        remaining = (-1.0, 0.0, 0.125, 0.5, 1.0, 4.5, 8.125, 12.0)[(case >> 6) & 7]
        elapsed = (case >> 9) * 0.0625
        limit = 32.0 if from_daily else 16.0
        native.machine.mem_write(game + 0x2f, bytes([from_daily]))
        native.write(CONTEXT + 0xec, held)
        native.write(CONTEXT + 0xf8, menu if has_menu else 0)
        native.machine.mem_write(CONTEXT + 0x10a, bytes([paused, 1]))
        native.machine.mem_write(LEVEL + 0x10, bytes([finished]))
        native.write(CONTEXT + 0x114, float_bits(remaining))
        native.set(UC_ARM_REG_SP, STACK)
        native.set(UC_ARM_REG_R7 if old else UC_ARM_REG_R4, CONTEXT)
        native.set(UC_ARM_REG_R9 if old else UC_ARM_REG_S16, float_bits(elapsed))
        native.set(UC_ARM_REG_R11 if old else UC_ARM_REG_R10, game_slot)
        observed = []
        native.machine.emu_start((BASE + start) | 1, BASE + end, count=1200)

        expected = []
        if not held:
            if remaining == -1.0:
                remaining = limit
            elif not paused and not finished:
                remaining = max(0.0, remaining - elapsed)
                expected.append(('mask', int(128 * remaining / limit)))
        if has_menu:
            expected.append(('menu', float_bits(remaining)))
            paused = after_menu
        if not paused:
            expected.append(('simulation', float_bits(remaining)))
            simulated += 1
        assert native.get(UC_ARM_REG_PC) == BASE + (end if paused else level_tick)
        assert native.read(CONTEXT + 0x114)[0] == float_bits(remaining)
        assert observed == expected, (abi, case, observed, expected)
    print(f'{abi}: 4096 original timed HUD/menu frames matched, including {simulated} simulation calls.')


if __name__ == '__main__' and sys.argv[1:] == ['--engine-particles']:
    for original_abi in SLICES:
        verify_engine_particle_cadence(original_abi)
        verify_idle_engine_pulses(original_abi)
elif __name__ == '__main__':
    with TemporaryDirectory() as folder:
        for original_abi, timer_slices in SLICES.items():
            probe = compile_probe(Path(folder), original_abi == 'armeabi')
            verify_beetle_fall(original_abi, probe)
            verify(original_abi, timer_slices, probe)
            verify_timed_menu_phase(original_abi)
            verify_rotation(original_abi, probe)
            verify_drag(original_abi, probe)
            verify_tints(original_abi, probe)
            verify_hud_medal(original_abi, probe)
            verify_hud_effect_order(original_abi)
            verify_hud_masks(original_abi, probe)
            verify_hud_number(original_abi, probe)
            verify_hud_angle(original_abi, probe)
            verify_live_record_cue(original_abi)
            verify_level_score(original_abi, probe)
            verify_acceleration(original_abi, probe)
            verify_settlement(original_abi, probe)
            verify_timed_settlement_callbacks(original_abi)
            verify_sprite_animation(original_abi, probe)
            verify_menu_speed_guard(original_abi, probe)
            verify_sprite_geometry(original_abi, probe)
            verify_gfx_world(original_abi, probe)
            if original_abi == 'armeabi':
                verify_old_frame_arithmetic(probe)

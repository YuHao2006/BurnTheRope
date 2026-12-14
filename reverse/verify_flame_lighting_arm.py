"""Compare original ARM flame light selection and coordinates with the recovery."""

from itertools import product
from pathlib import Path
from random import Random
from struct import pack, unpack
from tempfile import TemporaryDirectory

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3,
    UC_ARM_REG_R4, UC_ARM_REG_R7, UC_ARM_REG_R9, UC_ARM_REG_R11, UC_ARM_REG_SP,
)

from verify_legacy_date import DateOriginal
from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, OBJECT, RETURN, STACK, float_bits
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': (0x15274c, 0x235838, 0x235868, 0x235740, 0x2353bc, 0x139748, 0x1df628, 0x151e94),
    'armeabi-v7a': (0x151444, 0x22c838, 0x22c868, 0x22c740, 0x22c3bc, 0x137c44, 0x1dc568, 0x150b2c),
}

ANDROID_LIGHT = {
    'armeabi': (0x152500, 0x235314, 0x235144),
    'armeabi-v7a': (0x151254, 0x22c314, 0x22c144),
}

VISIBILITY = {
    'armeabi': (0x151e00, 0x88790),
    'armeabi-v7a': (0x150aa4, 0x8b4a0),
}

PARTICLE_MOTION = {
    # Emitter setPosition, fire, manager numSystems, flame visible, flame setPos.
    'armeabi': (0x8753c, 0x88770, 0x89df8, 0x151de8, 0x1526a8),
    'armeabi-v7a': (0x8a4d0, 0x8b47c, 0x8c930, 0x150a88, 0x1513a4),
}

PARTICLE_PATH = {'armeabi': 0x87654, 'armeabi-v7a': 0x8a5d4}

TOUCH_AUDIO = {
    # Touch entry, coordinate transform, rope ignition, drag preferences, effect, music, engine singleton, music singleton.
    'armeabi': (0x1580c4, 0x157338, 0x15308c, 0x146b8c, 0x166a24, 0x166970, 0x235314, 0x2353b4),
    'armeabi-v7a': (0x1565c4, 0x155948, 0x151d44, 0x145118, 0x1650d8, 0x165020, 0x22c314, 0x22c3b4),
}

CONSTRUCTOR_AMBIENT = {
    # Ambient branch, end, GOT, normal/dark palette literals and ambient slot literal.
    'armeabi': (0x160710, 0x160730, 0x234ca0, 0x160a68, 0x161298, 0x160a64),
    'armeabi-v7a': (0x15f174, 0x15f19a, 0x22bc9c, 0x15f4c0, 0x160170, 0x15f4c4),
}

TOUCH_SOURCE = r'''
#include "flame.hpp"
#include "level_context.hpp"
#include "level_controls.hpp"
#include "level_ignition.hpp"
#include "level_input.hpp"
#include <cstring>

struct Inputs {
    int x, y, platform, holds;
    unsigned flags;
    float cooldown;
};

struct Effects final : btr::LevelIgnitionEffects, btr::LevelControlEffects {
    btr::RopeIgnition rope{};
    btr::LevelControls& controls;
    unsigned* out;
    unsigned flags;

    Effects(btr::LevelControls& controls, unsigned* out, unsigned flags)
        : controls(controls), out(out), flags(flags) {}

    void record(unsigned tag) {
        *out++ = tag;
        *out++ = static_cast<unsigned>(controls.finishHoldCount);
        unsigned timer;
        std::memcpy(&timer, &controls.ignitionTimer, sizeof(timer));
        *out++ = timer;
    }
    btr::RopeIgnition* closestRope(btr::Vec2 p) override {
        record(1);
        rope.rope.first = p;
        rope.rope.second = {p.x + 64, p.y};
        return flags & 16 ? &rope : nullptr;
    }
    void light(btr::RopeIgnition&, btr::RopeEnd, float, float, unsigned, bool) override {}
    int lightAdjacent(btr::RopeIgnition&, btr::RopeEnd, btr::Flame*) override { return 0; }
    void splitRope(btr::RopeIgnition&, float, bool, unsigned) override {}
    void removeSplitSource(btr::RopeIgnition&) override {}
    void catchFire(unsigned) override {}
    void toggleSpeedCheckbox() override {}
    bool supportsDarkMode() override { record(2); return flags & 8; }
    static bool samePath(const char* a, const char* b) {
        while (*a && *a == *b) { ++a; ++b; }
        return *a == *b;
    }
    void playSound(const char* asset, float gain) override {
        if (gain == 1.0f && samePath(asset, "audio/sfx/startfire.wav")) record(3);
        else if (gain == 1.0f && samePath(asset, "audio/sfx/lights_out.wav")) record(4);
        else record(6);
    }
    void playMusic(const char* asset) override {
        record(samePath(asset, "audio/music/dark_mode_ambiance") ? 5 : 6);
    }
};

extern "C" void probe_touch_audio(const Inputs& input, unsigned* out) {
    const auto enabled = [&](unsigned bit) { return (input.flags & bit) != 0; };
    const btr::LevelControlView view{input.platform, true, enabled(1), enabled(2), enabled(4)};
    const btr::LevelInputTransform transform(input.platform, 320, 480, 0, false);
    btr::LevelControls controls;
    controls.finishHoldCount = input.holds;
    controls.ignitionTimer = 0.25f;
    controls.touchCooldown = input.cooldown;
    controls.paused = enabled(32);
    controls.touchBlocked = enabled(64);
    controls.timed = enabled(128);
    btr::LevelFrame level;
    btr::FastRandom random;
    btr::LevelInputGlobals globals{};
    Effects effects(controls, out + 3, input.flags);
    controls.touchDown(input.x, input.y, view, transform, level, random, effects, globals, effects);
    out[0] = static_cast<unsigned>(controls.finishHoldCount);
    std::memcpy(out + 1, &controls.ignitionTimer, sizeof(float));
    out[2] = effects.out - (out + 3);
}

extern "C" void probe_ambient(float* rgb, unsigned dark, unsigned capability) {
    const auto ambient = btr::levelAmbientColor(dark != 0, capability != 0);
    std::memcpy(rgb, ambient.data(), 3 * sizeof(float));
}

struct LightInput {
    int platform, width, height, backingWidth, backingHeight;
    float highRes;
    btr::Vec2 position, initialSize, scaledSize;
};

struct LightTrace final : btr::FlameLight {
    float* out;
    btr::Vec2 scaledSize;

    LightTrace(const LightInput& input, float* output) : out(output), scaledSize(input.scaledSize) {
        size = input.initialSize;
    }
    void setPosition(btr::Vec2 position) noexcept override { record(2, position); }
    void setScale(btr::Vec2 scale) noexcept override { record(1, scale); size = scaledSize; }
    void setVisible(bool) noexcept override {}
    void dispose() noexcept override {}
    void setColor(std::uint32_t) noexcept override {}

    void record(float type, btr::Vec2 value) noexcept {
        *out++ = type;
        *out++ = value.x;
        *out++ = value.y;
    }
};

extern "C" void probe_flame_position(const LightInput& input, float* output) {
    LightTrace light(input, output);
    btr::Flame flame{};
    flame.light = &light;
    const btr::FlameViewport viewport(input.platform, input.width, input.height,
        input.backingWidth, input.backingHeight, input.highRes);
    flame.setLightPos(input.position, viewport);
}

struct ParticleInput {
    float age, lifetime;
    btr::ParticlePosition origin, previous, target;
};

struct ParticleOutput {
    unsigned visible, active;
    float firedAge;
    btr::ParticlePosition origin, previous;
    btr::Vec2 flamePosition;
    btr::ParticlePosition flameOrigin, flamePrevious;
};

extern "C" void probe_particle_motion(const ParticleInput& input, ParticleOutput& output) {
    btr::FlameParticles emitter{};
    emitter.age = input.age;
    emitter.lifetime = input.lifetime;
    emitter.origin = input.origin;
    emitter.previousOrigin = input.previous;
    btr::Flame flame{};
    flame.emitter = &emitter;
    output.visible = flame.visible();
    output.active = !emitter.drained();
    emitter.fire();
    output.firedAge = emitter.age;
    emitter.age = input.age;
    emitter.setPosition(input.target, false);
    output.origin = emitter.origin;
    output.previous = emitter.previousOrigin;

    emitter.origin = input.origin;
    emitter.previousOrigin = input.previous;
    const btr::FlameViewport viewport(2, 320, 480, 320, 480, 1.0f);
    flame.setPos({input.target.x, input.target.y}, viewport);
    output.flamePosition = flame.position;
    output.flameOrigin = emitter.origin;
    output.flamePrevious = emitter.previousOrigin;
}

struct ParticleTranslation {
    btr::ParticlePosition target, origin, previous;
    unsigned count;
    btr::ParticlePosition live[4];
};

extern "C" void probe_particle_translation(ParticleTranslation& input) {
    btr::FlameParticles emitter{};
    emitter.origin = input.origin;
    emitter.previousOrigin = input.previous;
    emitter.setPosition(input.target, true, input.live, input.count);
    input.origin = emitter.origin;
    input.previous = emitter.previousOrigin;
}

struct ParticlePathInput {
    float elapsed, interval, priorElapsed;
    unsigned count;
    int mode, frame, direction;
    unsigned playing;
    btr::ParticlePosition path[5], origin, previous;
};

struct ParticlePathOutput {
    int frame, direction;
    float elapsed;
    unsigned playing;
    btr::ParticlePosition origin, previous;
};

extern "C" void probe_particle_path(const ParticlePathInput& input, ParticlePathOutput& output) {
    btr::FlameParticles emitter{};
    emitter.age = -1.0f;
    emitter.origin = input.origin;
    emitter.previousOrigin = input.previous;
    btr::ParticlePlayback playback{input.mode, input.frame, input.direction, 0, input.priorElapsed,
        input.interval, input.playing != 0};
    emitter.updatePlay(input.elapsed, input.path, input.count, playback);
    output = {playback.frame, playback.direction, playback.elapsed, playback.playing,
        emitter.origin, emitter.previousOrigin};
}
'''

def bind_probe_memset(probe):
    stub = DATA + 0x1700
    imports = DateOriginal.__new__(DateOriginal)
    imports.library, imports.machine = probe, probe.machine
    imports.bind_imports({'memset': stub | 1})
    probe.machine.mem_write(stub, b'\x70\x47')

    def memset(machine, *_):
        address, value, count = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
        machine.mem_write(address, bytes([value & 255]) * count)

    probe.machine.hook_add(UC_HOOK_CODE, memset, None, stub, stub)


def verify_constructor_ambient(abi, probe):
    native = OriginalArm(abi)
    entry, end, got, normal, dark, ambient = CONSTRUCTOR_AMBIENT[abi]
    _, game_slot, _, _, graphics_slot, capability, _, _ = ENTRIES[abi]
    game, graphics, definition, context = (DATA + x for x in (0x400, 0x500, 0x600, 0x700))
    stack = STACK - 0x300
    got += BASE

    def target(literal):
        offset, = native.read(BASE + literal)
        return native.read((got + offset) & 0xffffffff)[0]

    normal_color, dark_color, output = map(target, (normal, dark, ambient))
    native.write(normal_color, 0x3f800000, 0x3f800000, 0x3f800000)
    native.write(dark_color, 0, 0, 0)
    native.write(BASE + game_slot, game)
    native.write(BASE + graphics_slot, graphics)
    native.write(stack + 0x5c, BASE + game_slot)

    def check_capability(*_):
        assert native.args()[0] == game
        called.append(True)

    native.hook(BASE + capability, check_capability)
    dark_frames = 0
    for i in range(4096):
        dark_field = (0, 1, 0x80000000, 0xffffffff)[i % 4]
        available = (0, 1, 2, 255)[i // 4 % 4]
        native.write(definition + 0x1c, dark_field)
        native.write(context + 0xf4, i // 16)
        native.machine.mem_write(graphics + 0x59, bytes((available,)))
        native.write(output, 0x3e800000, 0x3f000000, 0x3f400000)
        native.set(UC_ARM_REG_SP, stack)
        native.set(UC_ARM_REG_R4, context)
        native.set(UC_ARM_REG_R7 if abi == 'armeabi' else UC_ARM_REG_R9, definition)
        native.set(UC_ARM_REG_R11, got)
        called = []
        native.machine.emu_start((BASE + entry) | 1, BASE + end, count=300)
        assert native.get(UC_ARM_REG_PC) == BASE + end, (abi, i, hex(native.get(UC_ARM_REG_PC)))
        probe.run('probe_ambient', dark_field, available)
        expected = unpack('<3I', probe.machine.mem_read(OBJECT, 12))
        assert native.read(output, 3) == expected and len(called) == bool(dark_field), (abi, i, expected)
        dark_frames += expected == (0, 0, 0)
    print(f'{abi} matched 4,096 constructor ambient selections, including {dark_frames:,} dark initializations.')


def verify_touch_audio(abi, probe):
    native = OriginalArm(abi)
    entry, convert, rope, drag, sound, music, engine_slot, sound_slot = (BASE + addr for addr in TOUCH_AUDIO[abi])
    _, game_slot, guard, persistent, graphics_slot, capability, _, _ = (BASE + addr for addr in ENTRIES[abi])
    context, game, engine, graphics, level, campaign, message, input_data, output = (
        DATA + offset for offset in (0x400, 0x600, 0x690, 0x760, 0x810, 0x900, 0xa80, 0xb00, 0xc00))
    native.write(game_slot, game)
    native.write(engine_slot, engine)
    native.write(sound_slot, engine)
    native.write(graphics_slot, graphics)
    native.write(context + 0x0c, level)
    native.write(guard, 1)
    native.write(persistent + 0x8c, campaign)
    cues = []

    def record(tag):
        cues.extend((tag, native.read(context + 0xec)[0], native.read(context + 0x110)[0]))

    def attempt(*_):
        assert native.args()[0] == level
        record(1)
        native.ret(bool(flags & 16))

    def cue(*_):
        asset, gain, _ = native.args()
        text = bytes(native.machine.mem_read(asset, 32)).split(b'\0', 1)[0]
        assert gain == float_bits(1.0)
        assert text in (b'audio/sfx/lights_out.wav', b'audio/sfx/startfire.wav')
        record(4 if text == b'audio/sfx/lights_out.wav' else 3)
        native.ret()

    def ambiance(*_):
        manager, asset, _ = native.args()
        assert manager == engine
        assert bytes(native.machine.mem_read(asset, 40)).split(b'\0', 1)[0] == b'audio/music/dark_mode_ambiance'
        record(5)
        native.ret()

    for addr, action in ((convert, lambda *_: native.ret()), (rope, attempt),
                         (drag, lambda *_: native.ret(1)), (capability, lambda *_: record(2)),
                         (sound, cue), (music, ambiance)):
        native.hook(addr, action)

    model = probe.machine
    fn = probe.functions['probe_touch_audio']
    ignitions = ambient = 0
    positions = ((63, 417), (64, 417), (63, 416), (160, 240))
    nonzero_cooldowns = (0x3c800000, 0xbc800000, 0x7f800000, 0xff800000, 0x7fc00001, 0xffc00001)
    for i in range(8192):
        flags = i & 255
        x, y = positions[i >> 8 & 3]
        platform = 2 + (i >> 10 & 1)
        holds = (1, 0, 2, -1)[i >> 11 & 3]
        index = (i >> 3) % 6
        cooldown_case = i % 31
        cooldown = nonzero_cooldowns[cooldown_case] if cooldown_case < len(nonzero_cooldowns) else (i >> 2 & 1) << 31
        native.write(engine + 0xa8, platform)
        native.write(context + 0xec, holds)
        native.write(context + 0xf4, index)
        native.write(context + 0x110, float_bits(0.25))
        native.write(context + 0x154, cooldown)
        native.machine.mem_write(context + 0x108, bytes([bool(flags & 64), 0, bool(flags & 32), bool(flags & 128)]))
        native.machine.mem_write(game + 0x2f, bytes([bool(flags & 1), 0, 0, bool(flags & 2)]))
        native.machine.mem_write(graphics + 0x59, bytes([bool(flags & 8)]))
        for row in range(6):
            native.write(campaign + 0x2c * row + 0x1c, bool(flags & 4) == (row == index))
        native.write(message + 8, x, y)
        cues.clear()
        native.call(entry, context, message, instruction_limit=1600)
        assert native.get(UC_ARM_REG_PC) == RETURN, (abi, i, native.get(UC_ARM_REG_PC))
        expected = (*native.read(context + 0xec), *native.read(context + 0x110), len(cues), *cues)

        model.mem_write(input_data, pack('<iiiiII', x, y, platform, holds, flags, cooldown))
        for reg, value in ((UC_ARM_REG_R0, input_data), (UC_ARM_REG_R1, output),
                           (UC_ARM_REG_LR, RETURN | 1), (UC_ARM_REG_SP, STACK)):
            model.reg_write(reg, value)
        model.emu_start((BASE + fn.address) | (fn.isa == 'Thumb'), RETURN, count=10000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN, (abi, i, model.reg_read(UC_ARM_REG_PC))
        actual = unpack(f'<{len(expected)}I', model.mem_read(output, len(expected) * 4))
        assert actual == expected, (abi, i, expected, actual)
        ignitions += expected[0] != (holds & 0xffffffff)
        ambient += cues[::3] == [1, 2, 4, 5]
    assert ambient and ignitions > ambient
    print(f'{abi} touch audio: 8192 states, {ignitions} ignitions, {ambient} dark music transitions')


def verify_visibility(abi):
    native = OriginalArm(abi)
    toggle, stop = (BASE + address for address in VISIBILITY[abi])
    game_slot = BASE + ENTRIES[abi][1]
    game, flame, emitter, counters, light, dispatch, sink = (
        DATA + offset for offset in (0x200, 0x300, 0x400, 0x600, 0x700, 0x800, 0x840))
    native.write(game_slot, game)
    native.write(game + 0x14, counters)
    native.write(flame, emitter)
    native.write(light, dispatch)
    native.write(dispatch + 0x10, sink | 1)
    native.machine.mem_write(sink, b'\x70\x47')
    changes = []

    def visibility(*_):
        receiver, show, _ = native.args()
        assert receiver == light
        changes.append(show)

    native.hook(sink, visibility)
    for had_light, counted, show, lifetime, slot in product(
            (False, True), (False, True), (False, True), (-1, 0, 0.25), range(8)):
        changes.clear()
        native.write(flame + 8, light if had_light else 0)
        native.write(flame + 0x1c, slot, counted)
        native.write(counters, *([5] * 8))
        native.write(emitter + 8, float_bits(lifetime))
        native.write(emitter + 0xc8, float_bits(1.0))
        native.call(toggle, flame, show, 0)
        assert native.read(counters + slot * 4)[0] == 5 + show - counted
        assert native.read(flame + 0x20)[0] == show
        age = (-1.0 if lifetime == -1 else 0.0) if show else -2.0
        assert native.read(emitter + 0xc8)[0] == float_bits(age)
        assert changes == ([show] if had_light else [])
        native.call(stop, emitter, 0)
        assert native.read(emitter + 0xc8)[0] == float_bits(-2)
        assert changes == ([show] if had_light else [])
    print(f'{abi} matched 192 flame visibility cases and independent emitter stops.')


def verify_light_position(abi, probe):
    native = OriginalArm(abi)
    entry, engine_slot, scale = (BASE + address for address in ANDROID_LIGHT[abi])
    assert native.read(scale) == (float_bits(1.5),)
    engine, flame, point, light, dispatch, sink, scale_sink, probe_out = (
        DATA + offset for offset in (0x200, 0x300, 0x340, 0x400, 0x500, 0x540, 0x550, 0x650))
    native.write(engine_slot, engine)
    native.write(flame + 8, light)
    native.write(light, dispatch)
    native.write(dispatch + 8, sink | 1)
    native.write(dispatch + 0x28, scale_sink | 1)
    native.machine.mem_write(sink, b'\x70\x47')
    native.machine.mem_write(scale_sink, b'\x70\x47')
    captured = []

    def record(tag):
        receiver, x, y = native.args()
        assert receiver == light
        captured.append((float_bits(tag), x, y))

    def scaled(*_):
        record(1)
        native.write(light + 0xa8, *(float_bits(value) for value in scaled_size))

    native.hook(sink, lambda *_: record(2))
    native.hook(scale_sink, scaled)
    for i, platform in product(range(1024), range(8)):
        width, height = 313 + i % 161, 431 + i % 258
        backing_width, backing_height = 240 + i % 480, 260 + (i * 7) % 1101
        ratio_x, ratio_y = backing_width / width, backing_height / height
        x, y = (i * 11 % 795) - 162.25 + (i % 7) / 19, (i * 19 % 869) - 103.75 + (i % 5) / 9
        high_res = 0.5 + (i % 269) / 71
        size = (96 / ratio_x, 96 / ratio_y)
        scaled_size = (4 + (i % 61) / 7, 6 + (i % 53) / 11)
        native.write(engine + 0x90, width, height, backing_width, backing_height)
        native.write(engine + 0xa8, platform)
        native.write(engine + 0x2c, float_bits(high_res))
        native.write(point, float_bits(x), float_bits(y))
        native.write(light + 0xa8, *(float_bits(value) for value in size))
        captured.clear()
        native.call(entry, flame, point, instruction_limit=2400)
        assert native.get(UC_ARM_REG_PC) == RETURN
        data = pack('<5i7f', platform, width, height, backing_width, backing_height,
                    high_res, x, y, *size, *scaled_size)
        probe.machine.mem_write(OBJECT, data)
        sentinel = b'\xa5' * 12
        probe.machine.mem_write(probe_out, sentinel * 3)
        probe.run('probe_flame_position', probe_out)
        tags = (1, 2) if platform in (1, 4) else (2,)
        assert [event[0] for event in captured] == [float_bits(tag) for tag in tags]
        actual = bytes(probe.machine.mem_read(probe_out, 36))
        expected = b''.join(pack('<3I', *event) for event in captured) + sentinel * (3 - len(tags))
        assert actual == expected, (abi, i, platform, captured, unpack('<9I', actual))
        if platform == 2:
            left, top = unpack('<ff', pack('<2I', *captured[0][1:]))
            assert abs(left * ratio_x - (x * 0.5 - 48)) < 0.001, (abi, i, left)
            assert abs((height - top) * ratio_y - ((height - y) * 0.5 + 48)) < 0.001, (abi, i, top)
    print(f'{abi} matched 8,192 flame light coordinates and their scale callbacks bit for bit.')


def verify_particle_motion(abi, probe):
    native = OriginalArm(abi)
    move, fire, count, visible, move_flame = (BASE + address for address in PARTICLE_MOTION[abi])
    flame, emitter, manager, node, point, probe_out = (
        DATA + offset for offset in (0x200, 0x300, 0x500, 0x600, 0x640, 0x700))
    native.write(flame, emitter, 0x123456, 0)
    native.write(emitter + 0x10c, emitter + 0x10c, emitter + 0x10c)
    native.write(manager + 0x54, node, node)
    native.write(node, manager + 0x54, manager + 0x54, emitter)
    ages = (0xc0000000, 0xc0000001, 0xbfffffff, 0xbf800000, 0, 0x80000000, 1,
            0x7f800000, 0xff800000, 0x7fc01337, 0xffc87654, 0x7f801111)
    lifetimes = (0xbf800000, 0xbf800001, 0xbf7fffff, 0, 0x80000000, 1,
                 0x7f800000, 0xff800000, 0x7fc01234, 0xffc43210, 0x7f802222)
    for index in range(4096):
        age = ages[index % len(ages)]
        lifetime = lifetimes[(index // len(ages)) % len(lifetimes)]
        origin = tuple(float_bits(index * factor % 397 - 175.25) for factor in (11, 17, 23))
        previous = tuple(float_bits(index * factor % 587 - 62.25) for factor in (3, 7, 13))
        target = (float_bits(index % 997 - 237.5), float_bits(index / 33 - 75.25),
                  (0x80000000, 0, 0x3fa00000, 0x7fc01321)[index % 4])
        native.write(emitter + 8, lifetime)
        native.write(emitter + 0xc8, age)
        native_visible = native.call(visible, flame)
        native_active = native.call(count, manager)
        native.call(fire, emitter)
        (native_fired_age,) = native.read(emitter + 0xc8)
        native.write(emitter + 0xc8, age)
        native.write(emitter + 0xd4, *previous, *origin)
        native.write(point, *target)
        native.call(move, emitter, point, 0)
        native_previous, native_origin = native.read(emitter + 0xd4, 3), native.read(emitter + 0xe0, 3)

        native.write(emitter + 0xd4, *previous, *origin)
        native.call(move_flame, flame, point)
        flame_position = native.read(flame + 0x0c, 2)
        flame_previous, flame_origin = native.read(emitter + 0xd4, 3), native.read(emitter + 0xe0, 3)
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert native.read(emitter + 0xc8)[0] == age
        expected = (native_visible, native_active, native_fired_age, *native_origin, *native_previous,
                    *flame_position, *flame_origin, *flame_previous)
        probe.machine.mem_write(OBJECT, pack('<11I', age, lifetime, *origin, *previous, *target))
        probe.run('probe_particle_motion', probe_out)
        actual = unpack('<17I', probe.machine.mem_read(probe_out, 68))
        assert actual == expected, (abi, index, hex(age), hex(lifetime), actual, expected)
    print(f'{abi} matched 4,096 cases per flame visibility, emitter activity, fire, and position operation.')


def verify_particle_translation(abi, probe):
    native = OriginalArm(abi)
    entry = BASE + PARTICLE_MOTION[abi][0]
    emitter, target, nodes, particles = (DATA + offset for offset in (0x300, 0x500, 0x540, 0x600))
    head = emitter + 0x10c
    rng = Random(0x86660)
    edges = (0, 0x80000000, 1, 0x80000001, 0x004fffff, 0x00a00000, 0x007fffff,
             0x00800000, 0x7f7fffff, 0xff7fffff, 0x7f800000, 0xff800000,
             0x7fc01234, 0xffc05678, 0x7f801111, 0xff802222)

    def position(wide_exponents):
        if wide_exponents:
            return tuple((rng.getrandbits(1) << 31) | (0x30000000 + rng.randrange(0x20000000)) for _ in range(3))
        return tuple(rng.choice(edges) if rng.randrange(3) == 0 else float_bits(rng.randrange(-7001, 7001) / 71)
                     for _ in range(3))

    for index in range(8192):
        count = index % 5
        wide_exponents = index % 4 == 0
        next_position, origin, previous = (position(wide_exponents) for _ in range(3))
        live = [position(wide_exponents) for _ in range(4)]
        if wide_exponents and index % 13 == 0:
            origin = next_position
            previous = tuple(bits ^ 0x80000000 for bits in next_position)
        links = [head, *(nodes + 12 * i for i in range(count)), head]
        native.write(head, links[1], links[-2])
        for i, address in enumerate(links[1:-1]):
            native.write(address, links[i + 2], links[i], particles + 12 * i)
        native.write(particles, *(component for particle in live for component in particle))
        native.write(emitter + 0xd4, *previous, *origin)
        native.write(target, *next_position)
        native.call(entry, emitter, target, 1, instruction_limit=5000)
        assert native.get(UC_ARM_REG_PC) == RETURN, (abi, index)
        expected = (*next_position, *native.read(emitter + 0xe0, 3), *native.read(emitter + 0xd4, 3), count,
                    *native.read(particles, 12))
        data = (*next_position, *origin, *previous, count, *(component for particle in live for component in particle))
        probe.machine.mem_write(OBJECT, pack('<22I', *data))
        probe.run('probe_particle_translation', 0)
        actual = unpack('<22I', probe.machine.mem_read(OBJECT, 88))
        assert actual == expected, (abi, index, 'input', tuple(map(hex, data)),
                                    'diff', [(i, hex(a), hex(b)) for i, (a, b) in enumerate(zip(actual, expected)) if a != b])
    print(f'{abi} matched 8,192 emitter translations bit for bit, checking every live particle.')


def verify_particle_path(abi, probe):
    native = OriginalArm(abi)
    entry = BASE + PARTICLE_PATH[abi]
    emitter, path, probe_out = (DATA + offset for offset in (0x300, 0x600, 0x700))
    native.write(emitter + 0xc8, float_bits(-1.0))
    for index in range(8192):
        count = 2 + (index // 11) % 4
        mode, frame, direction = index % 3, index // 9 % count, index // 17 % 2
        playing = index % 47 != 0
        interval = (index % 101 + 1) / 512
        elapsed = interval * ((index // 6) % 31) / 11
        prior_elapsed = interval * (index % 33) / 35
        interval_bits = float_bits(interval)
        if index % 37 == 0:
            interval_bits = 0x7fc01111
        elif index % 43 == 0:
            interval_bits, elapsed, prior_elapsed = 0, 0.0, 0.0
        points = [float_bits(((index + 3) * factor * (point + 3) % 1099) / 13 - 32.25)
                  for point in range(5) for factor in (3, 5, 7)]
        if index % 27 == 0:
            points[3:6] = points[:3]
        origin = tuple(float_bits(index * factor % 349 - 101.5) for factor in (3, 19, 23))
        previous = tuple(float_bits(index * factor % 197 - 45.75) for factor in (7, 13, 17))
        native.write(emitter + 0x8c, path, path + count * 12)
        native.write(emitter + 0xa0, mode, frame, direction, 0, float_bits(prior_elapsed), interval_bits, playing)
        native.write(emitter + 0xd4, *previous, *origin)
        native.write(path, *points)
        native.call(entry, emitter, float_bits(elapsed), instruction_limit=6000)
        assert native.get(UC_ARM_REG_PC) == RETURN, (abi, index)
        expected = (*native.read(emitter + 0xa4, 2), *native.read(emitter + 0xb0), *native.read(emitter + 0xb8),
                    *native.read(emitter + 0xe0, 3), *native.read(emitter + 0xd4, 3))
        probe.machine.mem_write(OBJECT, pack('<29I', float_bits(elapsed), interval_bits, float_bits(prior_elapsed),
                                             count, mode, frame, direction, playing, *points, *origin, *previous))
        probe.run('probe_particle_path', probe_out)
        actual = unpack('<10I', probe.machine.mem_read(probe_out, 40))
        assert actual == expected, (abi, index, actual, expected)
    print(f'{abi} matched 8,192 emitter path steps bit for bit.')


def verify(abi):
    native = OriginalArm(abi)
    entry, game_slot, guard, persistent, graphics_slot, capability, string, color_entry = (BASE + x for x in ENTRIES[abi])
    flame, color, point, game, context, graphics, campaign, daily_levels = (
        DATA + x for x in (0x200, 0x240, 0x250, 0x280, 0x300, 0x500, 0x600, 0x800))
    native.write(game_slot, game)
    native.write(game + 4, context)
    native.write(graphics_slot, graphics)
    native.write(guard, 1)
    native.write(persistent + 0x8c, campaign)
    native.write(persistent + 0x98, daily_levels)

    def check_capability(*_):
        assert native.args()[0] == game
        events.append('capability')

    def load_light(*_):
        text = native.args()[1]
        assert native.machine.mem_read(text, 12) == b'gfx/light64\0'
        events.append('light')
        native.stop()

    def apply_color(*_):
        assert native.args()[:2] == (flame, flame + 4)
        events.append('color')
        native.stop()

    for address, hook in ((capability, check_capability), (string, load_light), (color_entry, apply_color)):
        native.hook(address, hook)

    count = lit = 0
    for in_pack, in_level, dark, available, daily, timed, index in product(
            (False, True), (False, True), (False, True), (False, True), (False, True), (False, True), range(8)):
        native.machine.mem_write(flame, b'\x66' * 0x2c)
        native.write(color, 0x123456 + index)
        native.write(point, float_bits(26 + index), float_bits(64 - index))
        native.machine.mem_write(game + 0x2f, bytes((daily, 0, 0, in_pack)))
        native.write(context + 4, 0 if in_level else 2)
        native.write(context + 0xf4, index)
        native.machine.mem_write(context + 0x10b, bytes((timed,)))
        native.machine.mem_write(graphics + 0x59, bytes((available,)))
        for table in (campaign, daily_levels):
            for row in range(8):
                actual = (daily_levels if daily else campaign) == table and row == index
                native.write(table + 0x2c * row + 0x1c, dark if actual else not dark)
        events = []
        depth = float_bits(1001.0 + 0.125 * index)
        for reg, value in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3),
                              (flame, color, point, depth)):
            native.set(reg, value)
        native.set(UC_ARM_REG_SP, STACK - 16)
        parent = DATA + 0x1c0 + index * 4
        native.write(STACK - 16, index, parent, index & 1)
        native.set(UC_ARM_REG_LR, RETURN | 1)
        native.machine.emu_start(entry | 1, RETURN, count=600)
        query = not in_pack and in_level and dark
        light = query and available
        assert events == (['capability'] if query else []) + ['light' if light else 'color'], (abi, events, count)
        assert native.read(flame, 8) == (0, 0x66000000 | (0x123456 + index), 0,
                                         *native.read(point, 2), depth, index, 0)
        assert bytes(native.machine.mem_read(flame + 0x20, 9)) == pack('<4sIB', b'\x00\x66\x66\x66', parent, index & 1)
        count += 1
        lit += light
    print(f'{abi} matched {count} flame lighting decisions ({lit} light assets).')


if __name__ == '__main__':
    with TemporaryDirectory() as scratch:
        for abi in ENTRIES:
            verify(abi)
            verify_visibility(abi)
            probe = compile_probe(Path(scratch), abi, TOUCH_SOURCE, ('level_controls.cpp', 'level_popups.cpp', 'flame.cpp'))
            probe.bind_dynamic_symbols()
            bind_probe_memset(probe)
            verify_light_position(abi, probe)
            verify_particle_motion(abi, probe)
            verify_particle_translation(abi, probe)
            verify_particle_path(abi, probe)
            verify_constructor_ambient(abi, probe)
            verify_touch_audio(abi, probe)

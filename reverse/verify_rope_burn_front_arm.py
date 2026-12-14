"""Compare original ARM burning-tip arithmetic and split inheritance."""

import math
from pathlib import Path
from random import Random
import struct
from tempfile import TemporaryDirectory

from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_R4,
    UC_ARM_REG_R5, UC_ARM_REG_R6, UC_ARM_REG_R7, UC_ARM_REG_S16, UC_ARM_REG_SP,
)

from verify_initial_rope_distance_arm import compile_probe
from verify_native_abis import BASE, DATA, RETURN, STACK, float_bits
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': (0x1642cc, 0x16433a, 0x151db8, 0x151e8c, 0x2343d0, 0x2343c4, 0x2343c8, 0x233be8),
    'armeabi-v7a': (0x162af4, 0x162b62, 0x150a60, 0x150b24, 0x22b3c8, 0x22b3bc, 0x22b3c0, 0x22abe4),
}

SOURCE = r'''
#include "rope_math.hpp"
#include "rope_split.hpp"
#include "level_frame_numeric.hpp"

struct SplitPointInput { btr::Vec2 first, second; float fraction; };

extern "C" void run_split_point(const SplitPointInput* input, btr::Vec2* result) {
    *result = btr::detail::ropeSplitPoint(input->first, input->second, input->fraction);
}

extern "C" btr::Vec2* run_indexed_rope_point(btr::Vec2* result, const float* input, unsigned index) {
    const btr::Vec2 ends[]{{input[0], input[1]}, {input[2], input[3]}};
    const auto delta = btr::detail::subtractRopePoints(ends[1], ends[0]);
    *result = btr::detail::unburnedRopeEndpoint<false>(ends[index], delta, input[4 + index]);
    return result;
}

extern "C" unsigned run_bug_partition(unsigned direction, float fraction, float* progress) {
    const btr::detail::SplitBugFractions split(fraction, btr::detail::subtractLevelTimer(1.0f, fraction));
    const auto child = btr::detail::splitBugProgress(direction, split, *progress);
    return child ? static_cast<unsigned>(*child) : 2;
}

struct PoseInput {
    btr::Vec2 first, second, size;
    float fraction, ropeAngle, bugAngle;
    unsigned mode;
};

struct PoseSprite final : btr::BugSprite {
    btr::Vec2 dimensions, origin;
    btr::Vec2 size() const noexcept override { return dimensions; }
    void setPosition(btr::Vec2 point) noexcept override { origin = point; }
};

extern "C" void run_bug_pose(const PoseInput* input, float* output) {
    btr::BugRopeState bug;
    bug.angle = input->bugAngle;
    bug.previousAngle = -1.0f;
    bug.turn = 0.25f;
    PoseSprite sprite;
    sprite.dimensions = input->size;
    const btr::LevelScale scale(2);
    if (input->mode == 0) {
        bug.setPos(input->first, sprite, scale);
    } else {
        bug.direction = input->mode - 1;
        btr::RopeIgnition rope;
        rope.rope.first = input->first;
        rope.rope.second = input->second;
        rope.angle = input->ropeAngle;
        bug.setRope(1, rope, input->fraction, sprite, scale);
    }
    output[0] = bug.position.x;
    output[1] = bug.position.y;
    output[2] = bug.previousAngle;
    output[3] = bug.angle;
    output[4] = bug.turn;
    output[5] = sprite.origin.x;
    output[6] = sprite.origin.y;
}

struct TravelInput {
    btr::Vec2 first, second;
    float progress, elapsed, length, burned[2];
    unsigned flags;
};

extern "C" unsigned run_bug_travel(const TravelInput* input, float* output) {
    const unsigned trailing = input->flags & 1;
    const unsigned leading = 1 - trailing;
    const bool burning[]{(input->flags & 2) != 0, (input->flags & 4) != 0};
    const float progress = btr::detail::advanceBugProgress(input->progress, input->elapsed, input->length);
    output[0] = progress;
    if (progress >= btr::detail::subtractLevelTimer(1.0f, input->burned[leading]))
        return burning[leading] ? 1 + leading : 3;
    if (burning[trailing] && btr::detail::bugTouchesFlame(progress, input->burned[trailing])) return 1 + trailing;
    if (burning[leading] && btr::detail::bugTouchesFlame(btr::detail::subtractLevelTimer(1.0f, progress),
            input->burned[leading])) return 1 + leading;
    const auto delta = btr::detail::subtractRopePoints(input->second, input->first);
    const auto point = trailing ? btr::detail::unburnedRopeEndpoint<true>(input->second, delta, progress)
        : btr::detail::unburnedRopeEndpoint<false>(input->first, delta, progress);
    output[1] = point.x;
    output[2] = point.y;
    return 0;
}

struct AnimationInput {
    float delay, previousAngle, angle, turn, elapsed;
    unsigned mode;
    btr::FastRandom random;
};

extern "C" void run_bug_animation(AnimationInput* input, float* rotation) {
    if (input->mode == 0) input->delay = btr::detail::subtractLevelTimer(input->delay, input->elapsed);
    if (input->mode >= 2) input->delay = btr::detail::restartBugWiggleDelay(input->random.next());
    *rotation = btr::detail::advanceBugTurn(input->previousAngle, input->angle, input->turn, input->elapsed);
}

struct Inputs {
    float elapsed, speed, length, angle, rotation;
    unsigned decayEnabled;
    struct Tip { float fraction, decay, previous, rate; unsigned active; } tips[2];
};

struct Update { float fraction, decay, previous, rate, emission; unsigned advanced; };
static_assert(sizeof(Inputs) == 64 && sizeof(Update) == 24);

extern "C" void run_burn_front(const Inputs* input, Update* output) {
    for (unsigned i = 0; i < 2; ++i) {
        const auto& tip = input->tips[i];
        output[i] = {tip.fraction, tip.decay, tip.previous, tip.rate, -1.0f, false};
        if (!tip.active) continue;
        btr::RopeSegmentTip numeric{tip.decay, tip.previous, {}};
        auto& result = output[i];
        const auto update = numeric.advance(result.fraction, static_cast<btr::RopeEnd>(i),
            input->angle, input->rotation, input->elapsed, input->speed, input->length, input->decayEnabled != 0);
        result.decay = numeric.decay;
        result.previous = numeric.previousAngle;
        result.rate = update.rate;
        result.advanced = update.advanced;
        if (update.advanced) result.emission = update.emissionScale;
    }
}
'''


def verify(abi, recovered):
    native = OriginalArm(abi)
    entry, stop, rotate, emission, game_got, guard_got, persistent_got, pi_got = (
        BASE + address for address in ENTRIES[abi])
    rope, flame, game, guard, prefs, pi, probe_input, probe_output = (
        DATA + offset for offset in (0x300, 0x400, 0x500, 0x580, 0x600, 0x680, 0x700, 0x780))
    native.write(game_got, guard + 4)
    native.write(guard + 4, game)
    native.write(guard_got, guard)
    native.write(guard, 1)
    native.write(persistent_got, prefs)
    native.write(pi_got, pi)
    native.machine.mem_write(pi, struct.pack('<d', math.pi))
    effects = []

    def rotation_event(*_):
        receiver, value, _ = native.args()
        assert value == rotation
        effects.append((0, (receiver - flame) // 0x20, value))
        native.ret()

    def emission_event(*_):
        receiver, value, _ = native.args()
        effects.append((1, (receiver - flame) // 0x20, value))
        native.ret()

    native.hook(rotate, rotation_event)
    native.hook(emission, emission_event)
    native.hook(stop, lambda *_: native.stop())
    model = recovered.machine
    function = recovered.functions['run_burn_front']
    model_entry = (BASE + function.address) | (function.isa == 'Thumb')
    generator = Random(0x1642cc)
    nan, signed_nan = 0x7fc12345, 0xffc76543
    one = float_bits(1.0)
    advances = frozen = unordered = 0
    for i in range(4096):
        elapsed = float_bits(generator.uniform(0.001, 0.6))
        speed = float_bits(generator.uniform(32.0, 64.0))
        length = float_bits(generator.uniform(1.0, 250.0))
        angle = float_bits(generator.uniform(-12.0, 12.0))
        rotation = float_bits(generator.uniform(-12.0, 12.0))
        decay_enabled = i % 3 != 0
        mode = i % 17
        if mode == 0:
            elapsed = 1
        elif mode == 1:
            length = 0
        elif mode == 2:
            angle = nan
        elif mode == 3:
            rotation = signed_nan
        elif mode == 4:
            speed = 0x7f800000
        elif mode == 5:
            elapsed = 0x80000000
        native.write(game + 0x20, rotation)
        native.write(game + 0x3c, speed)
        native.write(prefs + 0x1c, 0 if decay_enabled else 4)
        native.machine.mem_write(rope, bytes(128))
        native.write(rope + 0x68, length, angle)
        inputs = [elapsed, speed, length, angle, rotation, decay_enabled]
        for j in range(2):
            fraction = float_bits(generator.uniform(-0.01, 1.4))
            decay = (nan, signed_nan, one, one - 1, one + 1, 0x80000000, 1,
                     float_bits(generator.uniform(-0.5, 1.5)))[(i // 2 + j * 3) % 8]
            previous = float_bits(-256.0 if (i + j) % 3 else generator.uniform(-math.pi, math.pi))
            if mode == 6 and j == 0:
                previous = nan
            active = (i >> j) % 7 != 2
            inputs.extend((fraction, decay, previous, 0, active))
            native.write(rope + 0x18 + j * 0x28, flame + j * 0x20, active, fraction, decay, previous, 0)
        effects.clear()
        native.call(entry, rope, elapsed, instruction_limit=25000)
        assert native.get(UC_ARM_REG_PC) == stop, (abi, i, hex(native.get(UC_ARM_REG_PC)))
        model.mem_write(probe_input, struct.pack('<16I', *inputs))
        for reg, value in ((UC_ARM_REG_R0, probe_input), (UC_ARM_REG_R1, probe_output),
                           (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, value)
        model.emu_start(model_entry, RETURN, count=25000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        result = struct.unpack('<12I', model.mem_read(probe_output, 48))
        expected_effects = []
        for j in range(2):
            fraction, decay, previous, rate, scale, advanced = result[6 * j:6 * (j + 1)]
            original_tip = native.read(rope + 0x20 + j * 0x28, 4)
            assert original_tip == (fraction, decay, previous, rate), (
                abi, i, j, tuple(map(hex, original_tip)), tuple(map(hex, result[6 * j:6 * j + 4])))
            if inputs[10 + j * 5]:
                expected_effects.append((0, j, rotation))
                if advanced:
                    expected_effects.append((1, j, scale))
                    advances += 1
                else:
                    frozen += 1
                    unordered += (decay & 0x7fffffff) > 0x7f800000
        assert effects == expected_effects, (abi, i, effects, expected_effects)
    assert advances and frozen and unordered
    print(f'{abi}: 4096 burn frames, {advances} advances, {frozen} stopped advances ({unordered} unordered decays)')


def verify_indexed_rope_point(abi, restored):
    entry = {'armeabi': 0x64eb8, 'armeabi-v7a': 0x64a80}[abi]
    native = OriginalArm(abi)
    rope, inputs, output = (DATA + n for n in (0x500, 0x900, 0xa00))
    function = restored.functions['run_indexed_rope_point']
    model = restored.machine
    target = (BASE + function.address) | (function.isa == 'Thumb')
    rng = Random(0x64eb8)
    finite = (0, 0x80000000, 1, 0x807fffff, 0x00400000, 0x00800000, 0x80800000,
              0x41100000, 0xc0a00000, 0x43160000, 0x43a00000)
    fractions = (0, 0x80000000, 0x3dcccccd, 0x3e800000, 0x3f000000,
                 0xbf000000, 0x3f800000, 0x3f7fffff, 0x40000000)
    canary = 0x4e575046
    for case in range(4096):
        if case & 2:
            values = tuple(float_bits(rng.uniform(-480, 480)) for _ in range(4))
        else:
            values = tuple(rng.choice(finite) for _ in range(4))
        values += (rng.choice(fractions), rng.choice(fractions))
        index = case & 1
        native.write(rope + 0x30, *values[:2])
        native.write(rope + 0x58, *values[2:4])
        native.write(rope + 0x20, values[4])
        native.write(rope + 0x48, values[5])
        native.write(output - 4, canary, 0, 0, canary)
        assert native.call(BASE + entry, output, rope, index, instruction_limit=2500) == output
        assert native.get(UC_ARM_REG_PC) == RETURN
        expected = native.read(output - 4, 4)
        assert expected[0] == expected[3] == canary
        model.mem_write(inputs, struct.pack('<6I', *values))
        model.mem_write(output - 4, struct.pack('<4I', canary, 0, 0, canary))
        for reg, value in ((UC_ARM_REG_R0, output), (UC_ARM_REG_R1, inputs), (UC_ARM_REG_R2, index),
                           (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, value)
        model.emu_start(target, RETURN, count=2500)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN and model.reg_read(UC_ARM_REG_R0) == output
        actual = struct.unpack('<4I', model.mem_read(output - 4, 16))
        assert actual == expected, (abi, case, values, expected, actual)
    print(f'{abi}: 4,096 indexed rope-end interpolations matched, including both ends')


def verify_split_point(abi, restored):
    entry, allocate, construct = {
        'armeabi': (0x164d30, 0x1ba4ac, 0x164848),
        'armeabi-v7a': (0x1635a8, 0x1b7424, 0x163098),
    }[abi]
    native = OriginalArm(abi)
    source, child, parent, inputs, output = (DATA + n for n in (0x500, 0x600, 0x700, 0x900, 0xa00))
    expected = None

    def allocate_child(*_):
        assert native.args()[0] == 0x8c
        native.ret(child)

    def begin_child(*_):
        nonlocal expected
        target, first, cut = native.args()
        assert (target, first, native.get(UC_ARM_REG_R3)) == (child, source + 0x30, 7)
        expected = native.read(cut, 2)
        native.stop()

    native.hook(BASE + allocate, allocate_child)
    native.hook(BASE + construct, begin_child)
    function = restored.functions['run_split_point']
    model = restored.machine
    target = (BASE + function.address) | (function.isa == 'Thumb')
    rng = Random(0x164d30)
    finite = (0, 0x80000000, 1, 0x807fffff, 0x00400000, 0x00800000, 0x80800000,
              0x41100000, 0xc0a00000, 0x43160000, 0x43a00000)
    fractions = (0, 0x80000000, 0x3dcccccd, 0x3e800000, 0x3f000000, 0x3f800000, 0x3f7fffff)
    plain_differences = 0

    def value(bits):
        return struct.unpack('<f', struct.pack('<I', bits))[0]

    def rounded(number):
        return value(float_bits(number))

    for case in range(4096):
        first = (rng.choice(finite), rng.choice(finite))
        second = (rng.choice(finite), rng.choice(finite))
        fraction = rng.choice(fractions)
        expected = None
        native.write(parent + 4, 3)
        native.write(source, parent if case & 1 else 0)
        native.write(source + 0x30, *first)
        native.write(source + 0x58, *second)
        native.write(source + 0x78, 7)
        native.call(BASE + entry, source, 0, fraction, instruction_limit=1800)
        assert expected is not None and native.get(UC_ARM_REG_PC) == BASE + construct
        assert native.read(parent + 4) == (3 + (case & 1),)

        model.mem_write(inputs, struct.pack('<5I', *first, *second, fraction))
        for reg, data in ((UC_ARM_REG_R0, inputs), (UC_ARM_REG_R1, output),
                          (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, data)
        model.emu_start(target, RETURN, count=6000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        actual = struct.unpack('<2I', model.mem_read(output, 8))
        assert expected == actual, (abi, case, first, second, fraction, expected, actual)
        plain = tuple(float_bits(rounded(rounded(value(b) - value(a)) * value(fraction)) + value(a))
                      for a, b in zip(first, second))
        plain_differences += expected != plain
    print(f'{abi}: 4096 split points passed bitwise ({plain_differences} differences from plain float operations)')


def verify_bug_partition(abi, restored):
    old = abi == 'armeabi'
    entry, stop, set_rope, bugs_slot, first_slot, second_slot = {
        'armeabi': (0x164f62, 0x164fe2, 0x15098c, 0x2c, 0x24, 0x18),
        'armeabi-v7a': (0x1637de, 0x16383a, 0x14f924, 0x24, 0x20, 0x14),
    }[abi]
    native = OriginalArm(abi)
    source, first, second, bug, bugs, node, progress_slot = (
        DATA + offset for offset in (0x500, 0x600, 0x700, 0x800, 0x900, 0xa00, 0xb00))
    stack = DATA + 0x1800
    native.write(bugs, node, node)
    native.write(node, bugs, bugs, bug)
    result = None

    def set_child(*_):
        nonlocal result
        actor, rope, progress = native.args()
        assert actor == bug and result is None
        result = ((first, second).index(rope), progress)
        native.ret()

    native.hook(BASE + set_rope, set_child)
    native.hook(BASE + stop, lambda *_: native.stop())
    function = restored.functions['run_bug_partition']
    target = (BASE + function.address) | (function.isa == 'Thumb')
    model = restored.machine
    rng = Random(0x164f62)
    equal_cut = [0, 0]
    reverse_unordered = 0
    reverse_first_differences = 0
    transfers = [0, 0]

    def as_float(bits):
        return struct.unpack('<f', struct.pack('<I', bits))[0]

    for case in range(4096):
        direction = (case // 8) % 3
        fraction = rng.uniform(0.01, 0.99)
        offset = case % 8
        if offset < 3:
            fraction = (0.125, 0.25, 0.5, 0.75)[(case // 24) % 4]
            progress = float_bits(fraction if direction == 0 else 1.0 - fraction) + offset - 1
        elif offset == 3:
            progress = 0x7fc10203
        else:
            progress = float_bits(rng.uniform(0.0, 1.0))
        fraction_bits = float_bits(fraction)
        native.write(bug + 0x14, direction, source, progress)
        native.write(stack + bugs_slot, bugs)
        native.write(stack + first_slot, first)
        native.write(stack + second_slot, second)
        if old:
            native.write(stack + 0x28, fraction_bits)
            native.set(UC_ARM_REG_R7, source)
        else:
            native.set(UC_ARM_REG_R4, source)
            native.set(UC_ARM_REG_S16, fraction_bits)
        result = None
        native.call(BASE + entry, instruction_limit=2300)
        assert native.get(UC_ARM_REG_PC) == BASE + stop
        model.mem_write(progress_slot, struct.pack('<I', progress))
        for reg, value in ((UC_ARM_REG_R0, direction), (UC_ARM_REG_R1, fraction_bits), (UC_ARM_REG_R2, progress_slot),
                           (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, value)
        model.emu_start(target, RETURN, count=6000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        child = model.reg_read(UC_ARM_REG_R0)
        adjusted, = struct.unpack('<I', model.mem_read(progress_slot, 4))
        actual = None if child == 2 else (child, adjusted)
        assert actual == result, (abi, case, direction, hex(fraction_bits), hex(progress), result, actual)
        if result:
            transfers[result[0]] += 1
            if offset == 3 and direction == 1:
                reverse_unordered += 1
            if direction == 1 and result[0] == 0:
                difference = as_float(float_bits(as_float(progress) - 1.0))
                inverse = as_float(float_bits(1.0 / as_float(fraction_bits)))
                ordinary = float_bits(as_float(float_bits(difference * inverse)) + 1.0)
                reverse_first_differences += ordinary != result[1]
        if offset == 1 and direction < 2:
            assert result[0] == 1
            equal_cut[direction] += 1
    print(f'{abi}: 4096 bug partitions matched, with {transfers} child transfers, '
          f'{equal_cut} cut ties and {reverse_unordered} unordered reverse transfers. '
          f'{reverse_first_differences} first-child reverse transfers differ from the scalar expression.')


def verify_bug_pose(abi, restored):
    set_pos, set_rope, pos_x, pos_y = {
        'armeabi': (0x15092c, 0x15098c, 0x161c14, 0x161c80),
        'armeabi-v7a': (0x14f8d0, 0x14f924, 0x1607fc, 0x160888),
    }[abi]
    native = OriginalArm(abi)
    bug, rope, point, sprite, dispatch, setter, inputs, output = (
        DATA + offset for offset in (0x500, 0x600, 0x700, 0x800, 0x900, 0xa00, 0xb00, 0xc00))
    native.write(bug + 8, sprite)
    native.write(sprite, dispatch)
    native.write(dispatch + 8, setter | 1)
    origin = None

    def capture(*_):
        nonlocal origin
        target, x, y = native.args()
        assert target == sprite and origin is None
        origin = x, y
        native.ret()

    # The Android platform's map scale is the identity. Capture the native sprite call after centering.
    for address in (pos_x, pos_y):
        native.hook(BASE + address, lambda *_: native.ret())
    native.hook(setter, capture)
    model = restored.machine
    function = restored.functions['run_bug_pose']
    target = (BASE + function.address) | (function.isa == 'Thumb')
    rng = Random(0x15098c)
    tiny = (0, 0x80000000, 1, 0x807fffff, 0x00400000, 0x00800000, 0x80800000)
    field = (*tiny, *(float_bits(n) for n in (-120.5, -5.0, 10.5, 240.25, 320.0, 480.0)))
    headings = (*tiny, *(float_bits(n) for n in (-math.pi, math.pi, -2.0, 2.0, -6.0, 6.0)))
    fractions = (*tiny, *(float_bits(n) for n in (0.1, 0.25, 0.5, 1.0)))
    checks = [0, 0, 0]
    plain_differences = [0, 0, 0]

    def as_float(bits):
        return struct.unpack('<f', struct.pack('<I', bits))[0]

    def rounded(number):
        return as_float(float_bits(number))

    for case in range(4096):
        mode = case % 3
        first = (rng.choice(field), rng.choice(field))
        second = (rng.choice(field), rng.choice(field))
        width, height = rng.choice(field) & 0x7fffffff, rng.choice(field) & 0x7fffffff
        fraction = rng.choice(fractions)
        rope_angle, bug_angle = rng.choice(headings), rng.choice(headings)
        native.write(bug + 0x14, max(0, mode - 1))
        native.write(bug + 0x24, float_bits(-1.0), bug_angle, float_bits(0.25))
        native.write(rope + 0x30, *first)
        native.write(rope + 0x58, *second)
        native.write(rope + 0x6c, rope_angle)
        native.write(sprite + 0xa8, width, height)
        native.write(point, *first)
        origin = None
        if mode == 0:
            native.call(BASE + set_pos, bug, point, instruction_limit=2500)
        else:
            native.call(BASE + set_rope, bug, rope, fraction, instruction_limit=3000)
            assert native.read(bug + 0x18, 2) == (rope, fraction)
        assert origin is not None and native.get(UC_ARM_REG_PC) == RETURN
        expected = native.read(bug + 0xc, 2) + native.read(bug + 0x24, 3) + origin
        model.mem_write(inputs, struct.pack('<10I', *first, *second, width, height, fraction,
                                           rope_angle, bug_angle, mode))
        for reg, value in ((UC_ARM_REG_R0, inputs), (UC_ARM_REG_R1, output),
                           (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, value)
        model.emu_start(target, RETURN, count=6000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        actual = struct.unpack('<7I', model.mem_read(output, 28))
        assert actual == expected, (abi, case, mode, first, second, fraction, expected, actual)
        checks[mode] += 1
        raw_first, raw_second = tuple(map(as_float, first)), tuple(map(as_float, second))
        plain = raw_first
        if mode:
            offset = tuple(rounded(rounded(b - a) * as_float(fraction)) for a, b in zip(raw_first, raw_second))
            plain = tuple(a + f for a, f in zip(raw_first, offset)) if mode == 1 else tuple(
                b - f for b, f in zip(raw_second, offset))
        plain_origin = tuple(float_bits(rounded(center) - rounded(as_float(size) * 0.5))
                             for center, size in zip(plain, (width, height)))
        plain_differences[mode] += expected[:2] != tuple(map(float_bits, plain)) or expected[5:] != plain_origin
    print(f'{abi}: {checks} bitwise bug position, forward attachment and reverse attachment cases. '
          f'{plain_differences} positions differ from the plain float expressions.')


def verify_bug_travel(abi, restored):
    old = abi == 'armeabi'
    entry, adjacent, position = {
        'armeabi': (0x150c50, 0x165388, 0x161c14),
        'armeabi-v7a': (0x14fb4a, 0x163b88, 0x1607fc),
    }[abi]
    native = OriginalArm(abi)
    bug, rope, sprite, dispatch, kill, flame, inputs, output = (
        DATA + offset for offset in (0x500, 0x600, 0x700, 0x800, 0x900, 0xa00, 0xb00, 0xc00))
    native.write(bug, dispatch, 0, sprite)
    native.write(sprite, dispatch)
    native.write(dispatch + 0xc, kill | 1)
    outcome = None

    def stop_for(action):
        def capture(*_):
            nonlocal outcome
            outcome = action
            native.stop()
        return capture

    def catch_fire(*_):
        receiver, source, _ = native.args()
        assert receiver == bug
        stop_for(1 + (source - flame) // 32)()

    native.hook(BASE + adjacent, stop_for(3))
    native.hook(BASE + position, stop_for(0))
    native.hook(kill, catch_fire)
    model = restored.machine
    function = restored.functions['run_bug_travel']
    target = (BASE + function.address) | (function.isa == 'Thumb')
    rng = Random(0x150c50)
    numbers = (0, 0x80000000, 1, 0x807fffff, 0x00400000, 0x00800000,
               *(float_bits(n) for n in (0.1, 0.25, 0.5, 0.875, 1.0)))
    nan = 0x7fc10203
    cases = [0, 0, 0, 0]
    unordered = 0
    for case in range(4096):
        flags = (case // 8) % 8
        direction = flags & 1
        progress = rng.choice(numbers)
        elapsed = rng.choice(numbers[:7])
        length = float_bits(12.0 if case & 1 else 84.0)
        first = (rng.choice(numbers), rng.choice(numbers))
        second = (rng.choice(numbers), rng.choice(numbers))
        burned = [rng.choice(numbers), rng.choice(numbers)]
        if case % 8 == 0:
            progress = nan
        elif case % 8 == 1:
            burned[direction] = nan
        elif case % 8 == 2:
            burned[1 - direction] = nan
        elif case % 8 == 3:
            elapsed = 0
            progress = burned[0] = burned[1] = float_bits(0.5)
        native.write(bug + 0x14, direction, rope, progress)
        native.write(rope + 0x18, flame, (flags >> 1) & 1, burned[0])
        native.write(rope + 0x40, flame + 32, (flags >> 2) & 1, burned[1])
        native.write(rope + 0x30, *first)
        native.write(rope + 0x58, *second)
        native.write(rope + 0x68, length)
        native.set(UC_ARM_REG_R4, bug)
        native.set(UC_ARM_REG_R5 if old else UC_ARM_REG_R6, 1 - direction)
        native.set(UC_ARM_REG_R6 if old else UC_ARM_REG_S16, elapsed)
        outcome = None
        native.call(BASE + entry, instruction_limit=3000)
        assert outcome in range(4), (abi, case, outcome)
        expected = native.read(bug + 0x1c)
        if outcome == 0:
            expected += native.read(bug + 0xc, 2)
        model.mem_write(inputs, struct.pack('<10I', *first, *second, progress, elapsed, length, *burned, flags))
        for reg, value in ((UC_ARM_REG_R0, inputs), (UC_ARM_REG_R1, output),
                           (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, value)
        model.emu_start(target, RETURN, count=6000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        actual = struct.unpack(f'<{len(expected)}I', model.mem_read(output, 4 * len(expected)))
        assert model.reg_read(UC_ARM_REG_R0) == outcome and actual == expected, (
            abi, case, flags, outcome, model.reg_read(UC_ARM_REG_R0), expected, actual)
        cases[outcome] += 1
        unordered += nan in (progress, *burned)
    assert all(cases) and unordered
    print(f'{abi}: 4096 bug travel cases matched bitwise, {cases} walk/first flame/second flame/adjacency; '
          f'{unordered} cases used unordered inputs.')


def verify_bug_animation(abi, restored):
    entry, stop, play_animation, random_address = {
        'armeabi': (0x150b94, 0x150c50, 0xcf21c, 0x2356b4),
        'armeabi-v7a': (0x14faa0, 0x14fb4a, 0xcaddc, 0x22c6b4),
    }[abi]
    native = OriginalArm(abi)
    bug, rope, sprite, inputs, output = (DATA + n for n in (0x500, 0x600, 0x700, 0x900, 0xa00))
    native.write(bug + 8, sprite)
    native.write(bug + 0x18, rope)
    native.write(rope + 4, sprite)
    native.machine.mem_write(sprite + 0x5c, b'\x01')
    events = []

    def play(*_):
        receiver, index, _ = native.args()
        assert receiver == sprite
        events.append(index)
        native.ret()

    native.hook(BASE + play_animation, play)
    native.hook(BASE + stop, lambda *_: native.stop())
    model = restored.machine
    function = restored.functions['run_bug_animation']
    target = (BASE + function.address) | (function.isa == 'Thumb')
    rng = Random(0x150b94)
    bits = (0, 0x80000000, 1, 0x00400000, 0x00800000, 0x80800000,
            *(float_bits(n) for n in (0.125, 0.25, 0.5, 0.75, 1.0, -0.25, -1.0)))
    rotations = (*bits, float_bits(math.pi), float_bits(-math.pi))
    nan = 0x7fc10203
    restarts = 0
    delay_differences = 0
    def rounded(number):
        return struct.unpack('<f', struct.pack('<f', number))[0]

    for case in range(4096):
        mode = case % 4
        delay = float_bits(2.0)
        previous, angle = rng.choice(rotations), rng.choice(rotations)
        turn = rng.choice((*bits, nan))
        elapsed = rng.choice((*bits, nan))
        random_state = tuple(rng.getrandbits(32) for _ in range(4))
        native.write(bug + 0x20, 0, previous, angle, turn, 1, delay, mode != 0)
        native.write(sprite + 0x4c, 0)
        native.write(sprite + 0xdc, mode == 1)
        native.write(BASE + random_address, *random_state)
        events.clear()
        native.call(BASE + entry, bug, elapsed, instruction_limit=3000)
        assert native.get(UC_ARM_REG_PC) == BASE + stop, (abi, case, hex(native.get(UC_ARM_REG_PC)))
        assert events == ([0] if mode >= 2 else [])
        assert native.read(bug + 0x38) == (int(mode == 1),)
        assert native.machine.mem_read(sprite + 0x4d, 1) == b'\x01'
        expected_random = native.read(BASE + random_address, 4)
        expected = native.read(bug + 0x34) + native.read(bug + 0x24, 3) + native.read(sprite + 0x68)

        model.mem_write(inputs, struct.pack('<10I', delay, previous, angle, turn, elapsed, mode, *random_state))
        for reg, value in ((UC_ARM_REG_R0, inputs), (UC_ARM_REG_R1, output),
                           (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, value)
        model.emu_start(target, RETURN, count=6000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        actual = struct.unpack('<4I', model.mem_read(inputs, 16)) + struct.unpack('<I', model.mem_read(output, 4))
        assert actual == expected, (abi, case, mode, turn, elapsed, expected, actual)
        assert struct.unpack('<4I', model.mem_read(inputs + 24, 16)) == expected_random
        if mode >= 2:
            normalized = rounded(rounded(expected_random[0]) * 2**-32)
            old_delay = float_bits(rounded(normalized + 1.0) * 10.0)
            delay_differences += old_delay != expected[0]
            restarts += 1
    print(f'{abi}: 4096 bitwise bug animation prefixes, {restarts} wiggle restarts and '
          f'{delay_differences} restart delays differing from the constructor formula')


def verify_split_inheritance(abi):
    old = abi == 'armeabi'
    start, stop, light, char, resize, first_slot, second_slot, color_slot = {
        'armeabi': (0x1650e2, 0x165006, 0x163bb0, 0x1637fc, 0x163110, 0x24, 0x18, 0x74),
        'armeabi-v7a': (0x163902, 0x16385a, 0x1624f8, 0x16216c, 0x161ad8, 0x20, 0x14, 0x84),
    }[abi]
    native = OriginalArm(abi)
    source, first, second, flame = (DATA + offset for offset in (0x500, 0x600, 0x700, 0x800))
    stack = DATA + 0x1800
    events = []

    def ignition(*_):
        rope, end, fraction = native.args()
        color, force = native.read(stack, 2)
        assert force == 0
        events.append(('light', rope, end, fraction, native.get(UC_ARM_REG_R3), color & 0xffffff))
        if rope == first:
            side = 1 - end
            native.write(source + 0x1c + side * 0x28, 1 if side == 0 or burning else 2,
                         float_bits(burned[side]), float_bits(decays[side]))
        native.ret()

    def char_end(*_):
        rope, end, _ = native.args()
        events.append(('char', rope, end, *native.read(rope + 0x1c + end * 0x28, 4)))
        native.ret()

    def resize_body(*_):
        events.append(('resize', native.args()[0]))
        native.ret()

    native.hook(BASE + light, ignition)
    native.hook(BASE + char, char_end)
    native.hook(BASE + resize, resize_body)
    native.hook(BASE + stop, lambda *_: native.stop())
    for case in range(4096):
        burning = bool(case & 1)
        fraction = (0.25, 0.5, 0.75)[case % 3]
        burned = ((case % 7 + 1) / 32, (case % 9 + 1) / 64)
        decays = ((case % 11 + 1) / 16, (case % 5 + 1) / 8)
        spark, inner, outer = 0x34228a, 0x348ace, 0x59b12a
        native.write(source + 0x18, flame, 0, 0, 0)
        native.write(source + 0x40, flame + 0x20, 0, 0, 0)
        native.write(flame + 4, inner)
        native.write(flame + 0x24, outer)
        native.write(stack + first_slot, first)
        native.write(stack + second_slot, second)
        native.write(stack + color_slot, spark)
        if old:
            native.write(stack + 0x28, float_bits(fraction))
            native.set(UC_ARM_REG_R7, source)
        else:
            native.set(UC_ARM_REG_R4, source)
            native.set(UC_ARM_REG_S16, float_bits(fraction))
        events.clear()
        native.call(BASE + start, instruction_limit=1200)
        assert native.get(UC_ARM_REG_PC) == BASE + stop
        expected = [('light', first, 1, 0, 0, spark), ('light', second, 0, 0, 0, spark),
                    ('light', first, 0, float_bits(burned[0] / fraction), float_bits(decays[0]), inner)]
        inherited = float_bits(burned[1] / (1.0 - fraction))
        if burning:
            expected.append(('light', second, 1, inherited, float_bits(decays[1]), outer))
        else:
            expected.extend((('char', second, 1, 2, inherited, float_bits(decays[1]), float_bits(-256.0)),
                             ('resize', second)))
        assert events == expected, (abi, case, events, expected)
    print(f'{abi}: 4096 split inheritance tails matched (2048 flames and 2048 char ends on the second child)')


if __name__ == '__main__':
    with TemporaryDirectory() as folder:
        for abi in ENTRIES:
            probe = compile_probe(Path(folder), abi, SOURCE, ('rope_split.cpp', 'rope_ignition.cpp'))
            probe.bind_dynamic_symbols()
            verify(abi, probe)
            verify_indexed_rope_point(abi, probe)
            verify_split_point(abi, probe)
            verify_bug_partition(abi, probe)
            verify_bug_pose(abi, probe)
            verify_bug_travel(abi, probe)
            verify_bug_animation(abi, probe)
            verify_split_inheritance(abi)

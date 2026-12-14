"""Compare initial rope crossings, cut pieces and bug attachments with the ARM originals."""

import math
from pathlib import Path
from random import Random
import struct
from tempfile import TemporaryDirectory

from unicorn import UC_HOOK_CODE, UcError
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3,
    UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_R6, UC_ARM_REG_R7, UC_ARM_REG_R8, UC_ARM_REG_R10, UC_ARM_REG_R11,
    UC_ARM_REG_S12, UC_ARM_REG_S13, UC_ARM_REG_S16, UC_ARM_REG_S17, UC_ARM_REG_S20, UC_ARM_REG_S21, UC_ARM_REG_SP,
)

from verify_initial_rope_distance_arm import compile_probe
from verify_legacy_date import DateOriginal
from verify_native_abis import BASE, DATA, OBJECT, STACK, float_bits
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': (0x155776, 0x155c32, 0x44, 0x1ba4ac, 0x1bbe5c),
    'armeabi-v7a': (0x15406e, 0x154340, 0x2c, 0x1b7424, 0x1b8e28),
}
EXTENSION_ENDS = {'armeabi': 0x155838, 'armeabi-v7a': 0x154140}
PIECE_ENTRIES = {
    'armeabi': (0x155c8a, 0x155e32, 0xc8, 0xe4, 0x40, 0x164848),
    'armeabi-v7a': (0x1543a0, 0x154548, 0x98, 0xb4, 0x28, 0x163098),
}
ATTACHMENT_ENTRIES = {
    'armeabi': (0x15602a, 0x15600a, 0x1560d4, UC_ARM_REG_R7, UC_ARM_REG_R11),
    'armeabi-v7a': (0x154e2e, 0x154e14, 0x154e98, UC_ARM_REG_R5, UC_ARM_REG_R6),
}
ATTACHMENT_ANGLE_ENTRIES = {
    'armeabi': (0x15098c, 0x15601c, 0x15610a, 0x154f5a, 0x1551fc, 0x80),
    'armeabi-v7a': (0x14f924, 0x154e26, 0x154ed6, 0x153802, 0x154008, 0x44),
}
TITLE_ROPE_ENTRIES = {
    'armeabi': (0x156118, 0x156142, 0x44),
    'armeabi-v7a': (0x154ede, 0x154f06, 0x2c),
}
BUG_ROPE_SEARCH_ENTRIES = {
    'armeabi': (0x155e70, 0x155ebc, 0x155f10, 0x1ba4ac, 0x162c10, 0x162e18, 0x162a90, 0x44, 0x7c),
    'armeabi-v7a': (0x15457c, 0x1545cc, 0x154614, 0x1b7424, 0x161718, 0x161870, 0x161670, 0x2c, 0x3c),
}
SHORT_REMOVAL_ENTRIES = {
    'armeabi': (0x155f68, 0x155fe8, 0xf4, 0x2c, 0x44, 0x153034, 0x164bcc, 0x1bab5c),
    'armeabi-v7a': (0x154674, 0x154df8, 0xc4, 0x20, 0x2c, 0x151cec, 0x163460, 0x1b7ac0),
}
TERMINAL_REPLACEMENT_ENTRIES = {
    'armeabi': (0x156718, 0x15672e, 0x155696, 0x1556aa),
    'armeabi-v7a': (0x154b8c, 0x154bb2, 0x153f38, 0x153f50),
}
ROPE_CONSTRUCTION_ENTRIES = {
    'armeabi': (0x164954, 0x1ee7b8, 0x161c14, 0x161c80, UC_ARM_REG_R6, UC_ARM_REG_R7, UC_ARM_REG_R8),
    'armeabi-v7a': (0x1631ba, 0x63ff4, 0x1607fc, 0x160888, UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_R6),
}
ROPE_APPEARANCE_ENTRIES = {
    'armeabi': (0x161c0c, 0x161cec, 0x161d20, 0xcf0cc, 0x235838, 0x164afa),
    'armeabi-v7a': (0x1607f8, 0x160914, 0x160960, 0xcac78, 0x22c838, 0x163386),
}
SOURCE = r'''
#include "level_geometry_numeric.hpp"
#include "level_draw_frame.hpp"
#include "rope_split.hpp"

struct Rope {
    btr::Vec2 first, second;
    float length;
};

extern "C" unsigned extend_rope(btr::detail::ExtendedRope* output, const Rope* rope) {
    *output = btr::detail::extendInitialRope(rope->first, rope->second, rope->length);
    return 0;
}

extern "C" unsigned crossing(float* cuts, const Rope* a, const Rope* b) {
    using namespace btr::detail;
    btr::Vec2 point{};
    if (!intersectInitialRopes(extendInitialRope(a->first, a->second, a->length),
            extendInitialRope(b->first, b->second, b->length), point)) return 0;
    cuts[0] = initialRopeCutPosition(a->first, a->second, a->length, point);
    cuts[1] = initialRopeCutPosition(b->first, b->second, b->length, point);
    return unsigned(cuts[0] >= 0.0f) | (unsigned(cuts[1] >= 0.0f) << 1);
}

using PieceCut = btr::detail::InitialRopeCut<std::uintptr_t>;

struct PieceInput {
    Rope rope;
    unsigned count;
    PieceCut cuts[16];
};

static_assert(sizeof(PieceCut) == 8);

extern "C" unsigned pieces(btr::Vec2* points, const PieceInput* input) {
    unsigned count = 0;
    const auto& rope = input->rope;
    btr::detail::appendInitialRopePieces(rope.first, rope.second, rope.length, input->cuts, input->cuts + input->count,
        [&](btr::Vec2 first, btr::Vec2 second, bool) {
            points[2 * count] = first;
            points[2 * count + 1] = second;
            ++count;
        });
    return count;
}

extern "C" unsigned attachment(float* output, const btr::Vec2* points) {
    output[0] = btr::detail::initialBugRopePosition(points[0], points[1], points[2]);
    output[1] = 1.0f - output[0];
    const float distance = std::sqrt(btr::detail::squaredDistance(points[0], points[2]));
    output[2] = distance / (std::sqrt(btr::detail::squaredDistance(points[1], points[2])) + distance);
    output[3] = 1.0f - output[2];
    return 0;
}

extern "C" unsigned attachment_angle(float* output, const float* angle, unsigned direction) {
    struct Sprite final : btr::BugSprite {
        btr::Vec2 size() const noexcept override { return {}; }
        void setPosition(btr::Vec2) noexcept override {}
    } sprite;
    btr::RopeIgnition rope;
    rope.angle = *angle;
    btr::BugRopeState bug;
    bug.direction = direction;
    bug.angle = 1.0f;
    bug.turn = 1.0f;
    bug.attachToInitialRope(0, rope, 0.0f, sprite, btr::LevelScale(0));
    output[0] = bug.angle;
    output[1] = bug.previousAngle;
    output[2] = bug.turn;
    return 0;
}

extern "C" unsigned title_rope_color(unsigned*, unsigned) {
    const auto& rgba = btr::titleRopeBodyColor;
    return unsigned(rgba[0]) | (unsigned(rgba[1]) << 8) | (unsigned(rgba[2]) << 16) | (unsigned(rgba[3]) << 24);
}

struct BugRopeSearch {
    btr::RopeSegment ropes[4];
    btr::Vec2 bugs[3];
    unsigned membership[4];
};

extern "C" unsigned bug_rope_search(float* output, const BugRopeSearch* input) {
    for (unsigned bug = 0; bug < 3; ++bug) {
        float best = btr::detail::initialBugRopeDistanceLimit;
        unsigned selected = 4;
        for (unsigned rope = 0; rope < 4; ++rope) {
            if ((input->membership[rope] & (1u << bug)) &&
                    btr::updateClosestRopeDistance(input->ropes[rope], input->bugs[bug], best))
                selected = rope;
        }
        output[bug * 2] = float(selected);
        output[bug * 2 + 1] = best;
    }
    return 0;
}

extern "C" unsigned short_rope_totals(float* output, const float* lengths, unsigned count) {
    float total = lengths[0];
    for (unsigned i = 1; i <= count; ++i) {
        total = btr::detail::subtractLevelTimer(total, lengths[i]);
        output[i - 1] = total;
    }
    return 0;
}

extern "C" unsigned replacement_totals(float* output, const float* lengths) {
    output[0] = btr::detail::subtractLevelTimer(lengths[0], lengths[1]);
    output[1] = btr::detail::addLevelFrameValues(output[0], lengths[2]);
    return 0;
}

extern "C" unsigned rope_construction(float* output, const btr::Vec2* points) {
    const auto delta = btr::detail::subtractRopePoints(points[0], points[1]);
    const float length = btr::detail::ropeLengthFromDelta(delta);
    const auto center = btr::detail::initialRopeSpriteCenter(points[0], points[1], length);
    output[0] = length;
    output[1] = center.x;
    output[2] = center.y;
    const float plain = std::sqrt(btr::detail::squaredDistance(points[0], points[1]));
    output[3] = plain;
    output[4] = ((points[1].x + points[0].x) + (-4.0f - length)) * 0.5f;
    output[5] = btr::detail::subtractLevelTimer(center.y, 4.0f);
    return 0;
}

struct RopeAppearance {
    float length, depth, textureScaleX, textureScaleY, drawScale;
    int textureWidth, textureHeight;
    unsigned row, doubleAtlas;
};

extern "C" unsigned rope_appearance(float* output, const RopeAppearance* input) {
    using namespace btr::detail;
    const auto width = initialRopeSpriteWidth(input->length);
    const auto textureWidth = initialRopeAtlasDimension(input->textureWidth, input->textureScaleX);
    const auto textureHeight = initialRopeAtlasDimension(input->textureHeight, input->textureScaleY);
    const auto atlas = [input](float coordinate) { return input->doubleAtlas ? coordinate + coordinate : coordinate; };
    output[0] = width * input->drawScale;
    output[1] = divideLevelFrameValues(atlas(float(input->row * 12 + 2)), textureHeight);
    output[2] = divideLevelFrameValues(atlas(width), textureWidth);
    output[3] = divideLevelFrameValues(atlas(float(input->row * 12 + 10)), textureHeight);
    output[4] = advanceRopeDepth(input->depth);
    return 0;
}
'''


def make_pair(index, rng):
    x, y = (rng.uniform(-100, 350), rng.uniform(-100, 500))
    shape = index % 8
    if shape == 7:
        return tuple(tuple(rng.uniform(-100, 500) for _ in range(4)) for _ in range(2))
    slope = 0 if shape in (1, 2, 3) else rng.uniform(-25, 25)
    length = rng.uniform(24, 240)
    left, right = (x - length / 2, x + length / 2)
    if shape == 1:
        x = left + (2.827, 2.828427, 2.829)[index // 8 % 3]
    elif shape == 2:
        x = left - (3.9, 4.0, 4.1)[index // 8 % 3]
    elif shape == 3:
        left, right = x - 1.25, x + 1.25
    elif shape == 5:
        return (left, y, right, y + slope), (left, y + 6, right, y + slope + 6)
    elif shape == 6:
        return (right, y + slope, left, y), (x, y + 40, x + 3, y - 40)
    skew = 0 if shape in (1, 2, 3) else rng.uniform(-28, 28)
    return (left, y, right, y + slope), (x - skew, y - 40, x + skew, y + 40)


def make_near_parallel_pair(index, rng):
    shift = (0, 256, -256, 65536)[index % 4]
    x = rng.randrange(-160, 321) + shift
    y = rng.randrange(-160, 481) - shift
    span = rng.randrange(16, 241)
    rise = rng.randrange(-128, 129) / 8
    relative_slope = (-1 if index & 8 else 1) * 2.0 ** -(index // 16 % 21)
    contact = (0, 1, 2.828427, 4, span * 0.5, span - 2.828427, span, span + 4)[index // 4 % 8]
    bias = relative_slope * contact
    first = (x, y, x + span, y + rise)
    second = (x, y - bias, x + span, y + rise + relative_slope * span - bias)
    if index & 32:
        first = (first[1], first[0], first[3], first[2])
        second = (second[1], second[0], second[3], second[2])
    if index & 64:
        second = second[2:] + second[:2]
    return first, second


def make_underflow_pair(index, rng):
    span = rng.randrange(16, 241)
    start = rng.randrange(-160, 321)
    separation = math.ldexp(rng.uniform(0.5, 1), -(index % 128))
    contact = (0, 1, 2.828427, 4, span * 0.5, span - 2.828427, span, span + 4)[index // 128 % 8]
    far = separation * (span - contact) / span
    near = -separation * contact / span
    first, second = (start, 0, start + span, 0), (start, near, start + span, far)
    if index & 1024:
        first = (first[1], first[0], first[3], first[2])
        second = (second[1], second[0], second[3], second[2])
    if index & 2048:
        second = second[2:] + second[:2]
    return first, second


def make_axis_parallel_pair(index, rng):
    axis_scale = math.ldexp(1.0, index // 32 % 31 - 15)
    start = rng.randrange(-160, 321) * axis_scale
    second_start = start + (0, 2, -31, 2**20)[index % 4] * axis_scale
    height = math.ldexp(1.0, index // 8 % 33 - 16)
    offset = (0, 1, -1, 16)[index // 4 % 4] * height
    first = (start, height, start + rng.randrange(16, 241) * axis_scale, height)
    second = (second_start, height + offset, second_start + rng.randrange(16, 241) * axis_scale, height + offset)
    if index & 16:
        first = (first[1], first[0], first[3], first[2])
        second = (second[1], second[0], second[3], second[2])
    if index & 32:
        first = first[2:] + first[:2]
    if index & 64:
        second = second[2:] + second[:2]
    return first, second


# Both extended ranges are disjoint, but the rounded side tests accept two cuts in this order.
DISJOINT_CROSSING = (
    (-483.9612121582031, -324.46875, -2.809290885925293, 0.0),
    (3.1597096920013428, 5.230833530426025, 21.934173583984375, 26.428443908691406),
)


def rope_words(coordinates):
    raw = struct.pack('<4f', *coordinates)
    x1, y1, x2, y2 = struct.unpack('<4f', raw)
    return *struct.unpack('<4I', raw), float_bits(math.hypot(x2 - x1, y2 - y1))


def verify(abi, recovered):
    native = OriginalArm(abi)
    entry, end, root_slot, allocate, append = ENTRIES[abi]
    level, first_node, second_node, first, second, allocation = (
        DATA + offset for offset in (0x300, 0x400, 0x420, 0x500, 0x600, 0x700))
    root, stack = level + 0x18, STACK - 0x300
    native.write(root, first_node, second_node)
    native.write(first_node, second_node, root, first)
    native.write(second_node, root, first_node, second)
    native.write(stack + root_slot, root)

    def allocate_cut(*_):
        assert native.args()[0] == 16
        native.ret(allocation)

    def append_cut(*_):
        assert native.args()[0] == allocation
        original_cuts.append(native.read(allocation + 8, 2))
        native.ret()

    native.hook(BASE + allocate, allocate_cut)
    native.hook(BASE + append, append_cut)

    def sqrt_double(*_):
        bits = native.args()[:2]
        value, = struct.unpack('<d', struct.pack('<2I', *bits))
        low, high = struct.unpack('<2I', struct.pack('<d', math.sqrt(value)))
        native.set(UC_ARM_REG_R1, high)
        native.ret(low)

    if abi == 'armeabi':
        native.hook(BASE + 0x1eeea8, sqrt_double)

    model = recovered.machine
    stub = DATA + 0x800
    imports = DateOriginal.__new__(DateOriginal)
    imports.library, imports.machine = recovered, model
    imports.bind_imports({'sqrtf': stub | 1})
    model.mem_write(stub, b'\x70\x47')

    def sqrt_float(machine, *_):
        value, = struct.unpack('<f', struct.pack('<I', machine.reg_read(UC_ARM_REG_R0)))
        machine.reg_write(UC_ARM_REG_R0, float_bits(math.sqrt(value)))
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    model.hook_add(UC_HOOK_CODE, sqrt_float, None, stub, stub)
    rng = Random(0x1d86e0)
    groups = (('mixed', make_pair, 4096), ('near parallel', make_near_parallel_pair, 4096),
              ('underflow', make_underflow_pair, 4096), ('axis parallel', make_axis_parallel_pair, 4096),
              ('disjoint bounds', lambda index, _: DISJOINT_CROSSING[::-1] if index else DISJOINT_CROSSING, 2))
    for group, make_case, case_count in groups:
        results = [0] * 4
        for index in range(case_count):
            pair = make_case(index, rng)
            if index & 8:
                pair = pair[::-1]
            for address, coordinates in zip((first, second), pair):
                words = rope_words(coordinates)
                native.write(address + 0x30, *words[:2])
                native.write(address + 0x58, *words[2:4])
                native.write(address + 0x68, words[4])
                model.mem_write(address, struct.pack('<5I', *words))
            original_cuts = []
            native.set(UC_ARM_REG_R4, level)
            native.set(UC_ARM_REG_SP, stack)
            native.machine.emu_start((BASE + entry) | 1, BASE + end, count=10000)
            assert native.get(UC_ARM_REG_PC) == BASE + end, (abi, group, index, hex(native.get(UC_ARM_REG_PC)))
            mask = recovered.run('crossing', first, second)
            values = struct.unpack('<2I', model.mem_read(OBJECT, 8))
            cuts = [(address, values[i]) for i, address in enumerate((first, second)) if mask & (1 << i)]
            assert original_cuts == cuts, (abi, group, index, pair, original_cuts, cuts)
            results[mask] += 1
        if group == 'disjoint bounds':
            assert results == [1, 0, 0, 1], (abi, results)
        if group == 'axis parallel':
            assert results == [case_count, 0, 0, 0], (abi, results)
        print(f'{abi}: {case_count:,} {group} crossings matched bitwise, with {results[1]} first-only, '
              f'{results[2]} second-only and {results[3]} two-rope cuts.')


def verify_extension(abi, recovered):
    native = OriginalArm(abi)
    entry, _, root_slot, _, _ = ENTRIES[abi]
    end = BASE + EXTENSION_ENDS[abi]
    level, first_node, second_node, first, second = (DATA + i for i in (0x300, 0x400, 0x410, 0x500, 0x600))
    root, stack = level + 0x18, STACK - 0x300
    native.write(root, first_node, second_node)
    native.write(first_node, second_node, root, first)
    native.write(second_node, root, first_node, second)
    native.write(stack + root_slot, root)
    native.write(second + 0x30, float_bits(18), float_bits(30))
    native.write(second + 0x58, float_bits(60), float_bits(72))
    native.write(second + 0x68, float_bits(59.4))
    edges = (0, 0x80000000, 1, 0x80000001, 0x004fffff, 0x007fffff, 0x00800000, 0x01000000,
             0x3f800000, 0xbf800000, 0x7e800000, 0x7f7fffff, 0xff7fffff, 0x7f800000, 0xff800000,
             0x7fc01234, 0xffc05678, 0x7f801111, 0xff802222)
    rng = Random(entry)

    def bits():
        return rng.choice(edges) if not rng.randrange(3) else float_bits(rng.randrange(-7001, 7001) / 71)

    for index in range(8192):
        if index & 1:
            x, y = float_bits(rng.uniform(-800, 800)), float_bits(rng.uniform(-800, 800))
            coordinates = (x, y, x + rng.randrange(-127, 128), y + rng.randrange(-127, 128), bits())
        else:
            coordinates = tuple(bits() for _ in range(5))
        native.write(first + 0x30, *coordinates[:2])
        native.write(first + 0x58, *coordinates[2:4])
        native.write(first + 0x68, coordinates[4])
        native.set(UC_ARM_REG_R4, level)
        native.set(UC_ARM_REG_SP, stack)
        native.machine.emu_start((BASE + entry) | 1, end, count=2000)
        assert native.get(UC_ARM_REG_PC) == end, (abi, index)
        if abi == 'armeabi':
            expected = (*native.read(stack + 0x24, 2), *native.read(stack + 0x60), native.get(UC_ARM_REG_R0))
        else:
            expected = tuple(native.get(reg) for reg in (UC_ARM_REG_S12, UC_ARM_REG_S13, UC_ARM_REG_S20, UC_ARM_REG_S21))
        recovered.machine.mem_write(first, struct.pack('<5I', *coordinates))
        recovered.run('extend_rope', first)
        actual = struct.unpack('<4I', recovered.machine.mem_read(OBJECT, 16))
        assert actual == expected, (abi, index, tuple(map(hex, coordinates)), tuple(map(hex, actual)), tuple(map(hex, expected)))
    print(f'{abi}: 8,192 original crossing setup extensions matched bitwise.')


def verify_attachment(abi, recovered):
    native = OriginalArm(abi)
    entry, forwards, backwards, node_reg, choice_reg = ATTACHMENT_ENTRIES[abi]
    bug, rope, node, choice, input_address, sqrt_stub, sqrt_double_stub = (
        DATA + offset for offset in (0x300, 0x400, 0x500, 0x540, 0x600, 0x880, 0x890))
    native.write(node + 8, bug)
    native.write(choice + 0xc, rope)

    if abi == 'armeabi':
        def original_sqrt(*_):
            value, = struct.unpack('<d', struct.pack('<2I', *native.args()[:2]))
            low, high = struct.unpack('<2I', struct.pack('<d', math.sqrt(value)))
            native.set(UC_ARM_REG_R1, high)
            native.ret(low)
        native.hook(BASE + 0x1eeea8, original_sqrt)

    model = recovered.machine
    imports = DateOriginal.__new__(DateOriginal)
    imports.library, imports.machine = recovered, model
    imports.bind_imports({'sqrtf': sqrt_stub | 1, 'sqrt': sqrt_double_stub | 1})
    model.mem_write(sqrt_stub, b'\x70\x47')
    model.mem_write(sqrt_double_stub, b'\x70\x47')

    def model_sqrt(machine, *_):
        value, = struct.unpack('<f', struct.pack('<I', machine.reg_read(UC_ARM_REG_R0)))
        machine.reg_write(UC_ARM_REG_R0, float_bits(math.sqrt(value)))
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def model_sqrt_double(machine, *_):
        bits = (machine.reg_read(UC_ARM_REG_R0), machine.reg_read(UC_ARM_REG_R1))
        value, = struct.unpack('<d', struct.pack('<2I', *bits))
        low, high = struct.unpack('<2I', struct.pack('<d', math.sqrt(value)))
        machine.reg_write(UC_ARM_REG_R0, low)
        machine.reg_write(UC_ARM_REG_R1, high)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    model.hook_add(UC_HOOK_CODE, model_sqrt, None, sqrt_stub, sqrt_stub)
    model.hook_add(UC_HOOK_CODE, model_sqrt_double, None, sqrt_double_stub, sqrt_double_stub)
    native.hook(BASE + forwards, lambda *_: native.stop())
    native.hook(BASE + backwards, lambda *_: native.stop())
    rng = Random(entry)
    nonfinite = 0
    plain_differences = 0
    scales = (2**-83, 2**-74, 2**-40, 0.001, 0.125, 1.0, 2**12, 2**52)

    def is_nan(bits):
        return (bits & 0x7fffffff) > 0x7f800000

    for index in range(4096):
        scale = scales[index // 2 % len(scales)]
        coordinates = [rng.randrange(-3200, 3201) * scale for _ in range(6)]
        if index % 11 == 0:
            coordinates[4:6] = coordinates[:2]
        if index % 13 == 0:
            coordinates[4:6] = coordinates[2:4]
        if index % 17 == 0:
            coordinates[:] = [0] * 6
        words = tuple(map(float_bits, coordinates))
        native.write(rope + 0x30, *words[:2])
        native.write(rope + 0x58, *words[2:4])
        native.write(bug + 0xc, *words[4:6])
        native.write(bug + 0x14, index & 1)
        for reg, value in ((node_reg, node), (choice_reg, choice), (UC_ARM_REG_SP, STACK - 0x300),
                           (UC_ARM_REG_S16, float_bits(1.0))):
            native.set(reg, value)
        native.machine.emu_start((BASE + entry) | 1, BASE + forwards, count=5000)
        direction = index & 1
        assert native.get(UC_ARM_REG_PC) == BASE + (backwards if direction else forwards)
        assert native.args()[:2] == (bug, rope)
        expected = native.args()[2]
        model.mem_write(input_address, struct.pack('<6I', *words))
        recovered.run('attachment', input_address)
        results = struct.unpack('<4I', model.mem_read(OBJECT, 16))
        actual = results[direction]
        assert actual == expected, (abi, index, words, hex(expected), hex(actual))
        nonfinite += is_nan(expected)
        plain_differences += results[2 + direction] != expected
    print(f'{abi}: 4,096 initial bug attachments, {nonfinite} degenerate results and '
          f'{plain_differences} differences from plain float arithmetic.')


def verify_attachment_angle(abi, recovered):
    native = OriginalArm(abi)
    _, forwards, backwards, node_reg, choice_reg = ATTACHMENT_ENTRIES[abi]
    set_rope, forward_end, backward_end, got_pc, got_word, got_offset = ATTACHMENT_ANGLE_ENTRIES[abi]
    stack = STACK - 0x300
    # Recreate the saved GOT base so the adjustment reads the original pi constant.
    native.write(stack + got_offset, BASE + got_pc + native.read(BASE + got_word)[0])
    bug, rope, node, choice, input_address = (DATA + offset for offset in (0x300, 0x400, 0x500, 0x540, 0x600))
    native.write(node + 8, bug)

    def assign_rope(*_):
        assert native.args()[:2] == (bug, rope)
        native.write(bug + 0x18, rope)
        native.write(bug + 0x24, 0x41300000, 0xc1580000, 0x3f800000)
        native.ret()

    native.hook(BASE + set_rope, assign_rope)
    for end in {forward_end, backward_end}:
        native.hook(BASE + end, lambda *_: native.stop())
    rng = Random(set_rope)
    special = (0, 0x80000000, 1, 0x80000001, 0x40490fda, 0x40490fdb, 0x40490fdc,
               0xc0490fda, 0xc0490fdb, 0xc0490fdc, 0x7f800000, 0xff800000, 0x7fc81234, 0xffc81234)

    def equal(a, b):
        return a == b or (a & 0x7fffffff) > 0x7f800000 and (b & 0x7fffffff) > 0x7f800000

    for index in range(4096):
        direction = index & 1
        bits = special[index // 2] if index < 2 * len(special) else float_bits(rng.uniform(-math.pi, math.pi))
        native.write(rope + 0x6c, bits)
        native.write(bug + 0x14, direction, 0)
        native.set(UC_ARM_REG_R7, 0)
        for register, value in ((node_reg, node), (choice_reg, choice), (UC_ARM_REG_SP, stack),
                                (UC_ARM_REG_R0, bug), (UC_ARM_REG_R1, rope), (UC_ARM_REG_R2, 0)):
            native.set(register, value)
        entry = backwards if direction else forwards
        try:
            native.machine.emu_start((BASE + entry) | 1, 0, count=1000)
        except UcError as error:
            raise AssertionError((abi, index, hex(native.get(UC_ARM_REG_PC)), native.args())) from error
        assert native.get(UC_ARM_REG_PC) in (BASE + forward_end, BASE + backward_end)
        previous, angle, turn = native.read(bug + 0x24, 3)
        recovered.machine.mem_write(input_address, struct.pack('<I', bits))
        recovered.run('attachment_angle', input_address, direction)
        rebuilt = struct.unpack('<III', recovered.machine.mem_read(OBJECT, 12))
        assert equal(angle, rebuilt[0]) and equal(previous, rebuilt[1]) and turn == rebuilt[2], (
            abi, index, hex(bits), (angle, previous, turn), rebuilt)
    print(f'{abi}: 4,096 initial facing angles matched, including both angle fields and turn reset.')


def verify_title_ropes(abi, recovered):
    native = OriginalArm(abi)
    entry, end, root_offset = TITLE_ROPE_ENTRIES[abi]
    level, nodes, ropes, sprites, vtable, tint_stub = (DATA + offset for offset in (0x200, 0x300, 0x400, 0x540, 0x700, 0x800))
    stack = STACK - 0x300
    root = level + 0x18
    native.write(stack + root_offset, root)
    native.write(vtable + 0x14, tint_stub | 1)
    native.machine.mem_write(tint_stub, b'\x70\x47')
    rgba = recovered.run('title_rope_color', 0, integer=True).to_bytes(4, 'little')
    tinted = []

    def capture_tint(*_):
        receiver = native.get(UC_ARM_REG_R0)
        args = (*native.args()[1:], native.get(UC_ARM_REG_R3), *native.read(stack))
        assert args == tuple(rgba), (abi, receiver, args)
        tinted.append(receiver)
        native.ret()

    native.hook(tint_stub, capture_tint)
    total = 0
    for index in range(512):
        count, title = index % 8, index // 8 % 2
        order = [root] + [nodes + i * 12 for i in range(count)]
        receivers = []
        for i, node in enumerate(order):
            native.write(node, order[(i + 1) % len(order)], order[i - 1])
            if i:
                rope, sprite = ropes + (i - 1) * 16, sprites + (i - 1) * 16
                native.write(node + 8, rope)
                native.write(rope + 4, sprite)
                native.write(sprite, vtable)
                receivers.append(sprite)
        native.machine.mem_write(level + 0x11, bytes((title,)))
        native.set(UC_ARM_REG_R4, level)
        native.set(UC_ARM_REG_SP, stack)
        tinted.clear()
        native.machine.emu_start((BASE + entry) | 1, BASE + end, count=1000)
        assert native.get(UC_ARM_REG_PC) == BASE + end
        assert tinted == (receivers if title else []), (abi, index, tinted, receivers)
        total += len(tinted)
    print(f'{abi}: 512 title and ordinary layouts, {total} in-order transparent rope-body tints.')


def verify_bug_rope_search(abi, recovered):
    native = OriginalArm(abi)
    entry, search, end, allocate, populate, prune, distance, rope_slot, bug_slot = BUG_ROPE_SEARCH_ENTRIES[abi]
    level, ropes, bugs, nodes, storage, inputs = (DATA + offset for offset in (0x300, 0x400, 0x800, 0xa00, 0xb00, 0xe00))
    stack = STACK - 0x300
    rope_objects = [ropes + i * 0x100 for i in range(4)]
    bug_objects = [bugs + i * 0x40 for i in range(3)]
    candidate_nodes = [nodes + 0x80 + i * 0x10 for i in range(3)]
    rope_root, bug_root = level + 0x18, level + 0x28

    def link(root, first_node, objects):
        order = [root] + [first_node + i * 0xc for i in range(len(objects))]
        native.write(root, order[1] if objects else root, order[-1])
        for index, item in enumerate(objects, 1):
            next_node = order[index + 1] if index < len(objects) else root
            native.write(order[index], next_node, order[index - 1], item)

    link(rope_root, nodes, rope_objects)
    link(bug_root, nodes + 0x40, bug_objects)
    for offset, pointer in ((rope_slot, rope_root), (bug_slot, bug_root)):
        native.write(stack + offset, pointer)

    calls = []
    allocations = []

    def allocate_candidate(*_):
        assert native.args()[0] == 0x10 and len(allocations) < len(candidate_nodes)
        candidate = candidate_nodes[len(allocations)]
        native.write(candidate, 0, 0, 0xdeadbeef, 0xdeadbeef)
        allocations.append(candidate)
        native.ret(candidate)

    def check_initial_candidates(*_):
        assert allocations == candidate_nodes
        assert all(native.read(candidate + 8, 2) == (float_bits(1000.0), 0) for candidate in candidate_nodes)

    native.hook(BASE + allocate, allocate_candidate)
    native.hook(BASE + search, check_initial_candidates)
    native.hook(BASE + populate, lambda *_: native.ret())
    native.hook(BASE + prune, lambda *_: native.ret())
    native.hook(BASE + distance, lambda *_: calls.append(native.args()[:2]))
    native.hook(BASE + end, lambda *_: native.stop())
    rng = Random(0x155ebc)
    comparisons = duplicates = misses = 0
    # These are the alternative initial attachments emitted by the original
    # x86 constructor for the shipped 2011-05-21 puzzle.
    authored_ties = (
        ((113.126, 161.39), (114.711555, 159.282562, 113.187004, 159.444992),
         (113.187004, 159.444992, 111.662453, 159.282562), 0x40725a85),
        ((152.437, 101.963), (154.089355, 95.1067963, 152.651001, 95.375),
         (152.651001, 95.375, 151.212616, 95.1067963), 0x422dca40),
    )
    generated_cases = 4096
    cases = generated_cases + 2 * len(authored_ties)
    for case in range(cases):
        offsets = [0, 12, *[rng.randrange(-80, 81) / 4 for _ in range(2)]]
        coordinates = [(0, offset, 100, offset) for offset in offsets]
        points = [(50, 6), (-10, 30), (rng.randrange(-20, 121), rng.randrange(-48, 49) / 2)]
        masks = [rng.randrange(8) for _ in rope_objects]
        if case % 8 == 0:
            masks = [3, 1, 0, 0]
        elif case % 8 == 1:
            # Endpoint distance squared is 10^2 + 30^2, exactly the initial limit.
            points = [(-10, struct.unpack('<f', struct.pack('<I', float_bits(30) + step))[0])
                      for step in (-1, 0, 1)]
            masks = [7, 0, 0, 0]
        if case >= generated_cases:
            tie = authored_ties[(case - generated_cases) // 2]
            points[0], first, second, tied_distance = tie
            coordinates[:2] = [second, first] if case & 1 else [first, second]
            masks = [1, 1, 0, 0]
        expected_calls = []
        for index, (rope, curve, mask) in enumerate(zip(rope_objects, coordinates, masks)):
            x, y, x2, y2, length = rope_words(curve)
            native.write(rope + 0x30, x, y)
            native.write(rope + 0x58, x2, y2)
            native.write(rope + 0x68, length)
            native.write(rope + 0x20, 0)
            native.write(rope + 0x48, 0)
            members = [bug for position, bug in enumerate(bug_objects) if mask & (1 << position)]
            expected_calls.extend((rope, bug + 0xc) for bug in members)
            if members and (case + index) % 3 == 0:
                members = members + members[:2]
                duplicates += len(members) - mask.bit_count()
            link(rope + 0x70, storage + index * 0x40, members)
        for point, bug in zip(points, bug_objects):
            native.write(bug + 0xc, *map(float_bits, point))
        native.set(UC_ARM_REG_SP, stack)
        native.set(UC_ARM_REG_R0, rope_root)
        native.set(UC_ARM_REG_R4, level)
        calls.clear()
        allocations.clear()
        native.machine.emu_start((BASE + entry) | 1, BASE + end + 2, count=10000)
        assert native.get(UC_ARM_REG_PC) == BASE + end and calls == expected_calls, (abi, case, calls, expected_calls)
        model = b''.join(struct.pack('<6f', *curve, 0, 0) for curve in coordinates)
        model += b''.join(struct.pack('<2f', *point) for point in points)
        model += struct.pack('<4I', *masks)
        recovered.machine.mem_write(inputs, model)
        recovered.run('bug_rope_search', inputs, instruction_limit=50000)
        result = struct.unpack('<6I', recovered.machine.mem_read(OBJECT, 24))
        for i, candidate in enumerate(candidate_nodes):
            value, rope = native.read(candidate + 8, 2)
            selected = rope_objects.index(rope) if rope else len(rope_objects)
            assert result[2*i:2*i+2] == (float_bits(selected), value), (abi, case, i, value, selected, result)
            misses += rope == 0
        if case >= generated_cases:
            assert native.read(candidate_nodes[0] + 8, 2) == (tied_distance, rope_objects[0])
        elif case % 8 == 0:
            assert native.read(candidate_nodes[0] + 8, 2) == (float_bits(36), rope_objects[0])
            assert native.read(candidate_nodes[1] + 8, 2) == (float_bits(1000), 0)
        elif case % 8 == 1:
            assert native.read(candidate_nodes[0] + 12)[0] == rope_objects[0]
            for candidate in candidate_nodes[1:]:
                assert native.read(candidate + 8, 2) == (float_bits(1000), 0)
        comparisons += len(calls)
    print(f'{abi}: {cases:,} initial bug rope searches, including {cases - generated_cases} authored tie orders, '
          f'{comparisons:,} native distance calls, '
          f'{duplicates:,} repeated membership entries and {misses:,} unselected candidates.')


def verify_short_rope_removal(abi, recovered):
    native = OriginalArm(abi)
    entry, end, candidates_slot, candidate_root_slot, level_root_slot, remove, destroy, release = SHORT_REMOVAL_ENTRIES[abi]
    level, candidate_root, ropes, pool, feed = (
        DATA + offset for offset in (0x320, 0x420, 0x480, 0xa00, 0x1200))
    root, stack = level + 0x18, STACK - 0x300
    kept = [ropes + 0x90 * i for i in range(4)]
    removable = [ropes + 0x90 * i for i in range(4, 8)]
    next_node = pool
    operations = []

    def write_list(head, values):
        nonlocal next_node
        nodes = [head, *(next_node + 12 * i for i in range(len(values))), head]
        next_node += 12 * len(values)
        native.write(head, nodes[1], nodes[-2])
        for index, value in enumerate(values, 1):
            native.write(nodes[index], nodes[index + 1], nodes[index - 1], value)
        return nodes[1:-1]

    def read_list(head):
        values = []
        node, tail = native.read(head, 2)
        previous = head
        while node != head:
            assert len(values) < 8
            following, back, value = native.read(node, 3)
            assert back == previous
            previous, node = node, following
            values.append(value)
        assert tail == previous
        return values

    def observe_removal(*_):
        head, value, _ = native.args()
        operations.append(('remove', head, native.read(value)[0], native.read(level)[0]))

    def destroy_rope(*_):
        operations.append(('destroy', native.args()[0]))
        native.ret()

    def release_object(*_):
        pointer = native.args()[0]
        if pointer < pool:
            operations.append(('release', pointer))
        else:
            assert pool <= pointer < next_node and (pointer - pool) % 12 == 0
            returned_nodes.append(pointer)
        native.ret()

    for address, callback in ((remove, observe_removal), (destroy, destroy_rope), (release, release_object)):
        native.hook(BASE + address, callback)
    native.write(stack + candidate_root_slot, candidate_root)
    native.write(stack + level_root_slot, root)

    removals = neighbor_unlinks = mutual_unlinks = changed_totals = 0
    for case in range(4096):
        candidates = removable[:case % 5]
        active = [rope for index, survivor in enumerate(kept) for rope in (candidates[index:index + 1] + [survivor])]
        next_node = pool
        candidate_nodes = write_list(candidate_root, candidates)
        native.write(stack + candidates_slot, candidate_nodes[0] if candidate_nodes else candidate_root)
        active_nodes = dict(zip(active, write_list(root, active)))
        links = {rope + offset: [] for rope in active for offset in (0x38, 0x60)}
        for index, candidate in enumerate(candidates):
            side = 0x38 if (case + index) & 1 else 0x60
            for i in range((case // 7 + index) % 4):
                survivor = kept[(i + index) % 4]
                links[candidate + side].append(survivor)
                links[survivor + (0x60 if (case + i) & 2 else 0x38)].append(candidate)
        if case & 16:
            for index in range(0, len(candidates) - 1, 2):
                left, right = candidates[index:index + 2]
                first_side, second_side = (0x38, 0x60) if (case + index) & 1 else (0x60, 0x38)
                links[left + first_side].append(right)
                links[right + second_side].append(left)
        link_nodes = {head: dict(zip(values, write_list(head, values))) for head, values in links.items()}

        # Include tiny positive values to exercise the legacy subtraction normalizer.
        if case & 8:
            starting_total = 0xb00000 + case
            lengths = [0x200010 + (case + i) % 651 for i in range(len(candidates))]
        else:
            lengths = [float_bits((case % 23 + 1 + i) / 4) for i in range(len(candidates))]
            starting_total = float_bits(100.0 + case / 8)
        native.write(level, starting_total)
        for rope, length in zip(candidates, lengths, strict=True):
            native.write(rope + 0x68, length)
        recovered.machine.mem_write(feed, struct.pack(f'<{len(lengths) + 1}I', starting_total, *lengths))
        recovered.run('short_rope_totals', feed, len(lengths))
        totals = [starting_total, *(word for word, in struct.iter_unpack(
            '<I', recovered.machine.mem_read(OBJECT, 4 * len(lengths))))]
        expected = []
        freed = []
        for i, candidate in enumerate(candidates):
            for side in (0x38, 0x60):
                for neighbor in links[candidate + side]:
                    neighbor_unlinks += 1
                    mutual_unlinks += neighbor in candidates
                    for back in (0x38, 0x60):
                        head = neighbor + back
                        expected.append(('remove', head, candidate, totals[i]))
                        if candidate in link_nodes[head]:
                            links[head].remove(candidate)
                            freed.append(link_nodes[head].pop(candidate))
            expected.extend([('remove', root, candidate, totals[i + 1]), ('destroy', candidate), ('release', candidate)])
            freed.append(active_nodes[candidate])

        operations.clear()
        returned_nodes = []
        native.set(UC_ARM_REG_R4, level)
        native.set(UC_ARM_REG_SP, stack)
        native.machine.emu_start((BASE + entry) | 1, BASE + end, count=4500)
        assert native.get(UC_ARM_REG_PC) == BASE + end
        assert operations == expected and returned_nodes == freed, (abi, case, operations, expected, returned_nodes, freed)
        assert native.read(level)[0] == totals[-1] and read_list(root) == kept
        assert read_list(candidate_root) == candidates
        for survivor in kept:
            for side in (0x38, 0x60):
                assert read_list(survivor + side) == []
        removals += len(candidates)
        total = starting_total
        for length in lengths:
            lhs, rhs = struct.unpack('<ff', struct.pack('<II', total, length))
            total = float_bits(lhs - rhs)
        changed_totals += total != totals[-1]
    print(f'{abi}: removed {removals:,} short ropes in 4,096 constructor cases, exercised {neighbor_unlinks:,} '
          f'neighbor unlinks ({mutual_unlinks:,} between short ropes) and '
          f'{changed_totals:,} totals distinct from plain subtraction.')


def verify_terminal_replacement(abi, recovered):
    native = OriginalArm(abi)
    discard, discarded, append, appended = TERMINAL_REPLACEMENT_ENTRIES[abi]
    level, node, rope, point, feed = (DATA + offset for offset in (0x320, 0x400, 0x480, 0x550, 0x600))
    stack = STACK - 0x300
    native.write(level + 0x1c, node)
    native.write(node + 8, rope)
    if abi != 'armeabi':
        native.write(stack + 0x18, point)
    else:
        point = stack + 0xec
    legacy_differences = 0
    for case in range(4096):
        start = (float_bits((case % 130) * .25), float_bits((case % 289) / -8))
        if case & 1:
            lengths = (0x980000 + case, 0x280007 + case * 16, 0x300231 + case * 3)
        else:
            lengths = tuple(map(float_bits, (82 + case * .25, 4 + case / 256, 5 + case / 256)))
        native.write(level, lengths[0])
        native.write(rope + 0x30, *start)
        native.write(rope + 0x68, lengths[1])
        native.set(UC_ARM_REG_R4, level)
        native.set(UC_ARM_REG_SP, stack)
        native.machine.emu_start((BASE + discard) | 1, BASE + discarded, count=800)
        assert native.get(UC_ARM_REG_PC) == BASE + discarded
        after_discard, = native.read(level)
        assert native.read(point, 2) == start

        native.write(rope + 0x68, lengths[2])
        native.machine.emu_start((BASE + append) | 1, BASE + appended, count=800)
        assert native.get(UC_ARM_REG_PC) == BASE + appended
        after_append, = native.read(level)

        recovered.machine.mem_write(feed, struct.pack('<3I', *lengths))
        recovered.run('replacement_totals', feed)
        assert (after_discard, after_append) == struct.unpack('<2I', recovered.machine.mem_read(OBJECT, 8)), (abi, case)
        initial, old, new = struct.unpack('<3f', struct.pack('<3I', *lengths))
        plain_discard = float_bits(initial - old)
        plain_total = float_bits(struct.unpack('<f', struct.pack('<I', plain_discard))[0] + new)
        legacy_differences += (after_discard, after_append) != (plain_discard, plain_total)
    print(f'{abi}: 4,096 terminal chord replacements matched, including origin reuse and '
          f'{legacy_differences:,} differences from plain arithmetic.')


def verify_rope_construction(abi, recovered):
    native = OriginalArm(abi)
    entry, atan2, pos_x, pos_y, rope_reg, first_reg, second_reg = ROPE_CONSTRUCTION_ENTRIES[abi]
    rope, first, second, sprite, table, place, model_sqrtf, model_sqrt = (
        DATA + offset for offset in (0x340, 0x440, 0x448, 0x480, 0x600, 0x650, 0x900, 0x910))
    native.write(rope + 4, sprite)
    native.write(sprite, table)
    native.write(table + 8, place | 1)
    native.write(sprite + 0xac, float_bits(8.0))
    native.machine.mem_write(place, b'\x70\x47')
    samples = {}

    def read_sqrt(machine, *_):
        bits = machine.reg_read(UC_ARM_REG_R0), machine.reg_read(UC_ARM_REG_R1)
        value, = struct.unpack('<d', struct.pack('<2I', *bits))
        low, high = struct.unpack('<2I', struct.pack('<d', math.sqrt(value)))
        machine.reg_write(UC_ARM_REG_R0, low)
        machine.reg_write(UC_ARM_REG_R1, high)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def read_sqrtf(machine, *_):
        value, = struct.unpack('<f', struct.pack('<I', machine.reg_read(UC_ARM_REG_R0)))
        machine.reg_write(UC_ARM_REG_R0, float_bits(math.sqrt(value)))
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def keep_center(axis):
        def capture(*_):
            samples[axis] = native.args()[0]
            native.ret()
        return capture

    native.hook(BASE + atan2, lambda *_: native.ret(0))
    native.hook(BASE + pos_x, keep_center('x'))
    native.hook(BASE + pos_y, keep_center('y'))
    native.hook(place, lambda *_: native.stop())
    if abi == 'armeabi':
        native.hook(BASE + 0x1eeea8, read_sqrt)

    model = recovered.machine
    imports = DateOriginal.__new__(DateOriginal)
    imports.library, imports.machine = recovered, model
    imports.bind_imports({'sqrtf': model_sqrtf | 1, 'sqrt': model_sqrt | 1})
    for stub, handler in ((model_sqrtf, read_sqrtf), (model_sqrt, read_sqrt)):
        model.mem_write(stub, b'\x70\x47')
        model.hook_add(UC_HOOK_CODE, handler, None, stub, stub)

    rng = Random(0x164954)
    length_differences = center_differences = 0
    scales = (2**-83, 2**-74, 2**-25, .073, .125, 1, 2**12, 2**45)
    for case in range(4096):
        scale = scales[case & 7]
        words = [float_bits(rng.randrange(-4000, 4001) * scale) for _ in range(4)]
        if case % 23 == 0:
            words[2:4] = words[:2]
        native.write(first, *words[:2])
        native.write(second, *words[2:])
        samples.clear()
        for reg, arg in ((rope_reg, rope), (first_reg, first), (second_reg, second), (UC_ARM_REG_SP, STACK - 0x300)):
            native.set(reg, arg)
        native.machine.emu_start((BASE + entry) | 1, place + 2, count=3000)
        assert native.get(UC_ARM_REG_PC) == place and native.args()[0] == sprite
        length, = native.read(rope + 0x68)
        model.mem_write(first, struct.pack('<4I', *words))
        recovered.run('rope_construction', first)
        restored_length, x, y, plain_length, plain_x, sprite_y = struct.unpack('<6I', model.mem_read(OBJECT, 24))
        assert (restored_length, x, y) == (length, samples['x'], samples['y']), (
            abi, case, words, (restored_length, x, y), (length, samples))
        assert native.args()[1:] == (x, sprite_y), (abi, case, native.args(), x, sprite_y)
        length_differences += plain_length != length
        center_differences += plain_x != x
    print(f'{abi}: 4,096 original rope lengths and centers, with {length_differences} plain length '
          f'and {center_differences} plain X differences.')


def verify_rope_appearance(abi, recovered):
    native = OriginalArm(abi)
    size, u, v, texture_coordinates, singleton, end = (
        BASE + address for address in ROPE_APPEARANCE_ENTRIES[abi])
    old_arm = abi == 'armeabi'
    entry = BASE + (0x1649fe if old_arm else 0x163262)
    rope_reg = UC_ARM_REG_R6 if old_arm else UC_ARM_REG_R4
    rope, sprite, table, game, set_depth, set_visible, inputs = (
        DATA + offset for offset in (0x340, 0x480, 0x600, 0x680, 0x720, 0x722, 0x800))
    native.write(singleton, game)
    native.write(rope + 4, sprite)
    native.write(sprite, table)
    native.write(table + 0xc, set_depth | 1, set_visible | 1)
    native.machine.mem_write(set_depth, b'\x70\x47\x70\x47')
    events = []

    def scale(axis, factor):
        def apply(*_):
            value = native.args()[0]
            events.append((axis, value))
            coordinate, = struct.unpack('<f', struct.pack('<I', value))
            native.ret(float_bits(coordinate * factor()))
        return apply

    def capture_texture(*_):
        target, left, top = native.args()
        right = native.get(UC_ARM_REG_R3)
        bottom, = native.read(native.get(UC_ARM_REG_SP))
        assert target == sprite and left == 0
        events.append(('UV', top, right, bottom))
        native.ret()

    def capture_depth(*_):
        target, depth, _ = native.args()
        assert target == sprite and native.read(game + 0x40)[0] == depth
        events.append(('depth', depth))
        native.ret()

    def capture_visibility(*_):
        assert native.args()[:2] == (sprite, 0)
        events.append(('hidden',))
        native.ret()

    native.hook(size, scale('size', lambda: draw_scale))
    native.hook(u, scale('u', lambda: 1 + double_atlas))
    native.hook(v, scale('v', lambda: 1 + double_atlas))
    native.hook(texture_coordinates, capture_texture)
    native.hook(set_depth, capture_depth)
    native.hook(set_visible, capture_visibility)
    ends = (end,) if old_arm else (end, BASE + 0x1633a4)
    for stop in ends:
        native.hook(stop, lambda *_: native.stop())

    rng = Random(0x1649fe)
    for case in range(4096):
        length = rng.randrange(0, 90001) / 128 if case % 17 else 0.0
        width, height = rng.randrange(32, 2049), rng.randrange(32, 2049)
        scale_x, scale_y = rng.choice((0.51, 0.75, 1.0, 1.25, 1.7)), rng.choice((0.43, 0.75, 1.0, 1.7))
        draw_scale, = struct.unpack('<f', struct.pack('<f', (1.0, 1.25, 1.7)[case % 3]))
        row, double_atlas = case % 10, (case // 10) & 1
        depth = 1010.0 + (case >> 2) / 1024 if case % 4 else -0.001
        angle = float_bits(rng.randrange(-128, 129) / 64)
        native.write(rope + 0x68, float_bits(length), angle)
        native.write(rope + 0x78, row)
        native.write(sprite + 0x90, float_bits(scale_x), float_bits(scale_y))
        native.write(sprite + 0xa0, width, height, 0)
        native.write(game + 0x40, float_bits(depth))
        native.set(rope_reg, rope)
        native.set(UC_ARM_REG_SP, STACK - 0x300)
        events.clear()
        native.machine.emu_start(entry | 1, 0, count=2000)
        assert native.get(UC_ARM_REG_PC) in ends, (abi, case)
        assert native.read(sprite + 0x68)[0] == angle

        recovered.machine.mem_write(inputs, struct.pack('<5f2i2I', length, depth,
            scale_x, scale_y, draw_scale, width, height, row, double_atlas))
        recovered.run('rope_appearance', inputs)
        draw_width, top, right, bottom, advanced_depth = struct.unpack('<5I', recovered.machine.mem_read(OBJECT, 20))
        assert native.read(sprite + 0xa8)[0] == draw_width, (abi, case)
        unscaled_width = float_bits(length + 4)
        expected = [('size', unscaled_width), ('v', float_bits(row * 12 + 2)),
            ('u', unscaled_width), ('v', float_bits(row * 12 + 10)),
            ('UV', top, right, bottom), ('depth', advanced_depth)]
        if row == 9:
            expected.append(('hidden',))
        assert events == expected, (abi, case, events, expected)
    print(f'{abi}: 4,096 original rope widths, atlas rectangles and depth updates, including 409 hidden web sprites.')


def verify_pieces(abi, recovered):
    native = OriginalArm(abi)
    entry, end, source_slot, offsets_slot, parent_slot, construct = PIECE_ENTRIES[abi]
    _, _, root_slot, allocate, append = ENTRIES[abi]
    level, source, source_node, sprite, null_parent, offsets, members, vtable, depth_stub = (
        DATA + offset for offset in (0x300, 0x400, 0x500, 0x520, 0x600, 0x680, 0x800, 0x900, 0x940))
    storage = 0x30000000
    native.machine.mem_map(storage, 0x10000)
    stack = STACK - 0x300
    root, membership = level + 0x18, source + 0x70
    offset_root = stack + offsets_slot
    native.write(stack + root_slot, root)
    native.write(stack + source_slot, source)
    native.write(stack + parent_slot, null_parent)
    native.write(null_parent, 0)
    native.write(vtable + 12, depth_stub | 1)
    native.machine.mem_write(depth_stub, b'\x70\x47')
    if abi == 'armeabi-v7a':
        native.write(stack + 0x18, stack + 0xbc)

    def allocate_record(*_):
        nonlocal allocations
        assert native.args()[0] in (0x8c, 12)
        native.ret(storage + 0x200 * allocations)
        allocations += 1

    def append_node(*_):
        node, head, _ = native.args()
        tail, = native.read(head + 4)
        native.write(node, head, tail)
        native.write(tail, node)
        native.write(head + 4, node)
        native.ret()

    def construct_piece(*_):
        address, first, second = native.args()
        color, owner = native.read(stack, 2)
        assert native.read(owner) == (0,)
        assert native.get(UC_ARM_REG_R3) == palette
        assert native.read(color) == (rgb,)
        original_pieces.append((*native.read(first, 2), *native.read(second, 2)))
        piece_sprite = address + 0x90
        native.write(address + 4, piece_sprite)
        native.write(piece_sprite, vtable)
        native.write(address + 0x70, address + 0x70, address + 0x70)
        native.ret()

    def set_depth(*_):
        target, value, _ = native.args()
        assert value == depth
        native.write(target + 0x6c, value)
        native.ret()

    def values(head, limit):
        node, = native.read(head)
        result = []
        while node != head:
            assert len(result) < limit
            node, _, value = native.read(node, 3)
            result.append(value)
        return result

    for address, callback in ((allocate, allocate_record), (append, append_node), (construct, construct_piece)):
        native.hook(BASE + address, callback)
    native.hook(depth_stub, set_depth)

    rng = Random(0x1d8b16)
    model = recovered.machine
    pieces = suppressed = 0
    for index in range(4096):
        x, y = (rng.uniform(-50, 300), rng.uniform(-50, 460))
        coordinates = x, y, x + rng.uniform(12, 200), y + rng.uniform(-30, 30)
        words = rope_words(coordinates)
        length, = struct.unpack('<f', struct.pack('<I', words[-1]))
        spacing = float_bits(1.0 / length)
        cuts = [spacing - 1, spacing, spacing + 1, float_bits(0.5), float_bits(0.5)]
        cuts.extend(float_bits(rng.uniform(0.1, 0.9)) for _ in range(index % 7))
        cuts = sorted(cuts[:index % 13])
        palette, rgb, depth = index % 9, rng.getrandbits(24), float_bits(1010.0 + index / 2048)
        native.write(source + 4, sprite)
        native.write(source + 0x30, *words[:2])
        native.write(source + 0x58, *words[2:4])
        native.write(source + 0x68, words[4])
        native.write(source + 0x78, palette, rgb)
        native.write(sprite + 0x6c, depth)
        native.write(root, source_node, source_node)
        native.write(source_node, root, root, source)
        native.write(membership, membership, membership)
        attached = [0xcafe0000 + i for i in range(index % 4)]
        for i, actor in enumerate(attached):
            node = members + 12 * i
            native.write(node + 8, actor)
            native.set(UC_ARM_REG_R0, node)
            native.set(UC_ARM_REG_R1, membership)
            append_node()
        native.write(offset_root, offset_root, offset_root)
        for i, cut in enumerate(cuts):
            node = offsets + 12 * i
            native.write(node + 8, cut)
            native.set(UC_ARM_REG_R0, node)
            native.set(UC_ARM_REG_R1, offset_root)
            append_node()
        original_pieces, allocations = [], 0
        native.set(UC_ARM_REG_R4, level)
        native.set(UC_ARM_REG_R11, offset_root)
        native.set(UC_ARM_REG_SP, stack)
        if abi == 'armeabi-v7a':
            native.set(UC_ARM_REG_S17, float_bits(1.0))
        else:
            native.set(UC_ARM_REG_R10, stack + 0xcc)
        native.machine.emu_start((BASE + entry) | 1, BASE + end, count=12000)
        assert native.get(UC_ARM_REG_PC) == BASE + end, (abi, index, hex(native.get(UC_ARM_REG_PC)))
        input_words = [*words, len(cuts)]
        for cut in cuts:
            input_words.extend((0, cut))
        model.mem_write(source, struct.pack(f'<{len(input_words)}I', *input_words))
        count = recovered.run('pieces', source)
        expected = list(struct.iter_unpack('<4I', model.mem_read(OBJECT, 16 * count)))
        assert original_pieces == expected, (abi, index, original_pieces, expected)
        new_ropes = values(root, count + 1)
        assert new_ropes[0] == source and len(new_ropes) == count + 1
        for rope in new_ropes[1:]:
            member_head = rope + 0x70
            assert values(member_head, len(attached)) == attached
            piece_sprite, = native.read(rope + 4)
            assert native.read(piece_sprite + 0x6c) == (depth,)
        pieces += count
        suppressed += len(cuts) + 1 - count
    print(f'{abi}: 4,096 sorted cut lists, {pieces:,} bitwise pieces, {suppressed:,} suppressed cuts, '
          'and original palette, depths and memberships matched.')


if __name__ == '__main__':
    with TemporaryDirectory() as folder:
        for architecture in ENTRIES:
            recovered = compile_probe(Path(folder), architecture, SOURCE, extra_sources=('rope_split.cpp',))
            recovered.bind_dynamic_symbols()
            verify_extension(architecture, recovered)
            verify(architecture, recovered)
            verify_pieces(architecture, recovered)
            verify_attachment(architecture, recovered)
            verify_attachment_angle(architecture, recovered)
            verify_title_ropes(architecture, recovered)
            verify_bug_rope_search(architecture, recovered)
            verify_short_rope_removal(architecture, recovered)
            verify_terminal_replacement(architecture, recovered)
            verify_rope_construction(architecture, recovered)
            verify_rope_appearance(architecture, recovered)

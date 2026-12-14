"""Run the original ARM LevelContext best-marker construction and HUD hide loops."""

import math
from pathlib import Path
from random import Random
import struct
from tempfile import TemporaryDirectory

from unicorn.arm_const import (
    UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R3, UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_R7,
    UC_ARM_REG_R9, UC_ARM_REG_R10, UC_ARM_REG_SP,
)

from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, OBJECT
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': (0x160ff4, 0x16103c, 0x15a900, 0x1156cc, 0x11ab10, 0x1606a4, 0x160708, 0x2cc),
    'armeabi-v7a': (0x15fa0e, 0x15fa56, 0x158f98, 0x11340c, 0x118570, 0x15f102, 0x15f166, 0x314),
}

MEDAL_PLACEMENT = {
    'armeabi': (0x160fb4, 0x160ff4, 0x2cc, None),
    'armeabi-v7a': (0x15f918, 0x15f952, 0x314, 0x308),
}

TIMED_HUD = {
    'armeabi': (0x160590, 0x1606a4, 0x16103c, 0x157254, 0x158c38, 0x2b4, UC_ARM_REG_R7,
                0x1df0c4, 0x1ba4ac, 0x1bab5c, 0x1ee868),
    'armeabi-v7a': (0x15f00c, 0x15f102, 0x15fa56, 0x155868, 0x157160, 0x308, UC_ARM_REG_R9,
                    0x1dc044, 0x1b7424, 0x1b7ac0, 0x64060),
}

UI_SPRITE = {
    'armeabi': (0x15a9c8, 0x1df628, 0x1ba4ac, 0xcf4ac, 0x1de4d4, 0xcf10c),
    'armeabi-v7a': (0x159058, 0x1dc568, 0x1b7424, 0xcb064, 0x1db408, 0xcacd4),
}

SOURCE = r'''
#include "level_context.hpp"
#include "level_frame_numeric.hpp"

struct Marker {
    float center, spriteWidth, score;
    int barWidth;
};

extern "C" unsigned marker_x(float* output, const Marker* marker, bool saved) {
    using namespace btr::detail;
    const auto width = static_cast<float>(marker->barWidth);
    const auto offset = saved ? multiplyLevelFrameValues(width, levelHudPercent(marker->score))
                              : multiplyLevelFrameValues(levelHudPercent(width), marker->score);
    output[0] = levelHudMarkerX(marker->center, marker->spriteWidth, offset);
    return 0;
}

extern "C" unsigned initial_burn_rate(unsigned* output, unsigned timed) {
    const float rate = btr::initialLevelBurnRate(timed != 0);
    std::memcpy(output, &rate, sizeof(rate));
    return 0;
}
'''


def word(value):
    try:
        return struct.unpack('<I', struct.pack('<f', value))[0]
    except OverflowError:
        return 0x7f800000 if value > 0 else 0xff800000


def number(bits):
    return struct.unpack('<f', struct.pack('<I', bits))[0]


def marker_x(probe, center, sprite_width, score, width, saved):
    input_address = DATA + 0x1700
    probe.machine.mem_write(input_address, struct.pack('<IIIi', center, sprite_width, score, width))
    probe.run('marker_x', input_address, int(saved), integer=True)
    return struct.unpack('<I', probe.machine.mem_read(OBJECT, 4))[0]


def same_float(actual, expected):
    return actual == expected or (math.isnan(number(actual)) and math.isnan(number(expected)))


def verify(abi, probe):
    native = OriginalArm(abi)
    entry, stop, construct, release, persistent, hide, hidden, descriptor_slot = ENTRIES[abi]
    context, game, game_slot, saved, records, sprite, descriptor, dispatch, position, visibility, stack = (
        DATA + offset for offset in (0x400, 0x620, 0x680, 0x700, 0x800, 0xa00, 0xb00, 0xbc0, 0xc00, 0xc10, 0x1000))
    found = []

    def create(*_):
        dest, receiver, _ = native.args()
        assert receiver == context
        name, _, depth = native.read(stack, 3)
        assert bytes(native.machine.mem_read(name, 13)) == b'percentGreen\0' and depth == 901
        native.write(dest, sprite)
        native.ret(dest)

    def place(*_):
        target, x, y = native.args()
        assert target == sprite
        found.append((x, y))
        native.ret()

    def set_visible(*_):
        target, state, _ = native.args()
        assert state == 0
        found.append(target)
        native.ret()

    for address, callback in ((construct, create), (release, lambda *_: native.ret()),
                              (persistent, lambda *_: native.ret(saved))):
        native.hook(BASE + address, callback)
    for address, callback in ((position, place), (visibility, set_visible)):
        native.machine.mem_write(address, b'\x70\x47')
        native.hook(address, callback)
    native.write(dispatch + 8, position | 1)
    native.write(dispatch + 16, visibility | 1)
    native.write(sprite, dispatch, 1)
    native.write(game_slot, game)
    native.write(stack + 0x5c, game_slot)
    native.write(stack + descriptor_slot, descriptor)
    native.set(UC_ARM_REG_R4, context)
    native.set(UC_ARM_REG_SP, stack)

    rng = Random(entry)
    edges = (0, 0x80000000, 1, 0x80000001, 50, 51, 0x7fffff, 0x800000,
             0x7f7fffff, 0x7f800000, 0xff800000, 0x7fc01234, 0x7f800001)
    visible = [0, 0, 0]
    for case in range(4096):
        daily, pack = (case >> 4 & 1, case >> 5 & 1)
        native.machine.mem_write(game + 0x2f, bytes((daily, 0, 0, pack)))
        score = edges[case % len(edges)] if case & 1 else word(rng.uniform(-200, 200))
        size, index = case % 5, case // 128 % 6
        native.write(context + 0xf4, index)
        for kind, (offset, stride, field) in enumerate(((0x34, 8, 0), (0x40, 16, 12), (0x64, 8, 0))):
            start = records + kind * 0x80
            native.write(saved + offset, start, start + size * stride)
            native.write(start + index * stride + field, (score if kind == (1 if daily else 2 if pack else 0)
                                                           else word(21 + kind)))
        center, sprite_width, width, y = (rng.randrange(850) * 0.125, rng.randrange(240) * 0.25,
                                         rng.randrange(1, 771), word(432))
        native.write(sprite + 0x60, word(center), y)
        native.write(sprite + 0xa8, word(sprite_width))
        native.write(descriptor + 0x28, width)
        found.clear()
        native.machine.emu_start((BASE + entry) | 1, BASE + stop, count=1800)
        assert native.get(UC_ARM_REG_PC) == BASE + stop, (abi, case)
        fraction = number(word(number(score) * number(0x3c23d70a)))
        if index >= size or fraction == 0:
            assert not found, (abi, case, hex(score), found)
        else:
            expected = marker_x(probe, word(center), word(sprite_width), score, width, True)
            assert len(found) == 1 and found[0][1] == y, (abi, case, found)
            assert same_float(found[0][0], expected), (
                abi, case, hex(score), hex(found[0][0]), hex(expected))
            visible[1 if daily else 2 if pack else 0] += 1

    objects = [DATA + 0xd00 + i * 8 for i in range(9)]
    for address in objects:
        native.write(address, dispatch)
    native.write(context + 0x20, *objects[:2])
    native.write(context + 0x28, records, records + 12)
    native.write(context + 0x40, records + 0x20, records + 0x30)
    native.write(context + 0xf8, 0)
    native.write(records, *objects[2:5])
    native.write(records + 0x20, *objects[5:9])
    native.machine.mem_write(context + 0x108, b'\1')
    found.clear()
    native.machine.emu_start((BASE + hide) | 1, BASE + hidden, count=150)
    assert native.get(UC_ARM_REG_PC) == BASE + hidden
    assert found == [objects[i] for i in (1, 0, 2, 5, 3, 6, 4, 7)], (abi, found)
    print(f'{abi}: 4,096 marker checks, {visible} drawn by catalog. Embedded hide leaves the fourth marker visible.')


def verify_medal_placement(abi, probe):
    native = OriginalArm(abi)
    entry, stop, base_slot, sprite_slot = MEDAL_PLACEMENT[abi]
    context, sprite, descriptor, thresholds, vtable, set_position, stack = (
        DATA + offset for offset in (0x400, 0x640, 0x800, 0x880, 0x900, 0x940, 0x1000))
    native.write(context + 0x6c, thresholds)
    native.write(sprite, vtable)
    native.write(vtable + 8, set_position | 1)
    native.write(stack + base_slot, descriptor)
    if sprite_slot is not None:
        native.write(stack + sprite_slot, sprite)
    native.machine.mem_write(set_position, b'\x70\x47')
    found = []

    def place(*_):
        receiver, x, y = native.args()
        assert receiver == sprite
        found.append((x, y))
        native.ret()

    native.hook(set_position, place)
    rng = Random(entry)
    edges = (0, 0x80000000, 1, 0x80000001, 0x00400000, 0x00c00000, 0x3f800000,
             0x7f7fffff, 0x7f800000, 0xff800000, 0x7fc01234)
    plain_differences = 0
    for case in range(4096):
        if case == 0:
            center, sprite_width, score, width = 0x00c00000, 0x00c00000, 0, 242
        elif case & 3:
            center = word(rng.uniform(-830, 830))
            sprite_width = word(rng.uniform(-180, 320))
            score = word(rng.uniform(-125, 220))
            width = rng.randrange(-2500, 2500)
        else:
            center, sprite_width, score = rng.choices(edges, k=3)
            width = rng.choice((-0x80000000, -1, 0, 1, 242, 0x7fffffff))
        y = word(rng.uniform(-200, 850))
        native.write(sprite + 0x60, center, y)
        native.write(sprite + 0xa8, sprite_width)
        native.write(thresholds + 8, score)
        native.write(descriptor + 0x28, width)
        for reg, value in ((UC_ARM_REG_R4, context), (UC_ARM_REG_R5, sprite), (UC_ARM_REG_SP, stack)):
            native.set(reg, value)
        found.clear()
        native.machine.emu_start((BASE + entry) | 1, BASE + stop, count=800)
        assert native.get(UC_ARM_REG_PC) == BASE + stop
        expected = marker_x(probe, center, sprite_width, score, width, False)
        assert len(found) == 1 and found[0][1] == y and same_float(found[0][0], expected), (
            abi, case, hex(center), hex(sprite_width), hex(score), width, found, hex(expected))
        half_sprite = number(word(number(sprite_width) * 0.5))
        left = word(number(center) - half_sprite)
        offset = word(number(word(width * number(0x3c23d70a))) * number(score))
        plain = word(number(left) + number(offset))
        plain_differences += not same_float(found[0][0], plain)
    print(f'{abi}: 4,096 medal placements, {plain_differences} differences from plain arithmetic.')


def verify_timed_hud(abi, probe):
    native = OriginalArm(abi)
    (entry, stop, normal_rate, assign, grow, sprite_slot, definition_reg, assign_string, allocate,
     release_storage, move_storage) = TIMED_HUD[abi]
    _, _, setup, release, _, _, _, descriptor_slot = ENTRIES[abi]
    context, game, definition, game_slot, root, descriptor, sprite, thresholds, stack = (
        DATA + offset for offset in (0x300, 0x560, 0x600, 0x640, 0x680, 0x700, 0x780, 0x800, 0x1000))
    events = []
    buffers = []
    releases = []

    def setup_item(*_):
        dest, receiver, config = native.args()
        assert (dest, receiver, config) == (stack + 0xec, context, root)
        assert native.get(UC_ARM_REG_R3) == stack + descriptor_slot
        name, group, depth, visible, sx, sy, *color = native.read(stack, 10)
        assert native.machine.mem_read(name, 8) == b'barBlue\0'
        assert (group, depth, visible, sx, sy, color) == (context + 0x28, 903, 1, word(1), word(1), [255] * 4)
        assert native.read(game + 0x3c) == (prior_rate,)
        native.write(dest, sprite)
        native.write(stack + descriptor_slot, descriptor)
        events.append('construct bar')
        native.ret(dest)

    def release_sprite(*_):
        target = native.args()[0]
        assert target in (stack + sprite_slot, stack + 0xec)
        if target == stack + 0xec:
            assert native.read(stack + sprite_slot) == (sprite,)
            assert native.read(sprite + 4) == (2,)
            native.write(sprite + 4, 1)
            native.write(target, 0)
        else:
            assert native.read(target) == (0,)
        events.append('release temporary' if target == stack + 0xec else 'release old reference')
        native.ret()

    def assign_descriptor(*_):
        dest, source, _ = native.args()
        assert (dest, source) == (context + 0x15c, descriptor)
        assert native.read(game + 0x3c) == (prior_rate,)
        events.append('assign descriptor')

    def copy_string_slot(*_):
        dest, source, _ = native.args()
        field = source - descriptor
        assert field in (0, 4, 0x44) and dest == context + 0x15c + field
        native.write(dest, native.read(source)[0])
        native.ret(dest)

    def grow_thresholds(*_):
        vector, position, value = native.args()
        begin, end, capacity = native.read(vector, 3)
        assert vector == context + 0x6c and position == end == capacity
        assert native.read(game + 0x3c) == (rates[1],)
        size = (end - begin) // 4
        assert value == definition + 0xc + size * 4
        events.append('grow thresholds')

    def allocate_thresholds(*_):
        size = native.args()[0]
        begin, end, _ = native.read(context + 0x6c, 3)
        assert size == max(4, 2 * (end - begin))
        pointer = thresholds + 0x40 * (len(buffers) + 1)
        buffers.append(pointer)
        native.ret(pointer)

    def release_thresholds(*_):
        pointer = native.args()[0]
        assert pointer == native.read(context + 0x6c)[0]
        releases.append(pointer)
        native.ret()

    def move_thresholds(*_):
        dest, source, size = native.args()
        assert size <= 12
        native.machine.mem_write(dest, bytes(native.machine.mem_read(source, size)))
        native.ret(dest)

    for address, callback in ((setup, setup_item), (release, release_sprite), (assign, assign_descriptor),
                              (grow, grow_thresholds), (assign_string, copy_string_slot),
                              (allocate, allocate_thresholds), (release_storage, release_thresholds),
                              (move_storage, move_thresholds)):
        native.hook(BASE + address, callback)

    rates = []
    for timed in (0, 1):
        probe.run('initial_burn_rate', timed, integer=True)
        rates.append(struct.unpack('<I', probe.machine.mem_read(OBJECT, 4))[0])
    native.write(game_slot, game)
    native.write(stack + 0x5c, game_slot)
    rng = Random(entry)
    grows = 0
    for case in range(4096):
        timed = case % 8 != 0
        prior_rate = rng.getrandbits(32)
        medals = tuple(rng.getrandbits(32) for _ in range(3))
        reserve = (case >> 3) & 3
        begin = thresholds if reserve else 0
        native.write(context + 0x6c, begin, begin, begin + reserve * 4)
        native.write(thresholds, 0, 0, 0)
        native.write(definition + 0xc, *medals)
        descriptor_words = tuple(rng.getrandbits(32) for _ in range(0x54 // 4))
        native.write(descriptor, *descriptor_words)
        native.write(game + 0x3c, prior_rate)
        native.write(sprite + 4, 1)
        native.machine.mem_write(context + 0x10b, bytes([1 + case % 255 if timed else 0]))
        for reg, value in ((UC_ARM_REG_R4, context), (definition_reg, definition),
                           (UC_ARM_REG_R10, root), (UC_ARM_REG_SP, stack)):
            native.set(reg, value)
        events.clear()
        buffers.clear()
        releases.clear()
        if not timed:
            # The existing marker probe covers the ordinary HUD. Start at its final rate write.
            native.machine.emu_start((BASE + normal_rate) | 1, BASE + stop, count=100)
            assert not events
        else:
            native.machine.emu_start((BASE + entry) | 1, BASE + stop, count=800)
            assert events[:4] == ['construct bar', 'release old reference', 'release temporary', 'assign descriptor']
            expected_growth = (3, 2, 1, 0)[reserve]
            assert events[4:] == ['grow thresholds'] * expected_growth, (abi, case, reserve, events)
            final_buffer = buffers[-1] if buffers else thresholds
            assert native.read(context + 0x6c, 2) == (final_buffer, final_buffer + 12)
            assert native.read(final_buffer, 3) == medals
            assert len(buffers) == expected_growth
            assert releases == ([begin] if begin and buffers else []) + buffers[:-1]
            assert native.read(context + 0x15c, len(descriptor_words)) == descriptor_words
            assert native.read(sprite + 4) == (1,)
            grows += expected_growth
        assert native.get(UC_ARM_REG_PC) == BASE + stop
        assert native.read(game + 0x3c) == (rates[timed],)
    print(f'{abi}: 3,584 timed HUD constructions, {grows} threshold growth calls, 512 ordinary burn-rate writes.')


def verify_ui_sprite(abi):
    native = OriginalArm(abi)
    stop, string, allocate, construct, release, mask = UI_SPRITE[abi]
    start = ENTRIES[abi][2]
    result, selected, descriptor, sprite, image, stack = (
        DATA + offset for offset in (0x300, 0x320, 0x400, 0x600, 0x800, 0x1400))
    events = []

    def load_string(*_):
        target, source, _ = native.args()
        native.write(target, source)
        native.ret(target)

    def allocate_sprite(*_):
        assert native.args()[0] == 0xe0
        native.ret(sprite)

    def construct_sprite(*_):
        target, texture, _ = native.args()
        assert target == sprite and texture == descriptor
        assert native.read(texture) == (image,)
        assert native.machine.mem_read(image, len(asset) + 1) == asset + b'\0'
        events.append('texture')
        native.ret()

    def set_mask(*_):
        target, x, y = native.args()
        assert target == sprite and (x, y) == (left & 0xffffffff, top & 0xffffffff)
        assert native.get(UC_ARM_REG_R3) == (right - left) & 0xffffffff
        assert native.read(native.get(UC_ARM_REG_SP)) == ((bottom - top) & 0xffffffff,)
        events.append('mask')
        native.ret()

    for address, callback in ((string, load_string), (allocate, allocate_sprite), (construct, construct_sprite),
                              (release, lambda *_: native.ret()), (mask, set_mask)):
        native.hook(BASE + address, callback)
    native.write(selected, descriptor)
    native.write(stack, 0, 0, 903, 1, word(1), word(1), 255, 255, 255, 255)
    rng = Random(start)
    for case in range(4096):
        asset = (b'gfx/bar_sheet', b'gfx/bar_probe', b'gfx/menus/probe', b'gfx/p_aux')[case & 3]
        left, top = (rng.randrange(-1024, 2048) for _ in range(2))
        right = left if case & 8 else rng.randrange(-1024, 2048)
        bottom = top if case & 16 else rng.randrange(-1024, 2048)
        width = 0 if case & 4 else rng.randrange(-2048, 2048)
        height = rng.randrange(-2048, 2048)
        native.machine.mem_write(image, asset + b'\0')
        native.write(descriptor, image)
        native.write(descriptor + 0x10, left, top, right, bottom, 0, 0, width, height)
        native.write(result, 0)
        native.write(sprite + 4, 1)
        native.write(sprite + 0xa8, 0, 0)
        for reg, value in ((UC_ARM_REG_R0, result), (UC_ARM_REG_R3, selected), (UC_ARM_REG_SP, stack)):
            native.set(reg, value)
        events.clear()
        native.machine.emu_start((BASE + start) | 1, BASE + stop, count=350)
        assert native.get(UC_ARM_REG_PC) == BASE + stop
        assert native.read(result) == (sprite,) and native.read(sprite + 4) == (2,)
        assert events == ['texture', 'mask']
        expected = (width, height) if width else (right - left, bottom - top)
        assert native.read(sprite + 0xa8, 2) == tuple(map(word, expected))
    print(f'{abi}: 4,096 HUD sprite descriptors, including custom texture paths and empty masks.')


if __name__ == '__main__':
    for abi in ENTRIES:
        with TemporaryDirectory() as directory:
            probe = compile_probe(Path(directory), abi, SOURCE)
            verify(abi, probe)
            verify_medal_placement(abi, probe)
            verify_timed_hud(abi, probe)
            verify_ui_sprite(abi)

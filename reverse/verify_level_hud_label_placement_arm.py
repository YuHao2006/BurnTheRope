"""Compare the two original ARM HUD label placement branches with C++."""

from pathlib import Path
from random import Random
from struct import pack, unpack
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R4, UC_ARM_REG_SP

from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, OBJECT, STACK, float_bits
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': ((0x1603ee, 0x160478, 0x284), (0x16053a, 0x160590, 0x29c), 0x1579cc),
    'armeabi-v7a': ((0x15ee62, 0x15eed6, 0x2f0), (0x15efb0, 0x15f00c, 0x2fc), 0x155f68),
}

SOURCE = r'''
#include "level_context.hpp"

struct Placement {
    int x, y, width, height;
};

extern "C" unsigned place_hud(float* output, const Placement* input, unsigned mode) {
    const btr::Vec2 position = mode & 1
        ? btr::levelHudCaptionOrigin(input->x, input->y, input->width, mode & 2)
        : btr::levelHudTextOrigin({float(input->x), float(input->y)}, input->width, input->height);
    output[0] = position.x;
    output[1] = position.y;
    output[2] = mode & 1 ? btr::levelHudCaptionDepth : btr::levelHudTextDepth;
    return 0;
}
'''


def verify(abi, probe):
    native = OriginalArm(abi)
    score, caption, banner = ENTRIES[abi]
    context, descriptor, text, table, hooks, model_input = (
        DATA + offset for offset in (0x400, 0x650, 0x720, 0x780, 0x800, 0xe00))
    stack = STACK - 0x600
    events = []
    native.write(context + 0x20, text, text)
    native.write(text, table)

    def scale(*_):
        receiver, x_scale, y_scale = native.args()
        assert receiver == text
        events.append(('scale', x_scale, y_scale))
        native.ret()

    def depth(*_):
        receiver, z, _ = native.args()
        assert receiver == text
        events.append(('depth', z))
        native.ret()

    def measured_size(axis):
        def measure(*_):
            assert native.args()[0] == text
            events.append((axis,))
            native.ret(width if axis == 'width' else height)
        return measure

    def banner_visible(*_):
        assert native.args()[0] == context
        events.append(('banner',))
        native.ret(show_banner)

    def move(*_):
        receiver, x_pos, y_pos = native.args()
        assert receiver == text
        events.append(('position', x_pos, y_pos))
        native.ret()

    for j, (slot, callback) in enumerate(((0x8, move), (0xc, depth), (0x28, scale),
                                          (0x34, measured_size('width')), (0x38, measured_size('height')))):
        address = hooks + 4 * j
        native.write(table + slot, address | 1)
        native.machine.mem_write(address, b'\x70\x47')
        native.hook(address, callback)
    native.hook(BASE + banner, banner_visible)

    rng = Random(score[0])
    edges = (-0x80000000, -0x7fffffff, -(1 << 24) - 1, -40, -1, 0, 1, 40, (1 << 24) + 1, 0x7fffffff)
    banners = 0
    for is_caption, (entry, stop, descriptor_slot) in enumerate((score, caption)):
        for case in range(4096):
            if case & 3:
                x, y, width, height = (rng.randrange(-1600, 1600) for _ in range(4))
            else:
                x, y, width, height = rng.choices(edges, k=4)
            x_scale, y_scale = (float_bits(rng.randrange(-128, 128) / 32) for _ in range(2))
            show_banner = (0, 0, 1, 0x80)[case % 4] if is_caption else 0
            native.write(descriptor + 0x20, x, y)
            native.write(descriptor + 0x4c, x_scale, y_scale)
            native.write(context + 0x1b0, 0xdeadbeef, 0xcafebabe)
            native.write(stack + descriptor_slot, descriptor)
            native.set(UC_ARM_REG_SP, stack)
            native.set(UC_ARM_REG_R4, context)
            events.clear()
            native.machine.emu_start((BASE + entry) | 1, BASE + stop, count=1800)
            assert native.get(UC_ARM_REG_PC) == BASE + stop
            probe.machine.mem_write(model_input, pack('<4i', x, y, width, height))
            probe.run('place_hud', model_input, is_caption | (2 if show_banner else 0), integer=True)
            x_pos, y_pos, z = unpack('<3I', probe.machine.mem_read(OBJECT, 12))
            expected = [('scale', x_scale, y_scale)]
            if is_caption:
                expected.extend((('depth', z), ('width',), ('banner',), ('position', x_pos, y_pos)))
                assert native.read(context + 0x1b0, 2) == (0xdeadbeef, 0xcafebabe)
                banners += bool(show_banner)
            else:
                expected.extend((('width',), ('height',), ('position', x_pos, y_pos), ('depth', z)))
                assert native.read(context + 0x1b0, 2) == (x & 0xffffffff, y & 0xffffffff)
            assert events == expected, (abi, is_caption, case, x, y, width, height, events, expected)
    print(f'{abi}: 4,096 score and 4,096 caption placements matched, including {banners:,} banner offsets.')


if __name__ == '__main__':
    for target in ENTRIES:
        with TemporaryDirectory() as directory:
            verify(target, compile_probe(Path(directory), target, SOURCE, ('level_context.cpp',)))

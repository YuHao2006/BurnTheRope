"""Compare original ARM Level::tick bug retirement with the recovered frame."""

import argparse
from pathlib import Path
from random import Random
import struct
import subprocess

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R3, UC_ARM_REG_SP

from verify_level_frame_release_arm import ELAPSED, ENTRIES, LEVEL
from verify_native_abis import BASE, DATA
from verify_system_exception_arm import OriginalArm


BUG_PHASE = {
    'armeabi': (0x154800, 0x154604, 0x152bb0, 0x15092c),
    'armeabi-v7a': (0x153092, 0x152e90, 0x151874, 0x14f8d0),
}
SENTINEL = LEVEL + 0x28
COUNTS = LEVEL + 0x100
VTABLE = LEVEL + 0x140
TICK, RELEASE = DATA + 0x1d00, DATA + 0x1d02
NAMES = {DATA + 0x1d10: 0x0e13dd, DATA + 0x1d14: 0x00ffff}
INITIAL_COUNTS = (2, 7, 11, 3, 1, 5)
FALL = (16.0, -8.0, 8.0, 32.0)


def bits(value):
    return struct.unpack('<I', struct.pack('<f', value))[0]


def cases(count):
    rng = Random(0x15471c)
    # Exhaust each species and flag combination alone, then mix them in one frame.
    boundary = (0, 0x80000000, 1, 0x807fffff, bits(2**24), bits(2**25), bits(-2**25),
                bits(3.4028234663852886e38), bits(-5.0))
    for i in range(count):
        points = boundary[i % len(boundary)] if i % 3 == 0 else bits(rng.randrange(-256, 257) / 16)
        replacement = boundary[(i // 3) % len(boundary)] if i % 5 == 0 else 0
        if i < 96:
            bugs = [(i // 16 + 1, i % 16)]
        else:
            bugs = [(rng.randrange(1, 7), rng.randrange(16)) for _ in range(i % 13)]
        yield points, replacement, bugs


def verify(abi, rows, recovered):
    native = OriginalArm(abi)
    entry, _, delete, tick_popups = (BASE + address for address in ENTRIES[abi])
    end, popup, find_color, set_position = (BASE + address for address in BUG_PHASE[abi])
    nodes = [DATA + 0x600 + i * 16 for i in range(12)]
    actors = [DATA + 0x700 + i * 0x60 for i in range(12)]
    sprites = [DATA + 0xc00 + i * 0xe0 for i in range(12)]
    native.machine.mem_write(TICK, b'\x70\x47' * 2)
    native.write(VTABLE, 0, RELEASE | 1, TICK | 1)
    native.write(LEVEL + 0x30, COUNTS)
    trace, frees, releases = [], [], []

    def snapshot():
        trace.extend(native.read(LEVEL + 8))
        trace.extend(native.read(COUNTS + 4, 6))

    def tick(*_):
        actor, elapsed, _ = native.args()
        assert elapsed == ELAPSED
        trace.extend((1, actors.index(actor)))
        snapshot()
        native.ret()

    def release(*_):
        actor = actors.index(native.args()[0])
        releases.append(actor)
        trace.extend((3, actor))
        snapshot()
        native.ret()

    def free(*_):
        frees.append(native.args()[0])
        native.ret()

    def popup_tick(*_):
        assert native.args()[:2] == (LEVEL, ELAPSED)
        native.ret()

    def add_popup(*_):
        level, x, y = native.args()
        assert level == LEVEL
        color_pointer, = native.read(native.get(UC_ARM_REG_SP))
        color = int.from_bytes(native.machine.mem_read(color_pointer, 3), 'little')
        trace.extend((2, x, y, native.get(UC_ARM_REG_R3), color))
        snapshot()
        if replacement:
            native.write(LEVEL + 8, replacement)
        native.ret()

    def color(*_):
        level, name, flag = native.args()
        assert (level, flag) == (LEVEL, 1)
        native.ret(NAMES[name])

    def fall(*_):
        actor, point, _ = native.args()
        assert actor in actors
        native.write(actor + 0xc, *native.read(point, 2))
        native.ret()

    for address, hook in ((TICK, tick), (RELEASE, release), (delete, free), (tick_popups, popup_tick),
                          (popup, add_popup), (find_color, color), (set_position, fall),
                          (end, lambda *_: native.stop())):
        native.hook(address, hook)

    retired = surviving = popups = 0
    for index, ((points, replacement, bugs), expected) in enumerate(zip(rows, recovered, strict=True)):
        trace.clear()
        releases.clear()
        frees.clear()
        native.write(LEVEL + 4, bits(17.25), points)
        native.write(LEVEL + 0x10, 0)
        native.write(LEVEL + 0x18, *([LEVEL + 0x18] * 2), *([LEVEL + 0x20] * 2))
        native.write(COUNTS, 31, *INITIAL_COUNTS)
        links = [SENTINEL, *nodes[:len(bugs)], SENTINEL]
        native.write(SENTINEL, links[1], links[-2])
        for i, (kind, flags) in enumerate(bugs):
            actor = actors[i]
            native.write(nodes[i], links[i + 2], links[i], actor)
            native.write(actor, VTABLE, 0, sprites[i], bits(-2.0 if flags & 8 else 32 + i), bits(80 + 3 * i))
            native.write(actor + 0x20, flags & 1)
            native.write(actor + 0x30, kind)
            name = DATA + 0x1d10 + (i % 2) * 4
            native.write(actor + 0x40, name, name)
            if kind == 2:
                native.write(actor + 0x44, (flags & 4 != 0) << 24)
            native.write(actor + 0x48, *map(bits, FALL))
            native.write(sprites[i] + 4, 3)
            native.write(sprites[i] + 0xdc, bool(flags & 2))
        native.call(entry, LEVEL, ELAPSED, instruction_limit=16000)
        assert native.get(UC_ARM_REG_PC) == end, (abi, index, hex(native.get(UC_ARM_REG_PC) - BASE))
        assert frees == [nodes[i] for i in releases], (abi, index, releases, frees)
        assert native.read(COUNTS)[0] == 31
        for i in range(len(bugs)):
            assert native.read(sprites[i] + 4)[0] == 3

        snapshot()
        alive = []
        node, prior = native.read(SENTINEL)[0], SENTINEL
        while node != SENTINEL:
            assert len(alive) < len(bugs)
            next_node, previous_node, actor = native.read(node, 3)
            assert previous_node == prior
            alive.append((actors.index(actor), *native.read(actor + 0xc, 2), *native.read(actor + 0x48, 2)))
            prior, node = node, next_node
        assert native.read(SENTINEL + 4)[0] == prior
        trace.extend((len(alive), *(word for actor in alive for word in actor)))
        if trace != expected:
            raise AssertionError((abi, index, hex(points), hex(replacement), bugs, trace, expected))
        retired += len(releases)
        surviving += len(alive)
        popups += sum(native.read(COUNTS + 4, 6)) - sum(INITIAL_COUNTS)
    print(f'{abi}: {len(rows):,} bug phases matched including {retired:,} retirements, '
          f'{surviving:,} survivors, and {popups:,} score popups', flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    options = parser.parse_args()
    rows = list(cases(options.cases))
    payload = ''.join(' '.join(map(str, (points, replacement, len(bugs), *(x for bug in bugs for x in bug)))) + '\n'
                      for points, replacement, bugs in rows)
    process = subprocess.run([str(options.probe.resolve()), '--level-bug-retirement-probe'],
                             input=payload, text=True, check=True, capture_output=True)
    recovered = [list(map(int, line.split())) for line in process.stdout.splitlines()]
    for abi in BUG_PHASE:
        verify(abi, rows, recovered)


if __name__ == '__main__':
    main()

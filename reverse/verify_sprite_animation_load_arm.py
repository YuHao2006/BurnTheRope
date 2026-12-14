"""Compare the original ARM animation loader with the compiled recovery on valid animation data."""

from pathlib import Path
from random import Random
import struct
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_PC

from verify_legacy_date import DateOriginal
from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, OBJECT, RETURN, NativeLibrary
from verify_system_exception_arm import OriginalArm


ROOT = Path(__file__).resolve().parent.parent
HEAP = 0x30000000
ASSET, OUTPUT = 0x31000000, 0x31004000
NAME, STUBS = DATA + 0x100, DATA + 0x1600
SYMBOLS = (
    '_ZN3sys3gfx9GfxSprite8loadAnimERKSs', '_ZN2FS10ReaderFileC1EPKc',
    '_ZN2FS12ReaderBufferD1Ev', '_Znwj', '_ZdlPv',
)
SOURCE = r'''
#include "sprite_animation.hpp"
#include <cstring>

using FrameVector = btr::LegacyRecordVector<btr::LegacySpriteFrame>;
static_assert(sizeof(btr::LegacySpriteClip) == 0x10 && offsetof(btr::LegacySpriteClip, frames) == 4);
static_assert(offsetof(FrameVector, last) == 4 && offsetof(FrameVector, capacity) == 8);
static_assert(sizeof(btr::LegacySpriteFrame) == 0x14 && sizeof(btr::SpriteAnimationCell) == 0x14);
static_assert(offsetof(btr::SpriteAnimationCell, rect) == 4);

extern "C" unsigned sprite_load_probe(void*, const char* bytes, unsigned size, unsigned* output) {
    btr::SpriteAnimation animation;
    animation.clip = 5;
    animation.cell = 7;
    animation.timeInCell = 2.5f;
    animation.active = true;
    if (!animation.load(std::string_view(bytes, size))) return 0;
    auto* write = output;
    std::memcpy(write++, &animation.timeInCell, sizeof(float));
    *write++ = animation.clip;
    *write++ = animation.cell;
    *write++ = animation.active;
    *write++ = animation.dirty;
    *write++ = static_cast<unsigned>(animation.clips.size());
    for (const auto& clip : animation.clips) {
        *write++ = clip.loop;
        *write++ = static_cast<unsigned>(clip.cells.size());
        for (const auto& frame : clip.cells) {
            std::memcpy(write, &frame.duration, sizeof(float));
            std::memcpy(write + 1, frame.rect.data(), 4 * sizeof(float));
            write += 5;
        }
    }
    return write - output;
}
'''


class Fixture(OriginalArm):
    def __init__(self, library):
        self.machine_library = library
        self.machine = library.machine
        self.machine.mem_map(HEAP, 0x10000)
        self.machine.mem_map(ASSET, 0x8000)
        self.live = {}
        self.cursor = HEAP
        self.opened = 0
        self.closed = 0
        self.moves = []
        self.bytes = b''
        self.file = None
        library.bind_dynamic_symbols()
        linker = DateOriginal.__new__(DateOriginal)
        linker.library, linker.machine = library, self.machine
        targets = (
            (('_Znwj',), self.allocate), (('_ZdlPv',), self.release),
            (('memcpy', 'memmove', '__aeabi_memcpy', '__aeabi_memcpy4', '__aeabi_memcpy8',
              '__aeabi_memmove', '__aeabi_memmove4', '__aeabi_memmove8'), self.copy),
            (('memset',), self.fill),
            (('__aeabi_memclr', '__aeabi_memclr4', '__aeabi_memclr8'), self.zero),
        )
        imports = {}
        for i, (names, hook) in enumerate(targets):
            address = STUBS + i * 4
            self.machine.mem_write(address, b'\x70\x47')
            self.hook(address, hook)
            for name in names:
                imports[name] = address | 1
        linker.bind_imports(imports)

    def allocate(self, *_):
        size = self.args()[0]
        address = self.cursor
        assert 0 < size <= 4096
        self.cursor += (size + 7) & ~7
        assert self.cursor <= HEAP + 0x10000
        self.live[address] = size
        self.moves.append(('allocate', address))
        self.machine.mem_write(address, b'\xcd' * size)
        self.ret(address)

    def release(self, *_):
        address = self.args()[0]
        if address:
            del self.live[address]
            self.moves.append(('release', address))
        self.ret()

    def copy(self, *_):
        dest, source, size = self.args()
        if size:
            self.machine.mem_write(dest, bytes(self.machine.mem_read(source, size)))
        self.ret(dest)

    def fill(self, *_):
        dest, value, size = self.args()
        if size:
            self.machine.mem_write(dest, bytes([value & 255]) * size)
        self.ret(dest)

    def zero(self, *_):
        dest, size, _ = self.args()
        if size:
            self.machine.mem_write(dest, b'\0' * size)
        self.ret()

    def open(self, *_):
        dest, path, _ = self.args()
        assert path == NAME + 8
        self.file = dest
        self.write(dest + 8, ASSET, len(self.bytes), 0)
        self.opened += 1
        self.ret(dest)

    def close(self, *_):
        dest = self.args()[0]
        assert dest == self.file
        self.closed += 1
        self.ret()

    def reset(self):
        self.live.clear()
        self.moves.clear()
        self.cursor = HEAP

    def use_asset(self, data):
        self.bytes = data
        assert ASSET + len(data) <= OUTPUT
        self.machine.mem_write(ASSET, data)


def values(data):
    count, = struct.unpack_from('<I', data)
    cursor = 4
    clips = []
    for _ in range(count):
        loop, frames = struct.unpack_from('<II', data, cursor)
        cursor += 8
        payload = data[cursor:cursor + frames * 20]
        assert len(payload) == frames * 20
        cursor += len(payload)
        clips.append((loop, payload))
    return clips


def fixtures():
    rng = Random(0xcca9b8)
    root = ROOT / 'build' / 'jadx-raw-files' / 'assets' / 'xml_bin'
    assets = [path.read_bytes() for path in sorted(root.glob('*_anim.bin'))]
    for i in range(1024):
        count = i % 6
        clip_bytes = []
        for j in range(count):
            loop = (0, 1, 2, 0x80000000, 0xffffffff)[(i+j) % 5]
            frames = (i // 6 + 5*j) % 7
            words = [rng.getrandbits(32) for _ in range(5 * frames)]
            clip_bytes.append(struct.pack(f'<II{len(words)}I', loop, frames, *words))
        assets.append(struct.pack('<I', count) + b''.join(clip_bytes) + rng.randbytes(i % 4))
    return assets


def verify(abi, directory):
    original = Fixture(NativeLibrary((ROOT / 'build' / 'jadx-raw-files' / 'lib' / abi / 'libbtr.so').read_bytes()))
    rebuilt = Fixture(compile_probe(directory, abi, SOURCE, ('sprite_animation.cpp',)))
    addresses = [BASE + original.machine_library.functions[name].address for name in SYMBOLS]
    for address, callback in zip(addresses[1:], (original.open, original.close, original.allocate, original.release), strict=True):
        original.hook(address, callback)
    original.write(NAME, NAME + 8)
    original.machine.mem_write(NAME + 8, b'animation.bin\0')
    results = fixtures()
    reads = frames = 0
    for i, start in enumerate(results):
        original.reset()
        original.write(OBJECT + 0xcc, 0, 0x40200000, 5, 7, 1)
        for data in (start, results[(i * 113 + 17) % len(results)]):
            keep = list(original.live)
            prior_events = len(original.moves)
            original.use_asset(data)
            original.call(addresses[0], OBJECT, NAME, instruction_limit=80000)
            assert original.get(UC_ARM_REG_PC) == RETURN
            after_events = original.moves[prior_events:]
            assert sorted(address for event, address in after_events if event == 'release' and address in keep) == sorted(keep)
            assert not (set(keep) & original.live.keys())
            elapsed, clip, cell, active = original.read(OBJECT + 0xd0, 4)
            active &= 255
            assert (elapsed, clip, cell, active) == (0, 0, 7, 1)
            assert original.machine.mem_read(OBJECT + 0x4d, 1) == b'\x01'
            record, = original.read(OBJECT + 0xcc)
            first, last, capacity = original.read(record, 3)
            expected = values(data)
            assert last - first == 16 * len(expected) and capacity >= last
            occupied = {record}
            if first:
                assert capacity - first == original.live[first]
                occupied.add(first)
            flattened = [elapsed, clip, cell, active, 1, len(expected)]
            for index, (loop, payload) in enumerate(expected):
                mode, begin, end, limit = original.read(first + 16 * index, 4)
                assert (mode, end - begin) == (loop, len(payload)) and limit >= end
                if begin:
                    assert limit - begin == original.live[begin]
                    occupied.add(begin)
                if payload:
                    assert original.machine.mem_read(begin, len(payload)) == payload
                n = len(payload) // 20
                flattened.extend((bool(mode), n))
                flattened.extend(struct.unpack(f'<{n * 5}I', payload))
                frames += n
            assert occupied == original.live.keys()
            rebuilt.reset()
            rebuilt.use_asset(data)
            length = rebuilt.machine_library.run('sprite_load_probe', ASSET, len(data), OUTPUT, instruction_limit=80000)
            assert not rebuilt.live and length == len(flattened)
            assert rebuilt.read(OUTPUT, length) == tuple(flattened)
            reads += 1
    assert (original.opened, original.closed) == (reads, reads)
    print(f'{abi}: {reads:,} animation loads, {frames:,} frame records, allocation bounds, and replacement releases matched.')


if __name__ == '__main__':
    with TemporaryDirectory() as output:
        for architecture in ('armeabi', 'armeabi-v7a'):
            verify(architecture, Path(output))


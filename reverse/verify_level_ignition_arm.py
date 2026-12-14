"""Compare the original ARM level ignition routine with the compiled C++ function."""

import math
import os
from pathlib import Path
from random import Random
import struct
import subprocess
from tempfile import TemporaryDirectory

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3,
    UC_ARM_REG_SP,
)

from verify_legacy_date import DateOriginal
from verify_native_abis import BASE, DATA, RETURN, NativeLibrary, float_bits
from verify_system_exception_arm import OriginalArm

ROOT = Path(__file__).resolve().parent.parent
ENTRIES = {
    'armeabi': (0x15308c, 0x152b30, 0x163bb0, 0x164008, 0x164d30, 0x153034, 0x164bcc, 0x1bab5c,
                0x1dea50, 0x1de974, 0x1de4d4, 0x166a24, 0x2356b4),
    'armeabi-v7a': (0x151d44, 0x151800, 0x1624f8, 0x162918, 0x1635a8, 0x151cec, 0x163460, 0x1b7ac0,
                    0x1db948, 0x1db864, 0x1db408, 0x1650d8, 0x22c6b4),
}

SOURCE = r'''
#include "level_ignition.hpp"
#include <cstring>

struct Inputs {
    btr::RopeSegment geometry;
    btr::Vec2 point;
    btr::FastRandom random;
    unsigned hit, firstState, secondState;
    int neighbors;
};

static unsigned bits(float value) {
    unsigned result;
    std::memcpy(&result, &value, sizeof(result));
    return result;
}

struct Effects final : btr::LevelIgnitionEffects {
    btr::RopeIgnition rope{};
    unsigned* current = nullptr;
    unsigned hit = 0;
    int neighbors = 0;
    template<class... Words>
    void record(Words... words) { ((*current++ = static_cast<unsigned>(words)), ...); }
    btr::RopeIgnition* closestRope(btr::Vec2) override { record(1); return hit ? &rope : nullptr; }
    void light(btr::RopeIgnition& value, btr::RopeEnd end, float progress, float decay, unsigned color, bool force) override {
        record(4, end, bits(progress), bits(decay), color, force);
        value.flames[static_cast<unsigned>(end)] = reinterpret_cast<btr::Flame*>(3);
    }
    int lightAdjacent(btr::RopeIgnition&, btr::RopeEnd end, btr::Flame* flame) override {
        record(5, end, reinterpret_cast<std::uintptr_t>(flame));
        return neighbors;
    }
    void splitRope(btr::RopeIgnition&, float ratio, bool touch, unsigned color) override {
        record(2, bits(ratio), touch, color);
    }
    void removeSplitSource(btr::RopeIgnition&) override { record(3, 7, 8); }
    void catchFire(unsigned variant) override { record(6, variant); }
};

extern "C" bool run_ignition(const Inputs* input, unsigned* output) {
    Effects effects;
    effects.current = output + 5;
    effects.hit = input->hit;
    effects.neighbors = input->neighbors;
    effects.rope.rope = input->geometry;
    effects.rope.tips[0].state = static_cast<btr::RopeTipState>(input->firstState);
    effects.rope.tips[1].state = static_cast<btr::RopeTipState>(input->secondState);
    effects.rope.flames[0] = reinterpret_cast<btr::Flame*>(1);
    effects.rope.flames[1] = reinterpret_cast<btr::Flame*>(2);
    auto random = input->random;
    const bool result = btr::lightLevelRope(input->point, random, effects);
    output[0] = effects.current - (output + 5);
    output[1] = random.first;
    output[2] = random.second;
    output[3] = random.third;
    output[4] = random.fourth;
    return result;
}
'''


def compile_probe(directory, abi, source_text=SOURCE, extra_sources=()):
    ndk = Path(os.environ['ANDROID_NDK_ROOT'])
    clang = ndk / 'toolchains/llvm/prebuilt/windows-x86_64/bin/clang++.exe'
    target = '--target=armv7a-linux-androideabi21'
    flavor = ['-march=armv5te', '-mfloat-abi=soft'] if abi == 'armeabi' else []
    flags = [str(clang), target, '-mthumb', *flavor, '-O3', '-ffp-contract=off',
             '-std=c++23', '-fno-rtti', '-ffunction-sections', '-fdata-sections',
             '-I', str(ROOT / 'reverse/cpp')]
    probe = directory / 'probe.cpp'
    probe.write_text(source_text, encoding='utf-8')
    objects = []
    sources = ('level_ignition.cpp', 'rope_ignition.cpp', *extra_sources)
    for source in (probe, *(ROOT / 'reverse/cpp' / name for name in sources)):
        obj = directory / f'{source.stem}.o'
        visibility = ['-fvisibility=hidden'] if source != probe else []
        subprocess.run([*flags, *visibility, '-c', str(source), '-o', str(obj)], check=True)
        objects.append(str(obj))
    runtime = subprocess.check_output([str(clang), target, '-rtlib=compiler-rt', '-print-libgcc-file-name'],
                                      text=True).strip()
    library = directory / 'probe.so'
    subprocess.run([*flags, '-nostdlib', '-shared', '-Wl,-Bsymbolic,--gc-sections', *objects,
                    runtime, '-o', str(library)], check=True)
    return NativeLibrary(library.read_bytes())


def verify(abi, probe):
    native = OriginalArm(abi)
    entry, nearest, light, adjacent, split, remove, destroy, delete, copy, assign, dispose, sound, rng_addr = (
        BASE + offset for offset in ENTRIES[abi])
    level, rope, point, probe_input, probe_output, sqrtf_stub, sqrt_stub, memset_stub = (
        DATA + offset for offset in (0x300, 0x400, 0x500, 0x600, 0x680, 0x720, 0x740, 0x760))
    model = probe.machine
    probe.bind_dynamic_symbols()
    imports = DateOriginal.__new__(DateOriginal)
    imports.library, imports.machine = probe, model
    imports.bind_imports({'sqrtf': sqrtf_stub | 1, 'sqrt': sqrt_stub | 1, 'memset': memset_stub | 1})

    def memset(machine, *_):
        target, value, size = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
        machine.mem_write(target, bytes([value & 255]) * size)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    model.mem_write(memset_stub, b'\x70\x47')
    model.hook_add(UC_HOOK_CODE, memset, None, memset_stub, memset_stub)

    def square_root(machine, _address, _size, double):
        if double:
            value, = struct.unpack('<d', struct.pack('<II', machine.reg_read(UC_ARM_REG_R0), machine.reg_read(UC_ARM_REG_R1)))
            low, high = struct.unpack('<II', struct.pack('<d', math.sqrt(value)))
            machine.reg_write(UC_ARM_REG_R0, low)
            machine.reg_write(UC_ARM_REG_R1, high)
        else:
            value, = struct.unpack('<f', struct.pack('<I', machine.reg_read(UC_ARM_REG_R0)))
            machine.reg_write(UC_ARM_REG_R0, float_bits(math.sqrt(value)))
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    if abi == 'armeabi':
        native.machine.hook_add(UC_HOOK_CODE, square_root, True, BASE + 0x1eeea8, BASE + 0x1eeea8)
    for stub, double in ((sqrtf_stub, False), (sqrt_stub, True)):
        model.mem_write(stub, b'\x70\x47')
        model.hook_add(UC_HOOK_CODE, square_root, double, stub, stub)

    events = []

    def find_rope(*_):
        assert native.args()[:2] == (level, point)
        events.append(1)
        native.ret(rope if hit else 0)

    def light_rope(*_):
        receiver, end, progress = native.args()
        decay = native.get(UC_ARM_REG_R3)
        color, force = native.read(native.get(UC_ARM_REG_SP), 2)
        assert receiver == rope and end in (0, 1)
        events.extend((4, end, progress, decay, color & 0xffffff, force & 255))
        native.write(rope + 0x18 + 0x28 * end, 3)
        native.ret()

    def light_adjacent(*_):
        receiver, end, flame = native.args()
        assert receiver == rope
        events.extend((5, end, flame))
        native.ret(neighbors)

    def split_rope(*_):
        receiver, first, ratio = native.args()
        assert (receiver, first, native.get(UC_ARM_REG_R3)) == (rope, level + 0x18, level + 0x28)
        touch, color = native.read(native.get(UC_ARM_REG_SP), 2)
        events.extend((2, ratio, touch & 255, color & 0xffffff))
        native.ret()

    def remove_rope(*_):
        first, value, _ = native.args()
        assert first == level + 0x18 and native.read(value) == (rope,)
        events.append(3)
        native.ret()

    def destroy_rope(*_):
        assert native.args()[0] == rope
        events.append(7)
        native.ret()

    def free_rope(*_):
        assert native.args()[0] == rope
        events.append(8)
        native.ret()

    def store_string(*_):
        target, text, _ = native.args()
        native.write(target, text)
        native.ret(target)

    def dispose_string(*_):
        native.ret()

    def play_sound(*_):
        text, volume, _ = native.args()
        name = bytes(native.machine.mem_read(text, 26)).split(b'\0', 1)[0]
        assert name[:-5] == b'audio/sfx/catch_fire' and volume == float_bits(1.0)
        events.extend((6, name[-5] - ord('1')))
        native.ret()

    for address, hook in ((nearest, find_rope), (light, light_rope), (adjacent, light_adjacent),
                          (split, split_rope), (remove, remove_rope), (destroy, destroy_rope), (delete, free_rope),
                          (copy, store_string), (assign, store_string), (dispose, dispose_string), (sound, play_sound)):
        native.hook(address, hook)

    function = probe.functions['run_ignition']
    model_entry = (BASE + function.address) | (function.isa == 'Thumb')
    generator = Random(0x15308c)
    splits = ends = cues = misses = 0
    for i in range(4096):
        radius = 40.0 + generator.random() * 190.0
        pos, other = (-radius, 3.0), (radius, 3.0)
        cut = (generator.randrange(4) / 16, generator.randrange(4) / 16)
        mode = i % 8
        if mode == 0:
            pos, other, cut, touch = (-16, 0), (16, 0), (0, 0), (0, 0)
        elif mode == 1:
            touch = (-radius + 4, 3)
        elif mode == 2:
            touch = (radius - 4, 3)
        elif mode == 3:
            touch = (generator.uniform(-10, 10), generator.uniform(-20, 20))
        elif mode == 4:
            touch = (math.nan, 5)
        elif mode == 5:
            touch = (math.inf, 5)
        elif mode == 6:
            scale = 2.0 ** (-62 - i // 8 % 17)
            pos = (scale * generator.randrange(-8, 0), scale * generator.randrange(-4, 5))
            other = (scale * generator.randrange(1, 9), scale * generator.randrange(-4, 5))
            cut, touch = (generator.random() / 4, generator.random() / 4), (0, 0)
        else:
            pos, other, touch = (-2**65, 0), (2**65, 0), (generator.uniform(-20, 20), 0)
        hit = i % 11 != 0
        first, second, neighbors = i // 7 % 3, i // 9 % 3, i // 17 % 5 - 1
        seed = [generator.getrandbits(32) for _ in range(4)]
        geometry = [float_bits(x) for x in (*pos, *other, *cut)]
        target = [float_bits(x) for x in touch]
        native.write(rope + 0x18, 1, first, geometry[4])
        native.write(rope + 0x30, *geometry[:2])
        native.write(rope + 0x40, 2, second, geometry[5])
        native.write(rope + 0x58, *geometry[2:4])
        native.write(point, *target)
        native.write(rng_addr, *seed)
        events.clear()
        result = native.call(entry, level, point, instruction_limit=6000)
        assert native.get(UC_ARM_REG_PC) == RETURN, (abi, i, hex(native.get(UC_ARM_REG_PC)))

        model.mem_write(probe_input, struct.pack('<16I', *geometry, *target, *seed, hit, first, second, neighbors & 0xffffffff))
        model.reg_write(UC_ARM_REG_R0, probe_input)
        model.reg_write(UC_ARM_REG_R1, probe_output)
        model.reg_write(UC_ARM_REG_SP, DATA + 0x1800)
        model.reg_write(UC_ARM_REG_LR, RETURN)
        model.emu_start(model_entry, RETURN, count=6000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        count, *state = struct.unpack('<5I', model.mem_read(probe_output, 20))
        observed = struct.unpack(f'<{count}I', model.mem_read(probe_output + 20, 4 * count))
        assert observed == tuple(events), (abi, i, observed, events)
        assert result == model.reg_read(UC_ARM_REG_R0) and tuple(state) == native.read(rng_addr, 4), (abi, i)
        splits += events[1:2] == [2]
        ends += len(events) > 1 and events[1] in (4, 5)
        cues += len(events) > 2 and events[-2] == 6
        misses += events == [1]
    print(f'{abi}: 4096 ignition cases, {splits} splits, {ends} endpoint attempts, {cues} cues, {misses} misses')


if __name__ == '__main__':
    with TemporaryDirectory() as folder:
        for abi in ENTRIES:
            verify(abi, compile_probe(Path(folder), abi))

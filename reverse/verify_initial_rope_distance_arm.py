"""Check original ARM unburned projection and closest white-rope selection."""

from ctypes import c_float
import os
from pathlib import Path
from random import Random
import struct
import subprocess
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, POINT, RETURN, STACK, NativeLibrary, float_bits
from verify_system_exception_arm import OriginalArm


ENTRIES = {'armeabi': (0x162a90, 0x152b30), 'armeabi-v7a': (0x161670, 0x151800)}
ROOT = Path(__file__).resolve().parent.parent
SOURCE = r'''
#include "rope_math.hpp"
static_assert(sizeof(btr::RopeSegment) == 24 && sizeof(btr::RopeCandidate) == 32);
extern "C" float distance(const btr::RopeSegment* rope, const btr::Vec2* point) {
    return rope->distanceFromPoint(*point);
}
extern "C" unsigned closest(const btr::RopeCandidate* ropes, unsigned count, const btr::Vec2* point) {
    const auto* winner = btr::findClosestRope(ropes, count, *point);
    return winner ? static_cast<unsigned>(winner - ropes) + 1 : 0;
}
'''


def compile_probe(folder, abi, source_text=SOURCE, extra_sources=()):
    ndk = Path(os.environ['ANDROID_NDK_ROOT'])
    clang = ndk / 'toolchains/llvm/prebuilt/windows-x86_64/bin/clang++.exe'
    target = '--target=armv7a-linux-androideabi21'
    flavor = ['-march=armv5te', '-mfloat-abi=soft'] if abi == 'armeabi' else []
    source, output = folder / 'distance.cpp', folder / 'distance.so'
    source.write_text(source_text, encoding='utf-8')
    runtime = subprocess.check_output([str(clang), target, '-rtlib=compiler-rt', '-print-libgcc-file-name'],
                                      text=True).strip()
    subprocess.run([str(clang), target, '-mthumb', *flavor, '-O3', '-ffp-contract=off', '-std=c++23',
                    '-nostdlib', '-shared', '-Wl,-Bsymbolic', '-I', str(ROOT / 'reverse/cpp'),
                    str(source), str(ROOT / 'reverse/cpp/rope_math.cpp'),
                    *(str(ROOT / 'reverse/cpp' / path) for path in extra_sources),
                    runtime, '-o', str(output)], check=True)
    return NativeLibrary(output.read_bytes())


def rounded(value):
    return c_float(value).value


def dot(a, b):
    return rounded(rounded(a[0] * b[0]) + rounded(a[1] * b[1]))


def delta(a, b):
    return tuple(rounded(x - y) for x, y in zip(a, b))


def projection(first, second, point):
    span, offset = delta(second, first), delta(point, first)
    progress = dot(span, offset)
    if progress <= 0:
        return dot(offset, offset)
    length = dot(span, span)
    if progress >= length:
        tail = delta(point, second)
        return dot(tail, tail)
    return rounded(dot(offset, offset) - rounded(rounded(progress * progress) / length))


def verify(abi):
    native = OriginalArm(abi)
    distance, nearest = (BASE + offset for offset in ENTRIES[abi])
    level, ropes, sprites, nodes = (DATA + offset for offset in (0x200, 0x400, 0xa00, 0xf00))

    def write_rope(rope, first, second, color=0xffffff, visible=True, sprite=sprites):
        native.write(rope + 4, sprite)
        for offset, point in ((0x30, first), (0x58, second)):
            native.machine.mem_write(rope + offset, struct.pack('<2f', *point))
        native.write(rope + 0x20, 0)
        native.write(rope + 0x48, 0)
        native.write(rope + 0x7c, color)
        native.machine.mem_write(sprite + 0x5c, bytes((visible,)))

    def invoke(entry, receiver, point):
        native.machine.mem_write(POINT, struct.pack('<2f', *point))
        for register, value in ((UC_ARM_REG_R0, receiver), (UC_ARM_REG_R1, POINT),
                                (UC_ARM_REG_SP, STACK - 16), (UC_ARM_REG_LR, RETURN | 1)):
            native.set(register, value)
        native.machine.emu_start(entry | 1, RETURN, count=20000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        return native.get(UC_ARM_REG_R0)

    random = Random(0x1de630)
    for i in range(4096):
        first = tuple(random.randrange(-2048, 2049) / 8 for _ in range(2))
        second = first if i % 19 == 0 else tuple(random.randrange(-2048, 2049) / 8 for _ in range(2))
        mid = tuple((a + b) * 0.5 for a, b in zip(first, second))
        point = (first, second, mid, (mid[0] + 0.125, mid[1] - 0.125), (mid[0] - 32, mid[1] + 17))[i % 5]
        write_rope(ropes, first, second)
        actual = invoke(distance, ropes, point)
        expected = float_bits(projection(first, second, point))
        assert actual == expected, (abi, i, first, second, point, actual, expected)

    selected = 0
    for i in range(4096):
        count = i % 9
        point = (32 - i % 97, -(i % 37))
        root = level + 0x18
        ordered = [root] + [nodes + index * 12 for index in range(count)]
        for index, node in enumerate(ordered):
            native.write(node, ordered[(index + 1) % len(ordered)], ordered[index - 1])
        best, limit = 0, 1024.0
        for index, node in enumerate(ordered[1:]):
            gap = (0, 16, -16, 31.875, 32, -32, 32.125, -31.875)[(i // 9 + index // 2) % 8]
            x, y = point
            first, second = (x + gap, y - 10), (x + gap, y + 10)
            color = 0xfaffff if (i + index * 3) % 13 == 0 else 0xffffff
            visible = (i // 2 + index) % 7 != 0
            rope = ropes + index * 0xa0
            write_rope(rope, first, second, color, visible, sprites + index * 0x80)
            native.write(node + 8, rope)
            squared = gap * gap
            if visible and color == 0xffffff and squared < limit:
                best, limit = rope, squared
        assert invoke(nearest, level, point) == best, (abi, i, best)
        selected += bool(best)
    print(f'{abi} matched 4096 projection calls and 4096 nearest-rope selections ({selected} hits).')


def verify_recovered(abi, recovered):
    native = OriginalArm(abi)
    distance, nearest = (BASE + offset for offset in ENTRIES[abi])
    level, ropes, sprites, nodes = (DATA + offset for offset in (0x200, 0x400, 0xa00, 0xf00))
    model = recovered.machine
    functions = {name: (BASE + recovered.functions[name].address) | (recovered.functions[name].isa == 'Thumb')
                 for name in ('distance', 'closest')}
    randomizer = Random(0x162a90)
    special = (0, 0x80000000, 1, 0x80000001, 0x007fffff, 0x00800000,
               0x7f800000, 0xff800000, 0x7fc81011, 0xffc15111)

    def write_rope(index, geometry, color=0xffffff, visible=True):
        entry, sprite = ropes + index * 0xa0, sprites + index * 0x80
        native.write(entry + 4, sprite)
        native.write(entry + 0x30, *geometry[:2])
        native.write(entry + 0x58, *geometry[2:4])
        native.write(entry + 0x20, geometry[4])
        native.write(entry + 0x48, geometry[5])
        native.write(entry + 0x7c, color)
        native.machine.mem_write(sprite + 0x5c, bytes((visible,)))
        model.mem_write(ropes + index * 32, struct.pack('<7I?3x', *geometry, color, visible))
        return entry

    def set_point(point):
        native.write(POINT, *point)
        model.mem_write(POINT, struct.pack('<2I', *point))

    def model_call(name, second, third=0):
        for reg, value in ((UC_ARM_REG_R0, ropes), (UC_ARM_REG_R1, second), (UC_ARM_REG_R2, third),
                           (UC_ARM_REG_SP, STACK - 16), (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, value)
        model.emu_start(functions[name], RETURN, count=50000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        return model.reg_read(UC_ARM_REG_R0)

    for i in range(8192):
        scale = 1.0 if i % 4 else 2.0 ** (-(i // 4 % 89))
        words = [float_bits(randomizer.randrange(-512, 513) * scale) for _ in range(6)]
        progress = [float_bits(randomizer.randrange(0, 101) / 256) for _ in range(2)]
        data = words[:4] + progress + words[4:]
        if i % 3 == 0:
            data[i // 3 % len(data)] = special[i // 11 % len(special)]
        write_rope(0, data[:6])
        set_point(data[6:])
        expected = native.call(distance, ropes, POINT, instruction_limit=6000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        result = model_call('distance', POINT)
        assert result == expected, (abi, i, [hex(word) for word in data], hex(expected), hex(result))

    hits = 0
    for i in range(4096):
        count = i % 9
        x, y = (32 - i % 97, -(i % 37))
        set_point((float_bits(x), float_bits(y)))
        root = level + 0x18
        ordered = [root] + [nodes + index * 12 for index in range(count)]
        for index, node in enumerate(ordered):
            native.write(node, ordered[(index + 1) % len(ordered)], ordered[index - 1])
        for index, node in enumerate(ordered[1:]):
            gap = (0, 16, -16, 31.875, 32, -32, 32.125, -31.875)[(i // 9 + index // 2) % 8]
            geometry = [float_bits(value) for value in (x + gap, y - 10, x + gap, y + 10, 0.15, 0.2)]
            if i % 17 == 3 and index == 0:
                geometry[i % 6] = special[(i // 17) % len(special)]
            visible = (i // 2 + index) % 7 != 0
            color = 0xfaffff if (i + index * 3) % 13 == 0 else 0xffffff | ((i % 256) << 24)
            native.write(node + 8, write_rope(index, geometry, color, visible))
        expected = native.call(nearest, level, POINT, instruction_limit=30000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        result = model_call('closest', count, POINT)
        assert expected == (ropes + (result - 1) * 0xa0 if result else 0), (abi, i, expected, result)
        hits += bool(result)
    print(f'{abi} C++ matched 8192 bitwise projection calls and 4096 nearest-rope selections ({hits} hits).')


if __name__ == '__main__':
    with TemporaryDirectory() as folder:
        for abi in ENTRIES:
            verify(abi)
            verify_recovered(abi, compile_probe(Path(folder), abi))

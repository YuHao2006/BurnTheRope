"""Compare the recovered digit writers with the two original ARM libraries."""

import os
from pathlib import Path
from random import Random
import struct
import subprocess
from tempfile import TemporaryDirectory
import zipfile

from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1,
    UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP,
)

from verify_native_abis import BASE, DATA, RETURN, NativeLibrary


ROOT = Path(__file__).resolve().parent.parent
ADDRESSES = {
    'armeabi': (0x1c086c, 0x1c0d98, 0x1d2268, 0x1d2550),
    'armeabi-v7a': (0x1bd930, 0x1bde70, 0x1cf468, 0x1cf74c),
}
NAMES = ('narrow32', 'narrow64', 'wide32', 'wide64')
ATOMS, OUTPUT, STACK = (DATA + offset for offset in (0x800, 0xa00, 0x1c00))
REGISTER_ARGS = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)
PROBE = r'''
#include "level_definition.hpp"

#define DIGITS(name, Char, Int, real) \
extern "C" __attribute__((visibility("default"))) int name( \
        Char* end, Int value, const Char* atoms, std::uint32_t flags, bool decimal) { \
    return btr::real(end, value, atoms, flags, decimal); \
}
DIGITS(narrow32, char, std::uint32_t, formatLegacyNarrowUnsigned32)
DIGITS(narrow64, char, std::uint64_t, formatLegacyNarrowUnsigned64)
DIGITS(wide32, char32_t, std::uint32_t, formatLegacyWideUnsigned32)
DIGITS(wide64, char32_t, std::uint64_t, formatLegacyWideUnsigned64)
'''


def compile_probe(folder, abi):
    ndk = Path(os.environ['ANDROID_NDK_ROOT'])
    clang = ndk / 'toolchains/llvm/prebuilt/windows-x86_64/bin/clang++.exe'
    source, image = folder / 'format.cpp', folder / 'format.so'
    source.write_text(PROBE, encoding='utf-8')
    flavor = ['-march=armv5te', '-mfloat-abi=soft'] if abi == 'armeabi' else []
    target = '--target=armv7a-linux-androideabi21'
    runtime = subprocess.check_output([str(clang), target, '-rtlib=compiler-rt', '-print-libgcc-file-name'],
                                      text=True).strip()
    subprocess.run([str(clang), target, '-mthumb', *flavor, '-std=c++17', '-O3', '-fvisibility=hidden',
                    '-ffunction-sections', '-fdata-sections', '-Wl,--gc-sections', '-Wl,-Bsymbolic',
                    '-nostdlib', '-shared', '-I', str(ROOT / 'reverse/cpp'), str(source),
                    str(ROOT / 'reverse/cpp/level_definition.cpp'), runtime, '-o', str(image)], check=True)
    return NativeLibrary(image.read_bytes())


def cases(bits):
    rng = Random(0x30359c2 + bits)
    mask = (1 << bits) - 1
    edges = [(1 << shift) + delta for shift in range(bits) for delta in (-1, 0, 1)]
    edges += [10**power + delta for power in range(20) for delta in (-1, 0, 1)]
    edges += [mask - i for i in (0, 1, 31, 63, 127, 1023)]
    return [(edges[i % len(edges)] if i % 3 else rng.getrandbits(bits)) & mask for i in range(8192)]


def invoke(machine, entry, bits, value, chars, flags, decimal, atoms):
    payload = bytes([0xa5]) * 25 * chars
    machine.mem_write(OUTPUT, payload)
    machine.mem_write(ATOMS, atoms)
    end = OUTPUT + 24 * chars
    if bits == 64:
        words = (end, 0x4d2345, value & 0xffffffff, value >> 32, ATOMS, flags, decimal)
    else:
        words = (end, value, ATOMS, flags, decimal)
    for register, word in zip(REGISTER_ARGS, words):
        machine.reg_write(register, word)
    machine.mem_write(STACK, struct.pack('<' + 'I' * len(words[4:]), *words[4:]))
    machine.reg_write(UC_ARM_REG_SP, STACK)
    machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
    machine.emu_start(BASE + entry, RETURN, count=120000)
    assert machine.reg_read(UC_ARM_REG_PC) == RETURN, (hex(entry), hex(value), flags, decimal,
                                                    hex(machine.reg_read(UC_ARM_REG_PC)))
    return machine.reg_read(UC_ARM_REG_R0), bytes(machine.mem_read(OUTPUT, len(payload)))


def verify(abi, original, probe):
    for i, (name, address) in enumerate(zip(NAMES, ADDRESSES[abi], strict=True)):
        chars = 4 if i >= 2 else 1
        bits = 64 if i & 1 else 32
        function = probe.functions[name]
        for n, value in enumerate(cases(bits)):
            digits = [((0x119321 * (digit + 1)) ^ (n * 0x623)) for digit in range(36)]
            atoms = struct.pack('<36I', *digits) if chars == 4 else bytes(d & 255 for d in digits)
            flags = (0, 0x40, 0x4000, 8, 0x4040, 0x48, 0x2008, 2)[n // 3 % 8]
            decimal = int(n % 3 == 0)
            expected = invoke(original.machine, address | 1, bits, value, chars, flags, decimal, atoms)
            actual = invoke(probe.machine, function.address | (function.isa == 'Thumb'), bits, value, chars, flags, decimal, atoms)
            assert expected == actual, (abi, name, n, hex(value), expected[0], actual[0])
        print(f'{abi} {name}: 8192 original digit writes matched', flush=True)


if __name__ == '__main__':
    with TemporaryDirectory() as work, zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ADDRESSES:
            verify(abi, NativeLibrary(apk.read(f'lib/{abi}/libbtr.so')), compile_probe(Path(work), abi))

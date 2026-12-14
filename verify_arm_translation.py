"""Compare two Thumb-2 functions from the original engine with their AArch64 translations."""

import argparse
import os
from pathlib import Path
import struct
import subprocess
from tempfile import TemporaryDirectory
import zipfile

from unicorn import Uc, UC_ARCH_ARM, UC_ARCH_ARM64, UC_MODE_ARM, UC_MODE_THUMB
from unicorn.arm_const import (
    UC_ARM_REG_C1_C0_2, UC_ARM_REG_FPEXC, UC_ARM_REG_LR,
    UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2,
)
from unicorn.arm64_const import UC_ARM64_REG_LR, UC_ARM64_REG_S0, UC_ARM64_REG_S1, UC_ARM64_REG_X0


SOURCE = """
.section .text.burn,"ax"
    // AAPCS64: x0 = this, s0 = time, s1 = slope; s0 returns the result.
    ldr s2, minimum_speed
    fmax s0, s1, s2
    ret
minimum_speed:
    .float 0.1

.section .text.decay,"ax"
    fcmp s1, #0.0
    b.le down
    fmul s0, s0, s1
    fnmul s0, s0, s1
    ret
down:
    ldr s2, [x0, #12]
    ldr s3, scale
    fmov s4, #1.0
    fmsub s2, s2, s3, s4
    fmov s3, #0.5
    fmul s0, s0, s3
    fmul s0, s0, s2
    ret
scale:
    .float 0.2
"""
ROOT = Path(__file__).resolve().parent
CODE, OBJECT, RETURN = 0x10000, 0x20000, 0x30000


def bits(value):
    return struct.unpack("<I", struct.pack("<f", value))[0]


def read_symbol(elf, name):
    section_table, = struct.unpack_from("<I", elf, 32)
    entry_size, count = struct.unpack_from("<HH", elf, 46)
    sections = [struct.unpack_from("<10I", elf, section_table + i*entry_size) for i in range(count)]
    symbols = next(section for section in sections if section[1] == 11)
    strings = sections[symbols[6]][4]
    for offset in range(symbols[4], symbols[4]+symbols[5], symbols[9]):
        string_offset, address, size = struct.unpack_from("<III", elf, offset)
        start = strings + string_offset
        if elf[start:elf.index(b"\0", start)] == name.encode():
            thumb_address = address & ~1
            for section in sections:
                if section[3] <= thumb_address < section[3]+section[5]:
                    start = section[4] + thumb_address - section[3]
                    return elf[start:start+size]
    raise ValueError(f"Could not find {name}")


def execute(code, arm64, time, slope, energy):
    machine = Uc(UC_ARCH_ARM64 if arm64 else UC_ARCH_ARM, UC_MODE_ARM if arm64 else UC_MODE_THUMB)
    machine.mem_map(CODE, 0x30000)
    machine.mem_write(CODE, code)
    machine.mem_write(OBJECT+12, struct.pack("<f", energy))
    if arm64:
        registers = (UC_ARM64_REG_X0, UC_ARM64_REG_S0, UC_ARM64_REG_S1, UC_ARM64_REG_LR)
    else:
        machine.reg_write(UC_ARM_REG_C1_C0_2, 0xF00000)
        machine.reg_write(UC_ARM_REG_FPEXC, 0x40000000)
        registers = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_LR)
    for register, value in zip(registers, (OBJECT, bits(time), bits(slope), RETURN)):
        machine.reg_write(register, value)
    machine.emu_start(CODE if arm64 else CODE | 1, RETURN, count=100)
    result = machine.reg_read(UC_ARM64_REG_S0 if arm64 else UC_ARM_REG_R0)
    return struct.unpack("<f", struct.pack("<I", result))[0]


def verify(apk, bin_dir):
    extension = ".exe" if os.name == "nt" else ""
    with zipfile.ZipFile(apk) as archive:
        elf = archive.read("lib/armeabi-v7a/libbtr.so")
    with TemporaryDirectory() as folder:
        work = Path(folder)
        asm = work / "flame.s"
        asm.write_text(SOURCE, encoding="ascii")
        obj = work / "flame.o"
        subprocess.run([bin_dir / ("clang" + extension), "--target=aarch64-linux-android23",
                        "-c", asm, "-o", obj], check=True)
        for part, symbol in (("burn", "17calculateBurnRate"), ("decay", "22calculateDecayGrowRate")):
            original = read_symbol(elf, "_ZN4game14RopeSegmentTip" + symbol + "Eff")
            raw = work / (part + ".bin")
            subprocess.run([bin_dir / ("llvm-objcopy" + extension), "-O", "binary",
                            "-j", ".text." + part, obj, raw], check=True)
            translated = raw.read_bytes()
            cases = 0
            for slope in (-1.0, -0.02, 0.0, 0.05, 0.1, 0.35, 1.0):
                for time in (0.016, 0.05, 0.25):
                    for energy in (0, 0.5, 1, 3.5):
                        expected = execute(original, False, time, slope, energy)
                        result = execute(translated, True, time, slope, energy)
                        if abs(expected-result) > 1e-7:
                            raise AssertionError(f"{part}: {time=}, {slope=}, {energy=}: {expected} != {result}")
                        cases += 1
            print(f"{symbol[2:]}: Thumb-2 and AArch64 agreed for {cases} inputs.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--original", type=Path, default=ROOT / "Burn-the-Rope-1.2.24.apk")
    parser.add_argument("--bin", type=Path, default=Path(os.environ.get("ANDROID_NDK_ROOT", "")) /
                        "toolchains/llvm/prebuilt/windows-x86_64/bin")
    args = parser.parse_args()
    verify(args.original, args.bin)

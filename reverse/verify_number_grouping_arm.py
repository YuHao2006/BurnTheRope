"""Compare localized digit grouping directly against both original ARM entries."""

from itertools import product
from pathlib import Path
from random import Random
from struct import pack
from tempfile import TemporaryDirectory

from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1,
    UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP,
)

from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, RETURN
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': (0x1bfc54, 0x1d1524),
    'armeabi-v7a': (0x1bcd84, 0x1ce768),
}

SOURCE = r'''
#include "level_definition.hpp"

extern "C" char* narrow_groups(char* output, char separator, const char* rule, unsigned size,
        const char* first, const char* last) {
    return btr::groupLegacyNarrowDigits(output, separator, {rule, size}, first, last);
}

extern "C" char32_t* wide_groups(char32_t* output, char32_t separator, const char* rule, unsigned size,
        const char32_t* first, const char32_t* last) {
    return btr::groupLegacyWideDigits(output, separator, {rule, size}, first, last);
}
'''


def verify(abi, probe, width, entry):
    original = OriginalArm(abi).machine
    function = probe.functions['narrow_groups' if width == 1 else 'wide_groups']
    entries = (BASE + entry | 1, BASE + function.address | (function.isa == 'Thumb'))
    rng = Random(765349 + width)
    buffer, rules, stack = DATA + 0x400, DATA + 0x1500, DATA + 0x1a00
    grouping_rules = (b'\3', b'\3', b'\3', b'\1', b'\2\3', b'\3\0', b'\x7f', b'\x80', b'')
    overlaps = (-5, -1, 0, 1, 7, 256)
    cases = 0
    for grouping, offset, span in product(grouping_rules, overlaps, range(160)):
        length = span if span < 24 else (span * 19) % 251
        contents = rng.randbytes(0x1000)
        start = buffer + 16 * width
        stop = start + length * width
        destination = start + offset * width
        separator = rng.getrandbits(width * 8)
        observed = []
        for machine, address in zip((original, probe.machine), entries, strict=True):
            machine.mem_write(buffer, contents)
            machine.mem_write(rules, grouping + b'\0')
            machine.mem_write(stack, pack('<II', start, stop))
            for reg, value in (
                (UC_ARM_REG_R0, destination), (UC_ARM_REG_R1, separator),
                (UC_ARM_REG_R2, rules), (UC_ARM_REG_R3, len(grouping)),
                (UC_ARM_REG_SP, stack), (UC_ARM_REG_LR, RETURN | 1),
            ):
                machine.reg_write(reg, value)
            machine.emu_start(address, RETURN, count=24000)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN, (abi, width, grouping, length, offset)
            observed.append((machine.reg_read(UC_ARM_REG_R0), bytes(machine.mem_read(buffer, len(contents)))))
        assert observed[0] == observed[1], (abi, width, grouping, length, offset)
        cases += 1
    print(f'{abi}, {width}-byte characters: {cases:,} direct grouping cases matched.')


if __name__ == '__main__':
    for target, addresses in ENTRIES.items():
        with TemporaryDirectory() as directory:
            compiled = compile_probe(Path(directory), target, SOURCE, ('level_definition.cpp',))
            for kind, address in zip((1, 4), addresses, strict=True):
                verify(target, compiled, kind, address)

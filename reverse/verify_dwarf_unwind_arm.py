"""Compare ARM exception metadata readers with their recovered C++ implementations."""

from pathlib import Path
from random import Random
import struct
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R3

from verify_initial_rope_distance_arm import compile_probe
from verify_legacy_date import DateOriginal
from verify_native_abis import BASE, DATA, RETURN
from verify_system_exception_arm import OriginalArm


ENTRIES = {'armeabi': (0x1b9d74, 0x1b9da4), 'armeabi-v7a': (0x1b6d24, 0x1b6d54)}
HEADER_ENTRIES = {
    'armeabi': (0x1b9e84, 0x1b9ec8, (0x1ee02e, 0x1ee028, 0x1ee00a)),
    'armeabi-v7a': (0x1b6e04, 0x1b6e50, (0x1e9290, 0x1e928a, 0x1e926e)),
}
INPUT, OUTPUT, INDIRECT, CONTEXT = (DATA + offset for offset in (0x800, 0xa00, 0xb00, 0xc00))
LENGTHS = (*range(1, 33), 36, 37, 38, 39, 73, 74, 75)
SOURCE = r'''
#include "legacy_dwarf_lsda.hpp"
#include "legacy_unwind.hpp"

extern "C" const std::uint8_t* sleb(const std::uint8_t* cursor, std::int32_t& result) {
    return btr::readLegacyDwarfSleb(cursor, result);
}

extern "C" const std::uint8_t* encoded(unsigned encoding, std::uintptr_t base,
        const std::uint8_t* cursor, std::uintptr_t& result) {
    return btr::readLegacyDwarfEncodedPointerFromBase32(base, static_cast<std::uint8_t>(encoding), cursor, result);
}

extern "C" std::uintptr_t encoding_base(unsigned encoding, const btr::LegacyDwarfUnwindContext* context) {
    return btr::legacyDwarfEncodingBase(static_cast<std::uint8_t>(encoding), context);
}

extern "C" const std::uint8_t* lsda_header(const btr::LegacyDwarfUnwindContext* context,
        const std::uint8_t* cursor, btr::LegacyDwarfLsda& header) {
    static_assert(sizeof(btr::LegacyDwarfLsda) == 24);
    return btr::readLegacyDwarfLsdaHeader(context, cursor, header);
}
'''


def verify(abi, restored):
    native = OriginalArm(abi)
    sleb, encoded = (BASE + entry for entry in ENTRIES[abi])
    rng = Random(0x1b9d74)
    guard = 0x356caedc
    for case in range(4096):
        count = LENGTHS[case % len(LENGTHS)]
        data = bytes([rng.randrange(0x80, 0x100) for _ in range(count - 1)] + [rng.randrange(0x80)])
        cursor = INPUT + (case & 3)
        for machine in (native, restored):
            machine.machine.mem_write(cursor, data)
            machine.write(OUTPUT - 4, guard, 0, guard)
        original_end = native.call(sleb, cursor, OUTPUT, instruction_limit=4000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        actual_end = restored.call('sleb', cursor, OUTPUT)
        expected = native.read(OUTPUT - 4, 3)
        assert expected[0] == expected[2] == guard
        assert actual_end == original_end == cursor + count
        assert restored.read(OUTPUT - 4, 3) == expected, (abi, case, data.hex(), expected)

    formats = (0, 1, 2, 3, 4, 9, 10, 11, 12, 0x50)
    for case in range(4096):
        form = formats[case % len(formats)]
        relative = (0, 0x10, 0x20, 0x30, 0x40)[case // len(formats) % 5]
        indirect = bool(case & 1 << 7) and form in (0, 3, 4, 11, 12)
        encoding = form if form == 0x50 else form | relative | (0x80 if indirect else 0)
        cursor = INPUT + (case & 3)
        base = cursor if relative == 0x10 else (DATA + (case & 0xff))
        absolute = 0 if case % 11 == 0 else INDIRECT - base
        if form == 0x50:
            data = bytes((-cursor) & 3) + struct.pack('<I', case)
        elif form in (1, 9):
            count = LENGTHS[case // len(formats) % len(LENGTHS)]
            data = bytes([rng.randrange(0x80, 0x100) for _ in range(count - 1)] + [rng.randrange(0x80)])
        else:
            size = {0: 4, 2: 2, 3: 4, 4: 8, 10: 2, 11: 4, 12: 8}[form]
            word = absolute if indirect else rng.getrandbits(8 * size)
            data = word.to_bytes(size, 'little')
        for machine in (native, restored):
            machine.machine.mem_write(cursor, data)
            machine.write(OUTPUT - 4, guard, 0, guard)
            machine.write(INDIRECT, 0x5b371446)
        native.set(UC_ARM_REG_R3, OUTPUT)
        original_end = native.call(encoded, encoding, base, cursor, instruction_limit=5000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        actual_end = restored.call('encoded', encoding, base, cursor, OUTPUT)
        expected = native.read(OUTPUT - 4, 3)
        assert expected[0] == expected[2] == guard
        assert actual_end == original_end == cursor + len(data)
        assert restored.read(OUTPUT - 4, 3) == expected, (abi, case, encoding, data.hex(), expected)
    print(f'{abi}: 4,096 signed LEB128 and 4,096 encoded pointer calls matched')


def verify_header(abi, restored):
    native = OriginalArm(abi)
    base_entry, header_entry, accessors = HEADER_ENTRIES[abi]
    context_bases = (0x19370000, 0x27230000, 0x46050000)
    for target, value in zip(accessors, context_bases, strict=True):
        def get_base(*_, value=value):
            assert native.args()[0] == CONTEXT
            native.ret(value)

        native.hook(BASE + target, get_base)
    # Retain original 32-bit field offsets in the probe's recovered context.
    restored.write(CONTEXT + 0x54, *context_bases)
    valid = [encoding for encoding in range(256) if (encoding & 0x70) <= 0x50 or encoding == 0xff]
    for encoding in valid:
        expected = native.call(BASE + base_entry, encoding, CONTEXT)
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert restored.call('encoding_base', encoding, CONTEXT) == expected

    def offset_bytes(value, padding):
        if value >= 128:
            result = bytearray((value & 0x7f | 0x80, value >> 7))
        else:
            result = bytearray((value,))
        if padding:
            result[-1] |= 0x80
            result.extend([0x80] * (padding - 1))
            result.append(0)
        return result

    for case in range(4096):
        context = CONTEXT if case & 1 else 0
        encodings = (0xff, 0, 0x1b, 0x23, 0x33, 0x43) if context else (0xff, 0, 0x1b)
        landing = encodings[case // 2 % len(encodings)]
        header = bytearray((landing,))
        if landing != 0xff:
            header.extend(struct.pack('<I', case * 31 if case % 11 else 0))
        type_encoding = 0xff if case % 7 == 0 else case & 0x3f
        header.append(type_encoding)
        if type_encoding != 0xff:
            header.extend(offset_bytes(case % 401, case % 3))
        header.append(case & 0xff)
        header.extend(offset_bytes(case % 917, case % 4))
        cursor = INPUT + (case % 4)
        for machine in (native, restored):
            machine.machine.mem_write(cursor, bytes(header))
            machine.write(OUTPUT - 4, *([0xca7d3b81] * 8))
        native_end = native.call(BASE + header_entry, context, cursor, OUTPUT, instruction_limit=4000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        restored_end = restored.call('lsda_header', context, cursor, OUTPUT)
        assert native_end == restored_end == cursor + len(header)
        expected = native.read(OUTPUT - 4, 8)
        assert restored.read(OUTPUT - 4, 8) == expected, (abi, case, header.hex(), expected)
    print(f'{abi}: {len(valid)} encoding bases and 4,096 LSDA headers matched')


if __name__ == '__main__':
    with TemporaryDirectory() as directory:
        for abi in ENTRIES:
            probe = compile_probe(Path(directory), abi, SOURCE, ('legacy_unwind.cpp', 'legacy_dwarf_lsda.cpp'))
            verify(abi, DateOriginal(probe.elf.data))
            verify_header(abi, DateOriginal(probe.elf.data))

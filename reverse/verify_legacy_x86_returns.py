"""Compare the rebuilt i386 exception tail and empty callback with the original machine code."""

import argparse
from pathlib import Path
from random import Random
import re
import struct
import subprocess
import zipfile

from unicorn import UC_ARCH_ARM, UC_ARCH_X86, UC_MODE_32, UC_MODE_ARM, Uc
from unicorn.arm_const import (UC_ARM_REG_CPSR, UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0,
                              UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_R4,
                              UC_ARM_REG_R5, UC_ARM_REG_R6, UC_ARM_REG_R7, UC_ARM_REG_R8,
                              UC_ARM_REG_R9, UC_ARM_REG_R10, UC_ARM_REG_R11, UC_ARM_REG_R12,
                              UC_ARM_REG_SP)
from unicorn.x86_const import (UC_X86_REG_EAX, UC_X86_REG_EBP, UC_X86_REG_EBX, UC_X86_REG_ECX,
                              UC_X86_REG_EDI, UC_X86_REG_EDX, UC_X86_REG_EFLAGS, UC_X86_REG_EIP,
                              UC_X86_REG_ESI, UC_X86_REG_ESP)

from compare_abis import Elf


ENTRY, DATA, LANDING = 0x100000, 0x200000, 0x300000
STACK, FRAME = DATA + 0x100, DATA + 0x400
RETURNS = ((0x2a8df2, 29, UC_X86_REG_EDI, UC_X86_REG_ESI),
           (0x2a8e99, 29, UC_X86_REG_EDI, UC_X86_REG_ESI),
           (0x2a8f50, 29, UC_X86_REG_ESI, UC_X86_REG_EDI),
           (0x2a8ffc, 29, UC_X86_REG_EDI, UC_X86_REG_ESI))
EMPTY = {'x86': (0x23fe20, 1), 'armeabi': (0x1a4ae4, 4), 'armeabi-v7a': (0x1a213c, 4)}
X86 = (UC_X86_REG_EAX, UC_X86_REG_ECX, UC_X86_REG_EDX, UC_X86_REG_EBX, UC_X86_REG_ESP,
       UC_X86_REG_EBP, UC_X86_REG_ESI, UC_X86_REG_EDI, UC_X86_REG_EIP, UC_X86_REG_EFLAGS)
ARM = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_R4, UC_ARM_REG_R5,
       UC_ARM_REG_R6, UC_ARM_REG_R7, UC_ARM_REG_R8, UC_ARM_REG_R9, UC_ARM_REG_R10, UC_ARM_REG_R11,
       UC_ARM_REG_R12, UC_ARM_REG_SP, UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_CPSR)
INSTRUCTION = re.compile(r'^\s*[0-9a-f]+:\s+((?:[0-9a-f]{2}\s+)+)\s*(.+)$')


def original_bytes(elf, address, size):
    section = elf.sections['.text']
    start = section.offset + address - section.address
    assert section.offset <= start and start + size <= section.offset + section.size
    return elf.data[start:start + size]


def from_object(objdump, path, symbol):
    output = subprocess.check_output((objdump, '-t', str(path)), text=True)
    names = [row.split()[-1] for row in output.splitlines() if symbol in row and 'debug' not in row]
    name, = set(names)
    code = subprocess.check_output((objdump, '-d', f'--disassemble-symbols={name}', str(path)), text=True)
    result = bytearray()
    for line in code.splitlines():
        match = INSTRUCTION.match(line)
        if match:
            result.extend(bytes.fromhex(match[1]))
            if match[2].startswith('retl'):
                return result
    raise AssertionError(f'No retl in {path}: {symbol}')


def create(arm, code):
    machine = Uc(UC_ARCH_ARM, UC_MODE_ARM) if arm else Uc(UC_ARCH_X86, UC_MODE_32)
    for address in (ENTRY, DATA, LANDING):
        machine.mem_map(address, 0x1000)
    machine.mem_write(ENTRY, bytes(code))
    return machine


def call_x86(machine, registers, data, stack_words, landing):
    machine.mem_write(DATA, data)
    machine.mem_write(STACK, struct.pack(f'<{len(stack_words)}I', *stack_words))
    for register, value in registers.items():
        machine.reg_write(register, value)
    machine.emu_start(ENTRY, landing, count=128)
    result = tuple(machine.reg_read(register) for register in X86)
    assert result[-2] == landing
    return result, machine.mem_read(DATA + 0x140, 0x800)


def compare_transfer(elf, objdump, paths):
    recovered = [create(False, from_object(objdump, path, 'returnLegacyDwarfX86')) for path in paths]
    rng = Random(0x2a8df2)
    for address, length, offset_register, handler_register in RETURNS:
        original = create(False, original_bytes(elf, address, length))
        for i in range(4096):
            adjustment = (-i if i < 32 else rng.randrange(-128, 512))
            handler = LANDING + i % 64 * 4
            registers = {register: rng.getrandbits(32) for register in X86}
            registers.update({UC_X86_REG_ESP: STACK, UC_X86_REG_EFLAGS: 2 | rng.getrandbits(12) & 0xcd5})
            data = rng.randbytes(0xc00)
            initial = registers | {UC_X86_REG_EBP: FRAME, UC_X86_REG_ECX: adjustment,
                                   offset_register: adjustment, handler_register: handler}
            arguments = (LANDING, FRAME, adjustment & 0xffffffff, handler)
            expected = call_x86(original, initial, data, arguments, handler)
            assert expected[0][4] == FRAME + adjustment + 8
            for machine in recovered:
                assert call_x86(machine, registers, data, arguments, handler) == expected, (hex(address), i)
        print(f'{address:08x}: 4096 exception returns matched for both rebuilt objects.', flush=True)


def compare_empty(elf, abi, objdump, path):
    address, length = EMPTY[abi]
    arm = abi != 'x86'
    original = create(arm, original_bytes(elf, address, length))
    recovered = create(False, from_object(objdump, path, 'legacyCurlEmptyCallback')) if not arm else None
    rng = Random(address)
    for i in range(4096):
        data = rng.randbytes(0xc00)
        landing = LANDING + i % 64 * 4
        if arm:
            original.mem_write(DATA, data)
            registers = {reg: rng.getrandbits(32) for reg in ARM}
            registers.update({UC_ARM_REG_SP: STACK, UC_ARM_REG_LR: landing, UC_ARM_REG_PC: ENTRY,
                              UC_ARM_REG_CPSR: 0x10 | rng.getrandbits(4) << 28})
            original.reg_write(UC_ARM_REG_CPSR, registers[UC_ARM_REG_CPSR])
            for register, value in registers.items():
                original.reg_write(register, value)
            original.emu_start(ENTRY, landing, count=8)
            registers[UC_ARM_REG_PC] = landing
            assert all(original.reg_read(reg) == value for reg, value in registers.items())
            assert original.mem_read(DATA, len(data)) == data
        else:
            registers = {reg: rng.getrandbits(32) for reg in X86}
            registers.update({UC_X86_REG_ESP: STACK, UC_X86_REG_EFLAGS: 2 | rng.getrandbits(12) & 0xcd5})
            before = registers | {UC_X86_REG_ESP: STACK + 4, UC_X86_REG_EIP: landing}
            expected = (tuple(before[reg] for reg in X86), data[0x140:0x940])
            assert call_x86(original, registers, data, (landing,), landing) == expected
            assert call_x86(recovered, registers, data, (landing,), landing) == expected
    print(f'{abi}: 4096 empty callback returns preserved registers, flags and memory.', flush=True)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('objdump')
    parser.add_argument('msvc', type=Path)
    parser.add_argument('android', type=Path)
    parser.add_argument('empty_callback', type=Path)
    args = parser.parse_args()
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as apk:
        for abi in EMPTY:
            elf = Elf(apk.read(f'lib/{abi}/libbtr.so'))
            if abi == 'x86':
                compare_transfer(elf, args.objdump, (args.msvc, args.android))
            compare_empty(elf, abi, args.objdump, args.empty_callback)

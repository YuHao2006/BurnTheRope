"""Compare local stream and money-pattern helpers in the three original ELF files."""

import argparse
from pathlib import Path
from random import Random
import struct
import subprocess
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_SP
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EIP, UC_X86_REG_ESP

from verify_native_abis import BASE, DATA, RETURN, STACK, NativeLibrary


# Operation, old ARM, ARMv7, x86. x86 gives the single-field aggregates a hidden destination.
ENTRIES = (
    (0, 0x1bc3c8, 0x1b93c0, 0x25b170),
    (0, 0x1bc650, 0x1b9668, 0x25b740),
    (1, 0x1cdcbc, 0x1cae04, 0x277c30),
    (2, 0x1cdf04, 0x1cb054, 0x277fb0),
    (3, 0x1d8eac, 0x1d5f74, 0x28a560),
    (3, 0x1da71c, 0x1d7760, 0x28ca90),
    (4, 0x1e01d8, 0x1dd374, 0x297440),
    (3, 0x1e1d54, 0x1dee2c, 0x299e70),
    (3, 0x1e3bdc, 0x1e0b7c, 0x29cbf0),
)
MONEY_GOT = {'armeabi': 0x234c78, 'armeabi-v7a': 0x22bc74, 'x86': 0x333c94}
SENTINEL = b'\xa5' * 12


class Original:
    def __init__(self, abi, image):
        library = NativeLibrary(image)
        library.bind_dynamic_symbols()
        self.machine = library.machine
        self.arm = library.arm
        self.pattern_address, = struct.unpack('<I', self.machine.mem_read(BASE + MONEY_GOT[abi], 4))
        if abi == 'armeabi':
            copy_entry = BASE + 0x1ee728
            self.machine.mem_write(copy_entry, b'\x70\x47')
            self.machine.hook_add(UC_HOOK_CODE, self.copy_pattern, begin=copy_entry, end=copy_entry)

    def copy_pattern(self, machine, *_):
        dest, source, size = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
        assert source == self.pattern_address and size == 4, (hex(source), hex(self.pattern_address), size)
        machine.mem_write(dest, bytes(machine.mem_read(source, size)))

    def run(self, operation, address, value, alignment):
        machine = self.machine
        slot = DATA + 0x600 + alignment
        machine.mem_write(slot - 1, SENTINEL)
        if operation == 3:
            machine.mem_write(slot, bytes((value & 255,)))
        argument = slot if operation == 3 else value
        width = {1: 1, 2: 4, 4: 4}.get(operation, 0)
        entry = BASE + address
        if self.arm:
            for reg, data in ((UC_ARM_REG_R0, argument), (UC_ARM_REG_R1, 0x21553f01),
                              (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN | 1)):
                machine.reg_write(reg, data)
            machine.emu_start(entry | 1, RETURN, count=100)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN
            result = machine.reg_read(UC_ARM_REG_R0)
            if operation == 1:
                result &= 255
        else:
            arguments = (slot, argument) if width else (argument,)
            start = STACK - 12
            machine.mem_write(start, struct.pack(f'<{1 + len(arguments)}I', RETURN, *arguments))
            machine.reg_write(UC_X86_REG_ESP, start)
            machine.emu_start(entry, RETURN, count=100)
            assert machine.reg_read(UC_X86_REG_EIP) == RETURN
            result = machine.reg_read(UC_X86_REG_EAX)
            assert machine.reg_read(UC_X86_REG_ESP) == start + (8 if width else 4)
            if width:
                assert result == slot
                result = int.from_bytes(machine.mem_read(slot, width), 'little')
                assert machine.mem_read(slot - 1, 1) == SENTINEL[:1]
                assert machine.mem_read(slot + width, len(SENTINEL) - width - 1) == SENTINEL[width + 1:]
        return result


def main():
    args = argparse.ArgumentParser(description=__doc__)
    args.add_argument('probe', type=Path)
    args.add_argument('--cases', type=int, default=4096)
    options = args.parse_args()
    random = Random(0x04000302)
    boundary = [0, 1, 127, 128, 255, 256, 0x80000000, 0xffffffff]
    values = [boundary[i] if i < len(boundary) else random.getrandbits(32) for i in range(options.cases)]
    rows = [(operation, value) for operation in range(5) for value in (values if operation != 4 else [0])]
    payload = ''.join(f'{operation} {value}\n' for operation, value in rows)
    response = subprocess.run([str(options.probe.resolve())], text=True, input=payload, capture_output=True, check=True)
    expected = dict(zip(rows, map(int, response.stdout.splitlines()), strict=True))
    apk_path = Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk'
    with zipfile.ZipFile(apk_path) as apk:
        for column, abi in enumerate(MONEY_GOT):
            original = Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            matches = 0
            for operation, *addresses in ENTRIES:
                address = addresses[column]
                for index, value in enumerate(values if operation != 4 else [0]):
                    actual = original.run(operation, address, value, index % 4)
                    assert actual == expected[operation, value], (abi, hex(address), hex(value), hex(actual))
                    matches += 1
            print(f'{abi}: {matches:,} direct matches across {len(ENTRIES)} entries')


if __name__ == '__main__':
    main()

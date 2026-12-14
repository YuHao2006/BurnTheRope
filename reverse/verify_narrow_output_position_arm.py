"""Check original narrow ostream positioning with controlled streambuf callbacks."""

from pathlib import Path
import struct

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP,
)

from verify_native_abis import BASE, DATA, RETURN, NativeLibrary


ENTRIES = {
    'armeabi': ((0x1d88b4, 0x1d8960, 0x1d8a2c), 0x1bb0c8, 0x1ee728),
    'armeabi-v7a': ((0x1d5970, 0x1d5a24, 0x1d5af8), 0x1b80f0, None),
}
REGISTERS = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)


def verify(abi, entries, clear, memcpy):
    source = Path(__file__).resolve().parent.parent / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    library = NativeLibrary(source.read_bytes())
    machine = library.machine
    output, table, buffer, buffer_table, position_result, virtual_seek, stack = (
        DATA + delta for delta in (0x520, 0x800, 0xa00, 0xb00, 0xc00, 0xd00, 0x1a00)
    )

    def read(address, count=1):
        return struct.unpack(f'<{count}I', machine.mem_read(address, count * 4))

    def put(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *(word & 0xffffffff for word in words)))

    def ret():
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def copy(*_):
        dest, source, size = (machine.reg_read(reg) for reg in REGISTERS[:3])
        machine.mem_write(dest, bytes(machine.mem_read(source, size)))
        ret()

    def seek(*_):
        result, receiver, lo, hi = (machine.reg_read(reg) for reg in REGISTERS)
        sp = machine.reg_read(UC_ARM_REG_SP)
        assert receiver == buffer
        assert (lo, hi) == ((0, 0) if mode == 0 else offset_words)
        expected_args = (position_state, padding, 0x10) if mode == 1 else (direction, 0x10)
        assert read(sp, len(expected_args)) == expected_args
        put(result, *returned_position, 0x1234abcd)
        put(ios + 20, state ^ 2)
        events.append('seek')
        machine.reg_write(UC_ARM_REG_R0, result)
        ret()

    def clear_state(*_):
        core, flags = (machine.reg_read(reg) for reg in REGISTERS[:2])
        assert (core, flags) == (ios, (state ^ 2) | 4)
        put(core + 20, flags)
        events.append('clear')
        ret()

    for address, callback in ((virtual_seek, seek), (BASE + clear, clear_state)):
        machine.hook_add(UC_HOOK_CODE, callback, None, address, address)
    if memcpy is not None:
        machine.hook_add(UC_HOOK_CODE, copy, None, BASE + memcpy, BASE + memcpy)
    put(buffer, buffer_table)
    for mode, entry in enumerate(entries):
        put(buffer_table + 0x10, virtual_seek | 1 if mode != 1 else 0, virtual_seek | 1 if mode == 1 else 0)
        for seed in range(1024):
            offset = 20 if seed & 1 else -144
            ios = output + offset
            put(output, table + 12)
            put(table, offset, 0, 0, 0)
            state = seed & 15
            put(ios + 20, state)
            put(ios + 120, 0 if state & 5 and seed & 0x20 else buffer)
            offset_words = (seed * 0x9e3779b9 & 0xffffffff, seed * 0x61c88647 & 0xffffffff)
            position_state = seed * 65537
            padding = 0x88776655 ^ seed
            direction = 1 if mode == 0 else seed % 3
            low, high = (0xffffffff if seed & (1 << flag) else value
                         for flag, value in zip((4, 5), offset_words, strict=True))
            returned_position = (low, high, seed * 48271)
            put(position_result, 0xdeadbeef, 0xdeadbeef, 0xdeadbeef, padding)
            put(stack, *( (position_state, padding) if mode == 1 else (direction, 0xf0f0f0f0) ))
            args = (position_result, output, 0, 0) if mode == 0 else (output, 0xf00df00d, *offset_words)
            for register, value in zip(REGISTERS + (UC_ARM_REG_SP, UC_ARM_REG_LR), args + (stack, RETURN), strict=True):
                machine.reg_write(register, value)
            events = []
            machine.emu_start((BASE + entry) | 1, RETURN, count=500)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN
            assert machine.reg_read(UC_ARM_REG_R0) == (position_result if mode == 0 else output)
            run = not state & 5
            failed = run and mode != 0 and low == high == 0xffffffff
            expected_events = ['seek'] if run else []
            if failed:
                expected_events.append('clear')
            assert events == expected_events and read(ios + 20)[0] == ((state ^ 2 if run else state) | (4 if failed else 0))
            if mode == 0:
                expected = returned_position if run else (0xffffffff, 0xffffffff, 0)
                assert read(position_result, 4) == (*expected, padding)
        print(f'{abi} narrow ostream position 0x{entry:x}: 1024 cases')


if __name__ == '__main__':
    for original_abi, args in ENTRIES.items():
        verify(original_abi, *args)

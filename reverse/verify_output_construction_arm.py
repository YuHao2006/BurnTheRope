"""Check original ostream constructors with instrumented basic_ios callees."""

from pathlib import Path
import struct

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, RETURN, NativeLibrary


ABI_ENTRIES = {
    'armeabi': (
        (0x1bc664, 0x1bc85c, 0x1bab68),
        (0x1d873c, 0x1d8758, 0x1d87b8, 0x1bb34c, 0x1d879a, 0x23362c, 0x232218),
        (0x1d9fac, 0x1d9fc8, 0x1da028, 0x1bb788, 0x1da00a, 0x23365c, 0x232228),
    ),
    'armeabi-v7a': (
        (0x1b9680, 0x1b989c, 0x1b7ac8),
        (0x1d57ec, 0x1d580c, 0x1d586c, 0x1b8360, 0x1d5850, 0x22a5ec, 0x2291d8),
        (0x1d6fd8, 0x1d6ff8, 0x1d7058, 0x1b8790, 0x1d703c, 0x22a61c, 0x2291e8),
    ),
}

DESTRUCTION_ENTRIES = {
    'armeabi': (0x1bab5c, (0x1d864c, 0x1d8674, 0x1d86bc, 0x1d86ec), (0x1d8684, 0x1d86ac, 0x1d86fc, 0x1d872c)),
    'armeabi-v7a': (0x1b7ac0, (0x1d570c, 0x1d5734, 0x1d5774, 0x1d57a4), (0x1d5740, 0x1d5768, 0x1d57b0, 0x1d57e0)),
}

UNBOUND_ENTRIES = {
    'armeabi': ((0x1d8ad4, 0x1d8af0, 0x1d8b30), (0x1da344, 0x1da360, 0x1da3a0)),
    'armeabi-v7a': ((0x1d5ba4, 0x1d5bc4, 0x1d5c04), (0x1d7390, 0x1d73b0, 0x1d73f0)),
}


def verify(abi, entries):
    library_path = Path(__file__).resolve().parent.parent / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    native = NativeLibrary(library_path.read_bytes())
    native.bind_dynamic_symbols()
    machine = native.machine
    obj_data, vtt, table, stack = (DATA + offset for offset in (0x500, 0x800, 0x900, 0x1e00))

    def encode(*words):
        return struct.pack(f'<{len(words)}I', *(word & 0xffffffff for word in words))

    def put(address, *words):
        machine.mem_write(address, encode(*words))

    def read(address):
        return int.from_bytes(machine.mem_read(address, 4), 'little')

    def ret():
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def stop():
        machine.reg_write(UC_ARM_REG_PC, RETURN)

    def construct(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == ios
        assert read(obj) == before[output_index] and read(ios) == before[ios_index]
        put(ios, BASE + ios_table)
        put(ios + 12, 0)
        events.append('construct')
        if failure == 1:
            stop()
        else:
            ret()

    def initialize(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == ios and machine.reg_read(UC_ARM_REG_R1) == buffer
        assert read(obj) == (BASE + complete_table if is_complete else table + 12)
        assert read(ios) == (BASE + complete_table + 20 if is_complete else secondary)
        if is_complete:
            assert not read(ios + 112)
            assert read(ios + 116) == (0 if wide else before[ios_index + 29] & 0xffff0000)
            if wide:
                assert read(ios + 120) == before[ios_index + 30] & 0xffffff00
            assert all(not read(ios + 4 * i) for i in range(buffer_index, buffer_index + 4))
        put(ios + 12, 0x1002)
        events.append('initialize')
        if failure == 2 and is_complete:
            machine.reg_write(UC_ARM_REG_PC, (BASE + active_landing) | 1)
        elif failure == 2:
            stop()
        else:
            ret()

    def destroy(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == ios
        assert read(ios) == BASE + ios_table
        events.append('destroy')
        ret()

    def unwind(*_):
        events.append('unwind')
        stop()

    for address, hook in zip(entries[0], (construct, destroy, unwind), strict=True):
        machine.hook_add(UC_HOOK_CODE, hook, None, BASE + address, BASE + address)
    for wide, (subobject, complete, install, initializer, landing, complete_table, ios_table) in enumerate(entries[1:]):
        unbound_base, unbound_complete, unbound_landing = UNBOUND_ENTRIES[abi][wide]
        init_hook = machine.hook_add(UC_HOOK_CODE, initialize, None, BASE + initializer, BASE + initializer)
        buffer_index = 31 if wide else 30
        for mode, entry in enumerate((subobject, complete, install, unbound_base, unbound_complete)):
            is_complete = mode in (1, 4)
            active_landing = unbound_landing if mode == 4 else landing
            for seed in range(1024):
                offset = 1 if is_complete else 5 if seed & 1 else -36
                output_index, ios_index = max(0, -offset), max(0, offset)
                obj, ios = obj_data + 4 * output_index, obj_data + 4 * ios_index
                before = [(seed * 13 + i) * 0x9e3779b9 & 0xffffffff for i in range(76)]
                put(obj_data, *before)
                put(table, offset * 4, 0, 0, 0)
                secondary = 0x17101000 + seed * 4
                put(vtt, table + 12, secondary)
                buffer = 0x70002000 + seed * 4 if mode < 2 and seed & 2 else 0
                failure = 1 if is_complete and seed % 13 == 0 else 2 if mode != 2 and seed % 17 == 0 else 0
                events = []
                native_args = (0xdeadbeef, 0x12345678) if mode == 4 else (
                    buffer if is_complete else vtt, 0x12345678 if mode == 3 else buffer
                )
                args = ((UC_ARM_REG_R0, obj), (UC_ARM_REG_R1, native_args[0]), (UC_ARM_REG_R2, native_args[1]),
                        (UC_ARM_REG_SP, stack), (UC_ARM_REG_LR, RETURN))
                for register, value in args:
                    machine.reg_write(register, value)
                machine.emu_start((BASE + entry) | 1, RETURN, count=500)
                assert machine.reg_read(UC_ARM_REG_PC) == RETURN
                expected = before.copy()
                if is_complete:
                    path = ['construct']
                    expected[ios_index] = BASE + ios_table
                    expected[ios_index + 3] = 0
                    if failure != 1:
                        path.append('initialize')
                        expected[output_index] = BASE + complete_table
                        expected[ios_index] = BASE + (ios_table if failure == 2 else complete_table + 20)
                        expected[ios_index + 3] = 0x1002
                        expected[ios_index + 28] = 0
                        expected[ios_index + 29] &= 0 if wide else 0xffff0000
                        if wide:
                            expected[ios_index + 30] &= 0xffffff00
                        expected[ios_index + buffer_index:ios_index + buffer_index + 4] = [0] * 4
                        if failure == 2:
                            path.extend(('destroy', 'unwind'))
                else:
                    path = ['initialize'] if mode != 2 else []
                    expected[output_index], expected[ios_index] = table + 12, secondary
                    if mode != 2:
                        expected[ios_index + 3] = 0x1002
                assert events == path, (abi, hex(entry), seed, events, path)
                assert machine.mem_read(obj_data, len(expected) * 4) == encode(*expected), (abi, hex(entry), seed)
            print(f'{abi} ostream constructor 0x{entry:x}: 1024 cases')
        machine.hook_del(init_hook)


def verify_destruction(abi, entries):
    source = Path(__file__).resolve().parent.parent / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    native = NativeLibrary(source.read_bytes())
    native.bind_dynamic_symbols()
    machine = native.machine
    obj, vtable, stack = (DATA + offset for offset in (0x520, 0x800, 0x1e00))
    release, narrow, wide = DESTRUCTION_ENTRIES[abi]

    def put(address, value):
        machine.mem_write(address, struct.pack('<I', value & 0xffffffff))

    def get(address):
        return int.from_bytes(machine.mem_read(address, 4), 'little')

    def ret():
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def destroy(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == obj + 4
        assert (get(obj), get(obj + 4), get(obj + 16)) == (primary, secondary, seed)
        events.append('destroy')
        put(obj + 16, seed ^ 0x7429)
        if failure:
            machine.reg_write(UC_ARM_REG_PC, RETURN)
        else:
            ret()

    def free(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == obj
        assert events == ['destroy'] and get(obj + 16) == seed ^ 0x7429
        events.append('free')
        ret()

    for address, callback in ((entries[0][1], destroy), (release, free)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + address, BASE + address)
    for width, addresses in enumerate((narrow, wide), start=1):
        primary, secondary = (BASE + address for address in entries[width][-2:])
        for mode, entry in enumerate(addresses):
            for seed in range(1024):
                machine.mem_write(obj - 32, bytes(208))
                virtual_base = obj + (4, -12, 144, 0)[seed & 3]
                if mode & 1:
                    put(virtual_base, vtable + 12)
                    put(vtable, obj - virtual_base)
                put(obj + 16, seed)
                events = []
                failure = seed % 13 == 0
                machine.reg_write(UC_ARM_REG_R0, virtual_base if mode & 1 else obj)
                machine.reg_write(UC_ARM_REG_SP, stack)
                machine.reg_write(UC_ARM_REG_LR, RETURN)
                machine.emu_start((BASE + entry) | 1, RETURN, count=300)
                assert machine.reg_read(UC_ARM_REG_PC) == RETURN
                assert (get(obj), get(obj + 4), get(obj + 16)) == (primary, secondary, seed ^ 0x7429)
                assert events == (['destroy', 'free'] if mode >= 2 and not failure else ['destroy'])
            print(f'{abi} ostream destructor 0x{entry:x}: 1024 cases')


if __name__ == '__main__':
    for original_abi, data in ABI_ENTRIES.items():
        verify(original_abi, data)
        verify_destruction(original_abi, data)

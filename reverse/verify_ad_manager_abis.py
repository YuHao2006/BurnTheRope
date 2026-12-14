"""Verify the original ad manager singleton and its empty lifecycle entries."""

from pathlib import Path
import struct

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_PC
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX, UC_X86_REG_EIP, UC_X86_REG_ESP

from verify_native_abis import BASE, DATA, RETURN, STACK, NativeLibrary
from verify_stringstream_x86_unwind import read_call_sites
from verify_system_exception_arm import OriginalArm


ARM_ENTRIES = {
    'armeabi': (0x15d9f8, 0x16964c, 0x169650, 0x2359b0, 0x2359ac, 0x235000,
        0x1b9544, 0x1b96dc, 0x1bafac),
    'armeabi-v7a': (0x15c0e0, 0x167d44, 0x167d48, 0x22c9b0, 0x22c9ac, 0x22c000,
        0x1b6680, 0x1b675c, 0x1b7fd8),
}


def verify_arm(abi):
    native = OriginalArm(abi)
    entry, construct, destroy, guard, instance, module, acquire, release, register = (
        BASE + value for value in ARM_ENTRIES[abi])
    scratch = DATA + 0x400
    for operation in (construct, destroy):
        for i in range(512):
            data = bytes((i * 31 + j * 59) & 255 for j in range(64))
            native.machine.mem_write(scratch, data)
            native.call(operation, scratch + i % 16)
            assert native.get(UC_ARM_REG_PC) == RETURN
            assert native.machine.mem_read(scratch, len(data)) == data

    def acquire_guard(*_):
        assert native.args()[0] == guard
        events.append('acquire')
        native.write(guard, 1 if mode == 2 else 0x100)
        native.ret(0 if mode == 2 else 1)

    def construct_instance(*_):
        assert native.args()[0] == instance and native.read(guard)[0] == 0x100
        events.append('construct')

    def release_guard(*_):
        assert native.args()[0] == guard and native.read(guard)[0] == 0x100
        events.append('release')
        native.write(guard, 1)
        native.ret()

    def register_destructor(*_):
        assert native.args() == (instance, destroy | 1, module) and native.read(guard)[0] == 1
        events.append('register')
        native.ret(exit_result)

    for address, hook in ((acquire, acquire_guard), (construct, construct_instance),
                          (release, release_guard), (register, register_destructor)):
        native.hook(address, hook)
    native.machine.ctl_flush_tb()

    for i in range(4096):
        mode = i % 3
        exit_result = -1 if i % 2 else 0
        events = []
        native.write(guard, (0, 1, 0x100)[mode])
        assert native.call(entry) == instance and native.get(UC_ARM_REG_PC) == RETURN
        assert native.read(guard)[0] == 1
        assert events == (['acquire', 'construct', 'release', 'register'], [], ['acquire'])[mode], (abi, mode, events)
    print(f'{abi} matched 4096 singleton calls and 512 calls per lifecycle entry.')


def verify_x86_abort():
    root = Path(__file__).resolve().parent.parent
    library = NativeLibrary((root / 'build/libbtr.so').read_bytes())
    library.bind_dynamic_symbols()
    machine = library.machine
    entry = 0x1d78c0
    sites = read_call_sites(library.elf, 0x2d57ac)
    guard, instance, exception = DATA + 0x500, DATA + 0x540, DATA + 0x580

    def read(address):
        return struct.unpack('<I', machine.mem_read(address, 4))[0]

    def write(address, value):
        machine.mem_write(address, struct.pack('<I', value))

    def ret(value=0):
        stack = machine.reg_read(UC_X86_REG_ESP)
        machine.reg_write(UC_X86_REG_EAX, value)
        machine.reg_write(UC_X86_REG_ESP, stack + 4)
        machine.reg_write(UC_X86_REG_EIP, read(stack))

    def argument(index=0):
        return read(machine.reg_read(UC_X86_REG_ESP) + 4 + index * 4)

    def acquire(*_):
        assert argument() == guard and read(guard) == 0
        events.append('acquire')
        write(guard, 0x100)
        ret(1)

    def construct(*_):
        assert argument() == instance and read(guard) == 0x100
        events.append('construct')
        if not failing:
            ret()
            return
        stack = machine.reg_read(UC_X86_REG_ESP)
        call_pc = read(stack) - BASE - entry - 1
        landing, = (target for start, end, target in sites if start <= call_pc < end)
        assert landing
        machine.reg_write(UC_X86_REG_ESP, stack + 4)
        machine.reg_write(UC_X86_REG_EAX, exception)
        machine.reg_write(UC_X86_REG_EDX, 0)
        machine.reg_write(UC_X86_REG_EIP, BASE + entry + landing)

    def abort(*_):
        assert argument() == guard and read(guard) == 0x100
        events.append('abort')
        write(guard, 0)
        ret()

    def release(*_):
        assert argument() == guard and read(guard) == 0x100
        events.append('release')
        write(guard, 1)
        ret()

    def register(*_):
        assert (argument(), argument(1), argument(2)) == (BASE + 0x1e8af0, instance, BASE + 0x334000)
        assert read(guard) == 1
        events.append('register')
        ret()

    def resume(*_):
        assert argument() == exception and read(guard) == 0
        events.append('unwind')
        machine.emu_stop()

    for address, hook in ((0x2563b0, acquire), (0x1e8ae0, construct), (0x256490, abort),
                          (0x2564f0, release), (0x62710, register), (0x2a8ec1, resume)):
        machine.hook_add(UC_HOOK_CODE, hook, None, BASE + address, BASE + address)
    for offset, pointer in ((0x333784, guard), (0x333788, instance), (0x33378c, BASE + 0x1e8af0)):
        write(BASE + offset, pointer)

    write(guard, 0)
    for failing in (True, False):
        events = []
        write(STACK - 4, RETURN)
        machine.reg_write(UC_X86_REG_ESP, STACK - 4)
        machine.emu_start(BASE + entry, RETURN, count=400)
        assert events == ['acquire', 'construct'] + (['abort', 'unwind'] if failing else ['release', 'register'])
    assert machine.reg_read(UC_X86_REG_EIP) == RETURN and machine.reg_read(UC_X86_REG_EAX) == instance
    print('x86 original singleton matched construction abort and retry.')


if __name__ == '__main__':
    for abi in ARM_ENTRIES:
        verify_arm(abi)
    verify_x86_abort()

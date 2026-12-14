"""Run the original future error category and destructor entries on both ARM builds."""

import struct

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, RETURN
from verify_stringbuf_arm import TABLES
from verify_stringstream_arm import load_relocated


CATEGORY = {
    'armeabi': (0x233700, 0x233a30, 0x23ba18, 0x23ba1c, 0x235000, 0x1ddb2c, 0x1e4ca4,
                0x1b9544, 0x1b96dc, 0x1bafac, 0x1de974),
    'armeabi-v7a': (0x22a6f0, 0x22aa28, 0x232a00, 0x232a04, 0x22c000, 0x1daae4, 0x1e1bc4,
                    0x1b6680, 0x1b675c, 0x1b7fd8, 0x1db864),
}
ERROR = {
    'armeabi': (0x2336d8, 0x233888, 0x2321d8, 0x1baaa8, 0x1de4cc, 0x1bab5c),
    'armeabi-v7a': (0x22a6a0, 0x22a880, 0x229150, 0x1b7a0c, 0x1db404, 0x1b7ac0),
}
MESSAGES = (b'Unknown error', b'Future already retrieved', b'Promise already satisfied',
            b'No associated state', b'Broken promise')


def verify(abi):
    derived, base, singleton, guard, module, get, construct, acquire, release, atexit, assign = (
        BASE + address for address in CATEGORY[abi])
    error, logic_error, exception, destroy_exception, release_rep, delete = (
        BASE + address for address in ERROR[abi])
    machine = load_relocated(abi)
    obj, result, rep, stack = (DATA + offset for offset in (0x800, 0x900, 0xa00, 0x1800))
    registers = UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2
    events = []

    def read(address, count=1):
        return struct.unpack(f'<{count}I', machine.mem_read(address, count * 4))

    def write(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *(word & 0xffffffff for word in words)))

    def args():
        return tuple(machine.reg_read(register) for register in registers)

    def ret(value=None):
        if value is not None:
            machine.reg_write(UC_ARM_REG_R0, value)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def call(entry, first=0, second=0, third=0):
        events.clear()
        for register, value in zip(registers, (first, second, third)):
            machine.reg_write(register, value & 0xffffffff)
        machine.reg_write(UC_ARM_REG_SP, stack)
        machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
        machine.emu_start(entry | 1, RETURN, count=300)
        assert machine.reg_read(UC_ARM_REG_PC) == RETURN, (abi, hex(entry - BASE))
        return args()[0]

    _, _, (_, empty_got, _) = TABLES[abi, 'char']
    empty = read(BASE + empty_got)[0] + 12
    category_destroy, category_delete, name, message = read(derived, 4)
    error_destroy, error_delete, error_what = read(error, 3)
    category_stub, category_table, what_message = (DATA + offset for offset in (0xb00, 0xb20, 0xb40))
    write(category_stub, category_table)
    write(category_table, 0, 0, 0, what_message | 1)
    write(what_message, 0xbf004770)
    checking_what = False

    def acquire_guard(*_):
        assert args()[0] == guard and not events
        events.append('acquire')
        state = read(guard)[0]
        assert state in (0, 0x100)
        if state:
            write(singleton, derived)
        write(guard, 1 if state else 0x100)
        ret(int(state == 0))

    def construct_category(*_):
        if args()[0] == singleton:
            assert read(singleton)[0] == 0 and events == ['acquire']
            events.append('construct')

    def release_guard(*_):
        assert args()[0] == guard and read(guard)[0] == 0x100 and read(singleton)[0] == derived
        events.append('publish')
        write(guard, 1)
        ret()

    def register_cleanup(*_):
        assert args() == (singleton, category_destroy, module)
        assert read(guard)[0] == 1 and read(singleton)[0] == derived
        events.append('register')
        ret(0)

    def assign_message(*_):
        destination, source, length = args()
        assert destination == result and read(result)[0] == empty
        assert length == len(expected) and bytes(machine.mem_read(source, length + 1)) == expected + b'\0'
        write(rep, length, length, 0)
        machine.mem_write(rep + 12, expected + b'\0')
        write(destination, rep + 12)
        events.append('assign')
        ret(destination)

    def destroy_base(*_):
        assert args()[0] == obj and read(obj)[0] == logic_error
        write(obj, exception)
        events.append('base')
        ret()

    def release_string(*_):
        assert args()[0] == rep and read(obj)[0] == (error if checking_what else logic_error)
        events.append('release')
        ret()

    def provide_what_message(*_):
        slot, category, code = args()
        assert slot == machine.reg_read(UC_ARM_REG_SP) + 4
        assert category == category_stub and code == trial and not events
        write(slot, diagnostic)
        events.append('message')
        ret(slot)

    def delete_object(*_):
        assert args()[0] == obj and read(obj)[0] == (exception if 'base' in events else base)
        events.append('delete')
        ret()

    for address, callback in ((acquire, acquire_guard), (construct, construct_category), (release, release_guard),
                              (atexit, register_cleanup), (assign, assign_message), (destroy_exception, destroy_base),
                              (release_rep, release_string), (delete, delete_object), (what_message, provide_what_message)):
        machine.hook_add(UC_HOOK_CODE, callback, None, address, address)
    if abi == 'armeabi':
        def compare_exchange(*_):
            before, after, address = args()
            assert address == rep + 8 and read(address)[0] == before
            write(address, after)
            ret(0)

        machine.mem_map(0xffff0000, 0x1000)
        write(0xffff0fc0, 0xe12fff1e)
        machine.hook_add(UC_HOOK_CODE, compare_exchange, None, 0xffff0fc0, 0xffff0fc0)

    for trial in range(4096):
        state = trial % 3
        write(guard, (0, 1, 0x100)[state], trial)
        write(singleton, derived if state == 1 else 0x11111111)
        assert call(get) == singleton and read(singleton)[0] == derived and read(guard, 2) == (1, trial)
        assert events == (['acquire', 'construct', 'publish', 'register'], [], ['acquire'])[state]
        write(obj, 0x22222222, trial)
        call(construct, obj)
        assert read(obj, 2) == (base, trial) and not events
        literal = call(name, obj if trial & 1 else 0)
        assert bytes(machine.mem_read(literal, 7)) == b'future\0' and not events
        code = trial % 11 - 3 if trial & 1 else trial * 0x9e3779b9 & 0xffffffff
        expected = MESSAGES[code if 1 <= code <= 4 else 0]
        write(result, 0x33333333, trial)
        assert call(message, result, obj, code) == result
        assert read(result, 2) == (rep + 12, trial) and events == ['assign']
        assert read(obj, 2) == (base, trial)

    for entry in (category_destroy, category_delete):
        for trial in range(4096):
            write(obj, derived if trial & 1 else 0, trial)
            call(entry, obj)
            assert read(obj, 2) == (base, trial)
            assert events == (['delete'] if entry == category_delete else [])

    for entry in (error_destroy, error_delete):
        for trial in range(4096):
            permanent = trial % 11 == 0
            references = trial % 9 - 3
            diagnostic = empty if permanent else rep + 12
            write(rep, 0, 0, references)
            write(obj, error if trial & 1 else 0, diagnostic, trial, singleton)
            call(entry, obj)
            expected_events = ([] if permanent or references > 0 else ['release']) + ['base']
            if entry == error_delete:
                expected_events.append('delete')
            assert events == expected_events, (abi, hex(entry - BASE), trial, events)
            assert read(obj, 4) == (exception, diagnostic, trial, singleton)
            assert read(rep + 8)[0] == (references - (not permanent)) & 0xffffffff
    checking_what = True
    for sample in range(4096):
        trial = sample * 0x9e3779b9 & 0xffffffff
        permanent = sample % 11 == 0
        references = sample % 13 - 4
        diagnostic = empty if permanent else rep + 12
        write(rep, 1, 1, references)
        write(obj, error, empty, trial, category_stub)
        assert call(error_what, obj) == diagnostic
        assert events == (['message'] if permanent or references > 0 else ['message', 'release'])
        assert read(obj, 4) == (error, empty, trial, category_stub)
        assert read(rep + 8)[0] == (references - (not permanent)) & 0xffffffff
    print(f'{abi}: future category and future_error, 9 entries and 4096 cases per entry matched')


if __name__ == '__main__':
    for architecture in CATEGORY:
        verify(architecture)

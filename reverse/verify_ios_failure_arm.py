"""Verify the original ios_base::failure object entries on the two ARM builds."""

import struct
import sys

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, RETURN
from verify_stringbuf_arm import TABLES
from verify_stringstream_arm import load_relocated


ENTRIES = {
    'armeabi': (0x2339c0, 0x2321d8, 0x1e4a7c, 0x1df088, 0x1e4a90, 0x1baaa8, 0x1de4cc, 0x1bab5c, 0x1ba580),
    'armeabi-v7a': (0x22a9b8, 0x229150, 0x1e1934, 0x1dbff0, 0x1e194a, 0x1b7a0c, 0x1db404, 0x1b7ac0, 0x1b74e8),
}


def verify(abi, symbols):
    derived, base, ctor, copy, landing, base_destroy, release, deallocate, unexpected = symbols
    machine = load_relocated(abi)
    receiver, source, allocation, copied, stack, token = (DATA + x for x in (0x800, 0x900, 0xa00, 0xb00, 0x1800, 0xc00))
    events = []

    def read(address, count=1):
        return struct.unpack(f'<{count}I', machine.mem_read(address, count * 4))

    def write(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *(word & 0xffffffff for word in words)))

    def ret():
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def call(entry, argument=0):
        machine.reg_write(UC_ARM_REG_R0, receiver)
        machine.reg_write(UC_ARM_REG_R1, argument)
        machine.reg_write(UC_ARM_REG_SP, stack)
        machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
        machine.emu_start(entry, RETURN, count=200)

    def copy_diagnostic(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + 4
        assert machine.reg_read(UC_ARM_REG_R1) == source
        assert read(receiver)[0] == BASE + derived
        events.append('copy')
        if fail:
            machine.reg_write(UC_ARM_REG_R0, token)
            machine.reg_write(UC_ARM_REG_R1, 0xffffffff)
            machine.reg_write(UC_ARM_REG_PC, (BASE + landing) | 1)
            return
        selected = empty if permanent else copied + 12 if refs < 0 else allocation + 12
        if not permanent and refs >= 0:
            write(allocation + 8, refs + 1)
        if not permanent and refs < 0:
            write(copied, length, length, 0)
            machine.mem_write(copied + 12, bytes(machine.mem_read(allocation + 12, length + 1)))
        write(receiver + 4, selected)
        ret()

    def destroy_base(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver and read(receiver)[0] == BASE + derived
        write(receiver, BASE + base)
        events.append('base')
        ret()

    def release_diagnostic(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == allocation and read(receiver)[0] == BASE + derived
        events.append('release')
        ret()

    def free_object(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver and read(receiver)[0] == BASE + base
        events.append('free')
        ret()

    def call_unexpected(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == token and read(receiver)[0] == BASE + base
        events.append('unexpected')
        machine.emu_stop()

    for address, callback in ((copy, copy_diagnostic), (base_destroy, destroy_base), (release, release_diagnostic),
                              (deallocate, free_object), (unexpected, call_unexpected)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + address, BASE + address)
    if abi == 'armeabi':
        def compare_exchange(*_):
            before, after, address = (machine.reg_read(r) for r in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
            assert address == allocation + 8 and read(address)[0] == before
            write(address, after)
            machine.reg_write(UC_ARM_REG_R0, 0)
            ret()

        machine.mem_map(0xffff0000, 0x1000)
        write(0xffff0fc0, 0xe12fff1e)
        machine.hook_add(UC_HOOK_CODE, compare_exchange, None, 0xffff0fc0, 0xffff0fc0)

    _, _, (_, empty_got, _) = TABLES[abi, 'char']
    empty = read(BASE + empty_got)[0] + 12
    destructor, deleting, what = read(BASE + derived, 3)
    for fail in (False, True):
        for trial in range(512 if fail else 4096):
            permanent = trial % 11 == 0
            refs = trial % 9 - 3
            length = trial % 127
            data = bytes((trial + i * 13) & 255 for i in range(length)) + b'\0'
            write(allocation, length, length, refs)
            machine.mem_write(allocation + 12, data)
            diagnostic = empty if permanent else allocation + 12
            write(source, diagnostic)
            write(receiver, 0x11111111, 0x22222222)
            events.clear()
            call((BASE + ctor) | 1, source)
            if fail:
                assert events == ['copy', 'base', 'unexpected'] and read(receiver, 2) == (BASE + base, 0x22222222)
                continue
            selected = empty if permanent else copied + 12 if refs < 0 else diagnostic
            assert read(receiver, 2) == (BASE + derived, selected) and events == ['copy']
            if not permanent:
                assert machine.mem_read(selected, len(data)) == data
                assert read(selected - 4)[0] == (0 if refs < 0 else refs + 1)
            assert machine.reg_read(UC_ARM_REG_R0) == receiver
    print(f'{abi} ios_base::failure constructor: 4096 cases and 512 exceptional cleanups matched')

    for entry in (what, destructor, deleting):
        for trial in range(4096):
            permanent = trial % 11 == 0
            refs = trial % 9 - 3
            write(allocation, 0, 0, refs)
            diagnostic = empty if permanent else allocation + 12
            write(receiver, BASE + derived, diagnostic)
            events.clear()
            call(entry)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN
            if entry == what:
                assert machine.reg_read(UC_ARM_REG_R0) == diagnostic and not events
                assert read(receiver, 2) == (BASE + derived, diagnostic)
            else:
                expected = ([] if permanent or refs > 0 else ['release']) + ['base'] + (['free'] if entry == deleting else [])
                assert events == expected, (abi, hex(entry), trial, events, expected)
                assert read(receiver, 2) == (BASE + base, diagnostic)
                assert read(allocation + 8)[0] == (refs - (not permanent)) & 0xffffffff
        print(f'{abi} ios_base::failure {entry - BASE:#x}: 4096 cases matched')


def verify_throw_and_regex(abi, symbols):
    derived, base, ctor, copy, _, base_destroy, release, deallocate, _ = symbols
    old = abi == 'armeabi'
    throw, alloc_exception, free_exception, raise_exception, cstring, dispose, unwind, throw_landing = (
        (0x1dd7ec, 0x1bad98, 0x1bae34, 0x1ba9b4, 0x1df628, 0x1de4d4, 0x1bab68, 0x1dd82a) if old else
        (0x1da718, 0x1b7dcc, 0x1b7e64, 0x1b7908, 0x1dc568, 0x1db408, 0x1b7ac8, 0x1da756))
    regex, runtime, regex_ctor, runtime_ctor, regex_landing = (
        (0x2339f0, 0x2337b8, 0x1e4ae4, 0x1dfe30, 0x1e4b3a) if old else
        (0x22a9e8, 0x22a7b0, 0x1e19f8, 0x1dcfe4, 0x1e1a5a))
    machine = load_relocated(abi)
    receiver, rep, text, stack = (DATA + n for n in (0x800, 0xa00, 0xc00, 0x1800))
    chars = rep + 12
    events = []
    def read(address, count=1):
        return struct.unpack(f'<{count}I', machine.mem_read(address, count * 4))

    def write(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *(word & 0xffffffff for word in words)))

    def ret():
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def call(entry, value, other=0):
        events.clear()
        write(receiver, 0x4a4a4a4a, 0x5a5a5a5a, 0x6a6a6a6a)
        machine.reg_write(UC_ARM_REG_R0, value)
        machine.reg_write(UC_ARM_REG_R1, other)
        machine.reg_write(UC_ARM_REG_SP, stack)
        machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
        machine.emu_start(entry, RETURN, count=300)

    _, _, (_, empty_got, _) = TABLES[abi, 'char']
    empty = read(BASE + empty_got)[0] + 12

    def allocate(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == 8 and not events
        events.append('allocate')
        machine.reg_write(UC_ARM_REG_R0, receiver)
        ret()

    def make_string(*_):
        target = machine.reg_read(UC_ARM_REG_R0)
        src = machine.reg_read(UC_ARM_REG_R1)
        assert bytes(machine.mem_read(src, len(message))) == message
        events.append('string')
        if mode == 'throw-fail':
            machine.reg_write(UC_ARM_REG_PC, (BASE + throw_landing) | 1)
            return
        length = message.index(b'\0')
        if length:
            write(rep, length, length, 0)
            machine.mem_write(chars, message[:length + 1])
        write(target, chars if length else empty)
        ret()

    def copy_string(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + 4
        assert read(receiver)[0] == BASE + (runtime if mode == 'regex' else derived)
        selected = read(machine.reg_read(UC_ARM_REG_R1))[0]
        if selected != empty:
            assert selected == chars and read(rep + 8)[0] == 0
            write(rep + 8, 1)
        write(receiver + 4, selected)
        events.append('copy')
        ret()

    def runtime_failure(*_):
        if mode == 'regex-fail':
            assert machine.reg_read(UC_ARM_REG_R0) == receiver
            events.append('copy-fail')
            machine.reg_write(UC_ARM_REG_PC, (BASE + regex_landing) | 1)

    def dispose_temporary(*_):
        header = machine.reg_read(UC_ARM_REG_R0)
        assert header in (empty - 12, rep)
        if header == rep:
            assert read(rep + 8)[0] == (0 if mode == 'regex-fail' else 1)
            write(rep + 8, 0xffffffff if mode == 'regex-fail' else 0)
        events.append('dispose')
        ret()

    def free(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver
        events.append('free')
        ret()

    def raise_(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver
        assert machine.reg_read(UC_ARM_REG_R1) == read(BASE + derived - 4)[0]
        assert machine.reg_read(UC_ARM_REG_R2) == read(BASE + derived)[0]
        events.append('raise')
        machine.emu_stop()

    def resume(*_):
        events.append('resume')
        machine.emu_stop()

    def release_text(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == rep and read(receiver)[0] == BASE + runtime
        events.append('release')
        ret()

    def destroy_base(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver and read(receiver)[0] == BASE + runtime
        write(receiver, BASE + base)
        events.append('base')
        ret()

    for address, callback in ((alloc_exception, allocate), (free_exception, free), (raise_exception, raise_),
                              (cstring, make_string), (dispose, dispose_temporary), (unwind, resume), (copy, copy_string),
                              (runtime_ctor, runtime_failure), (release, release_text), (base_destroy, destroy_base),
                              (deallocate, free)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + address, BASE + address)
    if old:
        def compare_exchange(*_):
            before, after, address = (machine.reg_read(r) for r in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
            assert address == rep + 8 and read(address)[0] == before
            write(address, after)
            machine.reg_write(UC_ARM_REG_R0, 0)
            ret()

        machine.mem_map(0xffff0000, 0x1000)
        write(0xffff0fc0, 0xe12fff1e)
        machine.hook_add(UC_HOOK_CODE, compare_exchange, None, 0xffff0fc0, 0xffff0fc0)

    for mode in ('throw', 'throw-fail'):
        for trial in range(4096 if mode == 'throw' else 512):
            message = bytes((i * 13 + trial) & 255 for i in range(trial % 127)) + b'\0'
            machine.mem_write(text, message)
            call((BASE + throw) | 1, text)
            if mode == 'throw-fail':
                assert events == ['allocate', 'string', 'free', 'resume']
            else:
                assert events == ['allocate', 'string', 'copy', 'dispose', 'raise']
                length = message.index(b'\0')
                assert read(receiver, 2) == (BASE + derived, chars if length else empty)
                if length:
                    assert read(rep + 8)[0] == 0 and machine.mem_read(chars, length + 1) == message[:length + 1]
    print(f'{abi} ios_base::failure throw: 4096 cases and 512 cleanups matched')

    message = b'regex_error\0'
    for mode in ('regex', 'regex-fail'):
        for trial in range(4096 if mode == 'regex' else 512):
            code = trial * 0x9e3779b9 & 0xffffffff
            call((BASE + regex_ctor) | 1, receiver, code)
            if mode == 'regex-fail':
                assert events == ['string', 'copy-fail', 'dispose', 'resume'] and read(rep + 8)[0] == 0xffffffff
            else:
                assert events == ['string', 'copy'] and read(receiver, 3) == (BASE + regex, chars, code)
                assert read(rep, 3) == (11, 11, 0) and machine.mem_read(chars, 12) == message
    print(f'{abi} regex_error constructor: 4096 cases and 512 cleanups matched')

    for deleting, entry in enumerate(read(BASE + regex, 2)):
        for trial in range(4096):
            permanent = trial % 11 == 0
            refs = trial % 9 - 3
            write(rep, 0, 0, refs)
            diagnostic = empty if permanent else chars
            write(receiver, BASE + regex, diagnostic, trial)
            events.clear()
            machine.reg_write(UC_ARM_REG_R0, receiver)
            machine.reg_write(UC_ARM_REG_SP, stack)
            machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
            machine.emu_start(entry, RETURN, count=300)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN
            assert events == ([] if permanent or refs > 0 else ['release']) + ['base'] + (['free'] if deleting else [])
            assert read(receiver, 3) == (BASE + base, diagnostic, trial)
            assert read(rep + 8)[0] == (refs - (not permanent)) & 0xffffffff
        print(f'{abi} regex_error destructor {entry - BASE:#x}: 4096 cases matched')


if __name__ == '__main__':
    for abi, entries in ENTRIES.items():
        if '--throw-regex' in sys.argv:
            verify_throw_and_regex(abi, entries)
        else:
            verify(abi, entries)

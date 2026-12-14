"""Verify original ARM system errors, concurrency exceptions and condition variables."""

import struct

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, RETURN
from verify_stringbuf_arm import TABLES
from verify_stringstream_arm import load_relocated


SYSTEM = {
    'armeabi': (0x1dd83c, 0x1dd890, 0x1dd89a, 0x1e4cc0, 0x1dfe30, 0x1de4d4, 0x1bab68,
                0x233a18, 0x233a50, 0x2337b8, 0x2321d8),
    'armeabi-v7a': (0x1da768, 0x1da7bc, 0x1da7c6, 0x1e1be0, 0x1dcfe4, 0x1db408, 0x1b7ac8,
                    0x22aa10, 0x22aa48, 0x22a7b0, 0x229150),
}
ABI_OPERATIONS = {
    'armeabi': (0x1bad98, 0x1ba9b4, 0x1bae34, 0x1de4cc, 0x1bab5c),
    'armeabi-v7a': (0x1b7dcc, 0x1b7908, 0x1b7e64, 0x1db404, 0x1b7ac0),
}
CONCURRENCE = {
    'armeabi': ((0x1b94bc, 0x232048, 0x232010), (0x1b94e4, 0x232060, 0x23201c)),
    'armeabi-v7a': ((0x1b7d7c, 0x229180, 0x229160), (0x1b7da4, 0x229198, 0x22916c)),
}


class OriginalArm:
    def __init__(self, abi):
        self.machine = load_relocated(abi)

    def read(self, address, count=1):
        return struct.unpack(f'<{count}I', self.machine.mem_read(address, count * 4))

    def write(self, address, *words):
        self.machine.mem_write(address, struct.pack(f'<{len(words)}I', *(word & 0xffffffff for word in words)))

    def set(self, register, value):
        self.machine.reg_write(register, value & 0xffffffff)

    def get(self, register):
        return self.machine.reg_read(register)

    def args(self):
        return tuple(self.get(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))

    def ret(self, value=None):
        if value is not None:
            self.set(UC_ARM_REG_R0, value)
        self.set(UC_ARM_REG_PC, self.get(UC_ARM_REG_LR))

    def call(self, entry, first=0, second=0, third=0, *, instruction_limit=350):
        for register, value in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2), (first, second, third)):
            self.set(register, value)
        self.set(UC_ARM_REG_SP, DATA + 0x1800)
        self.set(UC_ARM_REG_LR, RETURN | 1)
        self.machine.emu_start(entry | 1, RETURN, count=instruction_limit)
        return self.args()[0]

    def hook(self, address, callback):
        self.machine.hook_add(UC_HOOK_CODE, callback, None, address, address)

    def stop(self):
        self.machine.emu_stop()


def verify_errors(abi):
    native = OriginalArm(abi)
    (throw_system, message_landing, copy_landing, generic_entry, runtime_ctor, dispose, resume,
     system, system_type, runtime, exception) = (BASE + item for item in SYSTEM[abi])
    allocate, raise_, free_exception, free_rep, delete = (BASE + item for item in ABI_OPERATIONS[abi])
    receiver, representation, clone, synthetic_dispatch, message_hook = (
        DATA + item for item in (0x400, 0x500, 0x600, 0x700, 0x800))
    generic = native.call(generic_entry)
    native.write(generic, synthetic_dispatch)
    native.write(synthetic_dispatch + 12, message_hook | 1)
    native.machine.mem_write(message_hook, b'\x70\x47')
    _, _, (_, empty_got, _) = TABLES[abi, 'char']
    empty = native.read(BASE + empty_got)[0] + 12
    events = []

    def allocate_object(*_):
        assert native.args()[0] == (16 if mode == 'system' else 4) and not events
        events.append('allocate')
        native.ret(receiver)

    def raise_object(*_):
        assert native.args() == (receiver, type_info, destructor)
        assert native.read(receiver)[0] == dispatch
        if mode == 'system':
            diagnostic = empty if use_empty else clone + 12 if refs < 0 else representation + 12
            assert native.read(receiver, 4) == (system, diagnostic, code, generic)
            if not use_empty:
                assert native.machine.mem_read(diagnostic, len(text)) == text
                assert native.read(diagnostic - 4)[0] == (0 if refs < 0 else refs)
        events.append('raise')
        native.stop()

    def get_message(*_):
        result, category, value = native.args()
        assert category == generic and value == code and events == ['allocate']
        events.append('message')
        if failure == 'message':
            native.set(UC_ARM_REG_PC, message_landing | 1)
            return
        if not use_empty:
            native.write(representation, len(text) - 1, len(text) - 1, refs)
            native.machine.mem_write(representation + 12, text)
        native.write(result, empty if use_empty else representation + 12)
        native.ret(result)

    def construct_runtime(*_):
        target, source, _ = native.args()
        assert target == receiver and native.read(source)[0] == (empty if use_empty else representation + 12)
        events.append('construct')
        if failure == 'copy':
            native.set(UC_ARM_REG_PC, copy_landing | 1)
            return
        if not use_empty and refs < 0:
            native.write(clone, len(text) - 1, len(text) - 1, 0)
            native.machine.mem_write(clone + 12, text)
        elif not use_empty:
            native.write(representation + 8, refs + 1)
        native.write(receiver, runtime, empty if use_empty else clone + 12 if refs < 0 else representation + 12)
        native.ret(receiver)

    def end_temporary(*_):
        assert native.args()[0] == (empty - 12 if use_empty else representation)
        if not use_empty:
            native.write(representation + 8, refs - 1 if failure == 'copy' or refs < 0 else refs)
        events.append('temporary')
        native.ret()

    def free_object(*_):
        assert native.args()[0] == receiver
        events.append('free')
        native.ret()

    def resume_exception(*_):
        assert events[-1] == 'free'
        events.append('resume')
        native.stop()

    def release_rep(*_):
        assert native.args()[0] == representation and native.read(receiver)[0] == runtime
        events.append('release')
        native.ret()

    def delete_object(*_):
        assert native.args()[0] == receiver and native.read(receiver)[0] == exception
        events.append('delete')
        native.ret()

    for address, callback in ((allocate, allocate_object), (raise_, raise_object), (message_hook, get_message),
                              (runtime_ctor, construct_runtime), (dispose, end_temporary), (free_exception, free_object),
                              (resume, resume_exception), (free_rep, release_rep), (delete, delete_object)):
        native.hook(address, callback)

    if abi == 'armeabi':
        def compare_exchange(*_):
            before, after, address = native.args()
            assert address == representation + 8 and native.read(address)[0] == before
            native.write(address, after)
            native.ret(0)

        native.machine.mem_map(0xffff0000, 0x1000)
        native.write(0xffff0fc0, 0xe12fff1e)
        native.hook(0xffff0fc0, compare_exchange)

    mode = 'system'
    dispatch, type_info = system, system_type
    destructor, deleting = native.read(system, 2)
    for failure in (None, 'message', 'copy'):
        for sample in range(512 if failure else 4096):
            code = sample * 0x9e3779b9 & 0xffffffff
            text = bytes((sample + i * 7) & 255 for i in range(1 + sample % 79)) + b'\0'
            refs = -1 if failure else sample % 9 - 2
            use_empty = not failure and sample % 11 == 0
            native.write(receiver, 0x41414141, 0x51515151, 0x61616161, 0x71717171)
            events.clear()
            native.call(throw_system, code)
            expected = ['allocate', 'message']
            if failure != 'message':
                expected.extend(('construct', 'temporary'))
            expected.extend(('free', 'resume') if failure else ('raise',))
            assert events == expected, (abi, failure, sample, events)
    print(f'{abi}: system_error throw 4096 cases and 1024 cleanup paths matched')

    for entry in (destructor, deleting):
        for sample in range(4096):
            refs = sample % 9 - 3
            use_empty = sample % 11 == 0
            diagnostic = empty if use_empty else representation + 12
            native.write(representation, 0, 0, refs)
            native.write(receiver, system if sample & 1 else 0, diagnostic, sample, generic)
            events.clear()
            native.call(entry, receiver)
            expected = ([] if use_empty or refs > 0 else ['release']) + (['delete'] if entry == deleting else [])
            assert events == expected and native.get(UC_ARM_REG_PC) == RETURN, (abi, sample, events)
            assert native.read(receiver, 4) == (exception, diagnostic, sample, generic)
            assert native.read(representation + 8)[0] == (refs - (not use_empty)) & 0xffffffff
    print(f'{abi}: both system_error destructors matched 4096 cases each')

    mode = 'concurrence'
    for (entry, table, type_address), label in zip(CONCURRENCE[abi], (b'lock', b'unlock')):
        dispatch, type_info = BASE + table, BASE + type_address
        destructor, deleting, what = native.read(dispatch, 3)
        literal = b'__gnu_cxx::__concurrence_' + label + b'_error\0'
        for sample in range(4096):
            native.write(receiver, sample, 0x41414141)
            events.clear()
            native.call(BASE + entry)
            assert events == ['allocate', 'raise'] and native.read(receiver + 4)[0] == 0x41414141
            events.clear()
            chars = native.call(what, receiver if sample & 1 else 0)
            assert bytes(native.machine.mem_read(chars, len(literal))) == literal and not events
            for destroy in (destructor, deleting):
                native.write(receiver, dispatch if sample & 1 else sample, 0x41414141)
                events.clear()
                native.call(destroy, receiver)
                assert native.read(receiver, 2) == (exception, 0x41414141)
                assert events == (['delete'] if destroy == deleting else [])
        print(f'{abi}: concurrence_{label.decode()} throw, what and two destructors matched 4096 cases each')


def verify_condition_v7():
    native = OriginalArm('armeabi-v7a')
    condition, mutex, lock, receiver, result, replacement, result_dispatch, destroy_result = (
        DATA + offset for offset in (0x400, 0x500, 0x600, 0x700, 0x800, 0x900, 0xa00, 0xb00))
    state_table = BASE + 0x22a6d8
    destructor, deleting = native.read(state_table, 2)
    native.write(result, result_dispatch)
    native.write(replacement, result_dispatch)
    native.write(result_dispatch, destroy_result | 1)
    native.machine.mem_write(destroy_result, b'\x70\x47')
    events = []

    def operate(*_):
        assert native.args()[0] == (receiver + 12 if state_test else condition)
        if state_test:
            assert native.read(receiver, 2) == (state_table, first_result)
            native.write(receiver + 4, final_result)
        if wait:
            assert native.args()[1] == mutex_value
        events.append('condition')
        native.ret(status)

    def propagate(*_):
        assert status and native.args()[0] == status and events == ['condition']
        events.append('error')
        native.stop()

    def result_destroy(*_):
        assert native.args()[0] == final_result and native.read(receiver + 4)[0] == final_result
        events.append('result')
        native.ret()

    def delete_state(*_):
        assert native.args()[0] == receiver and native.read(receiver, 2) == (state_table, 0)
        events.append('delete')
        native.ret()

    for address in (0x64990, 0x6499c, 0x649a8, 0x649b4):
        native.hook(BASE + address, operate)
    native.hook(BASE + 0x1da768, propagate)
    native.hook(BASE + 0x1b7ac0, delete_state)
    native.hook(destroy_result, result_destroy)
    for entry in (BASE + 0x1e1970, BASE + 0x1e197c, BASE + 0x1e198c, BASE + 0x1e199c, destructor, deleting):
        state_test = entry in (destructor, deleting)
        wait = entry == BASE + 0x1e197c
        for sample in range(4096):
            status = sample * 0x9e3779b9 & 0xffffffff if sample % 3 else 0
            first_result = result if sample & 1 else 0
            final_result = first_result if not sample & 2 else replacement if sample & 4 else 0
            mutex_value = mutex if sample & 1 else 0
            native.write(receiver, 0x41414141, first_result, sample * 13, sample * 43)
            native.write(condition, sample, sample * 17)
            native.write(lock, mutex_value, sample)
            events.clear()
            native.call(entry, receiver if state_test else condition, lock)
            expected = ['condition']
            if state_test:
                if final_result:
                    expected.append('result')
                if entry == deleting:
                    expected.append('delete')
                assert native.read(receiver, 4) == (state_table, 0, sample * 13, sample * 43)
            elif status and entry != BASE + 0x1e1970:
                expected.append('error')
            assert events == expected, (hex(entry - BASE), sample, events)
            assert native.read(condition, 2) == (sample, sample * 17) and native.read(lock, 2) == (mutex_value, sample)
        print(f'armeabi-v7a: condition entry {entry - BASE:#x} matched 4096 cases')


def verify_condition_lifetime_v7():
    native = OriginalArm('armeabi-v7a')
    receiver = DATA + 0x600
    calls = []

    def destroy(*_):
        assert native.args()[0] == receiver and not calls
        calls.append(receiver)
        native.ret(status)

    native.hook(BASE + 0x64990, destroy)
    for entry, words_cleared, calls_destroy in ((0x1e1968, 1, False), (0x1e19ac, 2, False), (0x1e19b4, 0, True)):
        for sample in range(4096):
            calls.clear()
            status = sample * 0xe10f9d75 & 0xffffffff
            first = sample * 0xf53b20bd & 0xffffffff
            second = ~sample & 0xffffffff
            guard = sample ^ 0xddbc8564
            native.write(receiver - 4, sample, first, second, guard)
            native.call(BASE + entry, receiver)
            assert native.get(UC_ARM_REG_PC) == RETURN
            assert native.read(receiver - 4, 4) == (
                sample, 0 if words_cleared else first, 0 if words_cleared == 2 else second, guard)
            assert calls == ([receiver] if calls_destroy else [])
        print(f'armeabi-v7a: condition lifetime entry {entry:#x} matched 4096 cases')


def verify_result_v7():
    native = OriginalArm('armeabi-v7a')
    receiver, exception = DATA + 0x400, DATA + 0x500
    result_table = BASE + 0x22a6b8
    destructor, deleting = native.read(result_table + 4, 2)
    events = []

    def release_pointer(*_):
        assert native.args()[0] == receiver + 4
        assert native.read(receiver, 2) == (result_table, value)
        if last:
            native.write(receiver + 4, 0)
        events.append('release')
        native.ret()

    def free_result(*_):
        assert native.args()[0] == receiver and native.read(receiver, 2) == (result_table, 0 if last else value)
        events.append('free')
        native.ret()

    native.hook(BASE + 0x1dcb34, release_pointer)
    native.hook(BASE + 0x1b7ac0, free_result)
    for entry in (destructor, deleting):
        for sample in range(4096):
            value = exception if sample % 7 else 0
            last = value and sample & 1
            native.write(receiver, 0x41414141, value, sample)
            events.clear()
            native.call(entry, receiver)
            assert native.read(receiver, 3) == (result_table, 0 if last else value, sample)
            assert events == (['release', 'free'] if entry == deleting else ['release'])
        print(f'armeabi-v7a: future result entry {(entry - BASE) & ~1:#x} matched 4096 cases')

    hook, = native.read(BASE + 0x22a6e0)
    for sample in range(4096):
        data = (0x41414141, exception, sample, ~sample & 0xffffffff)
        native.write(receiver, *data)
        events.clear()
        native.call(hook, receiver if sample & 1 else 0)
        assert native.read(receiver, 4) == data and not events
    print('armeabi-v7a: future state base hook matched 4096 cases')


if __name__ == '__main__':
    for architecture in SYSTEM:
        verify_errors(architecture)
    verify_condition_v7()
    verify_condition_lifetime_v7()
    verify_result_v7()

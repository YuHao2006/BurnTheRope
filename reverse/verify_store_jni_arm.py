"""Verify the original ARM activity forwards and HydraStore reference lifecycle."""

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R3

from verify_native_abis import BASE, DATA, RETURN
from verify_system_exception_arm import OriginalArm


ACTIVITY = {
    'armeabi': ((0x168f18, 0x1692dc, 0x169364), 0x235b1c, (0x1df628, 0x166c30, 0x1de4d4, 0x166ba8, 0xaa6bc)),
    'armeabi-v7a': ((0x1675d0, 0x1679d0, 0x167a60), 0x22cb1c, (0x1dc568, 0x1652f4, 0x1db408, 0x165270, 0xad8a8)),
}
HYDRA = {
    'armeabi': ((0xaa6dc, 0xaa704), 0x235384, 0x166ba8),
    'armeabi-v7a': ((0xad8cc, 0xad8f4), 0x22c384, 0x165270),
}
CURRENCY = {
    'armeabi': ((0x1693ec, 0x235b20, 0x23536c, 0x2352e4), (0x22e4b8, 0x9871d, 0x235000),
                (0x1b9544, 0xa8fa0, 0x1b96dc, 0x1bafac, 0x1df628, 0x99cd8, 0x1de4d4)),
    'armeabi-v7a': ((0x167af0, 0x22cb20, 0x22c36c, 0x22c2e4), (0x2254c0, 0x9b539, 0x22c000),
                    (0x1b6680, 0xac1f0, 0x1b675c, 0x1b7fd8, 0x1dc568, 0x9cd54, 0x1db408)),
}
CURRENCY_UNWIND = {
    'armeabi': (0x1694a8, 0x1694b2, 0x1b9644, 0x1bab68),
    'armeabi-v7a': (0x167b9a, 0x167ba4, 0x1b671c, 0x1b7ac8),
}

WRAPPER_CONSTRUCTOR = {'armeabi': 0xa901c, 'armeabi-v7a': 0xac260}


def verify_wrapper_constructor(abi):
    native = OriginalArm(abi)
    entry = BASE + WRAPPER_CONSTRUCTOR[abi]
    assert bytes(native.machine.mem_read(entry, 2)) == b'\x70\x47'
    storage = DATA + 0x400
    for seed in range(256):
        before = bytes((seed + i * 17) & 255 for i in range(64))
        native.machine.mem_write(storage, before)
        native.call(entry, storage + seed % 16)
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert bytes(native.machine.mem_read(storage, len(before))) == before
    print(f'{abi} StoreWrapper constructor matched 256 direct calls.')


def verify_activity(abi):
    native = OriginalArm(abi)
    entries, slot, targets = ACTIVITY[abi]
    activity = BASE + slot
    env = DATA + 0x400

    def text(pointer):
        return bytes(native.machine.mem_read(pointer, 24)).split(b'\0', 1)[0]

    def construct(*_):
        destination, value, _ = native.args()
        native.write(destination, value)
        events.append(('string', text(value)))
        native.ret(destination)

    def lookup(*_):
        receiver, name, signature = native.args()
        assert receiver == first
        assert text(native.read(name)[0]) == method_name and text(native.read(signature)[0]) == signature_bytes
        native.write(activity, after_lookup)
        events.append('lookup')
        native.ret(method)

    def dispose(*_):
        pointer = native.args()[0]
        events.append(('dispose', text(pointer + 12)))
        native.ret()

    def environment(*_):
        assert native.read(activity)[0] == after_lookup
        native.write(activity, after_environment)
        events.append('environment')
        native.ret(env)

    def invoke(*_):
        assert native.args() == (env, after_environment, method)
        if signature_bytes == b'(Z)V':
            assert native.get(UC_ARM_REG_R3) == unlocked
        events.append('call')
        native.ret()

    for offset, callback in zip(targets, (construct, lookup, dispose, environment, invoke)):
        native.hook(BASE + offset, callback)

    methods = ((b'setUnlocked', b'(Z)V'), (b'buyTheDamnGame', b'()V'), (b'showBuyFlames', b'()V'))
    for entry, (method_name, signature_bytes) in zip(entries, methods):
        for sample in range(4096):
            unlocked = sample & 1
            first = DATA + 0x600 + sample % 247 if sample & 2 else 0
            after_lookup = DATA + 0x800 + sample % 127 if sample & 4 else 0
            after_environment = DATA + 0x900 + sample % 127 if sample & 8 else 0
            method = DATA + 0xa00 + sample % 247 if sample & 16 else 0
            events = []
            native.write(activity, first)
            native.call(BASE + entry, unlocked)
            assert native.get(UC_ARM_REG_PC) == RETURN
            assert events == [('string', method_name), ('string', signature_bytes), 'lookup',
                              ('dispose', signature_bytes), ('dispose', method_name), 'environment', 'call']
        print(f'{abi} {method_name.decode()} matched 4096 original ARM calls.')


def verify_hydra(abi):
    native = OriginalArm(abi)
    entries, slot, get_env = HYDRA[abi]
    global_ref = BASE + slot
    active, incoming, active_table, incoming_table = (DATA + i for i in (0x400, 0x404, 0x500, 0x580))
    same_active, same_incoming, make_ref, delete_ref = (DATA + i for i in (0x640, 0x644, 0x648, 0x64c))
    native.write(active, active_table)
    native.write(incoming, incoming_table)
    native.write(active_table + 24 * 4, same_active | 1)
    native.write(incoming_table + 21 * 4, make_ref | 1, delete_ref | 1, 0, same_incoming | 1)

    def get_environment(*_):
        native.ret(active)

    def compare_active(*_):
        assert native.args() == (active, initial, 0)
        events.append(('active', initial))
        native.ret(first_same)

    def compare_incoming(*_):
        assert native.args() == (incoming, initial, 0)
        events.append(('incoming', initial))
        native.write(global_ref, rewritten)
        native.ret(second_same)

    def create(*_):
        assert native.args()[:2] == (incoming, receiver)
        events.append(('new', receiver))
        native.ret(created)

    def delete(*_):
        assert native.args()[:2] == (incoming, rewritten)
        events.append(('delete', rewritten))
        native.ret()

    native.hook(BASE + get_env, get_environment)
    for address, callback in ((same_active, compare_active), (same_incoming, compare_incoming),
                              (make_ref, create), (delete_ref, delete)):
        native.machine.mem_write(address, b'\x70\x47')
        native.hook(address, callback)

    for initialize, entry in zip((True, False), entries):
        for sample in range(4096):
            initial = DATA + 0x700 if sample & 1 else 0
            receiver = DATA + 0x704 if sample & 2 else 0
            created = DATA + 0x708 if sample & 4 else 0
            rewritten = DATA + 0x70c if sample & 8 else 0
            first_same = (0, 1, 2, 255)[(sample >> 4) & 3]
            second_same = (0, 1, 2, 255)[(sample >> 7) & 3]
            native.write(global_ref, initial)
            events = []
            native.call(BASE + entry, incoming, receiver)
            assert native.get(UC_ARM_REG_PC) == RETURN
            expected, value = [('active', initial)], initial
            if initialize and first_same == 1:
                expected.append(('new', receiver))
                value = created
            if not initialize and first_same != 1:
                expected.append(('incoming', initial))
                value = rewritten
                if second_same == 0:
                    expected.append(('delete', rewritten))
                    value = 0
            assert events == expected and native.read(global_ref)[0] == value
        operation = 'init' if initialize else 'kill'
        print(f'{abi} HydraStore_{operation} matched 4096 original ARM calls.')


def verify_currency(abi):
    native = OriginalArm(abi)
    state, metadata, targets = CURRENCY[abi]
    entry, active, guard, store = (BASE + offset for offset in state)
    dispatch, destructor, module = (BASE + offset for offset in metadata)
    constructor_landing, purchase_landing, abort, resume = (BASE + offset for offset in CURRENCY_UNWIND[abi])
    incoming, table, acquire, release, utf, copy = (DATA + offset for offset in (0x400, 0x500, 0x800, 0x804, 0x900, 0xa00))
    native.write(incoming, table)
    native.write(table + 169 * 4, acquire | 1, release | 1)

    def acquire_chars(*_):
        assert native.args() == (incoming, group, 0)
        events.append('acquire')
        native.write(active, enabled)
        native.ret(utf if byte_array else 0)

    def release_chars(*_):
        assert native.args() == (incoming, group, utf)
        events.append('release')
        native.ret()

    def acquire_guard(*_):
        assert native.args()[0] == guard and native.read(guard)[0] == 0
        events.append('guard')
        native.ret(should_construct)

    def construct_store(*_):
        assert native.args()[0] == store
        events.append('store')
        if failed == 'store':
            native.set(UC_ARM_REG_PC, constructor_landing | 1)
        else:
            native.ret()

    def release_guard(*_):
        assert native.args()[0] == guard and native.read(store)[0] == dispatch
        events.append('publish')
        native.write(guard, 1)
        native.ret()

    def register_exit(*_):
        assert native.args() == (store, destructor, module)
        events.append('exit')
        native.ret(0)

    def construct_group(*_):
        result, source, _ = native.args()
        assert source == utf
        native.machine.mem_write(copy, bytes(native.machine.mem_read(utf, len(byte_array))))
        native.write(result, copy)
        events.append('construct group')
        native.ret(result)

    def buy_item(*_):
        receiver, name, index = native.args()
        assert receiver == store and index == item and native.read(name)[0] == copy
        assert native.machine.mem_read(copy, len(byte_array)) == byte_array
        events.append('buy')
        if failed == 'buy':
            native.set(UC_ARM_REG_PC, purchase_landing | 1)
        else:
            native.ret(0xffffffff)

    def destroy_group(*_):
        assert native.args()[0] == copy - 12
        events.append('destroy group')
        native.ret()

    def abort_guard(*_):
        assert native.args()[0] == guard and native.read(guard)[0] == 0
        events.append('abort')
        native.ret()

    def end_cleanup(*_):
        events.append('unwind')
        native.stop()

    for address, operation in ((acquire, acquire_chars), (release, release_chars)):
        native.machine.mem_write(address, b'\x70\x47')
        native.hook(address, operation)
    for offset, operation in zip(targets, (acquire_guard, construct_store, release_guard, register_exit,
                                           construct_group, buy_item, destroy_group)):
        native.hook(BASE + offset, operation)
    native.hook(abort, abort_guard)
    native.hook(resume, end_cleanup)

    for sample in range(5120):
        failed = '' if sample < 4096 else ('store' if sample & 1 else 'buy')
        enabled = DATA if failed or sample & 1 else 0
        initial_guard = 0 if failed == 'store' else (sample >> 1) & 1
        should_construct = 1 if failed == 'store' else (sample >> 2) & 1
        group = DATA + 4 if sample & 8 else 0
        item = (0, 0xffffffff, 0x80000000, 0x7fffffff, 83)[sample % 5]
        byte_array = (b'', b'\0', b'a/b\0', b'\xc3\xa9toiles\0', b'group\0ignored', b'x' * 120 + b'\0')[sample % 6]
        if enabled and not byte_array:
            byte_array = b'\0'
        if byte_array:
            native.machine.mem_write(utf, byte_array)
        native.write(active, DATA + 8 if sample & 16 else 0)
        native.write(guard, initial_guard)
        native.write(store, 0)
        native.set(UC_ARM_REG_R3, item)
        events = []
        native.call(entry, incoming, 0, group)
        expected = ['acquire']
        final_guard = initial_guard
        if enabled:
            if not initial_guard:
                expected.append('guard')
                if should_construct:
                    expected.append('store')
                    if failed != 'store':
                        expected.extend(('publish', 'exit'))
                        final_guard = 1
            if failed == 'store':
                expected.extend(('abort', 'unwind'))
            else:
                expected.extend(('construct group', 'buy', 'destroy group', 'unwind' if failed else 'release'))
        assert (native.get(UC_ARM_REG_PC) == RETURN) == (not failed)
        assert events == expected and native.read(guard)[0] == final_guard, (abi, sample, events, expected)
    print(f'{abi} buyCurrency matched 4096 original ARM calls and 1024 unwind cases.')


if __name__ == '__main__':
    for abi in ACTIVITY:
        verify_wrapper_constructor(abi)
        verify_activity(abi)
        verify_hydra(abi)
        verify_currency(abi)

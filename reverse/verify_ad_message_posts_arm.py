"""Run the original ARM callbacks against a local engine message queue."""

from itertools import product

from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, RETURN
from verify_stringbuf_arm import TABLES
from verify_system_exception_arm import OriginalArm


CALLBACKS = {
    'armeabi': (0x235314, 0x1392d4, 0x1392fc, 0x1ba4ac, (
        (0x16ad4c, 0x231c08, 12), (0x16adb0, 0x231c48, 8), (0x16ae10, 0x231c88, 8))),
    'armeabi-v7a': (0x22c314, 0x137608, 0x137634, 0x1b7424, (
        (0x1695e0, 0x228c10, 12), (0x169640, 0x228c50, 8), (0x16969c, 0x228c90, 8))),
}

STRING_CALLBACKS = {
    'armeabi': (0x166e50, ((0x16ae70, 0x231d88), (0x16b0c4, 0x231cc8),
        (0x16b56c, 0x231d08), (0x16b318, 0x231d48))),
    'armeabi-v7a': (0x165520, ((0x1696f8, 0x228d90), (0x1699b8, 0x228cd0),
        (0x169f38, 0x228d10), (0x169c78, 0x228d50))),
}

PURCHASE_VALIDATION = {
    'armeabi': (0xaaa70, 0x22e5b8),
    'armeabi-v7a': (0xadc98, 0x2255c0),
}

def verify(abi):
    native = OriginalArm(abi)
    engine = DATA + 0x400
    queue, mutex, pending = (engine + offset for offset in (0x64, 0x6c, 0x70))
    message, appended, prior = (DATA + offset for offset in (0x500, 0x520, 0x600))
    singleton, lock, unlock, allocate, callbacks = CALLBACKS[abi]
    native.write(BASE + singleton, engine)

    def lock_queue(*_):
        assert native.args()[0] == mutex and not events
        events.append('lock')
        native.ret(lock_result)

    def allocate_message(*_):
        assert native.read(pending)[0] == 1
        size = native.args()[0]
        slot = (message, appended)[len(events) - 1]
        events.append(size)
        native.ret(slot)

    def unlock_queue(*_):
        assert native.args()[0] == mutex and native.read(queue + 4)[0] == appended
        events.append('unlock')
        native.ret(lock_result)

    for address, hook in ((lock, lock_queue), (unlock, unlock_queue), (allocate, allocate_message)):
        native.hook(BASE + address, hook)

    for entry, dispatch, size in callbacks:
        cases = 0
        for count, dirty, lock_result, index in product(range(4), (0, 1, 128, 255), (0, -27), range(16)):
            points = (index * 0x8300b1a7) & 0xffffffff
            nodes = [queue] + [prior + j * 8 for j in range(count)]
            for i, link in enumerate(nodes):
                native.write(link, nodes[(i + 1) % len(nodes)], nodes[i - 1])
            native.write(pending, dirty)
            native.write(message, 0xcccccccc, 0xcccccccc, 0xcccccccc)
            native.write(appended, 0, 0, 0)
            events = []
            native.call(BASE + entry, queue, mutex, points)
            assert native.get(UC_ARM_REG_PC) == RETURN
            assert events == ['lock', size, 12, 'unlock']
            assert native.read(pending)[0] == 1
            assert native.read(message, 3) == (BASE + dispatch, 0, points if size == 12 else 0xcccccccc)
            assert native.read(appended, 3) == (queue, nodes[-1], message)
            assert native.read(queue, 2) == (nodes[1] if count else appended, appended)
            for i, link in enumerate(nodes[1:], 1):
                assert native.read(link, 2) == (nodes[i + 1] if i < count else appended, nodes[i - 1])
            cases += 1
        print(f'{abi} 0x{entry:x} matched {cases} callback traces.')


def verify_string_callbacks(abi, purchase_validation=False):
    native = OriginalArm(abi)
    engine, message, appended, prior, first, second, stack = (
        DATA + offset for offset in (0x400, 0x500, 0x540, 0x600, 0x700, 0x740, 0x1800))
    queue, mutex, pending = (engine + offset for offset in (0x64, 0x6c, 0x70))
    singleton, lock, unlock, allocate, _ = CALLBACKS[abi]
    convert, callbacks = STRING_CALLBACKS[abi]
    field_count = 2 if purchase_validation else 3
    if purchase_validation:
        callbacks = (PURCHASE_VALIDATION[abi],)
    _, _, (_, empty_got, _) = TABLES[abi, 'char']
    empty = native.read(BASE + empty_got)[0] + 12
    fields = (empty, empty, first + 12, second + 12)
    native.write(BASE + singleton, engine)

    def verify_references(multiplier):
        for index, address in enumerate((first, second), 2):
            expected = (tokens.count(index) * multiplier - 1) & 0xffffffff
            assert native.read(address + 8)[0] == expected

    def convert_string(*_):
        target, token, _ = native.args()
        assert token == tokens[len(events)]
        text = fields[token]
        if text != empty:
            current = native.read(text - 4)[0]
            native.write(text - 4, current + 1)
        native.write(target, text)
        events.append(('convert', token))
        native.ret(target)

    def lock_queue(*_):
        assert native.args()[0] == mutex and len(events) == field_count
        verify_references(2)
        events.append('lock')
        native.ret(lock_result)

    def allocate_message(*_):
        assert native.read(pending)[0] == 1
        size = native.args()[0]
        slot = (message, appended)[len(events) - field_count - 1]
        events.append(size)
        native.ret(slot)

    def unlock_queue(*_):
        assert native.args()[0] == mutex and native.read(queue + 4)[0] == appended
        verify_references(3)
        events.append('unlock')
        native.ret(lock_result)

    def compare_exchange(*_):
        old, updated, address = native.args()
        assert native.read(address)[0] == old
        native.write(address, updated)
        native.ret(0)

    if abi == 'armeabi':
        native.machine.mem_map(0xffff0000, 0x10000)
        native.write(0xffff0fc0, 0xe12fff1e)
        native.hook(0xffff0fc0, compare_exchange)
    for address, hook in ((convert, convert_string), (lock, lock_queue), (unlock, unlock_queue), (allocate, allocate_message)):
        native.hook(BASE + address, hook)

    for entry, dispatch in callbacks:
        cases = 0
        for tokens, count, lock_result in product(product(range(4), repeat=field_count), range(4), (0, -27)):
            nodes = [queue] + [prior + j * 8 for j in range(count)]
            for i, link in enumerate(nodes):
                native.write(link, nodes[(i + 1) % len(nodes)], nodes[i - 1])
            native.write(pending, 128 + cases % 128)
            native.write(first, 3, 3, -1, 0x00616161)
            native.write(second, 3, 3, -1, 0x00626262)
            native.write(message, 0, 0, 0, 0, 0)
            native.write(appended, 0, 0, 0)
            events = []
            for register, value in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3), (queue, mutex, *tokens)):
                native.set(register, value)
            native.set(UC_ARM_REG_SP, stack)
            if field_count == 3:
                native.write(stack, tokens[2])
            native.set(UC_ARM_REG_LR, RETURN | 1)
            native.machine.emu_start((BASE + entry) | 1, RETURN, count=1200)
            assert native.get(UC_ARM_REG_PC) == RETURN
            assert events == [('convert', token) for token in tokens] + ['lock', 8 + 4 * field_count, 12, 'unlock']
            assert native.read(message, 2 + field_count) == (BASE + dispatch, 0, *(fields[token] for token in tokens))
            assert native.read(appended, 3) == (queue, nodes[-1], message)
            assert native.read(queue, 2) == (nodes[1] if count else appended, appended)
            assert native.read(pending)[0] == 1
            verify_references(1)
            cases += 1
        print(f'{abi} 0x{entry:x} matched {cases} string callback traces.')


if __name__ == '__main__':
    for abi in CALLBACKS:
        verify(abi)
        verify_string_callbacks(abi)
        verify_string_callbacks(abi, purchase_validation=True)

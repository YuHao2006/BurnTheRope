"""Execute the rating feedback stage of both original ARM LevelContext::tick entries."""

from unicorn.arm_const import UC_ARM_REG_R3, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA
from verify_system_exception_arm import OriginalArm


# Entry, successors, stack guard GOT slot, singleton slots, and string operations.
LAYOUT = {
    'armeabi': (0x15ae08, (0x15aef4, 0x15aefc, 0x15ae66), 0x233bf0, 0x235314, 0x235838,
                (0xd5df8, 0x1df628, 0x1de4d4)),
    'armeabi-v7a': (0x1594c0, (0x15951a,), 0x22abe8, 0x22c314, 0x22c838,
                    (0xd1858, 0x1dc568, 0x1db408)),
}


def verify(abi):
    original = OriginalArm(abi)
    entry, successors, canary_got, engine_slot, game_slot, methods = LAYOUT[abi]
    context, engine, vtable, game, popup, response, canary = (DATA + offset for offset in
        (0x400, 0x600, 0x700, 0x800, 0x900, 0xa00, 0xb00))
    original.write(BASE + canary_got, canary)
    original.write(canary, 0x6b08bc37)
    original.write(BASE + engine_slot, engine)
    original.write(BASE + game_slot, game)
    original.write(engine + 4, vtable)
    original.write(vtable + 0x54, popup | 1)
    original.machine.mem_write(popup, b'\x70\x47')

    def text(pointer):
        return bytes(original.machine.mem_read(pointer, 32)).split(b'\0', 1)[0]

    def localize(*_):
        assert original.read(game + 0x44)[0] == 0
        assert original.machine.mem_read(context + 0x1bb, 1) == bytes((posting,))
        events.append(('key', text(original.args()[1])))
        original.ret(response)

    def construct(*_):
        destination, source, _ = original.args()
        original.write(destination, source)
        events.append(('construct', text(source)))
        original.ret(destination)

    def destroy(*_):
        events.append(('destroy', text(original.args()[0] + 12)))
        original.ret()

    def show(*_):
        receiver, message, request_result = original.args()
        title = original.get(UC_ARM_REG_R3)
        button = original.read(original.get(UC_ARM_REG_SP))[0]
        assert receiver == engine + 4 and request_result == 0
        assert original.read(game + 0x44)[0] == 0
        assert original.machine.mem_read(context + 0x1bb, 1) == bytes((posting,))
        events.append(('popup', *(text(original.read(slot)[0]) for slot in (message, title, button))))
        original.ret()

    def stop(*_):
        events.append('done')
        original.stop()

    for address, callback in zip(methods, (localize, construct, destroy)):
        original.hook(BASE + address, callback)
    original.hook(popup, show)
    for address in successors:
        original.hook(BASE + address, stop)

    cases = (0, 1, 2, 3, 4, 5, -1, -0x80000000, 0x7fffffff)
    translations = (b'OK', b'', '评分'.encode(), b'rating result\0ignored')
    shown = 0
    for i in range(4096):
        posting = (i // len(cases)) & 255
        state = cases[i % len(cases)]
        result = translations[(i // 17) % len(translations)]
        message = result.split(b'\0', 1)[0]
        events = []
        original.machine.mem_write(response, result + b'\0')
        original.machine.mem_write(context + 0x1bb, bytes((posting,)))
        original.write(game + 0x44, state)
        original.call(BASE + entry, context)

        completed = posting and state in (3, 4)
        expected = []
        if completed:
            shown += 1
            key = b'POTD_RATEGAME_FAIL' if state == 3 else b'POTD_RATEGAME_SUCCESS'
            expected = [('key', key), ('construct', message), ('construct', b''), ('construct', b''),
                        ('popup', message, b'', b''), ('destroy', b''), ('destroy', b''), ('destroy', message)]
        assert events == expected + ['done'], (abi, i, events)
        assert original.read(game + 0x44)[0] == (0 if completed else state & 0xffffffff)
        assert original.machine.mem_read(context + 0x1bb, 1) == bytes((0 if completed else posting,))
    print(f'{abi} matched 4096 rating feedback frames ({shown} requests).')


if __name__ == '__main__':
    for architecture in LAYOUT:
        verify(architecture)

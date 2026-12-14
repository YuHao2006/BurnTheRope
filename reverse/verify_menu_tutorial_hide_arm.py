"""Check the original ARM tutorial dismissal and its ordered visibility calls."""

from itertools import product

from unicorn.arm_const import UC_ARM_REG_PC

from verify_native_abis import BASE, DATA, RETURN
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': (0x122728, 0x1de2c8, 0x1ee818, 0x2343c4, 0x2343c8, 0x1568d8),
    'armeabi-v7a': (0x1200a8, 0x1db22c, 0x64030, 0x22b3bc, 0x22b3c0, 0x154fdc),
}


def verify(abi):
    native = OriginalArm(abi)
    entry, compare_literal, memcmp, guard_slot, settings_slot, acknowledge = (BASE + a for a in ENTRIES[abi])
    control, button_table, visual_table, text_slots, sprite_slots, message, name, target, settings, guard, invoke = (
        DATA + n for n in (0x400, 0x510, 0x530, 0x560, 0x590, 0x5c0, 0x600, 0x660, 0x700, 0x7d0, 0x800))
    labels = tuple(DATA + 0x900 + i * 16 for i in range(4))
    sprites = tuple(DATA + 0x980 + i * 16 for i in range(4))
    native.write(guard_slot, guard)
    native.write(settings_slot, settings)
    native.write(guard, 1)
    native.write(button_table + 8, invoke | 1)
    native.write(visual_table + 12, (invoke + 4) | 1)
    native.machine.mem_write(invoke, b'\x70\x47\x00\xbf\x70\x47')
    native.write(control, button_table)
    native.write(control + 0x60, name)
    native.write(message + 8, target)
    native.write(text_slots, *labels)
    native.write(sprite_slots, *sprites)
    for sprite in labels + sprites:
        native.write(sprite, visual_table)

    def set_text(pointer, value):
        native.write(pointer - 12, len(value), len(value), 0)
        native.machine.mem_write(pointer, value + b'\0')

    events = []

    def compare_string_literal(*_):
        value, literal, _ = native.args()
        assert value == message + 8 and native.machine.mem_read(literal, 1) == b'\0'
        native.ret(int(bool(native.read(target - 12)[0])))

    def compare_bytes(*_):
        left, right, length = native.args()
        assert (left, right) == (target, name)
        native.ret(int(native.machine.mem_read(left, length) != native.machine.mem_read(right, length)))

    def toggle(*_):
        receiver, value, _ = native.args()
        assert value == 0
        if receiver == control:
            native.machine.mem_write(control + 0xc, b'\0')
        events.append(receiver)
        native.ret()

    for address, callback in ((compare_literal, compare_string_literal), (memcmp, compare_bytes),
                              (invoke, toggle), (invoke + 4, toggle)):
        native.hook(address, callback)

    names = (b'', b'tutorial6', b'tutorial6\0x', b'tutorial7', b'tutorial9', b'Tutorial6', b'*', b'tutorial')
    cases = matches = 0
    for title, requested, id_, label_count, sprite_count, enabled in product(
        names[:4], names, (0, 5, 6, 0xffffffff), range(4), range(4), (0, 1),
    ):
        set_text(name, title)
        set_text(target, requested)
        native.write(control + 0xdc, text_slots, text_slots + 4 * label_count)
        native.write(control + 0xe8, sprite_slots, sprite_slots + 4 * sprite_count)
        native.write(control + 0xf4, id_)
        native.machine.mem_write(control + 0xc, bytes((enabled,)))
        native.machine.mem_write(settings + 0xb4, b'\x17\x00\x3f')
        events.clear()
        native.call(entry, control, message)
        assert native.get(UC_ARM_REG_PC) == RETURN
        matched = not requested or requested == title
        expected = (control, *labels[:label_count], *sprites[:sprite_count]) if matched else ()
        assert tuple(events) == expected, (abi, title, requested, id_, events)
        assert native.machine.mem_read(control + 0xc, 1)[0] == (0 if matched else enabled)
        flags = b'\x17\x01\x3f' if matched and id_ == 5 else b'\x17\x00\x3f'
        assert native.machine.mem_read(settings + 0xb4, len(flags)) == flags
        matches += matched
        cases += 1
    print(f'{abi}: {cases} original hide messages, {matches} accepted targets, matching button and child order.')

    context = DATA + 0xd00
    edges = (0, 1, 0x7fffffff, 0xffffffff)
    for index in range(4096):
        value = edges[index] if index < len(edges) else (index - 2) * 0x01010101 & 0xffffffff
        native.write(context + 0x148, 0x10203040, value, 0x50607080)
        native.call(acknowledge, context, message)
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert native.read(context + 0x148, 3) == (0x10203040, (value + 1) & 0xffffffff, 0x50607080)
    print(f'{abi}: 4096 original level acknowledgements incremented only the dismissal counter.')


if __name__ == '__main__':
    for target in ENTRIES:
        verify(target)

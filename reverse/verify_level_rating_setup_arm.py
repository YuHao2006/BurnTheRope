"""Compare rating-menu construction and visibility in both original ARM libraries."""

import struct

from unicorn.arm_const import (UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R3,
                               UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_R6, UC_ARM_REG_R7, UC_ARM_REG_R10, UC_ARM_REG_SP)

from verify_native_abis import BASE, DATA, RETURN
from verify_system_exception_arm import OriginalArm


LAYOUTS = {
    'armeabi': (0x158680, 0x235838, (0x11ab10, 0x1df628, 0x1ba4ac, 0x10c008, 0x1de4d4, 0x157938, 0xdbf40)),
    'armeabi-v7a': (0x156b88, 0x22c838, (0x118570, 0x1dc568, 0x1b7424, 0x1097d8, 0x1db408, 0x155ed0, 0xd7a5c)),
}
DRAG_TOUCH = {
    'armeabi': (0x156a10, 0x1568e8),
    'armeabi-v7a': (0x1550e8, 0x154fec),
}
CONTROLS = (b'potd_ratetext', *(f'starfull_{i}'.encode() for i in range(1, 6)),
            *(f'starempty{i}'.encode() for i in range(1, 6)))
NAVIGATION = {
    'armeabi': (0x15aacc, (0x11ab10, 0x1df628, 0x1de4d4, 0xdbf40, 0x146b90, 0x11af44, 0x99b38)),
    'armeabi-v7a': (0x159188, (0x118570, 0x1dc568, 0x1db408, 0xd7a5c, 0x14511c, 0x11894c, 0x9cb8c)),
}
CURRENCY_TICK = {
    'armeabi': (0x116818, 0x116d60, 0x11663c),
    'armeabi-v7a': (0x114604, 0x114b78, 0x11441c),
}
SETTLED_NAVIGATION = {
    'armeabi': (0x15bc38, 0x15bd1e, UC_ARM_REG_R7, UC_ARM_REG_R10, (UC_ARM_REG_R6, 0xf8)),
    'armeabi-v7a': (0x15a664, 0x15a75e, UC_ARM_REG_R4, UC_ARM_REG_R5, (UC_ARM_REG_R6, 0)),
}


def verify_settled_navigation(abi):
    native = OriginalArm(abi)
    entry, end, context_reg, string_reg, initial = SETTLED_NAVIGATION[abi]
    _, _, (_, create, _, _, destroy, _, find) = LAYOUTS[abi]
    context, menu, table, label, show, enable, first = (DATA + offset for offset in
        (0x400, 0x680, 0x700, 0x740, 0x780, 0x790, 0x800))
    controls = (b'nextLevel', b'prevLevel', b'buyNextLevel', b'buyGameButton')
    native.write(context + 0xf8, menu)
    native.write(table + 8, enable | 1, show | 1)
    for i in range(len(controls)):
        native.write(first + 4 * i, table)
    events = []

    def create_name(*_):
        target, source, _ = native.args()
        assert target == label
        native.write(target, source)
        native.ret(target)

    def find_button(*_):
        receiver, name, _ = native.args()
        assert receiver == menu
        key = bytes(native.machine.mem_read(native.read(name)[0], 16)).split(b'\0', 1)[0]
        index = controls.index(key)
        events.append(('find', key))
        native.ret(0 if missing & (1 << index) else first + 4 * index)

    def button_action(action):
        def callback(*_):
            receiver, value, _ = native.args()
            assert value == 0
            events.append((action, controls[(receiver - first) // 4]))
            native.ret()
        return callback

    native.hook(BASE + create, create_name)
    native.hook(BASE + destroy, lambda *_: native.ret())
    native.hook(BASE + find, find_button)
    native.hook(show, button_action('hide'))
    native.hook(enable, button_action('disable'))
    native.hook(BASE + end, lambda *_: native.set(UC_ARM_REG_PC, RETURN | 1))
    for missing in (0, 4, 8, 12):
        events.clear()
        native.set(context_reg, context)
        native.set(string_reg, label)
        native.set(*initial)
        run_thumb(native, entry, context)
        expected = []
        for index, key in enumerate(controls):
            expected.append(('find', key))
            if missing & (1 << index) == 0:
                order = ('disable', 'hide') if key == b'buyGameButton' else ('hide', 'disable')
                expected.extend((action, key) for action in order)
        assert events == expected, (abi, missing, events)
    print(f'{abi} matched all four optional-control combinations for daily and pack settlement navigation.')


def run_thumb(native, entry, receiver, argument=0):
    native.set(UC_ARM_REG_R0, receiver)
    native.set(UC_ARM_REG_R1, argument)
    native.set(UC_ARM_REG_SP, DATA + 0x1800)
    native.set(UC_ARM_REG_LR, RETURN | 1)
    native.machine.emu_start((BASE + entry) | 1, RETURN, count=1000)
    assert native.get(UC_ARM_REG_PC) == RETURN


def verify_currency_tick(abi):
    native = OriginalArm(abi)
    entry, base_tick, set_text = CURRENCY_TICK[abi]
    currency, label, table, label_tick = (DATA + offset for offset in (0x300, 0x400, 0x500, 0x600))
    native.write(currency + 0x94, label)
    native.write(label, table)
    native.write(table + 0x10, label_tick | 1)
    events = []

    def tick_parent(*_):
        assert native.args()[:2] == (currency, elapsed)
        events.append('parent')
        native.ret()

    def tick_label(*_):
        assert native.args()[:2] == (label, elapsed)
        assert native.read(currency + 0x98, 2) == (flags, frame)
        events.append('label')
        native.ret()

    def refresh_balance(*_):
        assert native.args()[:2] == (currency, 0)
        assert native.read(currency + 0x98, 2) == (flags & 0xffffff00, frame + 1)
        events.append('refresh')
        native.ret()

    native.hook(BASE + base_tick, tick_parent)
    native.hook(label_tick, tick_label)
    native.hook(BASE + set_text, refresh_balance)
    refreshes = 0
    for sample in range(4096):
        flags = 0x34928700 | (sample % 256 if sample % 3 else 0)
        frame = sample * 23 % 126
        elapsed = sample * 0x61c88647 & 0xffffffff
        showing = bool(flags & 0xff)
        next_frame = frame + showing
        refresh = showing and next_frame >= 121
        native.write(currency + 0x98, flags, frame)
        events.clear()
        run_thumb(native, entry, currency, elapsed)
        assert events == (['parent', 'label', 'refresh'] if refresh else ['parent', 'label'])
        assert native.read(currency + 0x98, 2) == (flags & 0xffffff00 if refresh else flags, next_frame)
        refreshes += refresh
    print(f'{abi} MenuCurrencyElement::tick matched 4096 calls ({refreshes} refreshes).')


def verify(abi):
    native = OriginalArm(abi)
    entry, game_slot, methods = LAYOUTS[abi]
    game, persistent, context, level, bronze, menu, menu_table, item, item_table, released, shown, enabled = (
        DATA + offset for offset in (0x300, 0x400, 0x600, 0x900, 0x980, 0xa00, 0xa80, 0xb00, 0xb40, 0xc00, 0xc04, 0xc08))
    native.write(BASE + game_slot, game)
    native.write(context + 0x0c, level)
    native.write(context + 0x6c, bronze)
    native.write(menu, menu_table)
    native.write(menu_table + 4, released | 1)
    native.write(item, item_table)
    native.write(item_table + 8, enabled | 1, shown | 1)
    drag_state, touch = context + 0x1c4, DATA + 0xd00
    down, up = DRAG_TOUCH[abi]

    def text(pointer):
        return bytes(native.machine.mem_read(pointer, 36)).split(b'\0', 1)[0]

    def get_persistent(*_):
        native.ret(persistent)

    def construct_string(*_):
        target, source, _ = native.args()
        native.write(target, source)
        native.ret(target)

    def allocate(*_):
        assert native.args()[0] == 0xf8
        assert native.read(context + 0xf8)[0] == 0
        native.ret(menu)

    def construct_menu(*_):
        receiver, path, root = native.args()
        assert (receiver, root, native.get(UC_ARM_REG_R3)) == (menu, 1, 0)
        events.append(('open', text(native.read(path)[0])))
        native.ret(menu)

    def dispose_string(*_):
        native.ret()

    def drag(*_):
        assert native.args()[:2] == (drag_state, 0) and native.read(context + 0xf8)[0] == menu
        events.append('drag')

    def lookup(*_):
        receiver, name, _ = native.args()
        assert receiver == menu
        key = text(native.read(name)[0])
        events.append(('find', key))
        native.ret(0 if is_missing(key) else item)

    def delete_menu(*_):
        assert native.args()[0] == menu and native.read(context + 0xf8)[0] == menu
        events.append('close')
        native.ret()

    def button_action(action):
        def callback(*_):
            assert native.args()[:2] == (item, 0)
            events.append(action)
            native.ret()
        return callback

    def is_missing(key):
        return ((sample * 0x9e3779b9) >> (10 + CONTROLS.index(key))) & 1

    for offset, callback in zip(methods, (get_persistent, construct_string, allocate, construct_menu,
                                           dispose_string, drag, lookup)):
        native.hook(BASE + offset, callback)
    for address, callback in ((released, delete_menu), (shown, button_action('hide')), (enabled, button_action('disable'))):
        native.machine.mem_write(address, b'\x70\x47')
        native.hook(address, callback)

    samples = (0.0, -0.0, 40.0, 39.999, 70.0, float('inf'), -float('inf'), float('nan'))
    hidden = 0
    held = 0
    for sample in range(4096):
        score, threshold = samples[sample % 8], samples[(sample >> 3) % 8]
        daily, unlocked, had_menu = bool(sample & 64), bool(sample & 128), bool(sample & 256)
        native.machine.mem_write(game + 0x2f, bytes((daily,)))
        native.machine.mem_write(persistent + 0xd4, bytes((unlocked,)))
        native.machine.mem_write(level + 4, struct.pack('<f', score))
        native.machine.mem_write(bronze, struct.pack('<f', threshold))
        native.write(context + 0xf8, menu if had_menu else 0)
        dragging = sample & 1
        held += dragging
        native.machine.mem_write(drag_state + 0xd, bytes((dragging,)))
        native.machine.mem_write(drag_state + 0x28, b'\x01')
        native.write(drag_state + 0x10, 0x43100000, 0x43200000)
        native.write(touch + 8, 280, 330)
        events = []
        run_thumb(native, entry, context)

        expected = ['close'] if had_menu else []
        path = b'xml_bin/rating_menu.bin' if daily or unlocked else b'xml_bin/rating_menu_lite.bin'
        expected.extend((('open', path), 'drag'))
        if not (daily and score >= threshold):
            hidden += 1
            for key in CONTROLS:
                expected.append(('find', key))
                if not is_missing(key):
                    expected.extend(('hide', 'disable'))
        assert native.read(context + 0xf8)[0] == menu
        assert events == expected, (abi, sample, events, expected)
        assert bytes(native.machine.mem_read(drag_state + 0x28, 1)) == b'\x00'
        run_thumb(native, down, drag_state, touch)
        assert bytes(native.machine.mem_read(drag_state + 0xd, 1)) == bytes((dragging,))
        assert native.read(drag_state + 0x10, 2) == (0x43100000, 0x43200000)
        run_thumb(native, up, drag_state, touch)
        assert bytes(native.machine.mem_read(drag_state + 0xd, 1)) == b'\x00'
    print(f'{abi} setupRatingsMenu matched 4096 cases ({hidden} hide paths, {held} held drags released).')


def verify_navigation(abi):
    native = OriginalArm(abi)
    _, game_slot, _ = LAYOUTS[abi]
    entry, methods = NAVIGATION[abi]
    game, persistent, context, level, bronze, menu, item, vtable, shown, enabled, store = (
        DATA + offset for offset in (0x400, 0x480, 0x600, 0x800, 0x840, 0x880, 0x900, 0x940, 0x980, 0x984, 0xa00))
    native.write(BASE + game_slot, game)
    native.write(context + 0x0c, level)
    native.write(context + 0x6c, bronze)
    native.write(context + 0xf8, menu)
    native.write(item, vtable)
    native.write(vtable + 8, enabled | 1, shown | 1)
    native.write(persistent + 0x8c, DATA + 0x1000, DATA + 0x1000 + 8 * 44)
    native.write(persistent + 0x98, DATA + 0x1200, DATA + 0x1200 + 11 * 44)

    def text(pointer):
        return bytes(native.machine.mem_read(pointer, 24)).split(b'\0', 1)[0]

    def get_persistent(*_):
        native.ret(persistent)

    def construct_string(*_):
        target, source, _ = native.args()
        native.write(target, source)
        native.ret(target)

    def dispose_string(*_):
        native.ret()

    def lookup(*_):
        nonlocal control
        receiver, name, _ = native.args()
        assert receiver == menu
        control = text(native.read(name)[0])
        events.append(('find', control))
        native.ret(0 if control == absent else item)

    def is_unlocked(*_):
        assert native.args()[:2] == (persistent, index + 1)
        events.append('unlocked')
        native.ret(unlocked)

    def get_store(*_):
        native.ret(store)

    def have_item(*_):
        receiver, group, requested = native.args()
        assert (receiver, text(native.read(group)[0]), requested) == (store, b'levels', index + 1)
        events.append('owns')
        native.ret(owned)

    def button_action(action):
        def callback(*_):
            receiver, value, _ = native.args()
            assert receiver == item
            events.append((action, control, value))
            native.ret()
        return callback

    for offset, callback in zip(methods, (get_persistent, construct_string, dispose_string, lookup,
                                         is_unlocked, get_store, have_item)):
        native.hook(BASE + offset, callback)
    for address, callback in ((shown, button_action('show')), (enabled, button_action('enable'))):
        native.machine.mem_write(address, b'\x70\x47')
        native.hook(address, callback)

    def add_button(button, value):
        expected.append(('find', button))
        if button != absent:
            expected.extend((('show', button, value), ('enable', button, value)))

    numbers = (0.0, -0.0, 40.0, 39.999, 2 ** -149, float('inf'), -float('inf'), float('nan'))
    ownership = 0
    for sample in range(4096):
        score, threshold = numbers[sample % 8], numbers[(sample >> 3) % 8]
        daily, pack, saved = bool(sample & 64), bool(sample & 128), bool(sample & 256)
        unlocked, owned = bool(sample & 512), bool(sample & 1024)
        count = 11 if daily else 8
        index = (0, 3, count - 2, count - 1)[(sample // 5) & 3]
        absent = (b'', b'buyNextLevel', b'buyGameButton', b'prevLevel')[(sample // 17) & 3]
        native.machine.mem_write(game + 0x2f, bytes((daily, 0, 0, pack)))
        native.write(context + 0xf4, index)
        native.machine.mem_write(level + 4, struct.pack('<f', score))
        native.machine.mem_write(bronze, struct.pack('<f', threshold))
        events = []
        control = b''
        run_thumb(native, entry, context, saved)

        expected = []
        add_button(b'buyNextLevel', 0)
        can_advance = saved or not threshold > score
        at_end = index == count - 2
        if can_advance and not at_end:
            expected.append('unlocked')
        if can_advance and not at_end and unlocked:
            add_button(b'buyNextLevel', 0)
        else:
            add_button(b'nextLevel', 0)
            add_button(b'buyGameButton', 0)
            if not pack and not at_end and (saved or score >= threshold):
                expected.append('owns')
                ownership += 1
                add_button(b'nextLevel' if owned else b'buyNextLevel', 1)
        if not can_advance or index == 0:
            add_button(b'prevLevel', 0)
        assert events == expected, (abi, sample, events, expected)
    print(f'{abi} setupPrevNextButtons matched 4096 cases ({ownership} ownership lookups).')


if __name__ == '__main__':
    import sys

    for architecture in LAYOUTS:
        if '--currency-tick' in sys.argv:
            verify_currency_tick(architecture)
            continue
        verify(architecture)
        verify_navigation(architecture)
        verify_settled_navigation(architecture)

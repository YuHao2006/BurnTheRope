"""Verify the original ARM menu-button language gate and label fallback order."""

from itertools import product

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_R8, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, STACK
from verify_system_exception_arm import OriginalArm


# Start after any pressed artwork. Stop before testing the box definition.
ENTRIES = {
    'armeabi': (0x11252a, 0x11254c, 0xd5eec, 0x1ba4ac, 0x121b70),
    'armeabi-v7a': (0x110206, 0x110220, 0xd1970, 0x1b7424, 0x11f4b4),
}


def verify(abi):
    native = OriginalArm(abi)
    entry, stop, language, allocate, construct = (BASE + address for address in ENTRIES[abi])
    button, definition, owner, label = (DATA + offset for offset in (0x400, 0x600, 0x800, 0xa00))
    stack = STACK - 0x300
    groups = tuple(DATA + 0x1000 + i * 0x100 for i in range(7))
    calls = []
    native.write(stack + 0x14, owner)

    def get_language(*_):
        calls.append(('language',))
        native.ret(locale)

    def allocate_label(*_):
        assert native.args()[0] == 0xb4
        calls.append(('allocate',))
        native.ret(label)

    def construct_label(*_):
        receiver, menu, source = native.args()
        assert (receiver, menu) == (label, owner)
        assert native.read(button + 0xb0)[0] == 0
        calls.append(('label', source))
        native.ret()

    for address, callback in ((language, get_language), (allocate, allocate_label), (construct, construct_label)):
        native.hook(address, callback)

    count = translated = fallback = skipped = 0
    language_groups = (0, 1, 3, 2, 4, 6, 5)
    for present, locale in product(range(128), (-0x80000000, -2, -1, *range(12), 0x7fffffff)):
        for i, address in enumerate(groups):
            first = address if present >> i & 1 else 0
            end = first + (0x50 * (1 + (present >> ((i + 1) % 7) & 1)) if first else 0)
            native.write(definition + 0xc + 12 * i, first, end, end)
        native.write(button + 0xb0, 0)
        calls.clear()
        for reg, value in ((UC_ARM_REG_R4, button), (UC_ARM_REG_R5, definition),
                           (UC_ARM_REG_R8, owner), (UC_ARM_REG_SP, stack)):
            native.set(reg, value)
        native.machine.emu_start(entry | 1, stop, count=180)
        assert native.get(UC_ARM_REG_PC) == stop
        if present & 1:
            group = language_groups[locale] if 0 <= locale < len(language_groups) else 0
            selected = group if present >> group & 1 else 0
            assert calls == [('language',), ('allocate',), ('label', groups[selected])], (abi, present, locale, calls)
            assert native.read(button + 0xb0)[0] == label
            translated += selected != 0
            fallback += selected == 0
        else:
            assert not calls and native.read(button + 0xb0)[0] == 0
            skipped += 1
        count += 1
    print(f'{abi}: {count:,} label choices, {skipped:,} skipped queries, {translated} translated and {fallback} default labels.')


if __name__ == '__main__':
    for target in ENTRIES:
        verify(target)

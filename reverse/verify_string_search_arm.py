"""Call each recovered string search and move-assignment overload on both ARM originals."""

import random
import struct
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP

from compare_abis import REVERSE
from verify_native_abis import BASE, DATA, RETURN, STACK, NativeLibrary
from verify_stringbuf_arm import TABLES


SEARCHES = ('find', 'rfind', 'first-of', 'last-of', 'first-not-of', 'last-not-of')
# String object, terminated pattern, then single character when that entry was recovered here.
SEARCH_ENTRIES = {
    ('armeabi', 1): ((0x1dde98, 0x1ddea8, 0), (0x1ddf30, 0x1ddf40, 0x1ddf5c),
                     (0x1ddfd4, 0x1ddfe4, 0x1de000), (0x1de060, 0x1de070, 0x1de08c),
                     (0x1de0d0, 0x1de0e0, 0), (0x1de17c, 0x1de18c, 0x1de1a8)),
    ('armeabi-v7a', 1): ((0x1dae7c, 0x1dae88, 0), (0x1daf0c, 0x1daf18, 0x1daf38),
                         (0x1dafa4, 0x1dafb0, 0x1dafd0), (0x1db018, 0x1db024, 0x1db044),
                         (0x1db080, 0x1db08c, 0), (0x1db124, 0x1db130, 0x1db150)),
    ('armeabi', 4): ((0x1dba9c, 0x1dbaac, 0), (0x1dbb34, 0x1dbb44, 0),
                     (0x1dbbf0, 0x1dbc00, 0x1dbc1c), (0x1dbc7c, 0x1dbc8c, 0x1dbca8),
                     (0x1dbd00, 0x1dbd10, 0x1dbd2c), (0x1dbdb8, 0x1dbdc8, 0x1dbde4)),
    ('armeabi-v7a', 4): ((0x1d8a2c, 0x1d8a38, 0), (0x1d8ac8, 0x1d8ad4, 0),
                         (0x1d8b78, 0x1d8b84, 0x1d8ba4), (0x1d8bf4, 0x1d8c00, 0x1d8c20),
                         (0x1d8c6c, 0x1d8c78, 0x1d8c98), (0x1d8d18, 0x1d8d24, 0x1d8d44)),
}
MOVE_ENTRIES = {
    ('armeabi', 1): (0x1dde08, 0x1dde14), ('armeabi-v7a', 1): (0x1dadf0, 0x1dadfc),
    ('armeabi', 4): (0x1dba00, 0x1dba0c), ('armeabi-v7a', 4): (0x1d89a0, 0x1d89ac),
}
# Read data, return allocator, construct empty with allocator, and forward fill.
STORAGE_ENTRIES = {
    ('armeabi', 1): (0x1dde20, 0x1dde24, 0x1de49c, 0x1de4c4, 0x1de450),
    ('armeabi-v7a', 1): (0x1dae08, 0x1dae0c, 0x1db3d8, 0x1db400, 0x1db388),
    ('armeabi', 4): (0x1dba18, 0x1dba1c, 0x1dc0c8, 0x1dc0f0, 0x1dc07c),
    ('armeabi-v7a', 4): (0x1d89b8, 0x1d89bc, 0x1d8fe4, 0x1d900c, 0x1d8f98),
}
COUNTED_EDITS = {
    'armeabi': ((0x1dea14, 0x1de974), (0x1deea8, 0x1dee04)),
    'armeabi-v7a': ((0x1db900, 0x1db864), (0x1dbde4, 0x1dbd3c)),
}
WIDE_FILL_CONSTRUCTORS = {'armeabi': 0x1dc0dc, 'armeabi-v7a': 0x1d8ff8}
# Native libc boundaries in the order compare, find character, length.
LIBC = {
    ('armeabi', 1): (0x1ee818, 0x1ef1d8, 0x1ee968), ('armeabi-v7a', 1): (0x64030, 0x64534, 0x640fc),
    ('armeabi', 4): (0x1ef418, 0x1ef3a8, 0x1ef108), ('armeabi-v7a', 4): (0x6493c, 0x648e8, 0x644c8),
}
ARGUMENTS = UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3
TARGET, PATTERN, FIRST, SECOND = (DATA + offset for offset in (0x440, 0x480, 0x800, 0xc00))
MISSING = 0xffffffff


def packed(*words):
    return struct.pack(f'<{len(words)}I', *(value & MISSING for value in words))


def run(machine, entry, first, second, third=0, fourth=0x3b1a5806):
    for register, value in zip(ARGUMENTS, (first, second, third, fourth)):
        machine.reg_write(register, value)
    machine.reg_write(UC_ARM_REG_SP, STACK - 8)
    machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
    machine.emu_start((BASE + entry) | 1, RETURN, count=20000)
    assert machine.reg_read(UC_ARM_REG_PC) == RETURN, hex(entry)
    return machine.reg_read(UC_ARM_REG_R0)


def find_reference(kind, text, pattern, position):
    if kind == 'find':
        slots = range(position, len(text) - len(pattern) + 1)
        return next((slot for slot in slots if text[slot:slot + len(pattern)] == pattern), MISSING)
    if kind == 'rfind':
        slots = range(min(position, len(text) - len(pattern)), -1, -1)
        return next((slot for slot in slots if text[slot:slot + len(pattern)] == pattern), MISSING)
    match = kind in ('first-of', 'last-of')
    slots = range(position, len(text)) if kind.startswith('first') else range(min(position, len(text) - 1), -1, -1)
    values = set(pattern)
    return next((slot for slot in slots if (text[slot] in values) == match), MISSING)


def verify_search(abi, width, machine):
    def libc(machine, _address, _size, operation):
        a, b, count = (machine.reg_read(register) for register in ARGUMENTS[:3])
        if operation == 'length':
            value = 0
            while any(machine.mem_read(a + value * width, width)):
                value += 1
        else:
            values = bytes(machine.mem_read(a, count * width)) if count else b''
            if operation == 'compare':
                value = int(count != 0 and values != machine.mem_read(b, count * width))
            else:
                needle = (b & ((1 << (8 * width)) - 1)).to_bytes(width, 'little')
                offset = next((i for i in range(0, len(values), width) if values[i:i + width] == needle), None)
                value = 0 if offset is None else a + offset
        machine.reg_write(UC_ARM_REG_R0, value)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    hooks = [machine.hook_add(UC_HOOK_CODE, libc, operation, BASE + address, BASE + address)
             for operation, address in zip(('compare', 'find', 'length'), LIBC[abi, width])]

    def encoded(text):
        units = bytes([*text, 0]) if width == 1 else packed(*text, 0)
        return packed(len(text), len(text), 0) + units

    target_slot, pattern_slot = packed(FIRST + 12, 0x34546113), packed(SECOND + 12, 0x12304305)
    machine.mem_write(TARGET, target_slot)
    machine.mem_write(PATTERN, pattern_slot)
    rng = random.Random(13509)
    cases = []
    for sample in range(4096):
        def char():
            return rng.getrandbits(8 * width) if sample & 1 else rng.randrange(7)

        text = [char() for _ in range(rng.randrange(105))]
        needle = [char() for _ in range(rng.randrange(len(text) + 2) if sample & 4 else rng.randrange(8))]
        if needle and (sample & 8):
            needle[rng.randrange(len(needle))] = 0
        if text and needle and (sample & 16) and len(needle) <= len(text):
            offset = rng.randrange(len(text) - len(needle) + 1)
            text[offset:offset + len(needle)] = needle
        position = (0, MISSING, len(text), len(text) + 1, max(0, len(text) - 1), rng.randrange(len(text) + 1))[sample % 6]
        value = rng.choice(text) if text and sample & 32 else char()
        cases.append((text, needle, position, value))

    for kind, entries in zip(SEARCHES, SEARCH_ENTRIES[abi, width]):
        for form, entry in zip(('object', 'terminated', 'character'), entries):
            if not entry:
                continue
            for text, needle, position, value in cases:
                first_storage, second_storage = encoded(text), encoded(needle)
                machine.mem_write(FIRST, first_storage)
                machine.mem_write(SECOND, second_storage)
                if form == 'object':
                    argument, pattern = PATTERN, needle
                elif form == 'terminated':
                    argument = SECOND + 12
                    pattern = needle[:needle.index(0)] if 0 in needle else needle
                else:
                    argument, pattern = value, [value]
                expected = find_reference(kind, text, pattern, position)
                actual = run(machine, entry, TARGET, argument, position)
                assert actual == expected, (abi, width, kind, form, position, actual, expected, text, pattern)
                assert machine.mem_read(TARGET, 8) == target_slot and machine.mem_read(PATTERN, 8) == pattern_slot
                assert machine.mem_read(FIRST, len(first_storage)) == first_storage
                assert machine.mem_read(SECOND, len(second_storage)) == second_storage
            print(f'{abi} width={width} {kind}/{form}: {len(cases)} original calls matched')
    for hook in hooks:
        machine.hook_del(hook)


def verify_move(abi, width, machine):
    before, after = 0xeebbccaa, 0x12453643
    for entry in MOVE_ENTRIES[abi, width]:
        for i in range(4096):
            first_ref = i % 19 - 4
            second_ref = 0 if i & 8 else (i // 19) % 19 - 4
            own_slot = i & 1
            same_storage = i & 2
            second = FIRST if same_storage else SECOND
            machine.mem_write(FIRST, packed(0, 0, first_ref))
            machine.mem_write(SECOND, packed(0, 0, second_ref))
            machine.mem_write(TARGET, packed(FIRST + 12, before))
            machine.mem_write(PATTERN, packed(second + 12, after))
            assert run(machine, entry, TARGET, TARGET if own_slot else PATTERN) == TARGET
            assert machine.mem_read(TARGET, 8) == packed((FIRST if own_slot else second) + 12, before)
            assert machine.mem_read(PATTERN, 8) == packed((second if own_slot else FIRST) + 12, after)
            assert machine.mem_read(FIRST, 12) == packed(0, 0, max(0, first_ref))
            expected_second = second_ref if own_slot or same_storage else max(0, second_ref)
            assert machine.mem_read(SECOND, 12) == packed(0, 0, expected_second)
        print(f'{abi} width={width} move {entry:#x}: 4096 original calls matched')


def verify_storage_overloads(abi, width, machine):
    data, allocator, construct, fill, fill_core = STORAGE_ENTRIES[abi, width]
    _, _, (_, empty_got, _) = TABLES[abi, 'char' if width == 1 else 'wchar_t']
    empty_rep, = struct.unpack('<I', machine.mem_read(BASE + empty_got, 4))
    empty = BASE + empty_rep + 12
    assert machine.mem_read(empty - 12, 12 + width) == bytes(12 + width)
    for i in range(4096):
        value = (i * 0x9e3779b9) & MISSING if i % 9 else 0
        guard = value ^ MISSING
        machine.mem_write(TARGET, packed(value, guard))
        machine.mem_write(PATTERN, packed(guard, value))
        assert run(machine, data, TARGET, 0) == value
        assert run(machine, allocator, TARGET, PATTERN) == TARGET
        assert machine.mem_read(TARGET, 8) == packed(value, guard)
        assert run(machine, construct, TARGET, PATTERN) == TARGET
        assert machine.mem_read(TARGET, 8) == packed(empty, guard)
        assert machine.mem_read(PATTERN, 8) == packed(guard, value)
    print(f'{abi} width={width} data, allocator, empty constructor: 4096 original calls per entry matched')

    def forward(machine, _address, _size, editing):
        actual = tuple(machine.reg_read(register) for register in ARGUMENTS[:3])
        assert actual == expected and not events, (abi, width, editing, actual, expected)
        events.append(1)
        if editing:
            machine.mem_write(TARGET, packed(SECOND + 12))
        machine.reg_write(UC_ARM_REG_R0, TARGET if editing else FIRST + 12)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    events = []
    entries = [(fill, fill_core, False)]
    if width == 1:
        entries.extend((entry, core, True) for entry, core in COUNTED_EDITS[abi])
    for entry, core, editing in entries:
        hook = machine.hook_add(UC_HOOK_CODE, forward, editing, BASE + core, BASE + core)
        machine.ctl_remove_cache(BASE + core, BASE + core + 4)
        for i in range(4096):
            events.clear()
            count = (i * 0x95caef99) & MISSING
            value = (i * 0xd6fb49e1) & ((1 << (8 * width)) - 1)
            expected = (TARGET, PATTERN + (i & 7), count) if editing else (count, value, PATTERN)
            machine.mem_write(TARGET, packed(FIRST + 12, i))
            actual = run(machine, entry, *expected)
            assert actual == (TARGET if editing else FIRST + 12), (abi, width, hex(entry), i, hex(actual))
            assert events == [1]
            assert machine.mem_read(TARGET, 8) == packed((SECOND if editing else FIRST) + 12, i)
        machine.hook_del(hook)
        print(f'{abi} width={width} forwarding {entry:#x}: 4096 original calls matched')
    if width == 4:
        entry = WIDE_FILL_CONSTRUCTORS[abi]
        hook = machine.hook_add(UC_HOOK_CODE, forward, False, BASE + fill_core, BASE + fill_core)
        machine.ctl_remove_cache(BASE + fill_core, BASE + fill_core + 4)
        for i in range(4096):
            events.clear()
            expected = (i * 0x95caef99 & MISSING, i * 0xd6fb49e1 & MISSING, PATTERN)
            machine.mem_write(TARGET, packed(0, i))
            assert run(machine, entry, TARGET, *expected) == TARGET
            assert events == [1] and machine.mem_read(TARGET, 8) == packed(FIRST + 12, i)
        machine.hook_del(hook)
        print(f'{abi} explicit wide fill constructor {entry:#x}: 4096 original calls matched')


EMPTY_RANGE_PAIRS = (
    (0x1108d8, 0x10e548), (0x111598, 0x10f1b4), (0x1129e0, 0x11068c), (0x112cac, 0x110950),
    (0x1152bc, 0x113044), (0x116628, 0x11440c), (0x116d9c, 0x114bb4), (0x119250, 0x116cf8),
    (0x119a34, 0x117458), (0x11c72c, 0x11a158), (0x11e0ec, 0x11baac), (0x11e4f0, 0x11beb8),
    (0x11e954, 0x11c2fc), (0x11fb94, 0x11d488), (0x120c9c, 0x11e574), (0x12111c, 0x11ea00),
    (0x121a80, 0x11f3a8), (0x12214c, 0x11faa8), (0x1224dc, 0x11fe4c), (0x122850, 0x1201d4),
    (0x122f04, 0x120900), (0x123f34, 0x1218ac), (0x151350, 0x150164), (0x152afc, 0x1517d0),
    (0x161f20, 0x160bb4), (0x16276c, 0x161418), (0x16551c, 0x163d04), (0x167408, 0x165a1c),
)
EMPTY_RANGE_TARGETS = {'armeabi': 0x1de974, 'armeabi-v7a': 0x1db864}


def verify_empty_range_wrappers(abi, machine):
    core = EMPTY_RANGE_TARGETS[abi]
    column = tuple(EMPTY_RANGE_TARGETS).index(abi)
    entries = [pair[column] for pair in EMPTY_RANGE_PAIRS]
    events = []

    def forward(uc, _address, _size, _):
        receiver, source, count = (uc.reg_read(register) for register in ARGUMENTS[:3])
        assert receiver == expected_receiver and count == 0
        assert uc.mem_read(source, 1) == b'\0'
        assert uc.mem_read(receiver, 8) == packed(FIRST + 12, canary)
        events.append(source)
        uc.mem_write(receiver, packed(SECOND + 12))
        uc.reg_write(UC_ARM_REG_PC, uc.reg_read(UC_ARM_REG_LR))

    hook = machine.hook_add(UC_HOOK_CODE, forward, None, BASE + core, BASE + core)
    try:
        for entry in entries:
            for i in range(256):
                expected_receiver = TARGET + 8 * (i & 3)
                canary = 0x1827b6d5 ^ i
                machine.mem_write(expected_receiver, packed(FIRST + 12, canary))
                events.clear()
                assert run(machine, entry, expected_receiver, PATTERN, canary) == expected_receiver
                assert len(events) == 1
                assert machine.mem_read(expected_receiver, 8) == packed(SECOND + 12, canary)
        print(f'{abi}: {256 * len(entries):,} calls to empty-range string assignment wrappers matched')
    finally:
        machine.hook_del(hook)


if __name__ == '__main__':
    with zipfile.ZipFile(REVERSE.parent / 'Burn-the-Rope-1.2.24.apk') as archive:
        for abi in ('armeabi', 'armeabi-v7a'):
            library = NativeLibrary(archive.read(f'lib/{abi}/libbtr.so'))
            for width in (1, 4):
                verify_search(abi, width, library.machine)
                verify_move(abi, width, library.machine)
                verify_storage_overloads(abi, width, library.machine)
            verify_empty_range_wrappers(abi, library.machine)

"""Execute original ARM stream buffer helpers with controlled callbacks."""

from pathlib import Path
import random
import struct

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3,
    UC_ARM_REG_R6, UC_ARM_REG_R11, UC_ARM_REG_SP,
)

from verify_native_abis import BASE, DATA, RETURN, NativeLibrary


# Entry, stop, object offset from SP, and stack slots for the surrounding stringstream
# vtable, stringbuf vtable, empty string header, and streambuf vtable.
BLOCKS = {
    ('armeabi', 'char'): (0x129456, 0x129486, 0x70, (0x1c, 0x34, 0x2c, 0x30), 0x1de4cc),
    ('armeabi', 'wchar_t'): (0xcabee, 0xcac22, 0xb4, (0x1c, 0x70, 0x48, 0x6c), 0x1dc0f8),
    ('armeabi-v7a', 'char'): (0x12698e, 0x1269c4, 0x70, (0x1c, 0x34, 0x2c, 0x28), 0x1db404),
    ('armeabi-v7a', 'wchar_t'): (0xc64c0, 0xc64f8, 0x9c, (0x14, 0x44, 0x30, 0x48), 0x1d9010),
}

# Typeinfo, vtable address point, and GOT slots for derived vtable, empty header, base vtable.
TABLES = {
    ('armeabi', 'char'): (0x232d04, 0x232910, (0x233cac, 0x233be0, 0x233cb0)),
    ('armeabi', 'wchar_t'): (0x232d1c, 0x232b08, (0x234248, 0x23424c, 0x234250)),
    ('armeabi-v7a', 'char'): (0x229cc4, 0x2298d0, (0x22aca4, 0x22abd8, 0x22aca8)),
    ('armeabi-v7a', 'wchar_t'): (0x229cdc, 0x229ac8, (0x22b244, 0x22b240, 0x22b248)),
}

# Nonvirtual put-area, area initialization, mode initialization and backing-string mutation.
AREA_HELPERS = {
    ('armeabi', 'char'): (0x1c7a68, 0x1c7ab0, 0x1c7b0c, 0x1de510),
    ('armeabi', 'wchar_t'): (0x1c90e0, 0x1c9130, 0x1c9198, 0x1dc13c),
    ('armeabi-v7a', 'char'): (0x1c4a28, 0x1c4a68, 0x1c4ac0, 0x1db440),
    ('armeabi-v7a', 'wchar_t'): (0x1c610c, 0x1c6158, 0x1c61b4, 0x1d904c),
}

READ_END_HELPERS = {
    ('armeabi', 'char'): 0x1c7a48,
    ('armeabi', 'wchar_t'): 0x1c90c4,
    ('armeabi-v7a', 'char'): 0x1c4a0c,
    ('armeabi-v7a', 'wchar_t'): 0x1c60f0,
}

DISPATCH_WRAPPERS = {
    'armeabi': (0x669f4, 0x66a00, 0x66a0c, 0x66a18, 0x66a24, 0x66a8c, 0x66a98, 0x66aa4, 0x66ab0),
    'armeabi-v7a': (0x6653c, 0x66548, 0x66554, 0x66560, 0x6656c, 0x665ec, 0x665f8, 0x66604, 0x66610),
}


def load(abi):
    source = Path(__file__).resolve().parent.parent / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    return NativeLibrary(source.read_bytes()).machine


def verify_dispatch_wrappers(abi, entries):
    machine = load(abi)
    receiver, table, callbacks, stack = (DATA + offset for offset in (0x300, 0x400, 0x500, 0x1000))
    slots = (0x24, 0x28, 0x34)
    machine.mem_write(receiver, struct.pack('<I', table))
    trace = []

    def dispatch(uc, address, *_):
        trace.append((address - callbacks, uc.reg_read(UC_ARM_REG_R0), uc.reg_read(UC_ARM_REG_R1)))
        uc.reg_write(UC_ARM_REG_R0, result)
        uc.reg_write(UC_ARM_REG_PC, uc.reg_read(UC_ARM_REG_LR))

    for slot in slots:
        address = callbacks + slot
        machine.mem_write(table + slot, struct.pack('<I', address | 1))
        machine.hook_add(UC_HOOK_CODE, dispatch, None, address, address)

    expected_slots = (0x24, 0x28, 0x24, 0x28, 0x34, 0x28, 0x24, 0x28, 0x24)
    for entry, slot in zip(entries, expected_slots, strict=True):
        for seed in range(512):
            destination = receiver + 4 * (seed % 2)
            machine.mem_write(destination, struct.pack('<I', table))
            value = seed & 0xff if slot == 0x34 else seed * 0x9e3779b9 & 0xffffffff
            result = 0xffffffff if seed % 4 == 0 else seed * 0x61c88647 & 0xffffffff
            trace.clear()
            for register, parameter in ((UC_ARM_REG_R0, destination), (UC_ARM_REG_R1, value),
                                        (UC_ARM_REG_SP, stack), (UC_ARM_REG_LR, RETURN | 1)):
                machine.reg_write(register, parameter)
            machine.emu_start((BASE + entry) | 1, RETURN, count=20)
            assert trace == [(slot, destination, value)]
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN
            assert machine.reg_read(UC_ARM_REG_SP) == stack
            assert machine.reg_read(UC_ARM_REG_R0) == result
    print(f'{abi}: {len(entries)} stream buffer wrappers, 512 cases each')


def verify(abi, character, block, standalone=False, deleting=False):
    entry, end, offset, slots, destroy = block
    old_arm = abi == 'armeabi'
    machine = load(abi)
    stack, header, empty, ios_table, derived_table, base_table, locale = (
        DATA + value for value in (0x1000, 0x300, 0x340, 0x400, 0x500, 0x600, 0x700)
    )
    receiver = stack + offset
    events = []

    def put(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *(word & 0xffffffff for word in words)))

    def read(address, count=1):
        return struct.unpack(f'<{count}I', machine.mem_read(address, count * 4))

    def ret():
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def destroy_text(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == header
        assert read(receiver)[0] == derived_table + 8
        events.append('text')
        ret()

    def release_locale(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + 0x1c
        assert read(receiver + 0x1c)[0] == locale
        assert read(receiver)[0] == base_table + 8
        events.append('locale')
        ret()

    def delete_object(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver
        assert read(receiver)[0] == base_table + 8
        events.append('delete')
        ret()

    def kernel_compare_exchange(*_):
        previous, updated, address = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
        assert address == header + 8
        assert updated == (previous - 1) & 0xffffffff
        assert read(address)[0] == previous
        put(address, updated)
        machine.reg_write(UC_ARM_REG_R0, 0)
        ret()

    locale_release = 0x1cd724 if old_arm else 0x1ca854
    for address, callback in ((destroy, destroy_text), (locale_release, release_locale)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + address, BASE + address)
    if old_arm:
        # Emulate the Linux kernel helper called by the original libgcc atomic routine.
        helper = 0xffff0fc0
        machine.mem_map(helper & ~0xfff, 0x1000)
        put(helper, 0xe12fff1e)  # ARM bx lr
        machine.hook_add(UC_HOOK_CODE, kernel_compare_exchange, None, helper, helper)

    if standalone:
        rtti, address_point, got_slots = TABLES[abi, character]
        assert read(BASE + address_point - 4)[0] == rtti
        derived_table, empty, base_table = (BASE + read(BASE + slot)[0] for slot in got_slots)
        assert derived_table + 8 == BASE + address_point
        entry = read(BASE + address_point + 4 * deleting)[0] & ~1
        end = RETURN - BASE
        receiver = DATA + 0x800
        for slot, address in zip(got_slots, (derived_table, empty, base_table)):
            put(BASE + slot, address)
        delete = BASE + (0x1bab5c if old_arm else 0x1b7ac0)
        machine.hook_add(UC_HOOK_CODE, delete_object, None, delete, delete)
    else:
        for slot, address in zip(slots, (ios_table, derived_table, empty, base_table)):
            put(stack + slot, address)
    put(empty, 0, 0, 0)
    randomizer = random.Random(0x54216bee)
    boundaries = (-2, -1, 0, 1, 2, -2**31, 2**31 - 1)
    for case in range(4096):
        events.clear()
        references = boundaries[case % 16] if case % 16 < len(boundaries) else randomizer.randrange(-2**31, 2**31)
        is_empty = case % 17 == 0
        put(header, 3, 3, references)
        fields = (0xdeadbeef, *(randomizer.getrandbits(32) for _ in range(6)), locale,
                  randomizer.getrandbits(32), (empty if is_empty else header) + 12)
        put(receiver, *fields)
        machine.reg_write(UC_ARM_REG_SP, stack)
        if standalone:
            machine.reg_write(UC_ARM_REG_R0, receiver)
            machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
        elif old_arm:
            if character == 'char':
                machine.reg_write(UC_ARM_REG_R11, receiver - 8)
            else:
                machine.reg_write(UC_ARM_REG_R6, receiver - 12)
        machine.emu_start((BASE + entry) | 1, BASE + end, count=1000)
        assert machine.reg_read(UC_ARM_REG_PC) == BASE + end, (abi, character, case)
        assert machine.reg_read(UC_ARM_REG_SP) == stack
        assert read(receiver, len(fields)) == (base_table + 8, *fields[1:])
        assert read(empty, 3) == (0, 0, 0)
        assert read(header, 3) == (3, 3, (references - (not is_empty)) & 0xffffffff)
        expected_events = ['text', 'locale'] if not is_empty and references <= 0 else ['locale']
        if deleting:
            expected_events.append('delete')
        assert events == expected_events
    name = 'deleting destructor' if deleting else 'destructor' if standalone else 'inline cleanup'
    print(f'{abi} {character} basic_stringbuf {name}: 4096 cases matched')


def verify_input(abi, character):
    machine = load(abi)
    _, address_point, _ = TABLES[abi, character]
    receiver, data, stack = DATA + 0x800, DATA + 0x900, DATA + 0x1000
    width = 1 if character == 'char' else 4
    mask = (1 << (width * 8)) - 1
    fmt = '<32B' if width == 1 else '<32I'
    eof = 0xffffffff
    for operation, slot in (('showmanyc', 7), ('underflow', 9), ('pbackfail', 11)):
        entry, = struct.unpack('<I', machine.mem_read(BASE + address_point + 4 * slot, 4))
        randomizer = random.Random(0xb71ca4df)
        for case in range(4096):
            content = [randomizer.getrandbits(width * 8) for _ in range(32)]
            first, current, end, written = (randomizer.randrange(31), randomizer.randrange(1, 31),
                                           randomizer.randrange(33), randomizer.randrange(33))
            mode = randomizer.getrandbits(32)
            pointer = lambda index: data + width * index
            fields = [BASE + address_point, pointer(first), pointer(current), pointer(end), data,
                      pointer(written) if case % 4 else 0, pointer(32), 0, mode, data]
            previous = content[current - 1]
            argument = (eof, previous, previous ^ (0x5aabee00 if width == 1 else 0), previous ^ 1,
                        randomizer.getrandbits(32))[case % 5]
            machine.mem_write(data, struct.pack(fmt, *content))
            machine.mem_write(receiver, struct.pack('<10I', *fields))
            if operation == 'pbackfail':
                expected = eof
                if first < current:
                    if argument == eof:
                        expected = 0
                        fields[2] -= width
                    elif previous == argument & mask or mode & 0x10:
                        expected = argument
                        fields[2] -= width
                        content[current - 1] = argument & mask
            elif mode & 0x08:
                if fields[5] > fields[3]:
                    end = written
                    fields[3] = pointer(end)
                expected = (end - current) & eof if operation == 'showmanyc' else (
                    content[current] if current < end else eof)
            else:
                expected = eof
            machine.reg_write(UC_ARM_REG_R0, receiver)
            machine.reg_write(UC_ARM_REG_R1, argument)
            machine.reg_write(UC_ARM_REG_SP, stack)
            machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
            machine.emu_start(BASE + entry, RETURN, count=1000)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN, (abi, character, operation, case)
            assert machine.reg_read(UC_ARM_REG_R0) == expected, (abi, character, operation, case)
            assert machine.mem_read(receiver, 40) == struct.pack('<10I', *fields)
            assert machine.mem_read(data, struct.calcsize(fmt)) == struct.pack(fmt, *content)
        print(f'{abi} {character} basic_stringbuf {operation}: 4096 cases matched')


def verify_areas(abi, character):
    machine = load(abi)
    _, vtable, _ = TABLES[abi, character]
    put_area, set_areas, initialize, mutate = AREA_HELPERS[abi, character]
    receiver, storage, replacement, region, result, stack = (DATA + i for i in (0x800, 0x900, 0xa00, 0xb00, 0xe00, 0x1000))
    width = 1 if character == 'char' else 4
    eof = 0xffffffff
    arguments = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)

    def signed(number, bits):
        return ((number + (1 << (bits - 1))) % (1 << bits)) - (1 << (bits - 1))

    def write(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *(word & eof for word in words)))

    def read(address, count):
        return struct.unpack(f'<{count}I', machine.mem_read(address, count * 4))

    def virtual(slot):
        return read(BASE + vtable + 4 * slot, 1)[0] & ~1

    def clear_string(*_):
        assert tuple(machine.reg_read(register) for register in arguments) == (receiver + 0x24, 0, length, 0)
        calls.append('mutate')
        if references > 0:
            write(storage + 8, references - 1)
            write(receiver + 0x24, replacement + 12)
        else:
            write(storage, 0, capacity, 0)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    machine.hook_add(UC_HOOK_CODE, clear_string, None, BASE + mutate, BASE + mutate)
    if abi == 'armeabi':
        def copy_position(*_):
            target, source, count = (machine.reg_read(register) for register in arguments[:3])
            assert target == result and count in (12, 16)
            machine.mem_write(target, bytes(machine.mem_read(source, count)))
            machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

        memcpy = BASE + 0x1ee728
        machine.hook_add(UC_HOOK_CODE, copy_position, None, memcpy, memcpy)

    def set_expected_areas(fields, begin, get_offset, put_offset, length, capacity):
        internal = begin == fields[9]
        end = begin + width * (length if internal else length + get_offset)
        if fields[8] & 8:
            fields[1:4] = [begin, begin + width * get_offset if internal else begin, end]
        if fields[8] & 16:
            fields[4:7] = [begin, begin + width * put_offset, begin + width * capacity if internal else end]
            if not fields[8] & 8:
                fields[1:4] = [end] * 3

    entries = (('set put area', put_area), ('set areas', set_areas), ('initialize mode', initialize),
               ('setbuf', virtual(3)), ('seekpos', virtual(5)), ('seekoff', virtual(4)),
               ('refresh read end', READ_END_HELPERS[abi, character]))
    for operation, (name, entry) in enumerate(entries):
        randomizer = random.Random(0x982150ed)
        for case in range(4096):
            length, capacity = randomizer.randrange(24), 47
            references = randomizer.randrange(-1, 3)
            get_offset, put_offset = randomizer.randrange(20), randomizer.randrange(20)
            mode = randomizer.getrandbits(32)
            fields = [BASE + vtable, region + 4 * width if case % 9 else 0, region + 6 * width, region + 12 * width,
                      region + 2 * width if case % 13 else 0, region + randomizer.randrange(32) * width if case % 8 else 0,
                      region + 47 * width, 0, mode, storage + 12]
            write(receiver, *fields)
            write(storage, length, capacity, references)
            write(replacement, 0, 0, 0)
            calls = []
            write(stack, 0, 0)
            expected_result = None
            if operation == 0:
                boundary = (0, -1, 2**31 - 1, 2**31, 2**32 - 2, 3 * (2**31 - 1) + 123, -2**31 - 1, -2**63, -4)
                put_offset = boundary[case % len(boundary)] if case % 2 else put_offset
                begin, end = region + 6 * width, region + 47 * width
                regs = (receiver, begin, end)
                write(stack, put_offset, put_offset >> 32)
                fields[4:7] = [begin, (begin + put_offset * width) & eof, end]
            elif operation == 1:
                begin = storage + 12 if case % 2 else region
                regs = (receiver, begin, get_offset, put_offset)
                set_expected_areas(fields, begin, get_offset, put_offset, length, capacity)
            elif operation == 2:
                regs = (receiver, mode)
                set_expected_areas(fields, storage + 12, 0, length if mode & 3 else 0, length, capacity)
            elif operation == 3:
                begin = region + 10 * width if case % 5 else 0
                size = randomizer.randrange(-6, 22)
                regs = (receiver, begin, size)
                changed = begin and size >= 0
                if changed:
                    if references > 0:
                        fields[9] = replacement + 12
                    set_expected_areas(fields, begin, size, 0, 0, 0 if references > 0 else capacity)
            elif operation == 6:
                regs = (receiver,)
                if fields[5] > fields[3]:
                    fields[3] = fields[5]
                    if not mode & 8:
                        fields[1:3] = [fields[5]] * 2
            else:
                offsets = (-1, 0, 1, 5, 10, 20, -2**63, 2**63 - 1, 2**32)
                offset = offsets[case % len(offsets)]
                flags = randomizer.getrandbits(32)
                seekpos = operation == 4
                third = randomizer.getrandbits(32) if seekpos else randomizer.randrange(4)
                regs = (result, receiver, offset, offset >> 32)
                if seekpos:
                    write(stack, third, 0x87654321, flags)
                else:
                    write(stack, third, flags)
                write(result, 0x33333333, 0x44444444, 0x55555555)
                selected = flags & mode
                both = not seekpos and selected & 0x18 == 0x18 and third != 1
                read_enabled = bool(selected & 8 and (seekpos or not flags & 16) or both)
                write_enabled = bool(selected & 16 and (seekpos or not flags & 8) or both)
                use_input_begin = read_enabled and (seekpos or not both)
                begin = fields[1] if use_input_begin else fields[4]
                expected_result = (eof, eof, 0)
                if (read_enabled or write_enabled) and (begin or not offset):
                    if fields[5] > fields[3]:
                        fields[3] = fields[5]
                        if not mode & 8:
                            fields[1:3] = [fields[5]] * 2
                    limit = signed(fields[3] - begin, 32) // width
                    if not seekpos and third != 0:
                        if third == 1:
                            cursor = fields[2] if read_enabled else fields[5]
                            offset = signed(offset + signed(cursor - begin, 32) // width, 64)
                        elif third == 2:
                            offset = signed(offset + limit, 64)
                    if 0 <= offset <= limit:
                        if read_enabled:
                            fields[2] = (fields[1] + offset * width) & eof
                        if write_enabled:
                            fields[5] = (fields[4] + offset * width) & eof
                        expected_result = (offset & eof, (offset >> 32) & eof, third if seekpos else 0)
            for register, value in zip(arguments, regs):
                machine.reg_write(register, value & eof)
            machine.reg_write(UC_ARM_REG_SP, stack)
            machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
            machine.emu_start((BASE + entry) | 1, RETURN, count=1000)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN, (abi, character, name, case)
            assert read(receiver, len(fields)) == tuple(fields), (abi, character, name, case, read(receiver, len(fields)), fields)
            if operation == 3:
                assert machine.reg_read(UC_ARM_REG_R0) == receiver
                assert calls == (['mutate'] if changed else [])
            if expected_result is not None:
                assert read(result, 3) == expected_result, (abi, character, name, case, read(result, 3), expected_result)
        print(f'{abi} {character} basic_stringbuf {name}: 4096 cases matched')


STRINGSTREAM_TEXT = {
    # Input, output, and bidirectional. Each pair is (getter, setter).
    ('armeabi', 'char'): ((0x1c8420, 0x1c84c0), (0x1c8910, 0x1c89b0), (0x1c8f08, 0x1c8fa8)),
    ('armeabi', 'wchar_t'): ((0x1c9ac8, 0x1c9b68), (0x1c9fb8, 0x1ca058), (0x1ca5b0, 0x1ca650)),
    ('armeabi-v7a', 'char'): ((0x1c5378, 0x1c544c), (0x1c58a4, 0x1c5978), (0x1c5ed0, 0x1c5fa4)),
    ('armeabi-v7a', 'wchar_t'): ((0x1c6a7c, 0x1c6b50), (0x1c6fa8, 0x1c707c), (0x1c75d4, 0x1c76a8)),
}
STREAM_LAYOUTS = (('basic_istringstream', 8), ('basic_ostringstream', 4), ('basic_stringstream', 12))


def verify_text_operations(abi, character, family='basic_stringbuf', prefix=0, setter=None):
    old_arm = abi == 'armeabi'
    wide = character == 'wchar_t'
    entries = {
        ('armeabi', 'char'): (0x1c7ca4, 0x1c7cd4, 0x1dec6c, 0x1de974, 0x1df398, 0x1de4cc),
        ('armeabi', 'wchar_t'): (0x1c932c, 0x1c935c, 0x1dc8e4, 0x1dc5c4, 0x1dd0ac, 0x1dc0f8),
        ('armeabi-v7a', 'char'): (0x1c4c48, 0x1c4c74, 0x1dbba8, 0x1db864, 0x1dc318, 0x1db404),
        ('armeabi-v7a', 'wchar_t'): (0x1c633c, 0x1c6368, 0x1d97ec, 0x1d9490, 0x1d9ff8, 0x1d9010),
    }
    assign, construct, reserve_helper, assign_helper, construct_helper, release_helper = entries[abi, character]
    if setter is not None:
        assign = setter
    machine = load(abi)
    machine.mem_map(DATA + 0x2000, 0x8000)
    _, vtable, (_, empty_got, base_got) = TABLES[abi, character]
    receiver, stack, old_text, new_text, external, source_slot, locale = (
        DATA + n for n in (0x800, 0x1800, 0x200c, 0x400c, 0x6000, 0x900, 0xa00)
    )
    width = 4 if wide else 1
    mask = (1 << (width * 8)) - 1
    eof = 0xffffffff
    limit = 0x0ffffffe if wide else 0x3ffffffc
    regs = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)

    def write(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *(word & eof for word in words)))

    def read(address, count=1):
        return struct.unpack(f'<{count}I', machine.mem_read(address, 4 * count))

    def ret():
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    empty = BASE + read(BASE + empty_got)[0] + 12
    base_dispatch = BASE + read(BASE + base_got)[0] + 8
    write(BASE + empty_got, empty - 12)
    write(BASE + base_got, base_dispatch - 8)
    overflow = read(BASE + vtable + 13 * 4)[0] & ~1

    def reserve(*_):
        slot, count = (machine.reg_read(reg) for reg in regs[:2])
        assert read(slot)[0] in (empty, new_text)
        events.append(('reserve', count))
        previous = read(new_text - 12)[0]
        write(new_text - 12, previous, count, 0)
        write(slot, new_text)
        ret()

    def copy_text(*_):
        slot, begin, count = (machine.reg_read(reg) for reg in regs[:3])
        events.append(('copy', count))
        assert begin == external
        if slot == receiver + 0x24:
            assert not building or read(receiver)[0] == BASE + vtable
        capacity = max(read(new_text - 8)[0], count)
        write(new_text - 12, count, capacity, 0)
        machine.mem_write(new_text, bytes(machine.mem_read(begin, width * count)) + bytes(width))
        write(slot, new_text)
        ret()

    def locale_init(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + 0x1c
        assert read(receiver, 7) == (base_dispatch, 0, 0, 0, 0, 0, 0)
        write(receiver + 0x1c, locale)
        events.append(('locale', 0))
        ret()

    def release(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == old_text - 12
        assert read(receiver + 0x24)[0] == new_text
        events.append(('release', 0))
        ret()

    for address, callback in ((reserve_helper, reserve), (assign_helper, copy_text), (construct_helper, copy_text),
                              (release_helper, release), (0x1cbdf0 if old_arm else 0x1c8f60, locale_init)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + address, BASE + address)
    if old_arm:
        def compare_exchange(*_):
            previous, updated, address = (machine.reg_read(reg) for reg in regs[:3])
            assert address == old_text - 4 and read(address)[0] == previous
            write(address, updated)
            machine.reg_write(UC_ARM_REG_R0, 0)
            ret()

        machine.mem_map(0xffff0000, 0x1000)
        write(0xffff0fc0, 0xe12fff1e)
        machine.hook_add(UC_HOOK_CODE, compare_exchange, None, 0xffff0fc0, 0xffff0fc0)

    operations = ((assign, 'assign string'),) if setter is not None else (
        (overflow, 'overflow'), (assign, 'assign string'), (construct, 'construct from string'))
    for entry, name in operations:
        rng = random.Random(0xd266ef18)
        building = entry == construct
        for case in range(4096):
            capacity = (0, 17, 256, 511, limit)[case % 5]
            written = rng.randrange(1, 580)
            mode = rng.getrandbits(32)
            value = eof if case % 11 == 0 else rng.getrandbits(32)
            refs = case % 4 - 1
            begin = 0 if entry == overflow and case % 17 == 0 else external
            end = external + width * written if begin else 0
            next_put = end if not begin or case % 3 else end - width
            fields = [BASE + vtable, old_text, old_text + width, old_text + 4 * width, begin, next_put, end,
                      locale, mode, old_text]
            guards = (0x74b68823,) * (prefix // 4)
            if prefix:
                write(receiver - prefix, *guards)
                write(receiver + 40, 0x684cd501)
            write(receiver, *fields)
            write(old_text - 12, 4, capacity, refs)
            write(new_text - 12, 0, 0, 0)
            write(external - 12, written, written, 0)
            write(source_slot, external)
            unit = (123).to_bytes(width, 'little')
            machine.mem_write(external, unit * (written + 1))
            events = []
            expected_events = []
            result = value
            if entry != overflow:
                put = written if mode & 3 else 0
                length, new_capacity = written, written
                expected_events = ([('locale', 0)] if building else []) + [('copy', written)]
                if building:
                    fields[1:7] = [0] * 6
            elif not mode & 16 or capacity == limit and next_put >= end and value != eof:
                result = eof
            elif value == eof:
                result = 0
            elif next_put < end:
                fields[5] += width
            else:
                initial = max(512, capacity * 2)
                copied = written if begin else 0
                length, new_capacity = copied + 1, max(initial, copied)
                expected_events.append(('reserve', initial))
                if begin:
                    expected_events.append(('copy', copied))
                if length > new_capacity:
                    new_capacity = length
                    expected_events.append(('reserve', length))
                if refs <= 0:
                    expected_events.append(('release', 0))
                put = copied + 1 if begin else 1
            new_storage = entry != overflow or any(label == 'reserve' for label, _ in expected_events)
            if new_storage:
                fields[9] = new_text
                if mode & 8:
                    fields[1:4] = [new_text, new_text + (width if entry == overflow else 0), new_text + width * length]
                elif mode & 16:
                    fields[1:4] = [new_text + width * length] * 3
                if mode & 16:
                    fields[4:7] = [new_text, new_text + width * put, new_text + width * new_capacity]
            arguments = (receiver, value) if entry == overflow else (receiver - prefix, source_slot, mode)
            for register, argument in zip(regs, arguments):
                machine.reg_write(register, argument)
            machine.reg_write(UC_ARM_REG_SP, stack)
            machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
            machine.emu_start((BASE + entry) | 1, RETURN, count=1000)
            info = (abi, character, case, name)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN, info
            assert read(receiver, 10) == tuple(fields), (info, read(receiver, 10), fields)
            assert events == expected_events, (info, events, expected_events)
            if prefix:
                assert read(receiver - prefix, len(guards)) == guards and read(receiver + 40) == (0x684cd501,), info
            if entry == overflow:
                assert machine.reg_read(UC_ARM_REG_R0) == result, info
                if new_storage:
                    expected_text = unit * (length - 1) + (value & mask).to_bytes(width, 'little') + bytes(width)
                    assert machine.mem_read(new_text, width * (length + 1)) == expected_text, info
                elif next_put < end and mode & 16 and value != eof:
                    assert machine.mem_read(next_put, width) == (value & mask).to_bytes(width, 'little'), info
        print(f'{abi} {character} {family} {name}: 4096 cases matched')


def verify_getter(abi, character, family='basic_stringbuf', prefix=0, getter=None):
    entries = {
        ('armeabi', 'char'): (0x1c79a8, 0x1df1f0, 0x1df0c4),
        ('armeabi', 'wchar_t'): (0x1c9024, 0x1dcefc, 0x1dcd3c),
        ('armeabi-v7a', 'char'): (0x1c4938, 0x1dc180, 0x1dc044),
        ('armeabi-v7a', 'wchar_t'): (0x1c601c, 0x1d9e50, 0x1d9c7c),
    }
    entry, construct, assign = entries[abi, character]
    if getter is not None:
        entry = getter
    machine = load(abi)
    _, _, (_, empty_got, _) = TABLES[abi, character]
    receiver, stack, result, text, data, scratch = (
        DATA + offset for offset in (0x500, 0x1800, 0x700, 0x80c, 0xa00, 0x100c)
    )
    width = 1 if character == 'char' else 4
    events = []

    def put(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *(word & 0xffffffff for word in words)))

    def get(address):
        return struct.unpack('<I', machine.mem_read(address, 4))[0]

    def ret():
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    empty = BASE + get(BASE + empty_got) + 12
    put(BASE + empty_got, empty - 12)

    def create_range(*_):
        first, last = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1))
        assert (first, last) == (data, max(put_next, get_end))
        events.append('range')
        count = (last - first) // width
        if count:
            put(scratch - 12, count, count, 0)
            machine.mem_write(scratch, bytes(machine.mem_read(first, count * width)) + bytes(width))
        machine.reg_write(UC_ARM_REG_R0, scratch if count else empty)
        ret()

    def assign_result(*_):
        target, source = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1))
        assert target == result and get(result) == empty
        assigned = get(source)
        events.append('assign')
        if put_next:
            assert assigned in (scratch, empty)
        else:
            assert source == receiver + 0x24
        if assigned == text and refs < 0:
            put(scratch - 12, 3, 3, 0)
            machine.mem_write(scratch, bytes(machine.mem_read(text, 4 * width)))
            assigned = scratch
        elif assigned != empty:
            put(assigned - 4, get(assigned - 4) + 1)
        put(target, assigned)
        ret()

    def compare_exchange(*_):
        previous, updated, address = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
        assert (address, previous, updated) == (scratch - 4, 1, 0) and get(address) == previous
        put(address, updated)
        machine.reg_write(UC_ARM_REG_R0, 0)
        ret()

    for address, callback in ((construct, create_range), (assign, assign_result)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + address, BASE + address)
    if abi == 'armeabi':
        machine.mem_map(0xffff0000, 0x1000)
        put(0xffff0fc0, 0xe12fff1e)
        machine.hook_add(UC_HOOK_CODE, compare_exchange, None, 0xffff0fc0, 0xffff0fc0)
    rng = random.Random(0x78ce739a)
    for case in range(4096):
        events.clear()
        refs = case % 7 - 1
        text_data = b'\x37' * (3 * width) + bytes(width)
        machine.mem_write(text, text_data)
        content = bytes(rng.getrandbits(8) for _ in range(63 * width))
        machine.mem_write(data, content)
        put(text - 12, 3, 3, refs)
        put_next = 0 if case % 4 == 0 else data + width * rng.randrange(62)
        get_end = data + width * rng.randrange(62)
        if case % 17 == 0 and put_next:
            put_next = get_end = data
        stored = empty if case % 11 == 0 else text
        fields = (0, data, data, get_end, data, put_next, data + 63 * width, 0, rng.getrandbits(32), stored)
        guards = (0x74b68823,) * (prefix // 4)
        expected = (*guards, *fields, 0x684cd501)
        put(receiver - prefix, *expected)
        put(result, 0xdeadbeef)
        machine.reg_write(UC_ARM_REG_R0, result)
        machine.reg_write(UC_ARM_REG_R1, receiver - prefix)
        machine.reg_write(UC_ARM_REG_SP, stack)
        machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
        machine.emu_start((BASE + entry) | 1, RETURN, count=1000)
        assert machine.reg_read(UC_ARM_REG_PC) == RETURN and machine.reg_read(UC_ARM_REG_R0) == result
        assert machine.mem_read(receiver - prefix, len(expected) * 4) == struct.pack(f'<{len(expected)}I', *expected)
        if put_next:
            count = max(put_next, get_end) - data
            assert events == ['range', 'assign'] and get(result) == (scratch if count else empty)
            if count:
                assert get(scratch - 4) == 0 and machine.mem_read(scratch, count + width) == content[:count] + bytes(width)
        else:
            expected = scratch if stored == text and refs < 0 else stored
            assert events == ['assign'] and get(result) == expected
            if expected == scratch:
                assert machine.mem_read(scratch, len(text_data)) == text_data
            elif expected == text:
                assert get(text - 4) == refs + 1
    print(f'{abi} {character} {family} get string: 4096 cases matched')


if __name__ == '__main__':
    import sys

    if '--dispatch-wrappers' in sys.argv:
        for abi, entries in DISPATCH_WRAPPERS.items():
            verify_dispatch_wrappers(abi, entries)
        raise SystemExit

    for (abi, character), block in BLOCKS.items():
        if '--stringstream-text' in sys.argv:
            for (family, prefix), (getter, setter) in zip(STREAM_LAYOUTS, STRINGSTREAM_TEXT[abi, character]):
                verify_getter(abi, character, family, prefix, getter)
                verify_text_operations(abi, character, family, prefix, setter)
            continue
        verify(abi, character, block)
        verify(abi, character, block, standalone=True)
        verify(abi, character, block, standalone=True, deleting=True)
        verify_input(abi, character)
        verify_areas(abi, character)
        verify_text_operations(abi, character)
        verify_getter(abi, character)

"""Run original ARM complete and deleting stringstream destructors in isolation."""

from pathlib import Path
from random import Random
import struct
import sys

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, RETURN, NativeLibrary
from verify_stringbuf_arm import TABLES


# Complete-object vtable address points, ordered as output, input and bidirectional.
STREAMS = {
    ('armeabi', 'char'): (0x2329ec, 0x23298c, 0x232acc),
    ('armeabi', 'wchar_t'): (0x232be4, 0x232b84, 0x232cc4),
    ('armeabi-v7a', 'char'): (0x2299ac, 0x22994c, 0x229a8c),
    ('armeabi-v7a', 'wchar_t'): (0x229ba4, 0x229b44, 0x229c84),
}

BASE_DESTRUCTORS = {
    ('armeabi', 'char'): (0x1c8898, 0x1c83a4, 0x1c8e68),
    ('armeabi', 'wchar_t'): (0x1c9f40, 0x1c9a4c, 0x1ca510),
    ('armeabi-v7a', 'char'): (0x1c581c, 0x1c52ec, 0x1c5e24),
    ('armeabi-v7a', 'wchar_t'): (0x1c6f20, 0x1c69f0, 0x1c7528),
}

BUFFER_ACCESSORS = {
    ('armeabi', 'char'): (0x1c890c, 0x1c841c, 0x1c8f04),
    ('armeabi', 'wchar_t'): (0x1c9fb4, 0x1c9ac4, 0x1ca5ac),
    ('armeabi-v7a', 'char'): (0x1c58a0, 0x1c5374, 0x1c5ecc),
    ('armeabi-v7a', 'wchar_t'): (0x1c6fa4, 0x1c6a78, 0x1c75d0),
}


def load_relocated(abi):
    path = Path(__file__).resolve().parent.parent / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    library = NativeLibrary(path.read_bytes())
    machine = library.machine
    relocations = library.elf.sections['.rel.dyn']
    for address, info in struct.iter_unpack('<II', library.elf.data[relocations.offset:relocations.offset + relocations.size]):
        if info == 23:  # R_ARM_RELATIVE
            value, = struct.unpack('<I', machine.mem_read(BASE + address, 4))
            machine.mem_write(BASE + address, struct.pack('<I', BASE + value))
    return machine


IOSTREAM_BASE_DESTRUCTORS = {
    ('armeabi', 'char'): 0x1cddcc,
    ('armeabi', 'wchar_t'): 0x1ce014,
    ('armeabi-v7a', 'char'): 0x1caf14,
    ('armeabi-v7a', 'wchar_t'): 0x1cb164,
}

IOSTREAM_BASE_CONSTRUCTORS = {
    ('armeabi', 'char'): (0x1cddfc, 0x1bb34c),
    ('armeabi', 'wchar_t'): (0x1ce044, 0x1bb788),
    ('armeabi-v7a', 'char'): (0x1caf48, 0x1b8360),
    ('armeabi-v7a', 'wchar_t'): (0x1cb198, 0x1b8790),
}

IOSTREAM_COMPLETE = {
    ('armeabi', 'char'): (0x232f58, 0x1cde5c, 0x1cdd24, 0x1cdcc0),
    ('armeabi', 'wchar_t'): (0x233008, 0x1ce0a4, 0x1cdf6c, 0x1cdf08),
    ('armeabi-v7a', 'char'): (0x229f18, 0x1cafac, 0x1cae6c, 0x1cae08),
    ('armeabi-v7a', 'wchar_t'): (0x229fc8, 0x1cb1fc, 0x1cb0bc, 0x1cb058),
}


def verify_complete_iostream(abi, character, buffered_only=False):
    machine = load_relocated(abi)
    old = abi == 'armeabi'
    wide = character == 'wchar_t'
    vtt, *constructors = IOSTREAM_COMPLETE[abi, character]
    table = BASE + vtt
    dispatch = struct.unpack('<7I', machine.mem_read(table, 28))
    receiver, stack, buffer, ios_base = (DATA + offset for offset in (0x800, 0x1800, 0xa00, 0xc00))
    size = 0x98 if wide else 0x94
    events = []
    random = Random(0x8f3c72e1)
    fail_at = 0

    def update(offset, value):
        struct.pack_into('<I', expected, offset, value)

    def check():
        assert machine.mem_read(receiver, size) == expected, (abi, character, events)

    def ret():
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def construct_ios(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + 12
        check()
        machine.mem_write(receiver + 12, struct.pack('<I', ios_base))
        update(12, ios_base)
        events.append('construct')
        ret()

    def initialize_ios(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + 12
        assert machine.reg_read(UC_ARM_REG_R1) == given
        if 'initialize' not in events:
            if form != 2:
                length = 9 if wide else 6
                expected[0x7c:0x7c + length] = bytes(length)
                expected[-16:] = bytes(16)
            update(0, dispatch[1])
            update(4, 0)
            update(12, dispatch[2])
        else:
            update(8, dispatch[3])
            update(12, dispatch[4])
        events.append('initialize')
        check()
        if fail_at == events.count('initialize'):
            landings = ((0x1cdd96, 0x1cddaa), (None, 0x1cdd0e)) if old else (
                (0x1caede, 0x1caef2), (None, 0x1cae58))
            landing = landings[form - 1][fail_at - 1]
            if landing is None:
                machine.emu_stop()
            else:
                machine.reg_write(UC_ARM_REG_PC, (BASE + landing) | 1)
            return
        ret()

    def destroy_ios(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + 12
        update(0, dispatch[1])
        update(4, 0)
        if not fail_at:
            update(8, dispatch[3])
        # Check the actual platform address of the shared ios_base dispatch.
        update(12, base_dispatch)
        events.append('destroy')
        check()
        ret()

    def delete(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver and events == ['destroy']
        check()
        events.append('delete')
        ret()

    def call(entry, *arguments):
        for register, value in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2), arguments):
            machine.reg_write(register, value)
        machine.reg_write(UC_ARM_REG_SP, stack)
        machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
        machine.emu_start(entry, RETURN, count=256)
        if not fail_at:
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN and machine.reg_read(UC_ARM_REG_SP) == stack

    # The ios_base address is supplied by the local GOT slot used by the constructor's landing pad.
    literals = {
        ('armeabi', 'char'): (0x1cdefc, 0x1cded0), ('armeabi', 'wchar_t'): (0x1ce144, 0x1ce118),
        ('armeabi-v7a', 'char'): (0x1cb04c, 0x1cb020), ('armeabi-v7a', 'wchar_t'): (0x1cb29c, 0x1cb270),
    }
    literal, pc = literals[abi, character]
    relative, = struct.unpack('<i', machine.mem_read(BASE + literal, 4))
    base_dispatch = struct.unpack('<I', machine.mem_read(BASE + pc + 4 + relative, 4))[0] + 8
    for address, callback in ((0x1bc664 if old else 0x1b9680, construct_ios),
                              (CONSTRUCTORS[abi, character][-1], initialize_ios),
                              (0x1bc85c if old else 0x1b989c, destroy_ios),
                              (0x1bab5c if old else 0x1b7ac0, delete)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + address, BASE + address)

    for form, entry in enumerate(constructors):
        if buffered_only and form == 0:
            continue
        for trial in range(4096):
            expected = bytearray(random.randbytes(size))
            machine.mem_write(receiver, bytes(expected))
            events.clear()
            given = buffer if form and trial % 5 else 0
            args = (table, given) if form == 2 else (given,) if form == 1 else ()
            call((BASE + entry) | 1, receiver, *args)
            assert machine.reg_read(UC_ARM_REG_R0) == receiver
            update(0, dispatch[0])
            update(8, dispatch[6])
            update(12, dispatch[5])
            check()
            assert events == ([] if form == 2 else ['construct']) + ['initialize', 'initialize']
        print(f'{abi} {character} basic_iostream constructor {entry:#x}: 4096 cases matched')

    if buffered_only:
        def resume(*_):
            if form == 2:
                update(0, dispatch[1])
                update(12, dispatch[2])
                update(4, 0)
            check()
            events.append('resume')
            machine.emu_stop()

        cleanup = BASE + (0x1bab68 if old else 0x1b7ac8)
        machine.hook_add(UC_HOOK_CODE, resume, None, cleanup, cleanup)
        for form, entry in enumerate(constructors[1:], 1):
            for fail_at in (1, 2):
                expected = bytearray(random.randbytes(size))
                machine.mem_write(receiver, bytes(expected))
                events.clear()
                given = buffer
                args = (table, given) if form == 2 else (given,)
                call((BASE + entry) | 1, receiver, *args)
                steps = ['initialize'] * fail_at
                if form == 1:
                    steps = ['construct'] + steps + ['destroy', 'resume']
                elif fail_at == 2:
                    steps.append('resume')
                assert events == steps, (abi, hex(entry), fail_at, events)
                check()
            print(f'{abi} {character} basic_iostream constructor {entry:#x}: both initializer failures matched')
        return
    for subobject, table_index in ((0, 0), (8, 6), (12, 5)):
        address_point = dispatch[table_index]
        entries = struct.unpack('<2I', machine.mem_read(address_point, 8))
        for deleting, entry in enumerate(entries):
            for _ in range(4096):
                expected = bytearray(random.randbytes(size))
                update(subobject, address_point)
                machine.mem_write(receiver, bytes(expected))
                events.clear()
                call(entry, receiver + subobject)
                check()
                assert events == ['destroy'] + (['delete'] if deleting else [])
                if not deleting:
                    assert machine.reg_read(UC_ARM_REG_R0) == receiver
            print(f'{abi} {character} basic_iostream destructor {entry - BASE:#x}: 4096 cases matched')


def verify_iostream_base(abi, character, construct):
    machine = load_relocated(abi)
    entry, initialize = IOSTREAM_BASE_CONSTRUCTORS[abi, character] if construct else (IOSTREAM_BASE_DESTRUCTORS[abi, character], None)
    storage, receiver, vtt, stack = DATA + 0x800, DATA + 0x840, DATA + 0xb00, DATA + 0x1800
    tables = tuple(DATA + 0xc0c + slot * 16 for slot in range(7))
    machine.mem_write(vtt, struct.pack('<7I', *tables))
    random = Random(0xea42d9f3)
    targets = [offset for offset in range(0, 160, 4) if offset not in (64, 68, 72)]
    calls = []

    def update(*writes):
        for offset, value in writes:
            struct.pack_into('<I', expected, offset, value)

    def initialize_ios(*_):
        if not calls:
            target = input_
            update((64, tables[1]), (input_, tables[2]), (68, 0))
        else:
            assert len(calls) == 1
            target = output
            update((72, tables[3]), (output, tables[4]))
        assert machine.reg_read(UC_ARM_REG_R0) == storage + target
        assert machine.reg_read(UC_ARM_REG_R1) == 0 and machine.mem_read(storage, len(expected)) == expected
        calls.append(target)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    if construct:
        machine.hook_add(UC_HOOK_CODE, initialize_ios, None, BASE + initialize, BASE + initialize)
    for trial in range(4096):
        primary, output, input_ = random.choices(targets, k=3)
        if trial % 3 == 0:
            input_ = primary
        expected = bytearray(random.randbytes(160))
        machine.mem_write(storage, bytes(expected))
        for slot, offset in ((0, primary - 64), (3, output - 72), (1, input_ - 64)):
            machine.mem_write(tables[slot] - 12, struct.pack('<i', offset))
        calls.clear()
        for register, value in ((UC_ARM_REG_R0, receiver), (UC_ARM_REG_R1, vtt),
                                (UC_ARM_REG_SP, stack), (UC_ARM_REG_LR, RETURN | 1)):
            machine.reg_write(register, value)
        machine.emu_start((BASE + entry) | 1, RETURN, count=128)
        assert machine.reg_read(UC_ARM_REG_PC) == RETURN and machine.reg_read(UC_ARM_REG_SP) == stack
        if construct:
            assert calls == [input_, output]
            update((64, tables[0]), (primary, tables[5]), (72, tables[6]))
        else:
            update((64, tables[0]), (primary, tables[5]), (72, tables[3]),
                   (output, tables[4]), (64, tables[1]), (input_, tables[2]), (68, 0))
        assert machine.mem_read(storage, len(expected)) == expected, (abi, character, trial)
    print(f'{abi} {character} basic_iostream base {"constructor" if construct else "destructor"}: 4096 cases matched')


def verify(abi, character, tables, base_object=False):
    machine = load_relocated(abi)
    old_arm = abi == 'armeabi'
    wide = character == 'wchar_t'
    receiver, header, stack = DATA + 0x800, DATA + 0xa00, DATA + 0x1800

    def read(address, count=1):
        return struct.unpack(f'<{count}I', machine.mem_read(address, count * 4))

    def write(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *(word & 0xffffffff for word in words)))

    _, buffer_table, (_, empty_got, buffer_base_got) = TABLES[abi, character]
    empty = read(BASE + empty_got)[0]
    buffer_base = read(BASE + buffer_base_got)[0] + 8
    events = []
    vtt = DATA + 0xc00
    dispatch_points = tuple(DATA + 0xd0c + slot * 16 for slot in range(10))
    write(vtt, *dispatch_points)

    def ret():
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def check_complete(current_buffer):
        words = read(receiver, ios_index + 1)
        assert words[buffer_index] == current_buffer
        if base_object:
            assert words[0] == dispatch_points[0]
            assert read(receiver + targets[0])[0] == dispatch_points[8 if bidirectional else 3]
            if bidirectional:
                assert words[2] == dispatch_points[9]
        else:
            assert words[0] == complete and words[ios_index] == complete + (0x28 if bidirectional else 0x14)
            if bidirectional:
                assert words[2] == complete + 0x14
        if not output:
            assert words[1] == count

    def release_text(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == header
        check_complete(BASE + buffer_table)
        events.append('text')
        ret()

    def release_locale(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + 4 * (buffer_index + 7)
        check_complete(buffer_base)
        events.append('locale')
        ret()

    def destroy_ios(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + 4 * ios_index
        words = read(receiver, ios_index + 1)
        assert BASE < words[0] < DATA and words[0] != complete
        assert BASE < words[ios_index] < DATA and words[ios_index] != complete + (0x28 if bidirectional else 0x14)
        assert words[buffer_index] == buffer_base
        if bidirectional:
            assert BASE < words[2] < DATA and words[2] != complete + 0x14
        if not output:
            assert words[1] == 0
        events.append('ios')
        ret()

    def delete_object(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver and events[-1] == 'ios'
        events.append('delete')
        ret()

    def compare_exchange(*_):
        previous, updated, address = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
        assert address == header + 8 and read(address)[0] == previous and updated == (previous - 1) & 0xffffffff
        write(address, updated)
        machine.reg_write(UC_ARM_REG_R0, 0)
        ret()

    release = ((0x1dc0f8 if wide else 0x1de4cc) if old_arm else (0x1d9010 if wide else 0x1db404))
    for address, callback in ((release, release_text), (0x1cd724 if old_arm else 0x1ca854, release_locale),
                              (0x1bc85c if old_arm else 0x1b989c, destroy_ios),
                              (0x1bab5c if old_arm else 0x1b7ac0, delete_object)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + address, BASE + address)
    if old_arm:
        machine.mem_map(0xffff0000, 0x1000)
        write(0xffff0fc0, 0xe12fff1e)
        machine.hook_add(UC_HOOK_CODE, compare_exchange, None, 0xffff0fc0, 0xffff0fc0)

    for family, (table, name) in enumerate(zip(tables, ('ostringstream', 'istringstream', 'stringstream'))):
        complete = BASE + table
        output, bidirectional = family == 0, family == 2
        buffer_index = family + 1
        ios_index = buffer_index + 10
        primary = read(complete, 2)
        virtual = read(complete + (0x28 if bidirectional else 0x14), 2)
        fixed = read(complete + 0x14, 2) if bidirectional else ()
        entries = ((BASE + BASE_DESTRUCTORS[abi, character][family]) | 1,) if base_object else primary + virtual + fixed
        for variant, entry in enumerate(entries):
            deleting = variant & 1
            through_virtual = variant // 2 == 1
            through_output = variant // 2 == 2
            random = Random(0x5d108aed)
            for case in range(4096):
                count = 0x87654321 ^ case
                references = (-2, -1, 0, 1, 2, 3, -2**31, 2**31 - 1)[case % 8]
                permanent = case % 17 == 0
                write(header, 1, 1, references)
                fields = [0x44444444] * (ios_index + 1)
                if not output:
                    fields[1] = count
                fields[ios_index - 1] = (empty if permanent else header) + 12
                argument = receiver
                if through_virtual:
                    argument += ios_index * 4
                    fields[ios_index] = complete + (0x28 if bidirectional else 0x14)
                if through_output:
                    argument += 8
                    fields[2] = complete + 0x14
                if base_object:
                    offset_pool = (ios_index * 4,) if case % 3 == 0 else tuple(range(-32, 0, 4)) + tuple(range(0x70, 0x90, 4))
                    targets = random.choices(offset_pool, k=4)
                    machine.mem_write(receiver - 32, b'\x44' * 176)
                    for index, offset in ((0, targets[0]), (1, targets[1]), (2, targets[2]), (4, targets[3] - 8)):
                        write(dispatch_points[index] - 12, offset)
                write(receiver, *fields)
                events.clear()
                machine.reg_write(UC_ARM_REG_R0, argument)
                if base_object:
                    machine.reg_write(UC_ARM_REG_R1, vtt)
                machine.reg_write(UC_ARM_REG_SP, stack)
                machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
                machine.emu_start(entry, RETURN, count=1000)
                assert machine.reg_read(UC_ARM_REG_PC) == RETURN and machine.reg_read(UC_ARM_REG_SP) == stack
                assert read(header + 8)[0] == (references - (not permanent)) & 0xffffffff
                expected = ([] if permanent or references > 0 else ['text']) + ['locale']
                if not base_object:
                    expected.append('ios')
                if deleting:
                    expected.append('delete')
                assert events == expected, (abi, character, name, case, events, expected)
                assert read(receiver + (buffer_index + 1) * 4, 9) == tuple(fields[buffer_index + 1:ios_index])
                if base_object:
                    assert machine.reg_read(UC_ARM_REG_R0) == receiver
                    changed = {targets[0]: dispatch_points[8 if bidirectional else 3], buffer_index * 4: buffer_base}
                    if bidirectional:
                        changed[targets[1]] = dispatch_points[6]
                        changed[8] = dispatch_points[4]
                        changed[targets[3]] = dispatch_points[5]
                        changed[0] = dispatch_points[2]
                        changed[targets[2]] = dispatch_points[3]
                    else:
                        changed[0] = dispatch_points[1]
                        changed[targets[1]] = dispatch_points[2]
                    if not output:
                        changed[4] = 0
                    final = bytearray(b'\x44' * 176)
                    struct.pack_into(f'<{len(fields)}I', final, 32, *fields)
                    for offset, value in changed.items():
                        struct.pack_into('<I', final, 32 + offset, value)
                    assert machine.mem_read(receiver - 32, len(final)) == final, (abi, character, name, case)
            base = ' as base object' if base_object else ' through virtual base' if through_virtual else ' through output base' if through_output else ''
            print(f'{abi} {character} {name}{" deleting" if deleting else ""} destructor{base}: 4096 cases matched')

            if through_virtual:
                captured = []

                def capture_receiver(*_):
                    captured.append(machine.reg_read(UC_ARM_REG_R0))
                    ret()

                destination = primary[deleting] & ~1
                hook = machine.hook_add(UC_HOOK_CODE, capture_receiver, None, destination, destination)
                dispatch = DATA + 0xcc0
                write(receiver, dispatch)
                for offset in (-128, -52, -4, 0, 4, 52, 128):
                    captured.clear()
                    write(dispatch - 12, offset)
                    machine.reg_write(UC_ARM_REG_R0, receiver)
                    machine.reg_write(UC_ARM_REG_SP, stack)
                    machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
                    machine.emu_start(entry, RETURN, count=40)
                    assert captured == [receiver + offset] and machine.reg_read(UC_ARM_REG_PC) == RETURN
                machine.hook_del(hook)


def verify_buffer_access(abi, character):
    machine = load_relocated(abi)
    receiver, stack = DATA + 0x800, DATA + 0x1800
    random = Random(0x262b9c61)
    for index, entry in enumerate(BUFFER_ACCESSORS[abi, character], 1):
        for _ in range(4096):
            contents = random.randbytes(64)
            machine.mem_write(receiver, contents)
            for register, value in ((UC_ARM_REG_R0, receiver), (UC_ARM_REG_SP, stack), (UC_ARM_REG_LR, RETURN | 1)):
                machine.reg_write(register, value)
            machine.emu_start((BASE + entry) | 1, RETURN, count=8)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN
            assert machine.reg_read(UC_ARM_REG_R0) == receiver + index * 4
            assert machine.mem_read(receiver, len(contents)) == contents
        print(f'{abi} {character} stringstream rdbuf {entry:#x}: 4096 cases matched')


CONSTRUCTORS = {
    ('armeabi', 'char'): (0x1c89e0, 0x1c8ab8, 0x232a98, 0x1bb34c),
    ('armeabi', 'wchar_t'): (0x1ca088, 0x1ca160, 0x232c90, 0x1bb788),
    ('armeabi-v7a', 'char'): (0x1c59a8, 0x1c5a88, 0x229a58, 0x1b8360),
    ('armeabi-v7a', 'wchar_t'): (0x1c70ac, 0x1c718c, 0x229c50, 0x1b8790),
}

TEXT_CONSTRUCTORS = {
    ('armeabi', 'char'): (0x1c8bc8, 0x1c8cfc, 0x232a98, 0x1bb34c, 0x1df398),
    ('armeabi', 'wchar_t'): (0x1ca270, 0x1ca3a4, 0x232c90, 0x1bb788, 0x1dd0ac),
    ('armeabi-v7a', 'char'): (0x1c5b98, 0x1c5cc4, 0x229a58, 0x1b8360, 0x1dc318),
    ('armeabi-v7a', 'wchar_t'): (0x1c729c, 0x1c73c8, 0x229c50, 0x1b8790, 0x1d9ff8),
}

ONE_WAY_CONSTRUCTORS = {
    # (C2, C1) for mode-only, then (C2, C1) with initial text, ordered input then output.
    ('armeabi', 'char'): ((0x1c7fdc, 0x1c807c, 0x1c815c, 0x1c8260), (0x1c84f4, 0x1c858c, 0x1c8664, 0x1c875c)),
    ('armeabi', 'wchar_t'): ((0x1c9684, 0x1c9724, 0x1c9804, 0x1c9908), (0x1c9b9c, 0x1c9c34, 0x1c9d0c, 0x1c9e04)),
    ('armeabi-v7a', 'char'): ((0x1c4f34, 0x1c4fdc, 0x1c50c0, 0x1c51b8), (0x1c547c, 0x1c5518, 0x1c55f8, 0x1c56ec)),
    ('armeabi-v7a', 'wchar_t'): ((0x1c6638, 0x1c66e0, 0x1c67c4, 0x1c68bc), (0x1c6b80, 0x1c6c1c, 0x1c6cfc, 0x1c6df0)),
}


def verify_construction(abi, character, addresses, forced_mode=0):
    base_constructor, complete_constructor, table, initialize, *copy_helpers = addresses
    with_text = bool(copy_helpers)
    old_arm = abi == 'armeabi'
    wide = character == 'wchar_t'
    machine = load_relocated(abi)
    receiver, stack, locale_value, ios_base_dispatch = (DATA + n for n in (0x800, 0x1800, 0xc00, 0xd00))
    source_slot, source, copied = (DATA + n for n in (0xf00, 0x100c, 0x120c))
    width = 4 if wide else 1
    bidirectional = forced_mode == 0
    prefix = 12 if bidirectional else 8 if forced_mode == 8 else 4
    ios_offset = prefix + 0x28
    fields_offset = ios_offset + 0x70
    size = fields_offset + (28 if wide else 24)
    _, buffer_table, (_, empty_got, buffer_base_got) = TABLES[abi, character]

    def word(address):
        return struct.unpack('<I', machine.mem_read(address, 4))[0]

    slots = 10 if bidirectional else 4
    vtt = struct.unpack(f'<{slots}I', machine.mem_read(BASE + table, slots * 4))
    empty = word(BASE + empty_got) + 12
    buffer_base = word(BASE + buffer_base_got) + 8
    events = []

    def update(offset, value):
        struct.pack_into('<I', expected, offset, value)

    def check():
        assert machine.mem_read(receiver, size) == expected, (abi, character, complete, trial, events)

    def ret():
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def construct_ios(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + ios_offset
        assert complete and not events
        check()
        machine.mem_write(receiver + ios_offset, struct.pack('<I', ios_base_dispatch))
        update(ios_offset, ios_base_dispatch)
        events.append('construct')
        ret()

    def initialize_ios(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + ios_offset
        buffer = machine.reg_read(UC_ARM_REG_R1)
        initialized = events.count('initialize')
        if initialized == 0:
            assert buffer == 0
            if complete:
                length_before_padding = 4 + width + 1
                expected[fields_offset:fields_offset + length_before_padding] = bytes(length_before_padding)
                expected[size - 16:size] = bytes(16)
            base_index = 2 if bidirectional else 1
            update(0, vtt[base_index])
            if forced_mode != 16:
                update(4, 0)
            update(ios_offset, vtt[base_index + 1])
        elif bidirectional and initialized == 1:
            assert buffer == 0
            update(8, vtt[4])
            update(ios_offset, vtt[5])
        else:
            assert initialized == (2 if bidirectional else 1) and buffer == receiver + prefix
            assert events[-1] == ('copy' if with_text else 'locale')
            update(prefix, BASE + buffer_table)
            update(prefix + 0x20, effective_mode)
            if with_text:
                end = result_text + width * length
                if effective_mode & 8:
                    for offset, value in zip((4, 8, 12), (result_text, result_text, end)):
                        update(prefix + offset, value)
                if effective_mode & 16:
                    for offset, value in zip((16, 20, 24), (result_text, end if mode & 3 else result_text, end)):
                        update(prefix + offset, value)
                    if not effective_mode & 8:
                        for offset in (4, 8, 12):
                            update(prefix + offset, end)
            else:
                update(prefix + 0x24, empty)
        check()
        events.append('initialize')
        ret()

    def construct_locale(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + prefix + 0x1c
        assert events == (['construct'] if complete else []) + ['initialize'] * (2 if bidirectional else 1)
        update(0, vtt[0])
        if bidirectional:
            update(8, vtt[9])
        update(ios_offset, vtt[8 if bidirectional else 3])
        update(prefix, buffer_base)
        expected[prefix + 4:prefix + 0x1c] = bytes(24)
        check()
        machine.mem_write(receiver + prefix + 0x1c, struct.pack('<I', locale_value))
        update(prefix + 0x1c, locale_value)
        events.append('locale')
        ret()

    def copy_text(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == receiver + prefix + 0x24
        assert machine.reg_read(UC_ARM_REG_R1) == source
        assert machine.reg_read(UC_ARM_REG_R2) == length and events[-1] == 'locale'
        update(prefix, BASE + buffer_table)
        update(prefix + 0x20, 0)
        check()
        if length:
            machine.mem_write(copied - 12, struct.pack('<3I', length, length, 0) + contents)
        machine.mem_write(receiver + prefix + 0x24, struct.pack('<I', result_text))
        update(prefix + 0x24, result_text)
        events.append('copy')
        ret()

    for address, callback in ((0x1bc664 if old_arm else 0x1b9680, construct_ios), (initialize, initialize_ios),
                              (0x1cbdf0 if old_arm else 0x1c8f60, construct_locale)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + address, BASE + address)
    if with_text:
        machine.hook_add(UC_HOOK_CODE, copy_text, None, BASE + copy_helpers[0], BASE + copy_helpers[0])
    for complete, entry in enumerate((base_constructor, complete_constructor)):
        for trial in range(4096):
            mode = (trial * 0x051a9049) & 0xffffffff
            effective_mode = mode | forced_mode
            sentinel = trial % 255 + 1
            expected = bytearray([sentinel]) * size
            length = trial % 64
            result_text = copied if length else empty
            contents = bytes((trial + i * 11) & 255 for i in range(length * width)) + bytes(width)
            machine.mem_write(source - 12, struct.pack('<3I', length, length, 0) + contents)
            machine.mem_write(source_slot, struct.pack('<I', source))
            events.clear()
            machine.mem_write(receiver, bytes(expected))
            arguments = (receiver,) + (() if complete else (BASE + table,)) + ((source_slot,) if with_text else ()) + (mode,)
            for register, value in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3), arguments):
                machine.reg_write(register, value)
            machine.reg_write(UC_ARM_REG_SP, stack)
            machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
            machine.emu_start((BASE + entry) | 1, RETURN, count=1000)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN and machine.reg_read(UC_ARM_REG_SP) == stack
            if not bidirectional:
                assert machine.reg_read(UC_ARM_REG_R0) == receiver
            assert events == ((['construct'] if complete else []) + ['initialize'] * (2 if bidirectional else 1) + ['locale'] +
                              (['copy'] if with_text else []) + ['initialize'])
            check()
            if with_text and length:
                assert machine.mem_read(result_text, len(contents)) == contents
        name = 'stringstream' if bidirectional else 'istringstream' if forced_mode == 8 else 'ostringstream'
        print(f'{abi} {character} {"complete" if complete else "base"} {name} constructor{ " from text" if with_text else ""}: 4096 cases matched')


if __name__ == '__main__':
    for (abi, character), tables in STREAMS.items():
        if '--iostream-narrow-buffered' in sys.argv:
            if character == 'char':
                verify_complete_iostream(abi, character, buffered_only=True)
            continue
        if '--iostream-complete' in sys.argv:
            verify_complete_iostream(abi, character)
            continue
        if '--one-way-construct' in sys.argv:
            key = (abi, character)
            initialize = CONSTRUCTORS[key][-1]
            copy = TEXT_CONSTRUCTORS[key][-1]
            for mode, table, entries in zip((8, 16), (tables[1], tables[0]), ONE_WAY_CONSTRUCTORS[key]):
                verify_construction(abi, character, (*entries[:2], table - 0x1c, initialize), mode)
                verify_construction(abi, character, (*entries[2:], table - 0x1c, initialize, copy), mode)
            continue
        if '--stringstream-base' in sys.argv:
            verify(abi, character, tables, base_object=True)
            verify_buffer_access(abi, character)
            continue
        verify_iostream_base(abi, character, False)
        verify_iostream_base(abi, character, True)
        if '--iostream-base' not in sys.argv:
            verify(abi, character, tables)
            verify_construction(abi, character, CONSTRUCTORS[abi, character])
            verify_construction(abi, character, TEXT_CONSTRUCTORS[abi, character])

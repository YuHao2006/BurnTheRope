"""Check original stringstream cleanups at their LSDA landing pads."""

from pathlib import Path
import struct
import sys

from unicorn import UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX, UC_X86_REG_EIP, UC_X86_REG_ESP

from verify_native_abis import BASE, DATA, RETURN, STACK, NativeLibrary


ENTRIES = (
    (0x26f810, 0x2d7238, 0x259370, 0x331860, 0x332cd0, False),
    (0x26f960, 0x2d7250, 0x259370, 0x331860, 0x332cd0, True),
    (0x271c30, 0x2d743c, 0x259bd0, 0x331ae0, 0x33329c, False),
    (0x271d80, 0x2d7454, 0x259bd0, 0x331ae0, 0x33329c, True),
)

TEXT_ENTRIES = (
    (0x26fae0, 0x2d726b, 0x259370, 0x331860, 0x332cd0, False, 0x2956d0),
    (0x26fcc0, 0x2d728f, 0x259370, 0x331860, 0x332cd0, True, 0x2956d0),
    (0x271f10, 0x2d746f, 0x259bd0, 0x331ae0, 0x33329c, False, 0x291270),
    (0x2720f0, 0x2d7493, 0x259bd0, 0x331ae0, 0x33329c, True, 0x291270),
)

ONE_WAY_ENTRIES = (
    (0x26e810, 0x2d7120, 0x259370, 0x3316c8, 0x332cd0, False, None, 8),
    (0x26e910, 0x2d7133, 0x259370, 0x3316c8, 0x332cd0, True, None, 8),
    (0x26ea70, 0x2d7148, 0x259370, 0x3316c8, 0x332cd0, False, 0x2956d0, 8),
    (0x26ec00, 0x2d7167, 0x259370, 0x3316c8, 0x332cd0, True, 0x2956d0, 8),
    (0x26f030, 0x2d71ad, 0x259370, 0x331748, 0x332cd0, False, None, 4),
    (0x26f120, 0x2d71c0, 0x259370, 0x331748, 0x332cd0, True, None, 4),
    (0x26f270, 0x2d71d4, 0x259370, 0x331748, 0x332cd0, False, 0x2956d0, 4),
    (0x26f3f0, 0x2d71f3, 0x259370, 0x331748, 0x332cd0, True, 0x2956d0, 4),
    (0x270c30, 0x2d7324, 0x259bd0, 0x331948, 0x33329c, False, None, 8),
    (0x270d30, 0x2d7337, 0x259bd0, 0x331948, 0x33329c, True, None, 8),
    (0x270e90, 0x2d734c, 0x259bd0, 0x331948, 0x33329c, False, 0x291270, 8),
    (0x271020, 0x2d736b, 0x259bd0, 0x331948, 0x33329c, True, 0x291270, 8),
    (0x271450, 0x2d73b1, 0x259bd0, 0x3319c8, 0x33329c, False, None, 4),
    (0x271540, 0x2d73c4, 0x259bd0, 0x3319c8, 0x33329c, True, None, 4),
    (0x271690, 0x2d73d8, 0x259bd0, 0x3319c8, 0x33329c, False, 0x291270, 4),
    (0x271810, 0x2d73f7, 0x259bd0, 0x3319c8, 0x33329c, True, 0x291270, 4),
)

IOSTREAM_ENTRIES = ((0x277e20, 0x2d79e7, 0x259370), (0x2781a0, 0x2d7a34, 0x259bd0))
IOSTREAM_EXTRA_ENTRIES = (
    (0x277ec0, 0x2d79f9, 0x259370, 0x331de8, False),
    (0x278240, 0x2d7a46, 0x259bd0, 0x331ec8, False),
    (0x278060, 0x2d7a1f, 0x259bd0, 0x331ec8, True),
    (0x277fc0, 0x2d7a0d, 0x259bd0, None, True),
)

NARROW_BUFFERED_IOSTREAM_ENTRIES = (
    (0x277c40, 0x2d79c1, 0x259370, None, True),
    (0x277ce0, 0x2d79d3, 0x259370, 0x331de8, True),
)

GETTER_ENTRIES = (
    (0x26eea0, 0x2d7188, 8, False), (0x26f680, 0x2d7213, 4, False), (0x26ffa0, 0x2d72b6, 12, False),
    (0x2712c0, 0x2d738c, 8, True), (0x271aa0, 0x2d7417, 4, True), (0x2723d0, 0x2d74ba, 12, True),
)


def read_call_sites(elf, address):
    section = elf.sections['.gcc_except_table']
    position = section.offset + address - section.address
    data = elf.data

    def unsigned():
        nonlocal position
        result, shift = 0, 0
        while True:
            byte = data[position]
            position += 1
            result |= (byte & 0x7f) << shift
            if not byte & 0x80:
                return result
            shift += 7

    assert data[position:position + 3] == b'\xff\xff\x01'
    position += 3
    length = unsigned()
    end = position + length
    calls = []
    while position < end:
        start, size, landing, action = (unsigned() for _ in range(4))
        assert action == 0
        calls.append((start, start + size, landing))
    assert position == end
    return calls


def verify(data, entry, lsda, initialize, vtt, ios_base_got, complete, copy_address=None, prefix=12):
    library = NativeLibrary(data)
    machine = library.machine
    receiver, locale, exception = DATA + 0x800, DATA + 0x400, DATA + 0x600
    source_slot, source, copied = (DATA + offset for offset in (0xf00, 0x100c, 0x120c))
    initial_stack = STACK - 24
    ios = receiver + prefix + 0x28
    final_init = 3 if prefix == 12 else 2
    copy_failure = final_init + 1

    def read(address):
        return struct.unpack('<I', machine.mem_read(address, 4))[0]

    def write(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *words))

    section = library.elf.sections['.rel.dyn']
    for location, info in struct.iter_unpack('<II', data[section.offset:section.offset + section.size]):
        if info == 8:  # R_386_RELATIVE
            write(BASE + location, BASE + read(BASE + location))
    base_dispatch = read(BASE + ios_base_got) + 8
    sites = read_call_sites(library.elf, lsda)
    events = []

    def ret():
        stack = machine.reg_read(UC_X86_REG_ESP)
        machine.reg_write(UC_X86_REG_ESP, stack + 4)
        machine.reg_write(UC_X86_REG_EIP, read(stack))

    def argument(index=0):
        return read(machine.reg_read(UC_X86_REG_ESP) + 4 + 4 * index)

    def construct_ios(*_):
        assert complete and argument() == ios
        write(ios, base_dispatch)
        events.append('construct ios')
        ret()

    def construct_locale(*_):
        assert argument() == receiver + prefix + 0x1c
        write(argument(), locale)
        events.append('construct locale')
        ret()

    def jump_to_cleanup():
        stack = machine.reg_read(UC_X86_REG_ESP)
        call_pc = read(stack) - BASE - entry - 1
        landing, = (target for begin, end, target in sites if begin <= call_pc < end)
        if not landing:
            assert not complete and fail_at == 1
            events.append('no local cleanup')
            machine.emu_stop()
            return
        # The personality routine restores the constructor's stack and transfers to the cleanup.
        machine.reg_write(UC_X86_REG_ESP, stack + 4)
        machine.reg_write(UC_X86_REG_EAX, exception)
        machine.reg_write(UC_X86_REG_EDX, 0)
        machine.reg_write(UC_X86_REG_EIP, BASE + entry + landing)

    def initialize_ios(*_):
        assert argument() == ios
        events.append('initialize')
        if events.count('initialize') == fail_at:
            jump_to_cleanup()
        else:
            ret()

    def construct_text(*_):
        assert argument() == receiver + prefix + 0x24 and argument(1) == source and argument(2) == 1
        events.append('construct text')
        if fail_at == copy_failure:
            jump_to_cleanup()
        else:
            write(copied - 12, 1, 1, 0, 0x34, 0)
            write(receiver + prefix + 0x24, copied)
            ret()

    def release_text(*_):
        assert argument() == copied - 12 and read(copied - 4) == 0xffffffff
        events.append('release text')
        ret()

    def release_locale(*_):
        assert argument() == receiver + prefix + 0x1c and read(argument()) == locale
        events.append('release locale')
        ret()

    def destroy_ios(*_):
        assert complete and argument() == ios and read(argument()) == base_dispatch
        events.append('destroy ios')
        ret()

    def resume(*_):
        assert argument() == exception
        events.append('resume')
        machine.emu_stop()

    for address, callback in ((0x25b790, construct_ios), (0x274b10, construct_locale), (initialize, initialize_ios),
                              (0x2773f0, release_locale), (0x25bb40, destroy_ios), (0x2a8ec1, resume)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + address, BASE + address)
    if copy_address is not None:
        machine.hook_add(UC_HOOK_CODE, construct_text, None, BASE + copy_address, BASE + copy_address)
        release_address = BASE + (0x28f610 if copy_address == 0x291270 else 0x293b30)
        machine.hook_add(UC_HOOK_CODE, release_text, None, release_address, release_address)
    count = final_init + (copy_address is not None)
    for fail_at in range(1, count + 1):
        events.clear()
        machine.mem_write(receiver, bytes(0xc0))
        write(source_slot, source)
        write(source - 12, 1, 1, 0, 0x34, 0)
        arguments = (receiver,) + (() if complete else (BASE + vtt,)) + ((source_slot,) if copy_address else ()) + (0x18,)
        write(initial_stack, RETURN, *arguments)
        machine.reg_write(UC_X86_REG_ESP, initial_stack)
        machine.emu_start(BASE + entry, RETURN, count=2048)
        expected = ['construct ios'] if complete else []
        expected.extend(['initialize'] * min(fail_at, final_init - 1))
        if fail_at >= final_init:
            expected.append('construct locale')
            if copy_address is not None:
                expected.append('construct text')
            if fail_at == final_init:
                expected.append('initialize')
                if copy_address is not None:
                    expected.append('release text')
            expected.append('release locale')
        if complete:
            expected.extend(('destroy ios', 'resume'))
        else:
            expected.append('no local cleanup' if fail_at == 1 else 'resume')
        assert events == expected, (hex(entry), fail_at, events)
        base_index = 2 if prefix == 12 else 1
        assert read(receiver) == read(BASE + vtt + base_index * 4)
        if prefix != 4:
            assert read(receiver + 4) == 0
        assert read(ios) == (base_dispatch if complete else read(BASE + vtt + (base_index + 1) * 4))
    print(f'x86 {entry:#x}: all {count} initialization failures matched original cleanup')


def verify_iostream(data, entry, lsda, initialize, complete_vtt=None, buffered=False):
    library = NativeLibrary(data)
    machine = library.machine
    receiver, vtt, exception = DATA + 0x800, DATA + 0xa00, DATA + 0x600
    initial_stack = STACK - 24
    tables = tuple(DATA + 0xb0c + 16 * index for index in range(7))
    sites = read_call_sites(library.elf, lsda)
    offsets = (0x40, 0x54)
    calls = []
    given = DATA + 0x500 if buffered else 0

    def read(address):
        return struct.unpack('<I', machine.mem_read(address, 4))[0]

    machine.mem_write(vtt, struct.pack('<7I', *tables))
    for index, offset in ((0, 0x30), (1, offsets[0]), (3, offsets[1] - 8)):
        machine.mem_write(tables[index] - 12, struct.pack('<i', offset))
    if complete_vtt is not None:
        section = library.elf.sections['.rel.dyn']
        for address, info in struct.iter_unpack('<II', data[section.offset:section.offset + section.size]):
            if info == 8:  # R_386_RELATIVE
                machine.mem_write(BASE + address, struct.pack('<I', BASE + read(BASE + address)))
        tables = struct.unpack('<7I', machine.mem_read(BASE + complete_vtt, 28))
        offsets = (12, 12)
    ios_base = DATA + 0x900

    def argument():
        return read(machine.reg_read(UC_X86_REG_ESP) + 4)

    def ret():
        stack = machine.reg_read(UC_X86_REG_ESP)
        machine.reg_write(UC_X86_REG_ESP, stack + 4)
        machine.reg_write(UC_X86_REG_EIP, read(stack))

    def construct_ios(*_):
        assert complete_vtt is not None and argument() == receiver + 12
        machine.mem_write(receiver + 12, struct.pack('<I', ios_base))
        calls.append('construct')
        ret()

    def destroy_ios(*_):
        got = 0x33329c if initialize == 0x259bd0 else 0x332cd0
        assert complete_vtt is not None and argument() == receiver + 12
        assert read(receiver + 12) == read(BASE + got) + 8
        calls.append('destroy')
        ret()

    def init(*_):
        stack = machine.reg_read(UC_X86_REG_ESP)
        assert read(stack + 4) == receiver + offsets[calls.count('init')] and read(stack + 8) == given
        calls.append('init')
        call_pc = read(stack) - BASE - entry - 1
        landing, = (target for begin, end, target in sites if begin <= call_pc < end)
        machine.reg_write(UC_X86_REG_ESP, stack + 4)
        if calls.count('init') != fail_at:
            machine.reg_write(UC_X86_REG_EIP, read(stack))
        elif landing:
            assert fail_at == 2 or complete_vtt is not None
            machine.reg_write(UC_X86_REG_EAX, exception)
            machine.reg_write(UC_X86_REG_EDX, 0)
            machine.reg_write(UC_X86_REG_EIP, BASE + entry + landing)
        else:
            assert fail_at == 1
            machine.emu_stop()

    def resume(*_):
        assert read(machine.reg_read(UC_X86_REG_ESP) + 4) == exception
        calls.append('resume')
        machine.emu_stop()

    machine.hook_add(UC_HOOK_CODE, init, None, BASE + initialize, BASE + initialize)
    machine.hook_add(UC_HOOK_CODE, construct_ios, None, BASE + 0x25b790, BASE + 0x25b790)
    machine.hook_add(UC_HOOK_CODE, destroy_ios, None, BASE + 0x25bb40, BASE + 0x25bb40)
    machine.hook_add(UC_HOOK_CODE, resume, None, BASE + 0x2a8ec1, BASE + 0x2a8ec1)
    for fail_at in (1, 2):
        calls.clear()
        machine.mem_write(receiver, b'\x5a' * 152)
        arguments = (RETURN, receiver) + (() if complete_vtt is not None else (vtt,)) + ((given,) if buffered else ())
        machine.mem_write(initial_stack, struct.pack(f'<{len(arguments)}I', *arguments))
        machine.reg_write(UC_X86_REG_ESP, initial_stack)
        machine.emu_start(BASE + entry, RETURN, count=256)
        if complete_vtt is not None:
            assert calls == ['construct'] + ['init'] * fail_at + ['destroy', 'resume']
            assert read(receiver) == tables[1] and read(receiver + 4) == 0
            assert read(receiver + 8) == (tables[3] if fail_at == 2 else 0x5a5a5a5a)
            continue
        assert calls == (['init'] if fail_at == 1 else ['init', 'init', 'resume'])
        expected = bytearray(b'\x5a' * 128)
        struct.pack_into('<2I', expected, 0, tables[1], 0)
        struct.pack_into('<I', expected, offsets[0], tables[2])
        if fail_at == 2:
            struct.pack_into('<I', expected, 8, tables[3])
            struct.pack_into('<I', expected, offsets[1], tables[4])
        assert machine.mem_read(receiver, len(expected)) == expected
    print(f'x86 {entry:#x}: both basic_iostream initialization failures matched original cleanup')


def verify_getter(data, entry, lsda, prefix, wide):
    library = NativeLibrary(data)
    machine = library.machine
    sites = read_call_sites(library.elf, lsda)
    receiver, result, empty, text, exception = (DATA + offset for offset in (0x800, 0x900, 0xa0c, 0xb0c, 0x600))
    width = 4 if wide else 1
    initial_stack = STACK - 24
    calls = []

    def read(address):
        return struct.unpack('<I', machine.mem_read(address, 4))[0]

    def write(address, *values):
        machine.mem_write(address, struct.pack(f'<{len(values)}I', *values))

    def argument(index=0):
        return read(machine.reg_read(UC_X86_REG_ESP) + 4 + 4 * index)

    def fail(*_):
        stack = machine.reg_read(UC_X86_REG_ESP)
        call_pc = read(stack) - BASE - entry - 1
        landing, = (target for begin, end, target in sites if begin <= call_pc < end)
        assert landing and read(result) == empty
        if put_next:
            assert argument() == text and argument(1) == max(put_next, get_end)
        else:
            assert argument() == result and argument(1) == receiver + prefix + 36
        calls.append(call_pc)
        machine.reg_write(UC_X86_REG_ESP, stack + 4)
        machine.reg_write(UC_X86_REG_EAX, exception)
        machine.reg_write(UC_X86_REG_EDX, 0)
        machine.reg_write(UC_X86_REG_EIP, BASE + entry + landing)

    def release(*_):
        assert argument() == empty - 12
        calls.append('release empty')
        stack = machine.reg_read(UC_X86_REG_ESP)
        machine.reg_write(UC_X86_REG_ESP, stack + 4)
        machine.reg_write(UC_X86_REG_EIP, read(stack))

    def resume(*_):
        assert argument() == exception
        calls.append('resume')
        machine.emu_stop()

    write(BASE + (0x33325c if wide else 0x332bf0), empty - 12)
    write(text - 12, 3, 3, 0xffffffff)
    for address, callback in ((0x290f20 if wide else 0x295380, fail), (0x290c00 if wide else 0x295160, fail),
                              (0x28f640 if wide else 0x293b60, release), (0x2a8ec1, resume)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + address, BASE + address)
    for put_next, get_end, site in ((text + width, text + 2 * width, 0x4f),
                                    (text + 2 * width, text + width, 0x92), (0, text + width, 0xba)):
        calls.clear()
        fields = (0,) * (prefix // 4) + (0, text, text, get_end, text, put_next, text + 3 * width, 0, 0x18, text, 0)
        write(receiver, *fields)
        write(result, 0xdeadbeef)
        write(initial_stack, RETURN, result, receiver)
        machine.reg_write(UC_X86_REG_ESP, initial_stack)
        machine.emu_start(BASE + entry, RETURN, count=512)
        assert calls == [site + 4, 'release empty', 'resume'] and read(result) == empty, (hex(entry), calls)
        assert machine.mem_read(receiver, len(fields) * 4) == struct.pack(f'<{len(fields)}I', *fields)
        assert read(text - 4) == 0xffffffff
    print(f'x86 {entry:#x}: all three getter allocation failures matched original cleanup')


if __name__ == '__main__':
    source = Path(__file__).resolve().parent.parent / 'build/jadx-raw-files/lib/x86/libbtr.so'
    image = source.read_bytes()
    if '--iostream-narrow-buffered' in sys.argv:
        for arguments in NARROW_BUFFERED_IOSTREAM_ENTRIES:
            verify_iostream(image, *arguments)
        raise SystemExit
    for arguments in ENTRIES + TEXT_ENTRIES + ONE_WAY_ENTRIES:
        verify(image, *arguments)
    for arguments in IOSTREAM_ENTRIES + IOSTREAM_EXTRA_ENTRIES + NARROW_BUFFERED_IOSTREAM_ENTRIES:
        verify_iostream(image, *arguments)
    for arguments in GETTER_ENTRIES:
        verify_getter(image, *arguments)

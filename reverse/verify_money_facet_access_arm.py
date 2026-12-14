"""Verify public moneypunct accessors and constructors on both ARM originals."""

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R3, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, RETURN
from verify_system_exception_arm import OriginalArm


QUERIES = ('decimal_point', 'thousands_sep', 'grouping', 'curr_symbol', 'positive_sign',
           'negative_sign', 'frac_digits', 'pos_format', 'neg_format')

ENTRIES = {
    'armeabi': (
        (0x1bd40c, 0x1bd418, 0x1bd424, 0x1bd434, 0x1bd444, 0x1bd454, 0x1bd464, 0x1bd470, 0x1bd49c),
        (0x1bd558, 0x1bd564, 0x1bd570, 0x1bd580, 0x1bd590, 0x1bd5a0, 0x1bd5b0, 0x1bd5bc, 0x1bd5e8),
        (0x1ced7c, 0x1ced88, 0x1ced94, 0x1ceda4, 0x1cedb4, 0x1cedc4, 0x1cedd4, 0x1cede0, 0x1cee0c),
        (0x1ceec8, 0x1ceed4, 0x1ceee0, 0x1ceef0, 0x1cef00, 0x1cef10, 0x1cef20, 0x1cef2c, 0x1cef58),
    ),
    'armeabi-v7a': (
        (0x1ba428, 0x1ba434, 0x1ba440, 0x1ba450, 0x1ba460, 0x1ba470, 0x1ba480, 0x1ba48c, 0x1ba4bc),
        (0x1ba584, 0x1ba590, 0x1ba59c, 0x1ba5ac, 0x1ba5bc, 0x1ba5cc, 0x1ba5dc, 0x1ba5e8, 0x1ba618),
        (0x1cbec0, 0x1cbecc, 0x1cbed8, 0x1cbee8, 0x1cbef8, 0x1cbf08, 0x1cbf18, 0x1cbf24, 0x1cbf54),
        (0x1cc01c, 0x1cc028, 0x1cc034, 0x1cc044, 0x1cc054, 0x1cc064, 0x1cc074, 0x1cc080, 0x1cc0b0),
    ),
}

# Each constructor pair records the entry and the exception landing address.
CONSTRUCTORS = {
    'armeabi': (
        ((0x1bd37c, 0x1bd39e), (0x1bd3ac, 0x1bd3cc), (0x1bd3dc, 0x1bd3fc)),
        ((0x1bd4c8, 0x1bd4ea), (0x1bd4f8, 0x1bd518), (0x1bd528, 0x1bd548)),
        ((0x1cecec, 0x1ced0e), (0x1ced1c, 0x1ced3c), (0x1ced4c, 0x1ced6c)),
        ((0x1cee38, 0x1cee5a), (0x1cee68, 0x1cee88), (0x1cee98, 0x1ceeb8)),
    ),
    'armeabi-v7a': (
        ((0x1ba390, 0x1ba3b6), (0x1ba3c4, 0x1ba3e8), (0x1ba3f8, 0x1ba41a)),
        ((0x1ba4ec, 0x1ba512), (0x1ba520, 0x1ba544), (0x1ba554, 0x1ba576)),
        ((0x1cbe28, 0x1cbe4e), (0x1cbe5c, 0x1cbe80), (0x1cbe90, 0x1cbeb2)),
        ((0x1cbf84, 0x1cbfaa), (0x1cbfb8, 0x1cbfdc), (0x1cbfec, 0x1cc00e)),
    ),
}

# Entry, named vtable, later and initial cleanup landing.
NAMED_CONSTRUCTORS = {
    'armeabi': (
        (0x1bd6bc, 0x232530, 0x1bd726, 0x1bd730),
        (0x1bd74c, 0x232568, 0x1bd7b6, 0x1bd7c0),
        (0x1cf02c, 0x233300, 0x1cf096, 0x1cf0a0),
        (0x1cf0bc, 0x233338, 0x1cf126, 0x1cf130),
    ),
    'armeabi-v7a': (
        (0x1ba700, 0x2294f0, 0x1ba76c, 0x1ba776),
        (0x1ba790, 0x229528, 0x1ba7fc, 0x1ba806),
        (0x1cc198, 0x22a2c0, 0x1cc204, 0x1cc20e),
        (0x1cc228, 0x22a2f8, 0x1cc294, 0x1cc29e),
    ),
}

CACHE_CONSTRUCTORS = {
    'armeabi': ((0x1bd614, 0x232670), (0x1bd668, 0x232680), (0x1cef84, 0x233440), (0x1cefd8, 0x233450)),
    'armeabi-v7a': ((0x1ba648, 0x229630), (0x1ba6a4, 0x229640), (0x1cc0e0, 0x22a400), (0x1cc13c, 0x22a410)),
}

NUMERIC_CONSTRUCTORS = {
    'armeabi': (
        ((0x1bd8f0, 0x1bd910), (0x1bd920, 0x1bd93e), (0x1bd94c, 0x1bd96a)),
        ((0x1cf25c, 0x1cf27c), (0x1cf28c, 0x1cf2aa), (0x1cf2b8, 0x1cf2d6)),
    ),
    'armeabi-v7a': (
        ((0x1ba934, 0x1ba956), (0x1ba964, 0x1ba984), (0x1ba994, 0x1ba9b6)),
        ((0x1cc3d0, 0x1cc3f2), (0x1cc400, 0x1cc420), (0x1cc430, 0x1cc452)),
    ),
}
NUMERIC_NAMED_CONSTRUCTORS = {
    'armeabi': ((0x1bd9f0, 0x232388, 0x1bda56, 0x1bda60), (0x1cf35c, 0x233158, 0x1cf3c2, 0x1cf3cc)),
    'armeabi-v7a': ((0x1baa48, 0x229348, 0x1baab0, 0x1baaba), (0x1cc4e0, 0x22a118, 0x1cc548, 0x1cc552)),
}
NUMERIC_CACHE_CONSTRUCTORS = {
    'armeabi': ((0x1bd9c0, 0x232690), (0x1cf32c, 0x233460)),
    'armeabi-v7a': ((0x1baa0c, 0x229650), (0x1cc4a8, 0x22a420)),
}
NUMERIC_FACETS = {
    'armeabi': ((0x1dff2c, 0x232360), (0x1dffe8, 0x233130)),
    'armeabi-v7a': ((0x1dd0d8, 0x229320), (0x1dd194, 0x22a0f0)),
}

LIFETIME = {
    'armeabi': (0x1ba4ac, 0x1cd258, 0x1bab68),
    'armeabi-v7a': (0x1b7424, 0x1ca358, 0x1b7ac8),
}

# Initializer, complete-object vtable address point, cache destructor.
FACETS = {
    'armeabi': ((0x1e02d4, 0x232478, 0x1bcbc4), (0x1e0208, 0x232440, 0x1bcc10),
                 (0x1e0470, 0x233248, 0x1ce5bc), (0x1e03a0, 0x233210, 0x1ce608)),
    'armeabi-v7a': ((0x1dd468, 0x229438, 0x1b9c20), (0x1dd3ac, 0x229400, 0x1b9c60),
                     (0x1dd5f0, 0x22a208, 0x1cb728), (0x1dd524, 0x22a1d0, 0x1cb768)),
}


def verify(abi):
    native = OriginalArm(abi)
    facet, table, output, callback = (DATA + offset for offset in (0x400, 0x440, 0x480, 0x500))
    native.machine.mem_write(callback, b'\x70\x47')
    calls = []

    def forward(*_):
        first, second, _ = native.args()
        assert not calls
        calls.append((first, second))
        if returns_string:
            assert first == output and second == facet
            native.write(output, value)
            native.ret(0x5b2f6c45)
        else:
            assert first == facet
            native.ret(value)

    native.hook(callback, forward)
    for category, entries in enumerate(ENTRIES[abi]):
        for slot, entry in enumerate(entries):
            returns_string = 2 <= slot <= 5
            native.write(table, *(callback | 1 if index == slot + 2 else 0 for index in range(11)))
            for sample in range(4096):
                calls.clear()
                value = sample * 0x9e3779b9 & 0xffffffff
                if category < 2 and slot < 2:
                    value &= 0xff
                elif returns_string:
                    value = (DATA + 0x700 + (value & 0xffc)) if sample % 7 else 0
                receiver = (table, sample, sample ^ 0x311b768c)
                guard = sample ^ 0x5e31979b
                native.write(facet, *receiver)
                native.write(output - 4, sample, 0x5d82c981, guard)
                result = native.call(BASE + entry, output if returns_string else facet, facet if returns_string else 0)
                assert native.get(UC_ARM_REG_PC) == RETURN and native.get(UC_ARM_REG_SP) == DATA + 0x1800
                assert len(calls) == 1 and result == (output if returns_string else value), (abi, category, slot, sample)
                assert native.read(facet, 3) == receiver
                assert native.read(output - 4, 3) == (sample, value if returns_string else 0x5d82c981, guard)
            print(f'{abi} category={category} {QUERIES[slot]} at {entry:#x}: 4096 matching calls')


def verify_constructors(abi):
    native = OriginalArm(abi)
    facet, cache, label = (DATA + offset for offset in (0x500, 0x600, 0x800))
    alloc, base_destructor, cleanup = (BASE + address for address in LIFETIME[abi])
    native.call(base_destructor, facet)
    base, = native.read(facet)
    events = []
    native.machine.mem_write(label, b'example_locale\0')

    def initialize(*_):
        assert native.args() == (facet, handle, name)
        assert native.read(facet, 3) == (dispatch, int(bool(refs)), cache if reuse else 0)
        events.append('initialize')
        if fail:
            native.set(UC_ARM_REG_PC, (BASE + landing) | 1)

    def allocate(*_):
        assert native.args()[0] == size and events == ['initialize'] and not fail and not reuse
        events.append('allocate')
        native.ret(cache)

    def unwind(*_):
        assert events == ['initialize'] and native.read(facet, 3) == (base, int(bool(refs)), 0)
        events.append('unwind')
        native.stop()

    def copy_pattern(*_):
        output, source, length = native.args()
        assert length == 4 and output in (cache + 0x30, cache + 0x34, cache + 0x38, cache + 0x3c)
        native.machine.mem_write(output, bytes(native.machine.mem_read(source, length)))
        native.ret(output)

    native.hook(alloc, allocate)
    native.hook(cleanup, unwind)
    if abi == 'armeabi':
        native.hook(BASE + 0x1ee728, copy_pattern)
    for initializer, _, _ in FACETS[abi]:
        native.hook(BASE + initializer, initialize)

    for category, entries in enumerate(CONSTRUCTORS[abi]):
        _, dispatch_address, destructor = FACETS[abi][category]
        dispatch = BASE + dispatch_address
        wide = category >= 2
        size, owned = (0x70, 0x6c) if wide else (0x44, 0x43)
        texts = (0x1c, 0x24, 0x2c) if wide else (0x14, 0x1c, 0x24)
        for kind, (entry, landing) in enumerate(entries):
            failures = 0
            for sample in range(4096):
                events.clear()
                reuse = kind == 1 and (sample & 1) != 0
                fail = sample & 3 == 2
                refs = sample * 0x9041801 & 0xffffffff if sample % 7 else 0
                count = sample * 117101
                grouped = (sample >> 3) & 1
                ownership = (sample >> 2) & 1
                handle = DATA + 0x900 if kind == 2 and sample & 1 else 0
                name = label if kind == 2 and sample & 4 else 0
                native.machine.mem_write(cache, bytes([0xa5]) * size)
                native.write(cache, base, count)
                native.machine.mem_write(cache + 0x10, bytes([grouped]))
                native.machine.mem_write(cache + owned, bytes([ownership]))
                before = native.machine.mem_read(cache, size)
                native.write(facet - 4, sample, base, 19, 0x27adf895, ~sample)
                if kind == 0:
                    result = native.call(BASE + entry, facet, refs)
                elif kind == 1:
                    result = native.call(BASE + entry, facet, cache if reuse else 0, refs)
                else:
                    native.set(UC_ARM_REG_R3, refs)
                    result = native.call(BASE + entry, facet, handle, name)
                assert native.read(facet - 4, 5) == (sample, base if fail else dispatch, int(bool(refs)),
                                                     0 if fail else cache, ~sample & 0xffffffff)
                if fail:
                    assert events == ['initialize', 'unwind'] and native.machine.mem_read(cache, size) == before
                    failures += 1
                    continue
                assert native.get(UC_ARM_REG_PC) == RETURN and result == facet
                assert events == (['initialize'] if reuse else ['initialize', 'allocate'])

                table, references, grouping, grouping_size = native.read(cache, 4)
                if reuse:
                    assert table == base and references == count
                else:
                    assert native.read(table)[0] == ((BASE + destructor) | 1) and references == 0
                assert grouping_size == 0 and native.machine.mem_read(grouping, 1) == b'\0'
                assert native.machine.mem_read(cache + 0x10, 1) == bytes([grouped if reuse else 0])
                assert native.machine.mem_read(cache + owned, 1) == bytes([ownership if reuse else 0])
                if wide:
                    assert native.read(cache + 0x14, 2) == (ord('.'), ord(','))
                    assert native.read(cache + 0x34, 3) == (0, 0x04000302, 0x04000302)
                    assert native.read(cache + 0x40, 11) == tuple(b'-0123456789')
                else:
                    assert native.machine.mem_read(cache + 0x11, 2) == b'.,'
                    assert native.read(cache + 0x2c, 3) == (0, 0x04000302, 0x04000302)
                    assert native.machine.mem_read(cache + 0x38, 11) == b'-0123456789'
                pointers = []
                for offset in texts:
                    pointer, length = native.read(cache + offset, 2)
                    assert length == 0 and native.machine.mem_read(pointer, 4 if wide else 1) == bytes(4 if wide else 1)
                    pointers.append(pointer)
                assert pointers[0] == pointers[1] == pointers[2]
                if not wide:
                    assert grouping == pointers[0]
            print(f'{abi} constructor {entry:#x}: 4096 matching calls, {failures} cleanup landings')


def verify_named_constructors(abi, numeric=False):
    native = OriginalArm(abi)
    old = abi == 'armeabi'
    alloc, base_destructor, cleanup = (BASE + address for address in LIFETIME[abi])
    compare, create, destroy, raise_error, delete = (
        (0x1ee888, 0x1cab68, 0x1cab90, 0x1dd67c, 0x1bab5c) if old else
        (0x64078, 0x1c7bc8, 0x1c7bf0, 0x1da5a8, 0x1b7ac0))
    facet, cache, name, handle = (DATA + offset for offset in (0x500, 0x600, 0x800, 0x900))
    native.call(base_destructor, facet)
    base, = native.read(facet)
    events = []
    message = b'locale::facet::_S_create_c_locale name not valid\0'
    slot = resolver_stack = 0

    def c_string(address):
        return bytes(native.machine.mem_read(address, 128)).split(b'\0', 1)[0]

    def strcmp(*_):
        first, second, _ = native.args()
        left, right = c_string(first), c_string(second)
        events.append(right)
        native.ret((left > right) - (left < right))

    def initialize(*_):
        second = 'create' in events
        args = native.args()
        assert args[:2] == (facet, handle if second else 0)
        if not numeric:
            assert args[2] == 0
        assert native.read(facet, 3) == (named if second else dispatch, references, cache if second else 0)
        events.append('initialize-again' if second else 'initialize')
        if mode == 'initial-failure' or mode == 'second-failure' and second:
            native.set(UC_ARM_REG_PC, (BASE + (later if second else initial)) | 1)

    def allocate(*_):
        assert events == ['initialize'] and native.args()[0] == size
        events.append('allocate')
        native.ret(cache)

    def create_locale(*_):
        nonlocal slot, resolver_stack
        slot, supplied, previous = native.args()
        assert supplied == name and previous == 0
        assert native.read(facet, 3) == (named, references, cache)
        events.append('create')
        resolver_stack = native.get(UC_ARM_REG_SP)
        if mode in ('second-init', 'second-failure'):
            native.write(slot, handle)
            native.ret()

    def error(*_):
        assert bytes(native.machine.mem_read(native.args()[0], len(message))) == message
        assert mode == 'reject' and native.read(slot) == (0,)
        events.append('reject')
        native.set(UC_ARM_REG_SP, resolver_stack)
        native.set(UC_ARM_REG_PC, (BASE + later) | 1)

    def destroy_locale(*_):
        assert native.args()[0] == slot and native.read(slot) == (handle,)
        assert events[-1] == 'initialize-again'
        events.append('destroy-locale')

    def release(*_):
        assert native.args()[0] == cache and native.read(facet, 3) == (dispatch, references, cache)
        events.append('delete')
        native.ret()

    def unwind(*_):
        assert native.read(facet)[0] == base
        events.append('unwind')
        native.stop()

    def copy_pattern(*_):
        output, source, length = native.args()
        assert length == 4 and cache <= output < cache + size
        native.machine.mem_write(output, bytes(native.machine.mem_read(source, length)))
        native.ret(output)

    for address, callback in ((alloc, allocate), (cleanup, unwind), (BASE + compare, strcmp),
                              (BASE + create, create_locale), (BASE + destroy, destroy_locale),
                              (BASE + raise_error, error), (BASE + delete, release)):
        native.hook(address, callback)
    if old and not numeric:
        native.hook(BASE + 0x1ee728, copy_pattern)
    facets = NUMERIC_FACETS[abi] if numeric else FACETS[abi]
    for initializer, *_ in facets:
        native.hook(BASE + initializer, initialize)

    names = (b'C', b'POSIX', b'', b'C.UTF-8', b'POSIX-extra', b'en_US', b'C ', b'posix')
    entries = NUMERIC_NAMED_CONSTRUCTORS[abi] if numeric else NAMED_CONSTRUCTORS[abi]
    for category, (entry, named_address, later, initial) in enumerate(entries):
        dispatch_address = facets[category][1]
        dispatch, named = BASE + dispatch_address, BASE + named_address
        size = (0x128 if category else 0x68) if numeric else (0x70 if category >= 2 else 0x44)
        counts = {}
        for sample in range(4096):
            label = names[sample % len(names)]
            if sample % 7 == 0:
                mode = 'initial-failure'
            elif label in (b'C', b'POSIX'):
                mode = 'classic'
            else:
                mode = ('reject', 'second-init', 'second-failure')[sample % 3]
            refs = sample * 0x9041801 & 0xffffffff if sample % 11 else 0
            references = int(bool(refs))
            native.machine.mem_write(name, label + b'\0')
            native.machine.mem_write(cache, bytes([0xa5]) * size)
            native.write(facet - 4, sample, base, 19, 0x27adf895, ~sample)
            events.clear()
            result = native.call(BASE + entry, facet, name, refs, instruction_limit=2000 if numeric else 800)
            counts[mode] = counts.get(mode, 0) + 1
            returned = mode in ('classic', 'second-init')
            assert native.read(facet - 4, 5) == (sample, named if returned else base, references,
                                                 cache if mode != 'initial-failure' else 0, ~sample & 0xffffffff)
            if returned:
                assert result == facet and native.get(UC_ARM_REG_PC) == RETURN, (
                    abi, hex(entry), sample, mode, hex(result), hex(native.get(UC_ARM_REG_PC)), events)
                if numeric:
                    verify_numeric_cache_fields(native, cache, bool(category), NUMERIC_CACHE_CONSTRUCTORS[abi][category][1], 0, 0)
            expected = ['initialize']
            if mode == 'initial-failure':
                expected += ['unwind']
            else:
                expected += ['allocate', b'C']
                if label != b'C':
                    expected.append(b'POSIX')
                if mode == 'reject':
                    expected += ['create', b'C', 'reject', 'delete', 'unwind']
                elif mode == 'second-init':
                    expected += ['create', 'initialize-again', 'destroy-locale']
                    assert native.read(slot) == (0,)
                elif mode == 'second-failure':
                    expected += ['create', 'initialize-again', 'delete', 'unwind']
            assert events == expected, (abi, hex(entry), sample, events, expected)
        print(f'{abi} named constructor {entry:#x}: {counts}')


def verify_cache_constructors(abi, numeric=False):
    native = OriginalArm(abi)
    cache = DATA + 0x600
    entries = NUMERIC_CACHE_CONSTRUCTORS[abi] if numeric else CACHE_CONSTRUCTORS[abi]
    for category, (entry, table) in enumerate(entries):
        if numeric:
            size, atoms, owned = (0x128, 0x2c, 0x124) if category else (0x68, 0x26, 0x64)
            first_padding, end_padding = 0x11, 0x14
        else:
            wide = category >= 2
            size, atoms, owned = (0x70, 0x40, 0x6c) if wide else (0x44, 0x38, 0x43)
            first_padding, end_padding = (0x11, 0x14) if wide else (0x13, 0x14)
        for sample in range(4096):
            refs = sample * 0x9041801 & 0xffffffff if sample % 7 else 0
            before = bytes((sample * 29 + byte * 71) & 0xff for byte in range(size + 8))
            native.machine.mem_write(cache - 4, before)
            result = native.call(BASE + entry, cache, refs)
            assert result == cache and native.get(UC_ARM_REG_PC) == RETURN
            expected = bytearray(before)
            expected[4:8] = (BASE + table).to_bytes(4, 'little')
            expected[8:12] = int(bool(refs)).to_bytes(4, 'little')
            expected[12:4 + first_padding] = bytes(first_padding - 8)
            expected[4 + end_padding:4 + atoms] = bytes(atoms - end_padding)
            expected[4 + owned] = 0
            assert native.machine.mem_read(cache - 4, size + 8) == expected, (abi, hex(entry), sample)
        print(f'{abi} cache constructor {entry:#x}: 4096 matching calls')


def verify_numeric_cache_fields(native, cache, wide, table, references, owned):
    output = b'-+xX0123456789abcdef0123456789ABCDEF'
    input_atoms = b'-+xX0123456789abcdefABCDEF'
    width = 4 if wide else 1

    def check_text(address, text):
        data = b''.join(value.to_bytes(width, 'little') for value in text)
        assert native.machine.mem_read(address, len(data)) == data

    actual_table, count, grouping, grouping_size = native.read(cache, 4)
    assert (actual_table, count, grouping_size) == (BASE + table, references, 0)
    assert native.machine.mem_read(grouping, 1) == b'\0'
    assert native.machine.mem_read(cache + 0x10, 1) == b'\0'
    yes, yes_size, no, no_size = native.read(cache + 0x14, 4)
    assert (yes_size, no_size) == (4, 5)
    check_text(yes, b'true\0')
    check_text(no, b'false\0')
    check_text(cache + 0x24, b'.,' + output + input_atoms)
    assert native.machine.mem_read(cache + (0x124 if wide else 0x64), 1) == bytes([owned])


def verify_numeric_constructors(abi):
    native = OriginalArm(abi)
    facet, cache = DATA + 0x500, DATA + 0x600
    alloc, base_destructor, cleanup = (BASE + address for address in LIFETIME[abi])
    native.call(base_destructor, facet)
    base, = native.read(facet)
    events = []

    def initialize(*_):
        assert native.args()[:2] == (facet, handle)
        assert native.read(facet, 3) == (dispatch, int(bool(refs)), cache if reuse else 0)
        events.append('initialize')
        if fail:
            native.set(UC_ARM_REG_PC, (BASE + landing) | 1)

    def allocate(*_):
        assert native.args()[0] == size and events == ['initialize'] and not reuse
        events.append('allocate')
        native.ret(cache)

    def unwind(*_):
        assert events == ['initialize'] and native.read(facet, 3) == (base, int(bool(refs)), 0)
        events.append('unwind')
        native.stop()

    native.hook(alloc, allocate)
    native.hook(cleanup, unwind)
    for initializer, _ in NUMERIC_FACETS[abi]:
        native.hook(BASE + initializer, initialize)
    for category, entries in enumerate(NUMERIC_CONSTRUCTORS[abi]):
        _, dispatch_address = NUMERIC_FACETS[abi][category]
        dispatch = BASE + dispatch_address
        size, owned_offset = (0x128, 0x124) if category else (0x68, 0x64)
        table = NUMERIC_CACHE_CONSTRUCTORS[abi][category][1]
        for kind, (entry, landing) in enumerate(entries):
            for sample in range(4096):
                refs = sample * 0x9041801 & 0xffffffff if sample % 11 else 0
                fail = sample & 3 == 2
                reuse = kind == 1 and bool(sample & 1)
                handle = DATA + (0xa00 if sample & 4 else 0xb00) if kind == 2 and sample & 1 else 0
                initial_count = sample * 117101
                owned = (sample >> 2) & 1
                native.machine.mem_write(cache, bytes([0xa5]) * size)
                native.write(cache, BASE + table, initial_count)
                native.machine.mem_write(cache + owned_offset, bytes([owned]))
                before = native.machine.mem_read(cache, size)
                native.write(facet - 4, sample, base, 19, 0x27adf895, ~sample)
                events.clear()
                if kind == 0:
                    result = native.call(BASE + entry, facet, refs, instruction_limit=800)
                else:
                    result = native.call(BASE + entry, facet, cache if reuse else handle, refs, instruction_limit=800)
                assert native.read(facet - 4, 5) == (sample, base if fail else dispatch, int(bool(refs)),
                                                     0 if fail else cache, ~sample & 0xffffffff)
                if fail:
                    assert events == ['initialize', 'unwind'] and native.machine.mem_read(cache, size) == before
                else:
                    assert result == facet and native.get(UC_ARM_REG_PC) == RETURN
                    assert events == (['initialize'] if reuse else ['initialize', 'allocate'])
                    verify_numeric_cache_fields(native, cache, bool(category), table,
                                                initial_count if reuse else 0, owned if reuse else 0)
            print(f'{abi} numeric facet constructor {entry:#x}: 4096 matching calls, 1024 cleanup landings')


if __name__ == '__main__':
    import sys

    for architecture in ENTRIES:
        if '--numeric-constructors' in sys.argv:
            verify_numeric_constructors(architecture)
        elif '--named-constructors' in sys.argv:
            verify_named_constructors(architecture, '--numeric' in sys.argv)
        elif '--cache-constructors' in sys.argv:
            verify_cache_constructors(architecture, '--numeric' in sys.argv)
        elif '--constructors' in sys.argv:
            verify_constructors(architecture)
        else:
            verify(architecture)

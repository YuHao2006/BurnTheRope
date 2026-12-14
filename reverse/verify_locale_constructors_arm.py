from pathlib import Path
import struct
import sys
sys.path.insert(0, 'reverse')
from verify_native_abis import NativeLibrary, BASE, DATA, RETURN
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

registers = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)
rows = {
    'armeabi': (
        (0x1cd5e8, 0x1cab68, 0x1bab68, 0x1ee888, 0x232ef0),
        [(0x232320, 0x232340, 0x1be468, 0x1be494, 0x1be4ec, 0x1be484, 0x1be54e, 0x1be544),
         (0x2330b0, 0x2330d0, 0x1cfda4, 0x1cfdd0, 0x1cfe28, 0x1cfdc0, 0x1cfe8a, 0x1cfe80),
         (0x232890, (0x1be45c, 0x1be418), 0x1c6f1c, 0x1c6f54, 0x1be408, 0x1c6f3e, 0x1c6f3e, 0x1be452),
         (0x2328d0, (0x1cfd98, 0x1cfd54), 0x1c6f7c, 0x1c6fb4, 0x1cfd44, 0x1c6f9e, 0x1c6f9e, 0x1cfd8e)],
        [(0x1be4bc, 0x1be4d0, 0x1be4e0), (0x1cfdf8, 0x1cfe0c, 0x1cfe1c)]),
    'armeabi-v7a': (
        (0x1ca6ec, 0x1c7bc8, 0x1b7ac8, 0x64078, 0x229eb0),
        [(0x2292e0, 0x229300, 0x1bb53c, 0x1bb568, 0x1bb5c4, 0x1bb55a, 0x1bb626, 0x1bb61c),
         (0x22a070, 0x22a090, 0x1ccfc4, 0x1ccff0, 0x1cd04c, 0x1ccfe2, 0x1cd0ae, 0x1cd0a4),
         (0x229850, (0x1bb530, 0x1bb4ee), 0x1c3e28, 0x1c3e64, 0x1bb4dc, 0x1c3e4c, 0x1c3e4c, 0x1bb524),
         (0x229890, (0x1ccfb8, 0x1ccf76), 0x1c3e90, 0x1c3ecc, 0x1ccf64, 0x1c3eb4, 0x1c3eb4, 0x1ccfac)],
        [(0x1bb594, 0x1bb5a8, 0x1bb5b8), (0x1cd01c, 0x1cd030, 0x1cd040)])
}
names = (b'C', b'POSIX', b'', b'C.UTF-8', b'POSI', b'POSIXextra', b'c', b'fr_FR')
for abi, (helpers, constructors, wrappers) in rows.items():
    native = NativeLibrary(Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes())
    native.bind_dynamic_symbols()
    m = native.machine
    m.mem_map(DATA + 0x2000, 0x2000)
    facet, name, vtable, result, sp = (DATA + x for x in (0x500, 0x700, 0xa00, 0xb00, 0x3e00))
    def get(p, n=1):
        return struct.unpack('<' + 'I' * n, m.mem_read(p, n * 4))
    def put(p, *data):
        m.mem_write(p, struct.pack('<' + 'I' * len(data), *(x & 0xffffffff for x in data)))
    def args():
        return tuple(m.reg_read(reg) for reg in registers)
    def ret(value):
        m.reg_write(UC_ARM_REG_R0, value & 0xffffffff)
        m.reg_write(UC_ARM_REG_PC, m.reg_read(UC_ARM_REG_LR))
    def land(offset):
        m.reg_write(UC_ARM_REG_R0, 1)
        m.reg_write(UC_ARM_REG_PC, (BASE + offset) | 1)
    def string(p):
        return bytes(m.mem_read(p, 12)).split(b'\0', 1)[0]
    def observe_getter(*_):
        assert get(facet, 3) == (BASE + ap, bool(refs), initial), (get(facet, 3), (BASE + ap, bool(refs), initial))
        events.append('getter')
        if fail_getter:
            land(named_landing if mode == 2 else classic_landing)
        else:
            ret(classic)
    def observe_create(*_):
        assert args()[:3] == (facet + 8, name, 0)
        assert get(facet, 3) == (BASE + named_ap, bool(refs), 0)
        events.append('create')
        # The original C locale helper was checked separately. Enter the original exception cleanup.
        land(create_landing)
    def observe_cleanup(*_):
        events.append('unwind')
        m.reg_write(UC_ARM_REG_PC, RETURN)
    def observe_strcmp(*_):
        a, b = map(string, args()[:2])
        assert a == name_value and b in (b'C', b'POSIX')
        ret((a > b) - (a < b))
    for addr, fn in zip(helpers, (observe_getter, observe_create, observe_cleanup, observe_strcmp)):
        if fn == observe_strcmp and abi == 'armeabi':
            continue
        m.hook_add(UC_HOOK_CODE, fn, None, BASE+addr, BASE+addr)
    def run(entry, values, stack=0):
        for reg, value in zip(registers + (UC_ARM_REG_SP, UC_ARM_REG_LR), (*values, sp, RETURN)):
            m.reg_write(reg, value)
        put(sp, stack)
        try:
            m.emu_start((BASE + entry) | 1, RETURN, count=2000)
        except Exception:
            print(abi, hex(entry), hex(m.reg_read(UC_ARM_REG_PC)), args(), events)
            raise
        assert m.reg_read(UC_ARM_REG_PC) == RETURN
        return args()[0]
    for ap, named_ap, *entries, classic_landing, named_landing, create_landing in constructors:
        if isinstance(named_ap, tuple):
            literal, addition = named_ap
            named_ap = (get(BASE + literal)[0] + addition + 4 + 8) & 0xffffffff
            print(abi, 'codecvt_byname', hex(named_ap), hex(get(BASE + named_ap - 4)[0] - BASE))
        for mode, entry in enumerate(entries):
            for i in range(512):
                refs = i * 34877 if i % 5 else 0
                initial = i * 44111
                classic = i * 66083 if i % 7 else 0
                name_value = names[i // 4 % len(names)]
                fail_getter = mode != 1 and i % 4 == 1
                fail_create = mode == 2 and not fail_getter and name_value not in (b'C', b'POSIX')
                events = []
                put(facet, 0, 4719, initial)
                m.mem_write(name, name_value.ljust(16, b'\0'))
                run(entry, ((facet, refs, 0, 0), (facet, classic, refs, 0), (facet, name, refs, 0))[mode])
                final_ap, final_refs, final_locale = get(facet, 3)
                assert final_refs == bool(refs)
                if fail_getter or fail_create:
                    assert get(final_ap - 4)[0] == BASE + helpers[4]
                    assert final_locale == (initial if fail_getter else 0)
                else:
                    assert (final_ap, final_locale) == (BASE + (named_ap if mode == 2 else ap), 0 if mode == 1 else classic)
                assert events == ([] if mode == 1 else ['getter'] + ['create'] * fail_create + ['unwind'] * (fail_getter or fail_create))
            print(abi, hex(entry), '512 constructor cases')
    def dispatch_callback(_, address, __, ___):
        assert address == target
        assert args()[:len(expected)] == expected
        if method == 0:
            assert get(m.reg_read(UC_ARM_REG_SP))[0] == second_last
        if method == 1:
            put(result, value)
        events.append(address)
        ret(0 if method == 1 else value)
    targets = tuple(DATA + 0xc00 + 4*i for i in range(3))
    for target in targets:
        m.hook_add(UC_HOOK_CODE, dispatch_callback, None, target, target)
    put(vtable, 0, 0, *(target | 1 for target in targets))
    put(facet, vtable, 17, 0)
    for entries in wrappers:
        for method, entry in enumerate(entries):
            target = targets[method]
            for i in range(512):
                first, last = DATA + 0x1000 + i % 73, DATA + 0x1000 + i // 3 % 90
                second, second_last = DATA + 0x1200 + i // 7 % 83, DATA + 0x1200 + i // 11 % 89
                expected = ((facet, first, last, second), (result, facet, first, last), (facet, first, last))[method]
                value = (i * 0xaf932de7) & 0xffffffff
                events = []
                returned = run(entry, expected + (0,) * (4 - len(expected)), second_last)
                assert returned == (result if method == 1 else value)
                assert events == [target]
                if method == 1:
                    assert get(result)[0] == value
            print(abi, hex(entry), '512 dispatch cases')




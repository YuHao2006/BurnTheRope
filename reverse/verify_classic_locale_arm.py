"""Verify classic locale construction boundaries and the lazy mutex on ARM."""

import struct

from unicorn import UC_HOOK_CODE, UC_HOOK_MEM_WRITE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, RETURN
from verify_stringstream_arm import TABLES as STRING_BUFFER_TABLES, load_relocated
from verify_system_exception_arm import OriginalArm


BOOTSTRAP = {
    'armeabi': (0x1cbd78, 0x1cbda4, 0x1ef228, 0x1cb364, 0x23abdc, 0x23b998, 0x23b99c, 0x23b9a0),
    'armeabi-v7a': (0x1c8eec, 0x1c8f18, 0x648dc, 0x1c8438, 0x231bc4, 0x232980, 0x232984, 0x232988),
}

# Entry, vtable address point, and whether r1 is the unused locale name.
STREAM_CONSTRUCTORS = {
    'armeabi': (
        (0x1bd7dc, 0x2325a0, False), (0x1bd870, 0x2325b8, False),
        (0x1bda7c, 0x2323b0, False), (0x1bdccc, 0x2323f0, False),
        (0x1be160, 0x2325d0, False), (0x1be1b0, 0x2325e8, True),
        (0x1be1c4, 0x232600, False), (0x1be2e8, 0x232628, True),
        (0x1cf14c, 0x233370, False), (0x1cf1e0, 0x233388, False),
        (0x1cf3e8, 0x233180, False), (0x1cf638, 0x2331c0, False),
        (0x1cfaa0, 0x2333a0, False), (0x1cfaec, 0x2333b8, True),
        (0x1cfb00, 0x2333d0, False), (0x1cfc24, 0x2333f8, True),
    ),
    'armeabi-v7a': (
        (0x1ba820, 0x229560, False), (0x1ba8b8, 0x229578, False),
        (0x1baad4, 0x229370, False), (0x1bad80, 0x2293b0, False),
        (0x1bb200, 0x229590, False), (0x1bb250, 0x2295a8, True),
        (0x1bb268, 0x2295c0, False), (0x1bb3b8, 0x2295e8, True),
        (0x1cc2b8, 0x22a330, False), (0x1cc350, 0x22a348, False),
        (0x1cc56c, 0x22a140, False), (0x1cc818, 0x22a180, False),
        (0x1ccc88, 0x22a360, False), (0x1cccd8, 0x22a378, True),
        (0x1cccf0, 0x22a390, False), (0x1cce40, 0x22a3b8, True),
    ),
}

TIME_CACHE_CONSTRUCTORS = {
    'armeabi': ((0x1be0c4, 0x232420), (0x1cfa04, 0x2331f0)),
    'armeabi-v7a': ((0x1bb15c, 0x2293e0), (0x1ccbe4, 0x22a1b0)),
}

REMAINING_TIME_ENTRIES = {
    'armeabi': ((0x1bde74, 0x1bde9c, 0x232430, 0x1cac20, 0x1bdfa0),
                (0x1cf7b4, 0x1cf7dc, 0x233200, 0x1caf34, 0x1cf8e0)),
    'armeabi-v7a': ((0x1baf10, 0x1baf3c, 0x2293f0, 0x1c7c74, 0x1bb038),
                    (0x1cc998, 0x1cc9c4, 0x22a1c0, 0x1c7fc4, 0x1ccac0)),
}
MESSAGE_CONVERSIONS = {
    'armeabi': ((0x1be394, 0x1be398, 0x23ba2c), (0x1cfcd0, 0x1cfcd4, 0x23ba14)),
    'armeabi-v7a': ((0x1bb468, 0x1bb46c, 0x232a14), (0x1ccef0, 0x1ccef4, 0x2329fc)),
}

# Entry, id, RTTI target, and a concrete object's vtable address point.
REQUIRED_LOCALE_FACETS = {
    'armeabi': (
        (0x1bea3c, 0x23ab7c, 0x232858, 0x232320),
        (0x1bf64c, 0x23ab9c, 0x2326e4, 0x2325b8),
        (0x1bf694, 0x23aba0, 0x2327ec, 0x2325a0),
        (0x1d0314, 0x23b9d8, 0x2335d4, 0x2330b0),
        (0x1d0f24, 0x23b9f8, 0x2334b8, 0x233388),
        (0x1d0f6c, 0x23b9fc, 0x233540, 0x233370),
    ),
    'armeabi-v7a': (
        (0x1bbb14, 0x231b64, 0x229818, 0x2292e0),
        (0x1bc7c4, 0x231b84, 0x2296a4, 0x229578),
        (0x1bc808, 0x231b88, 0x2297ac, 0x229560),
        (0x1cd524, 0x2329c0, 0x22a594, 0x22a070),
        (0x1ce1b8, 0x2329e0, 0x22a478, 0x22a348),
        (0x1ce1fc, 0x2329e4, 0x22a500, 0x22a330),
    ),
}

LOCALE_FACET_BOUNDARIES = {
    'armeabi': (0x1ba4ac, 0x1cd258, 0x1bab68, 0x1cd60c, 0x1cd928, 0x1dfa74, 0x1dd450, 0x1dfa14, 0x1ee888),
    'armeabi-v7a': (0x1b7424, 0x1ca358, 0x1b7ac8, 0x1ca710, 0x1caa84, 0x1dc9a0, 0x1da37c, 0x1dc940, 0x64078),
}

# put, date_order, and get_time through get_year in vtable order.
TIME_PUBLIC_ENTRIES = {
    'armeabi': (
        (0x1be174, 0x1be1d8, 0x1be1e4, 0x1be218, 0x1be24c, 0x1be280, 0x1be2b4),
        (0x1cfab4, 0x1cfb14, 0x1cfb20, 0x1cfb54, 0x1cfb88, 0x1cfbbc, 0x1cfbf0),
    ),
    'armeabi-v7a': (
        (0x1bb218, 0x1bb280, 0x1bb28c, 0x1bb2c8, 0x1bb304, 0x1bb340, 0x1bb37c),
        (0x1ccca0, 0x1ccd08, 0x1ccd14, 0x1ccd50, 0x1ccd8c, 0x1ccdc8, 0x1cce04),
    ),
}
TIME_LABEL_ENTRIES = {
    'armeabi': (
        (0x1bdf70, 0x1bdf80, 0x1bdf90, 0x1bdfa4, 0x1bdfb4, 0x1bdfe0, 0x1be00c, 0x1be060),
        (0x1cf8b0, 0x1cf8c0, 0x1cf8d0, 0x1cf8e4, 0x1cf8f4, 0x1cf920, 0x1cf94c, 0x1cf9a0),
    ),
    'armeabi-v7a': (
        (0x1bb008, 0x1bb018, 0x1bb028, 0x1bb03c, 0x1bb04c, 0x1bb078, 0x1bb0a4, 0x1bb0f8),
        (0x1cca90, 0x1ccaa0, 0x1ccab0, 0x1ccac4, 0x1ccad4, 0x1ccb00, 0x1ccb2c, 0x1ccb80),
    ),
}

PUBLIC_NUMBER_ENTRIES = {
    'armeabi': (
        ((0x1bd7f0, 0x1bd830), (0x1bd884, 0x1bd8bc),
         tuple(0x1bda90 + i * 0x34 for i in range(11)),
         (0x1bdce0, 0x1bdd14, 0x1bdd44, 0x1bdd74, 0x1bdda8, 0x1bdddc, 0x1bde10, 0x1bde44),
         (0x1bd978, 0x1bd984, 0x1bd990, 0x1bd9a0, 0x1bd9b0)),
        ((0x1cf160, 0x1cf1a0), (0x1cf1f4, 0x1cf22c),
         tuple(0x1cf3fc + i * 0x34 for i in range(11)),
         (0x1cf64c, 0x1cf67c, 0x1cf6a4, 0x1cf6cc, 0x1cf6fc, 0x1cf72c, 0x1cf75c, 0x1cf78c),
         (0x1cf2e4, 0x1cf2f0, 0x1cf2fc, 0x1cf30c, 0x1cf31c)),
    ),
    'armeabi-v7a': (
        ((0x1ba838, 0x1ba878), (0x1ba8d0, 0x1ba904),
         tuple(0x1baaec + i * 0x3c for i in range(11)),
         (0x1bad98, 0x1badc4, 0x1badf0, 0x1bae1c, 0x1bae50, 0x1bae84, 0x1baeb4, 0x1baee4),
         (0x1ba9c4, 0x1ba9d0, 0x1ba9dc, 0x1ba9ec, 0x1ba9fc)),
        ((0x1cc2d0, 0x1cc310), (0x1cc368, 0x1cc39c),
         tuple(0x1cc584 + i * 0x3c for i in range(11)),
         (0x1cc830, 0x1cc85c, 0x1cc888, 0x1cc8b4, 0x1cc8e4, 0x1cc914, 0x1cc940, 0x1cc96c),
         (0x1cc460, 0x1cc46c, 0x1cc478, 0x1cc488, 0x1cc498)),
    ),
}
TABLES = {
    'armeabi': (0x23b0e4, 0x23b904, 0x23ad7c, 0x23abf0, 0x1cd60c, 0x1ce23c, 0x1ee728),
    'armeabi-v7a': (0x2320cc, 0x2328ec, 0x231d64, 0x231bd8, 0x1ca710, 0x1cb388, None),
}
MUTEX = {
    'armeabi': (0x1cb32c, 0x23abfc, 0x23b974, 0x1b9544, 0x1b96dc),
    'armeabi-v7a': (0x1c8400, 0x231be4, 0x23295c, 0x1b6680, 0x1b675c),
}
FACET_CONSTRUCTORS = {
    'armeabi': (0x1cd948, 0x1cd928, 0x1cd5e8, (0x1ce23c, 0x1c6f1c, 0x1dff2c, 0x1e02d4, 0x1e0208, 0x1bdeac, 0x1be2fc,
                0x1cd128, 0x1c6f7c, 0x1dffe8, 0x1e0470, 0x1e03a0, 0x1cf7ec, 0x1cfc38)),
    'armeabi-v7a': (0x1caac0, 0x1caa84, 0x1ca6ec, (0x1cb388, 0x1c3e28, 0x1dd0d8, 0x1dd468, 0x1dd3ac, 0x1baf4c, 0x1bb3d0,
                    0x1ca230, 0x1c3e90, 0x1dd194, 0x1dd5f0, 0x1dd524, 0x1cc9d4, 0x1cce58)),
}
FACET_IDS = {
    'armeabi': (0x23b980, 0x23abac, 0x23ab98, 0x23ab94, 0x23ab90, 0x23ab7c, 0x23aba8, 0x23aba4, 0x23aba0, 0x23ab9c,
                0x23ab8c, 0x23ab84, 0x23ab88, 0x23ab80, 0x23b984, 0x23abb0, 0x23b9f4, 0x23b9f0, 0x23b9ec, 0x23b9d8,
                0x23ba04, 0x23ba00, 0x23b9fc, 0x23b9f8, 0x23b9e8, 0x23b9e0, 0x23b9e4, 0x23b9dc),
    'armeabi-v7a': (0x232968, 0x231b94, 0x231b80, 0x231b7c, 0x231b78, 0x231b64, 0x231b90, 0x231b8c, 0x231b88, 0x231b84,
                    0x231b74, 0x231b6c, 0x231b70, 0x231b68, 0x23296c, 0x231b98, 0x2329dc, 0x2329d8, 0x2329d4, 0x2329c0,
                    0x2329ec, 0x2329e8, 0x2329e4, 0x2329e0, 0x2329d0, 0x2329c8, 0x2329cc, 0x2329c4),
}
FACET_STORAGE = {
    'armeabi': (0x23aec4, 0x23ad00, 0x23ac1c, 0x23b978, 0x23b284, 0x23abc8, 0x23b264, 0x23b24c, 0x23b168, 0x23ac28,
                0x23abb4, 0x23b88c, 0x23b244, 0x23ac0c, 0x23b28c, 0x23b83c, 0x23ac00, 0x23b170, 0x23ac30, 0x23b258,
                0x23b830, 0x23b278, 0x23abd4, 0x23b270, 0x23b154, 0x23ad94, 0x23b8fc, 0x23b76c),
    'armeabi-v7a': (0x231eac, 0x231ce8, 0x231c04, 0x232960, 0x23226c, 0x231bb0, 0x23224c, 0x232234, 0x232150, 0x231c10,
                    0x231b9c, 0x232874, 0x23222c, 0x231bf4, 0x232274, 0x232824, 0x231be8, 0x232158, 0x231c18, 0x232240,
                    0x232818, 0x232260, 0x231bbc, 0x232258, 0x23213c, 0x231d7c, 0x2328e4, 0x232754),
}
CACHE_STORAGE = {
    'armeabi': (0x23b894, 0x23b77c, 0x23b848, 0x23ac38, 0x23ad9c, 0x23ad0c, 0x23b7c0, 0x23b178),
    'armeabi-v7a': (0x23287c, 0x232764, 0x232830, 0x231c20, 0x231d84, 0x231cf4, 0x2327a8, 0x232160),
}
CACHE_FACETS = (2, 6, 7, 10, 16, 20, 21, 24)
CONSTRUCTED_FACETS = (0, 1, 2, 6, 7, 10, 13, 14, 15, 16, 20, 21, 24, 27)
FAILURE_LANDINGS = {
    'armeabi': (0x1cbcb8, 0x1cd258, 0x1bab68, 0x1ba580),
    'armeabi-v7a': (0x1c8c52, 0x1ca358, 0x1b7ac8, 0x1b74e8),
}
FAILURE_FACETS = (21, 7, 6, 5, 2, 19, 16, 20)


def verify(abi):
    publish, ensure, once_call, construct, storage, once, classic, current = (
        BASE + address for address in BOOTSTRAP[abi])
    facets, caches, names, name, string, first_facet, memcpy = (
        BASE + address if address is not None else None for address in TABLES[abi])
    get_mutex, mutex, guard, acquire, release = (BASE + address for address in MUTEX[abi])
    obj, other_classic, other_current, input_name, stack = (
        DATA + offset for offset in (0x800, 0x900, 0xa00, 0xb00, 0x1800))
    machine = load_relocated(abi)
    events = []
    full = False

    def read(address, count=1):
        return struct.unpack(f'<{count}I', machine.mem_read(address, count * 4))

    def write(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *words))

    def reg(register):
        return machine.reg_read(register)

    def ret(value=None):
        if value is not None:
            machine.reg_write(UC_ARM_REG_R0, value)
        machine.reg_write(UC_ARM_REG_PC, reg(UC_ARM_REG_LR))

    def run(entry, first=0, second=0):
        events.clear()
        machine.reg_write(UC_ARM_REG_R0, first)
        machine.reg_write(UC_ARM_REG_R1, second)
        machine.reg_write(UC_ARM_REG_SP, stack)
        machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
        machine.emu_start(entry | 1, RETURN, count=4000)
        return reg(UC_ARM_REG_R0)

    def run_once(*_):
        assert reg(UC_ARM_REG_R0) == once and reg(UC_ARM_REG_R1) == publish | 1
        events.append('once')
        if mode == 4:
            write(classic, other_classic)
        if mode in (0, 3):
            machine.reg_write(UC_ARM_REG_PC, publish | 1)
        else:
            ret(22 if sample & 1 else 0)

    def construct_locale(*_):
        if entry == construct:
            return
        assert reg(UC_ARM_REG_R0) == storage and reg(UC_ARM_REG_R1) == 2
        assert read(classic)[0] != storage and read(current)[0] == other_current
        write(storage, 2)
        events.append('construct')
        if sample >= 4096:
            machine.emu_stop()
        else:
            ret()

    def record_publish(_, _access, address, size, value, _data):
        assert size == 4 and value == storage
        if address == current:
            assert read(classic)[0] == storage
        events.append('classic' if address == classic else 'current')

    def get_name(*_):
        assert read(obj, 5) == (references, facets, 28, caches, names)
        assert not any(read(facets, 28)) and not any(read(caches, 28))
        assert read(names, 6) == (name, other_classic, other_classic, other_classic, other_classic, other_classic)
        events.append('name')
        ret(input_name)

    def copy_name(*_):
        assert (reg(UC_ARM_REG_R0), reg(UC_ARM_REG_R1), reg(UC_ARM_REG_R2)) == (name, input_name, 2)
        machine.mem_write(name, bytes(machine.mem_read(input_name, 2)))
        ret(name)

    def stop_at_first_facet(*_):
        assert reg(UC_ARM_REG_R0) != 0 and reg(UC_ARM_REG_R1) == reg(UC_ARM_REG_R2) == 0
        if not full:
            events.append('first-facet')
            machine.emu_stop()
        else:
            prepare_facet_at(first_facet)

    def acquire_guard(*_):
        assert reg(UC_ARM_REG_R0) == guard and read(guard)[0] == guard_state
        events.append('acquire')
        write(guard, 1 if guard_state else 0x100)
        ret(int(guard_state == 0))

    def release_guard(*_):
        assert reg(UC_ARM_REG_R0) == guard and read(mutex)[0] == 0 and read(guard)[0] == 0x100
        events.append('release')
        write(guard, 1)
        ret()

    hooks = ((once_call, run_once), (construct, construct_locale), (string, get_name),
             (first_facet, stop_at_first_facet), (memcpy, copy_name), (acquire, acquire_guard), (release, release_guard))
    for address, callback in hooks:
        if address is not None:
            machine.hook_add(UC_HOOK_CODE, callback, None, address, address)
    machine.hook_add(UC_HOOK_MEM_WRITE, record_publish, None, classic, current + 3)

    for entry in (publish, ensure):
        for sample in range(4096 + 512):
            mode = sample % 5
            prior = other_classic if mode in (2, 3) else 0
            write(classic, prior)
            write(current, other_current)
            write(storage, 0)
            run(entry)
            expected = ['once'] if entry == ensure else []
            constructed = entry == publish or mode in (0, 1, 3)
            published = constructed and sample < 4096
            if constructed:
                expected.append('construct')
            if published:
                expected.extend(('classic', 'current'))
            assert events == expected, (abi, sample, events, expected)
            expected_classic = other_classic if entry == ensure and mode == 4 else prior
            expected_slots = (storage, storage) if published else (expected_classic, other_current)
            assert read(classic, 2) == expected_slots
            assert read(storage)[0] == (2 if constructed else 0)
            if published or not constructed:
                assert reg(UC_ARM_REG_PC) == RETURN
        print(f'{abi} classic locale {"publish" if entry == publish else "ensure"}: 4096 cases and 512 injected trials matched')

    entry = construct
    for sample in range(4096):
        references = sample * 0x9e3779b9 & 0xffffffff
        data = bytes((sample & 255, (sample >> 4) & 255))
        write(facets, *([obj] * 28))
        write(caches, *([obj] * 28))
        write(names, *([other_classic] * 6))
        machine.mem_write(input_name, data)
        machine.mem_write(name, b'\xcd\xcd\xab\xef')
        run(entry, obj, references)
        assert events == ['name', 'first-facet'], (abi, sample, events)
        assert read(names, 6) == (name, 0, 0, 0, 0, 0)
        assert machine.mem_read(name, 4) == data + b'\xab\xef'
    print(f'{abi} classic locale constructor tables: 4096 cases matched before the first facet')

    full = True
    install, index, handle, constructors = FACET_CONSTRUCTORS[abi]
    constructor_ordinals = {BASE + address: ordinal for address, ordinal in zip(constructors, CONSTRUCTED_FACETS)}
    facet_ids = tuple(BASE + address for address in FACET_IDS[abi])
    facet_storage = tuple(BASE + address for address in FACET_STORAGE[abi])
    cache_storage = tuple(BASE + address for address in CACHE_STORAGE[abi])
    installed, constructed_facets, queried = [], [], []
    first_landing, destroy_base, resume, unexpected = (BASE + address for address in FAILURE_LANDINGS[abi])
    failure = None

    def inject_facet_failure():
        landing = first_landing + FAILURE_FACETS.index(failure) * 0x12
        machine.reg_write(UC_ARM_REG_R0, 0x65cd0001)
        machine.reg_write(UC_ARM_REG_R1, selector)
        machine.reg_write(UC_ARM_REG_PC, landing | 1)

    def prepare_facet_at(address):
        ordinal = constructor_ordinals[address]
        assert ordinal == len(installed) and reg(UC_ARM_REG_R0) == facet_storage[ordinal]
        if ordinal in CACHE_FACETS:
            cache = cache_storage[CACHE_FACETS.index(ordinal)]
            assert read(cache, 2)[1] == 1
            if ordinal in (10, 24):
                assert reg(UC_ARM_REG_R1) == cache and reg(UC_ARM_REG_R2) == 1
                assert not any(read(cache + 8, 47)) and machine.mem_read(cache + 196, 1) == b'\0'
            else:
                assert read(facet_storage[ordinal], 3)[1:] == (1, cache) and reg(UC_ARM_REG_R1) == 0
        elif ordinal == 0:
            assert reg(UC_ARM_REG_R3) == 1
        else:
            assert reg(UC_ARM_REG_R1) == 1
        write(facet_storage[ordinal] + 4, 1)
        constructed_facets.append(ordinal)
        if ordinal == failure:
            inject_facet_failure()
        else:
            ret()

    def prepare_facet(_, address, *_unused):
        prepare_facet_at(address)

    def install_facet(*_):
        ordinal = len(installed)
        assert (reg(UC_ARM_REG_R0), reg(UC_ARM_REG_R1), reg(UC_ARM_REG_R2)) == (
            obj, facet_ids[ordinal], facet_storage[ordinal])
        assert read(facet_storage[ordinal] + 4)[0] == 1
        if ordinal in (5, 19):
            assert read(facet_storage[ordinal] + 8)[0] == other_current
        assert not any(read(caches, 28))
        slot = slots[ordinal]
        assert read(facets + slot * 4)[0] == 0
        write(facets + slot * 4, facet_storage[ordinal])
        write(facet_storage[ordinal] + 4, 2)
        installed.append(ordinal)
        ret()

    def get_cache_index(*_):
        assert len(installed) == 28
        ordinal = CACHE_FACETS[len(queried)]
        assert reg(UC_ARM_REG_R0) == facet_ids[ordinal]
        queried.append(ordinal)
        ret(slots[ordinal])

    def classic_handle(*_):
        ordinal = len(installed)
        assert ordinal in (5, 19)
        if ordinal == failure:
            inject_facet_failure()
        else:
            ret(other_current)

    def discard_base(*_):
        assert reg(UC_ARM_REG_R0) == facet_storage[failure]
        events.append('base')

    def finish_failure(_, address, *_unused):
        assert address == (unexpected if selector == 0xffffffff else resume)
        assert reg(UC_ARM_REG_R0) == 0x65cd0001 and len(installed) == failure
        assert read(facet_storage[failure] + 4)[0] == 1
        assert read(facet_storage[failure])[0] != previous_dispatch
        events.append('unexpected' if address == unexpected else 'resume')
        machine.emu_stop()

    for address in constructor_ordinals:
        if address != first_facet:
            machine.hook_add(UC_HOOK_CODE, prepare_facet, None, address, address)
    for address, callback in ((install, install_facet), (index, get_cache_index), (handle, classic_handle)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + address, BASE + address)
    for address, callback in ((destroy_base, discard_base), (resume, finish_failure), (unexpected, finish_failure)):
        machine.hook_add(UC_HOOK_CODE, callback, None, address, address)

    for sample in range(4096):
        references = sample * 0x9e3779b9 & 0xffffffff
        slots = tuple((i * (9 if sample & 1 else 13) + sample) % 28 for i in range(28))
        write(facets, *([obj] * 28))
        write(caches, *([obj] * 28))
        write(names, *([other_classic] * 6))
        machine.mem_write(input_name, b'C\0')
        installed.clear()
        constructed_facets.clear()
        queried.clear()
        run(entry, obj, references)
        assert reg(UC_ARM_REG_PC) == RETURN
        assert tuple(installed) == tuple(range(28)) and tuple(constructed_facets) == CONSTRUCTED_FACETS
        assert tuple(queried) == CACHE_FACETS and events == ['name']
        expected = [0] * 28
        for ordinal, address in zip(CACHE_FACETS, cache_storage):
            expected[slots[ordinal]] = address
        assert read(caches, 28) == tuple(expected)
    print(f'{abi} classic locale construction: 4096 cases matched all 28 registrations and 8 cache slots')

    for failure in FAILURE_FACETS:
        previous_dispatch = read(facet_storage[failure])[0]
        for sample in range(128):
            selector = 0xffffffff if sample & 1 else 0
            references = sample
            write(names, *([other_classic] * 6))
            installed.clear()
            constructed_facets.clear()
            queried.clear()
            run(entry, obj, references)
            assert events == ['name', 'base', 'unexpected' if selector else 'resume'], (abi, failure, events)
            assert len(installed) == failure and not queried and not any(read(caches, 28))
    print(f'{abi} classic locale construction: 1024 injected cleanup paths matched')

    for sample in range(4096):
        guard_state = (0, 1, 0x100)[sample % 3]
        write(mutex, sample + 1)
        write(guard, guard_state, sample)
        assert run(get_mutex) == mutex and reg(UC_ARM_REG_PC) == RETURN
        expected = (['acquire', 'release'], [], ['acquire'])[sample % 3]
        assert events == expected and read(guard, 2) == (1, sample)
        assert read(mutex)[0] == (sample + 1 if guard_state else 0)
    print(f'{abi} classic locale mutex: 4096 cases matched')


def verify_stream_constructors(abi):
    native = OriginalArm(abi)
    facet, name = DATA + 0x500, DATA + 0x800
    names = (0, name, 0x400)
    native.machine.mem_write(name, b'unknown-locale\0')
    for entry, table, named in STREAM_CONSTRUCTORS[abi]:
        for sample in range(8192):
            before = sample * 0x7159083 & 0xffffffff
            after = ~before & 0xffffffff
            references = sample * 0x9041801 & 0xffffffff if sample % 7 else 0
            native.write(facet - 4, before, 0x34105e23, after, after)
            if named:
                result = native.call(BASE + entry, facet, names[sample % len(names)], references)
            else:
                result = native.call(BASE + entry, facet, references, 0x3146c0fd)
            assert result == facet and native.get(UC_ARM_REG_PC) == RETURN
            assert native.read(facet - 4, 4) == (before, BASE + table, int(bool(references)), after)
        print(f'{abi} stream facet constructor {entry:#x}: 8192 matching calls')

    size, owned = 200, 0xc4
    for entry, table in TIME_CACHE_CONSTRUCTORS[abi]:
        for sample in range(4096):
            references = sample * 0x9041801 & 0xffffffff if sample % 7 else 0
            before = bytes((sample * 29 + byte * 71) & 0xff for byte in range(size + 8))
            native.machine.mem_write(facet - 4, before)
            result = native.call(BASE + entry, facet, references)
            assert result == facet and native.get(UC_ARM_REG_PC) == RETURN
            expected = before[:4] + struct.pack('<II', BASE + table, int(bool(references)))
            expected += bytes(owned - 8 + 1) + before[4 + owned + 1:]
            assert bytes(native.machine.mem_read(facet - 4, size + 8)) == expected, (abi, hex(entry), sample)
        print(f'{abi} time cache constructor {entry:#x}: 4096 matching calls')


def verify_empty_string_buffers(abi):
    native = OriginalArm(abi)
    old = abi == 'armeabi'
    object_address, locale = DATA + 0x600, DATA + 0x800
    marker = 0xa5a5a5a5

    def initialize(*_):
        assert native.args()[0] == object_address + 28
        assert native.read(object_address - 4, 12) == (marker, base_dispatch, *([0] * 6), *([marker] * 4))
        events.append('locale')
        native.write(object_address + 28, 0 if fail else locale)
        if fail:
            native.stop()
        else:
            native.ret()

    native.hook(BASE + (0x1cbdf0 if old else 0x1c8f60), initialize)
    for character, entry in zip(('char', 'wchar_t'), (0x1c7960, 0x1c8fdc) if old else (0x1c48f0, 0x1c5fd4), strict=True):
        _, dispatch, (_, empty_slot, base_dispatch_slot) = STRING_BUFFER_TABLES[abi, character]
        empty = native.read(BASE + empty_slot)[0] + 12
        base_dispatch = native.read(BASE + base_dispatch_slot)[0] + 8
        events = []
        for sample in range(4096):
            mode = (sample * 0x9a50d27) & 0xffffffff
            fail = sample % 4 == 0
            native.write(object_address - 4, *([marker] * 12))
            events.clear()
            result = native.call(BASE + entry, object_address, mode)
            assert events == ['locale']
            if fail:
                expected = (marker, base_dispatch, *([0] * 7), marker, marker, marker)
            else:
                assert result == object_address and native.get(UC_ARM_REG_PC) == RETURN
                expected = (marker, BASE + dispatch, *([0] * 6), locale, mode, empty, marker)
            assert native.read(object_address - 4, 12) == expected, (abi, character, sample)
        print(f'{abi} {character} empty stringbuf: 4096 matching calls')


def verify_locale_access(abi):
    native = OriginalArm(abi)
    old = abi == 'armeabi'
    classic_entry, global_entry, name_call, strlen_call, memcmp_call, lock_call, unlock_call, set_call, lock_error, unlock_error, \
        dispose, cleanup_dispose, resume, name_landing, set_landing = (
            (0x1cbe60, 0x1cbe84, 0x1cd2b4, 0x1ee968, 0x1ee818, 0x1ef058, 0x1ef078, 0x1ef308, 0x1b94bc, 0x1b94e4,
             0x1de4cc, 0x1de4d4, 0x1bab68, 0x1cbf3a, 0x1cbf30) if old else
            (0x1c8ff0, 0x1c9014, 0x1ca3b8, 0x640fc, 0x64030, 0x64444, 0x6445c, 0x64894, 0x1b7d7c, 0x1b7da4,
             0x1db404, 0x1db408, 0x1b7ac8, 0x1c90de, 0x1c90d4))
    ensure = BOOTSTRAP[abi][1]
    classic, current = (BASE + address for address in BOOTSTRAP[abi][-2:])
    mutex_getter = MUTEX[abi][0]
    # Resolve each Thumb PC-relative reference to the static classic wrapper.
    wrapper_pc, wrapper_constant = (0x1cbe6e, 0x1cbe80) if old else (0x1c8ffa, 0x1c900c)
    wrapper = BASE + wrapper_pc + 4 + native.read(BASE + wrapper_constant)[0]
    empty_slot = STRING_BUFFER_TABLES[abi, 'char'][2][1]
    empty = native.read(BASE + empty_slot)[0] + 12
    locales = tuple(DATA + offset for offset in (0x600, 0x640, 0x680))
    result, source_slot, mutex, storage = (DATA + offset for offset in (0x700, 0x720, 0x740, 0x780))
    events = []
    is_global = False

    def event(kind):
        events.append((kind, native.read(current)[0], native.read(source)[0]))

    def initialize(*_):
        if is_global:
            event('I')
        else:
            native.write(classic, selected)
            events.append('I')
        native.ret()

    def lock(*_):
        assert native.args()[0] == mutex
        event('L')
        if failure != 1:
            native.write(current, switched)
        native.ret(int(failure == 1))

    def unlock(*_):
        assert native.args()[0] == mutex
        event('U')
        native.ret(int(failure == 4))

    def name(*_):
        output, slot, _ = native.args()
        assert slot == source_slot
        event('N')
        native.write(output, text)
        if failure == 2:
            native.set(UC_ARM_REG_PC, (BASE + name_landing) | 1)
        else:
            native.ret(output)

    def get_length(*_):
        pattern, _, _ = native.args()
        assert bytes(native.machine.mem_read(pattern, 2)) == b'*\0'
        native.ret(1)

    def compare_bytes(*_):
        string, pattern, count = native.args()
        assert string == text and count == min(1, len(spelling))
        if count:
            native.ret(native.machine.mem_read(string, 1)[0] - native.machine.mem_read(pattern, 1)[0])
        else:
            native.ret(0)

    def set_name(*_):
        assert native.args()[:2] == (6, text)
        event('S')
        if failure == 3:
            native.set(UC_ARM_REG_PC, (BASE + set_landing) | 1)
        else:
            native.ret(0)

    def atomic_add(*_):
        address, value, _ = native.args()
        assert (address, value) in ((source, 1), (storage + 8, 0xffffffff))
        previous, = native.read(address)
        native.write(address, previous + value)
        native.ret(previous)

    def destroy(*_):
        assert native.args()[0] == storage
        event('D')
        native.ret()

    def cleanup(*_):
        assert native.args()[0] == text - 12
        if text != empty:
            previous, = native.read(storage + 8)
            native.write(storage + 8, previous - 1)
            if previous == 0xffffffff or previous == 0:
                event('D')
        native.ret()

    native.hook(BASE + ensure, initialize)
    for sample in range(4096):
        source = locales[0]
        selected = locales[sample % 3] if sample % 4 else 0
        native.write(classic, locales[1])
        native.write(wrapper, locales[2])
        native.write(source, sample)
        events.clear()
        assert native.call(BASE + classic_entry) == wrapper
        assert native.get(UC_ARM_REG_PC) == RETURN and events == ['I']
        assert native.read(wrapper) == (selected,) and native.read(source) == (sample,)
    print(f'{abi} classic locale access: 4096 matching calls')

    for address, callback in ((mutex_getter, lambda *_: native.ret(mutex)), (lock_call, lock), (unlock_call, unlock),
                              (name_call, name), (strlen_call, get_length), (memcmp_call, compare_bytes),
                              (set_call, set_name), (dispose, destroy),
                              (cleanup_dispose, cleanup)):
        native.hook(BASE + address, callback)
    if old:
        native.hook(BASE + 0x1ec7b0, atomic_add)
    for address, kind in ((lock_error, 'L!'), (unlock_error, 'U!'), (resume, 'R!')):
        def stop(*_, reason=kind):
            event(reason)
            native.stop()
        native.hook(BASE + address, stop)

    is_global = True
    for sample in range(4096):
        source = locales[sample % 3]
        switched = locales[(sample >> 3) % 3]
        native.write(source_slot, source)
        native.write(current, locales[0])
        native.write(source, sample)
        native.write(result, 0xa5a5a5a5)
        spellings = (b'', b'*', b'C', b'*other', b'*\0x')
        spelling = spellings[(sample >> 2) % len(spellings)]
        text = storage + 12 if spelling else empty
        name_refs = sample % 4 - 1
        native.write(storage, len(spelling), len(spelling), name_refs)
        native.machine.mem_write(storage + 12, spelling + b'\0')
        failure = (sample >> 4) % 5
        events.clear()
        returned = native.call(BASE + global_entry, result, source_slot, instruction_limit=1000)
        expected = [('I', locales[0], sample), ('L', locales[0], sample)]
        switched_name = failure not in (1, 2) and spelling != b'*'
        success = failure not in (1, 2, 4) and not (failure == 3 and switched_name)
        released = failure not in (1, 2) and bool(spelling)
        if failure == 1:
            expected.append(('L!', locales[0], sample))
        else:
            tail = ['N']
            if switched_name:
                tail.append('S')
            if released and name_refs <= 0:
                tail.append('D')
            tail.append('U')
            if failure == 4:
                tail.append('U!')
            elif not success:
                tail.append('R!')
            expected.extend((kind, source, sample + 1) for kind in tail)
        assert events == expected, (abi, sample, events, expected)
        assert native.read(current) == (locales[0] if failure == 1 else source,)
        assert native.read(storage + 8) == ((name_refs - released) & 0xffffffff,)
        assert native.read(result) == (switched if success else 0xa5a5a5a5,)
        if success:
            assert returned == result and native.get(UC_ARM_REG_PC) == RETURN
    print(f'{abi} global locale swap: 4096 matching calls')


def verify_locale_clone(abi):
    native = OriginalArm(abi)
    old = abi == 'armeabi'
    entry, allocate, deallocate, strlen, memcpy, landing, begin_catch, rethrow = (
        (0x1cd750, 0x1bad84, 0x1ba890, 0x1ee968, 0x1ee728, 0x1cd840, 0x1ba388, 0x1baa34) if old else
        (0x1ca88c, 0x1b7ce0, 0x1b77d4, 0x640fc, 0x63fe8, 0x1ca994, 0x1b72fc, 0x1b799c))
    destination, source, facets, caches, names = (DATA + offset for offset in (0x100, 0x140, 0x180, 0x210, 0x2a0))
    objects = tuple(DATA + 0x300 + index * 8 for index in range(7))
    strings = tuple(DATA + 0x360 + index * 16 for index in range(6))
    blocks = tuple(DATA + 0x400 + index * 160 for index in range(9))
    marker = 0x6d6d6d6d
    attempts = []
    releases = []
    unwound = []

    def allocate_array(*_):
        size, _, _ = native.args()
        attempts.append(size)
        assert native.read(destination) == (references,)
        assert native.read(destination + 8) == (count,)
        if len(attempts) == fail_at:
            native.set(UC_ARM_REG_R0, DATA + 0xe00)
            native.set(UC_ARM_REG_PC, (BASE + landing) | 1)
        else:
            assert size <= 160
            native.ret(blocks[len(attempts) - 1])

    def release_array(*_):
        address, _, _ = native.args()
        releases.append(blocks.index(address))
        native.ret()

    def c_string_length(*_):
        address, _, _ = native.args()
        native.ret(len(spellings[strings.index(address)]))

    def copy_bytes(*_):
        target, origin, length = native.args()
        assert origin in strings and target in blocks
        native.machine.mem_write(target, bytes(native.machine.mem_read(origin, length)))
        native.ret(target)

    def atomic_add(*_):
        address, delta, _ = native.args()
        assert address - 4 in objects and delta in (1, 0xffffffff)
        previous, = native.read(address)
        native.write(address, previous + delta)
        native.ret(previous)

    def stop(*_):
        unwound.append('rethrow')
        native.stop()

    for address, callback in ((allocate, allocate_array), (deallocate, release_array), (strlen, c_string_length),
                              (memcpy, copy_bytes), (begin_catch, lambda *_: native.ret()), (rethrow, stop)):
        native.hook(BASE + address, callback)
    if old:
        native.hook(BASE + 0x1ec7b0, atomic_add)
    for sample in range(4096):
        count = sample % 31
        references = (sample * 0x462d13) & 0xffffffff
        facet_values = tuple(objects[(sample + index) % 7] if (sample + index) % 5 else 0 for index in range(count))
        cache_values = tuple(objects[(sample ^ index) % 7] if (sample ^ index) % 4 else 0 for index in range(count))
        fail_at = sample % 12 + 1 if sample % 12 < 9 else 0
        if sample % 37 == 0:
            count = 0x1fbfffff + sample % 5
            fail_at = 1
        name_values = tuple(address if (sample + index) % 7 != 0 else 0 for index, address in enumerate(strings))
        named = name_values.index(0) if 0 in name_values else len(name_values)
        spellings = tuple(bytes([ord('a') + index]) * ((sample + index * 2) % 15) for index in range(6))
        for address, spelling in zip(strings, spellings, strict=True):
            native.machine.mem_write(address, spelling + b'\0')
        native.write(source, 13, facets, count, caches, names)
        native.write(facets, *facet_values)
        native.write(caches, *cache_values)
        native.write(names, *name_values)
        for index, address in enumerate(objects):
            native.write(address, 0, sample + index + 1)
        native.write(destination - 4, *([marker] * 7))
        for block in blocks:
            native.machine.mem_write(block, b'\x6d' * 160)

        array_size = count * 4 if count <= 0x1fc00000 else 0xffffffff
        sizes = [array_size, array_size, 24, *(len(s) + 1 for s in spellings[:named])]
        failed = 0 < fail_at <= len(sizes)
        succeeded = fail_at - 1 if failed else len(sizes)
        attempts.clear()
        releases.clear()
        unwound.clear()
        result = native.call(BASE + entry, destination, source, references, instruction_limit=5000)
        assert attempts == (sizes[:fail_at] if failed else sizes), (abi, sample, attempts)
        assert unwound == (['rethrow'] if failed else [])
        if not failed:
            assert result == destination and native.get(UC_ARM_REG_PC) == RETURN
        expected_pointers = [block if index < succeeded else 0 for index, block in enumerate(blocks[:3])]
        assert native.read(destination - 4, 7) == (marker, references, expected_pointers[0], count,
                                                  expected_pointers[1], expected_pointers[2], marker)
        if succeeded > 0:
            assert native.read(blocks[0], len(facet_values)) == facet_values
        if succeeded > 1:
            assert native.read(blocks[1], len(cache_values)) == cache_values
        if succeeded > 2:
            names_copied = succeeded - 3
            assert native.read(blocks[2], 6) == (*blocks[3:succeeded], *([0] * (6 - names_copied)))
            for index in range(names_copied):
                spelling = spellings[index] + b'\0'
                assert bytes(native.machine.mem_read(blocks[index + 3], 160)) == spelling.ljust(160, b'\x6d')
        expected = list(range(min(succeeded, 2)))
        if succeeded > 2:
            expected.extend(range(3, succeeded))
            expected.append(2)
        assert releases == (expected if failed else [])
        cloned = facet_values + cache_values if not failed else ()
        for index, address in enumerate(objects):
            assert native.read(address + 4) == (sample + index + 1 + cloned.count(address),)
    print(f'{abi} locale implementation clone: 4096 matching calls')


def verify_public_time(abi):
    native = OriginalArm(abi)
    facet, table, callback, result, fmt, state, time = (
        DATA + offset for offset in (0x400, 0x440, 0x480, 0x500, 0x580, 0x5c0, 0x600))
    entry_stack = DATA + 0x1800
    native.machine.mem_write(callback, b'\x70\x47')

    def virtual(*_):
        nonlocal calls
        calls += 1
        if kind == 1:
            assert native.args()[0] == facet
            native.ret(token)
            return
        assert native.args() == (result, facet, first)
        assert native.get(UC_ARM_REG_R3) == first_word
        assert native.read(native.get(UC_ARM_REG_SP), 5) == outgoing, (abi, hex(entry), sample)
        native.write(result, token)
        if kind == 0:
            native.machine.mem_write(result + 4, bytes([~token & 0xff]))
        else:
            native.write(result + 4, ~token)
            native.write(state, token ^ 4)
            native.write(time + 20, token >> 16)
        native.ret(0x6c21af79)

    native.hook(callback, virtual)
    calls = 0
    for width, entries in enumerate(TIME_PUBLIC_ENTRIES[abi]):
        for kind, entry in enumerate(entries):
            slot = 2 if kind < 2 else kind + 1
            native.write(table, *(callback | 1 if i == slot else 0 for i in range(8)))
            for sample in range(4096):
                calls = 0
                token = sample * 0x9041801 & 0xffffffff
                first = 0x318700 + sample * 17
                native.write(facet, table, sample)
                native.write(result - 4, sample, 0xa5a5a5a5, 0x8f7e6d5c, ~sample)
                native.write(state, 0x52)
                native.write(time + 20, 0)
                if kind == 1:
                    assert native.call(BASE + entry, facet) == token
                else:
                    first_word = 0x5a4b3c00 | sample & 0xff if kind == 0 else token
                    if kind == 0:
                        fill = 0x7819dcfe ^ token
                        conversion = 0x1d528000 | (~sample & 0xff)
                        modifier = 0xfc5dc000 | ((sample * 43 + 17) & 0xff)
                        incoming = (fmt, fill, time, conversion, modifier)
                        outgoing = (fmt, fill if width else fill & 0xff, time, conversion & 0xff, modifier & 0xff)
                    else:
                        incoming = outgoing = (0x516400 + sample * 13, ~token & 0xffffffff, fmt, state, time)
                    native.write(entry_stack, *incoming)
                    native.set(UC_ARM_REG_R3, first_word)
                    assert native.call(BASE + entry, result, facet, first) == result
                    expected_word = 0x8f7e6d00 | (~token & 0xff) if kind == 0 else ~token & 0xffffffff
                    assert native.read(result - 4, 4) == (sample, token, expected_word, ~sample & 0xffffffff)
                    if kind >= 2:
                        assert native.read(state) == (token ^ 4,) and native.read(time + 20) == (token >> 16,)
                assert calls == 1 and native.get(UC_ARM_REG_PC) == RETURN
                assert native.get(UC_ARM_REG_SP) == entry_stack and native.read(facet, 2) == (table, sample)
            print(f'{abi} public time entry {entry:#x}: 4096 matching calls')

    cache = DATA + 0xa00
    ranges = ((0, 2), (2, 2), (4, 2), (6, 2), (9, 7), (16, 7), (23, 12), (35, 12))
    for entries in TIME_LABEL_ENTRIES[abi]:
        for entry, (first, count) in zip(entries, ranges, strict=True):
            for sample in range(4096):
                labels = tuple(0x152 + index * 8191 + sample * 11 if (sample + index) % 7 else 0
                               for index in range(47))
                marker = 0x72a96820 + sample
                native.write(cache, 0x123, 0x456, *labels)
                native.write(facet, table, sample, cache)
                native.write(result - 4, *([marker] * (count + 2)))
                native.call(BASE + entry, facet, result)
                assert native.get(UC_ARM_REG_PC) == RETURN and native.get(UC_ARM_REG_SP) == entry_stack
                assert native.read(result - 4, count + 2) == (marker, *labels[first:first + count], marker), (
                    abi, hex(entry), sample)
                assert native.read(facet, 3) == (table, sample, cache)
            print(f'{abi} time label copy {entry:#x}: 4096 matching calls')


def verify_time_put_range(abi):
    native = OriginalArm(abi)
    entries = {'armeabi': ((0x1be5b4, 0x1be568), (0x1cfef0, 0x1cfea4)),
               'armeabi-v7a': ((0x1bb68c, 0x1bb640), (0x1cd114, 0x1cd0c8))}
    fmt, time, facet, facet_table, ctype, ctype_table, buffer_table, result, first = (
        DATA + offset for offset in (0x100, 0x200, 0x300, 0x340, 0x400, 0x640, 0x680, 0x700, 0x800))
    buffers = (DATA + 0x900, DATA + 0x940)
    storage = (DATA + 0xa00, DATA + 0xb00)
    convert_code, narrow_code, overflow_code = (DATA + offset for offset in (0xc00, 0xc04, 0xc08))
    stack = DATA + 0x1800
    events = []

    def mapped(unit):
        return {64: 37, 33: 69, 63: 79, 126: 0}.get(unit, unit if unit < 256 else 0)

    def lookup(*_):
        assert native.args()[0] == fmt + 0x6c
        events.append((0,))
        native.ret(ctype)

    def narrow(*_):
        obj, unit, fallback = native.args()
        assert obj == ctype and fallback == 0
        events.append((1, unit))
        native.ret(mapped(unit))

    def overflow(*_):
        buffer, unit, _ = native.args()
        events.append((2, buffers.index(buffer), unit))
        native.ret(0xffffffff if (sample + len(events)) % 3 == 0 else 0)

    def convert(*_):
        out, obj, buffer = native.args()
        raw_fmt, raw_fill, raw_time, conversion, modifier = native.read(native.get(UC_ARM_REG_SP), 5)
        assert (obj, raw_fmt, raw_fill, raw_time) == (facet, fmt, fill if width == 4 else fill & 0xff, time)
        index = buffers.index(buffer)
        events.append((3 + index, native.get(UC_ARM_REG_R3), conversion, modifier))
        native.write(out, buffers[index ^ 1], 0xc7c7c700 | (0x24 if (sample + len(events)) % 4 == 0 else 0))
        native.ret(out)

    for address, callback in ((convert_code, convert), (narrow_code, narrow), (overflow_code, overflow)):
        native.machine.mem_write(address, b'\x70\x47')
        native.hook(address, callback)
    native.write(facet, facet_table)
    native.write(facet_table + 8, convert_code | 1)
    native.write(ctype, ctype_table)
    native.write(buffer_table + 52, overflow_code | 1)
    scenarios = (b'', b'%', b'%E', b'%O', b'%%', b'%~%E~%O~', b'!@?!%OeA%%xy%', b'plain text reversed',
                 b'X@?A!Y%%end!', b'~~~~~~~~')
    alphabet = (0, 255, 0xffffffff, 0x100, *b'x%OE@?!~')

    for width, (entry, lookup_entry) in zip((1, 4), entries[abi], strict=True):
        native.hook(BASE + lookup_entry, lookup)
        native.write(ctype_table + (32 if width == 1 else 48), narrow_code | 1)

        def pack(units):
            return b''.join(unit.to_bytes(width, 'little') for unit in units)

        for sample in range(4096):
            if sample % 13 < len(scenarios):
                units = list(scenarios[sample % 13])
            else:
                seed = sample
                units = []
                for _ in range((sample >> 2) % 24):
                    seed = (1664525 * seed + 1013904223) & 0xffffffff
                    units.append(alphabet[(seed >> 16) % len(alphabet)] & ((1 << (width * 8)) - 1))
            initial = ((sample * 0x1b31701) & 0xffffff00) | (0x81 if sample % 5 == 0 else 0)
            fill = ((sample * 0x9041801) ^ 0x72ea81de) & 0xffffffff
            capacities = [(sample >> (i + 1)) % 16 for i in range(2)]
            cache = bytearray(256)
            if sample % 2:
                cache[ord('x')] = ord('%')
            native.machine.mem_write(ctype + 0x11d, bytes(cache))
            native.machine.mem_write(first, pack(units) + bytes(4))
            for buffer, base, capacity in zip(buffers, storage, capacities, strict=True):
                native.write(buffer, buffer_table, 0, 0, 0, 0, base, base + capacity * width)
                native.machine.mem_write(base, bytes(32 * width))
            native.write(result - 4, 0xa5a5a5a5, 0, 0, 0x5a5a5a5a)

            expected = [(0,)]
            written = [[], []]
            index, state = sample % 2, initial

            def narrow_model(unit):
                if width == 1 and cache[unit]:
                    return cache[unit]
                expected.append((1, unit))
                value = mapped(unit)
                if width == 1 and value:
                    cache[unit] = value
                return value

            tokens = iter(units)
            for unit in tokens:
                if narrow_model(unit) == ord('%'):
                    unit = next(tokens, None)
                    if unit is None:
                        break
                    conversion, modifier = narrow_model(unit), 0
                    if conversion in b'EO':
                        unit = next(tokens, None)
                        if unit is None:
                            break
                        conversion, modifier = narrow_model(unit), conversion
                    expected.append((3 + index, state, conversion, modifier))
                    index ^= 1
                    state = (state & 0xffffff00) | (0x24 if (sample + len(expected)) % 4 == 0 else 0)
                elif state & 0xff == 0:
                    if len(written[index]) < capacities[index]:
                        written[index].append(unit)
                        state |= unit == 0xffffffff
                    else:
                        expected.append((2, index, unit))
                        state |= (sample + len(expected)) % 3 == 0

            events.clear()
            native.write(stack, fmt, fill, time, first, first + width * len(units))
            native.set(UC_ARM_REG_R3, initial)
            assert native.call(BASE + entry, result, facet, buffers[sample % 2], instruction_limit=5000) == result
            assert native.get(UC_ARM_REG_PC) == RETURN and native.get(UC_ARM_REG_SP) == stack
            assert expected == events, (abi, hex(entry), sample, expected, events)
            assert native.read(result - 4, 4) == (0xa5a5a5a5, buffers[index], state, 0x5a5a5a5a)
            for buffer, base, units_written in zip(buffers, storage, written, strict=True):
                assert native.read(buffer + 20) == (base + len(units_written) * width,)
                assert bytes(native.machine.mem_read(base, 32 * width)) == pack(units_written).ljust(32 * width, b'\0')
            if width == 1:
                assert bytes(native.machine.mem_read(ctype + 0x11d, 256)) == cache
        print(f'{abi} time format range {entry:#x}: 4096 matching calls')


def verify_public_numbers(abi):
    native = OriginalArm(abi)
    facet, table, callback, result, fmt, state, value = (
        DATA + offset for offset in (0x400, 0x440, 0x480, 0x500, 0x580, 0x5c0, 0x600))
    stack = DATA + 0x1800
    native.machine.mem_write(callback, b'\x70\x47')

    def virtual(*_):
        nonlocal calls
        calls += 1
        if punctuation and slot < 2:
            assert native.args()[0] == facet
            native.ret(token)
            return
        if punctuation:
            assert native.args()[:2] == (result, facet)
            native.write(result, token)
        else:
            assert native.args() == (result, facet, first)
            assert native.get(UC_ARM_REG_R3) == first_word
            current = native.get(UC_ARM_REG_SP)
            assert all(native.read(current + index * 4) == (word,) for index, word in enumerate(outgoing)
                       if word is not None), (abi, hex(entry), sample, outgoing, native.read(current, len(outgoing)))
            native.write(result, token, ~token)
            if input_:
                native.write(state, token ^ 4)
                native.write(value, token ^ 8)
        native.ret(0x6c21af79)

    native.hook(callback, virtual)
    calls = 0
    for wide, groups in enumerate(PUBLIC_NUMBER_ENTRIES[abi]):
        for group, entries in enumerate(groups):
            punctuation = group == 4
            input_ = group in (0, 2)
            money = group in (0, 1)
            for slot, entry in enumerate(entries):
                native.write(table, *(callback | 1 if index == slot + 2 else 0 for index in range(13)))
                for sample in range(4096):
                    calls = 0
                    token = sample * 0x9041801 & 0xffffffff
                    first = 0x318700 + sample * 17
                    first_word = token
                    native.write(facet, table, sample, 0x173504a2)
                    native.write(result - 4, sample, 0xa5a5a5a5, 0x8f7e6d5c, ~sample)
                    native.write(state, 0x52)
                    native.write(value, 0)
                    if punctuation:
                        if slot < 2:
                            returned = native.call(BASE + entry, facet)
                            mask = 0xffffffff if wide else 0xff
                            assert returned & mask == token & mask
                        else:
                            assert native.call(BASE + entry, result, facet) == result
                            assert native.read(result - 4, 4) == (sample, token, 0x8f7e6d5c, ~sample & 0xffffffff)
                    else:
                        intl = 0x7142f000 | (sample & 0xff)
                        fill = token ^ 0x7819dcfe
                        low, high = token ^ 0x7ff081ab, (~token & 0xffffffff)
                        if input_:
                            last = (0x516400 + sample * 13, ~token & 0xffffffff)
                            incoming = last + ((intl,) if money else ()) + (fmt, state, value)
                            outgoing = last + ((intl & 0xff,) if money else ()) + (fmt, state, value)
                        else:
                            narrow_fill = fill if wide else fill & 0xff
                            if money:
                                payload = (0x82bad102, low, high) if slot == 0 else (low,)
                                expected = (None, low, high) if slot == 0 else (low,)
                                incoming = (intl, fmt, fill, *payload)
                                outgoing = (intl & 0xff, fmt, narrow_fill, *expected)
                            else:
                                payload = (low, high) if slot in (3, 4, 5, 6) else (low,)
                                incoming = (fmt, fill, *payload)
                                outgoing = (fmt, narrow_fill, low & 0xff) if slot == 0 else (fmt, narrow_fill, *payload)
                        native.write(stack, *incoming)
                        native.set(UC_ARM_REG_R3, first_word)
                        returned = native.call(BASE + entry, result, facet, first)
                        assert returned == result
                        assert native.read(result - 4, 4) == (sample, token, ~token & 0xffffffff, ~sample & 0xffffffff)
                        if input_:
                            assert native.read(state) == (token ^ 4,) and native.read(value) == (token ^ 8,)
                    assert calls == 1 and native.get(UC_ARM_REG_PC) == RETURN
                    assert native.get(UC_ARM_REG_SP) == stack and native.read(facet, 3) == (table, sample, 0x173504a2)
                print(f'{abi} public number wrapper {entry:#x}: 4096 matching calls')


def verify_remaining_locale_facets(abi):
    native = OriginalArm(abi)
    (alloc, base_destructor, unwind, classic_name, index, dynamic_cast,
     missing_facet, wrong_facet, strcmp) = (BASE + address for address in LOCALE_FACET_BOUNDARIES[abi])
    facet, cache, storage, locale, impl, slots = (
        DATA + offset for offset in (0x400, 0x500, 0x700, 0x800, 0x820, 0x900))
    native.call(base_destructor, facet)
    base, = native.read(facet)
    classic = native.call(classic_name)
    assert bytes(native.machine.mem_read(classic, 2)) == b'C\0'
    events = []

    def allocate(*_):
        assert native.args()[0] == 200 and events == ['initialize']
        events.append('allocate')
        native.ret(cache)

    def initialize(*_):
        assert native.args()[:2] == (facet, 0)
        assert native.read(facet, 5) == (BASE + vtable, int(bool(refs)), 0, handle, classic)
        events.append('initialize')
        if fail:
            native.set(UC_ARM_REG_PC, (BASE + landing) | 1)

    def resume(*_):
        assert native.read(facet, 5) == (base, int(bool(refs)), 0, handle, classic)
        events.append('unwind')
        native.stop()

    native.hook(alloc, allocate)
    native.hook(unwind, resume)
    for _, _, _, entry, _ in REMAINING_TIME_ENTRIES[abi]:
        native.hook(BASE + entry, initialize)

    expected_labels = (
        '%m/%d/%y', '%m/%d/%y', '%H:%M:%S', '%H:%M:%S', '', '', 'AM', 'PM', '',
        'Sunday', 'Monday', 'Tuesday', 'Wednesday', 'Thursday', 'Friday', 'Saturday',
        'Sun', 'Mon', 'Tue', 'Wed', 'Thu', 'Fri', 'Sat',
        'January', 'February', 'March', 'April', 'May', 'June', 'July', 'August', 'September', 'October', 'November', 'December',
        'Jan', 'Feb', 'Mar', 'Apr', 'May', 'Jun', 'Jul', 'Aug', 'Sep', 'Oct', 'Nov', 'Dec',
    )
    for wide, (entry, landing, vtable, _, ampm) in enumerate(REMAINING_TIME_ENTRIES[abi]):
        unit = 4 if wide else 1
        encoded_labels = [b''.join(value.to_bytes(unit, 'little') for value in text.encode('ascii') + b'\0')
                          for text in expected_labels]
        for sample in range(4096):
            fail = sample & 3 == 2
            refs = sample * 0x9041801 & 0xffffffff if sample % 9 else 0
            handle = 0x2318ac00 + sample
            native.write(facet - 4, sample, base, 19, 0x27adf895, handle, 0, ~sample)
            native.machine.mem_write(cache, b'\xa5' * 200)
            events.clear()
            result = native.call(BASE + entry, facet, refs, instruction_limit=1800)
            expected = (sample, base if fail else BASE + vtable, int(bool(refs)), 0 if fail else cache,
                        handle, classic, ~sample & 0xffffffff)
            assert native.read(facet - 4, 7) == expected
            if fail:
                assert events == ['initialize', 'unwind'] and native.machine.mem_read(cache, 200) == b'\xa5' * 200
            else:
                assert events == ['initialize', 'allocate'], (abi, hex(entry), sample, events)
                assert result == facet and native.get(UC_ARM_REG_PC) == RETURN
                header = BASE + TIME_CACHE_CONSTRUCTORS[abi][wide][1]
                assert native.read(cache, 2) == (header, 0)
                assert native.read(cache + 196) == (0xa5a5a500,)
                for pointer, expected_label in zip(native.read(cache + 8, 47), encoded_labels, strict=True):
                    assert bytes(native.machine.mem_read(pointer, len(expected_label))) == expected_label
            before = native.read(facet - 4, 7)
            candidate = (0, storage, 0x400)[sample % 3]
            native.write(storage, sample, ~sample)
            native.call(BASE + ampm, facet, candidate)
            assert native.get(UC_ARM_REG_PC) == RETURN and native.read(facet - 4, 7) == before
            assert native.read(storage, 2) == (sample, ~sample & 0xffffffff)
        print(f'{abi} default time facet {entry:#x} and AM/PM accessor {ampm:#x}: 4096 cases each')

    for entry_to, entry_from, empty in MESSAGE_CONVERSIONS[abi]:
        for sample in range(4096):
            payload = (0x1700 + sample * 71) if sample % 7 else 0
            native.write(facet, base, sample, 0x11683912)
            native.write(storage - 4, sample, payload, ~sample)
            assert native.call(BASE + entry_to, facet, storage) == payload
            assert native.read(storage - 4, 3) == (sample, payload, ~sample & 0xffffffff)
            assert native.call(BASE + entry_from, storage, facet, payload) == storage
            assert native.get(UC_ARM_REG_PC) == RETURN
            assert native.read(storage - 4, 3) == (sample, BASE + empty, ~sample & 0xffffffff)
            assert native.read(BASE + empty - 12, 4) == (0, 0, 0, 0)
            assert native.read(facet, 3) == (base, sample, 0x11683912)
        print(f'{abi} messages conversions {entry_to:#x}/{entry_from:#x}: 4096 cases each')

    source_type, = native.read(base - 4)

    def get_index(*_):
        assert native.args()[0] == BASE + id_address
        events.append('id')

    def cast(*_):
        assert native.args() == (facet, source_type, BASE + target_rtti), (abi, hex(entry), native.args())
        assert native.get(UC_ARM_REG_R3) == 0
        events.append('cast')

    def compare(*_):
        a, b, _ = native.args()
        left = bytes(native.machine.mem_read(a, 128)).split(b'\0', 1)[0]
        right = bytes(native.machine.mem_read(b, 128)).split(b'\0', 1)[0]
        native.ret((left > right) - (left < right))

    def stop_at(reason):
        def stop(*_):
            events.append(reason)
            native.stop()
        return stop

    for address, callback in ((index, get_index), (dynamic_cast, cast), (strcmp, compare),
                              (missing_facet, stop_at('missing')), (wrong_facet, stop_at('wrong'))):
        native.hook(address, callback)
    for entry, id_address, target_rtti, target_table in REQUIRED_LOCALE_FACETS[abi]:
        assert native.read(BASE + target_table - 4) == (BASE + target_rtti,)
        for sample in range(4096):
            mode = sample % 4
            ordinal = (sample >> 2) & 7
            native.write(BASE + id_address, ordinal + 1)
            native.write(locale, impl)
            native.write(impl, 1, slots, ordinal if mode == 1 else 8, 0, 0)
            native.write(slots, *([0] * 8))
            if mode != 2:
                native.write(slots + ordinal * 4, facet)
            native.write(facet, base if mode == 3 else BASE + target_table, sample)
            events.clear()
            result = native.call(BASE + entry, locale, instruction_limit=5000)
            if mode == 0:
                assert result == facet and native.get(UC_ARM_REG_PC) == RETURN and events == ['id', 'cast']
            elif mode in (1, 2):
                assert events == ['id', 'missing'], (abi, hex(entry), events)
            else:
                assert events == ['id', 'cast', 'wrong'], (abi, hex(entry), events)
            assert native.read(facet, 2) == (base if mode == 3 else BASE + target_table, sample)
        print(f'{abi} required locale facet {entry:#x}: 4096 matching lookups')


if __name__ == '__main__':
    import sys

    for architecture in BOOTSTRAP:
        if '--stream-constructors' in sys.argv:
            verify_stream_constructors(architecture)
        elif '--empty-string-buffers' in sys.argv:
            verify_empty_string_buffers(architecture)
        elif '--locale-access' in sys.argv:
            verify_locale_access(architecture)
        elif '--locale-clone' in sys.argv:
            verify_locale_clone(architecture)
        elif '--public-time' in sys.argv:
            verify_public_time(architecture)
        elif '--time-put-range' in sys.argv:
            verify_time_put_range(architecture)
        elif '--public-numbers' in sys.argv:
            verify_public_numbers(architecture)
        elif '--remaining-locale-facets' in sys.argv:
            verify_remaining_locale_facets(architecture)
        else:
            verify(architecture)

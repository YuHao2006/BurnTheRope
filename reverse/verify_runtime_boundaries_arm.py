"""Check ARM singleton and render hooks and static JNI forwarding against the original ELF."""

from pathlib import Path
import random
import struct

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3,
    UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_SP,
)

from verify_native_abis import BASE, DATA, RETURN, NativeLibrary


ENTRIES = {
    'armeabi': ((0x89b40, 0x89b44, 0xab22c, 0xab248, 0xab234, 0xab23c, 0xd5cf8, 0xd5cfc,
                 0xab230, 0xab240, 0xc77a0, 0xcf0c8, 0xd1808), (0x16a288, 0x16a2ac)),
    'armeabi-v7a': ((0x8c698, 0x8c69c, 0xae500, 0xae51c, 0xae508, 0xae510, 0xd176c, 0xd1770,
                     0xae504, 0xae514, 0xc3730, 0xcac74, 0xcd270), (0x168a3c, 0x168a60)),
}
FINALIZERS = {
    'armeabi': (0x66abc, 0x64414, 0x235000),
    'armeabi-v7a': (0x6661c, 0x63fdc, 0x22c000),
}
AE_POINTER_VECTORS = {
    'armeabi': (0x128f10, 0x1ba4ac, 0x1ee868, 0x1bab5c),
    'armeabi-v7a': (0x12648c, 0x1b7424, 0x64060, 0x1b7ac0),
}
AE_LAYER_LOOKUP = {
    'armeabi': (0xc7ca0, 0x1ee818),
    'armeabi-v7a': (0xc3be8, 0x64030),
}
AE_KEY_DECODERS = {
    'armeabi': (0x128074, 0x128084, 0x128098),
    'armeabi-v7a': (0x125898, 0x1258ac, 0x1258c8),
}
QUAD_ATTRIBUTES = {
    'armeabi': (0xcbbc8, 0xcbc78, 0xcbbf8),
    'armeabi-v7a': (0xc764c, 0xc7724, 0xc7690),
}


def verify_finalizer(abi):
    from verify_system_exception_arm import OriginalArm

    entry, target, module = (BASE + address for address in FINALIZERS[abi])
    native = OriginalArm(abi)
    calls = []

    def finalize(*_):
        calls.append(native.args()[0])
        native.ret()

    native.hook(target, finalize)
    stack = DATA + 0x1800
    for i in range(512):
        calls.clear()
        native.set(UC_ARM_REG_R0, (i * 0x61c88647) & 0xffffffff)
        native.set(UC_ARM_REG_SP, stack)
        native.set(UC_ARM_REG_LR, RETURN)
        native.machine.emu_start(entry, RETURN, count=12)
        assert calls == [module] and native.get(UC_ARM_REG_PC) == RETURN and native.get(UC_ARM_REG_SP) == stack
    print(f'{abi}: module finalizer matched 512 entry calls')


def verify_ae_pointer_vector(abi):
    from verify_system_exception_arm import OriginalArm

    entry, allocate, move, delete = (BASE + address for address in AE_POINTER_VECTORS[abi])
    native = OriginalArm(abi)
    vector, before, after, scratch = (DATA + offset for offset in (0x300, 0x400, 0x600, 0xa00))
    events = []

    def allocate_slots(*_):
        events.append(('allocate', native.args()[0]))
        native.ret(after)

    def move_slots(*_):
        destination, source, size = native.args()
        assert 0 < size <= 96 and size % 4 == 0
        native.machine.mem_write(destination, bytes(native.machine.mem_read(source, size)))
        native.ret(destination)

    def release_slots(*_):
        events.append(('release', native.args()[0]))
        native.ret()

    for target, callback in ((allocate, allocate_slots), (move, move_slots), (delete, release_slots)):
        native.hook(target, callback)
    growths = 0
    for seed in range(4096):
        count = seed % 24
        growing = not count or seed % 3 == 0
        capacity = count if growing else count + 1 + seed % 6
        offset = (seed // 24) % (count + growing)
        first = before if count else 0
        native.write(vector, first, first + 4 * count, first + 4 * capacity)
        values = [(seed * 0x9e3779b9 + i * 0x61c88647) & 0xffffffff for i in range(count)]
        native.write(before, *values, *([0xdeadbeef] * (capacity - count)))
        alias = seed % 2 and count
        argument = before + 4 * (seed % count) if alias else scratch
        value = values[seed % count] if alias else 0xba987654 ^ seed
        native.write(argument, value)
        events.clear()
        native.call(entry, vector, first + 4 * offset, argument)
        assert native.get(UC_ARM_REG_PC) == RETURN
        capacity = (count * 2 or 1) if growing else capacity
        table = after if growing else before
        assert native.read(vector, 3) == (table, table + 4 * (count + 1), table + 4 * capacity)
        assert native.read(table, count + 1) == tuple(values[:offset] + [value] + values[offset:])
        expected = [('allocate', 4 * capacity)] if growing else []
        if growing and count:
            expected.append(('release', before))
        assert events == expected
        growths += growing
    print(f'{abi}: AE keyframe pointer insertion matched 4096 calls ({growths} allocations)')


def verify_ae_layer_lookup(abi):
    from verify_system_exception_arm import OriginalArm

    entry, memcmp = (BASE + address for address in AE_LAYER_LOOKUP[abi])
    native = OriginalArm(abi)
    wrap, array, cap, query, output, nodes, layers, strings = (
        DATA + address for address in (0x100, 0x180, 0x240, 0x250, 0x280, 0x500, 0x900, 0xd00))
    names = (b'', b'medal', b'Medal', b'medal\x00gold', b'medal\x00lite', b'back', b'wickman', b'no match')
    for i, name in enumerate(names):
        address = strings + i * 32
        native.write(address, len(name), 19, 0)
        native.machine.mem_write(address + 12, name + b'\x00')
    compared = []

    def compare(*_):
        left, right, size = native.args()
        assert size == len(wanted)
        compared.append((left, right))
        a = bytes(native.machine.mem_read(left, size)) if size else b''
        b = bytes(native.machine.mem_read(right, size)) if size else b''
        native.ret((a > b) - (a < b))

    native.hook(memcmp, compare)
    found = 0
    sentinel = 0xdeadbeef
    for seed in range(4096):
        size = seed % 33
        limit = seed // 47 % 37 - 3
        wanted = names[(seed // 11) % len(names)]
        name = strings + names.index(wanted) * 32 + 12
        native.write(wrap + 0x20, array, array + size * 4)
        native.write(query, name)
        native.write(cap, limit)
        native.write(output, *([sentinel] * 36))
        matches, comparisons = [], []
        for slot in range(size):
            value = (slot * 3 + seed // 2 + (1 if slot % 6 else 0)) % (len(names) - 1)
            node = nodes + slot * 24
            layer = layers + slot * 16
            stored = strings + value * 32 + 12
            present = (slot + seed // 9) % 5 != 0
            native.write(array + slot * 4, node if present else 0)
            native.write(node + 0x10, layer)
            native.write(layer + 8, stored)
            if present and len(matches) < limit and len(names[value]) == len(wanted):
                comparisons.append((stored, name))
                if names[value] == wanted:
                    matches.append(node)
        compared.clear()
        for reg, value in ((UC_ARM_REG_R0, wrap), (UC_ARM_REG_R1, query), (UC_ARM_REG_R2, cap),
                           (UC_ARM_REG_R3, output), (UC_ARM_REG_SP, DATA + 0x1800), (UC_ARM_REG_LR, RETURN | 1)):
            native.set(reg, value)
        native.machine.emu_start(entry | 1, RETURN, count=1500)
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert native.read(cap) == (len(matches),)
        assert native.read(output, 36) == tuple(matches + [sentinel] * (36 - len(matches)))
        assert compared == comparisons
        found += len(matches)
    print(f'{abi}: AE layer lookup matched 4096 calls ({found} returned layers)')


def verify_ae_key_decoders(abi):
    from verify_system_exception_arm import OriginalArm

    native = OriginalArm(abi)
    target, source = DATA + 0x100, DATA + 0x200
    special = (0, 0x80000000, 1, 0x80000001, 0x7f800000, 0xff800000, 0x7f800123, 0xffc12345)
    for address, components in zip(AE_KEY_DECODERS[abi], (1, 2, 4), strict=True):
        for seed in range(4096):
            opaque_word = (seed * 0x61c88647) & 0xffffffff
            flag = seed & 0xff
            padding = (seed * 0x9e3779b9) & 0xffffff00
            payload = tuple(special[(seed + i) % len(special)] if seed & 0x100 else
                            ((seed + i) * 0x9e3779b9) & 0xffffffff for i in range(components))
            untouched = (0xdeadbeef,) * (5 - components)
            native.write(source, padding | flag, *payload)
            native.write(target, opaque_word, *([0xdeadbeef] * 6))
            native.call(BASE + address, target, source)
            assert native.get(UC_ARM_REG_PC) == RETURN
            assert native.read(target, 7) == (opaque_word, int(flag == 0), *payload, *untouched)
            assert native.read(source, components + 1) == (padding | flag, *payload)
        print(f'{abi}: {components}-component AE key decoder matched 4096 calls')


def verify_quad_attributes(abi):
    from verify_system_exception_arm import OriginalArm

    native = OriginalArm(abi)
    sorter, slot, storage, stack = (DATA + offset for offset in (0x100, 0x180, 0x300, 0x1800))
    native.write(sorter + 12, storage)
    corners = (0, 1, 2, 1, 3, 2)
    values = (0, 0x80000000, 1, 0x80000001, 0x7f800000, 0xff800000, 0x7f800123, 0xffc12345)
    size = 4 * 0xb4
    for operation, entry in zip(('uv', 'color', 'corner color'), QUAD_ATTRIBUTES[abi], strict=True):
        for i in range(4096):
            index = (i // 7) & 3
            color = tuple((i * (19 + component * 13) + component * 91) & 0xff for component in range(4))
            tex = tuple(values[(i + j * 3) % len(values)] if i & 4 else
                        ((i * 0x9e3779b9) ^ (j * 0x61c88647)) & 0xffffffff for j in range(4))
            corner = (i // 3) % 8
            target = index * 0xb4
            expected = bytearray((i * 7 + byte * 31) & 0xff for byte in range(size))
            native.machine.mem_write(storage, bytes(expected))
            native.write(slot, index)
            for vertex, original_corner in enumerate(corners):
                pos = target + 0x14 + vertex * 24
                if operation == 'uv':
                    struct.pack_into('<II', expected, pos, tex[2 if original_corner & 1 else 0],
                                     tex[3 if original_corner & 2 else 1])
                elif operation == 'color' or original_corner == corner:
                    expected[pos + 8:pos + 12] = bytes(color)
            args = tex if operation == 'uv' else color if operation == 'color' else (corner, *color)
            native.set(UC_ARM_REG_R3, args[1])
            native.write(stack, *args[2:])
            native.call(BASE + entry, sorter, slot, args[0])
            assert native.get(UC_ARM_REG_PC) == RETURN
            assert native.machine.mem_read(storage, size) == expected, (abi, operation, i)
        print(f'{abi}: quad {operation} matched 4096 calls')


def verify(abi, empty_hooks, jni_hooks):
    path = Path(__file__).resolve().parent.parent / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    machine = NativeLibrary(path.read_bytes()).machine
    receiver, stack, table, env, callee = (DATA + offset for offset in (0x500, 0x1800, 0x800, 0x700, 0xc00))
    registers = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)

    def write(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *words))

    for entry in empty_hooks:
        address = BASE + entry
        assert machine.mem_read(address, 2) == b'\x70\x47', (abi, hex(entry))  # bx lr
        for trial in range(16):
            words = [((entry + trial) * i) & 0xffffffff for i in range(32)]
            write(receiver, *words)
            machine.reg_write(UC_ARM_REG_R0, receiver)
            machine.reg_write(UC_ARM_REG_SP, stack)
            machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
            machine.emu_start(address | 1, RETURN, count=1)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN
            assert machine.reg_read(UC_ARM_REG_SP) == stack
            assert machine.mem_read(receiver, 4 * len(words)) == struct.pack('<32I', *words)
    print(f'{abi}: {len(empty_hooks)} empty runtime entries matched')

    write(env, table)
    machine.mem_write(callee, b'\x70\x47')
    calls = []

    def record(*_):
        environment, actual_class, actual_method, arguments = (machine.reg_read(reg) for reg in registers)
        assert (environment, actual_class, actual_method) == (env, class_handle, method_handle)
        assert arguments == stack - 4
        assert machine.mem_read(arguments, 4 * len(vector)) == struct.pack(f'<{len(vector)}I', *vector)
        calls.append(arguments)
        machine.reg_write(UC_ARM_REG_R0, answer)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    machine.hook_add(UC_HOOK_CODE, record, None, callee, callee)
    for address, slot, name in zip(jni_hooks, (118, 142), ('CallStaticBooleanMethod', 'CallStaticVoidMethod')):
        machine.mem_write(table, bytes(143 * 4))
        write(table + slot * 4, callee | 1)
        rng = random.Random(0xdd720a3c)
        for trial in range(4096):
            class_handle = rng.getrandbits(32) if trial % 5 else 0
            method_handle = rng.getrandbits(32) if trial % 7 else 0
            # First variadic word is saved from r3, the rest start at the caller's SP.
            window = tuple(rng.getrandbits(32) for _ in range(8))
            vector = window[:trial % len(window)]
            answer = trial & 0xff
            calls.clear()
            write(stack, *window[1:])
            for reg, value in zip(registers, (env, class_handle, method_handle, window[0])):
                machine.reg_write(reg, value)
            machine.reg_write(UC_ARM_REG_R4, 0x04444444)
            machine.reg_write(UC_ARM_REG_R5, 0x05555555)
            machine.reg_write(UC_ARM_REG_SP, stack)
            machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
            machine.emu_start((BASE + address) | 1, RETURN, count=100)
            assert calls == [stack - 4] and machine.reg_read(UC_ARM_REG_PC) == RETURN, (abi, name, trial)
            assert machine.reg_read(UC_ARM_REG_SP) == stack
            assert machine.reg_read(UC_ARM_REG_R4) == 0x04444444
            assert machine.reg_read(UC_ARM_REG_R5) == 0x05555555
            if slot == 118:
                assert machine.reg_read(UC_ARM_REG_R0) == answer
        print(f'{abi}: {name} matched 4096 original calls')


if __name__ == '__main__':
    import sys

    for abi, entries in ENTRIES.items():
        if '--quad-attributes' in sys.argv:
            verify_quad_attributes(abi)
            continue
        if '--ae-key-decoders' in sys.argv:
            verify_ae_key_decoders(abi)
            continue
        if '--ae-layer-lookup' in sys.argv:
            verify_ae_layer_lookup(abi)
            continue
        if '--ae-allocation-and-finalizer' in sys.argv:
            verify_finalizer(abi)
            verify_ae_pointer_vector(abi)
            continue
        verify(abi, *entries)

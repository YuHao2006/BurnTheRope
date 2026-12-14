"""Compare isolated hash entry points and allocator traces across the original ABIs."""

from pathlib import Path
from random import Random
import zipfile

from compare_abis import Function
from verify_legacy_date import DateOriginal
from verify_native_abis import BASE, DATA


HASH_DTOR = {'x86': 0x233fb0, 'armeabi': 0x199fec, 'armeabi-v7a': 0x197a44}
FUNCTIONS = ('Curl_hash_init', 'Curl_hash_alloc', 'Curl_hash_add', 'Curl_hash_delete', 'Curl_hash_pick',
             'Curl_hash_clean', 'Curl_hash_clean_with_criterium', 'Curl_hash_destroy', 'hash_element_dtor')
TABLE, SLOTS, QUERY = (DATA + offset for offset in (0x800, 0x820, 0x840))
LISTS = [DATA + 0x880 + 16 * index for index in range(4)]
NODES = [DATA + 0x8c0 + 12 * index for index in range(12)]
ENTRIES = [DATA + 0x960 + 12 * index for index in range(12)]
KEYS = [DATA + 0xa00 + 8 * index for index in range(12)]
BLOCKS = [DATA + 0xd00 + 64 * index for index in range(10)]
MALLOC, FREE, HASH, COMPARE, DESTROY, FILTER, COPY, COMPARE_BYTES = (
    DATA + 0xc00 + 8 * index for index in range(8))


def hash_observations(abi, image):
    original = DateOriginal(image)
    original.library.functions['hash_element_dtor'] = Function(HASH_DTOR[abi], 0, 'ARM' if original.arm else 'i386', b'')
    native_dtor = BASE + HASH_DTOR[abi]
    events = []

    def record(kind, *args):
        observable = original.read(TABLE + 20, 1) + original.read(LISTS[bucket] + 12, 1) if operation >= 2 else ()
        events.append((kind, *args, *observable))

    def malloc(*_):
        bytes_requested, = original.args(1)
        count = sum(event[0] == 'allocate' for event in events)
        record('allocate', bytes_requested)
        if count == fail_at:
            original.result(0)
        else:
            assert bytes_requested <= 64
            original.result(BLOCKS[count])

    def free(*_):
        record('free', *original.args(1))

    def index(*_):
        key, length, slots = original.args(3)
        assert (key, length, slots) == (QUERY, 2, 4)
        record('index', key, length)
        original.result(bucket)

    def compare(*_):
        left, left_length, right, right_length = original.args(4)
        record('compare', left, left_length, right, right_length)
        equivalent = (left_length == right_length and
                      bytes(original.machine.mem_read(left, left_length)) == bytes(original.machine.mem_read(right, right_length)))
        original.result(int(equivalent))

    def destroy(*_):
        record('destroy', *original.args(1))

    def filter_value(*_):
        mask, value = original.args(2)
        record('filter', mask, value)
        original.result(int(bool(mask & value)))

    def memcpy(*_):
        destination, source, length = original.args(3)
        if length:
            original.machine.mem_write(destination, bytes(original.machine.mem_read(source, length)))
        original.result(destination)

    def memcmp(*_):
        left, right, length = original.args(3)
        first = bytes(original.machine.mem_read(left, length)) if length else b''
        second = bytes(original.machine.mem_read(right, length)) if length else b''
        original.result(int(first > second) - int(first < second))

    hooks = ((MALLOC, malloc), (FREE, free), (HASH, index), (COMPARE, compare), (DESTROY, destroy), (FILTER, filter_value),
             (COPY, memcpy), (COMPARE_BYTES, memcmp))
    for address, callback in hooks:
        original.hook(address, callback)
    original.bind_imports({'memcpy': COPY, 'memcmp': COMPARE_BYTES})
    original.write(original.library.objects['Curl_cmalloc'], MALLOC)
    original.write(original.library.objects['Curl_cfree'], FREE)

    rng = Random(0xbd462a)
    for case in range(4096):
        operation = 0
        first = rng.randbytes(66)
        second = bytearray(first)
        if case % 3 == 0:
            second[(case // 3) % len(second)] ^= 0x7b
        length = case % 65
        other_length = length + int(case % 7 == 0)
        mod = 1 + (case % 23 if case % 2 == 0 else rng.getrandbits(31))
        left, right = DATA + 0xb00, DATA + 0xb80
        original.machine.mem_write(left, first)
        original.machine.mem_write(right, bytes(second))
        value = 5381
        for byte in first[:length]:
            value = (value * 33 ^ (byte if byte < 128 else byte - 256)) & 0xffffffff
        assert original.call('Curl_hash_str', left, length, mod) == value % mod
        expected = length == other_length and first[0] == second[0] and first[:length] == second[:length]
        assert original.call('Curl_str_key_compare', left, length, right, other_length) == int(expected)

        for operation, name in enumerate(FUNCTIONS):
            events.clear()
            bucket = (case // 2) % 4
            fail_at = (case // 7) % 10
            for address in BLOCKS:
                original.machine.mem_write(address, b'\x64\xa7\x3a\x5f' * 16)
            count = 0
            for slot in range(4):
                n = (case // 5 + slot) % 4
                count += n
                start = 3 * slot
                original.write(LISTS[slot], NODES[start] if n else 0, NODES[start + n - 1] if n else 0, native_dtor, n)
                for i in range(3):
                    j = start + i
                    original.write(NODES[j], ENTRIES[j], NODES[j - 1] if i else 0, NODES[j + 1] if i + 1 < n else 0)
                    key = 0 if operation == 8 and j == 0 and case % 3 == 0 else KEYS[j]
                    original.write(ENTRIES[j], 0x4507a1 + case * 19 + j if (case + j) % 6 else 0, key, 2)
                    original.machine.mem_write(KEYS[j], bytes([slot, i]) + bytes(6))
            original.write(SLOTS, *LISTS)
            original.write(TABLE, SLOTS, HASH, COMPARE, DESTROY, 4, count)
            original.machine.mem_write(QUERY, bytes([bucket, (case // 11) % 3 if case % 2 else 0xf9]))
            slots = 0 if case % 7 == 0 else 1 + (case // 3) % 6
            if case % 47 == 0:
                slots = 0xffffffff
                fail_at = operation if operation < 2 else fail_at
            ops = (slots, HASH if case % 17 else 0, COMPARE if case % 19 else 0, DESTROY if case % 23 else 0)
            arguments = (
                (TABLE, *ops), ops, (TABLE, QUERY, 2, 0x61b5c10 + case if case % 5 else 0), (TABLE, QUERY, 2),
                (TABLE, QUERY, 2), (TABLE,), (TABLE, 1 << (case % 4), FILTER),
                (TABLE if case % 4 else 0,), (TABLE, ENTRIES[0]),
            )
            result = original.call(name, *arguments[operation])
            if operation >= 5:
                result = 0  # void functions leave an ABI-dependent value in the return register.
            # Normalize only the private destructor code pointer, which differs by ABI.
            def normalized(address, words):
                return tuple(0 if word == native_dtor else word for word in original.read(address, words))

            state = (result, tuple(events), original.read(TABLE, 6), original.read(SLOTS, 4),
                     tuple(normalized(addr, 4) for addr in LISTS), tuple(original.read(addr, 3) for addr in NODES),
                     tuple(original.read(addr, 3) for addr in ENTRIES), tuple(normalized(addr, 16) for addr in BLOCKS))
            yield name, case, state
    print(f'{abi}: 4096 cases per hash routine, allocator and callback order matched')


if __name__ == '__main__':
    root = Path(__file__).resolve().parent.parent
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk:
        abis = ('x86', 'armeabi', 'armeabi-v7a')
        originals = [hash_observations(abi, apk.read(f'lib/{abi}/libbtr.so')) for abi in abis]
        for x86, *others in zip(*originals, strict=True):
            name, case, expected = x86
            for abi, (other_name, other_case, state) in zip(abis[1:], others, strict=True):
                assert (name, case) == (other_name, other_case)
                for field, (actual, reference) in enumerate(zip(state, expected, strict=True)):
                    assert actual == reference, (abi, name, case, field, actual, reference)

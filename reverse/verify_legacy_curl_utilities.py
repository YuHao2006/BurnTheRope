"""Run the original time helpers and list operations in all three ABIs."""

from pathlib import Path
from random import Random
import struct
import zipfile

from verify_legacy_date import DateOriginal
from verify_native_abis import DATA


def signed(word):
    return ((word + 0x80000000) & 0xffffffff) - 0x80000000


def unsigned_words(*words):
    return tuple(word & 0xffffffff for word in words)


def verify_time(original, abi):
    calls = []
    out = DATA + 0xa00
    clock, wall, utc = (DATA + offset for offset in (0xc00, 0xc08, 0xc10))
    guard = 0x7d3fb886

    def monotonic(*_):
        identifier, destination = original.args(2)
        assert identifier == 1 and destination != out and not calls
        calls.append('clock')
        original.write(destination, *later)
        original.result(-1 if fallback else 0)

    def gettimeofday(*_):
        destination, timezone = original.args(2)
        assert timezone == 0 and destination != out and calls == ['clock']
        calls.append('wall')
        original.write(destination, *earlier)
        original.result(-1 if case & 2 else 0)

    def gmtime(*_):
        timestamp, result = original.args(2)
        assert original.read(timestamp, 1) == (later[0],) and result == out and not calls
        calls.append('utc')
        if not utc_failure:
            original.write(out, later[0], earlier[0])
        original.result(0 if utc_failure else out + 4)

    for address, callback in ((clock, monotonic), (wall, gettimeofday), (utc, gmtime)):
        original.hook(address, callback)
    original.bind_imports({'clock_gettime': clock, 'gettimeofday': wall, 'gmtime_r': utc})
    rng = Random(0x63b2f1)
    edge = (0, 1, -1, -0x80000000, 0x7fffffff, -999, -1000, -1001, 999, 1000, 1001, 999999, -999999)
    for case in range(16384):
        later = unsigned_words(*(rng.getrandbits(32) for _ in range(2))) if case % 2 else unsigned_words(
            edge[case % len(edge)], edge[case // len(edge) % len(edge)])
        earlier = unsigned_words(*(rng.getrandbits(32) for _ in range(2))) if case % 3 else unsigned_words(
            edge[(case * 3 + 1) % len(edge)], edge[(case * 7 + 3) % len(edge)])
        seconds = signed(later[0] - earlier[0])
        fraction = signed(later[1] - earlier[1])
        assert original.call('curlx_tvdiff', *later, *earlier) == (seconds * 1000 + int(fraction / 1000)) & 0xffffffff
        actual = original.call('curlx_tvdiff_secs', *later, *earlier, double=True)
        expected = struct.pack('<d', seconds + fraction / 1000000.0)
        assert actual == expected, (abi, case, actual.hex(), expected.hex())
        assert original.call('Curl_tvlong', *later) == later[0]

        calls.clear()
        fallback = case % 2 == 0
        original.write(out - 4, guard, guard, guard, guard)
        assert original.call('curlx_tvnow', out) == out
        expected = earlier if fallback else unsigned_words(later[0], int(signed(later[1]) / 1000))
        assert original.read(out - 4, 4) == (guard, *expected, guard)
        assert calls == (['clock', 'wall'] if fallback else ['clock'])

        calls.clear()
        utc_failure = case % 3 == 1
        original.write(out - 4, guard, guard, guard, guard)
        assert original.call('Curl_gmtime', later[0], out) == (43 if utc_failure else 0)
        expected = (guard, guard) if utc_failure else (later[0], earlier[0])
        assert original.read(out - 4, 4) == (guard, *expected, guard) and calls == ['utc']
    print(f'{abi}: 16384 cases per time helper, with bit-identical doubles')


def verify_lists(original, abi):
    source, destination = DATA + 0x880, DATA + 0x8a0
    nodes = [DATA + 0x900 + i * 16 for i in range(9)]
    allocate, release, destroy = (DATA + offset for offset in (0xc40, 0xc48, 0xc50))
    events = []
    values = {}

    def record(kind, *args):
        events.append((kind, *args, original.read(source, 4)))

    def malloc(*_):
        size, = original.args(1)
        record('allocate', size)
        original.result(0 if fail else allocation)

    def free(*_):
        address, = original.args(1)
        record('release', address)

    def destroy_value(*_):
        token, value = original.args(2)
        record('destroy', token, value)

    for address, callback in ((allocate, malloc), (release, free), (destroy, destroy_value)):
        original.hook(address, callback)
    original.write(original.library.objects['Curl_cmalloc'], allocate)
    original.write(original.library.objects['Curl_cfree'], release)

    def shape(sequence):
        return (sequence[0] if sequence else 0, sequence[-1] if sequence else 0, destroy, len(sequence))

    def check(address, sequence):
        assert original.read(address, 4) == shape(sequence), (abi, case, name)
        for index, node in enumerate(sequence):
            assert original.read(node, 3) == (values[node], sequence[index - 1] if index else 0,
                                             sequence[index + 1] if index + 1 < len(sequence) else 0)

    def initialize(address, sequence):
        original.write(address, *shape(sequence))
        for index, node in enumerate(sequence):
            original.write(node, values[node], sequence[index - 1] if index else 0,
                           sequence[index + 1] if index + 1 < len(sequence) else 0)

    funcs = ('Curl_llist_alloc', 'Curl_llist_insert_next', 'Curl_llist_remove',
             'Curl_llist_destroy', 'Curl_llist_count', 'Curl_llist_move')
    for operation, name in enumerate(funcs):
        for case in range(4096):
            n, m = case % 5, (case // 5) % 5
            first, second = nodes[:n], nodes[4:4 + m]
            for index, node in enumerate(nodes):
                values[node] = 0xced47 + case * 17 + index
                original.write(node, 0x6daade17, 0x63eb9378, 0x5bba7271, 0x27a061d2)
            initialize(source, first)
            initialize(destination, second)
            events.clear()
            expected = []
            context = 0x433a21 + case
            element = first[(case // 7) % n] if n and case % 3 else 0
            if not n and case & 2 and operation in (1, 2, 5):
                element = nodes[-1]
            fail = case % 7 == 0
            allocation = source if operation == 0 else nodes[-1]
            check_source = True
            detached = None
            if operation == 0:
                expected.append(('allocate', 16, shape(first)))
                assert original.call(name, destroy) == (0 if fail else source)
                if not fail:
                    first.clear()
            elif operation == 1:
                expected.append(('allocate', 12, shape(first)))
                assert original.call(name, source, element, context) == int(not fail)
                if not fail:
                    first.insert(first.index(element) + 1 if first and element else 0, allocation)
                    values[allocation] = context
            elif operation == 2:
                if n and element:
                    detached = original.read(element, 3)
                    first.remove(element)
                    state = (*shape(first)[:3], n)
                    expected += [('destroy', context, values[element], state), ('release', element, state)]
                assert original.call(name, source, element, context) == 1
            elif operation == 3:
                if case % 4:
                    while first:
                        node = first.pop()
                        state = (*shape(first)[:3], len(first) + 1)
                        expected += [('destroy', context, values[node], state), ('release', node, state)]
                    expected.append(('release', source, shape(first)))
                    original.call(name, source, context)
                else:
                    original.call(name, 0, context)
            elif operation == 4:
                count = case * 0x591a45 & 0xffffffff
                original.write(source + 12, count)
                assert original.call(name, source) == count and original.read(source + 12, 1) == (count,)
                check_source = False
            else:
                same = (case & 8) != 0
                target = first if same else second
                position = target[(case // 3) % len(target)] if target else 0
                if same and element and position == element:
                    position = first[(first.index(element) + 1) % n] if n > 1 else 0
                assert original.call(name, source, element, source if same else destination, position) == bool(n and element)
                if n and element:
                    first.remove(element)
                    target.insert(target.index(position) + 1 if target else 0, element)
            assert events == expected, (abi, name, case, events, expected)
            if detached:
                assert original.read(element, 3) == detached
            if check_source:
                check(source, first)
            check(destination, second)
            assert all(original.read(node + 12, 1) == (0x27a061d2,) for node in nodes)
    print(f'{abi}: 4096 cases per list operation, including allocation failure and callback order')


if __name__ == '__main__':
    root = Path(__file__).resolve().parent.parent
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('armeabi', 'armeabi-v7a', 'x86'):
            native = DateOriginal(apk.read(f'lib/{abi}/libbtr.so'))
            verify_time(native, abi)
            verify_lists(native, abi)

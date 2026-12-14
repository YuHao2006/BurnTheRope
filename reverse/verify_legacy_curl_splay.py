"""Compare isolated splay and string list entry points in the original APK ABIs."""

from pathlib import Path
from random import Random
import struct
import zipfile

from verify_legacy_date import DateOriginal
from verify_native_abis import DATA


def tree_observations(original):
    rng = Random(0x4c217bd1)
    arena, output = DATA + 0x800, DATA + 0xc00
    addresses = [arena + i * 24 for i in range(36)]
    edge = (-0x80000000, -0x7fffffff, -1000000, -1, 0, 1, 1000000, 0x7ffffffe, 0x7fffffff)
    funcs = ('Curl_splay', 'Curl_splayinsert', 'Curl_splaygetbest', 'Curl_splayremovebyaddr')
    for trial in range(8192):
        count = trial % 33
        nodes = {address: [0] * 6 for address in addresses}
        root = 0
        for i in range(count):
            address = addresses[i]
            key = (rng.choice(edge), rng.choice(edge))
            if root and trial % 3:
                key = tuple(nodes[root][3:5])
            if key == (-1, -1):
                key = (-1, 0)
            node = nodes[address]
            node[3:6] = (*key, 0x24bbc1 + trial * 41 + i)
            parent, current, side = 0, root, 0
            while current:
                existing = nodes[current]
                existing_key = tuple(existing[3:5])
                if key == existing_key:
                    node[:3] = (*existing[:2], current)
                    existing[0] = address
                    existing[3:5] = [-1, -1]
                    break
                side = int(key > existing_key)
                parent, current = current, existing[side]
            if parent:
                nodes[parent][side] = address
            else:
                root = address
        query = (rng.choice(edge), rng.choice(edge))
        if root and trial % 4 == 0:
            query = tuple(nodes[root][3:5])
        elif trial % 5 == 0:
            query = (-0x80000000, -0x80000000)
        elif trial % 5 == 1:
            query = (0x7fffffff, 0x7fffffff)
        query = tuple(part & 0xffffffff for part in query)
        inserted, detached, foreign = addresses[33:36]
        nodes[inserted][5] = 0x77abd1 + trial
        nodes[detached][3:5] = [-1, -1]
        nodes[foreign][3:5] = nodes[root][3:5] if root else list(query)
        victim = (0, detached, foreign)[trial % 9] if trial % 9 < 3 else (
            addresses[(trial // 9) % count] if count else foreign)
        serialized = struct.pack('<216I', *(word & 0xffffffff for address in addresses for word in nodes[address]))
        candidates = (
            (*query, root), (*query, root, inserted if trial % 7 else 0), (*query, root, output), (root, victim, output),
        )
        for operation, name in enumerate(funcs):
            original.machine.mem_write(arena, serialized)
            original.write(output - 4, 0x6871ee53, foreign, 0x1e3f7a4d)
            result = original.call(name, *candidates[operation])
            slot = original.read(output, 1)[0]
            guards = original.read(output - 4, 3)[::2]
            assert guards == (0x6871ee53, 0x1e3f7a4d)
            if operation == 3:
                if not root or not victim:
                    assert result == 1 and slot == foreign
                elif victim == foreign:
                    assert result == 2 and slot == foreign
                elif victim == detached:
                    assert result == 3 and slot == foreign
                else:
                    assert result == 0
            yield (name, trial), (result, slot, bytes(original.machine.mem_read(arena, len(serialized))))


def string_list_observations(original):
    allocate, duplicate, release = (DATA + offset for offset in (0xca0, 0xca8, 0xcb0))
    source, nodes, strings, parameter = (DATA + offset for offset in (0x800, 0x900, 0xa00, 0xc00))
    original.write(original.library.objects['Curl_cmalloc'], allocate)
    original.write(original.library.objects['Curl_cstrdup'], duplicate)
    original.write(original.library.objects['Curl_cfree'], release)
    events = []

    def new_node(*_):
        count = sum(event[0] == 'A' for event in events)
        call = len(events)
        requested, = original.args(1)
        assert requested == 8
        events.append(('A', requested))
        original.result(0 if call == fail else nodes + count * 8)

    def new_text(*_):
        count = sum(event[0] == 'D' for event in events)
        call = len(events)
        text, = original.args(1)
        events.append(('D', text))
        if call == fail:
            original.result(0)
        else:
            address = strings + count * 16
            original.machine.mem_write(address, original.text(text) + b'\0')
            original.result(address)

    def free(*_):
        events.append(('R', *original.args(1)))

    for address, callback in ((allocate, new_node), (duplicate, new_text), (release, free)):
        original.hook(address, callback)
    for operation, name in enumerate(('curl_slist_append', 'curl_slist_free_all', 'Curl_slist_duplicate')):
        for case in range(4096):
            count = case % 12
            fail = (case // 3) % 27
            events.clear()
            original.machine.mem_write(nodes, b'\xb7' * 96)
            original.machine.mem_write(strings, b'\x23' * 384)
            original.machine.mem_write(source, b'\x4c' * 96)
            original.machine.mem_write(parameter, b'q' * (case % 16) + b'\0')
            for i in range(count):
                text = strings + 192 + i * 16
                original.machine.mem_write(text, bytes([ord('a') + i]) * ((i + case) % 16) + b'\0')
                original.write(source + i * 8, 0 if operation == 1 and (case + i) % 3 == 0 else text,
                               source + (i + 1) * 8 if i + 1 < count else 0)
            head = source if count else 0
            result = original.call(name, *((head, parameter) if operation == 0 else (head,)))
            if operation == 1:
                result = 0
            if operation == 2 and not result:
                released = [event[1] for event in events if event[0] == 'R' and nodes <= event[1] < nodes + 96]
                allocated = sum(event[0] == 'A' for event in events) - int(fail % 2 == 0 and bool(events))
                assert sorted(released) == [nodes + i * 8 for i in range(allocated)], (case, events)
            yield (name, case), (result, tuple(events), bytes(original.machine.mem_read(nodes, 96)),
                                 bytes(original.machine.mem_read(strings, 384)), bytes(original.machine.mem_read(source, 96)))


if __name__ == '__main__':
    root = Path(__file__).resolve().parent.parent
    abis = ('x86', 'armeabi', 'armeabi-v7a')
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as archive:
        for observe, label in ((tree_observations, '8192 cases per splay operation'),
                               (string_list_observations, '4096 cases per string list operation')):
            originals = [observe(DateOriginal(archive.read(f'lib/{abi}/libbtr.so'))) for abi in abis]
            for (scenario, expected), *others in zip(*originals, strict=True):
                for abi, (other_scenario, result) in zip(abis[1:], others, strict=True):
                    assert scenario == other_scenario and result == expected, (abi, scenario, expected[:2], result[:2])
            print(f'{", ".join(abis)}: {label}, complete node state and callback order matched')

"""Execute the original ARM item lookup against the packaged store catalog."""

import random
import struct
from pathlib import Path
import re
from zipfile import ZipFile

from unicorn.arm_const import UC_ARM_REG_PC

from verify_native_abis import BASE, DATA, RETURN
from verify_system_exception_arm import OriginalArm


ENTRIES = {'armeabi': (0xa2a90, 0x1ee818), 'armeabi-v7a': (0xa5cec, 0x64030)}
PROMOTION_BOUNDARIES = {'armeabi': (0x1df0c4, 0x992a4), 'armeabi-v7a': (0x1dc044, 0x9c220)}
LOAD = {
    'armeabi': (0x9a65c, 0x94c34, 0x94c94, 0x95eac, 0x95ec4, 0x1df628, 0x99844, 0x1ee8c8, 0x1b9544),
    'armeabi-v7a': (0x9d780, 0x97c18, 0x97c74, 0x98e24, 0x98e34, 0x1dc568, 0x9c8b4, 0x640a8, 0x1b6680),
}


def read_packaged_groups():
    root = Path(__file__).resolve().parents[1]
    with ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as archive:
        data = archive.read('assets/xml_bin/store_def.bin')
    offset = 0

    def word():
        nonlocal offset
        value, = struct.unpack_from('<I', data, offset)
        offset += 4
        return value

    def padded_string():
        nonlocal offset
        length = word()
        result = data[offset:offset + length - 1]
        assert length and data[offset + length - 1] == 0
        offset += (length + 3) & ~3
        return result

    def item():
        name = padded_string()
        for _ in range(3):
            padded_string()
        word()
        word()
        padded_string()
        for _ in range(3):
            word()
        assert word() == 0, 'Packaged inventory gained a nested item'
        for _ in range(word()):
            word()
            padded_string()
        return name

    padded_string()
    for _ in range(word()):
        for _ in range(3):
            padded_string()
        word()
    groups = {}
    for _ in range(word()):
        name = padded_string()
        for _ in range(4):
            padded_string()
        groups[name] = [item() for _ in range(word())]
    assert offset == len(data)
    return groups


def verify(abi, groups):
    native = OriginalArm(abi)
    entry, memcmp = (BASE + address for address in ENTRIES[abi])
    memory = 0x30000000
    native.machine.mem_map(memory, 0x10000)

    def compare(*_):
        a, b, size = native.args()
        lhs = native.machine.mem_read(a, size)
        rhs = native.machine.mem_read(b, size)
        native.ret((lhs > rhs) - (lhs < rhs))

    native.hook(memcmp, compare)

    def write_string(address, name):
        native.write(address, len(name), len(name), 0)
        native.machine.mem_write(address + 12, name + b'\0')
        return address + 12

    records = memory
    strings = memory + 0x4000
    header, key, representation = DATA + 0x300, DATA + 0x500, DATA + 0x600
    randomizer = random.Random(0xb5720)
    hits = 0
    catalog_checks = 0
    for names in groups.values():
        raw = bytearray(64 * len(names))
        for i, name in enumerate(names):
            struct.pack_into('<I', raw, 64 * i, write_string(strings + 64 * i, name))
        native.machine.mem_write(records, bytes(raw))
        for case in range(1024):
            name = names[case % len(names)]
            count = len(names) if case % 8 else randomizer.randrange(len(names))
            lookup = (name, name[:-1], name.upper(), name + b'\0', b'', name + b'_', name, name)[case % 8]
            native.write(header + 0x14, records, records + 64 * count, records + len(raw))
            native.write(key, write_string(representation, lookup))
            found = next((i for i, label in enumerate(names[:count]) if label == lookup), None)
            actual = native.call(entry, 0, header, key, instruction_limit=12000)
            assert native.get(UC_ARM_REG_PC) == RETURN
            assert actual == (0 if found is None else records + found * 64), (abi, lookup, count, actual)
            assert native.machine.mem_read(records, len(raw)) == raw
            hits += found is not None
        native.write(header + 0x14, records, records + len(raw), records + len(raw))
        for other_group in groups.values():
            for label in other_group:
                for lookup in (label, label[1:], label[:-1], b'\0' + label[1:]):
                    native.write(key, write_string(representation, lookup))
                    found = names.index(lookup) if lookup in names else None
                    actual = native.call(entry, 0, header, key, instruction_limit=12000)
                    assert native.get(UC_ARM_REG_PC) == RETURN
                    assert actual == (0 if found is None else records + found * 64), (abi, lookup, actual)
                    catalog_checks += 1
        assert native.machine.mem_read(records, len(raw)) == raw
    print(f'{abi}: {1024 * len(groups)} packaged lookups, {hits} hits and no item changes')
    print(f'{abi}: {catalog_checks} exact slot checks using keys from every packaged group')

    for case in range(4096):
        name = groups[b'levels'][case % len(groups[b'levels'])]
        first = b'store\0first-' + name
        parent = b'store\0parent-' + name
        child = b'store\0child-' + name
        root = bytearray(192)
        descendants = bytearray(128)
        slots = records + 0x500
        for i, label in enumerate((first, parent, child)):
            struct.pack_into('<I', root, 64 * i, write_string(strings + 64 * i, label))
        for i in range(2):
            struct.pack_into('<I', descendants, 64 * i, write_string(strings + 64 * (3 + i), child))
        struct.pack_into('<3I', root, 64 + 40, slots, slots + len(descendants), slots + len(descendants))
        native.machine.mem_write(records, bytes(root))
        native.machine.mem_write(slots, bytes(descendants))
        native.write(header + 0x14, records, records + len(root), records + len(root))
        query, expected = ((first, records), (parent, records + 64), (child, slots), (child, slots))[case % 4]
        native.write(key, write_string(representation, query))
        assert native.call(entry, 0, header, key, instruction_limit=12000) == expected, (abi, case, query)
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert native.machine.mem_read(records, len(root)) == root
        assert native.machine.mem_read(slots, len(descendants)) == descendants
    print(f'{abi}: 4096 parent and first-child lookups with duplicate names and unchanged inventory')

    def assign_string(*_):
        target, source, _ = native.args()
        native.write(target, *native.read(source))
        native.ret(target)

    def destroy_item(*_):
        destroyed.append(native.args()[0])
        native.ret()

    for address, callback in zip(PROMOTION_BOUNDARIES[abi], (assign_string, destroy_item)):
        native.hook(BASE + address, callback)

    promotions = 0
    for case in range(4096):
        depth = 2 + case % 5
        target = case // 5 % (depth + 3)
        siblings = 1 + case // 17 % 3
        destroyed = []
        fields, mappings, child_storage, platform_storage = [], [], [], []
        for level in range(depth + 1):
            name = write_string(strings + 64 * level, f'item-{case}-{level}'.encode())
            fields.append((name, name, name, name, level + 3, level + 10, name, -1, level + 14, level + 33))
            mappings.append((level, name))
            child_storage.append(records + 0x100 * (level + 1) if level < depth else 0)
            platform_storage.append(records + 0x1800 + 32 * level)
        for level in range(depth + 1):
            slot = records + level * 0x100
            children, mapping = child_storage[level], platform_storage[level]
            count = (siblings + 1 if level == 0 else 1) if children else 0
            capacity = count + (case + level) % 3 if children else 0
            native.write(slot, *fields[level], children, children + 64 * count, children + 64 * capacity,
                         mapping, mapping + 8, mapping + 8 * (2 + level % 2))
            native.write(mapping, *mappings[level])
        for sibling in range(1, siblings + 1):
            native.write(child_storage[0] + 64 * sibling, *fields[-1], 0, 0, 0, 0, 0, 0)
        native.write(header + 0x14, records, records + 64, records + 64)
        lookup = fields[target][0] if target <= depth else write_string(representation, b'missing')
        native.write(key, lookup)
        actual = native.call(entry, 0, header, key, instruction_limit=12000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        expected = records if target == 0 else child_storage[0] if target <= depth else 0
        assert actual == expected, (abi, case, actual, expected)

        shift = min(depth, max(0, target - 1))
        for level in range(depth + 1 - shift):
            slot = records + level * 0x100
            expected_fields = fields[level + shift]
            assert native.read(slot, 10) == (*expected_fields[:7], 0xffffffff, *expected_fields[8:]), (abi, case, level)
            children, end, capacity, mapping, mapping_end, mapping_capacity = native.read(slot + 40, 6)
            assert children == child_storage[level]
            count = (siblings + 1 if level == 0 and not shift else 1) if level + shift < depth else 0
            initial_count = (siblings + 1 if level == 0 else 1) if children else 0
            initial_capacity = initial_count + (case + level) % 3 if children else 0
            assert (end, capacity) == (children + 64 * count, children + 64 * initial_capacity), (abi, case, level)
            assert (mapping, mapping_end, mapping_capacity) == (
                platform_storage[level], platform_storage[level] + 8, platform_storage[level] + 8 * (2 + level % 2))
            assert native.read(mapping, 2) == mappings[-1 if shift else level], (abi, case, level)
        assert len(destroyed) == (shift + siblings if shift else 0), (abi, case, destroyed)
        promotions += bool(shift)
    print(f'{abi}: 4096 first-branch cases, {promotions} promotions with preserved slots and platform capacity')

    # A leaf with a larger platform list forces the destination's vector to grow.
    # Give the allocator a distinct slot so buffer ownership is observable.
    fresh = records + 0x2000
    parent, leaf, source = records, records + 0x100, records + 0x1800
    allocations = []

    def allocate(*_):
        allocations.append(native.args()[0])
        native.ret(fresh)

    new_address = 0x1ba4ac if abi == 'armeabi' else 0x1b7424
    native.hook(BASE + new_address, allocate)
    if abi == 'armeabi':
        def add_reference(*_):
            address, delta, _ = native.args()
            previous, = native.read(address)
            native.write(address, previous + delta)
            native.ret(previous)
        native.hook(BASE + 0x1ec7b0, add_reference)
    for count in (1, 2, 3, 4):
        allocations.clear()
        destroyed.clear()
        root_name = write_string(strings, b'root')
        leaf_name = write_string(strings + 64, b'leaf')
        native.write(parent, *([root_name] * 10), leaf, leaf + 64, leaf + 64, 0, 0, 0)
        native.write(leaf, *([leaf_name] * 10), 0, 0, 0, source, source + 8 * count, source + 8 * count)
        for i in range(count):
            native.write(source + 8 * i, i, write_string(strings + 128 + 64 * i, f'product-{i}'.encode()))
        native.write(header + 0x14, parent, parent + 64, parent + 64)
        native.write(key, write_string(representation, b'absent'))
        assert native.call(entry, 0, header, key, instruction_limit=12000) == 0
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert allocations == [8 * count] and destroyed == [leaf], (abi, count, allocations, destroyed)
        assert native.read(parent + 40, 6) == (leaf, leaf, leaf + 64, fresh, fresh + 8 * count, fresh + 8 * count)
        assert native.read(fresh, count * 2) == native.read(source, count * 2)
    print(f'{abi}: all four leaf platform growth cases used new destination storage')

    # Promote a child with two leaves over a parent with one occupied slot.
    # Only the parent capacity varies. Stop at the first out-of-range copy.
    leaves = records + 0x400
    copy_calls = []

    def copy_leaf(*_):
        dst, src, _ = native.args()
        copy_calls.append((dst, src))
        if src >= leaves + 128 or dst == leaf + 128:
            native.stop()
            return
        assert src in (leaves, leaves + 64)
        native.write(dst, *native.read(src, 16))
        native.ret(dst)

    native.hook(BASE + (0xa1cec if abi == 'armeabi' else 0xa5058), copy_leaf)
    native.hook(BASE + (0x1bab5c if abi == 'armeabi' else 0x1b7ac0), lambda *_: native.ret())
    for capacity in (1, 2):
        copy_calls.clear()
        native.write(parent, *([root_name] * 10), leaf, leaf + 64, leaf + 64 * capacity, 0, 0, 0)
        native.write(leaf, *([leaf_name] * 10), leaves, leaves + 128, leaves + 128, 0, 0, 0)
        for i in range(2):
            native.write(leaves + i * 64, *([write_string(strings + 128 + i * 64, bytes([65 + i]))] * 10),
                         0, 0, 0, 0, 0, 0)
        native.write(key, write_string(representation, b'A'))
        result = native.call(entry, 0, header, key, instruction_limit=12000)
        if capacity == 1:
            assert copy_calls == [(fresh, leaves), (fresh + 64, leaves + 64)]
            assert result == fresh and native.get(UC_ARM_REG_PC) == RETURN
        else:
            assert copy_calls == [(leaf + 64, leaves + 64), (leaf + 128, leaves + 128)], (abi, copy_calls)
            assert native.read(leaf + 40, 2) == (leaves, leaves)
    print(f'{abi}: two-leaf promotion switches from a valid hit to a one-past-end copy at parent capacity two')

    for case in range(1024):
        route = case % 4
        match = b'same\0' + str(case // 4).encode()
        names = (match if route == 0 else b'root', match if route < 2 else b'child',
                 b'first' if route == 3 else match, match, match)
        slots = (parent, leaf, leaves, leaves + 64, parent + 64)
        fields = []
        for index, (slot, name) in enumerate(zip(slots, names)):
            label = write_string(strings + index * 64, name)
            fields.append((label, label, label, label, index, index + 5, label, -1, index + 10, index + 30))
            native.write(slot, *fields[-1], 0, 0, 0, 0, 0, 0)
        native.write(parent + 40, leaf, leaf + 64, leaf + 64)
        native.write(leaf + 40, leaves, leaves + 128, leaves + 128)
        native.write(header + 0x14, parent, parent + 128, parent + 128)
        native.write(key, write_string(representation, match))
        copy_calls.clear()
        allocations.clear()
        destroyed.clear()
        before = [native.read(slot, 16) for slot in slots]
        actual = native.call(entry, 0, header, key, instruction_limit=12000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert actual == (parent, leaf, fresh, parent + 64)[route], (abi, case, actual)
        if route < 2:
            assert not copy_calls and not destroyed and not allocations
            assert [native.read(slot, 16) for slot in slots] == before
        else:
            assert copy_calls == [(fresh, leaves), (fresh + 64, leaves + 64)]
            assert allocations == [128]
            assert native.read(parent + 40, 3) == (fresh, fresh + (128 if route == 2 else 0), fresh + 128)
            assert native.read(parent + 32)[0] == fields[1 if route == 2 else 2][8]
            assert native.read(parent + 64, 16) == before[-1]
    print(f'{abi}: 1024 duplicate names matched root, first child, promoted child and later root precedence')


def verify_load(abi, groups):
    native = OriginalArm(abi)
    entry, first, next_node, attr, integer, construct, lookup, scan, guard = (BASE + n for n in LOAD[abi])
    root, store, currencies, receiver, inventory, records, items, strings = (
        DATA + n for n in (0x100, 0x140, 0x180, 0x1c0, 0x200, 0x240, 0x300, 0x600))
    item_keys = [(group, names[0]) for group, names in groups.items()] + [(b'', b'')]
    currency_keys = (b'flame', b'radium', b'flurry', b'game', b'tapjoy')
    group_slots = {key: items + 64 * i for i, key in enumerate(item_keys)}
    native.write(receiver + 4, inventory)
    native.write(inventory + 4, records, records + 16 * len(currency_keys), records + 16 * len(currency_keys))

    def c_string(address):
        return bytes(native.machine.mem_read(address, 64)).split(b'\0', 1)[0]

    for i, name in enumerate(currency_keys):
        pointer = strings + 64 * i
        native.machine.mem_write(pointer, name + b'\0')
        native.write(records + 16 * i, pointer, 0, 0, 0)

    def child(*_):
        parent, name_ptr, _ = native.args()
        name = c_string(name_ptr)
        if parent == root:
            native.ret((store if has_items else 0) if name == b'Store' else (currencies if has_currency else 0))
        else:
            assert parent == store and name == b'StoreItem'
            native.ret(next(iter(attributes), 0))

    def sibling(*_):
        node, name, _ = native.args()
        assert c_string(name) == b'StoreItem'
        native.ret(node + 4 if node + 4 in attributes else 0)

    def request_attr(*_):
        node, name, _ = native.args()
        value = (balances if node == currencies else attributes[node]).get(c_string(name))
        if value is None:
            native.ret(0)
            return
        address = strings + 0x180
        native.machine.mem_write(address, value + b'\0')
        native.ret(address)

    def number(value):
        match = re.match(rb'\s*[+-]?\d+', value)
        return int(match[0]) if match else 0

    def int_attr(*_):
        node, name, output = native.args()
        assert c_string(name) == b'own'
        ownership_reads.append(node)
        value = attributes[node].get(b'own')
        if value is not None:
            native.write(output, number(value))
        native.ret()

    def copy_string(*_):
        nonlocal copies
        destination, source, _ = native.args()
        value = c_string(source)
        address = strings + 0x200 + 64 * (copies % 8)
        copies += 1
        native.write(address, len(value), len(value), 10)
        native.machine.mem_write(address + 12, value + b'\0')
        native.write(destination, address + 12)
        native.ret(destination)

    def find_item(*_):
        receiver_arg, group, name = native.args()
        assert receiver_arg != receiver
        key = c_string(native.read(group)[0]), c_string(native.read(name)[0])
        found = group_slots.get(key, 0)
        native.ret(found)

    def unsigned_scan(*_):
        source, spec, output = native.args()
        assert c_string(spec) == b'%u'
        native.write(output, number(c_string(source)))
        native.ret(1)

    def add_reference(*_):
        address, delta, _ = native.args()
        previous, = native.read(address)
        native.write(address, previous + delta)
        native.ret(previous)

    for address, callback in ((first, child), (next_node, sibling), (attr, request_attr),
                              (integer, int_attr), (construct, copy_string), (lookup, find_item),
                              (scan, unsigned_scan), (guard, lambda *_: native.ret(0))):
        native.hook(address, callback)
    if abi == 'armeabi':
        native.hook(BASE + 0x1ec7b0, add_reference)

    checks = reads = 0
    for case in range(4096):
        copies = 0
        has_items = case % 17 != 0
        has_currency = case % 19 != 0
        group, name = item_keys[case % len(item_keys)]
        attributes = {
            DATA + 0x440: {b'group': group, b'name': name, b'own': b'-10 suffix'},
            DATA + 0x444: {b'group': group, b'name': name},
            DATA + 0x448: {b'group': group, b'name': b'absent', b'own': b'300'},
        }
        ownership_reads = []
        if case % 2:
            amounts = (b' -2147483648 tail', b'+2147483647', b'+-38', b'  --25', b'0x18', str(case).encode())
            attributes[DATA + 0x444][b'own'] = amounts[(case // 2) % len(amounts)]
        if case % 5 == 0:
            attributes[DATA + 0x444].pop(b'group')
        if case % 7 == 0:
            attributes[DATA + 0x444].pop(b'name')
        balances = {b'flame': str(0xffff0000 + case).encode(), b'tapjoy': b' -25 tail'}
        for slot in group_slots.values():
            native.write(slot + 0x20, 53)
        for i in range(len(currency_keys)):
            native.write(records + 16 * i + 12, 71)
        native.call(entry, receiver, root, instruction_limit=6000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        expected_ownership = dict.fromkeys(group_slots, 53)
        expected_reads = []
        if has_items:
            for node, row in attributes.items():
                key = (row.get(b'group', b''), row.get(b'name', b''))
                if key in group_slots:
                    expected_reads.append(node)
                    expected_ownership[key] = number(row.get(b'own', b''))
        assert ownership_reads == expected_reads, (abi, case, ownership_reads, expected_reads)
        reads += len(ownership_reads)
        for key, slot in group_slots.items():
            assert native.read(slot + 0x20)[0] == (expected_ownership[key] & 0xffffffff), (abi, case, key)
        for i, currency in enumerate(currency_keys):
            expected = number(balances.get(currency, b'')) if has_currency else 71
            assert native.read(records + 16 * i + 12)[0] == (expected & 0xffffffff), (abi, case, currency)
            checks += 1
    print(f'{abi}: 4096 save loads, {reads} known-item ownership reads and {checks} receiver balance checks')


if __name__ == '__main__':
    groups = read_packaged_groups()
    for original_abi in ENTRIES:
        verify(original_abi, groups)
        verify_load(original_abi, groups)

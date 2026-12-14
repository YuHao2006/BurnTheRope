"""Compare the store lookup, ownership and append entry points in isolation."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from unicorn import UC_HOOK_CODE

from verify_legacy_date import BASE, DATA, DateOriginal


SYMBOLS = (
    '_ZN5store9StoreBase7GetItemERKSsS2_',
    '_ZN5store9StoreBase8HaveItemERKSsS2_',
    '_ZN5store9StoreBase7AddItemERK9StoreItemRKSs',
    '_ZN5store14StoreInventory7GetItemERKSsS2_',
    '_ZN5store14StoreInventory7AddItemERK9StoreItemRKSs',
    '_ZN5store14StoreInventory16getGroupInternalERKSs',
    '_ZN5store14StoreInventory15getItemInternalER9ItemGroupRKSs',
    '_ZN9StoreItemC2ERKS_',
    '_ZNSt6vectorI9StoreItemSaIS0_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS0_S2_EERKS0_',
)
STORE, INVENTORY, GROUP, ITEM, CATEGORY, NAME = (DATA + i for i in (0x980, 0xa00, 0xc00, 0xc80, 0xd00, 0xd08))
SLOTS, ITEMS = DATA + 0xe00, GROUP + 0x14


class StoreOriginal(DateOriginal):
    def __init__(self, image, operation):
        super().__init__(image)
        self.operation = operation
        group_callbacks = ((5, self.group), (6, self.item))
        hooks = (((3, self.find_inventory),), ((0, self.find_base),), ((4, self.append),), group_callbacks,
                 (*group_callbacks, (7, self.copy), (8, self.grow)))
        for index, callback in hooks[operation]:
            target = self.library.functions[SYMBOLS[index]]
            address = BASE + target.address
            if target.isa == 'Thumb':
                self.machine.mem_write(address, b'\x70\x47')  # bx lr
                self.machine.hook_add(UC_HOOK_CODE, callback, None, address, address)
            else:
                self.hook(address, callback)

    @staticmethod
    def string_index(address):
        return (CATEGORY, NAME, ITEM).index(address)

    def find_inventory(self, *_):
        inventory, group, name = self.args(3)
        self.events += [1, (inventory - INVENTORY) // 0x100, self.string_index(group), self.string_index(name)]
        self.result(ITEM if self.flags & 2 else 0)

    def find_base(self, *_):
        store, group, name = self.args(3)
        self.events += [2, int(store == STORE), self.string_index(group), self.string_index(name)]
        self.result(ITEM if self.flags & 2 else 0)

    def append(self, *_):
        inventory, item, group = self.args(3)
        self.events += [3, (inventory - INVENTORY) // 0x100, int(item == ITEM), self.string_index(group)]

    def group(self, *_):
        inventory, group = self.args(2)
        self.events += [4, (inventory - INVENTORY) // 0x100, self.string_index(group)]
        self.result(GROUP if self.flags & 4 else 0)

    def item(self, *_):
        inventory, group, name = self.args(3)
        self.events += [5, (inventory - INVENTORY) // 0x100, int(group == GROUP), self.string_index(name)]
        if name == ITEM and self.flags & 8:
            last, = self.read(ITEMS + 4, 1)
            self.write(ITEMS + 4, last + 0x40)
        self.result(ITEM if self.flags & 2 else 0)

    def copy(self, *_):
        location, item = self.args(2)
        self.events += [6, (location - SLOTS) // 0x40, int(item == ITEM)]
        self.write(location + 0x20, self.read(item + 0x20, 1)[0])
        if self.flags & 32:
            last, = self.read(ITEMS + 4, 1)
            self.write(ITEMS + 4, last + 0x40)

    def grow(self, *_):
        vector, location, item = self.args(3)
        self.events += [7, int(vector == ITEMS), (location - SLOTS) // 0x40, int(item == ITEM)]
        self.write(vector, SLOTS, location + 0x40, SLOTS + 5 * 0x40)
        self.write(location + 0x20, self.read(item + 0x20, 1)[0])

    def verify(self, flags, ownership):
        self.events = []
        self.flags = flags
        inventory = INVENTORY + (flags & 1) * 0x100
        self.write(STORE, 0x12345678, inventory)
        self.write(ITEM + 0x20, ownership)
        name = CATEGORY if flags & 8 else NAME
        args = (STORE, CATEGORY, name)
        if self.operation == 2:
            args = (STORE, ITEM, CATEGORY)
        elif self.operation == 3:
            args = (inventory, CATEGORY, name)
        elif self.operation == 4:
            self.flags |= 4
            last = int(bool(flags & 2))
            capacity = last + (2 if flags & 16 else 0) + (1 if flags & 8 else 0)
            destination = SLOTS + (last + int(bool(flags & 8))) * 0x40 + 0x20
            self.write(destination, 173)
            self.write(ITEMS, SLOTS, SLOTS + last * 0x40, SLOTS + capacity * 0x40)
            args = (inventory, ITEM, CATEGORY)
        result = self.call(SYMBOLS[self.operation], *args)
        if self.operation == 4:
            first, last, capacity = self.read(ITEMS, 3)
            assert first == SLOTS
            copied, = self.read(destination, 1)
            self.events += [(last - SLOTS) // 0x40, (capacity - SLOTS) // 0x40,
                            copied if copied < 0x80000000 else copied - 0x100000000]
            result = 0
        elif self.operation == 2:
            result = 0
        elif self.operation == 1:
            result &= 0xff
        else:
            assert result in (0, ITEM), hex(result)
            result = int(result == ITEM)
        assert self.read(STORE, 2) == (0x12345678, inventory)
        assert self.read(ITEM + 0x20, 1) == (ownership & 0xffffffff,)
        return [*self.events, result]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    options = parser.parse_args()
    rng = Random(0x000a7cf0)
    limits = (-0x80000000, -257, -1, 0, 1, 256, 0x7fffffff)
    samples = [(i & 63, limits[i // 64 % len(limits)] if i < 64 * len(limits)
                else rng.randrange(-0x80000000, 0x80000000)) for i in range(options.cases)]
    rows = [(op, *sample) for op in range(5) for sample in samples]
    payload = ''.join(f'{op} {flags} {ownership}\n' for op, flags, ownership in rows)
    result = subprocess.run([str(options.probe.resolve())], input=payload, capture_output=True, text=True, check=True)
    output = [list(map(int, line.split())) for line in result.stdout.splitlines()]
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('armeabi', 'armeabi-v7a', 'x86'):
            image = apk.read(f'lib/{abi}/libbtr.so')
            originals = [StoreOriginal(image, op) for op in range(5)]
            for row, recovered in zip(rows, output, strict=True):
                op, flags, ownership = row
                native = originals[op].verify(flags, ownership)
                assert native == recovered, (abi, row, native, recovered)
            print(f'{abi}: {len(rows):,} direct store entry points matched', flush=True)


if __name__ == '__main__':
    main()

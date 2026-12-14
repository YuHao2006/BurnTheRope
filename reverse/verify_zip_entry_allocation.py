"""Compare the ZIP entry allocator, including the standalone failure dispatch."""

import argparse
from pathlib import Path
import subprocess
import zipfile

from verify_legacy_date import BASE, DATA, DateOriginal


ROOT = Path(__file__).resolve().parent.parent
ABIS = ('armeabi', 'armeabi-v7a', 'x86')
ARCHIVE, ALLOCATE, REALLOCATE = (DATA + offset for offset in (0x900, 0xa00, 0xa10))
ORIGINAL, REPLACEMENT = 0x35000000, 0x35001000
ENTRY_SIZE = 20
TABLE_SIZE = 32 * ENTRY_SIZE


def checksum(data):
    result = 2166136261
    for byte in data:
        result = (result ^ byte) * 16777619 & 0xffffffff
    return result


class OriginalAllocation(DateOriginal):
    def __init__(self, image):
        super().__init__(image)
        self.machine.mem_map(ORIGINAL, 0x2000)
        self.hook(ALLOCATE, self.allocate)
        self.hook(REALLOCATE, self.reallocate)
        self.bind_imports({'malloc': ALLOCATE, 'realloc': REALLOCATE})
        target = self.library.functions['_zip_error_set']
        self.hook(BASE + target.address, self.error)

    def allocate(self, *_):
        self.events += [1, self.args(1)[0]]
        self.result(0 if self.flags & 2 else REPLACEMENT)

    def reallocate(self, *_):
        old, size = self.args(2)
        count, capacity = self.read(ARCHIVE + 40, 2)
        self.events += [2, int(old == ORIGINAL), size, capacity]
        if self.flags & 2:
            self.result(0)
            return
        if old and count:
            self.machine.mem_write(REPLACEMENT, bytes(self.machine.mem_read(old, count * ENTRY_SIZE)))
        if self.flags & 4:
            self.write(ARCHIVE + 40, count + 1)
        self.result(REPLACEMENT)

    def error(self, *_):
        address, zip_code, system = self.args(3)
        if address == ARCHIVE + 8:
            self.write(address, zip_code, system)
        else:
            self.events += [3, address, zip_code, system]

    def run(self, flags, count, capacity):
        self.flags = flags
        self.events = []
        self.write(ARCHIVE + 8, 13, 29, 0)
        self.write(ARCHIVE + 40, count, capacity, ORIGINAL if capacity else 0)
        self.machine.mem_write(ORIGINAL, bytes([0x59 ^ (flags >> 3)]) * TABLE_SIZE)
        self.machine.mem_write(REPLACEMENT, bytes([0xa1 ^ (flags >> 3)]) * TABLE_SIZE)
        entry = self.call('_zip_entry_new', 0 if flags & 1 else ARCHIVE)
        if not entry:
            result = 0
        elif ORIGINAL <= entry < ORIGINAL + TABLE_SIZE:
            result = 100 + (entry - ORIGINAL) // ENTRY_SIZE
        else:
            assert REPLACEMENT <= entry < REPLACEMENT + TABLE_SIZE, hex(entry)
            result = 200 + (entry - REPLACEMENT) // ENTRY_SIZE
        count, capacity, changes = self.read(ARCHIVE + 40, 3)
        return [*self.events, 5, result, count, capacity, (0, ORIGINAL, REPLACEMENT).index(changes),
                *self.read(ARCHIVE + 8, 2), checksum(self.machine.mem_read(ORIGINAL, TABLE_SIZE)),
                checksum(self.machine.mem_read(REPLACEMENT, TABLE_SIZE))]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    options = parser.parse_args()
    rows = [((i & 7) | ((i >> 9) << 3), i >> 3 & 15, (i >> 3 & 15) + (i >> 7 & 3)) for i in range(4096)]
    payload = ''.join(f'a {flags} {count} {capacity}\n' for flags, count, capacity in rows)
    output = subprocess.run([str(options.probe.resolve())], input=payload, capture_output=True, text=True, check=True)
    snapshots = [list(map(int, line.split())) for line in output.stdout.splitlines()]
    with zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ABIS:
            original = OriginalAllocation(apk.read(f'lib/{abi}/libbtr.so'))
            for row, expected in zip(rows, snapshots, strict=True):
                native = original.run(*row)
                assert native == expected, (abi, row, native, expected)
            print(f'{abi}: {len(rows):,} direct entry allocations matched', flush=True)


if __name__ == '__main__':
    main()

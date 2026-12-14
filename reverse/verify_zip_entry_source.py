"""Compare the original ZIP entry-source callback with scripted read results."""

import argparse
from pathlib import Path
from random import Random
import subprocess
from types import SimpleNamespace
import zipfile

from verify_legacy_date import BASE, DATA, DateOriginal


ROOT = Path(__file__).resolve().parent.parent
ENTRIES = {'armeabi': 0x1880a8, 'armeabi-v7a': 0x186510, 'x86': 0x2200f0}
SOURCE, OUTPUT, COPY, FREE = (DATA + offset for offset in (0x900, 0xa00, 0xb00, 0xb10))


def signed(value):
    return value if value < 0x80000000 else value - 0x100000000


class OriginalSource(DateOriginal):
    def __init__(self, abi, image):
        super().__init__(image)
        self.machine.mem_map(DATA - 0x4000, 0x4000)
        self.library.functions['entry_source'] = SimpleNamespace(address=ENTRIES[abi], isa='ARM' if self.arm else 'i386')
        for symbol, callback in (('zip_fread', self.read_data), ('zip_fclose', self.close), ('zip_file_error_get', self.error)):
            target = self.library.functions[symbol]
            self.hook(BASE + target.address, callback)
        self.hook(COPY, self.copy)
        self.hook(FREE, self.release)
        self.bind_imports({'memcpy': COPY, 'free': FREE})

    def read_data(self, *_):
        file, buffer, size = self.args(3)
        output = buffer == OUTPUT
        self.events += [1, file, size, int(output)]
        self.reads += 1
        if self.reads == 1:
            if self.flags & 0x20:
                self.write(SOURCE + 32, 9112)
            if self.flags & 0x40:
                self.write(SOURCE + 36, -1 if self.flags & 0x80 else 51)
            if self.flags & 0x100:
                self.write(SOURCE, 394)
        if self.flags & 2 and self.reads < 3:
            self.result(0)
        elif self.flags & 4:
            self.result(-7)
        else:
            count = min(size, 511 if self.flags & 8 else 8192)
            if output and count:
                self.machine.mem_write(OUTPUT, b'\x27' * min(count, 32))
            self.result(count)

    def close(self, *_):
        self.events += [2, self.args(1)[0]]
        self.result(-1)

    def error(self, *_):
        file, code, system = self.args(3)
        assert (code, system) == (OUTPUT, OUTPUT + 4)
        self.events += [3, file]
        self.machine.mem_write(OUTPUT, b'\x26' * 8)

    def copy(self, *_):
        address, start, size = self.args(3)
        self.machine.mem_write(address, bytes(self.machine.mem_read(start, size)))
        self.result(address)

    def release(self, *_):
        self.events += [4, int(self.args(1)[0] == SOURCE)]

    def run(self, command, size, flags, start, remaining):
        self.flags = flags
        self.events = []
        self.reads = 0
        metadata = [(i + 1) * 0x01025374 ^ flags for i in range(7)]
        self.write(SOURCE, 317 if flags & 1 else 0, *metadata, start, remaining)
        self.machine.mem_write(OUTPUT, b'\xa5' * 64)
        status = self.call('entry_source', SOURCE, OUTPUT, size, command)
        file = self.read(SOURCE, 1)[0]
        assert self.read(SOURCE + 4, 7) == tuple(metadata)
        new_start, new_remaining = self.read(SOURCE + 32, 2)
        return [*self.events, 5, signed(status), file, signed(new_start), signed(new_remaining),
                *self.machine.mem_read(OUTPUT, 64)]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=1024)
    options = parser.parse_args()
    rng = Random(0x2200f0)
    rows = [(command, rng.choice((0, 1, 7, 8, 27, 28, 32, 0xffffffff)), rng.randrange(512),
             rng.choice((-1, 0, 1, 7, 8192, 8193, 15483)), rng.choice((-2, -1, 0, 30, 876)))
            for command in range(-1, 7) for _ in range(options.cases)]
    payload = ''.join('s ' + ' '.join(map(str, row)) + '\n' for row in rows)
    output = subprocess.run([str(options.probe.resolve())], input=payload, capture_output=True, text=True, check=True)
    recovered = [list(map(int, line.split())) for line in output.stdout.splitlines()]
    with zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ENTRIES:
            original = OriginalSource(abi, apk.read(f'lib/{abi}/libbtr.so'))
            for row, expected in zip(rows, recovered, strict=True):
                native = original.run(*row)
                assert native == expected, (abi, row, native, expected)
            print(f'{abi}: {len(rows):,} direct entry source callbacks matched', flush=True)


if __name__ == '__main__':
    main()

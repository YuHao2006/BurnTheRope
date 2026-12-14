"""Compare local file metadata, wildcard state and environment-copy lifetimes."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from verify_legacy_curl_format import ARENA, FIXTURE, Original
from verify_legacy_date import BASE, DATA


NAMES = ('Curl_fileinfo_alloc', 'Curl_fileinfo_dtor', 'Curl_wildcard_init', 'Curl_wildcard_dtor', 'curl_getenv')
stride = 128
STATE, NAME, TEXT, EMPTY = (FIXTURE + n * 0x100 for n in range(4))
CUSTOM, GETENV = DATA + 0x750, DATA + 0x760
VALUE = b' offline \xff value '


def block(index):
    return ARENA + (index - 1) * stride if index else 0


class FileOriginal(Original):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.size = 68 if self.arm else 72
        self.hook(CUSTOM, self.custom)
        self.hook(GETENV, self.getenv)
        self.bind_imports({'getenv': GETENV})
        for address, data in ((NAME, b'BTR_LOCAL_VALUE'), (TEXT, VALUE), (EMPTY, b'')):
            self.machine.mem_write(address, data + b'\0')

    def token(self, pointer):
        if not pointer:
            return 0
        assert 0 <= pointer - ARENA < 12 * stride and (pointer - ARENA) % stride == 0, hex(pointer)
        return (pointer - ARENA) // stride + 1

    def block(self, kind, count, old=0):
        assert not old and kind in (2, 5)
        self.allocations += 1
        result = 0 if self.allocations == self.failure else 9 + self.allocations
        if self.operation == 0:
            assert count == self.size
            count = 72  # Normalize the 32-bit ABI size after asserting the actual request.
        self.events.extend((1, count, result))
        if result:
            self.machine.mem_write(block(result), b'\xa5' * stride)
        return block(result)

    def release(self, *_):
        self.events.extend((2, self.token(self.args(1)[0])))

    def custom(self, *_):
        self.events.extend((3, self.token(self.args(1)[0])))

    def getenv(self, *_):
        assert self.args(1) == (NAME,)
        self.events.append(4)
        self.result(TEXT if self.mode & 2 else EMPTY if self.mode & 1 else 0)

    def duplicate(self, *_):
        assert self.args(1) == (TEXT,)
        self.events.append(5)
        super().duplicate()

    def run(self, sample):
        self.operation, self.mode, self.failure = sample
        self.allocations = 0
        self.events = []
        op, mask, _ = sample
        name = NAMES[op]
        result = []
        self.machine.mem_write(block(2), b'\0' * stride)
        self.write(block(2) + self.size - 12, block(3) if mask & 2 else 0)
        if op == 0:
            pointer = self.invoke(name)
            result.append(self.token(pointer))
            if pointer:
                assert bytes(self.machine.mem_read(pointer, self.size + 1)) == b'\0' * self.size + b'\xa5'
                result.append(1)
        elif op == 1:
            self.invoke(name, 0xaba567, block(2) if mask & 1 else 0)
        elif op == 4:
            pointer = self.invoke(name, NAME)
            result.append(self.token(pointer))
            if pointer:
                result.extend(self.text(pointer))
        else:
            destructor = self.library.functions[NAMES[1]].address + BASE
            files = 0
            if op == 3 and mask & 2:
                files = block(10)
                node = block(8) if mask & 128 else 0
                if node:
                    self.write(node, block(2), 0, 0)
                self.write(files, node, node, destructor, int(bool(node)))
            self.write(STATE, mask, block(4) if mask & 4 else 0, block(5) if mask & 8 else 0, files,
                       block(6) if mask & 16 else 0, CUSTOM if mask & 32 else 0, block(7) if mask & 64 else 0)
            if op == 2:
                result.append(self.invoke(name, STATE))
            else:
                self.invoke(name, STATE if mask & 1 else 0)
            state, path, pattern, files, custom, callback, user = self.read(STATE, 7)
            result.extend((state, self.token(path), self.token(pattern), self.token(files),
                           self.token(custom), int(bool(callback)), self.token(user)))
            if files:
                first, last, destroy, count = self.read(files, 4)
                assert destroy == destructor
                result.extend((self.token(first), self.token(last), int(bool(destroy)), count))
        return result + self.events


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    args = parser.parse_args()
    rng = Random(0x98344f7)
    samples = [(op, rng.getrandbits(8), 0 if op == 3 else rng.randrange(3))
               for op in range(len(NAMES)) for _ in range(args.cases)]
    data = ''.join(' '.join(map(str, sample)) + '\n' for sample in samples)
    process = subprocess.run([str(args.probe.resolve())], input=data, text=True, capture_output=True, check=True)
    output = [list(map(int, line.split())) for line in process.stdout.splitlines()]
    assert len(output) == len(samples)
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            original = FileOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            for sample, actual in zip(samples, output):
                expected = original.run(sample)
                assert actual == expected, (abi, NAMES[sample[0]], sample, expected, actual)
            print(f'{abi}: {len(samples):,} local file metadata and environment calls matched', flush=True)


if __name__ == '__main__':
    main()

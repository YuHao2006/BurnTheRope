"""Exercise original result metadata entry points using local record and callback fixtures."""

import argparse
from pathlib import Path
from random import Random
import struct
import subprocess
import zipfile

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE


NAMES = ('Curl_initinfo', 'Curl_getinfo', 'curl_easy_getinfo')
RECORD, OUTPUT, MARKERS = 0x27000000, 0x27009000, 0x27009100
FILL = b'\xa5' * 24
FIELDS = {
    False: (0x85bc, 0x85c0, 0x85c8, 0x85d0, 0x85d4, 0x85d8, 0x85dc, 0x85e0,
            0x1e4, 0x0f4, 0x84b4, 0x8588, 0x858c, 0x8590, 0x861c, 0x8650, 0x85c4),
    True: (0x8558, 0x855c, 0x8564, 0x856c, 0x8570, 0x8574, 0x8578, 0x857c,
           0x1bc, 0x0e0, 0x8458, 0x8524, 0x8528, 0x852c, 0x85b8, 0x85ec, 0x8560),
}
POINTER_FIELDS = {
    False: (0x358, 0x228, 0x8550, 0x85e8, 0x31c, 0x85e4),
    True: (0x32c, 0x200, 0x84f4, 0x8584, 0x2f0, 0x8580),
}
TIMING = {False: (0x3ac, 0x3c4), True: (0x370, 0x380)}
NEW = {False: (0x85ec, 0x8620, 0x8654, 0x85cc), True: (0x8588, 0x85bc, 0x85f0, 0x8568)}
CHANGED = (0, 2, 3, 4, 7, 14, 15, 16)
SELECTORS = ((0x100000, (1, 18, 21, 30, 31, 32, 36, 41)),
             (0x200000, (2, 11, 12, 13, 14, 20, 22, 23, 24, 25, 26, 29, 35, 37, 38, 39, 40, 42)),
             (0x300000, (3, 4, 5, 6, 7, 8, 9, 10, 15, 16, 17, 19, 33)),
             (0x400000, (27, 28, 34)))


class Original(FormatOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(RECORD, 0xa000)
        self.machine.mem_write(MARKERS, b'M' * 13)
        for name, handler in (('Curl_getconnectinfo', self.last_socket), ('Curl_cookie_list', self.cookies)):
            self.hook(BASE + self.library.functions[name].address, handler)
        first, second, cert, cond = NEW[self.arm]
        self.primary, self.local, self.cert, self.condition = (RECORD + o for o in (first, second, cert, cond))
        self.tokens = {0: 0, **{MARKERS + i: i for i in range(1, 13)},
                       self.primary: 8, self.local: 9, self.cert: 10}

    def read_raw(self, address, count):
        return bytes(self.machine.mem_read(address, count))

    def release(self, *_):
        self.events.extend((self.tokens[self.args(1)[0]], *self.snapshot()))

    def last_socket(self, *_):
        assert self.args(2) == (RECORD, 0)
        self.events.append(1)
        self.result(-1 if self.flags & 1024 else self.flags >> 12)

    def cookies(self, *_):
        assert self.args(1) == (RECORD,)
        self.events.append(2)
        self.result(0 if self.flags & 1024 else MARKERS + 7)

    def snapshot(self):
        elapsed, phase = TIMING[self.arm]
        times = self.read_raw(RECORD + elapsed, 8) + self.read_raw(RECORD + phase, 48)
        return [*struct.unpack('<7Q', times), *(self.read(RECORD + off, 1)[0] for off in FIELDS[self.arm]),
                *(self.tokens[self.read(RECORD + off, 1)[0]] for off in POINTER_FIELDS[self.arm]),
                *self.read_raw(self.condition, 1), *self.read_raw(self.primary, 48), *self.read_raw(self.local, 48)]

    def setup(self, seed, flags):
        def word():
            nonlocal seed
            seed = (seed * 1664525 + 1013904223) & 0xffffffff
            return seed

        self.machine.mem_write(RECORD, b'\xbc' * 0x8700)
        for off in FIELDS[self.arm]:
            self.write(RECORD + off, word())
        for index, off in enumerate(POINTER_FIELDS[self.arm]):
            self.write(RECORD + off, 0 if flags & (1 << (index + 4)) else MARKERS + index + 1)
        self.machine.mem_write(self.condition, bytes((word() & 255,)))
        self.machine.mem_write(self.primary, bytes(word() >> 24 for _ in range(48)))
        self.machine.mem_write(self.local, bytes(word() >> 24 for _ in range(48)))
        elapsed, phase = TIMING[self.arm]
        for off in (elapsed, *(phase + 8 * i for i in range(6))):
            high = word()
            self.write(RECORD + off, word(), high)
        counters = (0x34c, 0x350, 0x354, 0x358, 0x378, 0x37c) if self.arm else (0x378, 0x380, 0x388, 0x390, 0x3b4, 0x3bc)
        for off in counters:
            low, high = word(), word()
            self.write(RECORD + off, *((low,) if self.arm else (low, high)))
        self.write(RECORD + (0x368 if self.arm else 0x3a8), word())

    def run(self, sample):
        op, key, self.flags, seed = sample
        self.events = []
        self.setup(seed, self.flags)
        if op == 0:
            expected = bytearray(self.read_raw(RECORD, 0x8700))
            elapsed, phase = TIMING[self.arm]
            changed = [(elapsed, 8, 0), *((phase + i * 8, 8, 0) for i in (0, 1, 3, 4, 5)),
                       *((FIELDS[self.arm][i], 4, 255 if i == 2 else 0) for i in CHANGED),
                       (POINTER_FIELDS[self.arm][-1], 4, 0), (self.primary - RECORD, 1, 0), (self.local - RECORD, 1, 0)]
            for offset, length, value in changed:
                expected[offset:offset + length] = bytes((value,)) * length
            code = self.invoke(NAMES[op], RECORD)
            actual = self.read_raw(RECORD, 0x8700)
            if actual != expected:
                differences = [(hex(i), a, b) for i, (a, b) in enumerate(zip(actual, expected)) if a != b]
                raise AssertionError((sample, differences[:16]))
            return [code, *self.snapshot(), *self.events]
        self.machine.mem_write(OUTPUT, FILL)
        slot = OUTPUT + (self.flags & 12)
        code = self.invoke(NAMES[op], 0 if self.flags & 1 else RECORD, key, 0 if self.flags & 2 else slot)
        if not code and (key & 0xf00000) in (0x100000, 0x400000):
            pointer = self.read(slot, 1)[0]
            if pointer not in self.tokens:
                assert key == 0x100001 and self.read_raw(pointer, 1) == b'\0'
            self.write(slot, self.tokens.get(pointer, 13))
        return [code, *self.read_raw(OUTPUT, 24), *self.events]


def corpus(count):
    rng = Random(0x2339a0)
    keys = tuple(family + selector for family, selectors in SELECTORS for selector in selectors)
    for op in range(3):
        for i in range(count):
            flags = rng.getrandbits(32)
            if i % 4 != 0:
                flags &= ~3
            if i % 8 == 7:
                key = rng.getrandbits(32)
            elif i % 8 == 6:
                key = (rng.randrange(6) << 20) | rng.randrange(256)
            else:
                key = keys[i % len(keys)]
            yield op, key, flags, rng.getrandbits(32)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    args = parser.parse_args()
    samples = list(corpus(args.cases))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            original = Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            data = ''.join(' '.join(map(str, (int(original.arm), *sample))) + '\n' for sample in samples)
            probe = subprocess.run([str(args.probe.resolve())], input=data, text=True, capture_output=True, check=True)
            output = [list(map(int, line.split())) for line in probe.stdout.splitlines()]
            assert len(output) == len(samples)
            for sample, actual in zip(samples, output):
                expected = original.run(sample)
                if actual != expected:
                    differences = [(i, a, b) for i, (a, b) in enumerate(zip(expected, actual)) if a != b]
                    raise AssertionError((abi, NAMES[sample[0]], sample, differences[:12], len(expected), len(actual)))
            print(f'{abi}: {args.cases:,} cases per metadata entry point matched', flush=True)


if __name__ == '__main__':
    main()

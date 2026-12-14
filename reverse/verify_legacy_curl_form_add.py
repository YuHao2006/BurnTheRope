"""Exercise original form option parsing and draft insertion on local synthetic parts."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from verify_legacy_curl_form_builder import ARENA, SESSION, STACK, STRIDE, BuilderOriginal
from verify_legacy_date import DATA


HELPERS = {'x86': 0x2549a0, 'armeabi': 0x1b7b04, 'armeabi-v7a': 0x1b4e0c}
TEXT = (b'field', b'ab\0CDXYZ', b'/tmp/one.GIF', b'two.JPG', b'three.JPEG', b'four.txt', b'five.html',
        b'six.xml', b'seven.unknown', b'image/custom', b'display', b'X-Local: test', b'')
FIRST, LAST = SESSION, SESSION + 4
PREVIOUS, PARENT, SIBLING, HEADERS, ARRAY, STRINGS = (SESSION + offset for offset in (0x40, 0x80, 0xc0, 0x100, 0x300, 0xb00))
END = 17
LENGTH = (3, 6, 13)


class Original(BuilderOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map((STACK & ~0xffff) + 0x10000, 0x1000)
        self.helper = HELPERS[abi]
        self.hook(DATA + 0x810, self.calloc)
        self.write(self.library.objects['Curl_ccalloc'], DATA + 0x810)
        for i, text in enumerate(TEXT):
            self.machine.mem_write(STRINGS + i * 64, text.ljust(64, b'\0'))
        self.fixed = {0: 0, PREVIOUS: 230, HEADERS: 231, PARENT: 232, SIBLING: 233,
                      **{STRINGS + 64 * i: 200 + i for i in range(len(TEXT))}}

    def token(self, pointer):
        if pointer in self.fixed:
            return self.fixed[pointer]
        assert ARENA <= pointer < ARENA + 64 * STRIDE and not (pointer - ARENA) % STRIDE, hex(pointer)
        return (pointer - ARENA) // STRIDE + 1

    def claim(self, kind, size):
        self.allocations += 1
        assert size <= 256 and self.allocations <= 64, (kind, size)
        token = 0 if self.allocations == self.fail_at else self.allocations
        self.events.extend((kind, size, token))
        if not token:
            return 0
        address = ARENA + STRIDE * (token - 1)
        self.sizes[token] = size
        self.machine.mem_write(address, (b'\0' if kind == 1 else b'\xa5') * 256)
        return address

    def calloc(self, *_):
        count, size = self.args(2)
        self.result(self.claim(1, count * size))

    def allocate(self, *_):
        self.result(self.claim(2, self.args(1)[0]))

    def duplicate(self, *_):
        first, = self.args(1)
        text = self.text(first) + b'\0'
        address = self.claim(3, len(text))
        self.events.extend(text)
        if address:
            self.machine.mem_write(address, text)
        self.result(address)

    def release(self, *_):
        self.events.extend((4, self.token(self.args(1)[0])))

    @staticmethod
    def convert(option, value):
        if option in LENGTH or value == 0:
            return value
        if option == 8:
            return ARRAY
        if option == 15:
            return HEADERS
        return STRINGS + 64 * (value - 200)

    def dump_post(self, address):
        fields = self.read(address, 13)
        output = [self.token(address)]
        for index, value in enumerate(fields):
            output.append(value if index in (2, 4, 6, 10) else self.token(value))
        for index in (1, 3, 7, 11):
            pointer = fields[index]
            token = self.token(pointer)
            if 0 < token < 200:
                length = self.sizes[token]
                output.extend((length, *self.machine.mem_read(pointer, length)))
        return output

    def dump_draft(self, address):
        fields = self.read(address, 16)
        return [((item & 255) if index in (1, 4, 7, 12) else item) if index in (1, 2, 4, 5, 7, 8, 10, 12)
                else self.token(item) for index, item in enumerate(fields)]

    def run(self, sample):
        op, failure, flags, entries, array = sample
        self.events = []
        self.allocations = 0
        self.fail_at = failure
        self.sizes = {}
        if op:
            self.machine.mem_write(PARENT, bytes(64))
            self.write(PARENT + 60, SIBLING if flags & 1 else 0)
            contents = self.convert(4, 202) if flags & 2 else 0
            type_name = self.convert(14, 209) if flags & 4 else 0
            result = (self.invoke(self.helper, contents, type_name, PARENT) if self.arm else
                      self.invoke(self.helper, PARENT, registers=(contents, type_name)))
            state = [self.token(result), self.token(self.read(PARENT + 60, 1)[0]),
                     *(self.dump_draft(result) if result else ())]
            return [len(state), *state, *self.events]
        self.machine.mem_write(PREVIOUS, bytes(52))
        self.write(FIRST, PREVIOUS if flags & 1 else 0, PREVIOUS if flags & 1 else 0)
        opts = [word for option, value in array for word in (option, self.convert(option, value))]
        self.write(ARRAY, *opts, END, 0)
        args = [word for option, value in entries for word in (option, self.convert(option, value))]
        code = self.invoke('curl_formadd', FIRST, LAST, *args, END) & 255
        first, last = self.read(FIRST, 2)
        output = [code, self.token(first), self.token(last)]
        while first:
            output.extend(self.dump_post(first))
            child = self.read(first + 36, 1)[0]
            while child:
                output.extend(self.dump_post(child))
                child = self.read(child + 36, 1)[0]
            first = self.read(first, 1)[0]
        return [len(output), *output, *self.events]


def generate(count):
    rng = Random(0x254e10)
    basic = [(1, 200), (4, 201)]
    file = [(1, 200), (10, 202)]
    templates = [[], basic, [(2, 200), (5, 201), (3, 3), (6, 6)], basic + [(3, 4), (6, 8)],
                 [(1, 200), (7, 205)], [(1, 200), (11, 210), (12, 201), (13, 4), (16, 210)],
                 [(1, 200), (19, 201), (6, 64), (14, 209), (15, 231)], file + [(10, 204), (10, 208)],
                 file + [(14, 209), (10, 208), (10, 206)], file + [(14, 209), (14, 210), (10, 207)],
                 [(1, 200), (11, 210), (11, 205), (12, 201)], [(2, 200), (7, 205)], file + [(6, 4)],
                 basic + [(1, 212)], basic + [(3, 0), (3, 4)], basic + [(14, 0)], [(1, 0)], [(4, 200)],
                 basic + [(7, 205)], basic + [(19, 202)], file + [(5, 200)], basic + [(9, 201)],
                 file + [(10, 203), (10, 205), (10, 206), (10, 207), (10, 208)],
                 [(1, 200), (11, 210)], [(1, 200), (7, 205), (19, 202), (13, 0), (15, 0)], file + [(19, 0)]]
    for case in range(count):
        flags = rng.randrange(8)
        yield 1, rng.randrange(3), flags, (), ()
    for case in range(count):
        flags = rng.randrange(8)
        if case % 8 == 7:
            options = [(1, 200)]
            for _ in range(rng.randrange(1, 10)):
                option = rng.choice((1, 2, 3, 4, 5, 6, 7, 10, 11, 12, 13, 14, 15, 16, 18, 19))
                value = rng.randrange(0, 9) if option in LENGTH else 231 if option == 15 else rng.randrange(200, 213)
                options.append((option, value))
        else:
            options = templates[case % len(templates)][:]
        array = []
        variant = (case // len(templates)) % 6
        if variant == 1:
            start = rng.randrange(len(options) + 1)
            array = options[start:]
            options = options[:start] + [(8, 250)]
        elif variant == 2:
            options = [(8, 250)] + options
        elif variant == 3:
            array = [(8, 250)]
            options = [(8, 250)] + options
        elif variant == 4:
            options += [(8, 0)]
        elif variant == 5 and options:
            array = options[:1]
            options[:1] = [(8, 250)]
        yield 0, 0 if (case % 4 == 0) else rng.randrange(18), flags, options, array


def input_rows(samples, mode):
    rows = []
    for op, fail, flags, entries, array in samples:
        row = (op, mode, fail, flags, len(entries), len(array), *(word for pair in (*entries, *array) for word in pair))
        rows.append(' '.join(map(str, row)))
    return '\n'.join(rows) + '\n'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    args = parser.parse_args()
    samples = list(generate(args.cases))
    probe = subprocess.run([str(args.probe.resolve())], input=input_rows(samples, 0), capture_output=True, text=True, check=True)
    results = [list(map(int, line.split())) for line in probe.stdout.splitlines()]
    assert len(results) == len(samples)
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in HELPERS:
            original = Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            for sample, actual in zip(samples, results):
                expected = original.run(sample)
                if expected != actual:
                    first = next((i for i, pair in enumerate(zip(expected, actual)) if pair[0] != pair[1]), min(len(expected), len(actual)))
                    raise AssertionError((abi, sample, first, expected[first:first + 40], actual[first:first + 40], len(expected), len(actual)))
            print(f'{abi}: {args.cases:,} cases for each form entry matched', flush=True)
    production_samples = [(s, result) for s, result in zip(samples, results) if s[0] == 0]
    production = subprocess.run([str(args.probe.resolve())], input=input_rows([s for s, _ in production_samples], 1),
                                capture_output=True, text=True, check=True)
    restored = [list(map(int, row.split())) for row in production.stdout.splitlines()]
    assert len(restored) == len(production_samples)
    compared = 0
    for (sample, original), actual in zip(production_samples, restored):
        if sample[1] == 0:
            assert original[:original[0] + 1] == actual[:actual[0] + 1], sample
            compared += 1
    print(f'{args.cases:,} reclaiming form cases left no allocations, {compared:,} without injected failures matched output', flush=True)


if __name__ == '__main__':
    main()

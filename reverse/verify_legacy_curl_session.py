"""Compare original session allocation and local settings changes for all three ABIs."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE


NAMES = ('replace_string', 'Curl_freeset', 'Curl_dupset', 'Curl_init_userdefined',
         'Curl_easy_initHandleData', 'Curl_easy_addmulti', 'curl_easy_reset', 'Curl_open', 'curl_easy_duphandle')
REPLACE = {'armeabi': 0x1a4a74, 'armeabi-v7a': 0x1a20cc, 'x86': 0x23fdc0}
SESSION, SOURCE, OUTPUT = (0x2c000000 + i * 0x10000 for i in range(3))
STDIO, WRITE, READ = OUTPUT + 0x100, OUTPUT + 0x300, OUTPUT + 0x310
ALLOCATED = OUTPUT + 0x400
JAR, LIST, URL, REFERER, CACHE = (OUTPUT + 0x700 + i * 0x20 for i in range(5))
MASK = 0xffffffff


def pattern(seed):
    return bytes((seed + i * 17) & 255 for i in range(256)) * 0x87


def checksum(data):
    state = 2166136261
    for byte in data:
        state = ((state ^ byte) * 16777619) & MASK
    return state


class Original(FormatOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.address = REPLACE[abi]
        self.machine.mem_map(SESSION, 0x31000)
        self.bind_imports({'__sF': STDIO, 'fwrite': WRITE, 'fread': READ})
        self.cfg, self.strings, self.results, self.magic, self.size = (
            (0xb4, 0x26c, (0x8510, 0x8530), 0x85f8, 0x8600) if self.arm
            else (0xc8, 0x298, (0x8570, 0x8594), 0x865c, 0x8660))
        self.cache, self.jar, self.files, self.url, self.referer = (
            (0x414, 0x344, 0x33c, 0x32c, 0x334) if self.arm else (0x46c, 0x370, 0x368, 0x358, 0x360))
        for name, callback in (('Curl_cookie_init', self.cookie), ('Curl_slist_duplicate', self.list_copy),
                               ('curl_slist_free_all', self.list_free), ('Curl_rm_connc', self.cache_free)):
            self.hook(BASE + self.library.functions[name].address, callback)

    def allocate(self, *_):
        size, = self.args(1)
        self.events.extend((2, size, self.read(SESSION + self.magic, 1)[0]))
        if self.op == 8 and self.failure == 2 and self.flags & 64:
            self.write(SESSION + self.cache, CACHE)
        self.result(0 if self.failure == 2 else ALLOCATED)

    def zero(self, *_):
        count, size = self.args(2)
        self.events.extend((1, count, size))
        if self.failure != 1:
            self.machine.mem_write(SESSION, bytes(count * size))
        self.result(0 if self.failure == 1 else SESSION)

    def duplicate(self, *_):
        source, = self.args(1)
        self.allocations += 1
        self.events.extend((3, source))
        failure = self.failure - 4 if self.op == 8 else self.failure
        self.result(0 if failure == self.allocations else ALLOCATED + self.allocations * 4)

    def release(self, *_):
        address, = self.args(1)
        self.events.extend((4, address))
        if self.op == 0:
            self.events.extend(self.read(SESSION + self.strings, 1))
        elif self.op == 6 and address in (OUTPUT + 8, OUTPUT + 12):
            self.events.extend(self.read(SESSION + p, 1)[0] for p in self.results)
        self.result(0)

    def cookie(self, *_):
        session, name, destination, new_session = self.args(4)
        self.events.extend((5, session, name, destination, new_session))
        self.result(0 if self.failure == 3 else JAR + 8)

    def list_copy(self, *_):
        self.events.extend((6, *self.args(1)))
        self.result(0 if self.failure == 4 else LIST + 8)

    def list_free(self, *_):
        self.events.extend((7, *self.args(1)))
        self.result(0)

    def cache_free(self, *_):
        self.events.extend((8, *self.args(1)))
        self.result(0)

    def snapshot(self, intermediate):
        head, tail = 0x500, 0x8400
        image = self.machine.mem_read(SESSION, 0x8700)
        assert image[head:tail] == intermediate[head:tail]
        return [checksum(image[:head]), checksum(image[tail:])]

    def run(self, sample):
        self.op, seed, flags, self.failure, bits = sample
        self.flags = flags
        self.events = []
        self.allocations = 0
        initial = pattern(seed)
        self.machine.mem_write(SESSION, initial)
        self.machine.mem_write(SOURCE, pattern(seed + 103))
        for index in range(37):
            offset = self.strings + index * 4
            self.write(SESSION + offset, OUTPUT + 0x80 + index * 4 if (bits >> (index % 32)) & 1 else 0)
            self.write(SOURCE + offset, OUTPUT + 0x500 + index * 4 if (bits >> ((index + 13) % 32)) & 1 else 0)
        for i, offset in enumerate(self.results):
            self.write(SESSION + offset, OUTPUT + 8 + i * 4 if flags & (1 << i) else 0)
        self.write(OUTPUT, OUTPUT + 4)
        op = self.op
        code = 0
        if op == 0:
            args = (SESSION + self.strings, OUTPUT + 0x500 if flags & 4 else 0)
            code = self.invoke(self.address, *args) if self.arm else self.invoke(self.address, registers=args)
        elif op == 1:
            self.invoke(NAMES[op], SESSION)
        elif op == 2:
            code = self.invoke(NAMES[op], SESSION, SESSION if flags & 4 else SOURCE)
        elif op == 3:
            code = self.invoke(NAMES[op], SESSION + self.cfg)
        elif op == 4 or op == 6:
            self.invoke(NAMES[op], SESSION)
        elif op == 5:
            self.invoke(NAMES[op], SESSION, OUTPUT if flags & 4 else 0)
        elif op == 7:
            code = self.invoke(NAMES[op], OUTPUT)
            if self.failure != 1:
                initial = bytes(self.size) + initial[self.size:]
        else:
            for offset, address, flag in zip((self.jar, self.files, self.url, self.referer),
                                            (JAR, LIST, URL, REFERER), (4, 32, 8, 16)):
                self.write(SOURCE + offset, address if flags & flag else 0)
            self.write(JAR + 4, JAR + 0x10)
            self.write(CACHE + 8, bool(flags & 128))
            self.write(OUTPUT, self.invoke(NAMES[op], SOURCE))
            if self.failure != 1:
                initial = bytes(self.size) + initial[self.size:]
        return [code, self.read(OUTPUT, 1)[0], *self.snapshot(initial), *self.events]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=1024)
    options = parser.parse_args()
    rng = Random(0xb1d40df)
    corpus = [(op, rng.randrange(256), i & 255, i % (3 if op in (0, 7) else 43 if op == 8 else 39),
               (0, MASK, 1 << (i % 32), rng.getrandbits(32))[i % 4])
              for op in range(len(NAMES)) for i in range(options.cases)]
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in REPLACE:
            original = Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            argument = ''.join(' '.join(map(str, row)) + '\n' for row in corpus)
            comparison = subprocess.run([str(options.probe.resolve()), abi], input=argument, text=True,
                                        capture_output=True, check=True)
            actual = [list(map(int, line.split())) for line in comparison.stdout.splitlines()]
            assert len(actual) == len(corpus)
            for sample, result in zip(corpus, actual):
                reference = original.run(sample)
                assert reference == result, (abi, NAMES[sample[0]], sample, reference, result)
            print(f'{abi}: {len(corpus):,} matches across {len(NAMES)} entry points', flush=True)


if __name__ == '__main__':
    main()

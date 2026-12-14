"""Compare five share entry points and the string digest with three original ELFs."""

import argparse
from hashlib import md5
from pathlib import Path
from random import Random
import struct
import subprocess
import zipfile

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE, DATA


NAMES = ('curl_share_init', 'curl_share_setopt', 'curl_share_cleanup',
         'Curl_share_lock', 'Curl_share_unlock', 'Curl_md5it', 'MD5 Encode', 'MD5 Transform', 'MD5 Update', 'MD5 Final',
         'MD5 Init', 'MD5 hex')
MD5_INTERNAL = {
    'x86': (0x251210, 0x251260, 0x251a50, 0x251b40, 0x2511e0, 0x24f710),
    'armeabi': (0x1b4510, 0x1b4560, 0x1b4fd0, 0x1b50a4, 0x1b44c8, 0x1b2b3c),
    'armeabi-v7a': (0x1b1844, 0x1b1894, 0x1b2320, 0x1b23ec, 0x1b1808, 0x1afedc),
}
SHARE, SESSION, INPUT, OUTPUT = (0x26000000 + offset for offset in (0, 0x100, 0x1000, 0x3000))
LOCK, UNLOCK = DATA + 0x760, DATA + 0x770
POINTERS = {0: 0, 1: SESSION, 3: SHARE + 0x203, 4: SHARE + 0x204, 5: SHARE + 0x205,
            6: SHARE + 0x206, 7: SHARE + 0x207, 8: SHARE + 0x208, 9: SHARE + 0x209, 10: SHARE}
TOKENS = {address: index for index, address in POINTERS.items()}


class Original(FormatOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.md5_internal = MD5_INTERNAL[abi]
        self.machine.mem_map(SHARE, 0x4000)
        self.hook(LOCK, self.lock)
        self.hook(UNLOCK, self.unlock)
        for name, handler in (('Curl_mk_dnscache', self.create_cache), ('Curl_cookie_init', self.create_cookies),
                              ('Curl_hash_destroy', self.destroy_cache), ('Curl_cookie_cleanup', self.destroy_cookies)):
            self.hook(BASE + self.library.functions[name].address, handler)

    def string_length(self, *_):
        assert self.args(1) == (self.input,)
        self.result(bytes(self.machine.mem_read(self.input, self.length + 1)).index(0))

    def zero(self, *_):
        self.events.extend((3, *self.args(2)))
        self.result(0 if self.flags & 64 else SHARE)

    def release(self, *_):
        self.events.extend((4, TOKENS[self.args(1)[0]]))

    def lock(self, *_):
        session, category, access, context = self.args(4)
        self.events.extend((1, TOKENS[session], category, access, TOKENS[context]))
        if self.operation == 2 and (self.flags & 128):
            self.write(SHARE + 4, self.read(SHARE + 4, 1)[0] ^ 1)
            self.write(SHARE + 16, POINTERS[9])

    def handles(self):
        return tuple(TOKENS[address] for address in self.read(SHARE + 20, 2))

    def unlock(self, *_):
        session, category, context = self.args(3)
        self.events.extend((2, TOKENS[session], category, TOKENS[context], *self.handles()))

    def create_cache(self, *_):
        self.events.extend((5, self.read(SHARE, 1)[0]))
        self.result(0 if self.flags & 64 else POINTERS[6])

    def create_cookies(self, *_):
        assert self.args(4) == (0, 0, 0, 1), self.args(4)
        self.events.extend((6, self.read(SHARE, 1)[0]))
        self.result(0 if self.flags & 64 else POINTERS[7])

    def destroy_cache(self, *_):
        self.events.extend((7, TOKENS[self.args(1)[0]], *self.handles()))

    def destroy_cookies(self, *_):
        self.events.extend((8, TOKENS[self.args(1)[0]], *self.handles()))

    def run(self, sample):
        op, flags, option, arg, mask = sample
        if op == 5:
            return self.digest(flags & 7, option, arg, mask)
        if op > 5:
            return self.md5_state(op, flags, option, arg, mask)
        self.operation, self.flags = op, flags
        self.events = []
        self.write(SHARE, mask, (flags >> 1) & 1, LOCK if flags & 4 else 0, UNLOCK if flags & 8 else 0,
                   POINTERS[3], POINTERS[4] if flags & 16 else 0, POINTERS[5] if flags & 32 else 0)
        present = SHARE if flags & 1 else 0
        self.write(SESSION + 16, present)
        if op == 0:
            code = TOKENS[self.invoke(NAMES[op])]
        elif op == 1:
            value = (LOCK, UNLOCK, POINTERS[8])[option - 3] if 3 <= option <= 5 and arg else arg
            code = self.invoke(NAMES[op], SHARE, option, value)
        elif op == 2:
            code = self.invoke(NAMES[op], present)
        elif op == 3:
            code = self.invoke(NAMES[op], SESSION, arg, option)
        else:
            code = self.invoke(NAMES[op], SESSION, arg)
        bits, users, lock, unlock, context, *_ = self.read(SHARE, 7)
        assert lock in (LOCK, 0) and unlock in (UNLOCK, 0)
        return [code, bits, users, int(bool(lock)), int(bool(unlock)), TOKENS[context], *self.handles(), *self.events]

    def digest(self, alignment, seed, length, terminator):
        text = bytearray(1 + (i * 37 + seed) % 255 for i in range(length)) + b'\0'
        text[terminator] = 0
        self.input, self.length = INPUT + alignment, length
        self.machine.mem_write(self.input, bytes(text))
        self.machine.mem_write(OUTPUT, b'\xa5' * 24)
        self.invoke(NAMES[5], OUTPUT + alignment, self.input)
        output = bytes(self.machine.mem_read(OUTPUT, 24))
        assert output == b'\xa5' * alignment + md5(text[:terminator]).digest() + b'\xa5' * (8 - alignment)
        return list(output)

    def md5_state(self, op, flags, seed, length, low_count):
        def next_word():
            nonlocal seed
            seed = (seed * 1664525 + 1013904223) & 0xffffffff
            return seed

        if op == 11:
            self.machine.mem_write(SHARE, bytes(next_word() >> 24 for _ in range(128)))
            target, source = SHARE + 16 + (flags & 63), SHARE + 48
            if self.arm:
                self.invoke(self.md5_internal[5], source, target)
            else:
                self.invoke(self.md5_internal[5], registers=(source, target))
            return list(self.machine.mem_read(SHARE, 128))

        words = [next_word() for _ in range(4)] + [low_count, next_word()]
        self.machine.mem_write(SHARE, struct.pack('<6I', *words) + bytes(next_word() >> 24 for _ in range(64)))
        self.machine.mem_write(INPUT, bytes(next_word() >> 24 for _ in range(1040)))
        self.machine.mem_write(OUTPUT, b'\xa5' * 100)
        alignment = flags & 7
        target, source = OUTPUT + alignment, INPUT + alignment
        address = self.md5_internal[op - 6]
        if op == 6:
            words = SHARE
            if flags & 16:
                target = SHARE + alignment
                words += 4 * ((flags >> 5) & 1)
            if self.arm:
                self.invoke(address, target, words, length)
            else:
                self.invoke(address, length, registers=(target, words))
        elif op == 7:
            if not flags & 8:
                source = SHARE + 24
            if self.arm:
                self.invoke(address, SHARE, source)
            else:
                self.invoke(address, registers=(SHARE, source))
        elif op == 8:
            self.invoke(address, SHARE, source, length)
        elif op == 9:
            self.invoke(address, target, SHARE)
        else:
            self.invoke(address, SHARE)
        return list(self.machine.mem_read(OUTPUT, 100) + self.machine.mem_read(SHARE, 88))


def corpus(count, operations):
    rng = Random(0x23c270)
    categories = (0, 1, 2, 3, 4, 5, 6, 7, 31, 32, 33, 63, 64, 255, 256, 257, 511, 0x80000001, 0xffffffff)
    for op in operations:
        for i in range(count):
            flags = rng.getrandbits(8)
            if op == 5:
                length = i % 135 if i % 4 else rng.randrange(4096)
                terminator = rng.randrange(length + 1) if i % 5 == 0 else length
                yield op, flags, rng.randrange(255), length, terminator
            elif op < 5:
                arg = rng.choice(categories)
                option = rng.randrange(8) if op == 1 else rng.getrandbits(32)
                yield op, flags, option, arg, rng.getrandbits(32)
            else:
                length = rng.randrange(65 if flags & 16 else 89) if op == 6 else i % 135 if i % 4 else rng.randrange(1024)
                low = rng.getrandbits(32) if i % 2 else 0xffffffff - rng.randrange(2048)
                yield op, flags, rng.getrandbits(32), length, low


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    parser.add_argument('--init-only', action='store_true')
    parser.add_argument('--hex-only', action='store_true')
    args = parser.parse_args()
    operations = (11,) if args.hex_only else (10,) if args.init_only else range(len(NAMES))
    samples = list(corpus(args.cases, operations))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            original = Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            data = ''.join(' '.join(map(str, (int(original.arm), *sample))) + '\n' for sample in samples)
            process = subprocess.run([str(args.probe.resolve())], input=data, text=True, capture_output=True, check=True)
            output = [list(map(int, line.split())) for line in process.stdout.splitlines()]
            assert len(output) == len(samples)
            for sample, actual in zip(samples, output):
                expected = original.run(sample)
                assert actual == expected, (abi, NAMES[sample[0]], sample, expected, actual)
            print(f'{abi}: {args.cases:,} independent cases per function, all {len(samples):,} matched', flush=True)


if __name__ == '__main__':
    main()

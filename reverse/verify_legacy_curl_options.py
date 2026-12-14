"""Execute original option assignments with local ASCII and allocator fixtures."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE


ABI = ('armeabi', 'armeabi-v7a', 'x86')
SESSION = 0x2f000000
ARGUMENT = SESSION + 0x9000
INPUT = SESSION + 0x9100
EMPTY, PAIR, ONLY_COLON, COOKIE_LINE = (INPUT + n for n in (0x20, 0x40, 0x60, 0x80))
ALL, SESS, FLUSH = (INPUT + n for n in (0xc0, 0xd0, 0xe0))
OLD = SESSION + 0x9200
COPIED = SESSION + 0x9300
WORKING = SESSION + 0x9400
ALLOCATED, SHARE_OLD, SHARE_NEW, JAR, LIST, CACHE, HASH, IDENTITY = (
    SESSION + n for n in (0x9500, 0x9600, 0x9620, 0x9640, 0x9660, 0x9680, 0x96a0, 0x96c0))
LONG_PAIR, LONG_PREFIX = (ARGUMENT + n for n in (0x800, 0x900))
TEXT = {INPUT: b'local setting', EMPTY: b'', PAIR: b'name:value:again', ONLY_COLON: b':',
        COOKIE_LINE: b'sEt-CoOkIe: setting=local', ALL: b'aLl', SESS: b'sEsS', FLUSH: b'fLuSh', IDENTITY: b'identity',
        LONG_PAIR: b'l' * 121 + b':suffix', LONG_PREFIX: b'n' * 127 + b':'}
PAIR_ENTRY = {'armeabi': 0x1a4f48, 'armeabi-v7a': 0x1a2578, 'x86': 0x240360}
MASK = 0xffffffff
SIZE = 0x8660

# The groups follow the assignments in Curl_setopt. Keep the test inventory
# independent of the offsets and operation tables in the C++ implementation.
WORDS = (3, 0x13, 0x14, 0x20, 0x21, 0x22, 0x33, 0x3b, 0x40, 0x44, 0x51, 0x54, 0x5c, 0x65, 0x71,
         0x81, 0x8a, 0x9a, 0x9b, 0x9c, 0x9f, 0xa0, 0xb2, 0xb5, 0xb6, 0xc1, 0xc2,
         0x2711, 0x2719, 0x271a, 0x2727, 0x272c, 0x272d, 0x2737, 0x2749, 0x2756, 0x276d, 0x276f,
         0x2777, 0x2778, 0x2793, 0x27a5, 0x27b4, 0x27b8, 0x27cb, 0x27d3, 0x27d9, 0x27da, 0x27e1,
         0x4e6f, 0x4e7e, 0x4ea2, 0x4eae, 0x4eaf, 0x4eb0, 0x4eb4, 0x4ec3, 0x4ec7, 0x4ee4, 0x4ee6,
         0x4ee7, 0x4ee8, 0x4ef0)
BOOLEANS = (0x1b, 0x29, 0x2a, 0x2c, 0x2d, 0x30, 0x32, 0x34, 0x35, 0x3a, 0x3d, 0x45, 0x4a,
            0x4b, 0x55, 0x5b, 0x60, 0x63, 0x69, 0x6a, 0x79, 0x88, 0x89, 0x8d, 0x96, 0xbc, 0xc5, 0xcf)
OTHER = (0xd, 0xe, 0x15, 0x4e, 0x62, 0x70, 0x72, 0x8b, 0x8c, 0x9d, 0x9e, 0xab,
         0x75a3, 0x75a4, 0x75a5, 0x75c1, 0x75c2)
STRINGS = (0x2714, 0x2717, 0x2722, 0x2726, 0x2729, 0x272a, 0x2734, 0x274e, 0x2751, 0x275c, 0x275d, 0x2763,
           0x2766, 0x2767, 0x2768, 0x2771, 0x2776, 0x2786, 0x2796, 0x27a3, 0x27b9, 0x27ba, 0x27bd, 0x27be,
           0x27bf, 0x27c0, 0x27c1, 0x27ca, 0x27ce, 0x27cf, 0x27d0)
EXTRA = (0x2b, 0x2e, 0x2f, 0x36, 0x3c, 0x50, 0x5a, 0x6b, 0x6e, 0x6f, 0xa1, 0xa6, 0xbd,
         0x2712, 0x271f, 0x2720, 0x2721, 0x2728, 0x2735, 0x274f, 0x4e2b, 0x4e2c, 0x4e58, 0x75a8, 0x27db)
REMAINING = (0x47, 0x2715, 0x2716, 0x272f, 0x2762, 0x2769, 0x2774, 0x2797, 0x27b5)
OPTIONS = WORDS + BOOLEANS + OTHER + STRINGS + EXTRA + REMAINING
PAIR_OPTIONS = (0x2715, 0x2716)
BODY_OPTIONS = (0x3c, 0x75a8, 0x271f, 0x27b5)


class Original(FormatOriginal):
    def __init__(self, abi, image, wrapper=False):
        super().__init__(abi, image)
        self.pairEntry = PAIR_ENTRY[abi]
        self.machine.mem_map(SESSION, 0x10000)
        for address, value in TEXT.items():
            self.machine.mem_write(address, value + b'\0')
        self.machine.mem_write(OLD, b'old setting\0')
        self.hook(ARGUMENT + 0x220, self.find_char)
        self.bind_imports({'__sF': ARGUMENT + 0x20, 'fwrite': ARGUMENT + 0x200, 'fread': ARGUMENT + 0x210,
                           'strchr': ARGUMENT + 0x220})
        self.cacheOffset, self.jarOffset, self.listOffset, self.pairOffset = (
            (0x414, 0x344, 0x33c, 0x2dc) if self.arm else (0x46c, 0x370, 0x368, 0x308))
        if wrapper:
            self.hook(BASE + self.library.functions['Curl_setopt'].address, self.delegate)
        else:
            for name, callback in (
                ('Curl_ch_connc', self.resize_cache), ('curl_slist_append', self.append_string),
                ('Curl_cookie_init', self.init_cookie), ('Curl_cookie_clearall', self.clear_cookies),
                ('Curl_cookie_clearsess', self.clear_session_cookies), ('Curl_flush_cookies', self.flush_cookies),
                ('Curl_cookie_add', self.add_cookie), ('Curl_cookie_cleanup', self.cleanup_cookies),
                ('Curl_hash_destroy', self.destroy_hash), ('Curl_share_lock', self.lock_share),
                ('Curl_share_unlock', self.unlock_share),
            ):
                self.hook(BASE + self.library.functions[name].address, callback)

    def emit(self, action, *args):
        self.events.extend((action, *args))

    def find_char(self, *_):
        address, character = self.args(2)
        text = self.text(address) + b'\0'
        index = text.find(bytes((character & 255,)))
        self.result(address + index if index >= 0 else 0)

    def duplicate(self, *_):
        source, = self.args(1)
        text = self.text(source)
        if not SESSION <= source < SESSION + 0x10000:
            assert text == b'identity'
            source = IDENTITY
        self.emit(1, source)
        if self.failure & 1:
            self.result(0)
        else:
            self.machine.mem_write(COPIED, text + b'\0')
            self.result(COPIED)

    def release(self, *_):
        address, = self.args(1)
        self.emit(2, address)
        self.result(0)

    def delegate(self, *_):
        session, option, arguments = self.args(3)
        self.emit(3, session, option, *self.read(arguments, 2 if option >= 30000 else 1))
        self.result(option & 255)

    def allocate(self, *_):
        size, = self.args(1)
        self.emit(4, size)
        self.result(0 if self.failure & 2 or size > 128 else ALLOCATED)

    def resize_cache(self, *_):
        self.emit(5, *self.args(3))
        self.result(27 if self.failure & 4 else 0)

    def append_string(self, *_):
        self.emit(6, *self.args(2))
        self.result(0 if self.failure & 4 else LIST + 8)

    def init_cookie(self, *_):
        session, filename, jar, new_session = self.args(4)
        self.emit(7, session, filename, jar, new_session & 255)
        self.result(0 if self.failure & 4 else JAR + 8)

    def clear_cookies(self, *_):
        self.emit(8, *self.args(1))
        self.result(0)

    def clear_session_cookies(self, *_):
        self.emit(9, *self.args(1))
        self.result(0)

    def flush_cookies(self, *_):
        self.emit(10, *self.args(2))
        self.result(0)

    def add_cookie(self, *_):
        session, jar, header, text, host, path = self.args(6)
        assert not host and not path
        self.emit(11, session, jar, header, text)
        self.result(0)

    def cleanup_cookies(self, *_):
        self.emit(12, *self.args(1))
        if self.background & 16:
            self.write(SHARE_NEW + 0x18, JAR + 12)
        self.result(0)

    def destroy_hash(self, *_):
        self.emit(13, *self.args(1))
        if self.background & 32:
            self.write(SHARE_NEW + 0x14, HASH + 12)
        self.result(0)

    def lock_share(self, *_):
        self.emit(14, *self.args(3), *self.read(SESSION + 0x10, 1))
        self.result(0)

    def unlock_share(self, *_):
        self.emit(15, *self.args(2), *self.read(SESSION + 0x10, 1))
        self.result(0)

    def run(self, option, lo, hi, failure, background=0xa5, pair=False):
        self.failure = failure
        self.background = background
        self.events = []
        self.machine.mem_write(SESSION, bytes((background,)) * SIZE)
        if option in (0x2712, 0x2720):
            binding, slot = ((0x32c, 0x2b8) if option == 0x2712 else (0x334, 0x2b4)) if self.arm else (
                (0x358, 0x2e4) if option == 0x2712 else (0x360, 0x2e0))
            self.write(SESSION + binding, WORKING, background)
            self.write(SESSION + slot, OLD if hi & 1 else 0)
        elif option in BODY_OPTIONS:
            binding, slot, size = (0xec, 0x2a8, 0xf4) if self.arm else (0x100, 0x2d4, 0x108)
            self.write(SESSION + binding, WORKING if background & 1 else OLD)
            self.write(SESSION + slot, OLD)
            previous = (-1, 0, 7, 0x7fffffff, -2, 1, 14, 5)[background & 7]
            upper = MASK if previous < 0 else (background >> 3) & 1
            self.write(SESSION + size, previous, *((upper,) if not self.arm else ()))
        elif option in PAIR_OPTIONS:
            base = SESSION + self.pairOffset + (8 if option == 0x2716 else 0)
            self.write(base, OLD if background & 1 else 0, WORKING if background & 2 else 0)
        elif option == 0x47:
            self.write(SESSION + self.cacheOffset, CACHE if background & 1 else 0)
        elif option in (0x2762, 0x2774, 0x2797):
            self.write(SESSION + self.jarOffset, JAR if background & 1 else 0)
            if option == 0x2774:
                self.write(SESSION, HASH, (0, 1, 4, 3)[(background >> 2) & 3])
                self.write(SESSION + 0x10, SHARE_OLD if background & 2 else 0)
        elif option == 0x272f:
            self.write(SESSION + self.listOffset, LIST if background & 1 else 0)
        self.machine.mem_write(ALLOCATED, bytes((0x7d,)) * 128)
        self.write(SHARE_OLD + 4, hi)
        self.write(SHARE_OLD + 0x14, HASH + 4, JAR if background & 1 else JAR + 4)
        self.write(SHARE_NEW + 4, hi ^ MASK)
        self.write(SHARE_NEW + 0x14, HASH + 8 if background & 16 else 0, JAR + 8 if background & 32 else 0)
        before = bytes(self.machine.mem_read(SESSION, SIZE))
        self.write(ARGUMENT, lo, hi)
        if pair:
            code = (self.invoke(self.pairEntry, lo, base, base + 4) if self.arm else
                    self.invoke(self.pairEntry, base + 4, registers=(lo, base)))
        else:
            code = self.invoke('Curl_setopt', SESSION, option, ARGUMENT)
        after = bytes(self.machine.mem_read(SESSION, SIZE))
        extra = []
        if option in (*PAIR_OPTIONS, 0x27b5):
            extra.extend(self.machine.mem_read(ALLOCATED, 128))
        if option == 0x2774:
            for share in (SHARE_OLD, SHARE_NEW):
                extra.extend((*self.read(share + 4, 1), *self.read(share + 0x14, 2)))
        return code, before, after, extra, self.events

    def wrapper(self, option, low, high, missing):
        self.events = []
        code = self.invoke('curl_easy_setopt', 0 if missing else SESSION, option, low, high)
        return [code, *self.events]


def summarize(code, before, after, extra, events):
    if before == after:
        return [code, 0, *extra, *events]
    assert before[0x400:0x8400] == after[0x400:0x8400]
    fields = ((0, 0x400), (0x8400, SIZE))
    changed = [item for start, stop in fields for pos in range(start, stop) if before[pos] != after[pos]
               for item in (pos, after[pos])]
    return [code, len(changed), *changed, *extra, *events]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=128)
    options = parser.parse_args()
    rng = Random(0xb809d45)
    edges = (0, 1, 2, 3, 4, 8, 11, 12, 15, 16, 17, 31, 0x3fff, 0x4000, 0x4001, 0x80000000, MASK)
    settings = []
    for option in sorted(OPTIONS):
        for i in range(options.cases):
            if option in (*PAIR_OPTIONS, 0x2769, 0x2776, 0x2797, 0x27b5):
                operands = (0, INPUT, EMPTY, PAIR, ONLY_COLON, COOKIE_LINE, ALL, SESS, FLUSH)
                lo = operands[i % len(operands)]
            elif option == 0x2774:
                lo = (0, SHARE_OLD, SHARE_NEW)[i % 3]
            elif option in STRINGS or option in (0x2712, 0x2720, 0x2721, 0x274f, 0x272f, 0x2762):
                lo = (0, INPUT, EMPTY)[i % 3]
            else:
                lo = edges[i % len(edges)] if i % 3 else rng.getrandbits(32)
            hi = (0, 1, MASK, rng.getrandbits(32))[i & 3]
            settings.append((0, option, lo, hi, (i >> 1) & 7, (0, 0xa5, 0x7f, rng.randrange(256))[i & 3]))
    wrappers = [(1, settings[i * 19 % len(settings)][1], rng.getrandbits(32), rng.getrandbits(32), i & 1, 0)
                for i in range(4096)]
    pair_values = (0, INPUT, EMPTY, PAIR, ONLY_COLON, COOKIE_LINE, LONG_PAIR, LONG_PREFIX)
    pairs = [(2, PAIR_OPTIONS[i & 1], pair_values[(i >> 1) % len(pair_values)],
              0, (i >> 3) & 3, (i >> 5) & 3) for i in range(4096)]
    handled = set(OPTIONS)
    unknown = [(0, option, 0, 0, 0, 0xa5) for option in range(30257) if option not in handled]
    unknown += [(0, value, 0, 0, 0, 0xa5) for value in (39999, 40000, 0x7fffffff, 0x80000000, MASK)]
    corpus = settings + wrappers + pairs + unknown
    payload = ''.join(' '.join(map(str, row)) + '\n' for row in corpus)
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ABI:
            image = apk.read(f'lib/{abi}/libbtr.so')
            native, wrapper = Original(abi, image), Original(abi, image, wrapper=True)
            result = subprocess.run([str(options.probe.resolve()), abi], input=payload, text=True,
                                    capture_output=True, check=True)
            actual = [list(map(int, line.split())) for line in result.stdout.splitlines()]
            assert len(actual) == len(corpus)
            for row, observed in zip(corpus, actual):
                wrapping, option, low, high, failure, background = row
                expected = (wrapper.wrapper(option, low, high, failure) if wrapping == 1 else
                            summarize(*native.run(option, low, high, failure, background, pair=wrapping == 2)))
                assert expected == observed, (abi, hex(option), row, expected, observed)
            print(f'{abi}: {len(settings):,} assignments across {len(OPTIONS)} options, {len(unknown):,} unknown options, '
                  f'{len(wrappers):,} wrapper calls, {len(pairs):,} pair calls',
                  flush=True)


if __name__ == '__main__':
    main()

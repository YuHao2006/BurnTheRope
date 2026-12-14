"""Run the same typed local format arguments through the three originals and the C++ engine."""

import argparse
import ctypes
from pathlib import Path
from random import Random
import struct
import subprocess
import zipfile

from compare_abis import Function
from verify_legacy_curl_format import Original
from verify_legacy_date import DATA


ENGINE = {'x86': 0x235460, 'armeabi': 0x19b3a4, 'armeabi-v7a': 0x198dbc}
FMT, A, B, C, ARGS, OUTPUT, COUNT = (0x25000000 + i * 0x200 for i in range(7))
STDIO = 0x25000e00
WRITER, SPRINTF = DATA + 0x720, DATA + 0x730
MASK = 0xffffffff
ROUTES = ('engine', 'curl_mprintf', 'curl_mvprintf', 'curl_mfprintf', 'curl_mvfprintf')
CASES = (
    ('plain %% text', ''), ('%d|%+07i|% u', 'i i u'), ('%#08x|%#6X|%#.4o', 'i i i'),
    ('%.0u|%.0d|%#.0x|%#.0o', '0 0 0 0'), ('%hlx|%lld|%qu|%Od|%zu', 'i q q q u'),
    ('%-6s|%S|%#12.4s', 's a5 b'), ('%#8s|%#.4s|%.5s', '0 0 0'),
    ('%+12p|%9p|%-9p', 'u 0 0'), ('%5c%-4c%c', 'i c 0'), ('%2$s/%1$d/%3$u', 'i s u'),
    ('%2$s/%1$s/%s', 'a b z'), ('%*d', 'i u'), ('%.*s', 'i s'), ('%1$.*2$s', 'i s'),
    ('%-3s/%2$s', 's b'), ('%1$3s/%1$6s', 's'), ('%g|%#.3f|%+12.2E|% 09.4e', 'f -f f -f'),
    ('%.*f', 'i f'), ('%.*g|%f', 'i f -f'), ('abc%n:%02d%hn!%lln', 'n i h l'),
    ('%D|%F|tail', '0 0'), ('%003ld|%12.7llu', 'i q'), ('%020.10d', 'i'), ('%lf|%Lf', 'f f'),
)


def signed(bits):
    return bits if bits < 0x80000000 else bits - 0x100000000


class EngineOriginal(Original):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.abi = abi
        self.library.functions['engine'] = Function(ENGINE[abi], 0, 'ARM' if self.arm else 'i386', b'')
        self.hook(WRITER, self.emit)
        self.hook(SPRINTF, self.sprintf)
        self.bind_imports({'sprintf': SPRINTF, '__sF': STDIO, 'fputc': WRITER})
        self.machine.mem_write(A, b'Rope\xff and flame\0')
        self.machine.mem_write(B, b'abcdefghi\0')
        self.machine.mem_write(C, b'\0')
        self.native_format = getattr(ctypes.CDLL('ucrtbase.dll'), '__stdio_common_vsprintf')
        self.native_format.argtypes = [ctypes.c_uint64, ctypes.c_void_p, ctypes.c_size_t, ctypes.c_char_p,
                                       ctypes.c_void_p, ctypes.c_void_p]
        self.native_format.restype = ctypes.c_int

    def emit(self, *_):
        byte, context = self.args(2)
        assert context == self.destination
        self.attempted += 1
        if len(self.bytes) == self.limit:
            self.result(-1)
        else:
            self.bytes.append(byte & 255)
            self.result(byte & 255)

    def sprintf(self, *_):
        destination, fmt, low, high = self.args(4)
        value, = struct.unpack('<d', struct.pack('<II', low, high))
        spec = self.text(fmt)
        temporary = ctypes.create_string_buffer(256)
        argument = ctypes.c_double(value)
        # Win32 probe and the import fixture use UCRT's standard rounding.
        length = self.native_format(0x22, temporary, len(temporary), spec, None, ctypes.byref(argument))
        assert 0 <= length < 256, (self.abi, spec, value, length)
        self.machine.mem_write(destination, temporary.raw[:length + 1])
        self.result(length)

    def number(self, *_):
        pointer, end, base = self.args(3)
        assert base == 10
        source = self.text(pointer)
        stripped = source.lstrip()
        prefix = stripped[:1]
        digits = stripped[1:] if prefix in (b'-', b'+') else stripped
        size = len(digits) - len(digits.lstrip(b'0123456789'))
        if not size:
            self.write(end, pointer)
            self.result(0)
            return
        value = int(digits[:size]) * (-1 if prefix == b'-' else 1)
        self.write(end, pointer + len(source) - len(digits) + size)
        self.result(min(0x7fffffff, max(-0x80000000, value)))

    def format_case(self, sample):
        index, self.limit, seed, integer, unsigned, route = sample
        format, signature = CASES[index]
        self.bytes = []
        self.attempted = 0
        self.destination = STDIO + 0x54 if route in (1, 2) else OUTPUT
        self.machine.mem_write(FMT, format.encode('ascii') + b'\0')
        self.machine.mem_write(COUNT, struct.pack('<ih2xq', -5, -5, -5))
        words = []
        decimal = integer / 16.0
        if self.arm and index == 4:
            signature = 'i q q k u'
        for token in signature.split():
            if token in ('q', 'f', '-f'):
                if self.arm and len(words) & 1:
                    words.append(0)
                payload = (struct.pack('<II', seed, unsigned) if token == 'q' else
                           struct.pack('<d', -decimal if token == '-f' else decimal))
                words.extend(struct.unpack('<II', payload))
            else:
                values = {'i': integer & MASK, 'u': unsigned, 'k': seed, 's': B if seed & 1 else A, 'c': (integer ^ 0x80) & MASK,
                          'a': A, 'a5': A + 5, 'b': B, 'z': C, '0': 0, 'n': COUNT, 'h': COUNT + 4, 'l': COUNT + 8}
                words.append(values[token])
        if words:
            self.write(ARGS, *words)
        if route:
            prefix = (OUTPUT, FMT) if route >= 3 else (FMT,)
            if route in (2, 4):
                answer = self.invoke(ROUTES[route], *prefix, ARGS)
            else:
                if self.arm and index in (4, 16, 17, 18, 21, 23):
                    raise AssertionError('Variadic stream fixtures currently use one-word arguments')
                answer = self.invoke(ROUTES[route], *prefix, *words)
        elif self.arm:
            answer = self.invoke('engine', OUTPUT, WRITER, FMT, ARGS)
        else:
            answer = self.invoke('engine', FMT, ARGS, registers=(OUTPUT, WRITER))
        counts = struct.unpack('<ih2xq', self.machine.mem_read(COUNT, 16))
        return [signed(answer), *counts, self.attempted, *self.bytes]


def samples(count):
    rng = Random(0xdd309732)
    for i in range(len(CASES)):
        for j in range(count):
            integer = rng.choice((-0x80000000, -1024, -1, 0, 1, 63, 256, 0x7fffffff, rng.randrange(-16384, 16000)))
            if i in (11, 12, 13, 17, 18):
                integer = rng.choice((-9, -1, 0, 1, 3, 6, 9, 24))
            yield (i, rng.choice((0, 1, 5, 9, 19, 46, 1024, 1024)), rng.getrandbits(32), integer, rng.getrandbits(32), 0)


def stream_samples(corpus):
    stream_formats = (0, 1, 5, 7, 8, 9, 10, 11, 12, 13, 15, 22)
    for route in range(1, len(ROUTES)):
        for sample in corpus:
            if sample[0] in stream_formats:
                yield (*sample[:5], route)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=512)
    parser.add_argument('--streams-only', action='store_true')
    args = parser.parse_args()
    corpus = list(samples(args.cases))
    if args.streams_only:
        corpus = list(stream_samples(corpus))
    data = ''.join(' '.join(map(str, sample)) + '\n' for sample in corpus)
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ENGINE:
            command = [str(args.probe.resolve())] + (['arm'] if abi != 'x86' else [])
            process = subprocess.run(command, input=data, text=True, capture_output=True, check=True)
            actual = [list(map(int, line.split())) for line in process.stdout.splitlines()]
            assert len(actual) == len(corpus)
            original = EngineOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            for sample, result in zip(corpus, actual):
                expected = original.format_case(sample)
                if expected != result:
                    show = lambda values: (values[:5], bytes(values[5:]))
                    raise AssertionError((abi, ROUTES[sample[-1]], CASES[sample[0]][0], sample, show(expected), show(result)))
            print(f'{abi}: {len(corpus):,} calls matched', flush=True)


if __name__ == '__main__':
    main()

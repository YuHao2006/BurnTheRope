"""Compare original callbacks, buffer updates and diagnostic output using local storage."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from verify_legacy_curl_form_builder import STACK
from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE, DATA


MASK = 0xffffffff
NAMES = ('diagnostic_dispatch', 'Curl_debug', 'Curl_infof', 'Curl_failf', 'Curl_fillreadbuffer',
         'Curl_readrewind', 'Curl_client_write')
DISPATCH = {'x86': 0x23b510, 'armeabi': 0x1a06a8, 'armeabi-v7a': 0x19ddf0}
SESSION, CONNECTION, STORAGE, PENDING, ALLOCATED, ERROR, OUTPUT, FMT, SHORT, HOST, LONG = (
    0x2b000000 + n for n in (0, 0xa000, 0xb000, 0xb100, 0xb200, 0xb400, 0xb600, 0xb700, 0xb740, 0xb780, 0xc000))
OBJECTS = (0, SESSION, OUTPUT + 4, OUTPUT + 8, OUTPUT + 12, OUTPUT + 16, OUTPUT + 20, OUTPUT + 24, PENDING, ALLOCATED)
TOKENS = {a: i for i, a in enumerate(OBJECTS)}
SAMPLES = (b'', b'\n', b'\r', b'a\r\nb\rc\r', b'\n\r\n\r\n', b'a\0b\r\n\0c', b'line without conversion', b'\r\r\r\n\r\n\r')


class Original(FormatOriginal):
    def __init__(self, abi, image, diagnostics):
        super().__init__(abi, image)
        self.dispatch = DISPATCH[abi]
        self.machine.mem_map(SESSION, 0x12000)
        self.machine.mem_write(FMT, b'%s | %08x %c tail\0')
        self.machine.mem_write(SHORT, b'local buffer\0')
        self.machine.mem_write(HOST, b'example.test\0')
        self.machine.mem_write(LONG, b'z' * 17000 + b'\0')
        imports = {'fwrite': self.file_write, 'memmove': self.copy, 'memchr': self.find, 'memcmp': self.compare,
                   'fread': self.unused_read, 'fseek': self.file_seek}
        bound = {name: DATA + 0x800 + i * 16 for i, name in enumerate(imports)}
        for name, handler in imports.items():
            self.hook(bound[name], handler)
        self.bind_imports(bound)
        self.file_read = bound['fread']
        callbacks = (self.diagnostic, self.input, self.seek, self.control, self.body, self.header)
        self.callback = tuple(DATA + 0x900 + 16 * i for i in range(len(callbacks)))
        for address, handler in zip(self.callback, callbacks):
            self.hook(address, handler)
        if not diagnostics:
            for name, handler in (('Curl_failf', self.failure), ('Curl_infof', self.information)):
                self.hook(BASE + self.library.functions[name].address, handler)
        self.debug = (0x11c, 0xb4, 0xb8, 0x23c, 0x224, 0xbc, 0x8454, 0x42c) if self.arm else (
            0x134, 0xc8, 0xcc, 0x268, 0x250, 0xd0, 0x84b0, 0x484)
        self.upload = (0xac, 0x98, 0xb1, 0xb3, 0x185, 0x227, 0x9c) if self.arm else (0xc0, 0xac, 0xc5, 0xc7, 0x1ad, 0x253, 0xb0)
        self.rewind = (0xec, 0x1b0, 0xf0, 0x13c, 0x120, 0x150, 0x10c, 0xc8) if self.arm else (
            0x100, 0x1d8, 0x104, 0x154, 0x138, 0x168, 0x124, 0xdc)
        self.download = (0x8444, 0x98, 0x8502, 0x8504, 0x100, 0xc4, 0x104, 0xcc) if self.arm else (
            0x84a0, 0xac, 0x855e, 0x8560, 0x118, 0xd8, 0x11c, 0xe0)

    def hash_bytes(self, address, size):
        value = 2166136261
        for byte in self.machine.mem_read(address, size) if size else ():
            value = ((value ^ byte) * 16777619) & MASK
        self.events.extend((size, value))

    def text(self, address):
        if address == LONG:
            return b'z' * 17000
        scratch = SESSION + (0x42c if self.arm else 0x484)
        if address == scratch:
            return bytes(self.machine.mem_read(address, 16384)).split(b'\0', 1)[0]
        if STACK & ~0xffff <= address < STACK:
            return bytes(self.machine.mem_read(address, min(STACK - address, 2300))).split(b'\0', 1)[0]
        return super().text(address)

    def set_byte(self, address, value):
        self.machine.mem_write(address, bytes((value,)))

    def get_byte(self, address):
        return self.machine.mem_read(address, 1)[0]

    def file_write(self, *_):
        value, size, count, file = self.args(4)
        self.events.extend((1, size, count, TOKENS[file]))
        self.hash_bytes(value, size * count)
        self.result(0 if self.flags & 128 else count)

    def diagnostic(self, *_):
        session, kind, text, size, context = self.args(5)
        self.events.extend((2, TOKENS[session], kind, TOKENS[context]))
        self.hash_bytes(text, size)
        self.writes += 1
        self.result((self.seed & 255) + 1 if self.writes == 1 and self.flags & 32 else 0)

    def input(self, *_):
        address, size, count, context = self.args(4)
        self.events.extend((3, address - STORAGE, size, count, TOKENS[context]))
        mode = (self.flags >> 5) & 7
        if mode < 4:
            self.result((0x10000000, 0x10000001, count + 1, 0)[mode])
        else:
            written = min(count, self.seed & 63)
            self.machine.mem_write(address, bytes((i * 17 + self.seed) & 255 for i in range(written)))
            self.result(written)

    def failure(self, *_):
        context, address = self.args(2)
        message = self.text(address)
        values = self.args(4)[2:] if b'%zu' in message else (self.args(3)[2], 0) if b'%d' in message else (0, 0)
        self.events.extend((4, TOKENS[context], *values))
        self.hash_bytes(address, len(message))
        self.result(0)

    def information(self, *_):
        context, address, code = self.args(3)
        self.events.extend((5, TOKENS[context], code))
        self.hash_bytes(address, len(self.text(address)))
        self.result(0)

    def unused_read(self, *_):
        raise AssertionError('rewind must not call the read routine')

    def seek(self, *_):
        context, offset, *origin = self.args(3 if self.arm else 4)
        self.events.extend((6, TOKENS[context], offset, origin[-1]))
        self.result(((self.seed >> 12) & 3) - 1)

    def file_seek(self, *_):
        context, offset, origin = self.args(3)
        self.events.extend((6, TOKENS[context], offset, origin))
        self.result(((self.seed >> 12) & 3) - 1)

    def control(self, *_):
        session, command, context = self.args(3)
        self.events.extend((7, TOKENS[session], command, TOKENS[context]))
        self.result(((self.seed >> 12) & 3) - 1)

    def receive(self, header):
        source, unit, size, context = self.args(4)
        self.events.extend((9 if header else 8, unit, size, TOKENS[context]))
        self.hash_bytes(source, size)
        mode = (self.flags >> (11 if TOKENS[context] == 3 else 9)) & 3
        self.result(0x10000001 if mode == 0 else size + 1 if mode == 1 else size)

    def body(self, *_):
        self.receive(False)

    def header(self, *_):
        self.receive(True)

    def allocate(self, *_):
        size, = self.args(1)
        self.events.extend((10, size))
        self.result(0 if self.flags & 8192 else ALLOCATED)

    def resize(self, *_):
        old, size = self.args(2)
        self.events.extend((11, TOKENS[old], size, 10, size))
        if self.flags & 8192:
            self.result(0)
        else:
            self.machine.mem_write(ALLOCATED, bytes(self.machine.mem_read(old, 256)))
            self.result(ALLOCATED)

    def find(self, *_):
        source, char, size = self.args(3)
        offset = bytes(self.machine.mem_read(source, size)).find(bytes((char & 255,))) if size else -1
        self.result(source + offset if offset >= 0 else 0)

    def compare(self, *_):
        a, b, size = self.args(3)
        first, second = (bytes(self.machine.mem_read(p, size)) for p in (a, b))
        self.result((first > second) - (first < second))

    def run(self, sample):
        op, self.flags, self.seed, variant = sample
        flags, seed = self.flags, self.seed
        self.events = []
        self.writes = 0
        source = SAMPLES[variant & 7]
        if op == 6 and variant & 16:
            length = 24 + ((seed >> 16) % 173)
            spacing = 2 + (variant & 7) * 9
            source = bytes(13 if i % spacing == 0 else 10 if i % spacing == 1 and seed & 2048 else
                           0 if i == length // 2 and seed & 4096 else 97 + (((seed + i) & MASK) % 26) for i in range(length))
        length = len(source)
        self.machine.mem_write(STORAGE, (source + b'\0').ljust(256, b'\xa5'))
        self.write(CONNECTION, SESSION)
        code = 0
        if op <= 3:
            callback, stream, user, verbose, show_host, first_error, recorded, scratch = self.debug
            self.write(SESSION + callback, self.callback[0] if flags & 1 else 0)
            self.write(SESSION + stream, OBJECTS[2])
            self.write(SESSION + user, OBJECTS[3])
            self.set_byte(SESSION + verbose, int(bool(flags & 8)))
            self.set_byte(SESSION + show_host, int(bool(flags & 16)))
            self.write(SESSION + first_error, ERROR if flags & 2 else 0)
            self.set_byte(SESSION + recorded, int(bool(flags & 4)))
            self.machine.mem_write(SESSION + scratch, b'\xa5' * 16384)
            self.machine.mem_write(ERROR, b'\xa5' * 256)
            self.write(CONNECTION + 0x84, (LONG if variant & 8 else HOST) if flags & 64 else 0)
            if op == 0:
                code = (self.invoke(self.dispatch, SESSION, variant & 7, STORAGE, length) if self.arm else
                        self.invoke(self.dispatch, STORAGE, length, registers=(SESSION, variant & 7)))
            elif op == 1:
                self.invoke(NAMES[op], SESSION, variant & 7, STORAGE, length, CONNECTION if flags & 512 else 0)
            else:
                target = 0 if op == 2 and flags & 64 else SESSION
                self.invoke(NAMES[op], target, FMT, LONG if variant & 8 else SHORT, seed, 0 if flags & 256 else 33)
            if op == 3:
                self.events.extend((15, self.get_byte(SESSION + recorded)))
                self.hash_bytes(SESSION + scratch, 16384)
                self.hash_bytes(ERROR, 256)
        elif op == 4:
            cursor, flag, chunk, raw, short, convert, final = self.upload
            self.write(SESSION + cursor, STORAGE + 16)
            self.write(SESSION + flag, seed)
            for bit, offset in zip((1, 2, 4, 8, 16), (chunk, raw, short, convert, final)):
                self.set_byte(SESSION + offset, int(bool(flags & bit)))
            self.write(CONNECTION + 0x228, self.callback[1], OBJECTS[4])
            self.write(OUTPUT, 0x98765432)
            code = self.invoke(NAMES[op], CONNECTION, (variant & 127) + 12, OUTPUT)
            self.events.extend((12, self.read(SESSION + cursor, 1)[0] - STORAGE, self.read(SESSION + flag, 1)[0],
                                self.get_byte(SESSION + final), self.read(OUTPUT, 1)[0]))
            self.hash_bytes(STORAGE, 256)
        elif op == 5:
            contents, request, seek, seek_context, ioctl, ioctl_context, read, read_context = self.rewind
            flag = self.upload[1]
            self.write(SESSION + flag, seed)
            values = (STORAGE if flags & 2 else 0, variant & 7, self.callback[2] if flags & 4 else 0, OBJECTS[4],
                      self.callback[3] if flags & 8 else 0, OBJECTS[5], self.file_read if flags & 16 else self.callback[1], OBJECTS[6])
            for offset, value in zip((contents, request, seek, seek_context, ioctl, ioctl_context, read, read_context), values):
                self.write(SESSION + offset, value)
            self.set_byte(CONNECTION + 0x1a3, flags & 1)
            code = self.invoke(NAMES[op], CONNECTION)
            self.events.extend((13, self.get_byte(CONNECTION + 0x1a3), self.read(SESSION + flag, 1)[0]))
        else:
            pending, flag, cr, counter, body, body_context, header, header_context = self.download
            pending_size = (seed >> 8) & 31
            base = 0x7afffffffe if flags & 16384 else seed
            self.machine.mem_write(PENDING, bytes((seed + i) & 255 for i in range(256)))
            self.write(SESSION + pending, PENDING, pending_size, (flags >> 6) & 7)
            self.write(SESSION + flag, (seed & ~16) | (flags & 16))
            self.set_byte(SESSION + cr, int(bool(flags & 2)))
            self.write(SESSION + counter, *((base,) if self.arm else (base, base >> 32)))
            self.write(SESSION + body, self.callback[4])
            self.write(SESSION + body_context, OBJECTS[2])
            self.write(SESSION + header, self.callback[5] if flags & 4 else 0)
            self.write(SESSION + header_context, OBJECTS[3] if flags & 8 else 0)
            self.write(CONNECTION + 0x1c0, CONNECTION + 0x400)
            self.write(CONNECTION + 0x438, 4 if flags & 1 else 0)
            self.set_byte(CONNECTION + 0x3b0, ord('A'))
            chained = flags & 32768
            code = self.invoke(NAMES[op], CONNECTION, 1 if chained else variant & 7, STORAGE, 0 if flags & 32 else length)
            if chained:
                self.events.extend((16, code, self.get_byte(SESSION + cr)))
                self.hash_bytes(STORAGE, 256)
                next_chunk = SAMPLES[1 if seed & 1 else 4]
                self.machine.mem_write(STORAGE, (next_chunk + b'\0').ljust(256, b'\xa5'))
                code = self.invoke(NAMES[op], CONNECTION, 1, STORAGE, len(next_chunk))
            pointer, count, kind = self.read(SESSION + pending, 3)
            removed = self.read(SESSION + counter, 1 if self.arm else 2)
            self.events.extend((14, TOKENS[pointer], count, kind, self.read(SESSION + flag, 1)[0],
                                self.get_byte(SESSION + cr), removed[0], 0 if self.arm else removed[1]))
            self.hash_bytes(STORAGE, 256)
            self.hash_bytes(pointer, count)
        return [code, *self.events]


def corpus(count):
    rng = Random(0x23b870)
    for op in range(len(NAMES)):
        for i in range(count):
            flags = rng.randrange(32768)
            if op == 1 and not flags & 512:
                flags &= ~64
            variant = rng.randrange(128) if op == 4 else rng.randrange(8) | (8 if i % 257 == 0 else 0)
            if op == 6 and i % 4 == 0:
                flags = (flags & ~(4 | 8 | 16 | 32)) | 1 | 0x600 | 0x1800 | 0x8000
                variant = rng.choice((2, 3, 7))
            elif op == 6 and i % 2:
                variant |= 16
            yield op, flags, rng.getrandbits(32), variant


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    args = parser.parse_args()
    samples = list(corpus(args.cases))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in DISPATCH:
            image = apk.read(f'lib/{abi}/libbtr.so')
            diagnostics = Original(abi, image, True)
            transfer = Original(abi, image, False)
            data = ''.join(' '.join(map(str, (int(transfer.arm), *sample))) + '\n' for sample in samples)
            probe = subprocess.run([str(args.probe.resolve())], input=data, text=True, capture_output=True, check=True)
            output = [list(map(int, line.split())) for line in probe.stdout.splitlines()]
            assert len(output) == len(samples)
            for sample, actual in zip(samples, output):
                expected = (diagnostics if sample[0] <= 3 else transfer).run(sample)
                assert actual == expected, (abi, NAMES[sample[0]], sample, expected, actual)
            print(f'{abi}: {args.cases:,} cases per diagnostic or buffer entry matched', flush=True)


if __name__ == '__main__':
    main()

"""Compare original FILE request lifetime and HTTP header extraction with recovered C++."""

from pathlib import Path
from random import Random
import subprocess
import sys
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX

from compare_abis import Function
from verify_legacy_curl_format import FIXTURE, Original
from verify_legacy_date import BASE, DATA


ENTRIES = {
    'x86': (0x249a90, 0x249ae0, 0x24b0e0, 'i386'),
    'armeabi': (0x1ad748, 0x1ad77c, 0x1ae7b8, 'ARM'),
    'armeabi-v7a': (0x1aac38, 0x1aac68, 0x1abc28, 'ARM'),
}
CONNECTION, SESSION, REQUEST, ENCODED, DECODED, PREVIOUS = (
    FIXTURE + offset for offset in (0, 0x1000, 0x9800, 0x9900, 0x9a00, 0x9b00))
DONE, INPUT, OUTPUT = (FIXTURE + offset for offset in (0x40, 0x100, 0x300))
MASK = 0xffffffff


class FileProtocolOriginal(Original):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(SESSION, 0x9000)
        self.protocol = 0x8530 if self.arm else 0x8594
        self.path = 0x8514 if self.arm else 0x8574
        self.upload = 0x235 if self.arm else 0x261
        for name, address, isa in zip(
                ('file_done', 'file_connect', 'header_value'), ENTRIES[abi][:3],
                ('ARM', 'ARM', ENTRIES[abi][3]) if self.arm else ('i386',) * 3):
            self.library.functions[name] = Function(address, 0, isa, b'')
        for name, callback in (('curl_easy_unescape', self.unescape), ('Curl_reset_reqproto', self.reset),
                               ('Curl_failf', self.file_error)):
            self.hook(BASE + self.library.functions[name].address, callback)
        targets = {'open': self.open, 'close': self.close, 'strchr': self.find_character}
        for i, callback in enumerate(targets.values()):
            self.hook(DATA + 0x780 + i * 0x10, callback)
        self.bind_imports({name: DATA + 0x780 + i * 0x10 for i, name in enumerate(targets)})
        for byte in b' \t\n\r\v\f':
            self.machine.mem_write(DATA + 0x501 + byte, b'\x08')

    def unescape(self, *_):
        receiver, path, length, output = self.args(4)
        assert (receiver, path, length, output) == (SESSION, ENCODED, 0, 0)
        self.events.extend((2, receiver, path))
        self.result(0 if self.flags & 1 else DECODED)

    def reset(self, *_):
        address, = self.args(1)
        self.events.extend((3, address))
        if self.flags & 128:
            self.write(SESSION + self.protocol, 0)

    def release(self, *_):
        address, = self.args(1)
        self.events.extend((1, address))
        if address == PREVIOUS and self.flags & 64:
            self.write(REQUEST + 8, self.prior + 1)

    def zero(self, *_):
        count, size = self.args(2)
        self.events.extend((4, count, size))
        if self.flags & 2:
            self.result(0)
        else:
            self.write(REQUEST, 0, 0, 0)
            self.result(REQUEST)

    def open(self, *_):
        path, flags = self.args(2)
        assert flags == 0
        self.events.extend((5, path, *self.read(REQUEST, 3)))
        self.result(self.descriptor)

    def close(self, *_):
        self.events.extend((6, *self.args(1)))
        self.result(0)

    def file_error(self, *_):
        receiver, pattern, path = self.args(3)
        assert self.text(pattern) == b"Couldn't open file %s"
        self.events.extend((7, receiver, path))

    def find_character(self, *_):
        source, code = self.args(2)
        text = self.text(source) + b'\0'
        offset = text.find(bytes([code]))
        self.result(0 if offset == -1 else source + offset)

    def allocate(self, *_):
        self.requested, = self.args(1)
        self.result(0 if self.deny else OUTPUT)

    def file(self, sample):
        mode, self.flags, self.descriptor, self.prior = sample
        flags = self.flags
        self.events = []
        self.write(CONNECTION, SESSION)
        self.write(SESSION + self.protocol, REQUEST if mode == 0 or flags & 4 else 0)
        self.write(SESSION + self.path, ENCODED)
        self.machine.mem_write(SESSION + self.upload, bytes([bool(flags & 8)]))
        self.write(REQUEST, ENCODED, 0 if flags & 16 else PREVIOUS, self.prior)
        self.machine.mem_write(DONE, bytes([91 if flags & 32 else 0]))
        result = self.call('file_connect', CONNECTION, DONE) if mode else self.call('file_done', CONNECTION, 23, 1)
        return [result, self.machine.mem_read(DONE, 1)[0], *self.read(SESSION + self.protocol, 1),
                *self.read(REQUEST, 3), *self.events]

    def header(self, sample):
        self.deny, data = sample
        self.requested = 0
        self.machine.mem_write(INPUT, data + b'\0')
        self.machine.mem_write(OUTPUT, b'\xa5' * 192)
        if not self.arm:
            self.machine.reg_write(UC_X86_REG_EAX, INPUT)
        result = self.call('header_value', INPUT)
        assert result in (0, OUTPUT)
        return [bool(result), self.requested, *self.machine.mem_read(OUTPUT, self.requested + 1)]


def run(executable):
    rng = Random(0x249ae0)
    descriptors = (0, 8, MASK, MASK - 1, 0x7fffffff, 0x80000000)
    files = [(i & 1, i >> 1 & 255, rng.choice(descriptors), rng.choice(descriptors)) for i in range(8192)]
    headers = []
    for i in range(4096):
        field = (b'', b'X', b'Name:', b'  Name:', b':', b'Name: \t')[i % 6]
        value = bytes(rng.choice(b'abc :\t\v\f\xff\x80') for _ in range(i % 76))
        ending = (b'', b'\r\n', b'\n', b'\ncontinuation \t\r', b'\rremaining', b'\0hidden')[i // 5 % 6]
        headers.append((i // 7 % 2, field + value + ending))
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as archive:
        for abi in ENTRIES:
            original = FileProtocolOriginal(abi, archive.read(f'lib/{abi}/libbtr.so'))
            input_rows = [f'F {mode} {flags} {descriptor} {prior} {int(abi == "x86")}'
                          for mode, flags, descriptor, prior in files]
            input_rows.extend(f'H {deny} {data.hex() or "-"}' for deny, data in headers)
            result = subprocess.check_output([executable], input='\n'.join(input_rows) + '\n', text=True)
            actual = [list(map(int, line.split())) for line in result.splitlines()]
            assert len(actual) == len(input_rows)
            for i, row in enumerate(actual):
                expected = original.file(files[i]) if i < len(files) else original.header(headers[i - len(files)])
                assert expected == row, (abi, i, input_rows[i], expected, row)
            print(f'{abi}: 4096 FILE opens, 4096 FILE cleanups and 4096 HTTP header copies matched.')


if __name__ == '__main__':
    run(str(Path(sys.argv[1]).resolve()))

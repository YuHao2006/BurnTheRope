"""Compare original DICT command construction with local allocation and send fixtures."""

from pathlib import Path
from random import Random
import subprocess
import sys
import zipfile

from compare_abis import Function
from verify_legacy_curl_format import FIXTURE
from verify_legacy_curl_gopher import CONNECTION, DECODED, DESCRIPTOR, DONE, PATH, SESSION, GopherOriginal
from verify_legacy_date import BASE, DATA


ENTRIES = {'x86': 0x2492d0, 'armeabi': 0x1acec0, 'armeabi-v7a': 0x1aa3b0}
ESCAPED = FIXTURE + 0x9e00


def content(value):
    return [-1] if value is None else [len(value), *value]


class DictOriginal(GopherOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.library.functions['dict_request'] = Function(ENTRIES[abi], 0, 'ARM' if self.arm else 'i386', b'')
        for i, (name, callback) in enumerate((('malloc', self.allocate), ('free', self.release), ('strchr', self.find))):
            destination = DATA + 0x780 + i * 16
            self.hook(destination, callback)
            self.bind_imports({name: destination})
        function = self.library.functions['Curl_infof']
        self.hook(BASE + function.address, self.info)

    def unescape(self, *_):
        receiver, query, length, decoded_length = self.args(4)
        assert (receiver, length) == (SESSION, 0)
        assert self.machine.mem_read(DONE, 1) == b'\1'
        self.events.extend((1, *content(self.text(query))))
        if self.flags & 8:
            self.machine.mem_write(PATH + 12, b'\0')
            self.machine.mem_write(PATH + 15, b'\0')
        self.write(decoded_length, len(self.decoded))
        self.result(0 if self.flags & 1 else DECODED)

    def allocate(self, *_):
        size, = self.args(1)
        self.events.extend((2, size))
        self.result(0 if self.flags & 2 else ESCAPED)

    def release(self, *_):
        buffer, = self.args(1)
        assert buffer in (DECODED, ESCAPED)
        self.events.extend((3, buffer == ESCAPED))

    def find(self, *_):
        source, byte = self.args(2)
        position = (self.text(source) + b'\0').find(bytes([byte]))
        self.result(0 if position < 0 else source + position)

    def send_end(self, *_):
        descriptor, connection, pattern = self.args(3)
        assert (descriptor, connection) == (DESCRIPTOR, CONNECTION)
        assert self.machine.mem_read(DONE, 1) == b'\1'
        command = self.text(pattern)
        count = command.count(b'%s')
        args = self.args(3 + count)[3:]
        self.events.extend((4, *content(command)))
        for argument in args:
            self.events.extend(content(self.text(argument)))
        self.events.extend([-1] * (3 - count))
        self.result(55 if self.flags & 4 else 0)

    def info(self, *_):
        session, pattern = self.args(2)
        assert (session, self.text(pattern)) == (SESSION, b'lookup word is missing')
        self.events.append(5)

    def failure(self, *_):
        session, pattern = self.args(2)
        assert (session, self.text(pattern)) == (SESSION, b'Failed sending DICT request')
        self.events.append(6)

    def start_transfer(self, *_):
        start = len(self.events)
        super().start_transfer()
        self.events[start] = 7

    def sample(self, case):
        self.flags, source, self.decoded = case
        self.events = []
        self.machine.mem_write(PATH, source + b'\0')
        self.machine.mem_write(DECODED, self.decoded + b'\0')
        self.machine.mem_write(DONE, b'\x1f')
        result = self.call('dict_request', CONNECTION, DONE)
        return [result, self.machine.mem_read(DONE, 1)[0], *self.machine.mem_read(PATH, len(source)), *self.events]


def run(executable):
    rng = Random(0x2492d0)
    prefixes = (b'/MATCH:', b'/m:', b'/Find:', b'/DEFINE:', b'/d:', b'/Lookup:', b'/show:', b'', b'prefix/')
    keywords = (b'word', b'', b':', b'%20abc', b'/path', b'a:b:c:d:e', b'\0hidden', b'\xffword')
    cases = []
    for i in range(4096):
        source = prefixes[i % len(prefixes)] + b':'.join(rng.choice(keywords) for _ in range(i // 8 % 5))
        decoded = bytes(rng.choice(b'xxxHHabc\x00\t\x80\xff"\'\\') for _ in range(i % 41))
        if i % 64 == 31:
            cases.append((8, b'/MATCH:word:db:prefix:1', decoded))
            continue
        cases.append((i // 7 % 8, source, decoded))
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as archive:
        for abi in ENTRIES:
            original = DictOriginal(abi, archive.read(f'lib/{abi}/libbtr.so'))
            rows = [f'{int(abi == "x86")} {flags} {source.hex() or "-"} {decoded.hex() or "-"}'
                    for flags, source, decoded in cases]
            results = subprocess.check_output([executable], input='\n'.join(rows) + '\n', text=True).splitlines()
            assert len(results) == len(cases)
            for case, result in zip(cases, results):
                expected = original.sample(case)
                assert expected == list(map(int, result.split())), (abi, case, expected, result)
            print(f'{abi}: all 4096 DICT request cases matched.', flush=True)


if __name__ == '__main__':
    run(str(Path(sys.argv[1]).resolve()))

"""Execute the original Gopher request entry with local transfer callbacks."""

from pathlib import Path
from random import Random
import subprocess
import sys
import zipfile

from compare_abis import Function
from verify_legacy_curl_format import FIXTURE, Original
from verify_legacy_date import BASE


ENTRIES = {'x86': 0x24a8b0, 'armeabi': 0x1ae12c, 'armeabi-v7a': 0x1ab5c8}
CONNECTION, SESSION, DONE, PATH, DECODED = (FIXTURE + i for i in (0, 0x1000, 0x150, 0x9a00, 0x9c00))
DESCRIPTOR = 0xffffffe9


class GopherOriginal(Original):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(SESSION, 0x9000)
        self.write(CONNECTION, SESSION)
        self.write(CONNECTION + 0x130, DESCRIPTOR)
        self.write(SESSION + (0x8514 if self.arm else 0x8574), PATH)
        self.library.functions['gopher_request'] = Function(ENTRIES[abi], 0, 'ARM' if self.arm else 'i386', b'')
        for name, callback in (
                ('curl_easy_unescape', self.unescape), ('Curl_safefree', self.release_selector),
                ('Curl_write', self.write_selector), ('Curl_client_write', self.client_write),
                ('Curl_socket_ready', self.wait_for_socket), ('Curl_sendf', self.send_end),
                ('Curl_failf', self.failure), ('Curl_setup_transfer', self.start_transfer)):
            function = self.library.functions[name]
            assert function.isa != 'Thumb', name
            self.hook(BASE + function.address, callback)

    def unescape(self, *_):
        receiver, selector, length, decoded_length = self.args(4)
        assert (receiver, selector, length) == (SESSION, PATH + 2, 0)
        assert self.machine.mem_read(DONE, 1) == b'\1'
        value = self.text(selector)
        self.events.extend((1, len(value), *value))
        self.write(decoded_length, len(self.decoded))
        self.result(0 if self.flags & 1 else DECODED)

    def release_selector(self, *_):
        address, = self.args(1)
        assert address in (0, DECODED)
        self.events.extend((2, bool(address)))

    def write_selector(self, *_):
        connection, descriptor, data, length, output = self.args(5)
        assert (connection, descriptor) == (CONNECTION, DESCRIPTOR)
        assert self.machine.mem_read(DONE, 1) == b'\1'
        if length:
            self.events.extend((3, length, *self.machine.mem_read(data, length)))
        else:
            self.events.extend((3, length))
        self.writes += 1
        if self.writes == 1 and self.flags & 2:
            self.result(55)
        else:
            self.write(output, 0 if self.writes == 1 and self.flags & 32 else min(length, self.chunk))
            self.result(0)

    def client_write(self, *_):
        connection, kind, data, length = self.args(4)
        assert (connection, kind) == (CONNECTION, 2)
        content = bytes(self.machine.mem_read(data, length)) if length else b''
        self.events.extend((4, length, *content))
        self.callbacks += 1
        result = 23 if self.callbacks == 1 and self.flags & 4 else 0
        self.result(result or (21 if content == b'\r\n' and self.flags & 16 else 0))

    def wait_for_socket(self, *_):
        assert self.args(3) == (0xffffffff, DESCRIPTOR, 100)
        self.events.append(5)
        self.result(0)

    def send_end(self, *_):
        descriptor, connection, pattern = self.args(3)
        assert (descriptor, connection, self.text(pattern)) == (DESCRIPTOR, CONNECTION, b'\r\n')
        self.events.append(6)
        self.result(56 if self.flags & 8 else 0)

    def failure(self, *_):
        session, pattern = self.args(2)
        assert (session, self.text(pattern)) == (SESSION, b'Failed sending Gopher request')
        self.events.append(7)

    def start_transfer(self, *_):
        if self.arm:
            connection, reader, size, headers, read_counter, writer, written = self.args(7)
            assert size == 0xffffffff
        else:
            connection, reader, low, high, headers, read_counter, writer, written = self.args(8)
            assert low == high == 0xffffffff
        assert connection == CONNECTION
        assert read_counter == SESSION + (0x24 if self.arm else 0x2c)
        self.events.extend((8, reader, -1 if writer == 0xffffffff else writer, headers, read_counter, written))

    def sample(self, case):
        self.flags, self.chunk, source, self.decoded = case
        self.writes = self.callbacks = 0
        self.events = []
        self.machine.mem_write(PATH, source + b'\0')
        self.machine.mem_write(DECODED, self.decoded + b'\0')
        self.machine.mem_write(DONE, b'\x1f')
        result = self.call('gopher_request', CONNECTION, DONE)
        path = self.machine.mem_read(PATH, len(source)) if source else b''
        return [result, self.machine.mem_read(DONE, 1)[0], *path, *self.events]


def run(executable):
    rng = Random(0x24a8b0)
    cases = []
    for i in range(4096):
        prefix = (b'', b'/', b'/7', b'/7query', b'/7??', b'??query', b'/7a\0?')[i % 7]
        source = prefix + bytes(rng.choice(b'?a0%b\xff') for _ in range(i // 7 % 22))
        decoded = bytes(rng.choice(b'\x00test\r\n\xff\t?%') for _ in range(i % 45))
        cases.append((i // 7 % 64, 1 + i // 11 % 16, source, decoded))
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as archive:
        for abi in ENTRIES:
            original = GopherOriginal(abi, archive.read(f'lib/{abi}/libbtr.so'))
            rows = [f'{int(abi == "x86")} {flags} {chunk} {source.hex() or "-"} {decoded.hex() or "-"}'
                    for flags, chunk, source, decoded in cases]
            results = subprocess.check_output([executable], input='\n'.join(rows) + '\n', text=True).splitlines()
            assert len(results) == len(cases)
            for case, result in zip(cases, results):
                expected = original.sample(case)
                assert expected == list(map(int, result.split())), (abi, case, expected, result)
            print(f'{abi}: all 4096 Gopher request cases matched.', flush=True)


if __name__ == '__main__':
    run(str(Path(sys.argv[1]).resolve()))

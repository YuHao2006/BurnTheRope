"""Compare local authentication formatting and override loading with the original ELF entries."""

import ctypes
from pathlib import Path
from random import Random
import subprocess
import sys
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX

from compare_abis import Function
from verify_legacy_curl_format import FIXTURE, Original
from verify_legacy_date import BASE, DATA


ENTRIES = {
    'x86': (0x24aea0, 0x23d0b0),
    'armeabi': (0x1ae5d8, 0x1a25e8),
    'armeabi-v7a': (0x1aba58, 0x19fcf4),
}
CONNECTION, NODE, TEXT, USER, PASSWORD = (FIXTURE + i for i in (0x5000, 0x900, 0x1000, 0x9000, 0xe000))
MASK = 0xffffffff


def digest(data):
    result = 2166136261
    for value in data:
        result = ((result ^ value) * 16777619) & MASK
    return result


class OptionsOriginal(Original):
    def __init__(self, abi, binary):
        super().__init__(abi, binary)
        self.machine.mem_map(FIXTURE + 0x1000, 0x13000)
        self.scratch = FIXTURE + (0x42c if self.arm else 0x484)
        isa = 'ARM' if self.arm else 'i386'
        for name, address in zip(('B', 'R'), ENTRIES[abi]):
            self.library.functions[name] = Function(address, 0, isa, b'')
        for name, callback in (
                ('Curl_base64_encode', self.encode), ('curl_maprintf', self.header), ('Curl_str2addr', self.parse),
                ('Curl_infof', self.notice), ('Curl_share_lock', self.lock), ('Curl_cache_addr', self.cache),
                ('Curl_share_unlock', self.unlock)):
            function = self.library.functions[name]
            assert function.isa != 'Thumb', name
            self.hook(BASE + function.address, callback)
        self.hook(DATA + 0x780, self.release)
        self.bind_imports({'free': DATA + 0x780})

    def expanded(self, address, length):
        return bytes(self.machine.mem_read(address, length)).split(b'\0', 1)[0]

    def string_length(self, *_):
        address, = self.args(1)
        if address in (self.scratch, USER, PASSWORD):
            self.result(len(self.expanded(address, 0x4500)))
        else:
            super().string_length()

    def scan(self, *_):
        text, format_address, hostname, port, address = self.args(5)
        assert self.text(format_address) == b'%255[^:]:%d:%255s'
        source = self.expanded(text, 1024)
        host = ctypes.create_string_buffer(256)
        ip = ctypes.create_string_buffer(256)
        number = ctypes.c_int()
        count = self.libc.sscanf(source, b'%255[^:]:%d:%255s', host, ctypes.byref(number), ip)
        if count == 3:
            self.machine.mem_write(hostname, host.value + b'\0')
            self.write(port, number.value)
            self.machine.mem_write(address, ip.value + b'\0')
        self.result(count)

    def encode(self, *_):
        session, scratch, length, output = self.args(4)
        assert (session, scratch) == (FIXTURE, self.scratch)
        data = self.machine.mem_read(scratch, length + 1)
        assert data[-1] == 0
        self.events.extend((1, length, digest(data[:-1])))
        self.write(output, 99)
        self.result(0 if self.flags & 8 else 2)

    def release(self, *_):
        value, = self.args(1)
        self.events.extend((2, value, *self.read(self.slot, 1)))
        if value == 99 and self.flags & 32:
            self.write(self.slot, 0)

    def header(self, *_):
        pattern, prefix, encoded = self.args(3)
        assert self.text(pattern) == b'%sAuthorization: Basic %s\r\n' and encoded == 99
        self.events.extend((3, digest(self.text(prefix)), *self.read(self.slot, 1)))
        self.result(0 if self.flags & 16 else 101)

    def parse(self, *_):
        address, port = self.args(2)
        value = self.text(address)
        self.events.extend((1, digest(value), port))
        self.result(0 if value == b'invalid' else 31)

    def notice(self, *_):
        session, pattern, first = self.args(3)
        assert session == FIXTURE
        message = self.text(pattern)
        if message == b'Resolve %s found illegal!\n':
            self.events.extend((2, first))
        else:
            assert message == b'Added %s:%d:%s to DNS cache\n'
            _, _, _, port, address = self.args(5)
            self.events.extend((3, digest(self.text(first)), port, digest(self.text(address))))
            if self.flags & 2:
                self.write(FIXTURE + 0x10, 1)

    def lock(self, *_):
        assert self.args(3) == (FIXTURE, 3, 2)
        self.events.append(4)

    def cache(self, *_):
        session, parsed, hostname, port = self.args(4)
        assert (session, parsed) == (FIXTURE, 31)
        self.events.extend((5, digest(self.text(hostname)), port))
        if self.flags & 4:
            self.write(FIXTURE + 0x10, 0)
        self.result(0 if self.flags & 8 else 41)

    def unlock(self, *_):
        assert self.args(2) == (FIXTURE, 3)
        self.events.append(6)

    def invoke_local(self, mode, first, second=0):
        if self.arm:
            return self.call(mode, first, second, instruction_limit=1500000)
        self.machine.reg_write(UC_X86_REG_EAX, first)
        self.machine.reg_write(UC_X86_REG_EDX, second)
        return self.call(mode, instruction_limit=1500000)

    def sample(self, mode, case):
        self.flags, *fields = case
        self.events = []
        if mode == 'B':
            proxy, user, password = fields
            self.machine.mem_write(USER, user + b'\0')
            self.machine.mem_write(PASSWORD, password + b'\0')
            self.machine.mem_write(self.scratch, b'\xa5' * 0x4002)
            self.write(CONNECTION, FIXTURE)
            self.write(CONNECTION + (0x10c if proxy else 0x104), 0 if self.flags & 1 else USER,
                       0 if self.flags & 2 else PASSWORD)
            self.slot = CONNECTION + (0x1d4 if proxy else 0x1e0)
            self.write(self.slot, 55 if self.flags & 4 else 0)
            result = self.invoke_local(mode, CONNECTION, proxy)
            text = self.expanded(self.scratch, 0x4001)
            return [result, *self.read(self.slot, 1), len(text), digest(text),
                    self.machine.mem_read(self.scratch + len(text) + 1, 1)[0], *self.events]
        records, = fields
        self.slot = FIXTURE + (0x340 if self.arm else 0x36c)
        self.write(self.slot, NODE if records else 0)
        self.write(FIXTURE + 0x10, self.flags & 1)
        for i, value in enumerate(records):
            node, address = NODE + i * 8, TEXT + i * 1024
            if value is not None:
                self.machine.mem_write(address, value + b'\0')
            self.write(node, 0 if value is None else address, node + 8 if i + 1 < len(records) else 0)
        result = self.invoke_local(mode, FIXTURE)
        return [result, *self.read(self.slot, 1), *self.read(FIXTURE + 0x10, 1), *self.events]


def run(executable):
    rng = Random(0x24aea0)
    cases = []
    records = (None, b'', b'host:23:127.0.0.1', b'host : -22: ::1 extra', b'host:9:invalid', b'-host:8:1',
               b'host:65536:ip', b'noport:ip', b'host:14 :ip', b':1:ip', b'host:+22:  \t ip',
               b'A' * 255 + b':46:' + b'B' * 260, b'A' * 256 + b':46:B', b'host:1:\t')
    for i in range(4096):
        user = bytes(rng.choice(b'foo:-\xff\0') for _ in range(i % 29))
        password = bytes(rng.choice(b' bar:-\xff\0') for _ in range(i % 32))
        if i < 8:
            user, password = b'a' * (0x3ffd + i), b'secret' * 2
        flags = 0 if i < 8 else i // 2 % 64
        cases.append(('B', (flags, i % 2, user, password)))
        cases.append(('R', (i % 16, tuple(rng.choice(records) for _ in range(i % 6)))))

    def hex_text(value):
        return 'null' if value is None else value.hex() or '-'

    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as archive:
        for abi in ENTRIES:
            original = OptionsOriginal(abi, archive.read(f'lib/{abi}/libbtr.so'))
            rows = []
            for mode, case in cases:
                fields = (case[1], *map(hex_text, case[2:])) if mode == 'B' else (
                    len(case[1]), *map(hex_text, case[1]))
                rows.append(' '.join(map(str, (mode, int(abi == 'x86'), case[0], *fields))))
            output = subprocess.check_output([executable], input='\n'.join(rows) + '\n', text=True).splitlines()
            assert len(output) == len(rows)
            for i, ((mode, case), row) in enumerate(zip(cases, output)):
                expected = original.sample(mode, case)
                assert expected == list(map(int, row.split())), (abi, mode, i, expected, row)
            print(f'{abi}: 4096 cases each for Basic header output and resolve overrides matched.', flush=True)


if __name__ == '__main__':
    run(str(Path(sys.argv[1]).resolve()))

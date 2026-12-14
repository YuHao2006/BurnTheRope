"""Compare address records and text adapters with local memory fixtures."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from verify_legacy_curl_format import ARENA, FIXTURE, STRIDE, Original as FormatOriginal
from verify_legacy_date import BASE


NAMES = ('Curl_getaddrinfo_ex', 'Curl_he2ai', 'Curl_ip2addr', 'Curl_str2addr',
         'Curl_printable_address', 'Curl_ipvalid', 'Curl_cache_addr', 'Curl_getaddrinfo', 'Curl_if2ip')
OUT, HOST, FIRST, NAME, TEXT, BINARY, SESSION = (
    FIXTURE + offset for offset in (0x40, 0x100, 0x200, 0x500, 0x640, 0x800, 0x900))
MASK = 0xffffffff


def prepare(row):
    op, flags, family, value, _, _ = row
    fields = {}

    def put(address, *words):
        for i, word in enumerate(words):
            fields[address + 4 * i] = word & MASK

    put(OUT, 0x12345678)
    put(HOST, NAME, 0, family, 4, HOST + 0x20)
    put(HOST + 0x20, *(BINARY + 0x10 * i for i in range(flags >> 3 & 3)), 0)
    for i in range(4):
        put(BINARY + 0x10 * i, value + i, value ^ 0x14562f, value << 1, value >> 3)
    for i in range(4):
        length = (15, 16, 17, 0x80000000)[flags >> (i + 2) & 3]
        canonical = NAME + i * 0x20 if flags >> (i + 4) & 1 else 0
        address = BINARY + 0x10 * i if flags >> (i + 6) & 1 else 0
        put(FIRST + i * 0x20, i + 0x33, family if i % 2 == 0 else 2, i + 1, i * 4 + 6,
            length, canonical, address, FIRST + (i + 1) * 0x20 if i < 3 else 0)
        put(NAME + i * 0x20, 0x316d6461 + i, 0x656d616e, 0)
    if op == 4:
        put(FIRST + 0x18, BINARY)
    if op == 8:
        length = (flags >> 5) % 24
        name = bytes(65 + (value + i) % 26 for i in range(length)).ljust(24, b'\0')
        put(NAME, *(int.from_bytes(name[i:i + 4], 'little') for i in range(0, 24, 4)))
    put(SESSION, HOST + 0x30)
    put(SESSION + 0x1c8, family)
    return row, fields


class Original(FormatOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(ARENA + 0x1000, 0x3000)
        names = ('getaddrinfo', 'freeaddrinfo', 'inet_pton', 'inet_ntop', 'time', 'socket', 'ioctl', 'close')
        callbacks = (self.lookup, self.free_source, self.parse, self.format, self.time,
                     self.open_interface, self.read_interface, self.close_interface)
        bindings = {}
        for i, (name, callback) in enumerate(zip(names, callbacks)):
            address = FIXTURE + 0xe00 + i * 0x10
            self.hook(address, callback)
            bindings[name] = address
        self.bind_imports(bindings)
        for name, callback in (('curl_maprintf', self.key), ('Curl_hash_add', self.insert),
                               ('Curl_ipv4_resolve_r', self.query), ('Curl_infof', self.missing)):
            self.hook(BASE + self.library.functions[name].address, callback)

    def lookup(self, *_):
        host, service, hints, output = self.args(4)
        self.events.extend((6, host, service, hints))
        self.write(output, FIRST if self.flags & 1 else 0)
        self.result(-7 if self.flags & 2 else 0)

    def free_source(self, *_):
        self.events.extend((7, *self.args(1)))

    def parse(self, *_):
        family, text, output = self.args(3)
        self.events.extend((8, family, text))
        self.write(output, self.value)
        self.result((self.flags & 3) - 1)

    def format(self, *_):
        family, binary, text, capacity = self.args(4)
        if self.op == 8:
            self.events.extend((18, family, self.read(binary, 1)[0], text, capacity))
        else:
            self.events.extend((9, family, binary, text, capacity))
        if capacity >= 9:
            self.machine.mem_write(text, b'10.2.3.4\0')
        self.result(text if capacity >= 9 else 0)

    def key(self, *_):
        fmt, source, port = self.args(3)
        assert self.text(fmt) == b'%s:%d'
        self.events.extend((10, source, port))
        address = self.block(11, 10)
        if address:
            self.machine.mem_write(address, b'node:8080\0')
        self.result(address)

    def time(self, *_):
        field, = self.args(1)
        self.events.extend((12, field))
        stamp = self.value if self.flags & 4 else 0
        self.write(field, stamp)
        self.result(stamp)

    def insert(self, *_):
        table, key, length, entry = self.args(4)
        self.events.extend((13, table, key, length, entry, self.read(entry + 4, 1)[0]))
        self.result(FIRST if self.flags & 2 else entry if self.flags & 1 else 0)

    def query(self, *_):
        self.events.extend((14, *self.args(2)))
        self.result(FIRST if self.flags & 1 else 0)

    def missing(self, *_):
        owner, fmt, source = self.args(3)
        assert self.text(fmt) == b'Curl_ipv4_resolve_r failed for %s\n'
        self.events.extend((15, owner, source))

    def open_interface(self, *_):
        self.events.extend((16, *self.args(3)))
        self.result(-1 if self.flags & 2 else 610)

    def read_interface(self, *_):
        descriptor, code, record = self.args(3)
        self.events.extend((17, descriptor, code, *self.machine.mem_read(record, 32)))
        self.write(record + 16, self.port >> 16, self.value)
        self.result(-2 if self.flags & 4 else 1)

    def close_interface(self, *_):
        self.events.extend((19, *self.args(1)))
        self.result(0)

    def run(self, row, fields):
        op, self.flags, family, self.value, port, self.failure = row
        self.op, self.port = op, port
        self.allocations = 0
        self.events = []
        self.machine.mem_write(ARENA, b'\xa5' * 0x4000)
        for address, word in fields.items():
            self.write(address, word)
        self.machine.mem_write(TEXT, b'\xa5' * 16)
        params = (
            (NAME, TEXT, OUT + 4, OUT), (HOST if self.flags & 1 else 0, port), (family, BINARY, NAME, port),
            (NAME, port), (FIRST, TEXT, port & 15), (SESSION,),
            (SESSION, BINARY, NAME, port), (SESSION, NAME, port, OUT),
            (family, 0 if self.flags & 1 else NAME, TEXT, port & 15))
        result = self.invoke(NAMES[op], *params[op])
        if op == 5 and not self.arm:
            result &= 0xff  # The i386 bool return occupies AL.
        observed = [result, self.read(OUT, 1)[0], self.read(FIRST + 8, 1)[0], *self.machine.mem_read(TEXT, 16)]
        for i in range(self.allocations):
            observed.extend(self.machine.mem_read(ARENA + (i + 2) * STRIDE, 32))
        return observed + self.events


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    args = parser.parse_args()
    rng = Random(0x248d00)
    rows = []
    for op in range(len(NAMES)):
        for i in range(args.cases):
            flags = i & 15 | rng.getrandbits(6) << 4
            family = (2, 10, 1, 2, 0, MASK, 2, 0x10002)[i >> 2 & 7]
            rows.append(prepare((op, flags, family, rng.getrandbits(32),
                                 rng.getrandbits(32 if op >= 6 else 16), i >> 5 & 15)))
    payload = ''.join(' '.join(map(str, (*row, len(fields), *(v for pair in fields.items() for v in pair)))) + '\n'
                      for row, fields in rows)
    process = subprocess.run([str(args.probe.resolve())], input=payload, text=True, capture_output=True, check=True)
    compared = [list(map(int, line.split())) for line in process.stdout.splitlines()]
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('armeabi', 'armeabi-v7a', 'x86'):
            original = Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            for (row, fields), actual in zip(rows, compared, strict=True):
                expected = original.run(row, fields)
                assert expected == actual, (abi, NAMES[row[0]], row, expected, actual)
            print(f'{abi}: {len(rows):,} matches across {len(NAMES)} entry points', flush=True)


if __name__ == '__main__':
    main()

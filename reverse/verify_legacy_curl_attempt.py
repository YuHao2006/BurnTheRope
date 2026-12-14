"""Compare the original address attempt using only synthetic socket and address callbacks."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_curl_perform import ATTEMPT, BASE, CONNECTION, DATA, SESSION


ENTRY, SOURCE, DEVICE, RESOLVED, OPEN, OPTION, OUT = (CONNECTION + x for x in (0x400, 0x500, 0x600, 0x800, 0x900, 0x910, 0x940))
HELPERS = {'x86': (0x245e40, 0x245d20, 0x245dc0), 'armeabi': (0x1a9e50, 0x1a9d68, 0x1a9de4),
           'armeabi-v7a': (0x1a7290, 0x1a71a8, 0x1a7224)}
NOTICES = {
    b'sa_addr inet_ntop() failed with errno %d: %s': (0, 'is'),
    b'  Trying %s... ': (1, 's'),
    b'Could not set TCP_NODELAY: %s\n': (2, 's'),
    b'TCP_NODELAY set\n': (3, ''),
    b'Local Interface %s is ip %s using address family %i\n': (4, 'ssi'),
    b'SO_BINDTODEVICE %s failed with errno %d: %s; will do regular bind\n': (5, 'sis'),
    b"Name '%s' family %i resolved to '%s' family %i\n": (6, 'sisi'),
    b"Couldn't bind to '%s'": (7, 's'),
    b'bind failed with errno %d: %s': (8, 'is'),
    b'Bind to local port %hu failed, trying next\n': (9, 'i'),
    b'getsockname() failed with errno %d: %s': (10, 'is'),
    b'Local port: %hu\n': (11, 'i'),
    b'Failed to connect to %s: %s': (12, 'ss'),
    b'Timeout\n': (13, ''),
    b'%s\n': (14, 's'),
    b'connected\n': (15, ''),
}


class Original(FormatOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.abi = abi
        self.error_offset = SESSION + self.offset(0x84b4, 0x8458)
        self.machine.mem_map(SESSION, 0xa000)
        self.machine.mem_write(OUT + 16, b'error\0')
        self.hook(OPEN, self.open_with)
        self.hook(OPTION, self.configure)
        for address, callback in zip(HELPERS[abi], (self.format_address, self.wait, self.verify), strict=True):
            self.hook(BASE + address, callback)
        imports = {}
        for i, (name, callback) in enumerate((('socket', self.open), ('setsockopt', self.option), ('inet_pton', self.parse),
                                              ('bind', self.bind), ('getsockname', self.socket_name), ('connect', self.connect),
                                              ('__errno', self.errno))):
            imports[name] = DATA + 0x790 + i * 16
            self.hook(imports[name], callback)
        self.bind_imports(imports)
        for name, callback in (('Curl_strerror', self.error_text), ('Curl_infof', self.notice), ('Curl_failf', self.notice),
                               ('Curl_persistconninfo', self.persist), ('Curl_if2ip', self.interface), ('Curl_resolv', self.resolve_device),
                               ('Curl_printable_address', self.print_address), ('Curl_resolv_unlock', self.unlock),
                               ('curlx_nonblock', self.nonblocking), ('curlx_tvnow', self.now), ('Curl_expire', self.expire),
                               ('Curl_closesocket', self.close), ('Curl_updateconninfo', self.update)):
            address = BASE + self.library.functions[name].address
            self.hook(address, callback)
            if name == 'curlx_tvnow' and not self.arm:
                self.machine.mem_write(address, b'\xc2\x04\x00')

    def offset(self, x86, arm):
        return arm if self.arm else x86

    def flag(self, bit):
        return bool(self.flags >> bit & 1)

    def byte(self, address):
        return self.machine.mem_read(address, 1)[0]

    def put_byte(self, address, value):
        self.machine.mem_write(address, bytes((value,)))

    def emit(self, *data):
        self.events.extend(data)

    def register_args(self, count):
        if self.arm:
            return self.args(count)
        registers = (self.machine.reg_read(UC_X86_REG_EAX), self.machine.reg_read(UC_X86_REG_EDX))
        return registers + self.args(count - 2)

    def open(self, *_):
        self.emit(1, *self.args(3), *self.read(OUT, 1), self.byte(OUT + 4))
        self.result(-1 if self.flag(2) else 55)

    def open_with(self, *_):
        user, purpose, box = self.args(3)
        assert purpose == 0
        family, kind, protocol, length = self.read(box, 4)
        self.emit(2, OPEN, user, family, kind, protocol, length, *self.read(OUT, 1), self.byte(OUT + 4))
        self.events.extend(self.machine.mem_read(box + 16, length))
        if self.flag(1):
            self.write(box, 1 if family == 2 else 2, kind, protocol, 2)
            self.put_byte(box + 16, 0x33)
        self.result(-1 if self.flag(2) else 55)

    def option(self, *_):
        sock, level, option, data, size = self.args(5)
        self.emit(3, sock, level, option, size, *self.machine.mem_read(data, size))
        self.result(-1 if self.flag(5 if level == 6 else 10) else 0)

    def configure(self, *_):
        user, sock, purpose = self.args(3)
        assert purpose == 0
        self.emit(4, OPTION, user, sock)
        self.result(self.options & 3)

    def format_address(self, *_):
        address, text, port = self.register_args(3)
        self.emit(5, *self.machine.mem_read(address, 2))
        self.machine.mem_write(text, b'candidate\0')
        self.write(port, 4040)
        self.result(not self.flag(3))

    def persist(self, *_):
        self.emit(6, *self.args(1))

    def interface(self, *_):
        family, name, text, length = self.args(4)
        self.emit(7, family, self.byte(name), length)
        if self.flag(9):
            self.machine.mem_write(text, b'iface\0')
        self.result(self.flag(9))

    def resolve_device(self, *_):
        connection, name, port, out = self.args(4)
        assert port == 0
        self.emit(8, connection, self.byte(name), *self.read(connection + 0x1c8, 1))
        self.write(out, RESOLVED if self.flag(11) else 0)
        self.result(0 if self.flag(11) else -1)

    def print_address(self, *_):
        address, text, size = self.args(3)
        self.emit(9, address, size)
        self.machine.mem_write(text, b'resolved\0')

    def unlock(self, *_):
        self.emit(10, *self.args(2))

    def parse(self, *_):
        family, text, out = self.args(3)
        self.emit(11, family, self.byte(text))
        if self.flag(12):
            self.machine.mem_write(out, b'\x01\x02\x03\x04')
        self.result(self.flag(12))

    def bind(self, *_):
        sock, address, size = self.args(3)
        self.emit(12, sock, size, *self.machine.mem_read(address, 8))
        self.binds += 1
        self.result(-1 if self.binds <= (self.options >> 9 & 3) else 0)

    def socket_name(self, *_):
        sock, address, size = self.args(3)
        self.emit(13, sock, *self.read(size, 1), *self.machine.mem_read(address, 8))
        self.result(-1 if self.flag(13) else 0)

    def nonblocking(self, *_):
        self.emit(14, *self.args(2))
        self.result(0)

    def connect(self, *_):
        sock, address, size = self.args(3)
        self.emit(15, sock, size, *self.machine.mem_read(address, size))
        self.result((self.options >> 2 & 3) - 1)

    def now(self, *_):
        out, = self.args(1)
        self.emit(16)
        self.write(out, 5, 4000)
        self.result(out)

    def expire(self, *_):
        self.emit(17, *self.args(2))

    def wait(self, *_):
        self.emit(18, *self.register_args(3))
        self.result((0, 1, 2, 3, -1, 0, 1, 3)[self.options >> 6 & 7])

    def verify(self, *_):
        sock, error = self.register_args(2)
        self.emit(19, sock)
        self.write(error, 81 if self.flag(14) else 0)
        self.result(not self.flag(14))

    def errno(self, *_):
        self.emit(20)
        self.write(OUT + 8, (11, 115, 22, 106)[self.options >> 4 & 3])
        self.result(OUT + 8)

    def error_text(self, *_):
        self.emit(21, *self.args(2), *self.read(self.error_offset, 1))
        self.result(OUT + 16)

    def notice(self, *_):
        owner, pattern = self.args(2)
        text = self.text(pattern)
        assert text in NOTICES, text
        code, spec = NOTICES[text]
        args = self.args(2 + len(spec))[2:]
        strings = [self.byte(a) for a, kind in zip(args, spec) if kind == 's'] + [0, 0]
        numbers = [a for a, kind in zip(args, spec) if kind == 'i'] + [0, 0]
        self.emit(22, owner, code, numbers[0], *strings[:2], numbers[1])

    def close(self, *_):
        self.emit(23, *self.args(2))

    def update(self, *_):
        self.emit(24, *self.args(2), self.byte(OUT + 4), *self.read(OUT, 1))

    def run(self, row):
        flags, options, seed = row
        self.flags, self.options, self.binds = flags, options, 0
        self.events = []
        self.write(OUT, 123)
        self.put_byte(OUT + 4, 99)
        self.write(CONNECTION, SESSION)
        self.write(CONNECTION + 0x74, 2 if self.flag(15) else 1)
        self.write(CONNECTION + 0xcc, 999)
        self.put_byte(CONNECTION + 0x1ab, 0x5a)
        self.write(CONNECTION + 0x1b0, 901, 902, 3 if self.flag(17) else 1, 77)
        self.write(CONNECTION + 0x1c8, 12)
        fields = ((0x468, 0x410, 2 if self.flag(16) else 1), (0x144, 0x12c, OPEN if self.flag(0) else 0),
                  (0x148, 0x130, 1001), (0x13c, 0x124, OPTION if self.flag(6) else 0), (0x140, 0x128, 1002),
                  (0x110, 0xf8, 65534 if self.flag(19) else 0), (0x114, 0xfc, options >> 11 & 3),
                  (0x2ac, 0x280, DEVICE if self.flag(7) else 0))
        for x86, arm, value in fields:
            self.write(SESSION + self.offset(x86, arm), value)
        self.put_byte(SESSION + self.offset(0x27e, 0x252), 3 if self.flag(4) else 0)
        self.write(self.error_offset, 1444)
        self.write(ENTRY + 4, 1 if self.flag(18) else 2, 0, 6, (seed & 255) + 2, 0, SOURCE)
        self.write(RESOLVED, ENTRY + 0x40)
        self.write(ENTRY + 0x44, 10)
        self.machine.mem_write(SOURCE, bytes(range(17, 145)))
        size = 254 if self.flag(20) else 255
        self.machine.mem_write(DEVICE, b'd' * size + b'\0' if self.flag(8) else b'rope\0')
        self.machine.mem_write(CONNECTION + 0x40, b'f' * 46)
        self.machine.mem_write(CONNECTION + 0x9e, b'U' * 46)
        address = ATTEMPT[self.abi]
        args = seed >> 16, OUT, OUT + 4
        result = self.invoke(address, CONNECTION, ENTRY, *args) if self.arm else self.invoke(address, *args, registers=(CONNECTION, ENTRY))
        return [result, *self.read(OUT, 1), self.byte(OUT + 4), *self.read(self.error_offset, 1),
                *self.read(CONNECTION + 0x1b0, 2), *self.read(CONNECTION + 0xcc, 1), *self.read(CONNECTION + 0x1c8, 1),
                self.byte(CONNECTION + 0x1ab), *self.events, *self.machine.mem_read(CONNECTION + 0x40, 46),
                *self.machine.mem_read(CONNECTION + 0x9e, 46)]


class PollOriginal(Original):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.hook(BASE + ATTEMPT[abi], self.attempt)
        for name, callback in (('Curl_timeleft', self.time_left), ('Curl_connected_proxy', self.proxy),
                               ('Curl_pgrsTime', self.mark_time), ('Curl_verboseconnect', self.verbose)):
            self.hook(BASE + self.library.functions[name].address, callback)
        self.machine.mem_write(OUT + 16, b'failure\0')

    def now(self, *_):
        self.emit(30)
        out, = self.args(1)
        self.write(out, 100, 22000)
        self.result(out)

    def time_left(self, *_):
        owner, stamp, connecting = self.args(3)
        assert connecting == 1
        self.emit(31, owner, *self.read(stamp, 2), self.byte(OUT + 4))
        self.result(-1 if self.flag(4) else 73)

    def attempt(self, *_):
        connection, address, timeout, candidate, done = self.register_args(5)
        self.emit(32, connection, address, timeout, *self.read(CONNECTION + 0x130, 1), self.byte(done))
        self.candidates += 1
        selected = self.candidates == (self.options >> 2 & 3)
        self.write(candidate, 55 if selected else -1)
        self.put_byte(done, self.flag(10) and selected)
        self.write(OUT + 8, 91 + self.candidates)
        self.result(42 if self.candidates == (self.options >> 6 & 3) else 0)

    def wait(self, *_):
        self.emit(33, *self.register_args(3))
        if self.flag(13):
            self.write(CONNECTION + 0x130, 71)
        self.result((0, 1, 2, -1, 3, 0, 1, 2)[self.flags >> 5 & 7])

    def verify(self, *_):
        sock, error = self.register_args(2)
        self.emit(34, sock, *self.read(error, 1))
        self.write(error, 81 if self.flag(8) else 0)
        self.result(not self.flag(9))

    def proxy(self, *_):
        self.emit(35, *self.args(1))
        self.result(45 if self.flag(11) else 0)

    def mark_time(self, *_):
        self.emit(36, *self.args(2), self.byte(CONNECTION + 0x19d), self.byte(OUT + 4))

    def verbose(self, *_):
        self.emit(37, *self.args(1))

    def update(self, *_):
        self.emit(38, *self.args(2))

    def close(self, *_):
        self.emit(39, *self.args(2), *self.read(CONNECTION + 0x130, 2), *self.read(CONNECTION + 0x3c, 1))
        if self.flag(12):
            self.write(OUT + 8, 94)

    def errno(self, *_):
        self.emit(40, *self.read(OUT + 8, 1), *self.read(self.error_offset, 1))
        self.result(OUT + 8)

    def error_text(self, *_):
        self.emit(41, *self.args(2), *self.read(self.error_offset, 1))
        self.result(OUT + 16)

    def notice(self, *_):
        owner, pattern = self.args(2)
        text = self.text(pattern)
        if text == b'Connection time-out':
            event = 0, 0, 0, 0
        elif text == b'After %ldms connect time, move on!\n':
            event = 1, self.args(3)[2], 0, 0
        elif text == b'%s\n':
            event = 2, 0, 0, self.byte(self.args(3)[2])
        elif text == b'Connection failed\n':
            event = 3, 0, 0, 0
        else:
            assert text == b'Failed connect to %s:%ld; %s', text
            name, port, error = self.args(5)[2:]
            event = 4, port, name, self.byte(error)
        self.emit(42, owner, *event)

    def run(self, row):
        self.flags, self.options, seed = row
        self.candidates = 0
        self.events = []
        self.write(OUT + 8, (11, 115, 22, 106)[self.options >> 4 & 3])
        self.put_byte(OUT + 4, 99)
        self.write(self.error_offset, 1444)
        self.write(CONNECTION, SESSION)
        self.write(CONNECTION + 0x130, 51, 52)
        self.write(CONNECTION + 0x3c, ENTRY)
        self.write(CONNECTION + 0x80, DEVICE)
        self.write(CONNECTION + 0x98, 7443)
        self.put_byte(CONNECTION + 0x19d, self.flag(1))
        self.write(CONNECTION + 0x1b0, 101 if self.flag(2) else 99, seed & 0xffff)
        self.write(CONNECTION + 0x1bc, 2000 if self.flag(3) else 14)
        count = self.options & 3
        for i in range(count + 1):
            self.write(ENTRY + i * 32 + 0x1c, ENTRY + (i + 1) * 32 if i < count else 0)
        result = self.invoke('Curl_is_connected', CONNECTION, int(self.flag(0)), OUT + 4)
        return [result, self.byte(OUT + 4), *self.read(self.error_offset, 1), *self.read(OUT + 8, 1),
                *self.read(CONNECTION + 0x130, 2), *self.read(CONNECTION + 0x3c, 1), self.byte(CONNECTION + 0x19d), *self.events]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=8192)
    parser.add_argument('--poll', action='store_true')
    options = parser.parse_args()
    rng = Random(0x2463e0)
    rows = [(rng.getrandbits(14 if options.poll else 21) & (~(18 if options.poll else 12) if i % 5 else 0),
             rng.getrandbits(13), rng.getrandbits(32)) for i in range(options.cases)]
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ATTEMPT:
            original = (PollOriginal if options.poll else Original)(abi, apk.read(f'lib/{abi}/libbtr.so'))
            data = ''.join(' '.join(map(str, row)) + '\n' for row in rows)
            command = [str(options.probe.resolve()), abi] + (['poll'] if options.poll else [])
            observed = subprocess.run(command, input=data, text=True, capture_output=True, check=True)
            for row, line in zip(rows, observed.stdout.splitlines(), strict=True):
                try:
                    expected = original.run(row)
                except Exception as error:
                    raise RuntimeError((abi, row, original.events)) from error
                actual = list(map(int, line.split()))
                if actual != expected:
                    i = next((i for i, (x, y) in enumerate(zip(expected, actual)) if x != y), min(len(expected), len(actual)))
                    raise AssertionError((abi, row, i, expected[max(0, i-8):i+35], actual[max(0, i-8):i+35]))
            operation = 'connection poll' if options.poll else 'address attempt'
            print(f'{abi}: {options.cases:,} independent {operation} matches', flush=True)


if __name__ == '__main__':
    main()

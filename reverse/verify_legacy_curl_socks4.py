"""Compare SOCKS4 client handling with local queues and synthetic replies."""

import ctypes
from pathlib import Path
from random import Random
import subprocess
import sys
import zipfile

from unicorn import UC_HOOK_CODE

from verify_legacy_curl_format import FIXTURE, Original
from verify_legacy_date import BASE, DATA, STACK


CONN, SESSION, CACHE, ADDRESS, HOST, USER = (FIXTURE + n for n in (0, 0x100, 0x200, 0x300, 0x400, 0x700))


def checksum(data):
    result = 0x811c9dc5
    for byte in data:
        result = ((result ^ byte) * 16777619) & 0xffffffff
    return result


def signed(value):
    return ctypes.c_int32(value).value


class SocksOriginal(Original):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        for name, callback in (
                ('Curl_timeleft', self.timeout), ('curlx_nonblock', self.nonblocking), ('Curl_resolv', self.lookup),
                ('Curl_printable_address', self.printable), ('Curl_resolv_unlock', self.unlock),
                ('Curl_write_plain', self.write_packet), ('Curl_blockread_all', self.read_packet),
                ('Curl_failf', lambda *_: self.log(True)), ('Curl_infof', lambda *_: self.log(False))):
            target = self.library.functions[name]
            address = BASE + target.address
            if target.isa == 'Thumb':
                self.machine.mem_write(address, b'\x70\x47')
                self.machine.hook_add(UC_HOOK_CODE, callback, None, address, address)
            else:
                self.hook(address, callback)
        self.hook(DATA + 0x780, self.concatenate)
        self.bind_imports({'strlcat': DATA + 0x780})

    def get_text(self, pointer, length=512):
        if DATA <= pointer < STACK:
            length = min(length, STACK - pointer)
        return bytes(self.machine.mem_read(pointer, length)).split(b'\0', 1)[0]

    def string_length(self, *_):
        address, = self.args(1)
        self.result(len(self.get_text(address)))

    def scan(self, *_):
        address, pattern, *output = self.args(6)
        assert self.text(pattern) == b'%hu.%hu.%hu.%hu'
        values = [ctypes.c_ushort() for _ in range(4)]
        count = self.libc.sscanf(self.text(address), b'%hu.%hu.%hu.%hu', *(ctypes.byref(v) for v in values))
        for pointer, value in zip(output, values[:max(count, 0)]):
            self.machine.mem_write(pointer, value.value.to_bytes(2, 'little'))
        self.result(count)

    def concatenate(self, *_):
        destination, source, capacity = self.args(3)
        old = self.get_text(destination, capacity)
        addition = self.get_text(source)
        data = (old + addition)[:capacity - 1]
        self.machine.mem_write(destination, data + b'\0')
        self.result(len(old) + len(addition))

    def timeout(self, *_):
        assert self.args(3) == (SESSION, 0, 1)
        self.events.append(1)
        self.result(self.deadline)

    def nonblocking(self, *_):
        descriptor, active = self.args(2)
        assert signed(descriptor) == self.socket
        self.events.extend((2, self.socket, active))
        self.result(0)

    def lookup(self, *_):
        connection, pointer, port, output = self.args(4)
        assert (connection, pointer, signed(port)) == (CONN, HOST, self.port)
        self.events.extend((3, self.port, checksum(self.get_text(pointer))))
        self.write(output, 0 if self.flags & 2 else CACHE)
        self.result(-1 if self.flags & 1 else 0)

    def printable(self, *_):
        address, output, capacity = self.args(3)
        assert (address, capacity) == (ADDRESS, 64)
        self.events.append(4)
        self.machine.mem_write(output, self.printed + b'\0')

    def unlock(self, *_):
        assert self.args(2) == (SESSION, CACHE)
        self.events.append(5)

    def write_packet(self, *_):
        connection, descriptor, data, length, output = self.args(5)
        assert (connection, signed(descriptor)) == (CONN, self.socket)
        self.events.extend((6, length, checksum(self.machine.mem_read(data, length))))
        self.writes += 1
        first = self.writes == 1
        if first:
            self.first = length
            if self.flags & 1024 and self.host_length:
                self.machine.mem_write(HOST + self.host_length // 2, b'\0')
        self.write(output, length - bool(self.flags & (32 if first else 128)))
        self.result(55 if self.flags & (16 if first else 64) else 0)

    def read_packet(self, *_):
        connection, descriptor, data, length, output, timeout = self.args(6)
        assert (connection, signed(descriptor), length, signed(timeout)) == (CONN, self.socket, 8, self.deadline)
        self.events.extend((7, self.deadline))
        self.machine.mem_write(data, bytes((self.version, self.status, 23, 45, 211, 22, 23, 255)))
        self.write(output, 7 if self.flags & 512 else 8)
        self.result(61 if self.flags & 256 else 0)

    def log(self, failure):
        session, pattern = self.args(2)
        assert session == SESSION
        fmt = self.text(pattern)
        self.events.extend((8, failure, checksum(fmt)))
        if b'%s' in fmt:
            self.events.append(checksum(self.get_text(self.args(3)[2])))
        elif b'%d' in fmt:
            values = [signed(value) for value in self.args(8)[2:]]
            if self.first == 9:
                values[4] &= 0xff00
            self.events.extend(values)

    def sample(self, case):
        remote, self.flags, user_length, self.host_length, index, self.deadline, self.port, self.version, self.status, printable = case
        self.printed = b'' if printable == '-' else printable.encode()
        self.socket = -27 if index else 27
        self.events = []
        self.first = self.writes = 0
        self.machine.mem_write(HOST, b'h' * self.host_length + b'\0')
        self.machine.mem_write(USER, b'u' * user_length + b'\0')
        self.write(CONN, SESSION)
        self.write(CONN + 0x130, 27, -27)
        self.write(CACHE, 0 if self.flags & 4 else ADDRESS)
        result = self.call('Curl_SOCKS4', 0 if self.flags & 8 else USER, HOST, self.port, index, CONN, remote)
        return [result, *self.events]


def run(executable):
    rng = Random(0x253170)
    cases = []
    for i in range(4096):
        user = rng.choice((0, 1, 6, 245, 251, 252, 253, 254, 350))
        host = rng.choice((0, 4, 11, 244, 246, 253, 254, 263, 356))
        flags = sum((1 << bit) for bit in range(11) if rng.randrange(6) == 0)
        if i < 800:
            flags = 0
        cases.append((rng.choice((0, 0, 1, 1, 2, 255)), flags, user, host, i & 1,
                      rng.choice((-1, 0, 1, 190)), rng.choice((0, -1, 87, 65000, 0x12345678)),
                      rng.choice((0, 0, 0, 0, 1)), rng.choice((0, 90, 91, 92, 93, 255)),
                      rng.choice(('127.0.0.1', '300.256.500.65535!', '3.1.0', 'invalid', '::1', '-'))))
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            original = SocksOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            rows = [f'{int(abi == "x86")} ' + ' '.join(map(str, case)) for case in cases]
            output = subprocess.check_output([executable], input='\n'.join(rows) + '\n', text=True).splitlines()
            assert len(output) == len(cases)
            for case, line in zip(cases, output):
                expected = original.sample(case)
                assert expected == list(map(int, line.split())), (abi, case, expected, line)
            print(f'{abi}: all 4096 SOCKS4 cases matched.', flush=True)


if __name__ == '__main__':
    run(str(Path(sys.argv[1]).resolve()))

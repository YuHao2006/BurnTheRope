"""Compare one SOCKS5 client call using deterministic local transport substitutes."""

import subprocess
import sys
import zipfile
from random import Random

from unicorn import UC_HOOK_CODE

from verify_legacy_curl_socks4 import (
    ADDRESS, BASE, CACHE, CONN, HOST, SESSION, USER, SocksOriginal, checksum, signed,
)


PASSWORD = USER + 0x200


class Socks5Original(SocksOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        target = self.library.functions['Curl_socket_ready']
        address = BASE + target.address
        if target.isa == 'Thumb':
            self.machine.mem_write(address, b'\x70\x47')
            self.machine.hook_add(UC_HOOK_CODE, self.ready, None, address, address)
        else:
            self.hook(address, self.ready)

    def ready(self, *_):
        descriptors = (-1, self.socket) if not self.readiness else (self.socket, -1)
        assert tuple(map(signed, self.args(3))) == (*descriptors, self.deadline)
        self.events.extend((9, *descriptors, self.deadline))
        self.result(self.ready_results[self.readiness])
        self.readiness += 1

    def lookup(self, *_):
        connection, pointer, port, output = self.args(4)
        assert (connection, pointer, signed(port)) == (CONN, HOST, self.port)
        self.events.extend((3, self.port, checksum(self.get_text(pointer))))
        self.write(output, 0 if self.flags & 4 else CACHE)
        self.result(self.lookup_result)

    def write_packet(self, *_):
        connection, descriptor, data, length, output = self.args(5)
        assert (connection, signed(descriptor)) == (CONN, self.socket)
        self.events.extend((6, length, checksum(self.machine.mem_read(data, length))))
        self.writes += 1
        if self.writes == 1 and self.flags & 16 and self.host_length:
            self.machine.mem_write(HOST + self.host_length // 2, b'\0')
        self.write(output, length - (self.fault == 2 * self.writes - 1))
        self.result(55 if self.fault == 2 * self.writes else 0)

    def read_packet(self, *_):
        connection, descriptor, data, length, output, timeout = self.args(6)
        assert (connection, signed(descriptor), signed(timeout)) == (CONN, self.socket, self.deadline)
        self.reads += 1
        self.events.extend((7, length, self.deadline))
        if self.reads == 1:
            reply = bytes((self.greet_version, self.method))
        elif self.reads == 2 and self.method == 2:
            reply = bytes((243, self.auth_status))
        elif self.reads == (3 if self.method == 2 else 2):
            reply = bytes((self.reply_version, self.status, 99, self.address_type,
                           self.domain_length, 22, 23, 255, 177, 12))
            self.reply_pointer = data
        else:
            assert data == self.reply_pointer + 10
            reply = bytes(12 if self.address_type == 4 else self.domain_length - 3)
        assert length == len(reply)
        self.machine.mem_write(data, reply)
        self.write(output, length - (self.fault == 2 * self.reads + 5))
        self.result(61 if self.fault == 2 * self.reads + 6 else 0)

    def log(self, failure):
        session, pattern = self.args(2)
        assert session == SESSION
        fmt = self.text(pattern)
        self.events.extend((8, failure, checksum(fmt)))
        if b'%s' in fmt:
            self.events.append(checksum(self.get_text(self.args(3)[2])))
        elif b'%zu' in fmt:
            self.events.append(self.args(3)[2])
        elif b'%d' in fmt:
            count = fmt.count(b'%d')
            self.events.extend(map(signed, self.args(2 + count)[2:]))

    def sample(self, case):
        (remote, self.flags, self.fault, user_length, password_length, self.host_length, index,
         self.deadline, self.port, write_ready, read_ready, self.greet_version, self.method,
         self.auth_status, self.reply_version, self.status, self.address_type, self.domain_length,
         self.lookup_result, printable) = case
        self.ready_results = write_ready, read_ready
        self.printed = b'' if printable == '-' else printable.encode()
        self.socket = -27 if index else 27
        self.events = []
        self.readiness = self.reads = self.writes = 0
        self.machine.mem_write(HOST, b'h' * self.host_length + b'\0')
        self.machine.mem_write(USER, b'u' * user_length + b'\0')
        self.machine.mem_write(PASSWORD, b'p' * password_length + b'\0')
        self.write(CONN, SESSION)
        self.write(CONN + 0x114, 7 if remote else 5)
        self.write(CONN + 0x130, 27, -27)
        self.write(CACHE, 0 if self.flags & 8 else ADDRESS)
        result = self.call('Curl_SOCKS5', 0 if self.flags & 1 else USER, 0 if self.flags & 2 else PASSWORD,
                           HOST, self.port, index, CONN)
        return [result, *self.events]


def cases():
    rng = Random(0x2537c0)
    yield from ((remote, 0, fault, 7, 5, host, remote, 150, 65530, 2, 1, 5, method, 0, 5, 0,
                 address_type, 200, 0, '127.0.0.1')
                for remote in (0, 1) for fault in range(15) for host in (16, 256)
                for method in (0, 2) for address_type in (1, 3, 4))
    for _ in range(3736):
        yield (rng.randrange(2), rng.randrange(32), rng.choice((0, 0, 0, rng.randrange(15))),
               rng.choice((0, 1, 6, 255, 297)), rng.choice((0, 4, 255, 300)), rng.choice((0, 4, 255, 256, 350)),
               rng.randrange(2), rng.choice((-1, 0, 1, 190)), rng.choice((0, -1, 87, 65000, 0x12345678)),
               rng.choice((-1, 0, 4, 6, 2, 2, 2, 2, 2)), rng.choice((-1, 0, 4, 5, 1, 1, 1, 1, 1)),
               rng.choice((5, 5, 5, 5, 4)), rng.choice((0, 0, 2, 2, 2, 1, 3, 255)), rng.choice((0, 0, 0, 255)),
               rng.choice((5, 5, 5, 4)), rng.choice((0, 0, 0, 8, 255)), rng.choice((1, 3, 4, 255)),
               rng.choice((0, 3, 4, 211, 255)), rng.choice((-1, 0, 0, 1, 2)),
               rng.choice(('127.0.0.1', '300.256.500.65535!', '3.1.0', 'invalid', '::1', '-')))


def run(executable):
    samples = list(cases())
    rows = [' '.join(map(str, case)) for case in samples]
    output = subprocess.check_output([executable], input='\n'.join(rows) + '\n', text=True).splitlines()
    assert len(output) == len(samples)
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            original = Socks5Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            for case, line in zip(samples, output):
                expected = original.sample(case)
                assert expected == list(map(int, line.split())), (abi, case, expected, line)
            print(f'{abi}: all {len(samples)} SOCKS5 cases matched.', flush=True)


if __name__ == '__main__':
    run(sys.argv[1])

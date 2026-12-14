"""Compare connection bookkeeping on all original ELF variants using memory fixtures."""

import argparse
from pathlib import Path
from random import Random
import struct
import subprocess
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE


NAMES = ('Curl_verboseconnect', 'Curl_connected_proxy', 'Curl_protocol_connect', 'Curl_setup_conn', 'Curl_connect',
         'Curl_closesocket', 'connection_wait', 'connection_check', 'address_to_text', 'Curl_updateconninfo')
LOCALS = {'armeabi': (0x1a74ec, 0x1a9d68, 0x1a9de4, 0x1a9e50),
          'armeabi-v7a': (0x1a4978, 0x1a71a8, 0x1a7224, 0x1a7290),
          'x86': (0x242b20, 0x245d20, 0x245dc0, 0x245e40)}
MEM = 0x34000000
CONN, HANDLER, OUT, CALLBACK = (MEM + offset for offset in (0x9000, 0x9500, 0x9700, 0xa000))
PEER, LOCAL, ERROR = OUT + 0x40, OUT + 0xc0, OUT + 0x34
WATCH = ((MEM, 0x500), (MEM + 0x8400, 0x260), (CONN, 0x240), (OUT, 0x190))
MASK = 0xffffffff
ERROR_CODES = (0, 106, 113, 5)
NUMERIC_TEXT = b'10.2.3.4\0'


def checksum(data):
    result = 2166136261
    for byte in data:
        result = ((result ^ byte) * 16777619) & MASK
    return result


def fixture(row, arm):
    op, flags, a, b, c = row
    fields = {}

    def set_words(address, *words):
        for i, value in enumerate(words):
            fields[address + 4 * i] = value & MASK

    def set_byte(address, value):
        word, shift = address & ~3, (address & 3) * 8
        set_words(word, (fields.get(word, 0xa5a5a5a5) & ~(255 << shift)) | ((value & 255) << shift))

    set_words(OUT, CONN ^ 0x10, 0x99887766, 0x789abcdef, c)
    set_words(ERROR, ERROR_CODES[flags >> 2 & 3])
    set_words(CONN, MEM)
    set_words(CONN + 0x28, CALLBACK + 8 if flags & 2 else 0, b)
    set_words(CONN + 0x34, b, OUT + 0x18, 0x537eff32)
    set_words(CONN + 0x80, OUT + 0x18, OUT + 0x20)
    set_words(CONN + 0x90, OUT + 0x1c, OUT + 0x24, c, b)
    set_words(CONN + 0x10c, OUT + 0x10, OUT + 0x14, a)
    set_words(CONN + 0x130, b if flags & 256 and b != MASK else MASK)
    set_words(CONN + 0x1c0, HANDLER)
    set_words(CONN + 0x1d8, OUT + 0x2c if flags & 64 else 0)
    set_words(CONN + 0x204, HANDLER + 0x80, HANDLER + 0xa0)
    set_words(HANDLER + 0x14, CALLBACK + 4 if flags & 16 else 0, CALLBACK + 4 if flags & 32 else 0)
    set_words(HANDLER + 0x3c, 0x10 if flags & (1 << 16) else 0)
    set_words(HANDLER + 0x8c, 1 if flags & 8 else 0)
    set_words(HANDLER + 0xac, 2 if flags & 16 else 0)
    set_words(MEM + (0x2d0 if arm else 0x2fc), OUT + 0x28 if flags & 4 else 0)
    set_words(MEM + (0xbc if arm else 0xd0), OUT + 0x3c if flags & 8192 else 0)
    set_byte(MEM + (0x23c if arm else 0x268), bool(flags & 1))
    set_byte(CONN + 0x195, bool(flags & 4))
    set_byte(CONN + 0x196, bool(flags & 2))
    set_byte(CONN + 0x19d, bool(flags & 4))
    set_byte(CONN + 0x19e, bool(flags & 8))
    if op >= 8:
        for index, addr in enumerate((PEER, LOCAL)):
            family = a if index == 0 else (1, 2, 10, 2)[flags & 3]
            length = ((flags >> 8) + index * 11) % 96
            binary = struct.pack('<HHI', family, c & 0xffff, b if index == 0 else b ^ 0x80) + bytes(120)
            if family == 1:
                name = bytes(65 + ((n + b) % 26) for n in range(length))
                binary = (struct.pack('<H', family) + name).ljust(128, b'\0')
            set_words(addr, *struct.unpack('<32I', binary))
    return row, fields


class Original(FormatOriginal):
    def __init__(self, abi, image, isolated_create):
        super().__init__(abi, image)
        self.machine.mem_map(MEM, 0xb000)
        self.create_addr, self.wait_addr, self.check_addr, self.format_addr = LOCALS[abi]
        self.hook(BASE + self.create_addr, self.create)
        self.hook(CALLBACK + 4, lambda *_: self.handshake(CALLBACK + 4))
        self.hook(CALLBACK + 12, lambda *_: self.handshake(CALLBACK + 12))
        self.hook(CALLBACK + 8, self.close_with)
        for name, callback in (
            ('Curl_pgrsTime', self.mark), ('curlx_tvnow', self.now), ('Curl_infof', self.report),
            ('Curl_SOCKS4', self.proxy4), ('Curl_SOCKS5', self.proxy5), ('curl_maprintf', self.agent),
            ('Curl_connecthost', self.endpoint), ('Curl_disconnect', self.disconnect),
            ('Curl_socket_ready', self.ready), ('Curl_pgrsUpdate', self.progress),
            ('Curl_strerror', self.error_text), ('Curl_failf', self.fail), ('curl_msnprintf', self.snprint),
        ):
            address = BASE + self.library.functions[name].address
            self.hook(address, callback)
            if name == 'curlx_tvnow' and not self.arm:
                self.machine.mem_write(address, b'\xc2\x04\x00')
        if isolated_create == 4:
            self.hook(BASE + self.library.functions['Curl_setup_conn'].address, self.setup)
        self.native_update = BASE + self.library.functions['Curl_updateconninfo'].address
        if isolated_create == 3:
            self.hook(self.native_update, self.refresh)
        imports = {}
        for i, (name, callback) in enumerate((('close', self.close), ('getsockopt', self.option), ('__errno', self.error),
                                              ('getpeername', self.peer_name), ('getsockname', self.local_name),
                                              ('inet_ntop', self.numeric))):
            address = CALLBACK + 0x20 + 0x10 * i
            imports[name] = address
            self.hook(address, callback)
        self.bind_imports(imports)

    def emit(self, event, *args):
        self.events.extend((event, *(arg & MASK for arg in args)))

    def byte(self, address):
        return self.machine.mem_read(address, 1)[0]

    def set_byte(self, address, value):
        self.machine.mem_write(address, bytes((value & 255,)))

    def release(self, *_):
        self.emit(1, *self.args(1))
        self.result(0)

    def mark(self, *_):
        self.emit(2, *self.args(2))
        self.result(0)

    def now(self, *_):
        out, = self.args(1)
        self.emit(3)
        if self.op in (2, 3) and self.flags & 0x2000:
            self.write(HANDLER + 0x14, CALLBACK + 12)
        self.write(out, self.b, self.c)
        self.result(out)

    def report(self, *_):
        session, fmt, x, y, port, index = self.args(6)
        if self.text(fmt).startswith(b'Connected to'):
            self.emit(4, session, 1, bool(self.byte(CONN + 0x196)), x, y, port, index)
        else:
            assert self.text(fmt).startswith(b'About to connect')
            self.emit(4, session, 0, self.text(x) == b'proxy ', y, 0, port, index)
        self.result(0)

    def proxy4(self, *_):
        user, hostname, port, index, connection, proxy_name = self.args(6)
        assert index == 0
        self.emit(5, 4, proxy_name, connection, user, 0, hostname, port & 0xffff)
        self.result(11 if self.flags & 0x8000 else 0)

    def proxy5(self, *_):
        user, password, hostname, port, index, connection = self.args(6)
        assert index == 0
        self.emit(5, 5, 0, connection, user, password, hostname, port & 0xffff)
        self.result(11 if self.flags & 0x8000 else 0)

    def handshake(self, target):
        connection, done = self.args(2)
        self.emit(6, target, connection, self.byte(done), *self.read(CONN + 0x120, 2), self.byte(CONN + 0x19e))
        self.set_byte(done, self.b)
        self.result(7 if self.flags & 0x4000 else 0)

    def agent(self, *_):
        fmt, agent = self.args(2)
        assert self.text(fmt) == b'User-Agent: %s\r\n'
        self.emit(7, agent)
        self.result(0 if self.flags & 512 else OUT + 0x20)

    def endpoint(self, *_):
        connection, host, socket, endpoint, ready = self.args(5)
        self.emit(8, connection, host, socket, self.byte(ready))
        retry = self.flags & 128 and not self.attempts
        self.attempts += 1
        self.set_byte(CONN + 0x1aa, bool(retry))
        self.write(socket, MASK if retry and self.flags & 4096 else 20)
        self.write(endpoint, self.c)
        self.set_byte(ready, bool(self.flags & 1024))
        self.result(9 if self.flags & 2048 else 0)

    def refresh(self, *_):
        self.emit(9, *self.args(2))
        self.result(0)

    def create(self, *_):
        if self.arm:
            session, slot, deferred = self.args(3)
        else:
            session = self.machine.reg_read(UC_X86_REG_EAX)
            slot = self.machine.reg_read(UC_X86_REG_EDX)
            deferred, = self.args(1)
        self.emit(10, session, *self.read(slot, 1), self.byte(deferred))
        self.write(slot, 0 if self.flags & 3 == 3 else CONN)
        self.set_byte(deferred, 11 if self.flags & 4 else 0)
        self.result(13 if self.flags & 1 else 0)

    def setup(self, *_):
        connection, done = self.args(2)
        self.emit(11, connection, self.byte(done))
        self.set_byte(done, self.c)
        self.result(17 if self.flags & 32 else 0)

    def disconnect(self, *_):
        self.emit(12, *self.args(2))
        self.result(0)

    def close(self, *_):
        self.emit(13, *self.args(1))
        self.result(0)

    def close_with(self, *_):
        self.emit(14, CALLBACK + 8, *self.args(2))
        self.result(0)

    def ready(self, *_):
        self.emit(15, *self.args(3))
        self.result(0 if self.attempts < (self.flags >> 4 & 3) else self.a)
        self.attempts += 1

    def progress(self, *_):
        self.emit(16, *self.args(1))
        self.result(1 if self.flags & 2 else 0)

    def option(self, *_):
        socket, level, name, value, size = self.args(5)
        self.emit(17, socket, level, name, *self.read(value, 1), *self.read(size, 1))
        self.write(value, self.a)
        self.write(size, 3)
        self.result(MASK if self.flags & 1 else 0)

    def error(self, *_):
        self.emit(18)
        self.result(ERROR)

    def name(self, remote):
        socket, address, size = self.args(3)
        self.emit(19, remote, socket, *self.read(size, 1))
        self.machine.mem_write(address, bytes(self.machine.mem_read(PEER if remote else LOCAL, 128)))
        self.write(size, 16)
        self.result(MASK if self.flags & (16 if remote else 32) else 0)

    def peer_name(self, *_):
        self.name(True)

    def local_name(self, *_):
        self.name(False)

    def numeric(self, *_):
        family, address, text, capacity = self.args(4)
        value, = self.read(address, 1)
        self.emit(20, family, value, capacity)
        if self.flags & (64 if value == self.b else 128):
            self.result(0)
            return
        self.machine.mem_write(text, NUMERIC_TEXT)
        self.result(text)

    def error_text(self, *_):
        self.emit(21, *self.args(2))
        self.result(OUT + 0x30)

    def fail(self, *_):
        session, fmt, err, text = self.args(4)
        names = (b'getpeername()', b'getsockname()', b'ssrem', b'ssloc')
        step = next(i for i, name in enumerate(names) if self.text(fmt).startswith(name))
        self.emit(22, session, step, err, text)
        self.result(0)

    def snprint(self, *_):
        text, size, fmt, address = self.args(4)
        assert self.text(fmt) == b'%s' and size == 46
        path = bytes(self.machine.mem_read(address, size - 1)).split(b'\0', 1)[0]
        self.machine.mem_write(text, path + b'\0')
        self.result(len(path))

    def run(self, row, fields):
        self.op, self.flags, self.a, self.b, self.c = row
        op = self.op
        self.attempts = 0
        self.events = []
        self.machine.mem_write(MEM, b'\xa5' * 0xa000)
        for address, word in fields.items():
            self.write(address, word)
        name = NAMES[op]
        if op == 0:
            self.invoke(name, CONN)
            result = 0
        elif op == 1:
            result = self.invoke(name, CONN)
        elif op in (2, 3):
            result = self.invoke(name, CONN, OUT + 4)
        elif op == 4:
            result = self.invoke(name, MEM, OUT, OUT + 5, OUT + 4)
        elif op == 5:
            self.invoke(name, CONN if self.flags & 1 else 0, self.b)
            result = 0
        elif op == 6:
            result = (self.invoke(self.wait_addr, CONN, self.b, self.c) if self.arm else
                      self.invoke(self.wait_addr, self.c, registers=(CONN, self.b)))
        elif op == 7:
            address = OUT + 8 if self.flags & 2 else 0
            result = (self.invoke(self.check_addr, self.b, address) if self.arm else
                      self.invoke(self.check_addr, registers=(self.b, address))) & 255
        elif op == 8:
            result = (self.invoke(self.format_addr, PEER, OUT + 0x150, OUT + 8) if self.arm else
                      self.invoke(self.format_addr, OUT + 8, registers=(PEER, OUT + 0x150)))
        else:
            self.invoke(name, CONN, self.c)
            result = 0
        return [result, *(checksum(self.machine.mem_read(p, n)) for p, n in WATCH), *self.events]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    args = parser.parse_args()
    rng = Random(0x6e0c30)
    rows = []
    for op in range(len(NAMES)):
        for i in range(args.cases):
            flags = (i & 127) | rng.getrandbits(10) << 7
            b, c = rng.getrandbits(32), rng.getrandbits(32)
            a = (4, 5, 6, 7, 3, 0, MASK, 8)[i >> 3 & 7]
            if op == 6:
                a = (0, 1, 4, 5, MASK)[i % 5]
                c = (0, MASK, 1, 999, 1000, 1001, 2001, 3999)[i >> 3 & 7]
                if a and i % 31 == 0:
                    c = 0x80000000 if i & 1 else 0x7fffffff
            if op == 7:
                a = ERROR_CODES[i >> 4 & 3]
            if op in (8, 9):
                a = (1, 2, 10, 2)[i >> 3 & 3]
            rows.append((op, flags, a, b, c))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in LOCALS:
            image = apk.read(f'lib/{abi}/libbtr.so')
            models = {mode: Original(abi, image, mode) for mode in (0, 3, 4)}
            prepared = [fixture(row, models[0].arm) for row in rows]
            ranges = tuple(value for pair in WATCH for value in pair)
            payload = ''.join(' '.join(map(str, (*row, len(fields), len(WATCH),
                                                *(v for pair in fields.items() for v in pair), *ranges))) + '\n'
                              for row, fields in prepared)
            result = subprocess.run([str(args.probe.resolve()), abi], input=payload, text=True, capture_output=True, check=True)
            actual = [list(map(int, line.split())) for line in result.stdout.splitlines()]
            for (row, fields), observed in zip(prepared, actual, strict=True):
                model = models.get(row[0], models[0])
                try:
                    expected = model.run(row, fields)
                except Exception as error:
                    raise RuntimeError((abi, NAMES[row[0]], row, model.events)) from error
                assert expected == observed, (abi, NAMES[row[0]], row, expected, observed)
            print(f'{abi}: {len(rows):,} matches across {len(NAMES)} entry points', flush=True)


if __name__ == '__main__':
    main()

"""Compare buffer I/O wrappers while serving all descriptor operations from memory."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE


NAMES = ('Curl_read_plain', 'Curl_recv_plain', 'Curl_send_plain', 'Curl_write_plain', 'Curl_read', 'Curl_write',
         'easy_socket', 'curl_easy_recv', 'curl_easy_send', 'Curl_blockread_all', 'curlx_nonblock',
         'wait_ms', 'Curl_poll', 'Curl_socket_ready', 'Curl_sendf', 'Curl_add_buffer_send', 'buffer_reader')
EASY_SOCKET = {'armeabi': 0x198ebc, 'armeabi-v7a': 0x196970, 'x86': 0x232e50}
WAIT = {'armeabi': 0x1b60a4, 'armeabi-v7a': 0x1b33e0, 'x86': 0x252b80}
READER = {'armeabi': 0x1ae6ec, 'armeabi-v7a': 0x1abb64, 'x86': 0x24afc0}
MEM = 0x36000000
REPLACED, CONN, CACHE, OUT, DATA, CALLBACK = (MEM + x for x in (0x9000, 0x12000, 0x13200, 0x13500, 0x13700, 0x15000))
PROTOCOL, PAYLOAD, HANDLER = DATA + 0xa0, MEM + 0xc000, REPLACED + 0x100
WATCH = ((MEM + 0x8400, 0x300), (REPLACED + 0x8400, 0x300), (CONN, 0x240), (CACHE, 0xa0),
         (OUT, 0x40), (DATA, 0x104), (MEM + 0xb0, 0x20), (MEM + 0x442d, 0xa0), (MEM + 0x8420, 0x68))
MASK = 0xffffffff
ERRORS = (4, 11, 9, 32, 0, 106, 14, 113)
RESULTS = (0, 81, 56, 55)


def checksum(values):
    result = 2166136261
    for value in values:
        result = ((result ^ value) * 16777619) & MASK
    return result


def fixture(row, abi):
    op, flags, a, b, c = row
    arm = abi != 'x86'
    fields = {}

    def put(address, *words):
        for i, word in enumerate(words):
            fields[address + i * 4] = word & MASK

    def put_byte(address, value):
        aligned, shift = address & ~3, (address & 3) * 8
        put(aligned, (fields.get(aligned, 0xa5a5a5a5) & ~(255 << shift)) | (value << shift))

    put(CONN, MEM)
    put(CONN + 0x128, 30, 0, a, b, CALLBACK, CALLBACK + 4, CALLBACK + 8, CALLBACK + 12)
    position = b & 15
    put(CONN + 0x214, CACHE, position, position + (a & 31 if flags & 0x200 else 0))
    put(MEM + 8, OUT + 0x20 if flags & 8 else 0)
    put(MEM + (0x1fc if arm else 0x224), (0, 1, 33, 0x80000000)[flags >> 10 & 3])
    put_byte(MEM + (0x255 if arm else 0x281), bool(flags & 2))
    put(OUT, c ^ 0x98765432, b ^ 0x44778899, ERRORS[flags >> 3 & 7])
    if op == 4:
        for i in range(40):
            put(CACHE + i * 4, 0x91847165 ^ (b + i * 0x17))
    if op in (11, 12, 13):
        put(OUT + 8, (0, 4, 9, 11)[flags >> 2 & 3])
    if op == 12:
        for i in range(4):
            descriptor = a ^ i if flags >> (i + 8) & 1 else MASK
            put(CACHE + i * 8, descriptor, b ^ (i * 0x233118))
    if op == 14:
        put_byte(MEM + (0x23c if arm else 0x268), bool(flags & 2))
        put_byte(REPLACED + (0x23c if arm else 0x268), not flags & 2)
        for i in range(c >> 4 & 31):
            put_byte(DATA + i, 65 + i)
        put_byte(DATA + (c >> 4 & 31), 0)
    if op in (15, 16):
        for off in range(0, 0x54, 4):
            put(PROTOCOL + off, (b ^ 0x85857684) + off)
        put(MEM + (0x8530 if arm else 0x8594), PROTOCOL if op == 16 or flags & 1 else 0)
        for i in (*range(0, 128, 4), 0x3ff8, 0x3ffc):
            put(PAYLOAD + i, b + i * 17)
    if op == 15:
        put(CACHE, PAYLOAD, a + 1, a)
        put(CONN + 0x1c0, HANDLER)
        put(HANDLER + 0x3c, bool(flags & 0x20))
        put(OUT + 0x34, BASE + READER[abi])
        put_byte(MEM + (0x23c if arm else 0x268), bool(flags & 2))
        put(PROTOCOL + (0x18 if arm else 0x20), MASK - (flags >> 8 & 31))
    if op == 16:
        put(PROTOCOL + 4, flags >> 2 & 63)
        put(PROTOCOL + (8 if arm else 0xc), PAYLOAD)
        put(PROTOCOL + (0x3c if arm else 0x4c), flags & 3)
        put(PROTOCOL + (0x34 if arm else 0x40), PAYLOAD + 64)
        put(PROTOCOL + (0x38 if arm else 0x44), (flags >> 6 & 31) if flags & 2 else 0)
        if not arm:
            put(PROTOCOL + 8, bool(flags & 0x1000))
            put(PROTOCOL + 0x48, bool(flags & 0x800))
    return row, fields


class Original(FormatOriginal):
    def __init__(self, abi, image, case):
        super().__init__(abi, image)
        self.abi = abi
        self.machine.mem_map(MEM, 0x16000)
        self.socket_address = EASY_SOCKET[abi]
        for i in range(4):
            address = CALLBACK + i * 4
            self.hook(address, lambda *_, target=address: self.transfer(target))
        hooks = [('Curl_getconnectinfo', self.current), ('Curl_multi_canPipeline', self.pipeline),
                 ('Curl_failf', self.fail), ('Curl_strerror', self.error_text), ('curlx_tvnow', self.now)]
        if case == 'easy':
            hooks += [('Curl_read', self.easy_read), ('Curl_write', self.easy_write)]
        if case == 'all':
            hooks += [('Curl_read_plain', self.read_block), ('Curl_socket_ready', self.ready)]
        if case == 'formatted':
            hooks += [('Curl_write', self.formatted_write), ('curl_mvaprintf', self.formatted_make), ('Curl_debug', self.debug)]
        for name, callback in hooks:
            address = BASE + self.library.functions[name].address
            self.hook(address, callback)
            if name == 'curlx_tvnow' and not self.arm:
                self.machine.mem_write(address, b'\xc2\x04\x00')
        bindings = {}
        for i, (name, call) in enumerate((('recv', self.receive), ('send', self.send), ('__errno', self.error),
                                          ('fcntl', self.control), ('poll', self.poll))):
            address = CALLBACK + 0x20 + i * 0x10
            self.hook(address, call)
            bindings[name] = address
        self.bind_imports(bindings)

    def emit(self, event, *args):
        self.events.extend((event, *(arg & MASK for arg in args)))

    def write_pattern(self, address, size):
        self.machine.mem_write(address, bytes(0x31 + (i * 17 & 63) for i in range(size)))

    def receive(self, *_):
        descriptor, buffer, size, flags = self.args(4)
        self.emit(1, descriptor, buffer, size, flags)
        if self.a < 0x80000000:
            self.write_pattern(buffer, self.a)
        self.result(self.a)

    def send(self, *_):
        self.emit(2, *self.args(4))
        self.result(self.a)

    def error(self, *_):
        self.emit(3)
        self.result(OUT + 8)

    def error_text(self, *_):
        self.emit(4, *self.args(2))
        if self.flags & 0x8000:
            self.write(CONN, REPLACED)
        self.result(OUT + 0x30)

    def fail(self, *_):
        session, fmt, info = self.args(3)
        kind = (b'Recv failure: %s', b'Send failure: %s', b'CONNECT_ONLY is required!',
                b'Failed to get recent socket').index(self.text(fmt))
        self.emit(5, session, kind, info if kind < 2 else 0)
        self.result(0)

    def pipeline(self, *_):
        self.emit(6, *self.args(1))
        self.result(int(bool(self.flags & 4)))

    def transfer(self, callback):
        connection, slot, buffer, size, status = self.args(5)
        self.emit(7, callback, connection, slot, buffer, size, *self.read(status, 1))
        if self.flags & 0x100:
            self.write(status, RESULTS[self.flags >> 3 & 3])
        result = self.a
        if callback < CALLBACK + 8 and result < 0x80000000:
            result = min(result, size)
            self.write_pattern(buffer, result)
        self.result(result)

    def current(self, *_):
        session, connection = self.args(2)
        self.emit(8, session)
        self.write(connection, CONN)
        self.result(MASK if self.flags & 4 else self.b)

    def easy_read(self, *_):
        connection, descriptor, buffer, size, output = self.args(5)
        self.emit(9, connection, descriptor, buffer, size)
        self.write(output, self.a)
        self.result(RESULTS[self.flags >> 3 & 3])

    def easy_write(self, *_):
        connection, descriptor, buffer, size, output = self.args(5)
        self.emit(10, connection, descriptor, buffer, size)
        self.write(output, self.a)
        self.result(RESULTS[self.flags >> 3 & 3])

    def now(self, *_):
        address, = self.args(1)
        self.emit(11)
        ticks = self.clock
        self.clock += 1
        self.write(address, 30 + ticks // 8, ticks % 8 * 125000)
        self.result(address)

    def ready(self, *_):
        self.emit(12, *self.args(3))
        self.result(0 if self.flags & 0x100 else 5)

    def read_block(self, *_):
        descriptor, buffer, size, received = self.args(4)
        self.emit(13, descriptor, buffer, size)
        number = self.reads
        self.reads += 1
        if number == 0 and self.flags & 16:
            self.result(81)
        elif number == 1 and self.flags & 32:
            self.result(56)
        else:
            bytes_read = 0 if self.flags & 64 else min(size, 2) if self.flags & 128 else size
            self.write_pattern(buffer, bytes_read)
            self.write(received, bytes_read)
            self.result(0)

    def control(self, *_):
        descriptor, operation, value = self.args(3)
        if operation == 3 and self.arm:
            value = 0
        self.emit(14, descriptor, operation, value)
        self.result(self.a if operation == 3 else self.c)

    def poll(self, *_):
        entries, count, timeout = self.args(3)
        self.emit(15, bool(entries), count, timeout)
        for i in range(count):
            fd, fields = self.read(entries + 8 * i, 2)
            self.emit(fd, fields & 0xffff, fields >> 16)
            returned = (self.b >> (16 * (i & 1))) ^ (self.flags >> 8)
            self.write(entries + 8 * i + 4, (fields & 0xffff) | (returned << 16))
        self.reads += 1
        self.result(-1 if self.reads <= (self.flags >> 4 & 3) else (0, 1, 3, -2)[self.flags >> 10 & 3])

    def formatted_make(self, *_):
        fmt, args = self.args(2)
        self.emit(16, fmt, self.read(args, 1)[0])
        if self.flags & 0x10:
            self.write(CONN, REPLACED)
        self.result(DATA if self.flags & 1 else 0)

    def formatted_write(self, *_):
        connection, descriptor, buffer, length, written = self.args(5)
        if self.op == 15:
            self.emit(17, connection, descriptor, buffer, length, 0)
            if self.flags & 4:
                self.result(55)
                return
            self.write(written, length if self.flags & 0x40 else min(length, self.c & 127))
            self.result(0)
            return
        self.emit(17, connection, descriptor, buffer, length, self.read(written, 1)[0])
        self.reads += 1
        if self.reads == 2 and self.flags & 4:
            self.result(55)
            return
        if not self.flags & 8 or self.reads != 1:
            self.write(written, min(length, 1 + (self.c & 15)))
        self.result(0)

    def debug(self, *_):
        self.emit(18, *self.args(5))
        self.result(0)

    def release(self, *_):
        self.emit(19, *self.args(1))

    def run(self, row, fields):
        op, self.flags, self.a, self.b, self.c = row
        self.op = op
        self.events = []
        self.clock = self.reads = 0
        self.machine.mem_write(MEM, b'\xa5' * 0x15000)
        for address, value in fields.items():
            self.write(address, value)
        descriptor = self.b ^ 0x11 if self.flags & 2 else self.b
        session = MEM if self.flags & 1 else 0
        name = NAMES[op]
        if op == 0:
            result = self.invoke(name, descriptor, DATA, self.c, OUT)
        elif op <= 2:
            result = self.invoke(name, CONN, self.flags & 1, DATA, self.c, OUT)
        elif op <= 5:
            result = self.invoke(name, CONN, descriptor, DATA, self.c, OUT)
        elif op == 6:
            result = (self.invoke(self.socket_address, session, OUT, OUT + 4) if self.arm else
                      self.invoke(self.socket_address, OUT + 4, registers=(session, OUT)))
        elif op <= 8:
            result = self.invoke(name, session, DATA, self.c, OUT)
        elif op == 9:
            result = self.invoke(name, CONN, descriptor, DATA, self.c, OUT, self.b)
        elif op == 10:
            result = self.invoke(name, descriptor, self.flags & 1)
        elif op == 11:
            result = (self.invoke(WAIT[self.abi], self.c) if self.arm else
                      self.invoke(WAIT[self.abi], registers=(self.c,)))
        elif op == 12:
            result = self.invoke(name, CACHE if self.flags & 1 else 0, self.flags >> 6 & 3, self.c)
        elif op == 13:
            result = self.invoke(name, MASK if self.flags & 1 else self.a, MASK if self.flags & 2 else self.b, self.c)
        elif op == 14:
            result = self.invoke(name, descriptor, CONN, OUT + 0x2c, self.a)
        elif op == 15:
            body = min(self.a, self.c & 63) if self.flags & 1 else 0
            result = self.invoke(name, CACHE, CONN, OUT, body, self.flags >> 3 & 1)
        else:
            result = self.invoke(READER[self.abi], DATA, self.a, self.c, CONN)
        return [result, *(checksum(self.machine.mem_read(p, n)) for p, n in WATCH), *self.events]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    parser.add_argument('--last', type=int, default=len(NAMES), help='stop before this operation index')
    parser.add_argument('--first', type=int, default=0, help='start at this operation index')
    args = parser.parse_args()
    rng = Random(0x23b6d0)
    rows = []
    for op in range(args.first, args.last):
        for i in range(args.cases):
            flags = (i & 255) | (rng.getrandbits(8) << 8)
            a = (MASK, 0, 1, 5, MASK - 1, 4, 7, 16)[i >> 2 & 7]
            b, c = rng.getrandbits(32), rng.getrandbits(32)
            if op == 4:
                c = (c, 0, 1, 4, 0x4000, 0x4001, 0x80000000, MASK)[i >> 3 & 7]
            if op == 9:
                b, c = (0, 124, 125, 250, 251, 999, 2000, MASK)[i >> 2 & 7], i % 14
            if op == 10:
                a = (a, b, 0x800, 0x2000 | 0x800)[i >> 4 & 3]
            if op in (11, 12, 13):
                c = (0, 1, 124, 125, 126, 250, 251, 500, MASK, 0x80000000, 0x7fffffff)[i % 11]
            if op == 15:
                a = (0, 1, 6, 15, 47, 63, 0x4000, 0x4009)[i >> 2 & 7]
            if op == 16:
                a, c = i >> 3 & 15, i >> 7 & 7
            rows.append((op, flags, a, b, c))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in EASY_SOCKET:
            image = apk.read(f'lib/{abi}/libbtr.so')
            models = {kind: Original(abi, image, kind) for kind in ('direct', 'easy', 'all', 'formatted')}
            prepared = [fixture(row, abi) for row in rows]
            ranges = tuple(value for pair in WATCH for value in pair)
            payload = ''.join(' '.join(map(str, (*row, len(fields), len(WATCH),
                                                *(v for pair in fields.items() for v in pair), *ranges))) + '\n'
                              for row, fields in prepared)
            result = subprocess.run([str(args.probe.resolve()), abi], input=payload, text=True, capture_output=True, check=True)
            observed = [list(map(int, line.split())) for line in result.stdout.splitlines()]
            for (row, fields), actual in zip(prepared, observed, strict=True):
                kind = 'all' if row[0] == 9 else 'easy' if 7 <= row[0] <= 8 else 'formatted' if row[0] in (14, 15) else 'direct'
                model = models[kind]
                try:
                    expected = model.run(row, fields)
                except Exception as error:
                    raise RuntimeError((abi, NAMES[row[0]], row, model.events)) from error
                assert expected == actual, (abi, NAMES[row[0]], row, expected, actual)
            print(f'{abi}: {len(rows):,} matches across {args.last - args.first} entry points', flush=True)


if __name__ == '__main__':
    main()

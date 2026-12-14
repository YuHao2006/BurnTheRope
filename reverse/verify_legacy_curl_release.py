"""Compare local connection, address-list, and request release against the original ELFs."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE


NAMES = ('pipeline_drain', 'Curl_disconnect', 'Curl_http_done', 'Curl_num_addresses', 'Curl_freeaddrinfo',
         'host_entry_expired', 'host_entry_discard', 'Curl_resolv_unlock', 'Curl_hostcache_prune',
         'digest_record_clear', 'Curl_digest_cleanup')
LOCALS = {'armeabi': (0x1a4ae8, 0x1a4e2c, 0x19a61c, 0x19a654, 0x1b2a3c),
          'armeabi-v7a': (0x1a2140, 0x1a245c, 0x198058, 0x198090, 0x1afddc),
          'x86': (0x23fe30, 0x240190, 0x234610, 0x234660, 0x24f650)}
MEM = 0x35000000
OTHER, CONN, HANDLER, QUEUE, CACHE, ENTRY, ADDRESSES, REQUEST, OUT, CALLBACK = (
    MEM + x for x in (0x9000, 0x12000, 0x12500, 0x12600, 0x12900, 0x12a00, 0x12b00, 0x12e00, 0x13200, 0x14000))
MASK = 0xffffffff
WATCH = ((MEM, 0x500), (MEM + 0x8400, 0x260), (OTHER + 0x8400, 0x260), (CONN, 0x250), (QUEUE, 0x340),
         (ENTRY, 0x30), (ADDRESSES, 0x100), (REQUEST, 0x60), (OUT, 0x160))


def checksum(data):
    total = 2166136261
    for byte in data:
        total = ((total ^ byte) * 16777619) & MASK
    return total


def fixture(row, arm):
    op, flags, a, b, c = row
    fields = {}

    def put(address, *words):
        for i, value in enumerate(words):
            fields[address + i * 4] = value & MASK

    def put_byte(address, value):
        word, shift = address & ~3, (address & 3) * 8
        put(word, (fields.get(word, 0xa5a5a5a5) & ~(255 << shift)) | ((value & 255) << shift))

    protocol, cache, broken = (0x8530, 0x414, 0x8501) if arm else (0x8594, 0x46c, 0x855d)
    put(CONN, MEM if op != 1 or flags & 2 else 0)
    put(CONN + 0x1c0, HANDLER)
    put(HANDLER + 0x2c, CALLBACK if flags & 64 else 0)
    if op <= 1:
        put(CONN + 0x34, a & 3 if flags & 16 else MASK, ENTRY if flags & 4 else 0)
        put(CONN + 0x230, (flags >> 2) & 1)
        put(CONN + 0x240, (flags >> 3) & 1)
        put(MEM + protocol + 4, b)
        put(MEM + cache, CACHE if flags & 32 else 0)
        put(MEM + (0xa4 if arm else 0xb8), OUT if flags & 0x100 else 0)
        put(MEM + (0x84a8 if arm else 0x8504), a, b, c, b, c, a, b, c, 0xbebebebe)
        put(CACHE, CACHE + 0x10, 4)
        put(CACHE + 0x10, CONN, CONN, CONN, CONN)
        put_byte(MEM + broken, flags & 0x200 != 0)
        put_byte(OTHER + broken, flags & 0x400 != 0)
        for i in range(4):
            queue = QUEUE + i * 0x80
            put(CONN + 0x204 + i * 4, queue if (b >> i & 1) else 0)
            nodes = [queue + 0x20 + j * 0x10 for j in range((c >> 2 * i) & 3)]
            put(queue, nodes[0] if nodes else 0, nodes[-1] if nodes else 0, 0, len(nodes))
            for j, node in enumerate(nodes):
                put(node, OTHER if (flags >> (j + i)) & 1 else MEM,
                    nodes[j - 1] if j else 0, nodes[j + 1] if j + 1 < len(nodes) else 0)
    elif op == 2:
        put(MEM + protocol, REQUEST if flags & 4 else 0)
        put(MEM + (0x1b0 if arm else 0x1d8), (0, 2, 3, 4)[flags >> 3 & 3])
        for off, word in zip((0x10c, 0xc8, 0xf0, 0x13c) if arm else (0x124, 0xdc, 0x104, 0x154),
                             (a, b, c, a + b)):
            put(MEM + off, word)
        put_byte(CONN + 0x19f, bool(flags & 32))
        header = 0x2c if arm else 0x3c
        put(MEM + header, b if flags & 0x800 else 0, c if flags & 0x800 else 0)
        put(REQUEST + (0x40 if arm else 0x50), OUT + 0x10 if flags & 64 else 0)
        put(OUT + 0x10, OUT + 0x20 if flags & 0x80 else 0)
        put(REQUEST + (0x24 if arm else 0x30), OUT + 0x30 if flags & 0x200 else 0)
        if arm:
            put(REQUEST + 0x14, a if flags & 0x400 else 0, c)
        else:
            put(REQUEST + 0x18, a if flags & 0x400 else 0, b if flags & 0x400 else 0, c, b >> 1)
    elif 3 <= op <= 8:
        length = 1 + ((flags >> 3) & 7)
        for i in range(length):
            address = ADDRESSES + i * 0x20
            next = ADDRESSES + (i + 1) * 0x20 if i + 1 < length else 0
            put(address + 0x14, OUT + 0x20 + 8 * i if b >> i & 1 else 0,
                OUT + 0x24 + 8 * i if c >> i & 1 else 0, next)
        put(ENTRY, ADDRESSES if flags & 2 else 0, c if flags & 4 else 0, (0, 1, 2, MASK)[flags >> 5 & 3])
        put(OUT, a, b)
        put(MEM, CACHE if flags & 1 else 0)
        put(MEM + 0x10, OUT if flags & 0x40 else 0)
        put(MEM + (0x1f8 if arm else 0x220), MASK if flags & 0x400 else a)
    else:
        first = OUT if op == 9 else MEM + (0x8460 if arm else 0x84bc)
        for i in range(18):
            put(first + i * 4, OUT + 0x200 + i * 4 if c >> i & 1 else 0)
        put(first + 0x10, b)
        put(first + 0x34, (b ^ a) | 0x7700)
    return row, fields


class Original(FormatOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(MEM, 0x15000)
        self.drain_addr, destroy, self.criterion_addr, self.discard_addr, self.digest_addr = LOCALS[abi]
        self.hook(BASE + destroy, self.destroy)
        self.hook(CALLBACK, self.protocol)
        self.hook(CALLBACK + 0x10, self.close_file)
        self.hook(CALLBACK + 0x20, self.now)
        self.bind_imports({'time': CALLBACK + 0x20, 'fclose': CALLBACK + 0x10})
        for name, fn in (
            ('Curl_multi_handlePipeBreak', self.pipe_break), ('Curl_llist_remove', self.remove),
            ('Curl_infof', self.report), ('Curl_isPipeliningEnabled', self.can_pipeline), ('Curl_speedinit', self.reset_speed),
            ('Curl_formclean', self.clean_form), ('Curl_failf', self.report_empty),
            ('Curl_share_lock', self.lock), ('Curl_share_unlock', self.unlock), ('Curl_hash_clean_with_criterium', self.clean),
        ):
            self.hook(BASE + self.library.functions[name].address, fn)

    def emit(self, code, *values):
        self.events.extend((code, *(value & MASK for value in values)))

    def byte(self, address):
        return self.machine.mem_read(address, 1)[0]

    def release(self, *_):
        address, = self.args(1)
        self.emit(1, address)
        if self.op >= 9:
            first = OUT if self.op == 9 else MEM + (0x8460 if self.arm else 0x84bc)
            self.emit(21, *(self.read(first + offset, 1)[0] for offset in (0, 4, 8, 0x14, 0x24)))
        elif self.op in (6, 7):
            self.emit(22, *self.read(ENTRY + 4, 2))
            if self.op == 7 and address == ENTRY and self.flags & 0x100:
                self.write(MEM + 0x10, 0)
        elif self.op == 4 and self.flags & 0x200 and address in (OUT + 0x20, OUT + 0x24):
            self.write(ADDRESSES + 0x1c, 0)
        self.result(0)

    def pipe_break(self, *_):
        owner, = self.args(1)
        self.emit(2, owner, self.byte(owner + (0x8501 if self.arm else 0x855d)))
        self.result(0)

    def remove(self, *_):
        queue, node, user = self.args(3)
        self.emit(3, queue, node, user)
        previous, next_node = self.read(node + 4, 2)
        self.write(previous + 8 if previous else queue, next_node)
        self.write(next_node + 4 if next_node else queue + 4, previous)
        self.write(node + 8, 0)
        self.result(0)

    def protocol(self, *_):
        connection, premature = self.args(2)
        auth = MEM + (0x84a8 if self.arm else 0x8504)
        self.emit(6, CALLBACK, connection, premature, self.read(auth + 4, 1)[0], self.read(auth + 0x14, 1)[0],
                  self.byte(auth + 0x20))
        self.result(0)

    def report(self, *_):
        owner, fmt, index = self.args(3)
        assert self.text(fmt) == b'Closing connection #%ld\n'
        self.emit(7, owner, index)
        self.result(0)

    def can_pipeline(self, *_):
        self.emit(8, *self.args(1))
        self.result(int(bool(self.flags & 128)))

    def destroy(self, *_):
        if self.arm:
            connection, = self.args(1)
        else:
            connection = self.machine.reg_read(UC_X86_REG_EAX)
        self.emit(9, connection)
        self.result(0)

    def reset_speed(self, *_):
        owner, = self.args(1)
        self.emit(10, owner, *self.read(owner + (0x8534 if self.arm else 0x8598), 1))
        self.result(0)

    def clean_form(self, *_):
        handle, = self.args(1)
        self.emit(11, handle, *self.read(MEM + (0x24 if self.arm else 0x2c), 1))
        if self.flags & 0x100:
            self.write(handle + (0x24 if self.arm else 0x30), OUT + 0x3c)
        self.result(0)

    def close_file(self, *_):
        self.emit(12, *self.args(1))
        self.result(0)

    def report_empty(self, *_):
        owner, fmt = self.args(2)
        assert self.text(fmt) == b'Empty reply from server'
        self.emit(13, owner)
        self.result(0)

    def lock(self, *_):
        self.emit(14, *self.args(3))
        self.result(0)

    def unlock(self, *_):
        self.emit(15, *self.args(2))
        self.result(0)

    def now(self, *_):
        address, = self.args(1)
        self.emit(16)
        if self.flags & 128:
            self.write(MEM + 0x10, 0)
            self.write(MEM + (0x1f8 if self.arm else 0x220), self.c)
        self.write(address, self.b)
        self.result(self.b)

    def clean(self, *_):
        table, criteria, callback = self.args(3)
        assert callback == BASE + self.criterion_addr
        timeout, now = self.read(criteria, 2)
        timestamp, = self.read(ENTRY + 4, 1)
        signed = lambda word: ((word + 0x80000000) & MASK) - 0x80000000
        self.emit(17, table, timeout, now, signed(now - timestamp) >= signed(timeout))
        self.result(0)

    def unlock_address(self, *_):
        self.emit(4, *self.args(2))
        self.result(0)

    def prune(self, *_):
        self.emit(5, *self.args(1), *self.read(CONN + 0x38, 1))
        self.result(0)

    def isolate_disconnect(self):
        for name, fn in (('Curl_resolv_unlock', self.unlock_address), ('Curl_hostcache_prune', self.prune)):
            self.hook(BASE + self.library.functions[name].address, fn)

    def run(self, row, fields):
        self.op, self.flags, self.a, self.b, self.c = row
        op = self.op
        self.events = []
        self.machine.mem_write(MEM, b'\xa5' * 0x14000)
        for address, value in fields.items():
            self.write(address, value)
        result = 0
        if op == 0:
            args = (QUEUE if self.flags & 1 else 0, bool(self.flags & 2))
            if self.arm:
                self.invoke(self.drain_addr, *args)
            else:
                self.invoke(self.drain_addr, registers=args)
        elif op == 1:
            result = self.invoke(NAMES[op], CONN if self.flags & 1 else 0, self.c)
        elif op == 2:
            result = self.invoke(NAMES[op], CONN, self.a if self.flags & 1 else 0, self.b if self.flags & 2 else 0)
        elif op in (3, 4):
            observed = self.invoke(NAMES[op], ADDRESSES if self.flags & 1 else 0)
            result = observed if op == 3 else 0
        elif op == 5:
            result = self.invoke(self.criterion_addr, OUT, ENTRY)
        elif op == 6:
            self.invoke(self.discard_addr, ENTRY)
        elif op == 7:
            self.invoke(NAMES[op], MEM, ENTRY)
        elif op in (8, 10):
            self.invoke(NAMES[op], MEM)
        elif self.arm:
            self.invoke(self.digest_addr, OUT)
        else:
            self.invoke(self.digest_addr, registers=(OUT,))
        return [result, *(checksum(self.machine.mem_read(address, size)) for address, size in WATCH), *self.events]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    args = parser.parse_args()
    rng = Random(0x1a53f4)
    rows = []
    for op in range(len(NAMES)):
        for i in range(args.cases):
            flags = (i & 255) | (rng.getrandbits(5) << 8)
            a, b, c = (rng.getrandbits(32) for _ in range(3))
            if op == 2 and i & 4:
                b = (0, 1, 0x100, 0x80000000)[i >> 5 & 3]
            if op in (5, 8) and i & 16:
                a, b, c = (0, 1, MASK, 0x7fffffff, 0x80000000)[i % 5], 0x80000000, 1
            rows.append((op, flags, a, b, c))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in LOCALS:
            image = apk.read(f'lib/{abi}/libbtr.so')
            original = Original(abi, image)
            isolated = Original(abi, image)
            isolated.isolate_disconnect()
            prepared = [fixture(row, original.arm) for row in rows]
            ranges = tuple(value for pair in WATCH for value in pair)
            payload = ''.join(' '.join(map(str, (*row, len(fields), len(WATCH),
                                                *(v for pair in fields.items() for v in pair), *ranges))) + '\n'
                              for row, fields in prepared)
            result = subprocess.run([str(args.probe.resolve()), abi], input=payload, text=True, capture_output=True, check=True)
            actual = [list(map(int, line.split())) for line in result.stdout.splitlines()]
            for (row, fields), observed in zip(prepared, actual, strict=True):
                model = isolated if row[0] == 1 else original
                try:
                    expected = model.run(row, fields)
                except Exception as error:
                    raise RuntimeError((abi, NAMES[row[0]], row, model.events)) from error
                assert expected == observed, (abi, NAMES[row[0]], row, expected, observed)
            print(f'{abi}: {len(rows):,} matches across {len(NAMES)} entry points', flush=True)


if __name__ == '__main__':
    main()

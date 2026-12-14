"""Compare original request phases with callbacks that only touch local fixture memory."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE


NAMES = ('Curl_protocol_getsock', 'Curl_doing_getsock', 'Curl_single_getsock', 'Curl_protocol_connecting',
         'Curl_protocol_doing', 'Curl_pretransfer', 'Curl_posttransfer', 'Curl_do', 'Curl_do_more',
         'Curl_done', 'Curl_reconnect_request', 'Curl_retry_request', 'Curl_persistconninfo', 'Curl_getconnectinfo')
OVERRIDES = {'armeabi': 0x1a25e8, 'armeabi-v7a': 0x19fcf4, 'x86': 0x23d0b0}
MEM = 0x31000000
SESS, SECOND, CONN, REPLACEMENT, HANDLER, QUEUES, SLOTS, OUT, CALLBACK = (
    MEM + offset for offset in (0, 0x9000, 0x12000, 0x12400, 0x12800, 0x12900, 0x12a00, 0x12b00, 0x13000))
MASK = 0xffffffff
WATCH = ((SESS, 0x500), (SESS + 0x8400, 0x260), (SECOND, 0x500), (CONN, 0x240), (REPLACEMENT, 0x200),
         (QUEUES, 0x80), (OUT, 32))


def checksum(data):
    result = 2166136261
    for byte in data:
        result = ((result ^ byte) * 16777619) & MASK
    return result


def fixture(row, arm):
    op, flags, a, b, c = row
    fields = {}

    def write(address, *words):
        for i, word in enumerate(words):
            fields[address + i * 4] = word & MASK

    def byte(address, value):
        aligned, shift = address & ~3, (address & 3) * 8
        write(aligned, (fields.get(aligned, 0xa5a5a5a5) & ~(255 << shift)) | ((value & 255) << shift))

    write(OUT, CONN, 0x518312a5, 0, 0x11223344, 0, a, b, c)
    write(CONN, SESS)
    write(CONN + 0x1c0, HANDLER)
    write(REPLACEMENT, SECOND)
    write(REPLACEMENT + 0x1c0, HANDLER + 0x40)
    write(CONN + 0x1cc, b, b if flags & 8 else c)
    write(REPLACEMENT + 0x1cc, MASK if flags & 1 else 0x7fffffff, c)
    for offset in range(8, 0x2c, 4):
        write(HANDLER + offset, CALLBACK + offset * 4 if flags & 2 else 0)
        write(HANDLER + 0x40 + offset, CALLBACK + (0x40 + offset) * 4)
    write(HANDLER + 0x38, (0, 1, 0x40000, 0x10001)[(flags >> 3) & 3])
    if op == 2:
        write(SESS + (0x98 if arm else 0xac), c)
    if op == 5:
        position, primary, ref, cookies, overrides, redirectInfo, timeout = (
            (0xe0, 0xd8, 0xdc, 0x33c, 0x340, 0x8584, 0x154) if arm else
            (0xf4, 0xec, 0xf0, 0x368, 0x36c, 0x85e8, 0x16c))
        write(SESS + (0x32c if arm else 0x358), OUT if flags & 1 else 0)
        for offset, value in ((primary, b), (ref, c), (position, b ^ c), (cookies, OUT if flags & 4 else 0),
                              (overrides, OUT if flags & 8 else 0), (redirectInfo, OUT + 0x70 if flags & 16 else 0),
                              (timeout, b if flags & 32 else 0), (timeout + 4, c if flags & 64 else 0)):
            write(SESS + offset, value)
    if op in (7, 8):
        byte(CONN + 0x195, bool(flags & 4))
        byte(SESS + (0x233 if arm else 0x25f), bool(flags & 8))
        write(SESS + (0x1b0 if arm else 0x1d8), 5 if flags & 16 else c)
        write(SESS + (0x424 if arm else 0x47c), OUT + 0x40)
        write(SESS + 8, OUT if flags & 128 else 0)
    if op == 9:
        byte(CONN + 0x1a8, bool(flags & 1))
        byte(CONN + 0x194, bool(flags & 4))
        byte(CONN + 0x197, bool(flags & 8))
        byte(SESS + (0x23e if arm else 0x26a), bool(flags & 16))
        write(CONN + 0x204, QUEUES, QUEUES + 0x20)
        write(QUEUES + 0xc, 1 if flags & 32 else 0)
        write(QUEUES + 0x2c, b if flags & 64 else 0)
        write(CONN + 0x34, b if flags & 32 else MASK, c if flags & 64 else 0)
        write(CONN + 0x84, OUT + 0x60)
        write(CONN + 0x94, OUT + 0x64)
        write(SESS + (0xa4 if arm else 0xb8), 0 if flags & 8 else OUT + 0x40)
        write(SESS + (0xa0 if arm else 0xb4), OUT + 0x44)
        write(SESS + (0x8444 if arm else 0x84a0), 0 if flags & 16 else OUT + 0x48)
    if op == 11:
        byte(SESS + (0x235 if arm else 0x261), bool(flags & 1))
        byte(SESS + (0x8538 if arm else 0x859c), bool(flags & 2))
        byte(CONN + 0x195, bool(flags & 4))
        byte(SESS + (0x233 if arm else 0x25f), bool(flags & 8))
        write(SESS + (0x310 if arm else 0x33c), 11 if flags & 16 else b)
        write(SESS + (0x2c if arm else 0x3c), c)
        if arm:
            write(SESS + 0x24, -c if flags & 32 else a)
        else:
            negated = -((c ^ 0x80000000) - 0x80000000)
            low, high = negated & MASK, negated >> 32
            write(SESS + 0x2c, low if flags & 32 else a, high if flags & 32 else b)
        write(SESS + (0x32c if arm else 0x358), OUT + 0x40)
        write(SESS + (0x8530 if arm else 0x8594), SLOTS)
        write(SLOTS + (0x18 if arm else 0x20), a if flags & 64 else 0, b if flags & 32 else 0)
    if op == 12:
        for i in range(0x9c, 0x104, 4):
            write(CONN + i, (a + i * 0xbb5566) ^ c)
    if op == 13:
        write(SESS + (0x420 if arm else 0x478), ((flags >> 2) & 1) if flags & 2 else MASK)
        write(SESS + (0x414 if arm else 0x46c), HANDLER + 0xd0)
        write(HANDLER + 0xd0, SLOTS)
        write(SLOTS, CONN if flags & 8 else 0, 0 if flags & 16 else CONN)
        write(CONN + 0x130, b)
        byte(CONN + 0x148, bool(flags & 32))
    return row, fields


class Original(FormatOriginal):
    def __init__(self, abi, library, mode):
        super().__init__(abi, library)
        self.machine.mem_map(MEM, 0x14000)
        for offset in range(8, 0x2c, 4):
            for base in (0, 0x40):
                address = CALLBACK + (offset + base) * 4
                callback = (self.query if offset >= 0x20 else self.protocol_finish if offset == 0xc else
                            self.more if offset == 0x10 else self.progress)
                self.hook(address, lambda *_, address=address, callback=callback: callback(address))
        for name, callback in (
            ('Curl_getoff_all_pipelines', self.pipelines), ('Curl_resolv_unlock', self.unlock), ('Curl_disconnect', self.disconnect),
            ('Curl_connect', self.connect), ('Curl_pgrsDone', self.finish_progress), ('curlx_tvnow', self.now),
            ('Curl_pgrsTime', self.mark), ('Curl_speedinit', self.speed), ('Curl_pgrsSetUploadCounter', self.upload),
            ('Curl_pgrsSetDownloadCounter', self.download), ('Curl_failf', self.fail), ('Curl_infof', self.info),
            ('Curl_cookie_loadfiles', self.cookies), ('Curl_initinfo', self.initialize_info), ('Curl_pgrsStartNow', self.start_progress),
            ('Curl_expire', self.expire), ('Curl_readrewind', self.rewind),
        ):
            address = BASE + self.library.functions[name].address
            self.hook(address, callback)
            if name == 'curlx_tvnow' and not self.arm:
                self.machine.mem_write(address, b'\xc2\x04\x00')
        if mode == 7:
            self.hook(BASE + self.library.functions['Curl_reconnect_request'].address, self.reconnect)
        if mode == 10:
            self.hook(BASE + self.library.functions['Curl_done'].address, self.done)
        self.hook(BASE + OVERRIDES[abi], self.overrides)
        self.hook(CALLBACK + 0x300, self.peek)
        self.bind_imports({'recv': CALLBACK + 0x300})

    def emit(self, event, *args):
        self.events.extend((event, *args))

    def release(self, *_):
        self.emit(1, *self.args(1))
        self.result(0)

    def query(self, callback):
        address, entries, capacity = self.args(3)
        self.emit(2, callback, address, capacity, *self.read(entries, 1))
        if 0 < capacity < 0x80000000:
            self.write(entries, self.b)
        self.result(self.c)

    def progress(self, callback):
        address, done = self.args(2)
        self.emit(3, callback, address, self.machine.mem_read(done, 1)[0])
        self.machine.mem_write(done, bytes(((self.flags >> 5) & 7,)))
        self.result(self.b if address == REPLACEMENT else self.a)

    def more(self, callback):
        self.emit(4, callback, *self.args(1))
        self.result(self.a)

    def protocol_finish(self, callback):
        self.emit(5, callback, *self.args(3))
        self.result(self.b)

    def pipelines(self, *_):
        self.emit(6, *self.args(2))
        if self.flags & 128:
            self.write(QUEUES + 0xc, 0)
        self.result(0)

    def unlock(self, *_):
        self.emit(7, *self.args(2))
        self.result(0)

    def disconnect(self, *_):
        self.emit(8, *self.args(2))
        self.result(self.c >> 8 & 31)

    def reconnect(self, *_):
        slot, = self.args(1)
        self.emit(9, *self.read(slot, 1), slot == OUT)
        if not self.flags & 64:
            self.write(slot, REPLACEMENT)
        self.result(17 if self.flags & 64 else 0)

    def done(self, *_):
        slot, result, premature = self.args(3)
        self.emit(10, *self.read(slot, 1), slot == OUT, result, premature)
        self.write(slot, 0)
        self.result(self.a)

    def connect(self, *_):
        owner, slot, delayed, ready = self.args(4)
        self.emit(11, owner, *self.read(slot, 1), self.machine.mem_read(ready, 1)[0])
        self.machine.mem_write(delayed, bytes((bool(self.flags & 8),)))
        self.write(slot, REPLACEMENT)
        self.result(self.b)

    def finish_progress(self, *_):
        self.emit(12, *self.args(1))
        self.result(0)

    def now(self, *_):
        addr, = self.args(1)
        self.emit(13)
        self.write(addr, self.b, self.c)
        self.result(addr)

    def mark(self, *_):
        self.emit(14, *self.args(2))
        self.result(0)

    def speed(self, *_):
        self.emit(15, *self.args(1))
        self.result(0)

    def upload(self, *_):
        self.count(16)

    def download(self, *_):
        self.count(17)

    def count(self, event):
        owner, amount, *high = self.args(2 if self.arm else 3)
        assert not any(high)
        self.emit(event, owner, amount)
        self.result(0)

    def fail(self, *_):
        owner, message = self.args(2)
        assert self.text(message) == b'No URL set!'
        self.emit(18, owner)
        self.result(0)

    def info(self, *_):
        owner, message = self.args(2)
        text = self.text(message)
        if text.startswith(b'Connection #'):
            self.emit(20, owner, *self.args(4)[2:])
        else:
            kind = {b'Re-used connection seems dead, get a new one\n': 1,
                    b'Connection died, retrying a fresh connect\n': 2}
            self.emit(19, owner, kind[text])
        self.result(0)

    def cookies(self, *_):
        self.emit(21, *self.args(1))
        self.result(0)

    def overrides(self, *_):
        owner = self.args(1)[0] if self.arm else self.machine.reg_read(UC_X86_REG_EAX)
        self.emit(22, owner)
        self.result(self.a)

    def initialize_info(self, *_):
        self.emit(23, *self.args(1))
        self.result(0)

    def start_progress(self, *_):
        self.emit(24, *self.args(1))
        self.result(0)

    def expire(self, *_):
        self.emit(25, *self.args(2))
        self.result(0)

    def duplicate(self, *_):
        self.emit(26, *self.args(1))
        self.result(0 if self.flags & 128 else MEM + 0x12f00)

    def rewind(self, *_):
        self.emit(27, *self.args(1))
        self.result(self.b)

    def peek(self, *_):
        socket, _, count, mode = self.args(4)
        self.emit(28, socket, count, mode)
        self.result(self.a)

    def run(self, row, fields):
        op, self.flags, self.a, self.b, self.c = row
        flags = self.flags
        self.events = []
        self.machine.mem_write(MEM, b'\xa5' * 0x13000)
        for address, word in fields.items():
            self.write(address, word)
        name = NAMES[op]
        conn = CONN if flags & 1 else 0
        if op <= 2:
            result = self.invoke(name, conn if op == 1 else CONN, OUT + 20, ((flags >> 2) & 7) - 2)
        elif op <= 4:
            result = self.invoke(name, conn, OUT + 12)
        elif op == 5:
            result = self.invoke(name, SESS)
        elif op == 6:
            result = self.invoke(name)
        elif op == 7:
            result = self.invoke(name, OUT, OUT + 12)
        elif op == 8:
            result = self.invoke(name, CONN)
        elif op == 9:
            result = self.invoke(name, OUT, self.a, self.c & 511)
        elif op == 10:
            result = self.invoke(name, OUT)
        elif op == 11:
            result = self.invoke(name, CONN, OUT + 4)
        elif op == 12:
            self.invoke(name, CONN)
            result = 0
        else:
            result = self.invoke(name, SESS, OUT + 4 if flags & 1 else 0)
        return [result, *(checksum(self.machine.mem_read(p, n)) for p, n in WATCH), *self.events]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=1024)
    settings = parser.parse_args()
    rng = Random(0x9411ab)
    rows = []
    for op in range(len(NAMES)):
        for i in range(settings.cases):
            a = (0, 0, 55, 18, MASK, 7, 0, 55)[i % 8]
            b = rng.choice((0, 7, 55, 0x7fffffff, 0x80000000, MASK, rng.getrandbits(32)))
            c = rng.getrandbits(32)
            if op == 9:
                c = (c & ~511) | (0, 1, 0, 255, 256, 511)[i % 6]
            rows.append((op, i & 255, a, b, c))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in OVERRIDES:
            library = apk.read(f'lib/{abi}/libbtr.so')
            original = {mode: Original(abi, library, mode) for mode in (0, 7, 10)}
            prepared = [fixture(sample, original[0].arm) for sample in rows]
            data = ''.join(' '.join(map(str, (*row, len(fields), len(WATCH),
                                              *(x for pair in fields.items() for x in pair), *(x for pair in WATCH for x in pair)))) + '\n'
                           for row, fields in prepared)
            response = subprocess.run([str(settings.probe.resolve()), abi], input=data, text=True, capture_output=True, check=True)
            observed = [list(map(int, line.split())) for line in response.stdout.splitlines()]
            assert len(observed) == len(prepared)
            for (row, fields), actual in zip(prepared, observed):
                reference = original.get(row[0], original[0])
                try:
                    expected = reference.run(row, fields)
                except Exception as error:
                    raise RuntimeError((abi, NAMES[row[0]], row, reference.events)) from error
                assert expected == actual, (abi, NAMES[row[0]], row, expected, actual)
            print(f'{abi}: {len(prepared):,} matches across {len(NAMES)} entry points', flush=True)


if __name__ == '__main__':
    main()

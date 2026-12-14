"""Drive individual entry points with scripted in-process effects and compare state and event traces."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE, DATA


SESSION, CONNECTION, AUX, DONE = 0x26000000, 0x26009000, 0x26009400, 0x26009800
ALTERNATE = CONNECTION + 0x500
TRANSFER = {'x86': 0x23f430, 'armeabi': 0x1a4304, 'armeabi-v7a': 0x1a197c}
ATTEMPT = {'x86': 0x2463e0, 'armeabi': 0x1aa264, 'armeabi-v7a': 0x1a7728}


class Original(FormatOriginal):
    def __init__(self, abi, image, easy=False):
        super().__init__(abi, image)
        self.old_arm = abi == 'armeabi'
        self.mode = SESSION + (0x410 if self.arm else 0x468)
        self.wildcard = SESSION + (0x853c if self.arm else 0x85a0)
        self.wildcard_enabled = SESSION + (0x318 if self.arm else 0x344)
        self.machine.mem_map(SESSION, 0xa000)
        self.hook(BASE + TRANSFER[abi], self.transfer)
        self.hook(BASE + ATTEMPT[abi], self.attempt)
        for name, callback in (
            ('Curl_hash_destroy', self.destroy_hash), ('Curl_global_host_cache_init', self.global_cache),
            ('Curl_mk_dnscache', self.host_cache), ('Curl_mk_connc', self.connection_cache),
            ('Curl_wildcard_init', self.initialize_wildcard), ('Curl_wildcard_dtor', self.destroy_wildcard),
            ('Curl_proxyCONNECT', self.proxy_connect), ('Curl_timeleft', self.time_left),
            ('Curl_failf', self.fail), ('curlx_tvnow', self.now),
        ):
            address = BASE + self.library.functions[name].address
            self.hook(address, callback)
            if name == 'curlx_tvnow' and not self.arm:
                self.machine.mem_write(address, b'\xc2\x04\x00')
        if easy:
            self.hook(BASE + self.library.functions['Curl_perform'].address, self.perform)
        elif self.old_arm:
            for name, callback in (('Curl_pretransfer', self.pretransfer), ('Curl_pgrsTime', self.mark_time),
                                   ('Curl_connect', self.connect), ('Curl_done', self.finish),
                                   ('Curl_posttransfer', self.posttransfer)):
                self.hook(BASE + self.library.functions[name].address, callback)

    def event(self, kind, *args):
        self.events.extend((kind, *args))

    def destroy_hash(self, *_):
        self.event(1, *self.args(1), *self.read(SESSION, 2))

    def global_cache(self, *_):
        self.event(2, *self.read(SESSION, 2))
        self.result(504 if self.flags & 128 else 0)

    def host_cache(self, *_):
        self.event(3, *self.read(SESSION, 2))
        self.result(505 if self.flags & 256 else 0)

    def connection_cache(self, *_):
        self.event(4, *self.args(2), *self.read(SESSION, 2))
        self.result(506 if self.flags & 512 else 0)

    def perform_result(self):
        self.event(5, SESSION, *self.read(SESSION, 2), *self.read(self.mode + 4, 1))
        return self.argument & 15

    def perform(self, *_):
        assert self.args(1) == (SESSION,)
        self.result(self.perform_result())

    def pretransfer(self, *_):
        assert self.args(1) == (SESSION,) and self.read(self.mode, 1) == (1,)
        self.result(self.transfer_result())

    def mark_time(self, *_):
        assert self.args(2) == (SESSION, 7)

    def connect(self, *_):
        session, connection, deferred, ready = self.args(4)
        assert session == SESSION and self.machine.mem_read(ready, 1)[0] == 1
        self.write(connection, CONNECTION)
        self.machine.mem_write(deferred, b'\0')
        self.result(0)

    def finish(self, *_):
        connection, code, premature = self.args(3)
        assert self.read(connection, 1) == (CONNECTION,) and code == premature == 0
        self.result(0)

    def posttransfer(self, *_):
        assert self.args(1) == (SESSION,)
        self.result(0)

    def initialize_wildcard(self, *_):
        address, = self.args(1)
        self.event(6, address, *self.read(address, 1))
        self.write(address, self.argument >> 12 & 7)
        self.result(self.argument & 15)

    def destroy_wildcard(self, *_):
        address, = self.args(1)
        self.event(7, address, *self.read(address, 1))
        self.write(address, 0xaabbccdd)

    def transfer_result(self):
        value, = self.read(self.wildcard, 1)
        self.event(8, SESSION, value)
        if self.flags & 1:
            self.write(self.wildcard, self.sequence >> (self.calls * 3) & 7)
        self.calls += 1
        return self.argument >> 4 & 15 if self.calls == (self.flags >> 1 & 7) else 0

    def transfer(self, *_):
        assert (self.args(1)[0] if self.arm else self.machine.reg_read(UC_X86_REG_EAX)) == SESSION
        self.result(self.transfer_result())

    def proxy_connect(self, *_):
        self.event(9, *self.args(4), self.machine.mem_read(CONNECTION + 0x194, 1)[0])
        self.machine.mem_write(CONNECTION + 0x1a1, bytes((self.argument >> 4 & 1,)))
        self.result(self.argument & 15)

    def now(self, *_):
        out, = self.args(1)
        self.event(10, self.ticks, self.machine.mem_read(DONE, 1)[0])
        self.write(out, 3, 1000 * self.ticks * ((self.flags >> 9 & 15) + 1))
        self.ticks += 1
        self.result(out)

    def time_left(self, *_):
        owner, stamp, connecting = self.args(3)
        assert owner == SESSION and connecting == 1
        self.event(11, owner, *self.read(stamp, 2), self.machine.mem_read(DONE, 1)[0])
        self.result((self.argument & 63) - 4)

    def attempt(self, *_):
        if self.arm:
            connection, entry, timeout, socket, connected = self.args(5)
        else:
            connection = self.machine.reg_read(UC_X86_REG_EAX)
            entry = self.machine.reg_read(UC_X86_REG_EDX)
            timeout, socket, connected = self.args(3)
        assert connected == DONE
        self.event(12, connection, entry, timeout, *self.read(socket, 1), self.machine.mem_read(connected, 1)[0])
        self.calls += 1
        if self.calls == (self.flags >> 4 & 7):
            self.write(socket, 56)
        self.machine.mem_write(connected, bytes((self.calls & 1,)))
        self.result(self.argument >> 9 & 15 if self.calls == (self.argument >> 6 & 7) else 0)

    def fail(self, *_):
        owner, message = self.args(2)
        self.event(13, owner, (b'Connection time-out', b'connect() timed out!', b"couldn't connect to host").index(self.text(message)))

    def run(self, row):
        self.op, self.flags, self.argument, self.sequence = row
        op, flags, argument, sequence = row
        self.events, self.calls = [], 0
        if op == 0:
            self.write(SESSION, 501 if flags & 1 else 0, flags >> 1 & 3)
            self.write(SESSION + 0x10, AUX if flags & 8 else 0)
            self.write(AUX + 0x14, 502 if flags & 16 else 0)
            self.machine.mem_write(SESSION + (0x251 if self.arm else 0x27d), bytes((flags >> 5 & 1,)))
            self.write(self.mode + 4, 503 if flags & 64 else 0)
            self.machine.mem_write(self.wildcard_enabled, b'\0')
            self.machine.mem_write(SESSION + 0x255, b'\x01')
            result = self.invoke('curl_easy_perform', 0 if flags & 1024 else SESSION)
            fields = (*self.read(SESSION, 2), *self.read(self.mode + 4, 1))
        elif op == 1:
            self.machine.mem_write(self.wildcard_enabled, bytes((flags & 1,)))
            self.machine.mem_write(SESSION + 0x255, b'\x01')
            self.write(self.wildcard, argument >> 8 & 7)
            result = self.invoke('Curl_perform', SESSION)
            fields = self.read(self.wildcard, 1)
        elif op == 2:
            self.write(CONNECTION, SESSION)
            self.write(CONNECTION + 0x80, 701)
            self.write(CONNECTION + 0x9c, sequence)
            self.write(CONNECTION + 0x1c4, AUX)
            self.write(AUX + 0x3c, flags >> 3)
            self.write(self.mode, flags >> 5 & 3)
            for offset, value in ((0x194, 0xa5), (0x197, flags & 1), (0x1a0, flags >> 1 & 1), (0x1a1, flags >> 2 & 1)):
                self.machine.mem_write(CONNECTION + offset, bytes((value,)))
            self.machine.mem_write(DONE, b'\x5a')
            result = self.invoke('Curl_http_connect', CONNECTION, DONE)
            fields = (self.machine.mem_read(DONE, 1)[0], self.machine.mem_read(CONNECTION + 0x194, 1)[0],
                      self.machine.mem_read(CONNECTION + 0x1a1, 1)[0])
        else:
            self.ticks = 0
            counter = SESSION + (0x857c if self.arm else 0x85e0)
            self.write(CONNECTION, SESSION)
            self.write(CONNECTION + 0x1b8, 0xb1, 0xb2)
            self.write(self.mode, flags & 3)
            self.write(counter, sequence)
            self.write(AUX, AUX + 0x40)
            length = (flags >> 2 & 3) + 1
            for i in range(length):
                self.write(AUX + 0x40 + i * 32 + 0x1c, 0 if i + 1 == length else AUX + 0x40 + (i + 1) * 32)
            self.write(DONE + 4, 123, 753)
            self.machine.mem_write(DONE, b'\x5a')
            result = self.invoke('Curl_connecthost', CONNECTION, AUX, DONE + 4, DONE + 8 if flags & 128 else 0, DONE)
            fields = (*self.read(DONE + 4, 2), self.machine.mem_read(DONE, 1)[0],
                      *self.read(CONNECTION + 0x1b8, 2), *self.read(counter, 1))
        return [result, *fields, *self.events]


class SingleOriginal(FormatOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.abi = abi
        self.mode = SESSION + (0x410 if self.arm else 0x468)
        self.logical_flags = SESSION + (0x98 if self.arm else 0xac)
        self.machine.mem_map(SESSION, 0xa000)
        self.machine.mem_write(AUX, b'fixture\0')
        for name, method in (
            ('Curl_pretransfer', self.prepare), ('Curl_pgrsTime', self.mark_time), ('Curl_connect', self.connect),
            ('Curl_disconnect', self.disconnect), ('Curl_do', self.start), ('Curl_done', self.done),
            ('Curl_timeleft', self.time_left), ('Curl_socket_ready', self.wait), ('Curl_readwrite', self.transfer),
            ('Curl_retry_request', self.retry), ('Curl_closesocket', self.close), ('Curl_follow', self.follow),
            ('curl_easy_strerror', self.error_text), ('Curl_failf', self.report), ('Curl_posttransfer', self.post),
        ):
            self.hook(BASE + self.library.functions[name].address, method)
        self.hook(DATA + 0x780, self.socket_error)
        self.bind_imports({'__errno': DATA + 0x780})

    def mark_time(self, *_):
        self.iterations += 1
        self.events.extend((15, *self.args(2), self.iterations))

    def connect(self, *_):
        owner, connection, deferred, ready = self.args(4)
        self.events.extend((16, owner, *self.read(connection, 1), self.machine.mem_read(ready, 1)[0]))
        self.write(connection, CONNECTION)
        self.machine.mem_write(deferred, bytes((self.path == 2,)))
        self.result(7 if self.path == 1 else 0)

    def disconnect(self, *_):
        self.events.extend((17, *self.args(2)))
        self.result(0)

    def done(self, *_):
        pointer, result, premature = self.args(3)
        address, = self.read(pointer, 1)
        self.events.extend((18, address, result, premature, self.machine.mem_read(address + 0x194, 1)[0],
                            *self.read(address + 0x134, 1)))
        if self.flags & 0x8000:
            self.write(pointer, 0)
        self.result(23 if self.path == 18 or (self.path == 3 and self.flags & 16) else 0)

    def duplicate(self, *_):
        self.events.extend((19, *self.args(1)))
        self.result(0 if self.path == 17 else 403)

    def release(self, *_):
        self.events.extend((14, *self.args(1)))

    def prepare(self, *_):
        self.events.extend((20, *self.args(1), *self.read(self.mode, 1)))
        self.result(27 if self.path == 0 else 0)

    def start(self, *_):
        pointer, _ = self.args(2)
        self.events.extend((21, *self.read(pointer, 1)))
        if self.path == 5:
            self.write(pointer, 0)
        elif self.flags & 0x40000:
            self.write(pointer, ALTERNATE)
        self.result(25 if self.path in (4, 5) else 0)

    def time_left(self, *_):
        owner, stamp, connecting = self.args(3)
        assert connecting == 0
        self.events.extend((22, owner, *self.read(stamp, 2), *self.read(self.logical_flags, 1)))
        self.result(-1 if self.path == 13 else 0 if self.flags & 0x10000 else 57)

    def wait(self, *_):
        self.events.extend((23, *self.args(3), *self.read(self.logical_flags, 1)))
        self.polls += 1
        self.result(-1 if self.polls == 1 and self.path in (11, 12) else 0)

    def socket_error(self, *_):
        self.events.append(24)
        self.write(AUX + 32, 4 if self.path == 12 else 5)
        self.result(AUX + 32)

    def transfer(self, *_):
        connection, complete = self.args(2)
        self.events.extend((25, connection, self.machine.mem_read(complete, 1)[0]))
        self.transfers += 1
        self.machine.mem_write(complete, bytes((self.transfers % 2 == 0 or self.path == 26,)))
        self.result({8: 56, 9: 56, 10: 47}.get(self.path, 0) if self.iterations == 1 else 0)

    def retry(self, *_):
        connection, next_url = self.args(2)
        self.events.extend((26, connection, *self.read(next_url, 1)))
        if self.iterations == 1 and self.path in (9, 14):
            self.write(next_url, 404)
        self.result(65 if self.path == 14 else 0)

    def close(self, *_):
        connection, socket = self.args(2)
        self.events.extend((27, connection, socket, self.machine.mem_read(connection + 0x194, 1)[0]))
        self.result(0)

    def follow(self, *_):
        self.events.extend((28, *self.args(3)))
        self.write(SESSION + (0xa0 if self.arm else 0xb4), 0, 0)
        self.result(8 if self.path == 19 else 0)

    def error_text(self, *_):
        self.events.extend((29, *self.args(1)))
        self.result(AUX if self.flags & 0x20000 else 0)

    def report(self, *_):
        owner, message, argument = self.args(3)
        format_ = self.text(message)
        assert (format_ == b'%s' and self.text(argument) == b'fixture') or format_ == b'unspecified error %d', format_
        self.events.extend((30, owner, format_ == b'%s', 0 if format_ == b'%s' else argument))

    def post(self, *_):
        self.events.extend((31, *self.args(1)))
        self.result(0)

    def run(self, row):
        _, flags, path, sequence = row
        self.flags, self.path = flags, path
        self.iterations = self.polls = self.transfers = 0
        self.events = []
        self.write(self.mode, 0xa1)
        self.write(CONNECTION, SESSION)
        self.write(CONNECTION + 0x134, 13 if flags & 1 else -1)
        self.write(CONNECTION + 0x1cc, 17 if flags & 2 and path != 20 else -1, 19 if flags & 4 and path != 20 else -1)
        self.write(CONNECTION + (0x3d0 if self.arm else 0x3d4), flags >> 3 & 7)
        self.machine.mem_write(CONNECTION + 0x194, b'\xa5')
        self.write(self.logical_flags, flags >> 6 & 0x3f)
        for arm, x86, value in ((0x255, 0x281, path == 3), (0x318, 0x344, path in (6, 7)),
                                (0xb2, 0xc6, path == 21), (0x233, 0x25f, 20 <= path <= 22),
                                (0x235, 0x261, flags >> 12 & 1), (0x8454, 0x84b0, flags >> 13 & 1)):
            self.machine.mem_write(SESSION + (arm if self.arm else x86), bytes((value,)))
        self.write(SESSION + (0x853c if self.arm else 0x85a0), 6 if path == 7 else 4)
        self.write(SESSION + (0xa0 if self.arm else 0xb4), 402 if 15 <= path <= 19 else 0, 401 if 16 <= path <= 19 else 0)
        self.write(SESSION + (0x1fc if self.arm else 0x224), 3800 if flags & 0x4000 else 0)
        self.write(SESSION + (0x3c if self.arm else 0x4c), 123, 456)
        for i, (arm, x86) in enumerate(((0x170, 0x18c), (0x174, 0x194), (0x37c, 0x3bc), (0x378, 0x3b4))):
            value = (sequence >> (i * 2) & 3) * 20
            high = sequence >> (16 + i) & 1 if sequence & (1 << 31) else 0
            self.write(SESSION + (arm if self.arm else x86), *((value,) if self.arm else (value, high)))
        self.machine.mem_write(ALTERNATE, bytes(self.machine.mem_read(CONNECTION, 0x400)))
        self.machine.mem_write(ALTERNATE + 0x194, b'\x4a')
        address = TRANSFER[self.abi]
        result = self.invoke(address, SESSION) if self.arm else self.invoke(address, registers=(SESSION,))
        return [result, *self.read(self.mode, 1), *self.read(self.logical_flags, 1),
                *self.read(CONNECTION + 0x134, 1), self.machine.mem_read(CONNECTION + 0x194, 1)[0],
                *self.read(ALTERNATE + 0x134, 1), self.machine.mem_read(ALTERNATE + 0x194, 1)[0], *self.events]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    parser.add_argument('--single', action='store_true')
    options = parser.parse_args()
    rng = Random(0x23fbd0)
    if options.single:
        rows = [(4, rng.getrandbits(19), i % 28, rng.getrandbits(32)) for i in range(options.cases)]
    else:
        rows = [(op, (i % 2048) if op == 0 else rng.getrandbits(13 if op == 3 else 8),
                 (rng.getrandbits(15) & (0x7ff0 if i % 3 else 0x7fff)),
                 (rng.getrandbits(18) | (6 << 18)) if op == 1 else rng.getrandbits(32))
                for op in range(4) for i in range(options.cases)]
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in TRANSFER:
            image = apk.read(f'lib/{abi}/libbtr.so')
            original = SingleOriginal(abi, image) if options.single else Original(abi, image)
            easy = None if options.single else Original(abi, image, easy=True)
            data = ''.join(' '.join(map(str, row)) + '\n' for row in rows)
            result = subprocess.run([str(options.probe.resolve()), abi], input=data, text=True, capture_output=True, check=True)
            for row, actual in zip(rows, result.stdout.splitlines(), strict=True):
                try:
                    expected = (easy if row[0] == 0 else original).run(row)
                except Exception as error:
                    raise RuntimeError((abi, row, original.events)) from error
                assert list(map(int, actual.split())) == expected, (abi, row, expected, actual)
            scope = 'single transfer' if options.single else 'each for easy perform, wildcard dispatch, HTTP connect and host attempts'
            print(f'{abi}: {options.cases:,} matches {scope}', flush=True)


if __name__ == '__main__':
    main()

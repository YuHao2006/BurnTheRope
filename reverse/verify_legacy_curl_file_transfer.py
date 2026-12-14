"""Compare the original local-file callback against C++ using virtual descriptors."""

import ctypes
from pathlib import Path
from random import Random
import struct
import subprocess
import sys
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_EDX

from compare_abis import Function
from verify_legacy_curl_format import FIXTURE, Original
from verify_legacy_date import BASE, DATA


ENTRIES = {'x86': 0x249c30, 'armeabi': 0x1ad8bc, 'armeabi-v7a': 0x1aad9c}
OWNER, REQUEST, PATH, RANGE, STREAM = (FIXTURE + n for n in (0x1000, 0x9800, 0x9900, 0x9a00, 0x9b00))
DONE = FIXTURE + 0x400
INPUT, OUTPUT, CREATED, TIMESTAMP = 22, 17, 31, 1001


def checksum(content):
    result = 2166136261
    for byte in content:
        result = ((result ^ byte) * 16777619) & 0xffffffff
    return result


def signed(value):
    return ctypes.c_int32(value).value


class FileTransferOriginal(Original):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(OWNER, 0x9000)
        self.scratch = OWNER + (0x42c if self.arm else 0x484)
        self.offset = OWNER + (0x8520 if self.arm else 0x8580)
        self.limit = OWNER + (0x1c if self.arm else 0x20)
        self.modified = OWNER + (0x8564 if self.arm else 0x85c8)
        self.buffer_slot = OWNER + (0xac if self.arm else 0xc0)
        self.stat_size = 0x30 if self.arm else 0x2c
        self.stat_mtime = 0x50 if self.arm else 0x48
        self.library.functions['transfer'] = Function(ENTRIES[abi], 0, 'ARM' if self.arm else 'i386', b'')
        for name, method in (
                ('curlx_tvnow', self.now), ('Curl_initinfo', self.initialize), ('Curl_pgrsStartNow', self.start),
                ('Curl_meets_timecondition', self.condition), ('Curl_gmtime', self.utc),
                ('Curl_pgrsSetDownloadSize', lambda *_: self.measure(7, 0)),
                ('Curl_pgrsSetUploadSize', lambda *_: self.measure(7, 1)),
                ('Curl_pgrsSetDownloadCounter', lambda *_: self.measure(8, 0)),
                ('Curl_pgrsSetUploadCounter', lambda *_: self.measure(8, 1)),
                ('Curl_pgrsTime', self.mark), ('Curl_client_write', self.client), ('Curl_pgrsUpdate', self.progress),
                ('Curl_speedcheck', self.speed), ('Curl_failf', self.fail), ('Curl_fillreadbuffer', self.fill)):
            function = self.library.functions[name]
            address = BASE + function.address
            if function.isa == 'Thumb':
                self.machine.mem_write(address, b'\x70\x47')
                self.machine.hook_add(UC_HOOK_CODE, method, None, address, address)
            else:
                self.hook(address, method)
            if name == 'curlx_tvnow' and not self.arm:
                self.machine.mem_write(address, b'\xc2\x04\x00')
        imports = (('fstat', self.stat), ('read', self.read_file), ('lseek', self.seek), ('open', self.create),
                   ('close', self.close_descriptor), ('fopen', self.open_stream), ('fclose', self.close_stream),
                   ('fwrite', self.write_stream), ('strchr', self.find),
                   ('strtol', lambda *_: self.parse(False)), ('strtoll', lambda *_: self.parse(True)))
        for i, (name, method) in enumerate(imports):
            address = DATA + 0x780 + i * 16
            self.hook(address, method)
            self.bind_imports({name: address})
        for byte in b' \t\r\n\v\f':
            self.machine.mem_write(DATA + 0x501 + byte, b'\x08')
        self.libc.strtol.restype = ctypes.c_int32
        self.libc._strtoi64.restype = ctypes.c_int64

    def set_offset(self, address, value):
        if self.arm:
            self.write(address, value)
        else:
            self.write(address, value, value >> 32)

    def get_offset(self, address):
        return struct.unpack('<i' if self.arm else '<q', self.machine.mem_read(address, 4 if self.arm else 8))[0]

    def now(self, *_):
        output, = self.args(1)
        self.times += 1
        self.events.extend((1, self.times, self.machine.mem_read(DONE, 1)[0]))
        self.write(output, self.times + 10, 123)
        self.result(output)

    def initialize(self, *_):
        assert self.args(1) == (OWNER,) and self.machine.mem_read(DONE, 1)[0] == 1
        self.events.append(2)

    def start(self, *_):
        assert self.args(1) == (OWNER,)
        self.events.append(3)

    def stat(self, *_):
        descriptor, output = self.args(2)
        assert descriptor == (OUTPUT if self.flags & 1 else INPUT)
        self.events.extend((4, descriptor))
        self.write(output + self.stat_size, self.size, self.size >> 32)
        self.write(output + self.stat_mtime, TIMESTAMP)
        self.result(-1 if self.flags & 2 else 0)

    def condition(self, *_):
        assert self.args(2) == (OWNER, TIMESTAMP)
        self.events.extend((5, TIMESTAMP))
        self.machine.mem_write(DONE, b'\x53')
        self.result(not self.flags & 16)

    def utc(self, *_):
        modified, output = self.args(2)
        assert modified == TIMESTAMP
        self.events.extend((6, TIMESTAMP))
        self.write(output, 44, 33, 12, 8, 1, 117, 0, 0, 0)
        self.result(43 if self.flags & 16384 else 0)

    def measure(self, event, upload):
        session, low, *high = self.args(2 if self.arm else 3)
        assert session == OWNER
        value = signed(low) if self.arm else ctypes.c_int64(low | high[0] << 32).value
        self.events.extend((event, upload, value))

    def mark(self, *_):
        assert self.args(2) == (OWNER, 5)
        self.events.append(9)

    def seek(self, *_):
        descriptor, offset, origin = self.args(3)
        assert descriptor == INPUT and origin == 0
        self.events.extend((10, signed(offset)))
        self.result(-1 if self.flags & 64 else offset)

    def read_file(self, *_):
        descriptor, output, length = self.args(3)
        assert (descriptor, output) == (INPUT, self.scratch)
        self.events.extend((11, length))
        self.reads += 1
        if self.reads > self.repeat or not length:
            self.result(-1 if self.flags & 65536 else 0)
            return
        count = min(length, self.chunk)
        self.machine.mem_write(output, bytes([97 + self.reads]) * count)
        self.result(count)

    def client(self, *_):
        connection, kind, data, count = self.args(4)
        assert connection == FIXTURE
        content = self.machine.mem_read(data, count) if count else self.text(data)
        self.events.extend((12, kind, count, checksum(content)))
        self.callbacks += 1
        self.result(48 if self.flags & 32 and self.callbacks == 1 or self.flags & 32768 and self.callbacks == 3 else 0)

    def progress(self, *_):
        assert self.args(1) == (FIXTURE,)
        self.updates += 1
        self.events.extend((13, self.updates))
        self.result(6 if self.flags & 128 and self.updates == 1 else 0)

    def speed(self, *_):
        session, seconds, micros = self.args(3)
        assert session == OWNER
        self.events.extend((14, seconds, micros))
        self.result(28 if self.flags & 256 else 0)

    def fail(self, *_):
        session, fmt, path = self.args(3)
        assert session == OWNER
        message = self.text(fmt)
        self.events.extend((15, checksum(message), path if b'%s' in message else 0))

    def create(self, *_):
        path, flags, permissions = self.args(3)
        assert (path, flags) == (PATH, 0x241)
        self.events.extend((16, permissions))
        self.result(-1 if self.flags & 512 else CREATED)

    def close_descriptor(self, *_):
        assert self.args(1) == (CREATED,)
        self.events.append(17)
        self.result(0)

    def open_stream(self, *_):
        path, mode = self.args(2)
        assert path == PATH and self.text(mode) in (b'ab', b'wb')
        self.events.extend((18, self.text(mode)[0]))
        self.result(0 if self.flags & 1024 else STREAM)

    def close_stream(self, *_):
        assert self.args(1) == (STREAM,)
        self.events.append(19)
        self.result(0)

    def fill(self, *_):
        connection, capacity, output = self.args(3)
        assert (connection, capacity) == (FIXTURE, 0x4000)
        self.fills += 1
        self.events.extend((20, self.fills))
        length = self.chunk if self.fills <= self.repeat else 0
        self.write(output, length)
        self.machine.mem_write(self.scratch, bytes([65 + self.fills]) * length)
        self.result(54 if self.flags & 2048 else 0)

    def write_stream(self, *_):
        buffer, size, count, stream = self.args(4)
        assert (size, stream) == (1, STREAM)
        content = self.machine.mem_read(buffer, count) if count else b''
        self.events.extend((21, count, checksum(content)))
        self.result(count - 1 if self.flags & 4096 and count else count)

    def find(self, *_):
        data, character = self.args(2)
        index = (self.text(data) + b'\0').find(bytes([character]))
        self.result(0 if index < 0 else data + index)

    def parse(self, wide):
        data, end, base = self.args(3)
        assert base in (0, 10), (hex(data), hex(end), base)
        source = ctypes.create_string_buffer(self.text(data))
        output = ctypes.c_void_p()
        value = (self.libc._strtoi64 if wide else self.libc.strtol)(source, ctypes.byref(output), base)
        if end:
            self.write(end, data + output.value - ctypes.addressof(source))
        self.result(value)
        if wide and not self.arm:
            self.machine.reg_write(UC_X86_REG_EDX, (value >> 32) & 0xffffffff)

    def sample(self, case):
        self.flags, self.size, offset, maximum, incoming, self.chunk, self.repeat, range_text, path = case
        self.events = []
        self.times = self.reads = self.fills = self.updates = self.callbacks = 0
        for addr in (FIXTURE + 0x228, FIXTURE + 0x22c, self.buffer_slot):
            self.write(addr, 0)
        self.write(FIXTURE, OWNER)
        self.write(OWNER + (0x8530 if self.arm else 0x8594), REQUEST)
        self.write(REQUEST, PATH, 0, INPUT)
        self.machine.mem_write(PATH, (b'' if path == '_' else path.encode()) + b'\0')
        use_range = range_text != '_'
        self.machine.mem_write(RANGE, (range_text.replace('|', ' ').encode() if use_range else b'') + b'\0')
        self.write(OWNER + (0x851c if self.arm else 0x857c), RANGE if use_range else 0)
        self.write(OWNER + (0x1a8 if self.arm else 0x1d0), bool(self.flags & 8))
        for field, value in ((0x235 if self.arm else 0x261, self.flags & 1),
                             (0x233 if self.arm else 0x25f, bool(self.flags & 4)),
                             (0x230 if self.arm else 0x25c, bool(self.flags & 4)),
                             (0x8519 if self.arm else 0x8579, use_range)):
            self.machine.mem_write(OWNER + field, bytes([value]))
        self.write(STREAM + 12, OUTPUT << 16)
        self.write(OWNER + (0x260 if self.arm else 0x28c), 0o600)
        self.write(OWNER + (0x10c if self.arm else 0x124), 45)
        self.write(OWNER + (0xc8 if self.arm else 0xdc), 46)
        self.set_offset(self.offset, offset)
        self.set_offset(self.limit, maximum)
        self.set_offset(OWNER + (0x164 if self.arm else 0x17c), incoming)
        self.write(self.modified, 39)
        self.machine.mem_write(DONE, b'\x1f')
        result = self.call('transfer', FIXTURE, DONE)
        return [signed(result), self.machine.mem_read(DONE, 1)[0], self.get_offset(self.offset),
                self.get_offset(self.limit), *self.read(self.modified, 1), *self.read(self.buffer_slot, 1),
                *self.read(FIXTURE + 0x228, 2), *self.events]


def run(executable):
    rng = Random(0x249c30)
    cases = []
    for i in range(8192):
        upload = i & 1
        options = ((2, 128, 256, 512, 1024, 2048, 4096) if upload else
                   (2, 4, 8, 16, 32, 64, 128, 256, 16384, 32768, 65536))
        flags = upload | sum(bit for bit in options if rng.randrange(4) == 0)
        size = rng.choice((0, 2, 8, 32, 16384, 0x100000010))
        range_text = rng.choice(('_', '0-7', '5-', '-3', '2|-|9', '3-1', '0x4-0x7', 'invalid', '2147483650-', '6-6'))
        cases.append((flags, size, rng.choice((0, 2, 7, -1, -5)), rng.choice((-1, 0, 6)),
                      rng.choice((-1, 0, 55)), rng.choice((1, 4, 7, 0x4000 if upload else 0x3fff)),
                      rng.randrange(5), range_text, rng.choice(('/test', 'sub/test', 'test', '/', '_'))))
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ENTRIES:
            original = FileTransferOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            rows = [f'{int(abi == "x86")} ' + ' '.join(map(str, case)) for case in cases]
            outputs = subprocess.check_output([executable], input='\n'.join(rows) + '\n', text=True).splitlines()
            assert len(outputs) == len(cases)
            for i, (case, output) in enumerate(zip(cases, outputs)):
                expected = original.sample(case)
                assert expected == [int(v) for v in output.split()], (abi, i, case, expected, output)
            print(f'{abi}: 4096 read and 4096 write cases matched.', flush=True)


if __name__ == '__main__':
    run(str(Path(sys.argv[1]).resolve()))

"""Export original progress-update observations for the C++ differential runner."""

import argparse
from pathlib import Path
from random import Random
import struct
import zipfile

from verify_legacy_date import BASE, DATA, DateOriginal


SESSION = 0x21000000
CONNECTION = SESSION + 0x9000
CLOCK = DATA + 0x690
PROGRESS = DATA + 0x6a0
FLUSH = DATA + 0x6b0
COPY = DATA + 0x6c0
CLIENT = 0x53140200
STREAM = 0x123c8100
CALLBACK_RESULTS = (0, 0, -7, 5)
ABIS = ('x86', 'armeabi', 'armeabi-v7a')


def signed32(value):
    return struct.unpack('<i', struct.pack('<I', value))[0]


class ProgressUpdateOriginal(DateOriginal):
    def __init__(self, image):
        super().__init__(image)
        self.machine.mem_map(SESSION, 0xa000)
        if self.arm:
            self.counter, self.flags, self.last, self.current, self.elapsed = 0x34c, 0x368, 0x348, 0x35c, 0x370
            self.down_rate, self.start, self.ring, self.times, self.samples = 0x378, 0x3b0, 0x3c0, 0x3d8, 0x408
            self.stream, self.client, self.callback, self.resume, self.word = 0xb4, 0x14c, 0x118, 0x8520, 'i'
        else:
            self.counter, self.flags, self.last, self.current, self.elapsed = 0x378, 0x3a8, 0x374, 0x398, 0x3ac
            self.down_rate, self.start, self.ring, self.times, self.samples = 0x3b4, 0x3f4, 0x404, 0x434, 0x464
            self.stream, self.client, self.callback, self.resume, self.word = 0xc8, 0x164, 0x130, 0x8580, 'q'
        self.word_size = struct.calcsize(self.word)
        for address, callback in ((CLOCK, self.clock), (PROGRESS, self.progress), (FLUSH, self.flush), (COPY, self.copy)):
            self.hook(address, callback)
        self.bind_imports({'clock_gettime': CLOCK, 'fflush': FLUSH, 'memcpy': COPY})
        for name, callback in (('curl_mfprintf', self.display), ('Curl_failf', self.error)):
            self.hook(BASE + self.library.functions[name].address, callback)

    def clock(self, *_):
        timer, destination = self.args(2)
        assert timer == 1 and not self.clock_calls
        self.clock_calls += 1
        self.write(destination, self.now[0], self.now[1] * 1000)
        self.result(0)

    def progress(self, *_):
        start = 2 if self.arm else 1
        words = self.args(start + 8)
        assert words[0] == CLIENT
        self.events += b'P' + struct.pack('<8I', *words[start:])
        self.result(self.callback_result)

    def flush(self, *_):
        assert self.args(1) == (STREAM,)
        self.events += b'F'
        self.result(0)

    def copy(self, *_):
        output, source, size = self.args(3)
        self.machine.mem_write(output, bytes(self.machine.mem_read(source, size)))
        self.result(output)

    def error(self, *_):
        session, text = self.args(2)
        assert session == SESSION
        self.message(b'E', self.text(text))

    def message(self, kind, text):
        self.events += kind + struct.pack('<H', len(text)) + text

    def display(self, *_):
        stream, address = self.args(2)
        assert stream == STREAM, (hex(stream), hex(address), self.read(SESSION + self.stream, 1))
        pattern = self.text(address)
        if pattern.startswith(b'** '):
            value = self.args(3)[2]
            if self.arm:
                value = signed32(value)
            else:
                value = struct.unpack('<q', struct.pack('<II', *self.args(4)[2:]))[0]
            text = pattern.replace(b'%lld', b'%d').replace(b'%ld', b'%d') % value
        elif pattern.startswith(b'\r'):
            offset = 2
            typed = []
            for field in (b'd', b's', b'd', b's', b'd', b's') + (b's',) * 6:
                if field == b'd' and not self.arm:
                    words = self.args(offset + 2)[offset:]
                    typed.append(struct.unpack('<q', struct.pack('<II', *words))[0])
                    offset += 2
                else:
                    value = self.args(offset + 1)[offset]
                    typed.append(signed32(value) if field == b'd' else self.text(value))
                    offset += 1
            text = pattern.replace(b'lld', b'd').replace(b'ld', b'd') % tuple(typed)
        else:
            text = pattern.replace(b'%%', b'%')
        self.message(b'W', text)
        self.result(len(text))

    def observe(self, inputs):
        _, down, up, download_size, upload_size, flags, last, count, speed, start_sec, start_usec, now_sec, now_usec, callback, resume, *ring = inputs
        self.clock_calls = 0
        self.now = (now_sec, now_usec)
        self.callback_result = CALLBACK_RESULTS[callback]
        self.events = bytearray()
        self.machine.mem_write(SESSION, b'\xa5' * 0x480)
        self.write(CONNECTION, SESSION)
        self.write(SESSION + self.flags, flags)
        self.write(SESSION + self.last, last)
        self.write(SESSION + self.samples, count)
        self.write(SESSION + self.start, start_sec, start_usec)
        self.write(SESSION + self.stream, STREAM)
        self.write(SESSION + self.client, CLIENT)
        self.write(SESSION + self.callback, PROGRESS if callback else 0)
        for offset, values in ((self.counter, (download_size, upload_size, down, up)), (self.current, (speed,)),
                               (self.ring, ring[:6]), (self.resume, (resume,))):
            self.machine.mem_write(SESSION + offset, struct.pack('<' + self.word * len(values), *values))
        self.write(SESSION + self.times, *ring[6:])
        previous = bytearray(self.machine.mem_read(SESSION, 0x480))
        result = self.call('Curl_pgrsUpdate', CONNECTION, instruction_limit=200000)
        assert self.clock_calls == 1
        current = bytearray(self.machine.mem_read(SESSION, 0x480))
        def unpack(offset, layout):
            length = struct.calcsize('<' + layout)
            value = struct.unpack_from('<' + layout, current, offset)
            current[offset:offset + length] = previous[offset:offset + length]
            return value
        result = (signed32(result), *unpack(self.elapsed, 'q'), *unpack(self.down_rate, self.word * 2),
                  *unpack(self.current, self.word), *unpack(self.flags, 'I'),
                  *unpack(self.last, 'i'), *unpack(self.samples, 'I'),
                  *unpack(self.ring, self.word * 6), *unpack(self.times, 'i' * 12))
        assert current == previous
        return result, bytes(self.events)


def generate(arm):
    rng = Random(0x6113429)
    for case in range(4096):
        base = 60 if case % 7 else -60
        stamp = (base + case % 31, rng.randrange(1000000))
        seconds = stamp[0] if case % 4 == 0 else stamp[0] + (1 if case % 13 == 0 else -7)
        limits = (0, 1, 9999, 10000, 10001, 1300000, 71300000, 910000000)
        down = rng.randrange(-4096, 9_000_000)
        up = rng.randrange(-4096, 9_000_000)
        if not arm and case % 13 == 0:
            down *= 85001
            up *= 85001
        counts = [rng.randrange(-1500, 10_000_000) for _ in range(6)]
        times = [word for _ in range(6) for word in (stamp[0] - rng.randrange(8), rng.randrange(1_000_000))]
        if case % 8 == 0:
            times[:2] = stamp
        flags = ((case >> 2) & 7) << 5 | ((case >> 5) & 1) << 4 | 0x4
        callback = (case % 4) if case % 5 in (1, 2) else 0
        download_size = -1 if case % 23 == 0 else limits[case % len(limits)]
        upload_size = -1 if case % 29 == 0 else limits[(case // 2) % len(limits)]
        start_usec = rng.randrange(1_000_000)
        last = stamp[0] if case % 9 == 0 else stamp[0] - 1
        # The x86 runner separately checks out-of-range x87 conversions on the CPU.
        if arm and 20 <= case <= 23:
            maximum = 0x7fffffff
            down = maximum if case & 1 else -maximum - 1
            up = maximum - 1
            last = seconds = stamp[0]
            stamp = (stamp[0], 995003)
            start_usec = stamp[1] - (case & 2)
        yield (32 if arm else 64, down, up, download_size, upload_size,
               flags, last, case % 20, 714121, seconds, start_usec,
               *stamp, callback, 100 + case if case % 3 else 0, *counts, *times)


def export(output):
    root = Path(__file__).resolve().parent.parent
    counts = [0, 0]
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk, output.open('wb') as stream:
        for abi in ABIS:
            original = ProgressUpdateOriginal(apk.read(f'lib/{abi}/libbtr.so'))
            for case, inputs in enumerate(generate(original.arm)):
                try:
                    result, events = original.observe(inputs)
                except Exception as error:
                    raise RuntimeError(f'{abi} case {case}') from error
                stream.write(struct.pack('<59qI', *inputs, *result, len(events)))
                stream.write(events)
                counts[original.arm] += 1
    print(f'{counts[0]} x86 and {counts[1]} ARM observations exported')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('output', type=Path, help='output corpus consumed by compare_x86')
    export(parser.parse_args().output)

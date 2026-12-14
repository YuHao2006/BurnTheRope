"""Compare the original byte framing state machines with the recovered C++ parser."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE


ARENA, CONNECTION, HEAP, INPUT, OUT = (0x36000000 + x for x in (0, 0x1000, 0x2000, 0x7000, 0x7800))
STRIDE = 0x800
MASK = 0xffffffff


def checksum(data):
    value = 2166136261
    for byte in data:
        value = ((value ^ byte) * 16777619) & MASK
    return value


def prepare(count):
    rng = Random(0x24f1e0)
    for i in range(count):
        yield (0, i & 3, rng.getrandbits(32), i % 17, rng.getrandbits(32), 0, 0), []

    for i in range(count):
        flags = i & 3
        length = i >> 4 & 63
        body = bytes(rng.randrange(256) for _ in range(length))
        block = f'{length:x};label=x\r\n'.encode() + body + b'\r\n' if length else b''
        tail = b'0\r\nX-Comment: ' + b'v' * (i % 530) + b'\r\nX-Checksum: 1234\r\n\r\nEND'
        table = (
            block + tail, b'1\r\nA\r\n0\r\n\r\n', b'0\r\n\r\nextra', b'Q\r\n', b'00000000000000000\r\n',
            b'FFFFFFFFFFFFFFFF\r\nx', b'ABCDEF\rmissing-lf', b'3\r\nabcx', b'3\r\nabc\rb',
            b'0\r\nX-Name: value\rx', b'4\r\n\x00\r\nB\r\n0\r\n\r\n',
            b'0;separator\r\n' + b'x' * (128 + i % 300) + b'\r\n\r\n',
            b'\r\n', b'\n', b'MORE', b'\rX')
        mode = i >> 2 & 15
        frame = table[mode]
        state = 1
        prefix = 0
        left = 0
        if mode >= 12:
            state = (i >> 6) % 13
            prefix = i >> 10 & 3
            left = i >> 5 & 15
        read_failure = (0, 0, 1, 2, 3, 5)[(i >> 4) % 6]
        alloc_failure = (0, 0, 0, 1, 2, 3)[(i >> 6) % 6]
        if i & 0x100:
            points = sorted(rng.randrange(len(frame) + 1) for _ in range(1 + (i >> 8 & 7)))
            start = [0] + points
            slices = [frame[a:b] for a, b in zip(start, points + [len(frame)], strict=True)]
        else:
            slices = [frame] if i & 0x200 else [b'', frame]
        yield (1, flags, state, prefix, left, read_failure, alloc_failure), slices


class Original(FormatOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(ARENA, 0x8000)
        self.hook(BASE + self.library.functions['Curl_client_write'].address, self.write_client)
        for addr, name, callback in (
                (0x7900, 'Curl_cmalloc', self.allocate), (0x7920, 'Curl_crealloc', self.resize)):
            self.hook(ARENA + addr, callback)
            self.write(self.library.objects[name], ARENA + addr)
        self.hook(ARENA + 0x7940, self.hex_number)
        self.bind_imports({'strtoul': ARENA + 0x7940})

    def allocate(self, *_):
        self.allocate_block(0, self.args(1)[0])

    def resize(self, *_):
        self.allocate_block(*self.args(2))

    def allocate_block(self, previous, capacity):
        self.allocations += 1
        next_block = 0 if self.allocations == self.allocation_failure else HEAP + self.allocations * STRIDE
        self.events.extend((1, previous, capacity, next_block))
        if next_block and previous:
            self.machine.mem_write(next_block, bytes(self.machine.mem_read(previous, STRIDE)))
        self.result(next_block)

    def write_client(self, *_):
        connection, kind, data, length = self.args(4)
        self.events.extend((2, connection, kind, length, checksum(self.machine.mem_read(data, length)),
                            self.read(CONNECTION + 0x1c, 1)[0], self.read(CONNECTION + 0x358, 1)[0]))
        self.sinks += 1
        self.result(23 if self.sinks == self.read_failure else 0)

    def hex_number(self, *_):
        digits, end, base = self.args(3)
        assert (digits, end, base) == (CONNECTION + 4, 0, 16)
        value = int(self.text(digits), 16)
        if value > MASK:
            self.write(OUT + 4, 34)
        self.result(min(value, MASK))

    def run(self, row, slices):
        operation, flags, state, prefix, current, self.read_failure, self.allocation_failure = row
        self.machine.mem_write(ARENA, b'\xa5' * 0x6000)
        self.write(CONNECTION, ARENA)
        self.write(CONNECTION + 0x18, prefix, state, current, 0xdeadbeef)
        self.write(CONNECTION + 0x350, 0, 0, 0)
        self.machine.mem_write(CONNECTION + 4, b'0' * prefix)
        self.machine.mem_write(ARENA + (0x9d if self.arm else 0xb1), bytes((bool(flags & 1),)))
        self.machine.mem_write(ARENA + (0x25c if self.arm else 0x288), bytes((bool(flags & 2),)))
        self.write(OUT + 4, 41)
        self.allocations = self.sinks = 0
        if not operation:
            self.invoke('Curl_httpchunk_init', CONNECTION)
        for part in slices or [None]:
            self.events = []
            self.write(OUT, 0x99887766)
            status = 0
            if part is not None:
                self.machine.mem_write(INPUT, part)
                status = self.invoke('Curl_httpchunk_read', CONNECTION, INPUT, len(part), OUT)
                if status >= 0x80000000:
                    status -= 1 << 32
            result = [status, *self.read(OUT, 2), checksum(self.machine.mem_read(CONNECTION, 0x28)),
                      checksum(self.machine.mem_read(CONNECTION + 0x350, 12))]
            result.extend(checksum(self.machine.mem_read(HEAP + block * STRIDE, STRIDE))
                          for block in range(1, self.allocations + 1))
            yield result + self.events
            if status:
                break


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    options = parser.parse_args()
    rows = list(prepare(options.cases))
    payload = ''.join(' '.join((*map(str, (*row, len(slices))), *(part.hex() or '-' for part in slices))) + '\n'
                      for row, slices in rows)
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('armeabi', 'armeabi-v7a', 'x86'):
            native = Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            process = subprocess.run([str(options.probe.resolve()), abi], input=payload, capture_output=True, text=True, check=True)
            answers = iter(process.stdout.splitlines())
            calls = 0
            for row, slices in rows:
                for expected in native.run(row, slices):
                    actual = list(map(int, next(answers).split()))
                    assert expected == actual, (abi, row, [part[:24] for part in slices], expected, actual)
                    calls += row[0] != 0
            assert next(answers, None) is None
            print(f'{abi}: {options.cases:,} initializations and {calls:,} individual reads matched', flush=True)


if __name__ == '__main__':
    main()

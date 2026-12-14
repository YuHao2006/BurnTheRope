"""Exercise deadline list and timer tree entries in the three original ABIs."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE, DATA


ADDRESSES = {
    'x86': (0x236e30, 0x236f10, 0x236fc0, 0x237080),
    'armeabi': (0x19cf1c, 0x19d000, 0x19d0a0, 0x19d17c),
    'armeabi-v7a': (0x19a834, 0x19a914, 0x19a9a8, 0x19aa88),
}
NAMES = ('queue_deadline', 'tree_delay', 'notify_timer', 'advance_timer', 'curl_multi_timeout', 'Curl_expire')
MULTI, SESSION = 0x28000000, 0x28001000
ARENA, LIST, OUTPUT, INPUT = 0x2800a000, 0x2800a900, 0x2800aa00, 0x2800ab00
NOTIFY, DESTROY = DATA + 0x760, DATA + 0x770
MASK = 0xffffffff


class Original(FormatOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.addresses = ADDRESSES[abi]
        self.machine.mem_map(MULTI, 0xb000)
        self.hook(NOTIFY, self.notify)
        self.hook(DESTROY, self.destroy)
        for name, handler in (('curlx_tvnow', self.clock), ('Curl_infof', self.error)):
            address = BASE + self.library.functions[name].address
            self.hook(address, handler)
            if not self.arm and name == 'curlx_tvnow':
                self.machine.mem_write(address, b'\xc2\x04\x00')
        self.time_offset = 0x84d0 if self.arm else 0x852c
        self.deadline = SESSION + self.time_offset
        self.pointers = (0, MULTI, SESSION, self.deadline + 8, *(ARENA + 0x40 * i for i in range(11)))
        self.tokens = {address: index for index, address in enumerate(self.pointers)}

    def clock(self, *_):
        slot, = self.args(1)
        self.trace.append(1)
        self.write(slot, *self.now)
        self.result(slot)

    def allocate(self, *_):
        size, = self.args(1)
        self.allocations += 1
        token = 0 if self.allocations == ((self.flags >> 8) & 3) else 11 + self.allocations
        self.trace.extend((2, size, token))
        self.result(self.pointers[token])

    def release(self, *_):
        self.trace.extend((3, self.tokens[self.args(1)[0]]))

    def destroy(self, *_):
        ctx, value = self.args(2)
        self.trace.extend((4, self.tokens[ctx], self.tokens[value]))

    def notify(self, *_):
        multi, delay, ctx = self.args(3)
        self.trace.extend((5, self.tokens[multi], delay, self.tokens[ctx], *self.read(MULTI + 0x78, 2)))
        self.result(17)

    def error(self, *_):
        session, fmt, code = self.args(3)
        message = self.text(fmt)
        assert b'removing splay' in message or b'clearing splay' in message
        self.trace.extend((6, self.tokens[session], code, int(b'clearing' in message)))

    def setup(self, flags, delay):
        p = self.pointers
        active = flags & 1
        self.write(SESSION + 8, 0 if flags & 128 else MULTI)
        self.write(self.deadline, *((100, 1000) if active else (0, 0)))
        if active and flags & 4096:
            self.write(p[3], p[5], 0, 0, -1, -1, SESSION)
            self.write(p[5], p[4], 0, p[3], 100, 1000, 0)
        else:
            self.write(p[3], p[4] if active else 0, 0, 0, 100, 1000, SESSION if active else 0)
            self.write(p[5], p[3] if active else p[4], 0, 0, 101, 0, 0)
        self.write(p[4], 0, 0, 0, -1 if flags & 8192 else 99, 999999, 0)
        self.write(self.deadline + 32, LIST)
        self.write(MULTI, 0 if flags & 4 else 0xbab1e)
        self.write(MULTI + 0x58, 0 if flags & 2 else p[5])
        last = (99, 999999) if flags & 16 else (102, 50) if flags & 32 else (0, 0)
        self.write(MULTI + 0x70, NOTIFY if flags & 8 else 0, p[14], *last)
        size = (flags >> 10) & 3
        self.write(LIST, p[6] if size else 0, p[5 + size] if size else 0, DESTROY, size)
        for i in range(size):
            self.write(p[6 + i], p[9 + i], p[5 + i] if i else 0, p[7 + i] if i + 1 < size else 0)
            self.write(p[9 + i], 100, 900 + i * 1000)
        self.write(OUTPUT, 0x12345678)
        self.write(INPUT, 100, delay)

    def snapshot(self, status):
        result = [status, self.read(OUTPUT, 1)[0], self.tokens[self.read(MULTI + 0x58, 1)[0]],
                  *self.read(self.deadline, 2), *self.read(MULTI + 0x78, 2)]
        for address in self.pointers[3:6]:
            left, right, same, sec, usec, value = self.read(address, 6)
            result.extend((self.tokens[left], self.tokens[right], self.tokens[same], sec, usec, self.tokens[value]))
        first, last, _, size = self.read(LIST, 4)
        result.extend((size, self.tokens[first], self.tokens[last]))
        seen = 0
        while first:
            seen += 1
            assert seen <= 5
            value, previous, following = self.read(first, 3)
            result.extend((self.tokens[first], self.tokens[previous], self.tokens[following], self.tokens[value], *self.read(value, 2)))
            first = following
        return result + self.trace

    def run(self, sample):
        op, self.flags, delay, sec, micros = sample
        self.now = (sec, micros)
        self.allocations = 0
        self.trace = []
        self.setup(self.flags, delay)
        root = MULTI + 0x58
        if op < 3:
            params = [(LIST, INPUT), (root, OUTPUT), (MULTI,)][op]
            status = self.invoke(self.addresses[op], *params) if self.arm else self.invoke(self.addresses[op], registers=params)
        elif op == 3:
            status = (self.invoke(self.addresses[op], *self.now, root, SESSION) if self.arm
                      else self.invoke(self.addresses[op], root, SESSION, registers=self.now))
        elif op == 4:
            status = self.invoke(NAMES[op], 0 if self.flags & 64 else MULTI, OUTPUT)
        else:
            self.invoke(NAMES[op], SESSION, delay)
            status = 0
        return self.snapshot(0 if op == 1 else status)


def corpus(count):
    rng = Random(0x237c10)
    delays = (0, 1, -1, 499, -499, 999, -999, 1000, -1000, 1001, -1001, -2147483648, 2147483647)
    seconds = (98, 99, 100, 101, 102, -2147483648, 2147483647, -2147483, 2147483)
    micros = (0, 1, 899, 900, 999, 1000, 1899, 1900, 2900, 999000, 999998, 999999)
    for op in range(len(NAMES)):
        for _ in range(count):
            flags = rng.randrange(16384)
            if op == 1:
                flags &= ~2
            if op == 3:
                flags &= ~1
            yield op, flags, rng.choice(delays), rng.choice(seconds), rng.choice(micros)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    args = parser.parse_args()
    samples = list(corpus(args.cases))
    data = ''.join(' '.join(map(str, sample)) + '\n' for sample in samples)
    probe = subprocess.run([str(args.probe.resolve())], input=data, text=True, capture_output=True, check=True)
    output = [list(map(int, line.split())) for line in probe.stdout.splitlines()]
    assert len(output) == len(samples)
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ADDRESSES:
            original = Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            for sample, actual in zip(samples, output):
                expected = original.run(sample)
                assert expected == actual, (abi, NAMES[sample[0]], sample, expected, actual)
            print(f'{abi}: {args.cases:,} cases per timer entry point matched', flush=True)


if __name__ == '__main__':
    main()

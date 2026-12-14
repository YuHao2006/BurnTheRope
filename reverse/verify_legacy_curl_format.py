"""Compare the local buffer, format wrappers and byte writers with three original ELFs."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from compare_abis import Function
from verify_legacy_curl_form_builder import BuilderOriginal, STACK
from verify_legacy_date import DATA, DateOriginal


NAMES = ('Curl_add_buffer_init', 'Curl_add_buffer', 'Curl_add_bufferf',
         'curl_msnprintf', 'curl_mvsnprintf', 'curl_msprintf', 'curl_mvsprintf',
         'curl_maprintf', 'curl_mvaprintf', 'bounded_writer', 'raw_writer', 'allocated_writer')
WRITERS = {
    'x86': (0x235320, 0x235400, 0x235350),
    'armeabi': (0x19b248, 0x19b354, 0x19b284),
    'armeabi-v7a': (0x198c6c, 0x198d70, 0x198ca0),
}
ARENA, FIXTURE = 0x24000000, 0x25000000
OUTPUT, LEFT, RIGHT, FMT, EMPTY, ARGUMENTS = (FIXTURE + n * 0x200 for n in range(6))
STRIDE = 0x200
SNAPSHOT = 144
MASK = 0xffffffff
FILL = bytes([0xa5]) * STRIDE


def payload(length, offset):
    return bytes(33 + (i * 17 + offset) % 90 for i in range(length))


class Original(DateOriginal):
    def __init__(self, abi, image):
        super().__init__(image)
        for name, address in zip(NAMES[9:], WRITERS[abi]):
            self.library.functions[name] = Function(address, 0, 'ARM' if self.arm else 'i386', b'')
        self.machine.mem_map(STACK & ~0xffff, 0x10000)
        self.machine.mem_map(ARENA, 0x1000)
        self.machine.mem_map(FIXTURE, 0x1000)
        for i, (name, callback) in enumerate((
            ('Curl_ccalloc', self.zero), ('Curl_cmalloc', self.allocate), ('Curl_crealloc', self.resize),
            ('Curl_cfree', self.release), ('Curl_cstrdup', self.duplicate),
        )):
            hook = DATA + 0x680 + 0x10 * i
            self.hook(hook, callback)
            self.write(self.library.objects[name], hook)
        self.hook(DATA + 0x700, self.copy)
        self.hook(DATA + 0x710, self.clear)
        self.bind_imports({'memcpy': DATA + 0x700, 'memset': DATA + 0x710})
        self.machine.mem_write(FMT, b'%s%c%s\0')
        self.machine.mem_write(EMPTY, b'\0')

    invoke = BuilderOriginal.invoke

    def token(self, address):
        return 0 if not address else (address - ARENA) // STRIDE + 1

    def block(self, kind, size, old=0):
        self.allocations += 1
        token = 2 + self.allocations if self.allocations != self.failure and size <= STRIDE else 0
        self.events.extend((kind, size, self.token(old), token))
        if not token:
            return 0
        address = ARENA + (token - 1) * STRIDE
        self.machine.mem_write(address, bytes(self.machine.mem_read(old, STRIDE)) if old else FILL)
        return address

    def zero(self, *_):
        count, size = self.args(2)
        result = self.block(1, count * size)
        if result:
            self.machine.mem_write(result, bytes(count * size))
        self.result(result)

    def allocate(self, *_):
        self.result(self.block(2, self.args(1)[0]))

    def resize(self, *_):
        old, size = self.args(2)
        self.result(self.block(3, size, old))

    def release(self, *_):
        old, = self.args(1)
        self.events.extend((4, 0, self.token(old), 0))

    def duplicate(self, *_):
        source, = self.args(1)
        data = self.text(source) + b'\0'
        result = self.block(5, len(data))
        if result:
            self.machine.mem_write(result, data)
        self.result(result)

    def copy(self, *_):
        target, source, size = self.args(3)
        if size:
            self.machine.mem_write(target, bytes(self.machine.mem_read(source, size)))
        self.result(target)

    def clear(self, *_):
        target, value, size = self.args(3)
        self.machine.mem_write(target, bytes([value & 255]) * size)
        self.result(target)

    def snapshot(self, address):
        return list(self.machine.mem_read(address, SNAPSHOT)) if address else []

    def run(self, sample):
        op, cap, used, left, right, byte, failure, empty, present = sample
        self.allocations = 0
        self.failure = failure
        self.events = []
        left_bytes = bytearray(payload(left, 1))
        if op == 1:
            left_bytes[::3] = bytes((byte & 255,)) * len(left_bytes[::3])
        self.machine.mem_write(LEFT, bytes(left_bytes) + b'\0')
        self.machine.mem_write(RIGHT, payload(right, 2) + b'\0')
        self.machine.mem_write(OUTPUT, FILL)
        self.machine.mem_write(ARENA + STRIDE, FILL)
        data = ARENA + STRIDE if present else 0
        self.write(ARENA, data, cap, used, 0)
        fmt = EMPTY if empty else FMT
        args = (LEFT, byte & MASK, RIGHT)
        self.write(ARGUMENTS, *args)
        name = NAMES[op]
        if op == 0:
            address = self.invoke(name)
            result = [self.token(address), *self.read(address, 3)] if address else [0]
        elif op <= 2:
            code = self.invoke(name, ARENA, LEFT, left) if op == 1 else self.invoke(name, ARENA, fmt, *args)
            result = [code]
            if not code:
                ptr, capacity, length = self.read(ARENA, 3)
                result += [self.token(ptr), capacity, length, *self.snapshot(ptr)]
        elif op <= 6:
            dest = OUTPUT if cap or op >= 5 else 0
            prefix = (dest, cap, fmt) if op <= 4 else (dest, fmt)
            code = self.invoke(name, *prefix, *((ARGUMENTS,) if op in (4, 6) else args))
            result = [code, *self.snapshot(OUTPUT)]
        elif op <= 8:
            address = self.invoke(name, fmt, *((ARGUMENTS,) if op == 8 else args))
            result = [self.token(address), *self.snapshot(address)]
        else:
            self.write(ARENA, OUTPUT if op < 11 else data, used, cap, 0)
            code = self.invoke(name, byte & MASK, ARENA)
            ptr, length, capacity, failed = self.read(ARENA, 4)
            if op == 11:
                result = [code, self.token(ptr), length, capacity, failed, *self.snapshot(ptr)]
            else:
                result = [code, ptr - OUTPUT, length, capacity, *self.snapshot(OUTPUT)]
        return result + self.events


def samples(count):
    rng = Random(0x325812af)
    for op in range(len(NAMES)):
        for i in range(count):
            cap = rng.choice((0, 1, 2, 15, 31, 32, 33, 63, 64, 127, 128))
            used = rng.randrange(cap) if cap else 0
            left = rng.choice((0, 1, 30, 31, 32, 62, 63, 64, rng.randrange(95)))
            right = rng.randrange(38)
            byte = rng.choice((0, 1, 37, 127, 128, 255, 511, -1, -257))
            failure = rng.randrange(8)
            empty = i % 8 == 0
            present = i % 5 != 0 if op in (1, 2, 11) else False
            if not present:
                cap, used = (0, 0) if op in (1, 2, 11) else (cap, used)
            elif op in (1, 2):
                cap = max(1, cap)
                if i % 13 == 0:
                    cap, used, empty, left = 16, rng.choice((0x7fffffff, 0x80000000, MASK - 1, MASK)), False, 6
            elif op == 11:
                cap = max(1, cap)
            yield (op, cap, used, left, right, byte, failure, int(empty), int(present))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=1024, help='cases per function and ABI')
    options = parser.parse_args()
    corpus = list(samples(options.cases))
    # Original malloc(0) can leave a non-null zero-capacity buffer. Its next
    # nonempty append would write out of bounds, so run that case only in C++.
    zero_capacity = [(1, 0, 0, length, 0, 255, failure, 0, 1)
                     for length, failure in ((0, 0), (3, 0), (3, 1))]
    data = ''.join(' '.join(map(str, sample)) + '\n' for sample in corpus + zero_capacity)
    output = subprocess.run([str(options.probe.resolve())], input=data, text=True, capture_output=True, check=True)
    actual = [list(map(int, line.split())) for line in output.stdout.splitlines()]
    assert len(actual) == len(corpus) + len(zero_capacity)
    retained, grown, refused = actual[-3:]
    assert retained == [0, 2, 0, 0, *([0xa5] * SNAPSHOT)]
    assert grown == [0, 3, 6, 3, 255, *payload(3, 1)[1:], *([0xa5] * (SNAPSHOT - 3)), 3, 6, 2, 3]
    assert refused == [27, 3, 6, 2, 0, 4, 0, 2, 0, 4, 0, 1, 0]
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in WRITERS:
            original = Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            for sample, result in zip(corpus, actual):
                reference = original.run(sample)
                if reference != result:
                    index = next((i for i, pair in enumerate(zip(reference, result)) if pair[0] != pair[1]),
                                 min(len(reference), len(result)))
                    raise AssertionError((abi, NAMES[sample[0]], sample, index,
                                          reference[index:index + 8], result[index:index + 8]))
            print(f'{abi}: {len(corpus):,} matches across {len(NAMES)} entry points', flush=True)


if __name__ == '__main__':
    main()

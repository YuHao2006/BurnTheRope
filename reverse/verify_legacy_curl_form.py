"""Export per-function original form-buffer observations for compare_x86."""

import argparse
from pathlib import Path
from random import Random
import struct
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX, UC_X86_REG_EIP, UC_X86_REG_ESP

from compare_abis import Function
from verify_legacy_date import BASE, DATA, RETURN, STACK, DateOriginal


ABIS = {
    'x86': (0x254a10, 0x334eb4),
    'armeabi': (0x1b7b74, 0x235c00),
    'armeabi-v7a': (0x1b4e7c, 0x22cc00),
}
CURSOR, PARTS, PAYLOAD, POSTS, FIELDS, BUFFER, LENGTH = [0x21000000 + offset for offset in
                                                        (0, 0x100, 0x200, 0x400, 0x500, 0x600, 0x700)]
STREAM = 0x541da000
READCB = DATA + 0x6e0
GUARD = b'\xa5' * 48


def node(index):
    return PARTS + (index - 1) * 16 if index else 0


def post(index):
    return POSTS + (index - 1) * 52 if index else 0


def payload(index):
    return PAYLOAD + (index - 1) * 32


def index_of(pointer, base, stride, limit):
    if base <= pointer < base + stride * limit and (pointer - base) % stride == 0:
        return (pointer - base) // stride + 1
    return 0


class FormOriginal(DateOriginal):
    def __init__(self, abi, image):
        super().__init__(image)
        self.stream_entry, state = ABIS[abi]
        self.random_state = BASE + state
        self.machine.mem_map(CURSOR, 0x1000)
        self.library.functions['stream'] = Function(self.stream_entry, 0, 'ARM', b'')
        for address, name, callback in (
            (DATA + 0x680, 'fopen', self.open), (DATA + 0x690, 'fread', self.read_file),
            (DATA + 0x6a0, 'fclose', self.close), (DATA + 0x6b0, 'memcpy', self.copy),
            (DATA + 0x6c0, 'time', self.clock), (DATA + 0x6d0, None, self.release),
            (READCB, None, self.read_cb), (DATA + 0x6f0, None, self.allocate),
        ):
            self.hook(address, callback)
            if name:
                self.bind_imports({name: address})
        self.write(self.library.objects['Curl_cfree'], DATA + 0x6d0)
        self.write(self.library.objects['Curl_cmalloc'], DATA + 0x6f0)

    def copy(self, *_):
        out, source, size = self.args(3)
        if size:
            self.machine.mem_write(out, bytes(self.machine.mem_read(source, size)))
        self.result(out)

    def open(self, *_):
        path, mode = self.args(2)
        assert path == PAYLOAD and self.text(path) == b'file-local' and self.text(mode) == b'rb'
        self.events += [1, 0, 0]
        self.result(STREAM if self.case % 6 else 0)

    def read_file(self, *_):
        out, size, count, stream = self.args(4)
        assert out == BUFFER and size == 1 and stream == STREAM
        self.events += [2, count, 0]
        read = 0 if self.case % 6 < 2 else min(count, 5 + self.case % 6)
        if read:
            self.machine.mem_write(out, bytes(0x90 + i for i in range(read)))
        self.result(read)

    def close(self, *_):
        assert self.args(1) == (STREAM,)
        self.events += [3, 0, 0]
        self.result(0)

    def read_cb(self, *_):
        out, size, count, context = self.args(4)
        assert out == BUFFER and size == 1 and context == PAYLOAD
        self.events += [4, count, 0]
        mode = self.case % 6
        read = 0 if mode < 2 else count + 1 if mode == 2 else min(count, 7)
        if 0 < read <= count:
            self.machine.mem_write(out, bytes(0x40 + i for i in range(read)))
        self.result(read)

    def release(self, *_):
        pointer, = self.args(1)
        value = 0
        if pointer:
            for base, stride, limit, group in ((PARTS, 16, 4, 0), (PAYLOAD, 32, 4, 100),
                                               (POSTS, 52, 4, 200), (FIELDS, 4, 16, 300)):
                if (index := index_of(pointer, base, stride, limit)):
                    value = group + index
                    break
            assert value
        self.events += [5, value, 0]

    def clock(self, *_):
        assert self.args(1) == (0,)
        self.events += [6, 0, 0]
        self.result(self.stamp)

    def allocate(self, *_):
        size, = self.args(1)
        self.events += [7, size, 0]
        assert size == 41
        self.result(BUFFER if self.case % 11 else 0)

    def stream(self, capacity):
        if self.arm:
            return self.call('stream', CURSOR, BUFFER, capacity)
        stack = STACK - 32
        self.write(stack, RETURN, capacity)
        self.machine.reg_write(UC_X86_REG_ESP, stack)
        self.machine.reg_write(UC_X86_REG_EAX, CURSOR)
        self.machine.reg_write(UC_X86_REG_EDX, BUFFER)
        self.machine.emu_start(BASE + self.stream_entry, RETURN, count=20000)
        assert self.machine.reg_read(UC_X86_REG_EIP) == RETURN
        return self.machine.reg_read(UC_X86_REG_EAX)

    def cursor(self):
        current, sent, stream, callback = self.read(CURSOR, 4)
        assert stream in (0, STREAM) and callback in (0, READCB)
        return [index_of(current, PARTS, 16, 4), sent, int(bool(stream)), int(bool(callback))]

    def setup_parts(self, first_kind, cut=False):
        kinds = (first_kind, 1, 0 if self.case % 5 else 2, 0)
        for i, kind in enumerate(kinds, 1):
            length = (self.case >> (i - 1)) % 11
            following = 0 if i == 4 or (cut and i == 1) else i + 1
            self.write(node(i), node(following), kind, payload(i), length)
            contents = bytes((i * 43 + j * 15 + self.case) & 0xff for j in range(32))
            if i == 1:
                contents = b'file-local\0' + contents[11:]
            self.machine.mem_write(payload(i), contents)

    def start_cursor(self, index, sent):
        self.write(CURSOR, node(index), sent, STREAM if self.case % 7 == 0 else 0,
                   READCB if self.case % 5 else 0)

    def observe(self, case, state, stamp):
        self.case, self.stamp = case, stamp
        case_kind = case % 4
        first = 1 if case % 17 else 0
        self.setup_parts(case_kind)
        self.start_cursor(2, 8)
        result = [self.call('Curl_FormInit', CURSOR, node(first)) & 0xff, *self.cursor()]

        self.start_cursor(first, 27)
        self.write(LENGTH, 0x89ab)
        header = self.call('Curl_formpostheader', CURSOR, LENGTH)
        result += [index_of(header, PAYLOAD, 32, 4), self.read(LENGTH, 1)[0], *self.cursor()]

        for private in (False, True):
            if private:
                self.setup_parts(2 + (case & 1), cut=case % 11 == 0)
                self.start_cursor(1, 0)
            else:
                sent = min(case % 5, case % 11) if case_kind < 2 else 0
                self.start_cursor(first, sent)
            self.events = []
            self.machine.mem_write(BUFFER, GUARD)
            size, count = case % 4, case % 13
            read = self.stream(size * count) if private else self.call('Curl_FormReader', BUFFER, size, count, CURSOR)
            result += [read, *self.cursor(), len(self.events), *self.events, *self.machine.mem_read(BUFFER, 48)]

        self.setup_parts(case_kind)
        if case % 11 == 0:
            self.write(PARTS + 8, 0)
        self.start_cursor(first, 8)
        self.events = []
        self.call('Curl_formclean', CURSOR)
        result += [*self.cursor(), len(self.events), *self.events]

        for i in range(1, 5):
            members = [0] * 13
            members[0] = post(2) if i == 1 else 0
            members[9] = post(3) if i == 1 and case % 2 else post(4) if i == 3 and case % 3 else 0
            members[10] = ((case >> (i - 1)) * 13) & 0xff
            for slot, offset in enumerate((1, 3, 7, 11)):
                members[offset] = 0 if (case + i + slot) % 5 == 0 else FIELDS + ((i - 1) * 4 + slot) * 4
            self.write(post(i), *members)
        self.events = []
        self.call('curl_formfree', post(first))
        result += [len(self.events), *self.events]

        self.write(self.random_state, state)
        random = self.call('Curl_rand')
        result += [random, self.read(self.random_state, 1)[0]]
        self.events = []
        self.call('Curl_srand')
        result += [self.read(self.random_state, 1)[0], len(self.events), *self.events]
        self.events = []
        self.write(self.random_state, state)
        self.machine.mem_write(BUFFER, GUARD)
        boundary = self.call('Curl_FormBoundary')
        assert boundary in (0, BUFFER)
        result += [int(bool(boundary)), self.read(self.random_state, 1)[0], len(self.events), *self.events,
                   *self.machine.mem_read(BUFFER, 48)]
        return result


def export(output):
    root = Path(__file__).resolve().parent.parent
    rng = Random(0x518cba2)
    inputs = [(rng.getrandbits(32), rng.getrandbits(32)) for _ in range(2048)]
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk, output.open('wb') as stream:
        for abi in ABIS:
            original = FormOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            for case, (state, stamp) in enumerate(inputs):
                try:
                    observed = original.observe(case, state, stamp)
                except Exception as error:
                    raise RuntimeError(f'{abi} case {case}') from error
                stream.write(struct.pack('<4I', case, state, stamp, len(observed)))
                stream.write(struct.pack(f'<{len(observed)}I', *observed))
            print(f'{abi}: 2048 independent observations per form-buffer, stream and random function')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('output', type=Path, help='output corpus consumed by compare_x86')
    export(parser.parse_args().output)

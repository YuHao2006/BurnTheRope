"""Record original form assembly, ownership and serialization behavior."""

import argparse
from pathlib import Path
from random import Random
import struct
import zipfile

from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX, UC_X86_REG_EIP, UC_X86_REG_ESP

from verify_legacy_date import BASE, DATA, RETURN, DateOriginal


ABIS = {
    'x86': (0x254af0, 0x254b50, 0x254cd0, 0x254d70, 0x334eb4),
    'armeabi': (0x1b7c40, 0x1b7c98, 0x1b7ddc, 0x1b7e88, 0x235c00),
    'armeabi-v7a': (0x1b4f48, 0x1b4fa0, 0x1b50e4, 0x1b5190, 0x22cc00),
}
SESSION = 0x21000000
TAIL, TOTAL, POST, HEADERS, STATIC, STDIN, FILE = (SESSION + offset for offset in (0, 16, 0x40, 0xe0, 0x100, 0x900, 0xa00))
STACK = 0x2200ffe0
ARENA = 0x24000000
STRIDE = 0x1000
INITIAL = 0x9137d447
BASE_BYTES = (b'field', b'A\0Z\xfftail', b'/cache/local.txt', b'Display.dat', b'Example/header',
              b'X-Local: yes', b'Content-Type: application/example', b'-', b'older', b'%s: %.3s', b'leaf/')
APPEND = DATA + 0x730


def source(index):
    return STATIC + 80 * index


class BuilderOriginal(DateOriginal):
    def __init__(self, abi, image):
        super().__init__(image)
        self.strip_entry, self.append_entry, self.format_entry, self.copy_entry, state = ABIS[abi]
        self.random_state = BASE + state
        self.machine.mem_map(SESSION, 0x1000)
        self.machine.mem_map(STACK & ~0xffff, 0x10000)
        self.machine.mem_map(ARENA, STRIDE * 128)
        for i, text in enumerate(BASE_BYTES):
            self.machine.mem_write(source(i), text + b'\0')
        for name, address, callback in (('Curl_cmalloc', DATA + 0x680, self.allocate), ('Curl_cfree', DATA + 0x690, self.release),
                                        ('Curl_cstrdup', DATA + 0x6a0, self.duplicate)):
            self.hook(address, callback)
            self.write(self.library.objects[name], address)
        hooks = {'basename': self.basename, 'stat': self.stat, 'fopen': self.open,
                 'fclose': self.close, 'fread': self.read_file, 'memcpy': self.copy, 'strcasecmp': self.compare}
        targets = {'__sF': STDIN}
        for i, (name, hook) in enumerate(hooks.items()):
            address = DATA + 0x6b0 + i * 0x10
            self.hook(address, hook)
            targets[name] = address
        self.bind_imports(targets)
        self.hook(APPEND, self.consume)
        self.hook(BASE + self.library.functions['Curl_failf'].address, self.file_error)

    def invoke(self, function, *args, registers=()):
        address = self.library.functions[function].address if isinstance(function, str) else function
        if self.arm:
            for reg, value in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3), args):
                self.machine.reg_write(reg, value & 0xffffffff)
            self.write(STACK, *args[4:])
            self.machine.reg_write(UC_ARM_REG_SP, STACK)
            self.machine.reg_write(UC_ARM_REG_LR, RETURN)
            pc, result = UC_ARM_REG_PC, UC_ARM_REG_R0
        else:
            for reg, value in zip((UC_X86_REG_EAX, UC_X86_REG_EDX), registers):
                self.machine.reg_write(reg, value)
            self.write(STACK, RETURN, *args)
            self.machine.reg_write(UC_X86_REG_ESP, STACK)
            pc, result = UC_X86_REG_EIP, UC_X86_REG_EAX
        self.machine.emu_start(BASE + address, RETURN, count=1500000)
        assert self.machine.reg_read(pc) == RETURN, function
        return self.machine.reg_read(result)

    def begin(self, failure=0):
        self.allocations = 0
        self.fail_at = failure
        self.events = []
        self.file_reads = 0
        self.consumed = 0
        self.write(TAIL, 0)
        self.write(TOTAL, INITIAL, 0)
        self.write(self.random_state, self.seed)

    def emit(self, kind, first=0, second=0, text=b''):
        self.events += [kind, first, second, len(text), *text]

    def block(self, kind, size):
        self.allocations += 1
        assert self.allocations < 128 and size <= STRIDE
        chosen = 0 if self.allocations == self.fail_at else self.allocations
        self.emit(kind, size, chosen)
        if not chosen:
            return 0
        address = ARENA + STRIDE * (chosen - 1)
        self.machine.mem_write(address, b'\xa5' * STRIDE)
        return address

    def token(self, pointer):
        if not pointer:
            return 0
        if ARENA <= pointer < ARENA + STRIDE * 128:
            return (pointer - ARENA) // STRIDE + 1
        if STATIC <= pointer < STATIC + 80 * len(BASE_BYTES):
            return 200 + (pointer - STATIC) // 80
        raise ValueError(hex(pointer))

    def allocate(self, *_):
        self.result(self.block(1, self.args(1)[0]))

    def duplicate(self, *_):
        value, = self.args(1)
        text = self.text(value) + b'\0'
        output = self.block(2, len(text))
        if output:
            self.machine.mem_write(output, text)
        self.result(output)

    def release(self, *_):
        pointer, = self.args(1)
        self.emit(3, self.token(pointer))

    def basename(self, *_):
        path, = self.args(1)
        text = self.text(path).rstrip(b'/')
        mark = text.rfind(b'/') + 1
        self.machine.mem_write(path + len(text), b'\0')
        self.emit(4, text=text)
        self.result(path + mark)

    def stat(self, *_):
        path, value = self.args(2)
        text = self.text(path)
        self.emit(5, text=text)
        size = self.case * 1397 - 500
        self.write(value + (0x30 if self.arm else 0x2c), size, size >> 32)
        self.result(-1 if self.case % 7 == 0 else 0)

    def open(self, *_):
        path, mode = self.args(2)
        assert self.text(mode) == b'rb'
        self.emit(6, text=self.text(path))
        self.file_reads = 0
        self.result(0 if self.case % 11 == 0 else FILE)

    def close(self, *_):
        assert self.args(1) == (FILE,)
        self.emit(7)
        self.result(0)

    def read_file(self, *_):
        output, size, count, stream = self.args(4)
        assert size == 1 and stream in (FILE, STDIN)
        self.emit(8, count, stream == STDIN)
        data = b''
        if self.file_reads == 0:
            data = b'\x00native\xffpayload'
            self.machine.mem_write(output, data)
        self.file_reads += 1
        self.result(len(data))

    def copy(self, *_):
        output, source, length = self.args(3)
        if length:
            self.machine.mem_write(output, bytes(self.machine.mem_read(source, length)))
        self.result(output)

    def compare(self, *_):
        first, second = self.args(2)
        left, right = self.text(first).lower(), self.text(second).lower()
        self.result((left > right) - (left < right))

    def consume(self, *_):
        context, source, size = self.args(3)
        assert context == SESSION
        self.consumed += 1
        self.emit(9, text=bytes(self.machine.mem_read(source, size)) if size else b'')
        self.result(size + (self.consumed == 2 and self.case % 9 == 0))

    def file_error(self, *_):
        context, fmt, path = self.args(3)
        assert context == SESSION and self.text(fmt) == b'couldn\'t open file "%s"\n'
        self.emit(10, text=self.text(path))

    def stage(self, words):
        return [*words, len(self.events), *self.events]

    def chain(self, tail):
        node = self.read(TAIL, 1)[0]
        result = []
        for count in range(64):
            if not node:
                return [count, *result]
            next_node, kind, payload, length = self.read(node, 4)
            result += [self.token(node), kind, self.token(payload), length]
            if kind < 2:
                result += list(self.machine.mem_read(payload, length + 1))
            node = 0 if tail else next_node
        raise ValueError('Overlong form chain')

    def setup_posts(self):
        mode = self.case % 8
        ptr = POST if mode else 0
        second = POST + 52
        third = POST + 104
        flags = (0, 0, 0x10, 0x40, 1, 1, 2, 0)[mode]
        name_len = 3 if self.case & 1 else 0
        contents = source(7) if mode == 6 else source(2) if flags & 1 else source(1)
        display = source(3) if mode in (2, 3) or (mode == 4 and self.case & 8) else 0
        self.write(HEADERS, source(5), 0)
        self.write(POST, third if mode == 7 else 0, source(0), name_len, contents, 5, source(1), 4,
                   source(4) if self.case % 3 else 0, HEADERS if self.case % 4 else 0, second if mode == 5 else 0,
                   flags, display, source(1))
        self.write(second, 0, source(0), 0, source(2), 0, 0, 0, source(4), 0, 0, 1, source(3), 0)
        self.write(third, 0, source(8), 0, source(1), 3, 0, 0, 0, 0, 0, 0, 0, 0)
        return ptr

    def observe(self, case, seed):
        self.case, self.seed = case, seed
        result = []
        pointer, length = source(case % 3), 3 if case & 2 else 0
        self.begin(case % 3)
        if case % 9 == 0 and not length:
            pointer = 0
        got = self.invoke(self.copy_entry, pointer, length) if self.arm else self.invoke(self.copy_entry, registers=(pointer, length))
        copy_size = length if length else len(self.text(pointer)) + 1 if pointer else 1
        result += self.stage([self.token(got), *self.machine.mem_read(got, copy_size)] if got else [0])

        self.begin(case % 3)
        path = source(2 if case & 1 else 10)
        got = self.invoke(self.strip_entry, path) if self.arm else self.invoke(self.strip_entry, registers=(path,))
        result += self.stage([self.token(got), *self.text(got)] if got else [0])

        self.begin(case % 4)
        kind = case % 5
        args = (source(7 if case % 6 == 0 else 1), length, TOTAL if case % 9 else 0)
        ret = self.invoke(self.append_entry, TAIL, kind, *args) if self.arm else self.invoke(self.append_entry, *args, registers=(TAIL, kind))
        result += self.stage([ret, *self.read(TOTAL, 2), *self.chain(True)])

        self.begin(case % 4)
        ret = self.invoke(self.format_entry, TAIL, TOTAL, source(9), source(4), source(3))
        result += self.stage([ret, *self.read(TOTAL, 2), *self.chain(True)])

        failure = 1 + case % 13 if case % 7 == 0 and case % 8 not in (4, 5) else 0
        self.begin(failure)
        post = self.setup_posts()
        status = self.invoke('Curl_getformdata', SESSION, TAIL, post, source(6) if case & 8 else 0, TOTAL)
        result += self.stage([status, *self.read(TOTAL, 2), self.read(self.random_state, 1)[0], *self.chain(False)])

        self.begin(failure)
        status = self.invoke('curl_formget', post, SESSION, APPEND)
        result += self.stage([status, self.read(self.random_state, 1)[0]])
        return result


def export(output):
    root = Path(__file__).resolve().parent.parent
    random = Random(0x1448951)
    seeds = [random.getrandbits(32) for _ in range(1024)]
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk, output.open('wb') as stream:
        for abi in ABIS:
            native = BuilderOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            for case, seed in enumerate(seeds):
                try:
                    expected = native.observe(case, seed)
                except Exception as error:
                    raise RuntimeError(f'{abi} case {case}') from error
                stream.write(struct.pack('<4I', case, seed, abi == 'x86', len(expected)))
                stream.write(struct.pack(f'<{len(expected)}I', *expected))
            print(f'{abi}: 1024 cases per form-data build and copy entry')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('output', type=Path)
    export(parser.parse_args().output)

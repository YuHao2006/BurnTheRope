"""Compare original local helpers across all ABIs with recovered C++."""

from pathlib import Path
from random import Random
import subprocess
import sys
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX

from compare_abis import Function
from verify_legacy_curl_format import FIXTURE, Original
from verify_legacy_date import BASE, DATA


ENTRIES = {
    'x86': (0x65b10, 0x65b49, 0x249200, 0x23ffc0, 0x23fec0),
    'armeabi': (0x66970, 0x669a0, 0x1acdec, 0x1a4c84, 0x1a4b78),
    'armeabi-v7a': (0x664b8, 0x664e8, 0x1aa2e0, 0x1a22bc, 0x1a21c8),
}
SESSION, PROTOCOL, INPUT, DECODED, MULTI, OUTPUT, ASSIGNED = (
    FIXTURE + offset for offset in (0, 0x200, 0x300, 0x500, 0x800, 0x900, 0xc00))


class LocalOriginal(Original):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(SESSION + 0x1000, 0x8000)
        self.method = 0x1b0 if self.arm else 0x1d8
        self.resume_setting = 0x178 if self.arm else 0x19c
        self.range_setting = 0x2b0 if self.arm else 0x2dc
        self.active = SESSION + (0x8519 if self.arm else 0x8579)
        for name, address in zip('HPDNR', ENTRIES[abi]):
            self.library.functions[name] = Function(address, 0, 'ARM' if self.arm else 'i386', b'')
        for name, callback in (('Curl_infof', self.info), ('Curl_multi_canPipeline', self.pipeline),
                               ('curl_easy_unescape', self.decode), ('curl_maprintf', self.format_range)):
            function = self.library.functions[name]
            assert function.isa != 'Thumb', name
            self.hook(BASE + function.address, callback)
        for name, address, callback in (('malloc', DATA + 0x780, self.allocate_word),
                                        ('free', DATA + 0x790, self.release_word),
                                        ('strchr', DATA + 0x7a0, self.find_character),
                                        ('strdup', DATA + 0x7b0, self.duplicate)):
            self.hook(address, callback)
            self.bind_imports({name: address})

    def info(self, *_):
        session, message = self.args(2)
        assert session == SESSION and self.read(ASSIGNED, 1) == (INPUT,)
        assert self.text(message) == b"IDN support not present, can't parse Unicode domains"
        self.calls += 1

    def pipeline(self, *_):
        assert self.args(1) == (MULTI,)
        self.calls += 1
        if self.flags & 2:
            self.write(SESSION + self.method, *self.modified)
        self.result(self.flags & 1)

    def decode(self, *_):
        session, input_address, length, result = self.args(4)
        assert (session, input_address, length) == (SESSION, INPUT, 0)
        self.calls += 1
        self.write(result, self.length)
        self.result(0 if self.flags & 1 else DECODED)

    def allocate_word(self, *_):
        assert self.calls == 1 and self.requested == 0
        self.requested, = self.args(1)
        self.result(0 if self.flags & 2 else OUTPUT)

    def release_word(self, *_):
        if self.args(1) == (33,):
            self.release()
            return
        assert self.args(1) == (DECODED,) and self.requested and not self.released
        self.released = 1

    def find_character(self, *_):
        source, character = self.args(2)
        index = (self.text(source) + b'\0').find(bytes([character & 255]))
        self.result(0 if index < 0 else source + index)

    def release(self, *_):
        assert self.args(1) == (33,)
        assert self.calls == 0
        self.calls = 1
        if self.flags & 1:
            self.write(self.active + 7, 0)

    def duplicate(self, *_):
        self.argument, = self.args(1)
        self.calls += 2
        self.result(0 if self.flags & 2 else 41)

    def format_range(self, *_):
        pattern, low, *high = self.args(2 if self.arm else 3)
        assert self.text(pattern) == (b'%lu-' if self.arm else b'%llu-'), self.text(pattern)
        self.argument = low | ((high[0] << 32) if high else 0)
        self.calls += 4
        self.result(0 if self.flags & 2 else 42)

    def invoke_local(self, name, second, *remaining):
        if self.arm:
            return self.call(name, SESSION, second, *remaining)
        self.machine.reg_write(UC_X86_REG_EAX, SESSION)
        self.machine.reg_write(UC_X86_REG_EDX, second)
        return self.call(name, *remaining)

    def sample(self, mode, sample):
        self.calls = 0
        if mode == 'N':
            host, exclusions = sample
            self.machine.mem_write(INPUT, host + b'\0')
            if exclusions is not None:
                self.machine.mem_write(DECODED, exclusions + b'\0')
            second = DECODED if exclusions is not None else 0
            if self.arm:
                return [self.call(mode, INPUT, second)]
            self.machine.reg_write(UC_X86_REG_EAX, INPUT)
            self.machine.reg_write(UC_X86_REG_EDX, second)
            return [self.call(mode)]

        if mode == 'R':
            self.flags, low, high, option, owner, active = sample
            self.argument = 0
            self.write(SESSION + self.resume_setting, *([low] if self.arm else [low, high]))
            self.write(SESSION + self.range_setting, option)
            self.machine.mem_write(self.active, bytes([active, owner]))
            self.write(self.active + 3, 33, 99, 101)
            result = self.invoke_local(mode, 0)
            saved = self.read(self.active + 7, 1 if self.arm else 2)
            return [result, self.calls, self.argument, saved[0] | (saved[1] << 32 if not self.arm else 0),
                    self.read(self.active + 3, 1)[0], *self.machine.mem_read(self.active, 2)]

        if mode == 'P':
            protocol, multi, method, version, self.flags, *self.modified = sample
            self.write(PROTOCOL + 0x38, protocol)
            self.write(SESSION + 8, MULTI if multi else 0)
            self.write(SESSION + self.method, method, version)
            return [self.invoke_local(mode, PROTOCOL) & 255, self.calls]

        self.flags, data = sample
        if mode == 'H':
            self.machine.mem_write(INPUT, data + b'\0')
            self.write(ASSIGNED, 0)
            self.invoke_local(mode, INPUT, ASSIGNED)
            return [self.read(ASSIGNED, 1) == (INPUT,), self.calls]

        self.requested = self.released = 0
        self.length = len(data)
        self.machine.mem_write(DECODED, data + b'\0')
        self.machine.mem_write(INPUT, b'encoded\0')
        self.machine.mem_write(OUTPUT, b'\xa5' * 512)
        result = self.invoke_local(mode, INPUT)
        assert result in (0, OUTPUT)
        return [bool(result), self.calls, self.requested, self.released,
                *self.machine.mem_read(OUTPUT, self.requested + 1)]


def run(executable):
    rng = Random(0x65b10)
    samples = []
    for i in range(4096):
        ascii_name = bytes(rng.choice(b'abc0129-.') for _ in range(i % 128))
        suffix = (b'', bytes([128 + i % 128]), b'\0\xff', b'\xfe\xff')[i // 7 % 4]
        samples.append(('H', (0, ascii_name + suffix)))
        words = (0, 1, 2, 4, 5, 6, 7, 0xffffffff)
        samples.append(('P', (rng.getrandbits(32), bool(i & 1), rng.choice(words), rng.choice(words),
                              i // 2 % 4, rng.choice(words), rng.choice(words))))
        data = bytes(rng.getrandbits(8) for _ in range(i % 120))
        if i < 256:
            data = bytes([i]) + b""" !~'"\\suffix"""
        samples.append(('D', (0 if i < 256 else i // 11 % 4, data)))
        host, pattern = rng.choice((
            (b'', b'.'), (b'.', b'.'), (b'foo.', b'.'), (b'example.com:443', b'.Example.Com'),
            (b'notexample.com', b'example.com'), (b'foo.example.com', b'example.com'),
            (b'127.0.0.1:33', b'127.0.0.1'), (b'host', b'*'), (b'host', None),
            (b'host', b''), (b'host', b'\xff,host'), (b'host', b'\thost'), (b'a\xff', b'A\xff'),
            (b'*', b'*,invalid'), (b'host', b' *,invalid'), (b':host', b'host'),
        ))
        if i % 3 == 0 and pattern not in (None, b''):
            separator = rng.choice((b' ', b',', b', ,', b'\t'))
            pattern = (b'ignored' + separator) * (i % 4) + pattern
        samples.append(('N', (host, pattern)))
        offsets = (0, 1, 0x80000000, 0xffffffff)
        samples.append(('R', (i % 4, rng.choice(offsets), rng.choice(offsets), rng.choice((0, 19)),
                              rng.choice((0, 1, 255)), rng.choice((0, 1, 255)))))

    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as archive:
        for abi in ENTRIES:
            original = LocalOriginal(abi, archive.read(f'lib/{abi}/libbtr.so'))
            rows = []
            for mode, sample in samples:
                if mode in ('P', 'R'):
                    row = [int(abi == 'x86'), *(int(item) for item in sample)]
                elif mode == 'N':
                    row = ['null' if item is None else item.hex() or '-' for item in sample]
                else:
                    row = [sample[0], sample[1].hex() or '-']
                rows.append(f'{mode} ' + ' '.join(map(str, row)))
            output = subprocess.check_output([executable], input='\n'.join(rows) + '\n', text=True).splitlines()
            assert len(output) == len(rows)
            for (mode, sample), row in zip(samples, output):
                expected = original.sample(mode, sample)
                assert expected == list(map(int, row.split())), (abi, mode, sample, expected, row)
            print(f'{abi}: 4096 cases per helper matched (hostname, pipeline, DICT escape, exclusions, range).',
                  flush=True)


if __name__ == '__main__':
    run(str(Path(sys.argv[1]).resolve()))

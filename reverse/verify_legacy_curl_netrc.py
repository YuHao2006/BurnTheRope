"""Run the original netrc parser against synthetic file and account fixtures."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE, DATA


ARENA = 0x27000000
HOST, LOGIN, PASSWORD, EXPLICIT, ENV, ACCOUNT, RECORD, BUILT, FILE = (ARENA + i * 0x100 for i in range(9))


class Original(FormatOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(ARENA, 0x1000)
        for address, text in ((HOST, b'rope.test'), (EXPLICIT, b'explicit'), (ENV, b'env!'), (ACCOUNT, b'account')):
            self.machine.mem_write(address, text + b'\0')
        self.write(RECORD + 16, ACCOUNT)
        imports = {}
        for i, (name, hook) in enumerate((('geteuid', self.effective_user), ('getpwuid', self.account_home),
                                         ('fopen', self.open), ('fgets', self.line), ('fclose', self.close),
                                         ('strtok_r', self.token), ('strncpy', self.copy_bound))):
            address = DATA + 0x780 + i * 16
            self.hook(address, hook)
            imports[name] = address
        self.bind_imports(imports)
        for name, method in (('curl_getenv', self.environment), ('curl_maprintf', self.make_path)):
            self.hook(BASE + self.library.functions[name].address, method)

    def text_at(self, address, maximum=256):
        size = min(maximum, 0x1000 - (address & 0xfff))
        text, end, _ = bytes(self.machine.mem_read(address, size)).partition(b'\0')
        return text if end or size == maximum else text + self.text_at(address + size, maximum - size)

    def emit_text(self, address):
        text = self.text_at(address)
        self.events.extend((len(text), *text))

    def environment(self, *_):
        name, = self.args(1)
        self.events.append(1)
        self.emit_text(name)
        self.result(ENV if self.flags & 2 else 0)

    def effective_user(self, *_):
        self.events.append(2)
        self.result(101)

    def account_home(self, *_):
        self.events.extend((3, *self.args(1)))
        self.result(RECORD if self.flags & 4 else 0)

    def make_path(self, *_):
        pattern, directory, separator, filename = self.args(4)
        assert self.text_at(pattern) == b'%s%s%s'
        self.events.append(4)
        for address in (directory, separator, filename):
            self.emit_text(address)
        if self.flags & 8:
            self.result(0)
        else:
            self.machine.mem_write(BUILT, b''.join(map(self.text_at, (directory, separator, filename))) + b'\0')
            self.result(BUILT)

    def open(self, *_):
        path, mode = self.args(2)
        assert self.text_at(mode) == b'r'
        self.events.append(5)
        self.emit_text(path)
        self.result(0 if self.flags & 16 else FILE)

    def line(self, *_):
        output, capacity, file = self.args(3)
        assert file == FILE
        self.events.extend((6, capacity, self.offset))
        if self.offset == len(self.contents):
            self.result(0)
            return
        limit = min(len(self.contents), self.offset + capacity - 1)
        stop = self.contents.find(b'\n', self.offset, limit)
        end = limit if stop < 0 else stop + 1
        self.machine.mem_write(output, self.contents[self.offset:end] + b'\0')
        self.offset = end
        self.result(output)

    def token(self, *_):
        cursor, separators, saved = self.args(3)
        delimiters = self.text_at(separators)
        if not cursor:
            cursor, = self.read(saved, 1)
        line = self.text_at(cursor)
        start = len(line) - len(line.lstrip(delimiters))
        if start == len(line):
            self.write(saved, cursor + start)
            self.result(0)
            return
        end = next((i for i in range(start, len(line)) if line[i] in delimiters), len(line))
        if end < len(line):
            self.machine.mem_write(cursor + end, b'\0')
        self.write(saved, cursor + end + (end < len(line)))
        self.result(cursor + start)

    def copy_bound(self, *_):
        destination, source, count = self.args(3)
        token = self.text_at(source, count).ljust(count, b'\0')
        self.machine.mem_write(destination, token)
        self.result(destination)

    def close(self, *_):
        assert self.args(1) == (FILE,)
        self.events.append(7)
        self.result(0)

    def release(self, *_):
        address, = self.args(1)
        assert address in (ENV, BUILT)
        self.events.extend((8, 1 if address == ENV else 2))

    def run(self, row):
        self.flags, self.contents = row
        self.events, self.offset = [], 0
        for address, initial, fill in ((LOGIN, b'given' if self.flags & 32 else b'', b'L'),
                                       (PASSWORD, b'before' if self.flags & 64 else b'', b'P')):
            value = initial + b'\0'
            self.machine.mem_write(address, value.ljust(64, fill) + b'\0')
        result = self.invoke('Curl_parsenetrc', HOST, LOGIN, PASSWORD, EXPLICIT if self.flags & 1 else 0)
        return [result, *self.machine.mem_read(LOGIN, 65), *self.machine.mem_read(PASSWORD, 65), *self.events]


def samples(count):
    rng = Random(0x251cf0)
    known = (b'', b'\n \t\n', b'machine rope.test login given password synthetic',
             b'MacHine RoPe.TeST\tLoGin GiVeN\nPaSSword test', b'machine rope.test password early login given password late z',
             b'machine rope.test login wrong password first login given password later x',
             b'machine rope.test machine other login given password wrong machine rope.test login given password ok',
             b'machine rope.test\r\nlogin given\r\npassword sample\r\n',
             b'default login given password ignored\n# machine rope.test login given password comment',
             b'machine rope.test login \0given password after-nul\nlogin given\npassword trailing',
             b'machine rope.test login ' + b'A' * 63 + b' password ' + b'B' * 64,
             b'machine rope.test login ' + b'A' * 64 + b' password ' + b'B' * 63,
             b'machine rope.test login given password ' + b'B' * 340,
             b' ' * 254 + b'machine rope.test login given password clipped',
             b'machine rope.test login utf\xfe password \xff test', b'machine\nrope.test\nlogin\ngiven\npassword\nxyz')
    tokens = (b'machine', b'rope.test', b'login', b'given', b'password', b'example', b'default', b'other', b'\xff', b'\0', b'')
    for i in range(count):
        if i < len(known) * 128:
            yield i % 128, known[i // 128]
        else:
            sep = rng.choice((b' ', b'\t', b'\n', b'\r\n', b' \t\n'))
            middle = sep.join(rng.choice(tokens) for _ in range(rng.randrange(1, 40)))
            yield rng.randrange(128) | (1 if i % 3 else 0), rng.choice(known) + sep + middle + sep + rng.choice(known)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=8192)
    options = parser.parse_args()
    rows = list(samples(options.cases))
    data = ''.join(f'{flags} {contents.hex() or "-"}\n' for flags, contents in rows)
    observed = subprocess.run([str(options.probe.resolve())], input=data, text=True, capture_output=True, check=True)
    actual = [list(map(int, line.split())) for line in observed.stdout.splitlines()]
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            original = Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            for row, values in zip(rows, actual, strict=True):
                try:
                    expected = original.run(row)
                except Exception as error:
                    raise RuntimeError((abi, row, original.events)) from error
                if values != expected:
                    i = next((i for i, (x, y) in enumerate(zip(expected, values)) if x != y), min(len(expected), len(values)))
                    raise AssertionError((abi, row, i, expected[max(0, i-4):i+28], values[max(0, i-4):i+28]))
            print(f'{abi}: {options.cases:,} independent netrc parser matches', flush=True)


if __name__ == '__main__':
    main()

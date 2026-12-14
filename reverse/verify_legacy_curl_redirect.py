"""Compare local redirect path construction, ownership, and request state against the APK."""

import argparse
from pathlib import Path
from random import Random
import re
import subprocess
import zipfile

from verify_legacy_curl_format import ARENA, STRIDE, Original as FormatOriginal
from verify_legacy_date import BASE


MEM = 0x37000000
SOURCE, TARGET, OUTPUT = (MEM + offset for offset in (0x8700, 0x8900, 0x8b00))
BRANCHES = {'armeabi': (0x1a24f4, 0x1a255c), 'armeabi-v7a': (0x19fc08, 0x19fc6c),
            'x86': (0x23cfe0, 0x23d030)}
MASK = 0xffffffff
SOURCES = (b'http://origin/a/b/c?old=x/y', b'https://origin', b'base/one/two', b'a/b/',
           b'http://origin?query=/old', b'http://origin/', b'http://origin/a//c', b'origin', b'')
TARGETS = (b'', b'child x?y=with space', b'/?x= ', b'?q=a b', b'../child', b'../../..//one', b'./../other',
           b'././left', b'./', b'//next/path', b'/absolute', b'http://new/path', b'https://new/with space?x= ',
           b'http://', b'a:/', b'123456789012345://abc', b'1234567890123456://abc', b'?//x', b'a&b://x',
           b'../', b'../?', b' \t://h', b'ftp://new/?', b'.', b'..', b'./.../x')


def checksum(data):
    value = 2166136261
    for byte in data:
        value = ((value ^ byte) * 16777619) & MASK
    return value


def cases(count, abi):
    rng = Random(0x23ecb0)
    intel = abi == 'x86'
    for op in range(3):
        for i in range(count):
            origin = SOURCES[i % len(SOURCES)]
            target = TARGETS[(i // len(SOURCES)) % len(TARGETS)]
            if op != 2 and i & 3:
                alphabet = (b' ' * 6) + b'?&/\t23AZaz\x80\xf0'
                target = bytes(rng.choice(alphabet) for _ in range(i % 140))
            if op == 2 and i % 9 == 0:
                target += bytes(rng.choice(b' \t?AT/ba123') for _ in range(i % 19))
            mode = (1, 2, 3, 3, 3, 0, 1, 3)[(i >> 2) & 7]
            failure = (0, 0, 1, 2, 3, 0)[(i // 17) % 6]
            state = {}

            def put(offset, value):
                state[offset] = value & MASK

            def byte(offset, value):
                key, shift = offset & ~3, (offset & 3) * 8
                put(key, (state.get(key, 0xa5a5a5a5) & ~(255 << shift)) | (int(value) << shift))

            url = 0x358 if intel else 0x32c
            put(url, SOURCE)
            put(url + 8, SOURCE + 0x100)
            byte(url + 4, bool(i & 1))
            byte(url + 12, bool(i & 2))
            byte(0x25e if intel else 0x232, bool(i & 4))
            byte(0x25f if intel else 0x233, bool(i & 8))
            put(0xf4 if intel else 0xe0, (0, 1, 3, 8, 0x7fffffff, -1)[i % 6])
            put(0xf8 if intel else 0xe4, (-1, -1, -1, 0, 2, 4, 100)[i // 29 % 7])
            byte(0xfc if intel else 0xe8, bool(i & 0x100))
            byte(0xfd if intel else 0xe9, bool(i & 0x200))
            put(0x85bc if intel else 0x8558, (301, 302, 303, 307, 308, 0)[i // 13 % 6])
            put(0x1d8 if intel else 0x1b0, (1, 2, 3, 4, 0, MASK)[i // 7 % 6])
            yield (op, mode, failure), state, origin, target


class Original(FormatOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.abi = abi
        self.machine.mem_map(MEM, 0xa000)
        bindings = {}
        for i, (name, hook) in enumerate((('strchr', self.find_first), ('strrchr', self.find_last),
                                          ('strstr', self.find_string))):
            address = MEM + 0x9100 + 0x10 * i
            self.hook(address, hook)
            bindings[name] = address
        self.bind_imports(bindings)
        for name, hook in (('Curl_failf', self.limit), ('Curl_infof', self.notice),
                           ('Curl_pgrsTime', self.mark), ('Curl_pgrsResetTimes', self.reset)):
            self.hook(BASE + self.library.functions[name].address, hook)

    def scan(self, *_):
        source, fmt, scheme, tail = self.args(4)
        assert self.text(fmt) == b'%15[^?&/:]://%c'
        uri = self.text(source)
        match = re.match(rb'([^?&/:]{1,15})://(.)', uri, re.S)
        if match:
            self.machine.mem_write(scheme, match[1] + b'\0')
            self.machine.mem_write(tail, match[2])
        self.result(2 if match else 0)

    def find_first(self, *_):
        text, char = self.args(2)
        self.find(text, (self.text(text) + b'\0').find(bytes((char & 255,))))

    def find_last(self, *_):
        text, char = self.args(2)
        self.find(text, (self.text(text) + b'\0').rfind(bytes((char & 255,))))

    def find_string(self, *_):
        text, query = self.args(2)
        self.find(text, self.text(text).find(self.text(query)))

    def find(self, text, index):
        self.result(text + index if index >= 0 else 0)

    def reserve(self, kind, size):
        self.calls += 1
        result = 0 if self.calls == self.failure or size > STRIDE else ARENA + (self.calls + 1) * STRIDE
        self.events.extend((kind, size, result))
        return result

    def allocate(self, *_):
        self.result(self.reserve(1, self.args(1)[0]))

    def duplicate(self, *_):
        text = self.text(self.args(1)[0]) + b'\0'
        address = self.reserve(2, len(text))
        if address:
            self.machine.mem_write(address, text)
        self.result(address)

    def release(self, *_):
        self.events.extend((3, *self.args(1)))

    def limit(self, *_):
        session, fmt, maximum = self.args(3)
        assert self.text(fmt) == b'Maximum (%ld) redirects followed'
        self.events.extend((4, session, maximum))

    def notice(self, *_):
        session, fmt, argument = self.args(3)
        text = self.text(fmt)
        if text.startswith(b'Issue another request'):
            event, value = 0, argument
        elif b'10.3.2' in text:
            event, value = 1, 0
        elif b'10.3.3' in text:
            event, value = 2, 0
        else:
            assert text.startswith(b'Disables POST')
            event, value = (4 if self.text(argument) == b'HEAD' else 3), 0
        self.events.extend((5, session, event, value))

    def mark(self, *_):
        self.events.extend((6, *self.args(2)))

    def reset(self, *_):
        self.events.extend((7, *self.args(1)))

    def run(self, case):
        (op, mode, self.failure), words, origin, target = case
        self.calls = 0
        self.events = []
        self.machine.mem_write(MEM, b'\xa5' * 0x9000)
        self.machine.mem_write(ARENA, b'\xa5' * 0x1000)
        for offset, value in words.items():
            self.write(MEM + offset, value)
        self.machine.mem_write(SOURCE, origin + b'\0')
        self.machine.mem_write(TARGET, target + b'\0')
        measure, escape = BRANCHES[self.abi]
        if op == 0:
            status = self.invoke(measure, TARGET) if self.arm else self.invoke(measure, registers=(TARGET,))
        elif op == 1:
            if self.arm:
                self.invoke(escape, OUTPUT, TARGET)
            else:
                self.invoke(escape, registers=(OUTPUT, TARGET))
            status = 0
        else:
            status = self.invoke('Curl_follow', MEM, TARGET, mode)
        result = [status, checksum(self.machine.mem_read(MEM, 0x400)),
                  checksum(self.machine.mem_read(MEM + 0x8400, 0x220)), checksum(self.machine.mem_read(OUTPUT, STRIDE))]
        result.extend(checksum(self.machine.mem_read(ARENA + (i + 1) * STRIDE, STRIDE)) for i in range(1, self.calls + 1))
        return result + self.events


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    options = parser.parse_args()
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in BRANCHES:
            native = Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            prepared = list(cases(options.cases, abi))
            payload = ''.join(' '.join((*map(str, (*row, len(words), *(x for pair in words.items() for x in pair))),
                                        origin.hex() or '-', target.hex() or '-')) + '\n'
                              for row, words, origin, target in prepared)
            compared = subprocess.run([str(options.probe.resolve()), abi], input=payload, capture_output=True, text=True, check=True)
            for case, row in zip(prepared, compared.stdout.splitlines(), strict=True):
                actual = list(map(int, row.split()))
                expected = native.run(case)
                assert actual == expected, (abi, case, actual, expected)
            print(f'{abi}: {len(prepared):,} matches across 3 entry points', flush=True)


if __name__ == '__main__':
    main()

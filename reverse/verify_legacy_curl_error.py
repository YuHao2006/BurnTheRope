"""Compare original status lookup and error formatting across all three ABIs."""

from pathlib import Path
from random import Random
import zipfile

from verify_legacy_date import BASE, DATA, DateOriginal


CONNECTION = DATA + 0x1000
BUFFER = CONNECTION + 0x250
ERRNO = DATA + 0x700
MESSAGES = (b'', b'plain', b'\n', b'x\n', b'xx\n', b'\r', b'x\r', b'x\r\n',
            b'a\rbc\ndef\rghi', b'\n\rx\n\r', b'q' * 255, b'q' * 252 + b'\r\n\r',
            b'abc\0\r\n')
LOOKUPS = ('curl_easy_strerror', 'curl_multi_strerror', 'curl_share_strerror')


class ErrorOriginal(DateOriginal):
    def __init__(self, image):
        super().__init__(image)
        imports = {'__errno': self.errno, 'strerror_r': self.describe, 'strrchr': self.last}
        targets = {}
        for i, (name, callback) in enumerate(imports.items()):
            targets[name] = DATA + 0x730 + i * 0x10
            self.hook(targets[name], callback)
        self.bind_imports(targets)
        self.hook(BASE + self.library.functions['curl_msnprintf'].address, self.format_number)

    def errno(self, *_):
        self.errno_reads += 1
        self.result(ERRNO)

    def describe(self, *_):
        code, buffer, size = self.args(3)
        assert (code, buffer, size) == (self.code & 0xffffffff, BUFFER, 255)
        assert self.machine.mem_read(buffer, 1) == b'\0'
        self.machine.mem_write(buffer, self.message)
        if self.change_errno:
            self.write(ERRNO, 2781)
        self.result(self.status)

    def last(self, *_):
        buffer, target = self.args(2)
        assert buffer == BUFFER
        index = self.text(buffer).rfind(bytes((target,)))
        self.result(buffer + index if index >= 0 else 0)

    def format_number(self, *_):
        buffer, size, fmt, code = self.args(4)
        assert (buffer, size, self.text(fmt), code) == (BUFFER, 255, b'Unknown error %d', self.code & 0xffffffff)
        replacement = f'Unknown error {self.code}'.encode('ascii')
        self.machine.mem_write(buffer, replacement + b'\0')
        self.result(len(replacement))

    def system(self, case, code):
        self.machine.mem_write(CONNECTION, b'\xa5' * 0x351)
        self.write(ERRNO, 1723)
        self.errno_reads = 0
        self.change_errno = bool(case & 1)
        self.status = (-1, 0, 1, 22)[(case >> 1) & 3]
        message = MESSAGES[case % len(MESSAGES)]
        self.message = message[:255] + b'\0' * (len(message) < 255)
        self.code = code
        assert self.call('Curl_strerror', CONNECTION, code & 0xffffffff) == BUFFER
        assert self.errno_reads == 2 + self.change_errno and self.read(ERRNO, 1) == (1723,)
        return bytes(self.machine.mem_read(BUFFER - 1, 258))


def verify(originals):
    rng = Random(0xc696d11)
    codes = list(range(-10, 256)) + [-0x80000000, 0x7fffffff]
    codes += [rng.randrange(-0x80000000, 0x80000000) for _ in range(4096 - len(codes))]
    for code in codes:
        for name in LOOKUPS:
            words = [o.text(o.call(name, code & 0xffffffff)) for o in originals]
            assert words.count(words[0]) == len(originals), (name, code, words)
    for case, code in enumerate(codes):
        results = [o.system(case, code) for o in originals]
        assert results.count(results[0]) == len(originals), (case, code)
        assert results[0][0] == results[0][-1] == 0xa5, (case, code)
    print('armeabi, armeabi-v7a and x86: 4096 cases per status lookup and per system error formatter matched')


if __name__ == '__main__':
    root = Path(__file__).resolve().parent.parent
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk:
        verify([ErrorOriginal(apk.read(f'lib/{abi}/libbtr.so')) for abi in ('x86', 'armeabi', 'armeabi-v7a')])

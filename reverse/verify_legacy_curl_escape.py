"""Compare the original percent codec and allocator calls on all three ABIs."""

from pathlib import Path
from random import Random
import zipfile

from verify_legacy_date import BASE, DATA, DateOriginal


SOURCE = DATA + 0x800
DECODED_LENGTH = DATA + 0x780
ARENAS = (DATA + 0x1000, DATA + 0x1300, DATA + 0x1600)
GUARD = b'\xa5' * 768
FUNCTIONS = ('curl_easy_escape', 'curl_escape', 'curl_easy_unescape', 'curl_unescape', 'curl_free')


class EscapeOriginal(DateOriginal):
    def __init__(self, image):
        super().__init__(image)
        for i, (name, callback) in enumerate((('Curl_cmalloc', self.allocate),
                                              ('Curl_crealloc', self.resize), ('Curl_cfree', self.release))):
            address = DATA + 0x680 + i * 0x10
            self.hook(address, callback)
            self.write(self.library.objects[name], address)
        self.hook(DATA + 0x6b0, self.parse_hex)
        self.bind_imports({'strtoul': DATA + 0x6b0})
        for digit in b'ABCDEFabcdef':
            address = DATA + 0x500 + 1 + digit
            self.machine.mem_write(address, bytes((self.machine.mem_read(address, 1)[0] | 0x40,)))
        self.hook(BASE + self.library.functions['curl_msnprintf'].address, self.format_hex)

    def allocate(self, *_):
        size, = self.args(1)
        assert 0 < size < len(GUARD)
        self.events.append(('allocate', size))
        self.capacity = size
        self.result(0 if self.fail == 1 else ARENAS[0])

    def resize(self, *_):
        pointer, size = self.args(2)
        assert pointer == ARENAS[self.current] and self.capacity < size < len(GUARD)
        content = bytes(self.machine.mem_read(pointer, self.capacity))
        self.events.append(('resize', self.current, size, content))
        if len(self.events) == self.fail:
            self.result(0)
            return
        self.current += 1
        self.machine.mem_write(ARENAS[self.current], content)
        self.capacity = size
        self.result(ARENAS[self.current])

    def release(self, *_):
        pointer, = self.args(1)
        self.events.append(('release', ARENAS.index(pointer)))

    def format_hex(self, *_):
        output, size, fmt, value = self.args(4)
        assert size == 4 and value < 256 and self.text(fmt) == b'%%%02X'
        self.machine.mem_write(output, f'%{value:02X}'.encode('ascii') + b'\0')
        self.result(3)

    def parse_hex(self, *_):
        input_address, end, base = self.args(3)
        assert base == 16
        data = self.text(input_address)
        assert len(data) == 2
        if end:
            self.write(end, input_address + len(data))
        self.result(int(data, 16))

    def observe(self, function, data, length, case):
        self.events = []
        self.current = 0
        self.capacity = 0
        self.fail = case % 11
        for address in ARENAS:
            self.machine.mem_write(address, GUARD)
        self.machine.mem_write(SOURCE, data + b'\0')
        self.write(DECODED_LENGTH, 0x1e7e7e7e)
        if function == 'curl_easy_escape':
            args = (0x12345678, SOURCE, length)
        elif function == 'curl_easy_unescape':
            args = (0x12345678, SOURCE, length, DECODED_LENGTH if case % 5 else 0)
        elif function == 'curl_free':
            args = (ARENAS[case % 3] if case % 2 else 0,)
        else:
            args = (SOURCE, length)
        result = self.call(function, *args)
        if function != 'curl_free':
            assert result in (0, ARENAS[self.current])
        return (bool(result) if function != 'curl_free' else None, self.events,
                self.read(DECODED_LENGTH, 1), tuple(bytes(self.machine.mem_read(a, len(GUARD))) for a in ARENAS))


def verify(originals):
    rng = Random(0x7b9416)
    for case in range(4096):
        if case < 256:
            data = bytes((case,)) + b'!!'
        else:
            seed = rng.randbytes(case % 91)
            data = (seed + b'!!', b''.join(f'%{n:02x}'.encode() for n in seed[:30]),
                    b'%00+%2f%Z7%0G%xFabc', b'', b'Safe_~-Characters.20')[case % 5]
        length = len(data) if case % 3 else 0
        for function in FUNCTIONS:
            observed = [original.observe(function, data, length, case) for original in originals]
            assert observed.count(observed[0]) == len(originals), (function, data, length, case)
    print('armeabi, armeabi-v7a and x86: 4096 cases per percent codec entry and release wrapper matched')


if __name__ == '__main__':
    root = Path(__file__).resolve().parent.parent
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk:
        verify([EscapeOriginal(apk.read(f'lib/{abi}/libbtr.so')) for abi in ('x86', 'armeabi', 'armeabi-v7a')])

"""Compare the original configuration and string operations across three ABIs."""

from pathlib import Path
from random import Random
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX, UC_X86_REG_EIP, UC_X86_REG_ESP

from compare_abis import Function
from verify_legacy_date import BASE, DATA, RETURN, STACK, DateOriginal


OPTIONAL = {'armeabi': 0x1b7470, 'armeabi-v7a': 0x1b4780, 'x86': 0x254250}
FIRST = DATA + 0x800
SECOND = DATA + 0x850
STRINGS = DATA + 0xa00
COPIES = DATA + 0xe00
STRING_OFFSETS = (0x14, 0x10, 0x28, 0x24, 0x20)
NAMES = ('Curl_clone_ssl_config', 'Curl_free_ssl_config', 'Curl_ssl_config_matches', 'Curl_safefree',
         'safe_strequal', 'curl_strequal', 'curl_strnequal')


class ConfigOriginal(DateOriginal):
    def __init__(self, abi, image):
        super().__init__(image)
        self.optional = OPTIONAL[abi]
        self.library.functions['safe_strequal'] = Function(self.optional, 0, 'ARM', b'')
        for name, address, callback in (('Curl_cstrdup', DATA + 0x680, self.duplicate),
                                        ('Curl_cfree', DATA + 0x690, self.release)):
            self.hook(address, callback)
            self.write(self.library.objects[name], address)
        self.hook(DATA + 0x6a0, self.compare)
        self.hook(DATA + 0x6b0, self.compare_prefix)
        self.bind_imports({'strcasecmp': DATA + 0x6a0, 'strncasecmp': DATA + 0x6b0})

    def duplicate(self, *_):
        source, = self.args(1)
        text = self.text(source)
        self.events.append((source, text, bytes(self.machine.mem_read(self.destination, 60))))
        assert len(self.events) <= 5
        if len(self.events) == self.fail_at:
            self.result(0)
        else:
            destination = COPIES + 0x30 * (len(self.events) - 1)
            self.machine.mem_write(destination, text + b'\0')
            self.result(destination)

    def release(self, *_):
        source, = self.args(1)
        assert source
        self.events.append(source)

    def compare(self, *_):
        left, right = self.args(2)
        first, second = self.text(left).lower(), self.text(right).lower()
        self.result((first > second) - (first < second))

    def compare_prefix(self, *_):
        left, right, count = self.args(3)
        first, second = self.text(left)[:count].lower(), self.text(right)[:count].lower()
        self.result((first > second) - (first < second))

    def call_optional(self, first, second):
        if self.arm:
            return self.call('safe_strequal', first, second) & 0xff
        stack = STACK - 32
        self.write(stack, RETURN)
        self.machine.reg_write(UC_X86_REG_ESP, stack)
        self.machine.reg_write(UC_X86_REG_EAX, first)
        self.machine.reg_write(UC_X86_REG_EDX, second)
        self.machine.emu_start(BASE + self.optional, RETURN, count=20000)
        assert self.machine.reg_read(UC_X86_REG_EIP) == RETURN
        return self.machine.reg_read(UC_X86_REG_EAX) & 0xff

    def run(self, name, case, first, second, old, fresh, text):
        self.events = []
        self.fail_at = case % 7
        self.destination = FIRST if case % 13 == 0 else SECOND
        self.write(FIRST, *old)
        self.write(SECOND, *fresh)
        output_size = 0xf0
        self.machine.mem_write(COPIES, b'\xa5' * output_size)
        for i, value in enumerate(text):
            self.machine.mem_write(STRINGS + 0x30 * i, value + b'\0')
        if name == 'Curl_clone_ssl_config':
            result = self.call(name, FIRST, self.destination) & 0xff
        elif name == 'Curl_free_ssl_config':
            self.call(name, FIRST)
            result = None
        elif name == 'Curl_ssl_config_matches':
            result = self.call(name, FIRST, SECOND) & 0xff
        elif name == 'Curl_safefree':
            self.call(name, first)
            result = None
        elif name == 'safe_strequal':
            result = self.call_optional(first, second)
        elif name == 'curl_strequal':
            result = self.call(name, STRINGS, STRINGS + 0x30) & 0xff
        else:
            result = self.call(name, STRINGS, STRINGS + 0x30, case % 39) & 0xff
        return (result, self.events, self.read(FIRST, 15), self.read(SECOND, 15),
                bytes(self.machine.mem_read(COPIES, output_size)))


def verify(originals):
    random = Random(0x7164ae)
    for case in range(4096):
        first = random.randbytes(case % 29) if case % 3 == 0 else (b'CiPhEr\x80\xffz', b'', b'tESTVAL')[case % 3]
        second = (first, first.upper(), first + b'\xfe', first[:-1], b'other')[case % 5]
        text = [first, second, b'', b'jUsT-X', b'keep']
        left = [random.getrandbits(32) for _ in range(15)]
        right = left.copy()
        for offset in STRING_OFFSETS:
            left[offset // 4] = STRINGS + 0x30 * random.randrange(len(text)) if random.getrandbits(1) else 0
            right[offset // 4] = left[offset // 4]
        if case % 4:
            change = case % 5
            left[STRING_OFFSETS[change] // 4] = STRINGS
            right[STRING_OFFSETS[change] // 4] = STRINGS + 0x30
        if case % 11 == 0:
            right[(0, 2, 3)[case % 3]] ^= 1
        for index in (1, 6, 7, 11, 12, 13, 14):
            right[index] ^= 0x851b730f
        first = STRINGS if case % 7 else 0
        second = STRINGS + 0x30 if case % 13 else 0
        for name in NAMES:
            observations = [original.run(name, case, first, second, left, right, text) for original in originals]
            assert observations.count(observations[0]) == len(originals), (case, name, observations)
    print('armeabi, armeabi-v7a and x86: 4096 cases per configuration/string entry matched')


if __name__ == '__main__':
    root = Path(__file__).resolve().parent.parent
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk:
        verify([ConfigOriginal(abi, apk.read(f'lib/{abi}/libbtr.so')) for abi in ('x86', 'armeabi', 'armeabi-v7a')])

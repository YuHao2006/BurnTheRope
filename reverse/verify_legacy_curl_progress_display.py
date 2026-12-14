"""Check the original display helpers, including their original numeric formatter."""

from pathlib import Path
from random import Random
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX, UC_X86_REG_EIP, UC_X86_REG_ESP

from compare_abis import Function
from verify_legacy_date import BASE, DATA, RETURN, STACK, DateOriginal


FORMATS = {'armeabi': (0x19fbf0, 0x19fd08), 'armeabi-v7a': (0x19d3ec, 0x19d510), 'x86': (0x239ee0, 0x23a0f0)}
OUTPUT = DATA + 0x800
SESSION = DATA + 0x1000
OTHER = DATA + 0x1800
CONNECTION = DATA + 0xf00
GUARD = b'\xa5' * 0x480


def duration(seconds):
    if seconds <= 0:
        return '--:--:--'
    hours, rest = divmod(seconds, 3600)
    if hours < 100:
        minutes, remainder = divmod(rest, 60)
        return f'{hours:2}:{minutes:02}:{remainder:02}'
    days, hours = divmod(hours, 24)
    if days < 1000:
        return f'{days:3}d {hours:02}h'
    return f'{days:7}d'


def size_column(value):
    k, m, g, t, p = (1 << shift for shift in (10, 20, 30, 40, 50))
    if value < 100000:
        return f'{value:5}'
    if value < 10000 * k:
        return f'{value // k:4}k'
    if value < 100 * m:
        return f'{value // m:2}.{value % m // (m // 10)}M'
    if value < 10000 * m:
        return f'{value // m:4}M'
    if value < 100 * g:
        return f'{value // g:2}.{value % g // (g // 10)}G'
    if value < 10000 * g:
        return f'{value // g:4}G'
    if value < 10000 * t:
        return f'{value // t:4}T'
    return f'{value // p:4}P'


class ProgressDisplayOriginal(DateOriginal):
    def __init__(self, abi, image):
        super().__init__(image)
        self.format_addresses = dict(zip(('duration', 'size'), FORMATS[abi], strict=True))
        for name, address in self.format_addresses.items():
            self.library.functions[name] = Function(address, 0, 'ARM', b'')
        self.finish_offsets = (0x348, 0x408, 0x368, 0x360, 0xb4) if self.arm else (0x374, 0x464, 0x3a8, 0x3a0, 0xc8)
        for name, callback in (('Curl_pgrsUpdate', self.update), ('curl_mfprintf', self.newline)):
            self.hook(BASE + self.library.functions[name].address, callback)
        self.hook(DATA + 0x680, self.copy_bytes)
        self.bind_imports({'memcpy': DATA + 0x680})

    def copy_bytes(self, *_):
        output, source, length = self.args(3)
        self.machine.mem_write(output, bytes(self.machine.mem_read(source, length)))
        self.result(output)

    def output(self, name, number, expected):
        self.machine.mem_write(OUTPUT - 1, GUARD[:16])
        low, high = number & 0xffffffff, (number >> 32) & 0xffffffff
        if self.arm:
            args = (OUTPUT, low) if name == 'duration' else (low, OUTPUT)
            result = self.call(name, *args, instruction_limit=100000)
        else:
            stack = STACK - 64
            self.write(stack, RETURN, *((low, high) if name == 'duration' else (OUTPUT,)))
            self.machine.reg_write(UC_X86_REG_ESP, stack)
            self.machine.reg_write(UC_X86_REG_EAX, OUTPUT if name == 'duration' else low)
            self.machine.reg_write(UC_X86_REG_EDX, high)
            self.machine.emu_start(BASE + self.format_addresses[name], RETURN, count=100000)
            assert self.machine.reg_read(UC_X86_REG_EIP) == RETURN
            result = self.machine.reg_read(UC_X86_REG_EAX)
        if name == 'size':
            assert result == OUTPUT
        text = expected.encode('ascii')[:8 if name == 'duration' else 5] + b'\0'
        assert bytes(self.machine.mem_read(OUTPUT - 1, 16)) == GUARD[:1] + text + GUARD[len(text) + 1:16], (name, number, text)

    def update(self, *_):
        last, samples, flags, callback, stream = self.finish_offsets
        assert self.args(1) == (CONNECTION,) and self.read(SESSION + last, 1) == (0,)
        assert self.read(SESSION + samples, 1) == (11,)
        self.finish_events.append('update')
        self.write(CONNECTION, OTHER)
        self.write(SESSION + last, 987)
        self.write(SESSION + samples, 12)
        self.write(SESSION + flags, self.after_flags)
        self.write(SESSION + callback, self.after_callback)
        self.write(SESSION + stream, 0x71b31300)
        self.result(self.finish_result)

    def newline(self, *_):
        stream, fmt = self.args(2)
        assert stream == 0x71b31300 and self.text(fmt) == b'\n'
        assert self.read(SESSION + self.finish_offsets[1], 1) == (12,)
        self.finish_events.append('newline')
        self.result(1)

    def finish(self, case):
        last, samples, flags, callback, stream = self.finish_offsets
        self.machine.mem_write(SESSION, GUARD)
        self.machine.mem_write(OTHER, GUARD)
        self.write(CONNECTION, SESSION)
        self.write(SESSION + last, 31)
        self.write(SESSION + samples, 11)
        self.write(SESSION + flags, (case ^ 1) << 4)
        self.write(SESSION + callback, (case ^ 2) & 2)
        self.write(SESSION + stream, 0x72a40000)
        self.after_flags = ((case & 1) << 4) | 0x4100
        self.after_callback = (case >> 1) & 0xff
        if case & 4:
            self.after_callback &= ~0xff
        self.finish_result = case - 403
        self.finish_events = []
        self.call('Curl_pgrsDone', CONNECTION)
        expected = ['update']
        if not self.after_flags & 0x10 and not self.after_callback:
            expected.append('newline')
        assert self.finish_events == expected
        assert self.read(SESSION + samples, 1) == (0,) and self.read(SESSION + last, 1) == (987,)
        assert bytes(self.machine.mem_read(OTHER, len(GUARD))) == GUARD


def verify(abi, image):
    original = ProgressDisplayOriginal(abi, image)
    rng = Random(0x1185cb1)
    thresholds = (0, 100000, 10000 << 10, 100 << 20, 10000 << 20, 100 << 30, 10000 << 30, 10000 << 40,
                  10 * ((1 << 20) // 10) + (9 << 20), 10 * ((1 << 30) // 10) + (25 << 30))
    time_thresholds = (0, 60, 3600, 360000, 86400000, 86400000 * 10000)
    limit = 0x7fffffff if original.arm else 0x7fffffffffffffff
    sizes = [-limit - 1, limit] + [value + shift for value in thresholds for shift in range(-3, 4) if value + shift <= limit]
    times = [-limit - 1, limit] + [value + shift for value in time_thresholds for shift in range(-3, 4) if value + shift <= limit]
    for case in range(4096):
        byte_count = sizes[case] if case < len(sizes) else rng.randrange(-limit - 1, limit + 1)
        seconds = times[case] if case < len(times) else rng.randrange(-limit - 1, limit + 1)
        original.output('size', byte_count, size_column(byte_count))
        original.output('duration', seconds, duration(seconds))
        original.finish(case)
    print(f'{abi}: 4096 cases per original duration, size and progress completion routine')


if __name__ == '__main__':
    root = Path(__file__).resolve().parent.parent
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in FORMATS:
            verify(abi, apk.read(f'lib/{abi}/libbtr.so'))

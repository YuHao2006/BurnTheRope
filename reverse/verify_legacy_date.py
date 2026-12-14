"""Compare the original date and ASCII routines using controlled C library imports."""

import argparse
import ctypes
import os
from pathlib import Path
from random import Random
import struct
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EIP, UC_X86_REG_ESP

from verify_native_abis import BASE, DATA, RETURN, STACK, NativeLibrary


def date_inputs():
    yield from (b'', b'-', b'19700101', b'19691231', b'19700101 +1400', b'20380101', b'20371231 23:59:59 -1400',
                b'20000015', b'20000100', b'20000231', b'20009901', b'20000229 00:00:00', b'19700101 00:00:-1',
                b'Sun, 06 Nov 1994 08:49:37 GMT', b'Sunday, 06-Nov-94 08:49:37 GMT', b'Sun Nov  6 08:49:37 1994',
                b'6 Nov 94 8:4 GMT', b'6 Nov 94 8:4:9 GMT', b'6 Nov 1994 08: 49: 37 GMT',
                b'Nov 06 12345678999999999999999999', b'6 Nov 1994 00:00:00 GMT trailing garbage',
                b'19941106\xff23:54:00', b'19941106\0tail', b'Oct 1 1990 00:-1:23')
    for zone in b'ABCDEFGHIJKLMNOPQRSTUVWXYZ':
        yield b'19941106 12:14:15 ' + bytes([zone])
    for zone in b'GMT UTC WET BST WAT AST ADT EST EDT CST CDT MST MDT PST PDT YST YDT HST HDT CAT AHST NT IDLW CET MET MEWT MEST CEST MESZ FWT FST EET WAST WADT CCT JST EAST EADT GST NZT NZST NZDT IDLE'.split():
        yield b'19941106 12:14:15 ' + zone
        yield b'19941106 12:14:15 ' + zone.lower()
    for year in (1969, 1970, 1999, 2000, 2037, 2038):
        for month in range(100):
            for day in (0, 1, 29, 99):
                yield f'{year:04}{month:02}{day:02} 23:59:59 {"-1400" if day % 2 else "+0059"}'.encode('ascii')
    for number in (b'2147483646', b'2147483647', b'2147483648', b'4294967295', b'000000000000000000000012'):
        yield b'1 Jan ' + number

    rng = Random(0x72ab4314)
    months = 'Jan Feb Mar Apr May Jun Jul Aug Sep Oct Nov Dec'.split()
    weekdays = 'Mon Tue Wed Thu Fri Sat Sun Monday Tuesday Wednesday Thursday Friday Saturday Sunday'.split()
    for i in range(8192):
        day = rng.choice([0, 1, 29, 31, 32, rng.randrange(1, 29)])
        month = rng.randrange(12)
        year = rng.choice([0, 70, 71, 1900, 1969, 1970, 1994, 2000, 2037, 2038, 9999, rng.randrange(1950, 2045)])
        a, b, c = (rng.randrange(100) for _ in range(3))
        clock = rng.choice([f'{a:02}:{b:02}:{c:02}', f'{a:02}:{b:02}', f'{a % 10}:{b % 10}:{c % 10}',
                            f'{a % 10}:-{b % 10}:+{c % 10}', f'{a:02}: \t{b:02}:{c:02}'])
        offset = rng.choice(['GMT', 'utc', 'A', 'NZDT', 'X', 'UK', f'+{rng.randrange(1500):04}', f'-{rng.randrange(1500):04}'])
        words = [str(day), months[month], str(year), clock, offset, weekdays[i % len(weekdays)]]
        if i % 5 == 0 and year >= 1900:
            words[:3] = [f'{year:04}{rng.choice([0, month + 1, 13, 99]):02}{day:02}']
        if i % 4 == 0:
            del words[rng.randrange(len(words))]
        if i % 3 == 0:
            rng.shuffle(words)
        yield rng.choice([' ', ' / ', '-', '.', ' ?\t ']).join(words).encode('ascii')


class DateOriginal:
    def __init__(self, image):
        self.library = NativeLibrary(image)
        self.library.bind_dynamic_symbols()
        self.machine = self.library.machine
        self.arm = self.library.arm
        self.overflow = False
        self.libc = ctypes.CDLL('msvcrt.dll' if os.name == 'nt' else None)
        self.libc.sscanf.restype = ctypes.c_int
        flags = bytearray(257)
        for flag, symbols in ((1, b'ABCDEFGHIJKLMNOPQRSTUVWXYZ'), (2, b'abcdefghijklmnopqrstuvwxyz'), (4, b'0123456789')):
            for value in symbols:
                flags[value + 1] = flag
        self.machine.mem_write(DATA + 0x500, bytes(flags))
        self.write(DATA + 0x610, DATA + 0x500, 0x62915a3b)
        hooks = {'sscanf': (DATA + 0x620, self.scan), 'strtol': (DATA + 0x630, self.number),
                 'strlen': (DATA + 0x640, self.string_length)}
        for address, callback in hooks.values():
            self.hook(address, callback)
        targets = {'_ctype_': DATA + 0x610, '__stack_chk_guard': DATA + 0x614}
        targets.update((name, address) for name, (address, _) in hooks.items())
        self.bind_imports(targets)

    def hook(self, address, callback):
        self.machine.mem_write(address, b'\x1e\xff\x2f\xe1' if self.arm else b'\xc3')
        self.machine.hook_add(UC_HOOK_CODE, callback, None, address, address)

    def bind_imports(self, targets):
        elf = self.library.elf
        image = elf.data
        symbols = elf.sections['.dynsym']
        strings = elf.sections['.dynstr']
        for section_name in ('.rel.dyn', '.rel.plt'):
            section = elf.sections.get(section_name)
            if section is None:
                continue
            for address, info in struct.iter_unpack('<II', image[section.offset:section.offset + section.size]):
                index, = struct.unpack_from('<I', image, symbols.offset + (info >> 8) * symbols.entry_size)
                name = elf.c_string(strings.offset + index)
                if name in targets:
                    self.write(BASE + address, targets[name])

    def write(self, address, *words):
        self.machine.mem_write(address, struct.pack(f'<{len(words)}I', *(word & 0xffffffff for word in words)))

    def read(self, address, count):
        return struct.unpack(f'<{count}I', self.machine.mem_read(address, count * 4))

    def text(self, address):
        extent = min(256, STACK - address) if DATA <= address < STACK else 256
        return bytes(self.machine.mem_read(address, extent)).split(b'\0', 1)[0]

    def call(self, name, *arguments, double=False, instruction_limit=20000):
        function = self.library.functions[name]
        stack = STACK - 32
        stop = RETURN
        if self.arm:
            for register, arg in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3), arguments):
                self.machine.reg_write(register, arg)
            if len(arguments) > 4:
                self.write(stack, *arguments[4:])
            self.machine.reg_write(UC_ARM_REG_SP, stack)
            self.machine.reg_write(UC_ARM_REG_LR, RETURN)
            pc, result = UC_ARM_REG_PC, UC_ARM_REG_R0
        else:
            self.write(stack, RETURN, *arguments)
            self.machine.reg_write(UC_X86_REG_ESP, stack)
            pc, result = UC_X86_REG_EIP, UC_X86_REG_EAX
            if double:
                self.machine.mem_write(RETURN, b'\xdd\x1d' + struct.pack('<I', RETURN + 8))
                stop += 6
        self.machine.emu_start((BASE + function.address) | (function.isa == 'Thumb'), stop, count=instruction_limit)
        assert self.machine.reg_read(pc) == stop, name
        if double:
            if self.arm:
                return struct.pack('<II', self.machine.reg_read(UC_ARM_REG_R0), self.machine.reg_read(UC_ARM_REG_R1))
            return bytes(self.machine.mem_read(RETURN + 8, 8))
        return self.machine.reg_read(result)

    def args(self, count):
        if not self.arm:
            return self.read(self.machine.reg_read(UC_X86_REG_ESP) + 4, count)
        registers = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)
        args = tuple(self.machine.reg_read(reg) for reg in registers[:count])
        return args + (self.read(self.machine.reg_read(UC_ARM_REG_SP), count - 4) if count > 4 else ())

    def result(self, word):
        self.machine.reg_write(UC_ARM_REG_R0 if self.arm else UC_X86_REG_EAX, word & 0xffffffff)

    def string_length(self, *_):
        address, = self.args(1)
        self.result(len(self.text(address)))

    def number(self, *_):
        text, end, base = self.args(3)
        assert base == 10
        source = self.text(text)
        count = len(source) - len(source.lstrip(b'0123456789'))
        value = int(source[:count])
        if value > 0x7fffffff:
            value = 0x7fffffff
            self.overflow = True
        self.write(end, text + count)
        self.result(value)

    def scan(self, *_):
        text, fmt, dest = self.args(3)
        pattern = self.text(fmt)
        source = self.text(text)
        if pattern.startswith(b'%31['):
            word = source[:31]
            word = word[:len(word) - len(word.lstrip(b'ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz'))]
            if word:
                self.machine.mem_write(dest, word + b'\0')
            count = bool(word) if source else -1
        else:
            assert pattern in (b'%02d:%02d', b'%02d:%02d:%02d')
            columns = pattern.count(b'%')
            values = [ctypes.c_int() for _ in range(columns)]
            count = self.libc.sscanf(source, pattern, *(ctypes.byref(value) for value in values))
            for address, value in zip(self.args(2 + columns)[2:], values[:max(0, count)]):
                self.write(address, value.value)
        self.result(count)


def verify_helpers(original):
    rng = Random(0x462ada5)
    narrowed = {
        'curlx_ultous': 0xffff, 'curlx_ultouc': 0xff, 'curlx_uztosi': 0x7fffffff,
        'curlx_sltosi': 0x7fffffff, 'curlx_sltoui': 0xffffffff, 'curlx_sltous': 0xffff,
        'curlx_uztosz': 0x7fffffff, 'curlx_sotouz': 0xffffffff,
    }
    first, second, target = (DATA + offset for offset in (0x900, 0xa00, 0xb00))
    for case in range(4096):
        value = case % 256 | (rng.getrandbits(24) << 8)
        for name, mask in narrowed.items():
            assert original.call(name, value) == value & mask, name
        byte = value & 0xff
        assert original.call('Curl_raw_toupper', byte if original.arm else value) & 0xff == bytes([byte]).upper()[0]

        left = bytes(rng.randrange(1, 256) for _ in range(case % 24))
        right = bytearray(left.swapcase())
        if right and case % 4 == 0:
            right[case % len(right)] = 0x23
        if case % 5 == 0:
            right += b'x'
        count = (case >> 1) % 29
        original.machine.mem_write(first, left + b'\0')
        original.machine.mem_write(second, bytes(right) + b'\0')
        original.machine.mem_write(target, b'\xa5' * 30)
        assert original.call('Curl_raw_equal', first, second) == int(left.upper() == bytes(right).upper())
        assert original.call('Curl_raw_nequal', first, second, count) == int(left[:count].upper() == bytes(right[:count]).upper())
        original.call('Curl_strntoupper', target, first, count)
        assert bytes(original.machine.mem_read(target, 30)) == (left + b'\0')[:count].upper().ljust(30, b'\xa5')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--corpus', type=Path, required=True)
    options = parser.parse_args()
    root = Path(__file__).resolve().parent.parent
    dates = list(date_inputs())
    baseline = []
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            original = DateOriginal(apk.read(f'lib/{abi}/libbtr.so'))
            verify_helpers(original)
            for index, date in enumerate(dates):
                text = DATA + 0x800
                original.machine.mem_write(text, date.ljust(256, b'\0'))
                original.overflow = False
                result = original.call('curl_getdate', text, 0xfabe33d1)
                observation = (result, original.overflow)
                if abi == 'x86':
                    baseline.append(observation)
                else:
                    assert observation == baseline[index], (abi, date, observation, baseline[index])
            print(f'{abi}: {len(dates)} dates and 4096 cases per ASCII/integer helper matched')
    with options.corpus.open('wb') as out:
        for date, (result, overflow) in zip(dates, baseline):
            out.write(struct.pack('<HIB', len(date), result, overflow))
            out.write(date)


if __name__ == '__main__':
    main()

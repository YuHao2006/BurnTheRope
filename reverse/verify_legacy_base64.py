"""Compare the three original Base64 entry points at their ABI boundaries."""

import base64
from pathlib import Path
from random import Random
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX, UC_X86_REG_EIP, UC_X86_REG_ESP

from compare_abis import Function
from verify_legacy_date import BASE, DATA, RETURN, STACK, DateOriginal


BLOCKS = {'armeabi': 0x1b7700, 'armeabi-v7a': 0x1b4a14, 'x86': 0x254530}
ALLOCATOR = DATA + 0x680
OUTPUT_SLOT = DATA + 0x700
SOURCE = DATA + 0x800
DESTINATION = DATA + 0xa00
GUARD = b'\xa5' * 192
ALPHABET = b'ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/'


def decode_block(block):
    accumulator = 0
    for byte in block:
        digit = (64 if byte == 0 else 0) if byte in (0, 61) else ALPHABET.find(bytes((byte,)))
        if digit >= 0:
            accumulator = (accumulator << 6) + digit
    return (accumulator & 0xffffff).to_bytes(3, 'big')


class Base64Original(DateOriginal):
    def __init__(self, abi, image):
        super().__init__(image)
        self.block_address = BLOCKS[abi]
        self.library.functions['block'] = Function(self.block_address, 0, 'ARM', b'')
        self.hook(ALLOCATOR, self.allocate)
        self.write(self.library.objects['Curl_cmalloc'], ALLOCATOR)
        self.hook(BASE + self.library.functions['curl_msnprintf'].address, self.format_group)

    def allocate(self, *_):
        size, = self.args(1)
        self.allocations.append((size, self.read(OUTPUT_SLOT, 1)[0]))
        self.result(0 if self.fail else DESTINATION)

    def format_group(self, *_):
        destination, size, format_address = self.args(3)
        pattern = self.text(format_address)
        assert size == 5 and pattern in (b'%c%c%c%c', b'%c%c%c=', b'%c%c==')
        columns = pattern.count(b'%')
        values = self.args(3 + columns)[3:]
        assert all(value in ALPHABET for value in values)
        self.machine.mem_write(destination, bytes(values) + b'=' * (4 - columns) + b'\0')
        self.result(4)

    def verify_block(self, data):
        self.machine.mem_write(SOURCE, data)
        self.machine.mem_write(DESTINATION, GUARD)
        if self.arm:
            self.call('block', DESTINATION, SOURCE)
        else:
            stack = STACK - 32
            self.write(stack, RETURN)
            self.machine.reg_write(UC_X86_REG_ESP, stack)
            self.machine.reg_write(UC_X86_REG_EAX, DESTINATION)
            self.machine.reg_write(UC_X86_REG_EDX, SOURCE)
            self.machine.emu_start(BASE + self.block_address, RETURN, count=2000)
            assert self.machine.reg_read(UC_X86_REG_EIP) == RETURN
        assert bytes(self.machine.mem_read(DESTINATION, len(GUARD))) == decode_block(data) + GUARD[3:], data

    def verify_public(self, name, data, length, fail):
        self.fail = fail
        self.allocations = []
        self.machine.mem_write(SOURCE, data + b'\0')
        self.machine.mem_write(DESTINATION, GUARD)
        self.write(OUTPUT_SLOT, 0xedecefed)
        prefix = data.split(b'\0', 1)[0]
        if name == 'Curl_base64_encode':
            source = data[:length] if length else prefix
            expected = base64.b64encode(source)
            requests = [(len(source) * 4 // 3 + 4, 0)]
            result = self.call(name, 0x12345678, SOURCE, length, OUTPUT_SLOT)
        else:
            head = prefix.split(b'=', 1)[0]
            remainder = prefix[len(head):]
            padding = 2 if remainder.startswith(b'==') else int(remainder.startswith(b'='))
            blocks = (len(head) + padding) // 4
            expected = (b''.join(decode_block(prefix[i:i + 4]) for i in range(0, blocks * 4, 4))
                        [:blocks * 3 - padding]) if blocks else b''
            requests = [(len(expected) + 4, 0)] if blocks else []
            result = self.call(name, SOURCE, OUTPUT_SLOT, instruction_limit=100000)
        written = bool(requests) and not fail
        assert result == (len(expected) if written else 0), (name, data, length, fail, result, expected)
        assert self.allocations == requests, (name, data, length, fail, self.allocations, requests)
        assert self.read(OUTPUT_SLOT, 1) == (DESTINATION if written else 0,), (name, data, length, fail)
        output = expected + b'\0' if written else b''
        assert bytes(self.machine.mem_read(DESTINATION, len(GUARD))) == output + GUARD[len(output):], (name, data, length, fail)


def verify(abi, image):
    original = Base64Original(abi, image)
    rng = Random(0x62ab461)
    for position in range(4):
        for byte in range(256):
            block = bytearray(b'Z/e9')
            block[position] = byte
            original.verify_block(bytes(block))
    for _ in range(4096):
        original.verify_block(rng.randbytes(4))
    for case in range(4096):
        data = rng.randbytes(case % 103)
        encoded = base64.b64encode(data)
        prefix = encoded.rstrip(b'=')
        decode = (encoded, prefix, prefix + b'=junk', prefix + b'===', data,
                  b'!X\xff9' + encoded, encoded + b'\0TRAIL', b'A=')[case % 8]
        fail = case % 13 == 0
        original.verify_public('Curl_base64_encode', data, 0 if case % 5 == 0 else len(data), fail)
        original.verify_public('Curl_base64_decode', decode, 0, fail)
    print(f'{abi}: 5120 blocks, 4096 encodes, 4096 decodes matched byte and allocation behavior')


if __name__ == '__main__':
    root = Path(__file__).resolve().parent.parent
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in BLOCKS:
            verify(abi, apk.read(f'lib/{abi}/libbtr.so'))

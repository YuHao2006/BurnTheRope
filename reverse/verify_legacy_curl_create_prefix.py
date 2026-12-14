"""Compare connection allocation through the first URL parse call, using local memory."""

from random import Random
import subprocess
import sys
import zipfile

from unicorn.arm_const import UC_ARM_REG_PC
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX, UC_X86_REG_EIP

from compare_abis import Function
from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE, RETURN
from verify_legacy_curl_socks4 import checksum


ENTRY = {'x86': 0x242b20, 'armeabi': 0x1a74ec, 'armeabi-v7a': 0x1a4978}
OWNER, CONNECTION, OUT, URL, PROXY, HOST = (
    0x35000000 + offset for offset in (0, 0x9000, 0xa000, 0xa100, 0xa500, 0xaa00))
PATH, DEVICE, OLD_PATH = HOST + 0x400, PROXY + 0x100, OUT + 0x20
MULTI, PIPE, COPY = OUT + 0x40, OUT + 0x48, OUT + 0x50
MASK = 0xffffffff


class Original(FormatOriginal):
    def __init__(self, abi, image):
        self.abi = abi
        super().__init__(abi, image)
        self.machine.mem_map(OWNER, 0xc000)
        self.library.functions['create-prefix'] = Function(ENTRY[abi], 0, 'ARM' if self.arm else 'i386', b'')
        for name, callback in (
            ('curlx_tvnow', self.now), ('Curl_multi_canPipeline', self.pipeline), ('Curl_llist_alloc', self.list),
            ('Curl_llist_destroy', self.destroy), ('Curl_safefree', self.release),
        ):
            address = BASE + self.library.functions[name].address
            self.hook(address, callback)
            if name == 'curlx_tvnow' and not self.arm:
                self.machine.mem_write(address, b'\xc2\x04\x00')
        self.path_slot, self.url_slot = (0x8510, 0x32c) if self.arm else (0x8570, 0x358)
        self.size = 1000 if self.arm else 1004

    def zero(self, *_):
        count, size = self.args(2)
        self.events.extend((1, count, size))
        if count == 1:
            assert size == self.size
            self.result(0 if self.failure == 1 else CONNECTION)
        else:
            assert (count, size) == (0x4000, 1)
            self.result(0 if self.failure == 2 else PIPE)

    def now(self, *_):
        output, = self.args(1)
        protocol, = self.read(CONNECTION + 0x1c0, 1)
        assert BASE <= protocol < BASE + 0x340000
        self.protocol = protocol
        image = bytearray(self.machine.mem_read(CONNECTION, self.size))
        image[0x1c0:0x1c4] = bytes(4)
        self.events.extend((2, checksum(image)))
        self.write(output, self.seconds, self.microseconds)
        self.result(output)

    def pipeline(self, *_):
        assert self.args(1) == (MULTI,)
        self.events.append(3)
        self.result(bool(self.flags & 4))

    def list(self, *_):
        callback, = self.args(1)
        assert BASE <= callback < BASE + 0x340000
        if not self.lists:
            self.destructor = callback
        assert callback == self.destructor
        self.lists += 1
        self.events.extend((4, self.lists))
        self.result(0 if self.failure == 2 + self.lists else OUT + 0x80 + 4 * self.lists)

    def destroy(self, *_):
        self.events.extend((5, *self.args(2)))
        self.result(0)

    def release(self, *_):
        self.events.extend((6, *self.args(1)))
        self.result(0)

    def duplicate(self, *_):
        assert self.args(1) == (DEVICE,)
        self.events.append(7)
        self.result(0 if self.failure == 7 else COPY)

    def string_length(self, *_):
        assert self.args(1) == (URL,)
        assert self.read(OUT, 1) == (CONNECTION,)
        self.result(self.length)

    def allocate(self, *_):
        length, = self.args(1)
        self.allocations += 1
        self.events.extend((8, self.allocations, length))
        self.result(0 if self.failure == 7 + self.allocations else PATH if self.allocations == 1 else HOST)

    def scan(self, *_):
        source, format, _, path = self.args(4)
        assert source == URL and path == PATH and self.text(format) == b'%15[^:]:%[^\n]'
        self.result(0)
        self.machine.reg_write(UC_ARM_REG_PC if self.arm else UC_X86_REG_EIP, RETURN)

    def seed_url(self):
        self.machine.mem_write(URL, b'h' * self.length + b'\0')

    def sample(self, case):
        self.flags, self.failure, self.length, proxy_type, self.seconds, self.microseconds = case
        intel = not self.arm
        self.events = []
        self.lists = self.allocations = 0
        self.protocol = 0
        self.machine.mem_write(OWNER, bytes(0x8700))
        self.machine.mem_write(CONNECTION, bytes(self.size))
        self.machine.mem_write(HOST, b'X')
        self.seed_url()
        self.machine.mem_write(PROXY, b'p' if self.flags & 16 else b'\0')
        self.write(OUT, 0xdeadbeef, 0x778899aa)
        self.write(OWNER + self.url_slot, URL if self.flags & 1 else 0)
        self.write(OWNER + self.path_slot, OLD_PATH, OLD_PATH + 1)
        self.write(OWNER + 8, MULTI if self.flags & 2 else 0)
        self.write(OWNER + (0x21c if intel else 0x1f4), proxy_type)
        self.write(OWNER + (0x2d8 if intel else 0x2ac), PROXY if self.flags & 8 else 0)
        self.write(OWNER + (0x2ac if intel else 0x280), DEVICE if self.flags & 32 else 0)
        self.write(OWNER + (0x310 if intel else 0x2e4), self.flags & 64)
        self.write(OWNER + (0x308 if intel else 0x2dc), self.flags & 128)
        self.write(OWNER + (0x26c if intel else 0x240), self.seconds)
        self.write(OWNER + (0x252 if intel else 0x226), self.microseconds)
        self.write(OWNER + (0x1e8 if intel else 0x1c0), self.microseconds, self.seconds)
        self.write(OWNER + (0x234 if intel else 0x20c), 83)
        self.write(OWNER + (0x110 if intel else 0xf8), 0x11223344, 0x98765432)
        self.write(OWNER + (0x14c if intel else 0x134), 0xabc4321, 0xdead052)
        if self.arm:
            result = self.call('create-prefix', OWNER, OUT, OUT + 4)
        else:
            self.machine.reg_write(UC_X86_REG_EAX, OWNER)
            self.machine.reg_write(UC_X86_REG_EDX, OUT)
            result = self.call('create-prefix', OUT + 4)
        image = bytearray(self.machine.mem_read(CONNECTION, self.size))
        assert int.from_bytes(image[0x1c0:0x1c4], 'little') == self.protocol
        image[0x1c0:0x1c4] = bytes(4)
        return (result, *self.read(OUT, 2), *self.read(OWNER + self.path_slot, 2),
                self.machine.mem_read(HOST, 1)[0], checksum(image), *self.events)


def run(executable):
    rng = Random(0x242b20)
    cases = [(flags, failure, rng.choice((0, 1, 63, 255, 256, 257, 700)),
              rng.choice((0, 1, 2, 7, MASK)), rng.getrandbits(32), rng.randrange(1000000))
             for flags in range(256) for failure in [*range(10), 0, 0, 0, 0, 0, 0]]
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ENTRY:
            original = Original(abi, apk.read(f'lib/{abi}/libbtr.so'))
            rows = [f'{int(abi == "x86")} ' + ' '.join(map(str, case)) for case in cases]
            native = subprocess.check_output([executable], input='\n'.join(rows) + '\n', text=True).splitlines()
            for case, line in zip(cases, native, strict=True):
                recovered = tuple(map(int, line.split()))
                expected = original.sample(case)
                assert recovered == expected, (abi, case, expected, recovered)
            print(f'{abi}: {len(cases)} connection allocation cases matched.')


if __name__ == '__main__':
    run(sys.argv[1])

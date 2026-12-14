"""Compare proxy address parsing and ownership at the original setup boundary."""

import ctypes
from random import Random
import subprocess
import sys
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_PC
from unicorn.x86_const import UC_X86_REG_EIP

from verify_legacy_curl_create_prefix import CONNECTION, ENTRY, OWNER, PROXY, Original, checksum
from verify_legacy_curl_login import DECODED, LoginOriginal, PROXY_COPY, PROXY_PASSWORD, PROXY_USER
from verify_legacy_date import BASE, RETURN


PROXY_END = {'x86': 0x2431cb, 'armeabi': 0x1a7a4c, 'armeabi-v7a': 0x1a4ec8}
INITIAL_PROTOCOL, HTTP_PROTOCOL = 0x35104000, 0x35104100


class ProxyAddressOriginal(LoginOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.libc.strtol.argtypes = (ctypes.c_char_p, ctypes.c_void_p, ctypes.c_int)
        self.libc.strtol.restype = ctypes.c_long
        cutoff = BASE + PROXY_END[abi]
        self.machine.hook_add(UC_HOOK_CODE, self.stop_after_proxy, None, cutoff, cutoff)

    def now(self, *_):
        super().now()
        self.write(OWNER + (0xc0 if self.arm else 0xd4), self.port)
        self.machine.mem_write(PROXY, self.proxy_text + b'\0')

    def number(self, *_):
        source, end, base = self.args(3)
        assert end == 0 and base == 10
        value = self.libc.strtol(self.text(source), None, base)
        self.result(min(max(value, -(1 << 31)), (1 << 31) - 1))

    def stop_success(self, *_):
        assert not self.in_proxy
        self.initial_handler = self.protocol
        self.in_proxy = True
        if self.configured_login:
            self.write(CONNECTION + 0x10c, PROXY_USER, PROXY_PASSWORD)
            self.machine.mem_write(CONNECTION + 0x199, b'\1')

    def stop_after_proxy(self, *_):
        self.snapshot()
        self.result(0)
        self.machine.reg_write(UC_ARM_REG_PC if self.arm else UC_X86_REG_EIP, RETURN)

    def duplicate(self, *_):
        source, = self.args(1)
        if not self.in_proxy:
            assert source == PROXY
            self.machine.mem_write(PROXY_COPY, self.text(source) + b'\0')
            self.result(PROXY_COPY)
            return
        value = self.text(source)
        self.login_events.extend((4, source, checksum(value)))
        self.copies += 1
        if self.copies == self.copy_failure:
            self.result(0)
            return
        address = PROXY_COPY + 0x400 * self.copies
        self.machine.mem_write(address, value + b'\0')
        self.result(address)

    def release(self, *_):
        if self.in_proxy:
            self.login_events.extend((3, *self.args(1)))
            self.result(0)
        else:
            super().release()

    def diagnostic(self, *_):
        owner, format = self.args(2)
        assert owner == OWNER and self.text(format) == b'Invalid IPv6 address format\n'
        self.login_events.append(5)
        self.result(0)

    def snapshot(self, *_):
        assert self.in_proxy
        protocol, = self.read(CONNECTION + 0x1c0, 1)
        self.protocol = protocol
        if protocol != self.initial_handler:
            assert protocol == self.handlers[0]
        flags = tuple(self.machine.mem_read(CONNECTION + offset, 1)[0] for offset in (0x196, 0x197, 0x199))
        address = self.read(CONNECTION + 0x88, 1)[0]
        fields = [self.read(CONNECTION + 0x114, 1)[0], self.read(CONNECTION + 0x98, 1)[0],
                  INITIAL_PROTOCOL if protocol == self.initial_handler else HTTP_PROTOCOL,
                  address, self.read(CONNECTION + 0x90, 1)[0], checksum(self.text(address) if address else b''), *flags]
        for offset in (0x10c, 0x110):
            value, = self.read(CONNECTION + offset, 1)
            fields.extend((value, checksum(self.text(value) if DECODED <= value < DECODED + 0x1000 else b'')))
        self.observed = tuple(fields)

    def observe(self, case):
        flags, self.login_failure, self.copy_failure, proxy_type, self.port, self.proxy_text = case
        self.url = b'http://example' if flags & 2 else b'dict://example'
        self.configured_login = bool(flags & 1)
        self.in_proxy = False
        self.login_flags = self.netrc = self.scope = self.initial = self.redirected = 0
        self.dispatch = True
        self.allowed = self.redirects = 0xffffffff
        self.login_events = []
        self.decoded_count = self.copies = 0
        self.observed = None
        status, *_ = Original.sample(self, (25, 0, len(self.url), proxy_type, 100, 0))
        assert status in (0, 27) and self.observed is not None
        return (status, *self.observed, *self.login_events)


def cases():
    rng = Random(0x243a6e)
    schemes = (b'', b'http://', b'https://', b'SOcKs4://', b'socks4a://', b'socks5://', b'SOCKS5h://',
               b'socks5house://', b'custom://')
    userinfo = (b'', b'user@', b'@', b':password@', b'u%00:p%ff@', b'%41:%zz@',
                b'u:letter:word@', b'a' * 255 + b':b@', b'a' * 256 + b':b@')
    hosts = (b'example', b'example/path', b'example:12/path', b'example:', b'',
             b'example:+-3', b'example:+ 4', b'example: -0033suffix', b'example:  +341',
             b'example:10000000000', b'example:-2147483649', b'example:0000032',
             b'[::1]:80', b'[::1]', b'[::1]/x', b'[dead::12%25]suffix', b'[::1', b'[::x]:+10',
             b'[', b'[]:10', b'[::1]/x:80')
    for i in range(4096):
        host = rng.choice(schemes) + rng.choice(userinfo) + rng.choice(hosts)
        yield (i & 3, i >> 2 & 3, i >> 4 & 3,
               rng.choice((0, 1, 2, 4, 6, 7, 0xffffffff)), rng.choice((0, 5, 65535, 0xffffffff)), host or b'example')


def run(executable):
    samples = list(cases())
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ENTRY:
            original = ProxyAddressOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            rows = (f'{int(abi == "x86")} {flags} {fail} {duplicate} {kind} {port} {host.hex()}'
                    for flags, fail, duplicate, kind, port, host in samples)
            output = subprocess.check_output([executable, '--proxy'], input='\n'.join(rows) + '\n', text=True).splitlines()
            for case, line in zip(samples, output, strict=True):
                expected = original.observe(case)
                recovered = tuple(map(int, line.split()))
                assert recovered == expected, (abi, case, expected, recovered)
            print(f'{abi}: {len(samples)} proxy address cases matched.')


if __name__ == '__main__':
    run(sys.argv[1])

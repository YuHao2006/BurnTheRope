"""Check connection login extraction against the original code with synthetic strings."""

import ctypes
from random import Random
import subprocess
import sys
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_SP
from unicorn.x86_const import UC_X86_REG_EBP, UC_X86_REG_EIP

from verify_legacy_curl_create_prefix import CONNECTION, ENTRY, HOST, OWNER, PROXY, Original, checksum
from verify_legacy_curl_escape import EscapeOriginal
from verify_legacy_curl_url import UrlOriginal
from verify_legacy_date import BASE, DATA, RETURN


PROXY_USER, PROXY_PASSWORD = 0x3500b200, 0x3500b600
DECODED, PROXY_COPY = 0x35100000, 0x35102000
LOGIN_END = {'x86': (0x243157, 0x243157, 0x2437f0),
             'armeabi': (0x1a79f8, 0x1a84a8, 0x1a7f34),
             'armeabi-v7a': (0x1a4e74, 0x1a5918, 0x1a5390)}


class LoginOriginal(UrlOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(DECODED, 0x3000)
        for digit in b'ABCDEFabcdef':
            address = DATA + 0x501 + digit
            self.machine.mem_write(address, bytes((self.machine.mem_read(address, 1)[0] | 0x40,)))
        copy = DATA + 0x880
        self.hook(copy, self.copy_bounded)
        self.bind_imports({'strncpy': copy})
        unescape = BASE + self.library.functions['curl_easy_unescape'].address
        self.machine.hook_add(UC_HOOK_CODE, self.unescape, None, unescape, unescape)
        with_proxy, without_proxy, error = LOGIN_END[abi]
        for address in {with_proxy, without_proxy}:
            self.machine.hook_add(UC_HOOK_CODE, self.stop_success, None, BASE + address, BASE + address)
        self.machine.hook_add(UC_HOOK_CODE, self.snapshot, None, BASE + error, BASE + error)

    scope_number = EscapeOriginal.parse_hex

    def copy_bounded(self, *_):
        dest, source, size = self.args(3)
        data = self.text(source)[:size].ljust(size, b'\0')
        self.machine.mem_write(dest, data)
        self.result(dest)

    def scan(self, *_):
        source, pointer, *output = self.args(4)
        if self.text(pointer) not in (b':%255[^@]', b'%255[^:@]:%255[^@]'):
            super().scan()
            return
        pattern = self.text(pointer)
        fields = [ctypes.create_string_buffer(256) for _ in range(pattern.count(b'%'))]
        count = self.libc.sscanf(self.text(source), pattern, *fields)
        for destination, field in zip(output, fields[:max(count, 0)]):
            self.machine.mem_write(destination, field.value + b'\0')
        self.result(count)

    def now(self, *_):
        super().now()
        credentials = 0x2e4 if self.arm else 0x310
        self.write(OWNER + credentials, PROXY_USER if self.login_flags & 1 else 0,
                   PROXY_PASSWORD if self.login_flags & 2 else 0)
        self.write(OWNER + (0x238 if self.arm else 0x264), self.netrc)

    def stop_after_dispatch(self, *_):
        self.protocol, = self.read(CONNECTION + 0x1c0, 1)

    def unescape(self, *_):
        session, source, length, output = self.args(4)
        assert (session, length, output) == (OWNER, 0, 0)
        self.login_events.extend((1, checksum(self.text(source)), self.read(CONNECTION + 0x80, 1)[0]))

    def allocate(self, *_):
        if self.allocations < 2:
            super().allocate()
            return
        size, = self.args(1)
        self.decoded_count += 1
        self.login_events.extend((2, size))
        self.result(0 if self.decoded_count == self.login_failure else DECODED + 0x400 * (self.decoded_count - 1))

    def release(self, *_):
        address, = self.args(1)
        if DECODED <= address < PROXY_COPY:
            self.login_events.extend((3, address))
            self.result(0)
        else:
            super().release()

    def duplicate(self, *_):
        source, = self.args(1)
        assert source == PROXY
        self.login_events.extend((4, source))
        self.proxy_result = 0 if self.login_failure == 5 else PROXY_COPY
        self.result(self.proxy_result)

    def diagnostic(self, *_):
        owner, format = self.args(2)
        assert owner == OWNER and self.text(format) == b'memory shortage'
        self.login_events.append(5)
        self.result(0)

    def snapshot(self, *_):
        if self.arm:
            start = self.machine.reg_read(UC_ARM_REG_SP) + 0x54
        else:
            start = self.machine.reg_read(UC_X86_REG_EBP) - 0x41c
        host, = self.read(CONNECTION + 0x80, 1)
        credential_flag = self.machine.mem_read(CONNECTION + 0x198, 1)[0]
        userinfo_flag = self.machine.mem_read(CONNECTION + 0x1a7, 1)[0]
        result = [host, credential_flag, userinfo_flag, checksum(self.text(start)), checksum(self.text(start + 256))]
        for offset in (0x10c, 0x110):
            address, = self.read(CONNECTION + offset, 1)
            result.extend((address, checksum(self.text(address) if address else b'')))
        self.observed = tuple(result)

    def stop_success(self, *_):
        self.snapshot()
        self.result(0)
        self.machine.reg_write(UC_ARM_REG_PC if self.arm else UC_X86_REG_EIP, RETURN)

    def login(self, case):
        self.login_flags, self.netrc, self.login_failure, address, user, password = case
        self.url = b'http://' + address
        self.dispatch = True
        self.scope = self.initial = self.redirected = 0
        self.allowed = self.redirects = 0xffffffff
        self.proxy_result = self.decoded_count = 0
        self.login_events = []
        self.observed = None
        self.machine.mem_write(PROXY_USER, user + b'\0')
        self.machine.mem_write(PROXY_PASSWORD, password + b'\0')
        flags = 1 | (24 if self.login_flags & 4 else 0) | (128 if self.login_flags & 8 else 0)
        status, *_ = Original.sample(self, (flags, 0, len(self.url), 0, 100, 0))
        assert self.observed is not None
        return (status, *self.observed, self.proxy_result, *self.login_events)


def cases():
    rng = Random(0x24307a)
    logins = (b'', b'@', b':@', b'::@', b'abc@', b'abc:@', b':abc@', b'abc:n:o@',
              b'u%40:p%00remain@', b'u+abc:%25%00%3A@', b'abc%GG:%4@', b'abc%:%@', b'%Z0:%0x@',
              b'a' * 254 + b':p@', b'a' * 255 + b':p@', b'a' * 256 + b':p@',
              b'u:' + b'2' * 256 + b'@', b'u:' + b'%2B' * 100 + b'@',
              b'first@second:name@', b'\x80\xfd:pw@', b'a' * 500 + b'@')
    credentials = (b'', b'%00', b'%20%41%42', b'%ff%aD+', b'bad%Q7%', b'a' * 255, b'a' * 254 + b'%40',
                   b'b' * 256, b'c' * 500, b'u:p@host', b'\r\n', b'%23+' * 110)
    for i in range(4096):
        flags = i & 15
        netrc = i >> 4 & 3
        failure = i >> 6 & 7
        address = rng.choice(logins) + rng.choice((b'example', b'host:202', b'[a::1]'))
        yield (flags, netrc, failure, address, rng.choice(credentials), rng.choice(credentials))


def run(executable):
    samples = list(cases())
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ENTRY:
            original = LoginOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            rows = (f'{int(abi == "x86")} {flags} {netrc} {failure} '
                    + ' '.join(field.hex() or '-' for field in (address, user, password))
                    for flags, netrc, failure, address, user, password in samples)
            output = subprocess.check_output([executable], input='\n'.join(rows) + '\n', text=True).splitlines()
            for case, line in zip(samples, output, strict=True):
                expected = original.login(case)
                recovered = tuple(map(int, line.split()))
                assert recovered == expected, (abi, case, expected, recovered)
            print(f'{abi}: {len(samples)} login cases matched.')


if __name__ == '__main__':
    run(sys.argv[1])

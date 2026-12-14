"""Compare URL fields at the original protocol dispatch, using local memory."""

import ctypes
from collections import Counter
from random import Random
import subprocess
import sys
import zipfile

from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC
from unicorn.x86_const import UC_X86_REG_EIP, UC_X86_REG_ESP
from unicorn import UC_HOOK_CODE

from verify_legacy_curl_create_prefix import CONNECTION, ENTRY, HOST, OWNER, PATH, URL, Original, checksum
from verify_legacy_date import BASE, DATA, RETURN


DISPATCH_RETURN = {'x86': 0x242ff2, 'armeabi': 0x1a78c0, 'armeabi-v7a': 0x1a4d40}
AFTER_DISPATCH = {'x86': 0x24307a, 'armeabi': 0x1a7934, 'armeabi-v7a': 0x1a4db0}
HANDLERS = {'x86': 0x330c18, 'armeabi': 0x231fbc, 'armeabi-v7a': 0x228fc4}
REWRITTEN = PATH + 0x500


class UrlOriginal(Original):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.libc.strtoul.argtypes = (ctypes.c_void_p, ctypes.POINTER(ctypes.c_void_p), ctypes.c_int)
        self.libc.strtoul.restype = ctypes.c_uint32
        for name, callback in (('Curl_raw_equal', self.equal), ('Curl_raw_nequal', self.prefix),
                               ('Curl_failf', self.diagnostic), ('Curl_infof', self.diagnostic)):
            self.hook(BASE + self.library.functions[name].address, callback)
        imports = {}
        for index, (name, callback) in enumerate((('memmove', self.move), ('strchr', self.find),
                                                   ('strstr', self.substr), ('strtoul', self.scope_number))):
            address = DATA + 0x800 + index * 0x10
            self.hook(address, callback)
            imports[name] = address
        self.bind_imports(imports)
        self.handlers = self.read(BASE + HANDLERS[abi], 4)
        assert self.read(BASE + HANDLERS[abi] + 16, 1) == (0,)
        self.hook(BASE + self.library.functions['curl_maprintf'].address, self.rewrite)
        cutoff = BASE + AFTER_DISPATCH[abi]
        self.machine.hook_add(UC_HOOK_CODE, self.stop_after_dispatch, None, cutoff, cutoff)

    def text(self, address):
        if OWNER <= address:
            return bytes(self.machine.mem_read(address, 1024)).split(b'\0', 1)[0]
        return super().text(address)

    def string_length(self, *_):
        address, = self.args(1)
        self.result(len(self.text(address)))

    def move(self, *_):
        dest, source, count = self.args(3)
        self.machine.mem_write(dest, bytes(self.machine.mem_read(source, count)))
        self.result(dest)

    def find(self, *_):
        address, c = self.args(2)
        offset = (self.text(address) + b'\0').find(bytes((c,)))
        self.result(address + offset if offset >= 0 else 0)

    def substr(self, *_):
        address, needle = self.args(2)
        offset = self.text(address).find(self.text(needle))
        self.result(address + offset if offset >= 0 else 0)

    def scope_number(self, *_):
        address, output, base = self.args(3)
        assert base == 10
        source = ctypes.create_string_buffer(self.text(address))
        end = ctypes.c_void_p()
        result = self.libc.strtoul(ctypes.addressof(source), ctypes.byref(end), base)
        self.write(output, address + end.value - ctypes.addressof(source))
        self.result(result)

    def scan(self, *_):
        url, format, *args = self.args(5)
        assert url == URL
        pattern = self.text(format)
        modes = {b'%15[^:]:%[^\n]': 2, b'%15[^\n:]://%[^\n/?]%[^\n]': 3, b'%[^\n/?]%[^\n]': 2}
        written = [ctypes.create_string_buffer(1024) for _ in range(modes[pattern])]
        assigned = self.libc.sscanf(self.url, pattern, *written)
        for address, value in zip(args, written[:max(assigned, 0)]):
            self.machine.mem_write(address, value.value + b'\0')
        self.result(assigned)

    def equal(self, *_):
        first, second = self.args(2)
        if self.arm:
            return_address = self.machine.reg_read(UC_ARM_REG_LR)
        else:
            return_address, = self.read(self.machine.reg_read(UC_X86_REG_ESP), 1)
        if return_address == BASE + DISPATCH_RETURN[self.abi]:
            assert self.text(first).lower() in (b'http', b'dict', b'file', b'gopher')
            self.scheme = self.text(second)
            if self.dispatch:
                self.result(self.text(first).lower() == self.scheme.lower())
            else:
                self.result(0)
                self.machine.reg_write(UC_ARM_REG_PC if self.arm else UC_X86_REG_EIP, RETURN)
        else:
            assert b'file' in (self.text(first).lower(), self.text(second).lower())
            self.result(self.text(first).lower() == self.text(second).lower())

    def prefix(self, *_):
        first, second, count = self.args(3)
        self.inferred = True
        self.result(self.text(first)[:count].lower() == self.text(second)[:count].lower())

    def diagnostic(self, *_):
        owner, format = self.args(2)
        assert owner == OWNER
        message = self.text(format)
        if message == b'Protocol %s not supported or disabled in libcurl':
            self.rejected = self.text(self.args(3)[2])
            self.event += 4
            self.result(0)
            return
        self.event = {b'<url> malformed': 1, b'Invalid IPv6 address format\n': 2}[message]
        self.scope_at_notice, = self.read(CONNECTION + 0x70, 1)
        self.result(0)

    def seed_url(self):
        self.machine.mem_write(URL, self.url + b'\0')
        self.machine.mem_write(PATH, bytes(1024))
        self.write(OWNER + (0x300 if self.arm else 0x32c), self.scope)
        self.machine.mem_write(OWNER + (0x8434 if self.arm else 0x8490), bytes((self.redirected,)))
        self.write(OWNER + (0x304 if self.arm else 0x330), self.allowed, self.redirects)
        self.machine.mem_write(REWRITTEN, b'\0')

    def now(self, *_):
        super().now()
        self.write(CONNECTION + 0x70, self.initial)

    def release(self, *_):
        address, = self.args(1)
        if not address:
            self.rewrite_frees += 1
        super().release()

    def rewrite(self, *_):
        format, name, url = self.args(3)
        assert self.text(format) == b'%s://%s' and url == URL
        self.rewrites += 1
        self.protocol, = self.read(CONNECTION + 0x1c0, 1)
        if self.allocation_fails:
            self.result(0)
            return
        self.machine.mem_write(REWRITTEN, self.text(name) + b'://' + self.url + b'\0')
        self.result(REWRITTEN)

    def stop_after_dispatch(self, *_):
        self.protocol, = self.read(CONNECTION + 0x1c0, 1)
        self.result(0)
        self.machine.reg_write(UC_ARM_REG_PC if self.arm else UC_X86_REG_EIP, RETURN)

    def parse(self, case):
        self.redirected, self.scope, self.initial, self.url, *dispatch = case
        self.dispatch = bool(dispatch)
        self.allowed, self.redirects, self.allocation_fails = dispatch or (0, 0, 0)
        self.scheme = b''
        self.rejected = b''
        self.inferred = False
        self.event = self.scope_at_notice = 0
        self.rewrites = self.rewrite_frees = 0
        result, *_ = super().sample((1, 0, len(self.url), 0, 100, 0))
        scope, = self.read(CONNECTION + 0x70, 1)
        snapshot = (checksum(self.scheme), int(self.inferred), checksum(self.text(HOST)), checksum(self.text(PATH)),
                    scope, self.event & 3, self.scope_at_notice)
        if self.dispatch:
            handler, = self.read(CONNECTION + 0x1c4, 1)
            owned = self.machine.mem_read(OWNER + self.url_slot + 4, 1)[0]
            return (*snapshot, result, self.handlers.index(handler) + 1 if handler else 0,
                    checksum(self.text(REWRITTEN)), self.rewrites, self.rewrite_frees, self.event, owned, checksum(self.rejected))
        assert result == (0 if self.scheme else 3)
        return snapshot


def cases():
    rng = Random(0x242e76)
    fixed = [b'', b'\n', b'/', b'?', b'://host', b':' * 16 + b'://h', b' http://host', b'file:', b'file:\n',
             b'file:/', b'file://', b'file:///', b'file://host/no', b'FIlE://host//double', b'file:name/path',
             b'file:name//path#where', b'File://host', b'http://', b'http://?query', b'http://#',
             b'https://user:pass@host:10/path?query#part', b'http://host?query#part', b'host#fragment',
             b'FTp.host/path', b'DICT.host', b'LDAP.host', b'IMAP.host', b'http://[fe80::1%25123]:456',
             b'http://[fe80::1%25]', b'http://[fe80::1%25-1]', b'http://[fe80::1%254294967296]',
             b'http://[fe80::1%25+006]', b'http://[fe80::1%25 1]', b'http://[fe80::1%25a]',
             b'http://[fe80::1%251x]', b'http://[fe80::1%251', b'http://[fe80::1%251]#tail',
             b'x' * 15 + b'://host/path', b'x' * 16 + b'://host/path', b'http://host/a\nignored',
             b'gopher://host/1test', b'GOPHER://host/a?b', b'dict://host/d:rope', b'http://host',
             b'host/path', b'http://[abcd::1%254294967295]', b'http://[abcd::1%25-4294967295]']
    for i in range(4096):
        if i < len(fixed) * 4:
            url = fixed[i // 4]
        else:
            url = (rng.choice((b'', b'http://', b'fTp://', b'file:', b'HTTPS:', b'custom://', b'\n', b'/'))
                   + rng.choice((b'', b'host', b'ftp.host', b'[a::2%25-4]', b'[a::2%25y]', b'node@local',
                                 b'local:1', b'/' * 2, b'a' * 300))
                   + rng.choice((b'', b'/path', b'#t', b'?q', b'/#t', b'?a#b', b'/a/?q', b'\r', b'\nignored')))
        yield (i & 1, rng.getrandbits(32) if i & 2 else 0, rng.getrandbits(32), url)


def run(executable, dispatch=False):
    samples = list(cases())
    if dispatch:
        rng = Random(0x24307a)
        modes = (0, 1, 512, 1024, 33554432, 0xffffffff)
        samples = [(*case, rng.choice(modes), rng.choice(modes), i >> 2 & 1) for i, case in enumerate(samples)]
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ENTRY:
            original = UrlOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            rows = [f'{int(abi == "x86")} {redirected} {scope} {initial} {url.hex() or "-"}'
                    + ''.join(f' {field}' for field in rest) for redirected, scope, initial, url, *rest in samples]
            argv = [executable]
            if dispatch:
                argv.append('--dispatch')
                registry = [str(len(original.handlers))]
                for handler in original.handlers:
                    name = original.text(original.read(handler, 1)[0]).decode('ascii')
                    bits, = original.read(handler + 0x38, 1)
                    registry.append(f'{name} {bits}')
                rows = registry + rows
            native = subprocess.check_output(argv, input='\n'.join(rows) + '\n', text=True).splitlines()
            results = Counter()
            for case, line in zip(samples, native, strict=True):
                recovered = tuple(map(int, line.split()))
                expected = original.parse(case)
                assert recovered == expected, (abi, case, expected, recovered)
                if dispatch:
                    results[expected[7]] += 1
            if dispatch:
                assert set(results) == {0, 1, 3, 27}, results
            print(f'{abi}: {len(samples)} URL {"dispatch" if dispatch else "splitting"} cases matched.')


if __name__ == '__main__':
    run(sys.argv[1], '--dispatch' in sys.argv[2:])

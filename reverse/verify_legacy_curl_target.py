"""Compare protocol defaults and target address preparation at original code boundaries."""

import ctypes
from random import Random
import subprocess
import sys
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R2
from unicorn.x86_const import UC_X86_REG_EIP

from verify_legacy_curl_create_prefix import CONNECTION, ENTRY, HOST, OWNER, PATH, URL, Original, checksum
from verify_legacy_curl_proxy_source import ProxyOriginal
from verify_legacy_curl_url import UrlOriginal
from verify_legacy_date import BASE, DATA, RETURN


EFFECTIVE, REPLACEMENT, ORIGINAL, SCHEME = 0x35104000, 0x35104100, 0x35104200, 0x35104300
SETUP, RECEIVE, SEND = 0x35104400, 0x35104410, 0x35104420
OPEN, FINISH = 0x35104500, 0x35104510
CACHE, SLOTS, RANGE, RANGE_COPY = 0x35104600, 0x35104700, 0x35104800, 0x35104900
REWRITTEN = 0x35101500
TARGET_END = {'x86': (0x243466, 0x24413c), 'armeabi': (0x1a7c44, 0x1a8724),
              'armeabi-v7a': (0x1a50b0, 0x1a5b90)}


class TargetOriginal(ProxyOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(EFFECTIVE, 0x1000)
        self.hook(SETUP, self.setup)
        self.hook(BASE + self.library.functions['curl_msnprintf'].address, self.format_transfer_type)
        self.machine.mem_write(SCHEME, b'HTTP\0')
        last = DATA + 0x890
        self.hook(last, self.last_character)
        self.bind_imports({'strrchr': last})
        for i, address in enumerate(TARGET_END[abi]):
            cb = self.stop_file if i else self.stop_target
            self.machine.hook_add(UC_HOOK_CODE, cb, None, BASE + address, BASE + address)
        self.receive = BASE + self.library.functions['Curl_recv_plain'].address
        self.send = BASE + self.library.functions['Curl_send_plain'].address

    def environment(self, *_):
        self.result(0)

    scope_number = UrlOriginal.scope_number

    def format_transfer_type(self, *_):
        output, capacity, format, kind = self.args(4)
        assert capacity == 12 and self.text(format) == b';type=%c'
        self.machine.mem_write(output, b';type=%c\0' % kind)
        self.result(7)

    def last_character(self, *_):
        address, value = self.args(2)
        index = self.text(address).rfind(bytes((value,)))
        self.result(0 if index < 0 else address + index)

    def scan(self, *_):
        address, format, output = self.args(3)
        spec = self.text(format)
        if spec != b'[%*45[0123456789abcdefABCDEF:.]%c':
            super().scan()
            return
        value = ctypes.create_string_buffer(1)
        count = self.libc.sscanf(self.text(address), spec, value)
        if count == 1:
            self.machine.mem_write(output, value.raw)
        self.result(count)

    def stop_direct(self, *_):
        self.in_target = True
        flags = self.target_flags
        self.machine.mem_write(HOST, self.target_host + b'\0')
        self.machine.mem_write(PATH, self.target_path + b'\0')
        self.write(CONNECTION + 0x98, self.target_port)
        self.write(CONNECTION + 0x1c0, EFFECTIVE, ORIGINAL)
        self.machine.mem_write(CONNECTION + 0x197, bytes((bool(flags & 32),)))
        self.machine.mem_write(CONNECTION + 0x1ac, bytes((bool(flags & 256),)))
        self.write(OWNER + (0xd4 if self.arm else 0xe8), self.configured)
        for offset, bit in ((0x845c if self.arm else 0x84b8, 64), (0x8518 if self.arm else 0x8578, 128),
                            (0x227 if self.arm else 0x253, 512), (0x229 if self.arm else 0x255, 1024),
                            (self.url_slot + 4, 2048)):
            self.machine.mem_write(OWNER + offset, bytes((bool(flags & bit),)))
        if self.abi == 'armeabi-v7a':
            self.machine.reg_write(UC_ARM_REG_R2, EFFECTIVE)
        self.protocol = EFFECTIVE

    def setup(self, *_):
        assert self.args(1) == (CONNECTION,)
        self.target_events.extend((1, self.read(CONNECTION + 0x74, 1)[0], self.read(CONNECTION + 0x98, 1)[0]))
        if self.target_flags & 2:
            self.write(CONNECTION + 0x1c0, REPLACEMENT)
            self.protocol = REPLACEMENT
        self.result(41 if self.target_flags & 4 else 0)

    def release(self, *_):
        if self.in_target:
            self.target_events.extend((2, *self.args(1)))
            self.result(0)
        else:
            super().release()

    def rewrite(self, *_):
        fmt, sch, left, hostname, right, port, slash, path, suffix = self.args(9)
        assert self.text(fmt) == b'%s://%s%s%s:%hu%s%s%s'
        if self.target_flags & 4096:
            self.target_events.extend((3, 0))
            self.result(0)
            return
        self.target_events.extend((3, 1))
        value = b'%s://%s%s%s:%d%s%s%s' % (self.text(sch), self.text(left), self.text(hostname), self.text(right),
                                          port & 65535, self.text(slash), self.text(path), self.text(suffix))
        self.machine.mem_write(REWRITTEN, value + b'\0')
        self.result(REWRITTEN)

    def diagnostic(self, *_):
        owner, format, port = self.args(3)
        assert owner == OWNER and self.text(format) == b'Port number too large: %lu'
        self.target_events.extend((4, port))
        self.result(0)

    def snapshot(self, *_):
        assert self.in_target
        value, proxy_port, target_port = self.read(CONNECTION + 0x74, 1)[0], *self.read(CONNECTION + 0x98, 2)
        pointer, = self.read(CONNECTION + 0x80, 1)
        ip_flag = self.machine.mem_read(CONNECTION + 0x19a, 1)[0]
        tunnel = self.machine.mem_read(CONNECTION + 0x1a0, 1)[0]
        io = self.read(CONNECTION + 0x138, 4)
        assert io in ((0, 0, 0, 0), (self.receive, self.receive, self.send, self.send)), io
        mapped = (RECEIVE, RECEIVE, SEND, SEND) if io[0] else io
        owned = self.machine.mem_read(OWNER + self.url_slot + 4, 1)[0]
        result_url, = self.read(OWNER + self.url_slot, 1)
        self.observed = (self.local, value, proxy_port, target_port & 65535, self.protocol, pointer,
                         checksum(self.text(pointer)), ip_flag, tunnel, *mapped, result_url, owned, checksum(self.text(REWRITTEN)))

    def stop_target(self, *_):
        self.snapshot()
        self.result(0)
        self.machine.reg_write(UC_ARM_REG_PC if self.arm else UC_X86_REG_EIP, RETURN)

    def stop_file(self, *_):
        self.local = 1
        self.stop_target()

    def observe(self, case):
        self.target_flags, self.target_port, self.configured, self.target_host, self.target_path = case
        self.url = b'http://example'
        self.mode = self.netrc = self.login_flags = self.scope = self.initial = self.redirected = self.local_exclusions = 0
        self.dispatch = True
        self.allowed = self.redirects = 0xffffffff
        self.in_target = False
        self.local = 0
        self.target_events = []
        self.observed = None
        self.machine.mem_write(REWRITTEN, b'\0')
        self.write(EFFECTIVE + 4, SETUP if self.target_flags & 1 else 0)
        self.write(EFFECTIVE + 0x34, 8081)
        self.write(EFFECTIVE + 0x3c, 0x10 if self.target_flags & 8 else 0)
        self.write(REPLACEMENT + 0x34, 65542)
        self.write(REPLACEMENT + 0x3c, 0 if self.target_flags & 8 else 0x10)
        self.write(ORIGINAL, SCHEME)
        self.write(ORIGINAL + 0x34, 0x1234fdef)
        self.write(ORIGINAL + 0x3c, bool(self.target_flags & 16))
        status, *_ = Original.sample(self, (1, 0, len(self.url), 0, 100, 0))
        assert self.observed is not None and status in (0, 3, 27, 37, 41)
        return (status, *self.observed, *self.target_events)


class TargetLocalOriginal(TargetOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.hook(OPEN, self.open_file)
        self.hook(FINISH, self.finish_file)

    def stop_direct(self, *_):
        super().stop_direct()
        self.write(EFFECTIVE + 0x14, OPEN)
        self.write(EFFECTIVE + 0xc, FINISH)
        self.write(OWNER + (0x414 if self.arm else 0x46c), CACHE)
        self.write(OWNER + (0x2b0 if self.arm else 0x2dc), RANGE if self.target_flags & 16384 else 0)
        self.write(CACHE, SLOTS, 2)
        self.write(SLOTS, 9 if self.target_flags & 65536 else 0, 0)

    def open_file(self, *_):
        address, ready = self.args(2)
        assert address == CONNECTION
        self.machine.mem_write(ready, bytes((self.target_flags & 1,)))
        self.write(CONNECTION, EFFECTIVE)
        self.target_events.extend((5, OPEN))
        self.result(37 if self.target_flags & 8192 else 0)

    def finish_file(self, *_):
        address, status, premature = self.args(3)
        assert (address, status, premature) == (CONNECTION, 27, 0)
        self.target_events.extend((6, status))
        self.result(42)

    def duplicate(self, *_):
        address, = self.args(1)
        assert address == RANGE
        self.target_events.extend((7, address))
        self.result(0 if self.target_flags & 32768 else RANGE_COPY)

    def stop_file(self, *_):
        self.local = 1

    def snapshot(self, *_):
        super().snapshot()
        enabled = OWNER + (0x8519 if self.arm else 0x8579)
        self.observed += (self.read(CONNECTION, 1)[0], self.read(CONNECTION + 0x34, 1)[0],
                          self.machine.mem_read(CONNECTION + 0x19d, 1)[0], *self.read(CONNECTION + 0x1cc, 2),
                          self.read(OWNER + 0x14, 1)[0], self.machine.mem_read(enabled, 1)[0],
                          self.read(enabled + 3, 1)[0], *self.read(SLOTS, 2))


def samples(local):
    rng = Random(0x2431d1)
    hosts = (b'', b'example', b'example:', b'example:65535', b'example:65536', b'example:-1',
             b'example:-0', b'example:10000000000', b'example:0xxx', b'example:12tail', b'example:+-4',
             b'example:+65', b'example: 73', b'[]:93', b'[::1]:7', b'[::1]', b'[::1]extra:42',
             b'[bad:x]:42', b'[' + b'a' * 45 + b']:11', b'[' + b'a' * 46 + b']:22')
    paths = (b'', b'/', b'/folder', b'?x', b'/p?a=1234567', b'/folder/' + b'a' * 300)
    for i in range(4096):
        flags = 8 | (i & 1) | ((i >> 1 & 15) << 13) if local else i | (4096 if i % 3 == 0 else 0)
        yield (flags, rng.choice((0, 80, 65536, 0xffffffff)),
               rng.choice((0, 1, 443, 65535, 0x10009, 0xffffffff)), rng.choice(hosts), rng.choice(paths))


def run(executable, local):
    cases = list(samples(local))
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ENTRY:
            oracle = TargetLocalOriginal if local else TargetOriginal
            original = oracle(abi, apk.read(f'lib/{abi}/libbtr.so'))
            rows = (f'{int(abi == "x86")} {flags} {port} {configured} {host.hex() or "-"} {path.hex() or "-"}'
                    for flags, port, configured, host, path in cases)
            argv = [executable, '--file'] if local else [executable]
            output = subprocess.check_output(argv, input='\n'.join(rows) + '\n', text=True).splitlines()
            for case, line in zip(cases, output, strict=True):
                expected = original.observe(case)
                recovered = tuple(map(int, line.split()))
                assert recovered == expected, (abi, case, expected, recovered)
            label = 'local file setup' if local else 'protocol and target'
            print(f'{abi}: {len(cases)} {label} cases matched.')


if __name__ == '__main__':
    run(sys.argv[1], '--file' in sys.argv[2:])

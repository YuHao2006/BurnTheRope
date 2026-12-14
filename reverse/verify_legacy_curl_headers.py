"""Compare header inspection and construction on synthetic local strings."""

import argparse
from pathlib import Path
from random import Random
import re
import subprocess
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE, DATA


NAMES = ('Curl_checkheaders', 'Curl_compareheader', 'Curl_add_custom_headers', 'Curl_add_timecondition',
         'status prefix', 'auth selection', 'response status', 'header fragment', 'Curl_http_auth_act', 'Expect continuation',
         'Curl_http_input_auth', 'auth upload rewind')
LOCAL = {'x86': (0x24b3f0, 0x24ab30, 0x24abc0, 0x24b470),
         'armeabi': (0x1aeaf8, 0x1ae318, 0x1ae390, 0x1aeb68),
         'armeabi-v7a': (0x1abf60, 0x1ab7b4, 0x1ab82c, 0x1abfd0)}
AUTH_LOCAL = {'x86': (0x24ac80, 0x24c160), 'armeabi': (0x1ae454, 0x1af8c0), 'armeabi-v7a': (0x1ab8e0, 0x1acce8)}
TEXTS = (b'', b'Host: example.test', b'hOsT: \t\r\n', b'Host: second', b'Content-Type: text/plain',
         b'content-length-special: 8', b'ConnectionExtra: local', b'Rope: Alpha\nSecond\r\n', b'Rope:\v\f ALPHA Beta\nSecond',
         b'Rope:\t\n\rSecond', b'X-Foo:', b'X-Foo', b'No colon', b'Rope:\t\t', b'Host', b'Host:', b'Alpha', b'Second', b'Beta', b':',
         b'rope:', b'connection', b'content-length', b'abc', b'X-Local: \t5', b'X-Local: Alpha\rBeta', b'X-Local: \xff',
         b'HTTP/1.1 200 OK', b'hTtP/', b'HTT', b'ICY 200 OK', b'icy', b'HTTP',
         b'Expect: 100-continue', b'eXpEcT: \t100-CONTINUE', b'Expect: next', b'Expect', b'Expect:')
CHALLENGES = (b'', b'  ', b'Basic realm=test', b'  bAsIc', b'\tDigest realm=test',
              b'\t dIgEsT', b'diges', b'bas', b'Bearer', b'DigestNext', b'\v\f\r\nBasic', b' \xffDigest')
SESSION, CONNECTION, LIST, LITERALS, BUFFER = (0x2a000000 + offset for offset in (0, 0x5000, 0x5400, 0x5600, 0x6800))
HEADER, GROWN, FRAGMENT = (0x2a100000 + offset for offset in (0, 0x40000, 0x80000))
MASK = 0xffffffff
step = 96


def address(index):
    return LITERALS + index * step


class Original(FormatOriginal):
    def __init__(self, abi, image, exercise_rewind=False):
        super().__init__(abi, image)
        self.local = LOCAL[abi]
        rewind_address, self.expect_address = AUTH_LOCAL[abi]
        self.machine.mem_map(SESSION, 0x9000)
        self.machine.mem_map(HEADER, 0x81000)
        for i, value in enumerate(TEXTS):
            self.machine.mem_write(address(i), value + b'\0')
        self.scratch = SESSION + (0x42c if self.arm else 0x484)
        flags = bytearray(self.machine.mem_read(DATA + 0x500, 257))
        for byte in b' \t\n\v\f\r':
            flags[byte + 1] |= 8
        self.machine.mem_write(DATA + 0x500, bytes(flags))
        self.hook(DATA + 0x9e0, self.find_char)
        self.bind_imports({'strchr': DATA + 0x9e0})
        for name, handler in (('Curl_add_bufferf', self.append), ('Curl_gmtime', self.utc), ('Curl_failf', self.error),
                              ('Curl_input_digest', self.auth_digest), ('Curl_infof', self.auth_info)):
            self.hook(BASE + self.library.functions[name].address, handler)
        self.hook(BASE + self.library.functions['Curl_safefree'].address, self.auth_safe_free)
        self.rewind_address = rewind_address
        if exercise_rewind:
            self.hook(BASE + self.library.functions['Curl_readrewind'].address, self.upload_rewind)
        else:
            self.hook(BASE + rewind_address, self.auth_rewind)

    def find_char(self, *_):
        source, char = self.args(2)
        offset = (self.text(source) + b'\0').find(bytes((char & 255,)))
        self.result(source + offset if offset >= 0 else 0)

    def string_length(self, *_):
        if self.op == 11 and self.args(1)[0] == FRAGMENT:
            self.result(self.machine.mem_read(FRAGMENT, 4096).index(0))
        else:
            super().string_length()

    def append(self, *_):
        buffer, fmt, value = self.args(3)
        assert buffer == BUFFER
        fmt = self.text(fmt)
        if self.op == 9:
            assert fmt == b'Expect: 100-continue\r\n'
            value = b''
        else:
            value = self.text(value)
        self.trace.extend((1, len(fmt), *fmt, len(value), *value))
        self.calls += 1
        self.result((self.seed & 255) + 1 if self.calls == ((self.flags >> 5) & 7) else 0)

    def utc(self, *_):
        seconds, out = self.args(2)
        seed = self.seed
        self.trace.extend((2, seconds))
        if self.flags & 4:
            self.result(((seed >> 4) & 31) + 1)
            return
        year = seed if self.flags & 16 else seed % 4000 - 2000
        self.write(out, seed % 61, (seed >> 4) % 60, (seed >> 7) % 24, (seed >> 12) % 31 + 1,
                   (seed >> 18) % 12, year, (seed >> 20) % 7, 0, 0)
        self.result(0)

    def error(self, *_):
        context, message = self.args(2)
        assert context == SESSION
        text = self.text(message)
        if self.op == 8:
            assert text == b'The requested URL returned error: %d'
            self.trace.extend((4, self.args(3)[2]))
            self.result(0)
            return
        if self.op == 7:
            if b'giant realloc' in text:
                assert self.args(3)[2] == 0x19000
                self.header_failure = 1
            else:
                assert text == b'Failed to alloc memory for big header!'
                self.header_failure = 2
        self.trace.extend((3, len(text), *text))
        self.result(0)

    def auth_safe_free(self, *_):
        self.trace.extend((1, self.args(1)[0]))
        if self.flags & 256:
            self.write(SESSION + self.active_url, 72)

    def duplicate(self, *_):
        if self.op != 8:
            return super().duplicate()
        self.trace.extend((2, self.args(1)[0]))
        self.result(0 if self.flags & 128 else 74)

    def auth_rewind(self, *_):
        connection = self.args(1)[0] if self.arm else self.machine.reg_read(UC_X86_REG_EAX)
        assert connection == CONNECTION
        self.trace.extend((3, self.read(SESSION + self.next_url, 1)[0]))
        if self.flags & 512:
            self.write(SESSION + self.response, 500)
        self.result(self.auth_options & 15)

    def auth_digest(self, *_):
        connection, proxy, challenge = self.args(3)
        assert connection == CONNECTION
        text = self.text(challenge)
        self.trace.extend((1, proxy, self.machine.mem_read(self.auth_failed, 1)[0], len(text), *text))
        self.result(self.flags >> 4 & 7)

    def auth_info(self, *_):
        session, message = self.args(2)
        assert session == SESSION
        text = self.text(message)
        if self.op == 11:
            assert text == (b'NTLM send, close instead of sending %ld bytes\n' if self.arm else
                            b'NTLM send, close instead of sending %lld bytes\n')
            low = self.args(3)[2]
            high = (MASK if low & 0x80000000 else 0) if self.arm else self.args(4)[3]
            self.capture_upload(1)
            self.trace.extend((low, high))
            return
        self.trace.extend((2, self.machine.mem_read(self.auth_failed, 1)[0], len(text), *text))

    def capture_upload(self, action):
        self.trace.extend((action, self.machine.mem_read(CONNECTION + 0x194, 1)[0],
                           self.machine.mem_read(CONNECTION + 0x1a3, 1)[0], self.read(SESSION + 0x14, 1)[0]))

    def upload_rewind(self, *_):
        assert self.args(1)[0] == CONNECTION
        self.capture_upload(2)
        self.result(self.flags >> 16 & 15)

    def rewind_upload(self, length, sent_high, length_high):
        self.write(CONNECTION, SESSION)
        for offset, value in ((0x194, 5 if self.flags & 64 else 0), (0x1a2, 7 if self.flags & 8 else 0),
                              (0x1a3, 9 if self.flags & 2048 else 0)):
            self.machine.mem_write(CONNECTION + offset, bytes((value,)))
        self.write(CONNECTION + 0x230, self.flags & 128)
        self.write(SESSION + 0x14, 0xa2a1a0a3, 0xa6a5a4a7)
        self.write(SESSION + (0x8530 if self.arm else 0x8594), BUFFER if self.flags & 32 else 0)
        self.write(SESSION + (0x1b0 if self.arm else 0x1d8), self.flags & 7)
        self.write(SESSION + (0xec if self.arm else 0x100), FRAGMENT if self.flags & 16 else 0)
        self.machine.mem_write(FRAGMENT, b'p' * (self.flags >> 20 & 4095) + b'\0')
        for offset in ((0xf4, 0x164) if self.arm else (0x108, 0x17c)):
            self.write(SESSION + offset, length, *(() if self.arm else (length_high,)))
        self.write(SESSION + (0x84ac if self.arm else 0x8508), 8 if self.flags & 256 else 0)
        self.write(SESSION + (0x84bc if self.arm else 0x8518), 8 if self.flags & 512 else 0)
        self.write(BUFFER + 4, length, length_high)
        self.write(BUFFER + (0x18 if self.arm else 0x20), self.seed, sent_high)
        result = (self.invoke(self.rewind_address, CONNECTION) if self.arm else
                  self.invoke(self.rewind_address, registers=(CONNECTION,)))
        return [result, self.machine.mem_read(CONNECTION + 0x194, 1)[0], self.machine.mem_read(CONNECTION + 0x1a3, 1)[0],
                *self.read(SESSION + 0x14, 2), *self.trace]

    def auth_header(self, available, picked, advertised):
        proxy = self.seed == 407
        selection = (0x84a8 if self.arm else 0x8504) + (16 if proxy else 0)
        info = (0x8574 if self.arm else 0x85d8) + (0 if proxy else 4)
        self.auth_failed = SESSION + (0x84c8 if self.arm else 0x8524)
        self.write(CONNECTION, SESSION)
        self.write(SESSION + selection + 4, picked, available)
        self.write(SESSION + info, advertised)
        self.machine.mem_write(self.auth_failed, bytes((7 if self.flags & 128 else 0,)))
        prefix = b'Proxy-Authenticate:' if proxy else b'WWW-Authenticate:'
        self.machine.mem_write(FRAGMENT, prefix + CHALLENGES[(self.flags & 15) % len(CHALLENGES)] + b'\0')
        result = self.invoke('Curl_http_input_auth', CONNECTION, self.seed, FRAGMENT)
        return [result, *self.read(SESSION + selection + 4, 2), self.read(SESSION + info, 1)[0],
                self.machine.mem_read(self.auth_failed, 1)[0], *self.trace]

    def auth_response(self, request, masks, options):
        self.auth_options = options
        origin, proxy, failed = (0x84a8, 0x84b8, 0x84c8) if self.arm else (0x8504, 0x8514, 0x8524)
        self.active_url, self.next_url, self.response = (0x32c, 0xa4, 0x70) if self.arm else (0x358, 0xb8, 0x84)
        self.write(CONNECTION, SESSION)
        self.machine.mem_write(CONNECTION + 0x198, bytes((bool(self.flags & 1), bool(self.flags & 2))))
        self.machine.mem_write(CONNECTION + 0x1a2, bytes((bool(self.flags & 4), bool(self.flags & 8))))
        self.write(SESSION + self.active_url, 71)
        self.write(SESSION + self.next_url, 73 if options & 256 else 0)
        self.write(SESSION + self.response, self.seed)
        self.write(SESSION + (0x1b0 if self.arm else 0x1d8), request)
        self.write(SESSION + (0x8520 if self.arm else 0x8580), options & 512)
        self.write(SESSION + 0x8584, 0)
        self.write(SESSION + origin, masks & 15, 33, masks >> 4 & 15, int(bool(self.flags & 64)))
        self.write(SESSION + proxy, masks >> 8 & 15, 67, masks >> 12 & 15, 0)
        self.machine.mem_write(SESSION + failed, bytes((7 if self.flags & 16 else 0,)))
        self.machine.mem_write(SESSION + (0x22c if self.arm else 0x258), bytes((bool(self.flags & 32),)))
        result = self.invoke('Curl_http_auth_act', CONNECTION)
        return [result, *self.read(SESSION + origin, 3), *self.read(SESSION + proxy, 3),
                *(self.read(SESSION + offset, 1)[0] for offset in (self.next_url, self.response, self.active_url)),
                self.machine.mem_read(SESSION + origin + 12, 1)[0], self.machine.mem_read(SESSION + failed, 1)[0], *self.trace]

    def resize(self, *_):
        if self.op != 7:
            return super().resize()
        target, self.header_request = self.args(2)
        assert target == HEADER
        if self.flags & 1:
            self.result(0)
        else:
            self.machine.mem_write(GROWN + self.header_sample, self.header_guard)
            self.result(GROWN)

    def fragment(self, capacity, used, length, seed):
        cursor = used + (self.flags >> 1 & 7)
        self.header_sample = cursor - 1
        self.header_guard = b'\xa5' * (length + 3)
        self.header_request = self.header_failure = 0
        self.machine.mem_write(HEADER + self.header_sample, self.header_guard)
        self.machine.mem_write(FRAGMENT, bytes((seed + i * 29) & 255 for i in range(length)))
        header_info = SESSION + (0x424 if self.arm else 0x47c)
        cursor_info = BUFFER + (0x3c if self.arm else 0x4c)
        self.write(header_info, HEADER, capacity)
        self.write(cursor_info, HEADER + cursor, used, 0, FRAGMENT)
        code = (self.invoke(self.local[3], SESSION, BUFFER, length) if self.arm else
                self.invoke(self.local[3], length, registers=(SESSION, BUFFER)))
        base, capacity = self.read(header_info, 2)
        end, used = self.read(cursor_info, 2)
        return [code, capacity, used, end - base, int(base == GROWN), self.header_request, self.header_failure,
                *self.machine.mem_read(base + self.header_sample, length + 3)]

    def run(self, sample):
        op, self.flags, self.seed, one, two, three = sample
        self.op = op
        self.trace = []
        self.calls = 0
        if op == 5:
            self.write(BUFFER, self.seed, one, two)
            code = self.invoke(self.local[1], BUFFER) if self.arm else self.invoke(self.local[1], registers=(BUFFER,))
            return [code, *self.read(BUFFER, 3)]
        if op == 6:
            self.write(CONNECTION, SESSION)
            self.machine.mem_write(CONNECTION + 0x198, bytes((bool(self.flags & 256), bool(self.flags & 512))))
            self.machine.mem_write(SESSION + (0x22c if self.arm else 0x258), bytes((self.flags & 255,)))
            self.machine.mem_write(SESSION + (0x84c8 if self.arm else 0x8524), bytes((three & 255,)))
            self.write(SESSION + (0x70 if self.arm else 0x84), self.seed)
            self.write(SESSION + (0x1b0 if self.arm else 0x1d8), one)
            self.write(SESSION + (0x8520 if self.arm else 0x8580), two)
            self.write(SESSION + 0x8584, three >> 8)
            code = self.invoke(self.local[2], CONNECTION) if self.arm else self.invoke(self.local[2], registers=(CONNECTION,))
            return [code & 255]
        if op == 7:
            return self.fragment(self.seed, one, two, three)
        if op == 8:
            return self.auth_response(one, two, three)
        if op == 10:
            return self.auth_header(one, two, three)
        if op == 11:
            return self.rewind_upload(one, two, three)
        count = self.flags & 7
        word = self.seed
        for i in range(6):
            word = (word * 1664525 + 1013904223) & MASK
            slot = (one, two, three)[i] if i < 3 else (word >> 16) % len(TEXTS)
            self.write(LIST + i * 8, address(slot), LIST + (i + 1) * 8 if i + 1 < min(count, 6) else 0)
        self.write(SESSION + (0x17c if self.arm else 0x1a4), LIST if count else 0)
        self.write(SESSION + (0x1b0 if self.arm else 0x1d8), one & 7)
        self.write(SESSION + (0x1a8 if self.arm else 0x1d0), one & 7, self.seed)
        self.write(CONNECTION, SESSION)
        self.write(CONNECTION + 0x1ec, self.flags & 8)
        self.write(CONNECTION + 0x1f8, self.flags & 256)
        self.machine.mem_write(CONNECTION + 0x1a2, bytes((self.flags & 16,)))
        if op == 0:
            pointer = self.invoke(NAMES[op], SESSION, address(three))
            code = 1 + ((pointer - LITERALS) // step) if pointer else 0
        elif op == 1:
            code = self.invoke(NAMES[op], address(one), address(two), address(three))
        elif op == 2:
            code = self.invoke(NAMES[op], CONNECTION, BUFFER)
        elif op == 4:
            alias, line = LIST if count else 0, address((self.flags >> 3) % len(TEXTS))
            code = self.invoke(self.local[0], alias, line) if self.arm else self.invoke(self.local[0], registers=(alias, line))
        elif op == 9:
            self.write(SESSION + (0x1b4 if self.arm else 0x1dc), self.seed % 5)
            self.write(SESSION + (0x84fc if self.arm else 0x8558), (self.seed >> 4) % 13)
            self.write(CONNECTION + 0x118, (self.seed >> 12) % 13)
            state = SESSION + (0x8500 if self.arm else 0x855c)
            self.machine.mem_write(state, b'\xa5')
            code = (self.invoke(self.expect_address, SESSION, CONNECTION, BUFFER) if self.arm else
                    self.invoke(self.expect_address, BUFFER, registers=(SESSION, CONNECTION)))
            return [code, self.machine.mem_read(state, 1)[0], *self.trace]
        else:
            self.machine.mem_write(self.scratch, b'\xa5' * 96)
            code = self.invoke(NAMES[op], SESSION, BUFFER)
            return [code, *self.machine.mem_read(self.scratch, 96), *self.trace]
        return [code, *self.trace]


class DigestOriginal(FormatOriginal):
    arena = 0x2a1a0000

    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(SESSION, 0x9000)
        self.machine.mem_map(self.arena, 0x4000)
        self.machine.mem_map(FRAGMENT, 0x2000)
        self.hook(DATA + 0x9e0, self.split)
        self.bind_imports({'strtok_r': DATA + 0x9e0})
        classes = bytearray(self.machine.mem_read(DATA + 0x500, 257))
        for byte in b' \t\n\v\f\r':
            classes[byte + 1] |= 8
        self.machine.mem_write(DATA + 0x500, bytes(classes))

    def duplicate(self, *_):
        value = bytes(self.machine.mem_read(self.args(1)[0], 1024)).split(b'\0', 1)[0]
        self.allocations += 1
        assert self.allocations < 16
        address = 0 if self.allocations == self.failure else self.arena + 1024 * self.allocations
        self.events.extend((1, address, len(value), *value))
        if address:
            self.machine.mem_write(address, value + b'\0')
        self.result(address)

    def release(self, *_):
        self.events.extend((2, self.args(1)[0]))

    def split(self, *_):
        source, delimiters, saved = self.args(3)
        assert self.text(delimiters) == b','
        if not source:
            source, = self.read(saved, 1)
        value = bytes(self.machine.mem_read(source, 1024)).split(b'\0', 1)[0]
        skipped = len(value) - len(value.lstrip(b','))
        start = source + skipped
        value = value[skipped:]
        if not value:
            self.write(saved, start)
            self.result(0)
            return
        end = value.find(b',')
        if end >= 0:
            self.machine.mem_write(start + end, b'\0')
        self.write(saved, start + (end + 1 if end >= 0 else len(value)))
        self.result(start)

    def digest(self, proxy, failure, seed, challenge):
        self.failure, self.allocations = failure, 0
        self.events = []
        self.write(CONNECTION, SESSION)
        states = SESSION + (0x8460 if self.arm else 0x84bc)
        initial = [(0xa5000000 | (slot + 4)) if slot % 9 in (3, 4, 8) else
                   200 + slot if seed >> slot & 1 else 0 for slot in range(18)]
        self.write(states, *initial)
        self.machine.mem_write(FRAGMENT, challenge + b'\0')
        result = self.invoke('Curl_input_digest', CONNECTION, proxy, FRAGMENT)
        return [result, *self.machine.mem_read(states, 72), *self.events]


def verify_digest(probe, count):
    rng = Random(0x24f780)
    fields = (
        b'nonce="123", realm="Rope", algorithm=MD5', b'nonce=123, qop="auth-int,auth", opaque=o',
        b'nonce=123, qop=auth-int, stale=true', b'nonce=123, algorithm="MD5-sess", stale=TrUe',
        b'nonce=123, algorithm=SHA-256', b'nonce=, realm="", opaque="", algorithm=',
        b'nonce="a\\"b", realm="x\\\\y", qop=",auth,,auth-int,"',
        b'qop=unsupported, nonce=123, qop=auth-int, qop=unknown', b'nonce=123, qop="auth, auth-int"',
        b'nonce=123, qop=" auth,auth-int,AUTH"', b'realm=Rope', b'stale=false, nonce=123, stale=true',
        b'NoNcE="123",StAlE="true",Realm="Rope"', b'nonce =no, nonce=ok, ignored=value',
        b'nonce=first,nonce=second, qop=auth, qop=auth-int', b'nonce="unterminated',
        b'nonce=first\r\n,opaque=after', b'nonce="first\r\n,opaque=after',
        b'nonce=one\\, realm=two', b'=unknown, nonce=x', b'nonce', b'', b'\t\f\v ',
        b'x' * 255 + b'=1,nonce=ok', b'x' * 256 + b'=1,nonce=ok',
        b'nonce=' + b'a' * 1022, b'nonce=' + b'a' * 1023 + b',realm=v',
        b'nonce="' + b'b' * 1023 + b'",realm=v', b'nonce="\xff,\xfe",realm=\x80',
    )
    rows = []
    for i in range(count):
        prefix = (b'Digest ', b' \tDiGeSt ', b'Digest', b'Basic ', b'Digest\t')[i % 5]
        suffix = (b'', b' ', b', ', b'\r\n')[i // 5 % 4]
        failure = rng.randrange(10)
        rows.append((i // 3 & 1, failure, rng.getrandbits(18), prefix + fields[i // 7 % len(fields)] + suffix))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            original = DigestOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            inputs = ''.join(f'{int(abi == "x86")} {proxy} {fail} {seed} {text.hex()}\n' for proxy, fail, seed, text in rows)
            checked = subprocess.run([str(probe.resolve()), 'digest'], input=inputs, text=True, capture_output=True, check=True)
            for row, output in zip(rows, checked.stdout.splitlines(), strict=True):
                actual = list(map(int, output.split()))
                expected = original.digest(*row)
                assert actual == expected, (abi, row[:3], row[3][:160], expected[:120], actual[:120])
            print(f'{abi}: {count:,} independent digest parser matches', flush=True)


class DigestOutputOriginal(DigestOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.hook(DATA + 0x9f0, self.find_char)
        self.bind_imports({'strchr': DATA + 0x9f0})
        for name, callback in (('curl_maprintf', self.format_output), ('curlx_tvnow', self.current_time),
                               ('Curl_base64_encode', self.encode_nonce)):
            address = BASE + self.library.functions[name].address
            self.hook(address, callback)
            if name == 'curlx_tvnow' and not self.arm:
                self.machine.mem_write(address, b'\xc2\x04\x00')

    def string_length(self, *_):
        self.result(len(self.output_text(self.args(1)[0])))

    def find_char(self, *_):
        source, char = self.args(2)
        offset = (self.output_text(source) + b'\0').find(bytes((char & 255,)))
        self.result(source + offset if offset >= 0 else 0)

    def output_text(self, address):
        if not address:
            return b'(nil)'
        size = min(512, 0x1000 - (address & 0xfff))
        block = bytes(self.machine.mem_read(address, size))
        text, separator, _ = block.partition(b'\0')
        return text if separator else text + self.output_text(address + size)

    def address(self, slot):
        return self.arena + slot * 512

    def next_allocation(self):
        self.allocations += 1
        assert self.allocations < 16
        return 0 if self.allocations == self.failure else self.address(16 + self.allocations)

    def format_output(self, *_):
        pattern = self.output_text(self.args(1)[0])
        fields = re.findall(rb'%\.[*]s|%08x|%s', pattern)
        args = iter(self.args(1 + sum(2 if field == b'%.*s' else 1 for field in fields))[1:])
        values = []
        for field in fields:
            if field == b'%08x':
                value = next(args)
                values.append(value | 0xffffffff00000000 if value & 0x80000000 else value)
            elif field == b'%.*s':
                values.extend((next(args), self.output_text(next(args))))
            else:
                values.append(self.output_text(next(args)))
        rendered = pattern % tuple(values)
        target = self.next_allocation()
        self.events.extend((1, target, len(rendered), *rendered))
        if target:
            self.machine.mem_write(target, rendered + b'\0')
        self.result(target)

    def allocate(self, *_):
        size, = self.args(1)
        target = self.next_allocation()
        self.events.extend((2, target, size))
        self.result(target)

    def release(self, *_):
        self.events.extend((3, self.args(1)[0]))

    def resize(self, *_):
        previous, size = self.args(2)
        target = self.next_allocation()
        self.events.extend((4, previous, target, size))
        if target:
            self.machine.mem_write(target, self.output_text(previous) + b'\0')
        self.result(target)

    def current_time(self, *_):
        out, = self.args(1)
        self.events.extend((5, self.seconds & MASK))
        self.write(out, self.seconds, 17)
        self.result(out)

    def encode_nonce(self, *_):
        session, data, size, out = self.args(4)
        assert session == SESSION
        target = self.next_allocation()
        self.events.extend((6, target, size, *self.machine.mem_read(data, size)))
        self.write(out, target)
        if target:
            self.machine.mem_write(target, b'Y2xpZW50\0')
        self.result(8 if target else 0)

    def format_digest(self, flags, seconds, variant, failure, count):
        self.events, self.allocations = [], 0
        self.seconds, self.failure = seconds, failure
        proxy = flags & 1
        header = CONNECTION + (0x1d4 if proxy else 0x1e0)
        record = SESSION + (0x8460 if self.arm else 0x84bc) + proxy * 36
        auth = SESSION + (0x84a8 if self.arm else 0x8504) + proxy * 16
        for i, field in enumerate((b'old', b'server-nonce', b'prior-client', b'Rope', b'fixture', b'MD5-sess',
                                   b'guest', b'password', b'auth', b'auth-int', b'AUTH')):
            self.machine.mem_write(self.address(i), field + b'\0')
        self.write(CONNECTION, SESSION)
        self.write(header, self.address(0) if flags & 512 else 0)
        self.write(record, self.address(1) if flags & 2 else 0, self.address(2) if flags & 4 else 0,
                   self.address(3) if flags & 8 else 0, variant >> 2 & 1, 0,
                   self.address(4) if flags & 64 else 0, self.address(7 + (variant & 3)) if variant & 3 else 0,
                   self.address(5) if flags & 128 else 0, count)
        self.write(CONNECTION + (0x10c if proxy else 0x104),
                   self.address(6) if flags & 16 else 0, self.address(7) if flags & 32 else 0)
        self.machine.mem_write(auth + 12, bytes((0xa5, 0, bool(flags & 256))))
        self.machine.mem_write(FRAGMENT, b'POST\0' if variant & 16 else b'GET\0')
        self.machine.mem_write(FRAGMENT + 16, b'/file?f=1\0' if variant & 8 else b'/file\0')
        result = self.invoke('Curl_output_digest', CONNECTION, proxy, FRAGMENT, FRAGMENT + 16)
        target, = self.read(header, 1)
        output = self.output_text(target) if target else b''
        return [result, target, self.read(record + 4, 1)[0], self.read(record + 32, 1)[0],
                self.machine.mem_read(auth + 12, 1)[0], len(output), *output, *self.events]


def verify_digest_output(probe, count):
    rng = Random(0x24fdc0)
    time_edges = (0, 123, -1, 123456, 1234567, -1234567, -2147483648, 2147483647)
    counts = (0, 1, 65535, 0x7fffffff, MASK)
    rows = []
    for i in range(min(count, 384)):
        variant = i // 12
        flags = (0x3fa | (variant >> 4)) & ~(4 if variant & 2 else 0)
        rows.append((flags, time_edges[(i + variant) % len(time_edges)], variant,
                     i % 12, counts[variant % len(counts)]))
    for i in range(len(rows), count):
        flags = rng.randrange(1024) | (2 if i % 8 else 0)
        rows.append((flags, time_edges[i // 2 % len(time_edges)] if i % 2 else rng.randrange(-3000000, 3000000),
                     i % 32, 0 if i % 3 else rng.randrange(1, 12), counts[i % len(counts)]))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            original = DigestOutputOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            inputs = ''.join(' '.join(map(str, (int(abi == 'x86'), *row))) + '\n' for row in rows)
            checked = subprocess.run([str(probe.resolve()), 'digest-output'], input=inputs, text=True,
                                     capture_output=True, check=True)
            for row, output in zip(rows, checked.stdout.splitlines(), strict=True):
                actual = list(map(int, output.split()))
                expected = original.format_digest(*row)
                if actual != expected:
                    first = next((i for i, (left, right) in enumerate(zip(expected, actual)) if left != right),
                                 min(len(expected), len(actual)))
                    start = max(0, first - 4)
                    raise AssertionError((abi, row, first, expected[start:first + 36], actual[start:first + 36]))
            print(f'{abi}: {count:,} independent digest output matches', flush=True)


class AuthOutputOriginal(DigestOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.auth = SESSION + (0x84a8 if self.arm else 0x8504)
        self.host = SESSION + (0x8434 if self.arm else 0x8490)
        self.basic_entry = {'x86': 0x24aea0, 'armeabi': 0x1ae5d8, 'armeabi-v7a': 0x1aba58}[abi]
        self.hook(BASE + self.basic_entry, self.basic)
        for name, callback in (('Curl_checkheaders', self.custom_header), ('Curl_output_digest', self.digest_header),
                               ('Curl_infof', self.info)):
            self.hook(BASE + self.library.functions[name].address, callback)
        for i, value in enumerate((b'ROPE', b'rope', b'other', b'guest', b'agent', b'POST', b'/rope')):
            self.machine.mem_write(FRAGMENT + 16 * i, value + b'\0')

    def custom_header(self, *_):
        session, name = self.args(2)
        assert session == SESSION
        header = self.text(name)
        assert header in (b'Proxy-authorization:', b'Authorization:')
        proxy = header == b'Proxy-authorization:'
        self.events.extend((1, proxy))
        self.result((self.flags >> (11 + proxy)) & 1)

    def basic(self, *_):
        if self.arm:
            connection, proxy = self.args(2)
        else:
            connection = self.machine.reg_read(UC_X86_REG_EAX)
            proxy = self.machine.reg_read(UC_X86_REG_EDX)
        assert connection == CONNECTION and proxy in (0, 1)
        self.events.extend((2, proxy))
        self.result(self.responses >> (proxy * 4) & 15)

    def digest_header(self, *_):
        connection, proxy, method, uri = self.args(4)
        assert connection == CONNECTION
        self.events.extend((3, proxy, self.text(method) == b'POST', self.text(uri) == b'/rope'))
        self.machine.mem_write(self.auth + proxy * 16 + 12, bytes((self.flags >> (14 + proxy) & 1,)))
        self.result(self.responses >> (8 + proxy * 4) & 15)

    def info(self, *_):
        session, format_, side, scheme, username = self.args(5)
        assert session == SESSION and self.text(format_) == b"%s auth using %s with user '%s'\n"
        origin = self.text(side)
        assert origin in (b'Proxy', b'Server')
        proxy = origin == b'Proxy'
        field = self.auth + proxy * 16 + 12
        self.events.extend((4, proxy, self.text(scheme) == b'Digest', self.machine.mem_read(username, 1)[0],
                            self.machine.mem_read(field, 1)[0]))
        if self.flags & (1 << 16):
            self.machine.mem_write(field, b'\x03')

    def output_auth(self, flags, schemes, responses):
        self.events = []
        self.flags, self.responses = flags, responses
        for i in range(4):
            self.write(self.auth + (i // 2) * 16 + (i % 2) * 4, schemes >> (i * 4) & 15)
        for i in (0, 16):
            self.machine.mem_write(self.auth + i + 8, b'\0' * 4 + b'\x36\x67\0\0')
        for i, offset in enumerate((0x197, 0x198, 0x199, 0x1a0, 0x1a6)):
            self.machine.mem_write(CONNECTION + offset, bytes((flags >> i & 1,)))
        self.machine.mem_write(self.host, bytes((flags >> 5 & 1,)))
        self.machine.mem_write(SESSION + (0x22f if self.arm else 0x25b), bytes((flags >> 6 & 1,)))
        self.write(self.host + 4, FRAGMENT if flags & 128 else 0)
        self.write(CONNECTION, SESSION)
        self.write(CONNECTION + 0x80, FRAGMENT + (16 if flags & 256 else 32))
        self.write(CONNECTION + 0x104, FRAGMENT + 48 if flags & 512 else 0)
        self.write(CONNECTION + 0x10c, FRAGMENT + 64 if flags & 1024 else 0)
        result = self.invoke('Curl_http_output_auth', CONNECTION, FRAGMENT + 80, FRAGMENT + 96, flags >> 13 & 1)
        return [result, *self.machine.mem_read(self.auth, 32), *self.events]


def verify_auth_output(probe, count):
    rng = Random(0x24b7d0)
    rows = [(rng.getrandbits(17), sum(rng.randrange(4) << (i * 4) for i in range(4)),
             rng.getrandbits(16) if case % 3 == 0 else 0) for case in range(count)]
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            original = AuthOutputOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            inputs = ''.join(' '.join(map(str, (int(abi == 'x86'), *row))) + '\n' for row in rows)
            checked = subprocess.run([str(probe.resolve()), 'auth-output'], input=inputs, text=True,
                                     capture_output=True, check=True)
            for row, output in zip(rows, checked.stdout.splitlines(), strict=True):
                actual = list(map(int, output.split()))
                expected = original.output_auth(*row)
                assert actual == expected, (abi, row, expected, actual)
            print(f'{abi}: {count:,} independent auth dispatch matches', flush=True)


def corpus(count, operations):
    rng = Random(0x24b570)
    for op in operations:
        for i in range(count):
            if op == 5:
                yield op, 0, rng.getrandbits(32), rng.getrandbits(32), rng.getrandbits(32), 0
                continue
            if op == 6:
                status = (399, 400, 401, 407, 416, 417, 500, 200, MASK, 0x80000000)[i % 10]
                flags = ((rng.randrange(256) if i & 16 else 0) | (rng.randrange(4) << 8))
                yield op, flags, status, i % 3, rng.choice((0, MASK, 1)), rng.randrange(512)
                continue
            if op == 7:
                used = rng.randint(1, 0x19100)
                length = rng.choice((0, 1, 255, rng.randrange(256)))
                total = used + length
                capacity = (max(1, total - 1), total, total + 1, 1024, 0x19000, 0x19001, 0x30000)[i % 7]
                yield op, rng.randrange(16), capacity, used, length, rng.randrange(256)
                continue
            if op == 8:
                response = (99, 100, 199, 200, 204, 299, 300, 401, 407, 416, 500, MASK)[i % 12]
                flags = rng.randrange(1024)
                if i & 16:
                    flags &= ~(16 | 128)
                elif i & 32:
                    flags |= 1 | 2 | 4 | 32
                yield op, flags, response, i // 12 % 7, rng.randrange(65536), rng.randrange(4) * 256 | (i % 8 == 3)
                continue
            if op == 10:
                yield op, rng.randrange(256), (401, 407, 403)[i % 3], rng.getrandbits(32), i // 3 % 5, rng.getrandbits(32)
                continue
            if op == 11:
                base = (0, 1, 2, 1999, 2000, 2001, 65536, 0x80000000, MASK)
                sent = rng.choice(base)
                length = rng.choice((*base, (sent + 1999) & MASK, (sent + 2000) & MASK))
                sent_high, length_high = rng.choice((0, 1, 0x80000000, MASK)), rng.choice((0, 1, 0x80000000, MASK))
                if i % 3 == 0:
                    sent_high = length_high = 0
                flags = rng.getrandbits(32) & ~1024
                if i % 3 == 1:
                    flags = (flags & ~(7 | 8 | 128)) | (2 + i // 3 % 3) | 32
                yield op, flags, sent, length, sent_high, length_high
                continue
            one, two, three = (rng.randrange(len(TEXTS)) for _ in range(3))
            if op == 1 and i % 2:
                one = rng.choice((7, 8, 9, 13))
                two = rng.choice((0, 19, 20))
                three = rng.choice((0, 16, 17, 18, 23))
            flags = rng.randrange(512)
            if op == 4 and i & 1:
                sample = rng.randrange(27, len(TEXTS))
                flags = (sample << 3) | (flags & 7)
                if i & 2:
                    one = rng.randrange(27, len(TEXTS))
            if op == 9 and i & 1:
                one = rng.randrange(33, len(TEXTS))
            yield op, flags, rng.getrandbits(32), one, two, three


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    parser.add_argument('--local-only', action='store_true')
    parser.add_argument('--auth-and-expect', action='store_true')
    parser.add_argument('--rewind-only', action='store_true')
    parser.add_argument('--digest-only', action='store_true')
    parser.add_argument('--digest-output-only', action='store_true')
    parser.add_argument('--auth-output-only', action='store_true')
    args = parser.parse_args()
    if args.digest_only:
        verify_digest(args.probe, args.cases)
        return
    if args.digest_output_only:
        verify_digest_output(args.probe, args.cases)
        return
    if args.auth_output_only:
        verify_auth_output(args.probe, args.cases)
        return
    if args.rewind_only:
        operations = (11,)
    elif args.auth_and_expect:
        operations = range(8, 11)
    else:
        operations = range(4 if args.local_only else 0, len(NAMES))
    samples = list(corpus(args.cases, operations))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            binary = apk.read(f'lib/{abi}/libbtr.so')
            references = {mode: Original(abi, binary, exercise_rewind=mode)
                          for mode in {operation == 11 for operation in operations}}
            inputs = [(op, flags | (1024 if op in (6, 8, 9, 10, 11) and abi == 'x86' else 0), *tail)
                      for op, flags, *tail in samples]
            data = ''.join(' '.join(map(str, sample)) + '\n' for sample in inputs)
            probe = subprocess.run([str(args.probe.resolve())], input=data, text=True, capture_output=True, check=True)
            output = [list(map(int, line.split())) for line in probe.stdout.splitlines()]
            for sample, actual in zip(inputs, output, strict=True):
                expected = references[sample[0] == 11].run(sample)
                assert expected == actual, (abi, NAMES[sample[0]], sample, expected, actual)
            print(f'{abi}: {args.cases:,} cases per header entry matched', flush=True)


if __name__ == '__main__':
    main()

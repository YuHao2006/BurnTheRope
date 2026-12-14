"""Compare the APK and rebuilt HTTP header readers at every input fragment."""

import ctypes
import re
import zipfile

from unicorn.x86_const import UC_X86_REG_EDX
from unicorn import UC_HOOK_CODE
from verify_native_abis import BASE, DATA
from verify_upstream_curl_proxy import CONN, ROOT, SESSION, CurlImage


BUFFER, HEADER, HANDLER, LENGTH, STOP, HEAP = (CONN + i * 0x400 for i in range(1, 7))


class Headers(CurlImage):
    def __init__(self, image, upstream):
        super().__init__(image, upstream)
        for byte in b' \t\r\n\v\f':
            self.machine.mem_write(DATA + 0x501 + byte, b'\x08')
        self.header, self.cursor, self.string, self.storage, self.status, self.keep, self.expect = (
            (68, 80, 88, 1060, 112, 152, 124) if self.arm else (84, 96, 104, 1148, 132, 172, 144))
        for name in ('Curl_client_write', 'Curl_debug', 'Curl_infof', 'Curl_failf', 'Curl_http_auth_act',
                     'Curl_http_input_auth', 'Curl_pgrsSetDownloadSize', 'curl_getdate', 'Curl_cookie_add'):
            self.install(name, lambda *_, name=name: self.callback(name))
        for i, name in enumerate(('memchr', 'memcpy', '__memcpy_chk', 'strchr', 'strtoll', 'malloc',
                                  'realloc', 'free', 'strdup', 'memset', 'time')):
            addr = DATA + 0x700 + i * 16
            self.hook(addr, lambda *_, name=name: self.libcall(name))
            self.bind_imports({name: addr})
            symbol = 'Curl_c' + name
            if symbol in self.library.objects:
                self.write(self.library.objects[symbol], addr)

    def scan(self, *_):
        source, fmt = self.args(2)
        pattern = self.text(fmt)
        assert pattern in (b' HTTP/%d.%d %3d', b' HTTP %3d')
        outputs = [ctypes.c_int() for _ in range(pattern.count(b'%'))]
        count = self.libc.sscanf(self.text(source), pattern, *(ctypes.byref(v) for v in outputs))
        for p, v in zip(self.args(2 + len(outputs))[2:2 + max(count, 0)], outputs):
            self.write(p, v.value)
        self.result(count)

    def number(self, *_):
        source, end, base = self.args(3)
        assert base == 10
        match = re.match(rb'\s*[+-]?\d+', self.text(source))
        if end:
            self.write(end, source + (match.end() if match else 0))
        value = int(match[0]) if match else 0
        self.result(value)
        if not self.arm:
            self.machine.reg_write(UC_X86_REG_EDX, (value >> 32) & 0xffffffff)

    def libcall(self, name):
        a, b, n = self.args(3)
        result = a
        if name in ('memcpy', '__memcpy_chk'):
            self.machine.mem_write(a, bytes(self.machine.mem_read(b, n)))
        elif name == 'memset':
            self.machine.mem_write(a, bytes([b & 255]) * n)
        elif name in ('memchr', 'strchr'):
            text = self.machine.mem_read(a, n) if name == 'memchr' else self.text(a) + b'\0'
            index = text.find(bytes([b & 255]))
            result = a + index if index >= 0 else 0
        elif name == 'strtoll':
            return self.number()
        elif name == 'time':
            result = 1609459200
            if a:
                self.write(a, result)
        elif name in ('malloc', 'strdup', 'realloc'):
            size = a if name == 'malloc' else b if name == 'realloc' else len(self.text(a)) + 1
            if self.mode == 'allocation_error':
                self.result(0)
                return
            result = self.next_ptr
            self.next_ptr += (size + 7) & ~7
            assert self.next_ptr < CONN + 0x8000
            if name == 'realloc':
                old_size = self.read(SESSION + self.storage + 4, 1)[0]
                self.machine.mem_write(result, bytes(self.machine.mem_read(a, min(size, old_size))))
            if name == 'strdup':
                self.machine.mem_write(result, self.text(a) + b'\0')
        self.result(result)

    def callback(self, name):
        result = 0
        if name == 'Curl_client_write':
            conn, kind, p, size = self.args(4)
            args = conn, kind, bytes(self.machine.mem_read(p, size))
            result = 23 if self.mode == 'write_error' else 0
        elif name == 'Curl_debug':
            session, kind, p, size, conn = self.args(5)
            args = session, kind, bytes(self.machine.mem_read(p, size)), conn
        elif name in ('Curl_infof', 'Curl_failf'):
            session, fmt = self.args(2)
            args = session, self.text(fmt)
        elif name == 'Curl_http_input_auth':
            conn, code, p = self.args(3)
            args = conn, code, self.text(p)
        elif name == 'Curl_http_auth_act':
            args = self.args(1)
            result = 67 if self.mode == 'auth_error' else 0
        elif name == 'curl_getdate':
            p, now = self.args(2)
            args = self.text(p), self.read(now, 1)
            result = 784111777
        elif name == 'Curl_cookie_add':
            session, cookies, header, p, host, path = self.args(6)
            args = session, cookies, header & 255, self.text(p), host, path
            result = cookies
        else:
            args = self.args(2 if self.arm else 3)
        self.trace.append((name, args))
        self.result(result)

    def setup(self, mode, flags):
        self.mode, self.trace, self.next_ptr = mode, [], HEAP
        self.machine.mem_write(SESSION, bytes(0x9000))
        self.machine.mem_write(CONN, bytes(0x8000))
        self.write(CONN, SESSION)
        self.write(CONN + 448, HANDLER)
        self.write(HANDLER + 56, 1)
        self.write(SESSION + self.storage, HEADER, 8 if flags & 1 else 256)
        self.write(SESSION + self.cursor, HEADER)
        self.write(SESSION + self.keep, 1)
        self.write(SESSION + self.expect, 1)
        if mode == 'metadata':
            self.machine.mem_write(SESSION + (549 if self.arm else 593), b'\x01')
            self.write(SESSION + (836 if self.arm else 880), HANDLER + 128)
        if mode == 'size_limit':
            self.write(SESSION + (528 if self.arm else 568), 3)
        self.machine.mem_write(SESSION + self.header, b'\x01')
        for offset in (20, 28 if self.arm else 32):
            self.machine.mem_write(SESSION + offset, b'\xff' * (4 if self.arm else 8))
        for bit, offset in ((2, 572 if self.arm else 616), (4, 560 if self.arm else 604),
                            (8, 563 if self.arm else 607), (16, 556 if self.arm else 600),
                            (32, 557 if self.arm else 601)):
            self.machine.mem_write(SESSION + offset, bytes([bool(flags & bit)]))

    def fragment(self, data):
        self.machine.mem_write(BUFFER, data + b'\0')
        self.write(SESSION + self.string, BUFFER)
        self.write(LENGTH, len(data))
        rc = self.call('Curl_http_readwrite_headers', SESSION, CONN, LENGTH, STOP)
        return rc, self.read(LENGTH, 1)[0], self.trace, self.machine.mem_read(SESSION, 0x9000), self.machine.mem_read(CONN, self.next_ptr - CONN)

    def instruction_count(self, response, width):
        section = self.library.elf.sections['.text']
        count = 0

        def tick(*_):
            nonlocal count
            count += 1

        # Include helpers whether or not this compiler chose to inline them.
        start = BASE + section.address
        hook = self.machine.hook_add(UC_HOOK_CODE, tick, None, start, start + section.size - 1)
        try:
            self.setup('ok', 0)
            for pos in range(0, len(response), width):
                self.fragment(response[pos:pos + width])
                if not self.machine.mem_read(SESSION + self.header, 1)[0]:
                    break
            return count
        finally:
            self.machine.hook_del(hook)


def main():
    responses = (
        b'HTTP/1.1 200 OK\r\nContent-Length: 4\r\n\r\nbody',
        b'HTTP/1.0 200 OK\nConnection: keep-alive\nContent-Type: text/plain\n\n',
        b'HTTP/1.1 100 Continue\r\n\r\nHTTP/1.1 204 No Content\r\n\r\n',
        b'HTTP/1.1 304 Not Modified\r\nContent-Length: 20\r\n\r\n',
        b'HTTP/1.1 302 Found\r\nLocation: /levels/2\r\nContent-Length: 0\r\n\r\n',
        b'HTTP/1.1 404 Not Found\r\nConnection: close\r\n\r\n',
        b'HTTP/1.1 401 Unauthorized\r\nWWW-Authenticate: Basic realm="game"\r\n\r\n',
        b'HTTP/1.1 407 Proxy Authentication Required\r\nProxy-Authenticate: Basic realm="game"\r\n\r\n',
        b'HTTP/1.1 417 Expectation Failed\r\n\r\n',
        b'HTTP/1.1 206 Partial Content\r\nContent-Range: bytes 0-3/8\r\nContent-Length: 4\r\n\r\nbody',
        b'HTTP/1.1 200 OK\r\nTransfer-Encoding: chunked\r\n\r\n',
        b'HTTP/1.1 200 OK\r\nX-Level: one\r\n\r\n',
        b'HTTP/1.1 200 OK\r\nLast-Modified: Sun, 06 Nov 1994 08:49:37 GMT\r\nSet-Cookie: level=2; Path=/\r\n\r\n',
        b'HTTP/1.1 200 OK\r\nContent-Encoding: identity\r\nProxy-Connection: close\r\n\r\n',
        b'HTTP/1.0 200 OK\r\nContent-Type: text/plain\r\nContent-Type: text/html\r\nProxy-Connection: Keep-Alive\r\n\r\n',
        b'plain legacy body\nsecond line\n',
    )
    with zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            original = Headers(apk.read(f'lib/{abi}/libbtr.so'), False)
            rebuilt = Headers((ROOT / 'build' / f'btr-curl7217-{abi}' / 'libbtr_curl7217.so').read_bytes(), True)
            count = 0
            for response in responses:
                for width in (1, 7, 19, len(response)):
                    for flags, mode in ((0, 'ok'), (1, 'ok'), (6, 'ok'), (8, 'ok'), (16, 'ok'),
                                        (32, 'ok'), (0, 'write_error'), (0, 'auth_error'), (1, 'allocation_error'),
                                        (0, 'metadata'), (0, 'size_limit')):
                        original.setup(mode, flags)
                        rebuilt.setup(mode, flags)
                        for pos in range(0, len(response), width):
                            data = response[pos:pos + width]
                            try:
                                a, b = original.fragment(data), rebuilt.fragment(data)
                                for i, (x, y) in enumerate(zip(a, b)):
                                    assert x == y, (i, (x, y) if i < 3 else [j for j in range(len(x)) if x[j] != y[j]][:16])
                            except Exception as exc:
                                raise RuntimeError((abi, response, pos, width, flags, mode)) from exc
                            count += 1
                            if a[0] or not original.machine.mem_read(SESSION + original.header, 1)[0]:
                                break
                        if mode == 'ok' and response == responses[0]:
                            remainder = data[len(data) - a[1]:] + response[pos + len(data):]
                            assert not a[0] and remainder == b'body'
                            assert original.read(SESSION + original.status, 1) == (200,)
                            assert original.read(SESSION + 20, 1) == (4,)
                            delivered = b''.join(args[2] for name, args in a[2] if name == 'Curl_client_write')
                            assert delivered == response[:-4]
            print(f'{abi}: {count} header calls matched', flush=True)
            if abi == 'x86':
                for width in (7, len(responses[0])):
                    print(f'x86 width {width}: {original.instruction_count(responses[0], width)} original, '
                          f'{rebuilt.instruction_count(responses[0], width)} rebuilt instructions', flush=True)


if __name__ == '__main__':
    main()

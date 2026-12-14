"""Compare the APK's CONNECT entry with the pinned upstream build using memory-only I/O."""

import argparse
from hashlib import sha256
from pathlib import Path
import re
import struct
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_DS, UC_X86_REG_ES, UC_X86_REG_GDTR, UC_X86_REG_GS, UC_X86_REG_SS
from verify_legacy_date import BASE, DATA, DateOriginal


ROOT = Path(__file__).resolve().parents[1]
SESSION = 0x31000000
CONN, HOST, HOST_PORT, HOST_LINE, BUFFER, AGENT, AUTH, OLD_URL = (
    SESSION + 0x10000 + 0x400 * i for i in range(8))

# timeout, newurl, interface, useragent option, request_size, httpcode,
# httpproxycode, ignorebody, authproxy.done, include_header, receive buffer.
ORIGINAL_SESSION = {
    'x86': (0x16c, 0xb8, 0x468, 0x2fc, 0x85d4, 0x84, 0x85c0, 0xb1, 0x8520, 0x25c, 0x484),
    'arm': (0x154, 0xa4, 0x410, 0x2d0, 0x8570, 0x70, 0x855c, 0x9d, 0x84c4, 0x230, 0x42c),
}


class CurlImage(DateOriginal):
    def __init__(self, image, upstream):
        super().__init__(image)
        self.machine.mem_map(SESSION, 0x20000)
        if upstream and not self.arm:
            tls = SESSION + 0x18000
            gdt = tls + 0x1000
            self.machine.mem_write(gdt + 8, struct.pack('<HHBBBB', 0xfff, tls & 65535, (tls >> 16) & 255,
                                                        0x93, 0x40, tls >> 24))
            self.machine.mem_write(gdt + 16, struct.pack('<HHBBBB', 0xffff, 0, 0, 0x93, 0xcf, 0))
            self.machine.reg_write(UC_X86_REG_GDTR, (0, gdt, 23, 0))
            for register in (UC_X86_REG_SS, UC_X86_REG_DS, UC_X86_REG_ES):
                self.machine.reg_write(register, 16)
            self.machine.reg_write(UC_X86_REG_GS, 8)
            self.write(tls + 0x14, 0x31415926)

    def install(self, name, callback):
        f = self.library.functions[name]
        ret = b'\x70\x47' if f.isa == 'Thumb' else b'\x1e\xff\x2f\xe1' if self.arm else b'\xc3'
        if not self.arm and name == 'curlx_tvnow':
            ret = b'\xc2\x04\x00'
        addr = BASE + f.address
        self.machine.mem_write(addr, ret)
        self.machine.hook_add(UC_HOOK_CODE, callback, None, addr, addr)


class Tunnel(CurlImage):
    def __init__(self, image, upstream):
        super().__init__(image, upstream)
        offsets = ORIGINAL_SESSION['arm' if self.arm else 'x86']
        (self.timeout, self.newurl, self.interface, self.agent_option, self.sent, self.status,
         self.proxy_status, self.ignore, self.auth_done, self.include, self.receive) = offsets
        for name, callback in (
            ('Curl_infof', self.message), ('Curl_failf', self.message),
            ('Curl_add_buffer_init', self.buffer_init), ('curl_maprintf', self.format_host),
            ('Curl_http_output_auth', self.auth), ('Curl_checkheaders', self.check_header),
            ('Curl_add_bufferf', self.append), ('Curl_add_custom_headers', self.custom),
            ('Curl_add_buffer_send', self.send), ('Curl_safefree', self.free),
            ('curlx_tvnow', self.now), ('curlx_tvdiff', self.elapsed),
            ('Curl_socket_ready', self.ready), ('Curl_read', self.receive_bytes),
            ('Curl_client_write', self.header), ('Curl_compareheader', self.compare_header),
            ('Curl_pgrsUpdate', self.progress), ('Curl_http_auth_act', self.auth_result),
            ('Curl_http_input_auth', self.input_auth), ('Curl_closesocket', self.close_socket),
            ('Curl_httpchunk_init', self.chunk_init), ('Curl_httpchunk_read', self.chunk_read),
            ('Curl_debug', self.debug_header),
        ):
            self.install(name, callback)
        self.hook(DATA + 0x750, self.free)
        self.hook(DATA + 0x760, self.content_length)
        self.bind_imports({'free': DATA + 0x750, 'strtoll': DATA + 0x760, 'strtol': DATA + 0x760})
        if 'Curl_cfree' in self.library.objects:
            self.write(self.library.objects['Curl_cfree'], DATA + 0x750)

    def scan(self, *_):
        source, fmt, subversion, status = self.args(4)
        assert self.text(fmt) == b'HTTP/1.%d %d'
        match = re.match(rb'HTTP/1\.(\d+) (\d+)', self.text(source))
        if match:
            assert status == SESSION + self.status
            self.write(subversion, int(match[1]))
            self.write(status, int(match[2]))
        self.result(2 if match else 0xffffffff)

    def message(self, *_):
        owner, fmt = self.args(2)
        assert owner == SESSION
        self.trace.append(('message', self.text(fmt)))

    def buffer_init(self, *_):
        self.trace.append(('buffer',))
        self.result(0 if self.mode == 'allocation' else BUFFER)

    def format_host(self, *_):
        fmt, arg, port = self.args(3)
        fmt = self.text(fmt)
        if fmt == b'%s:%hu':
            assert arg == HOST
            value, dest, failure = self.text(HOST) + b':' + str(port).encode(), HOST_PORT, 'hostport'
        else:
            assert fmt == b'Host: %s\r\n' and arg == HOST_PORT
            value, dest, failure = fmt % self.text(arg), HOST_LINE, 'hostline'
        self.trace.append(('format', value))
        self.machine.mem_write(dest, value + b'\0')
        self.result(0 if self.mode == failure else dest)

    def auth(self, *_):
        conn, method, host, proxy = self.args(4)
        assert conn == CONN and proxy == 1
        self.trace.append(('auth', self.text(method), self.text(host)))
        self.result(67 if self.mode == 'auth' else 0)

    def check_header(self, *_):
        owner, header = self.args(2)
        assert owner == SESSION
        name = self.text(header)
        bit = (b'Host:', b'Proxy-Connection:', b'User-Agent:').index(name)
        self.trace.append(('lookup', name))
        self.result(HOST if self.flags & (1 << bit) else 0)

    def append(self, *_):
        buf, fmt = self.args(2)
        assert buf == BUFFER
        fmt = self.text(fmt)
        if fmt == b'\r\n':
            data, failure = fmt, 'terminator'
        else:
            _, _, host, port, *texts = self.args(9)
            data = fmt.replace(b'%hu', b'%d') % (self.text(host), port, *(self.text(p) for p in texts))
            failure = 'format'
        self.trace.append(('append', data))
        self.result(27 if self.mode == failure else 0)

    def custom(self, *_):
        assert self.args(2) == (CONN, BUFFER)
        self.trace.append(('custom',))
        self.result(27 if self.mode == 'custom' else 0)

    def send(self, *_):
        buf, conn, size, extra, index = self.args(5)
        assert (buf, conn, size, extra) == (BUFFER, CONN, SESSION + self.sent, 0)
        self.trace.append(('send', index))
        self.result(55 if self.mode == 'send' else 0)

    def free(self, *_):
        pointer, = self.args(1)
        if pointer:
            self.trace.append(('free', pointer))

    def now(self, *_):
        dest, = self.args(1)
        self.write(dest, 17, 250000)
        self.result(dest)

    def elapsed(self, *_):
        assert self.args(4) == (17, 250000, 15, 0)
        self.clock_calls += 1
        self.result(4000000 if self.mode == 'read_timeout' and self.clock_calls > 1 else 2250)

    def ready(self, *_):
        sock, other, timeout = self.args(3)
        assert other == 0xffffffff
        self.trace.append(('wait', sock, timeout))
        self.poll_calls += 1
        not_ready = self.mode == 'pause' or (self.mode == 'wait_once' and self.poll_calls == 1)
        self.result(0 if not_ready else 0xffffffff if self.mode == 'poll_error' else 1)

    def receive_bytes(self, *_):
        conn, sock, buf, maximum, out = self.args(5)
        assert conn == CONN and SESSION + self.receive <= buf < SESSION + self.receive + 0x4000
        self.read_calls += 1
        if self.mode == 'read_error' or self.mode == 'again' and self.read_calls == 1:
            self.write(out, 0)
            self.trace.append(('read failure', sock))
            self.result(56 if self.mode == 'read_error' else 81)
            return
        chunk = self.remaining[:min(maximum, self.chunk_size)]
        self.remaining = self.remaining[len(chunk):]
        self.machine.mem_write(buf, chunk)
        self.write(out, len(chunk))
        self.trace.append(('read', sock, chunk))
        self.result(0)

    def header(self, *_):
        conn, kind, line, length = self.args(4)
        assert conn == CONN
        self.trace.append(('header', kind, bytes(self.machine.mem_read(line, length))))
        self.result(23 if self.mode == 'write_error' else 0)

    def debug_header(self, *_):
        owner, kind, line, length, conn = self.args(5)
        assert owner == SESSION and kind == 1 and conn == CONN
        self.trace.append(('verbose header', bytes(self.machine.mem_read(line, length))))
        self.result(0)

    def compare_header(self, *_):
        line, name, value = map(self.text, self.args(3))
        self.result(int(line.lower().startswith(name.lower()) and value.lower() in line[len(name):].lower()))

    def progress(self, *_):
        assert self.args(1) == (CONN,)
        self.trace.append(('progress',))
        self.result(int(self.mode == 'cancel'))

    def auth_result(self, *_):
        assert self.args(1) == (CONN,)
        self.trace.append(('auth result',))
        if self.mode in ('retry', 'fixed_body', 'chunked', 'auth_close', 'close_flag', 'proxy_close'):
            self.write(SESSION + self.newurl, OLD_URL)
            self.remaining = b'HTTP/1.1 200 Connected\r\n\r\n'
        if self.mode == 'close_flag':
            self.machine.mem_write(CONN + 0x194, b'\x01')
        self.result(67 if self.mode == 'reject_auth' else 0)

    def input_auth(self, *_):
        conn, status, line = self.args(3)
        assert conn == CONN and status in (401, 407)
        self.trace.append(('challenge', status, self.text(line)))
        self.result(67 if self.mode == 'input_auth_error' else 0)

    def close_socket(self, *_):
        conn, sock = self.args(2)
        assert conn == CONN
        self.trace.append(('close', sock))
        self.result(0)

    def content_length(self, *_):
        size, end, base = self.args(3)
        assert end == 0 and base == 10
        self.result(int(self.text(size).strip()))
        if self.arm:
            from unicorn.arm_const import UC_ARM_REG_R1
            self.machine.reg_write(UC_ARM_REG_R1, 0)
        else:
            from unicorn.x86_const import UC_X86_REG_EDX
            self.machine.reg_write(UC_X86_REG_EDX, 0)

    def chunk_init(self, *_):
        assert self.args(1) == (CONN,)
        self.trace.append(('chunk init',))

    def chunk_read(self, *_):
        conn, data, size, consumed = self.args(4)
        assert conn == CONN and size <= 0x4000
        self.trace.append(('chunk', bytes(self.machine.mem_read(data, size))))
        self.write(consumed, size)
        self.result(0 if self.remaining else 0xffffffff)

    def run_case(self, mode, flags, resume):
        self.mode, self.flags, self.trace = mode, flags, []
        self.clock_calls = self.poll_calls = self.read_calls = 0
        self.machine.mem_write(SESSION, bytes(0x9000))
        self.machine.mem_write(CONN, bytes(0x1000))
        self.machine.mem_write(HOST, b'game.invalid\0')
        self.machine.mem_write(AGENT, b'User-Agent: legacy\r\n\0')
        self.machine.mem_write(AUTH, b'Proxy-Authorization: fixture\r\n\0')
        self.write(CONN, SESSION)
        self.write(CONN + 0x114, int(bool(flags & 8)))
        self.write(CONN + 0x120, 15, 0)
        self.write(CONN + 0x130, 31, 42)
        self.write(CONN + 0x1d4, AUTH if flags & 16 else 0, AGENT)
        self.machine.mem_write(CONN + 0x1a1, bytes([resume]))
        self.machine.mem_write(CONN + 0x1aa, b'\x01')
        self.write(SESSION + self.newurl, OLD_URL if flags & 32 and not resume else 0)
        self.write(SESSION + self.timeout, 2250 if mode == 'timeout' else (2427 if flags & 1 else 0))
        self.write(SESSION + self.interface, 2 if mode in ('pause', 'multi_ready') else 1)
        self.write(SESSION + self.agent_option, AGENT if flags & 64 else 0)
        self.machine.mem_write(SESSION + self.include, bytes([flags & 1]))
        self.machine.mem_write(SESSION + self.include + 12, bytes([bool(flags & 8)]))
        self.machine.mem_write(SESSION + self.ignore, b'\x01')
        self.chunk_size = (1, 7, 13, 4096)[flags % 4]
        code = 403 if mode == 'denied' else 200
        self.remaining = b'' if mode == 'closed' else f'HTTP/1.1 {code} fixture\r\nX-Test: ok\r\n\r\n'.encode()
        if mode in ('retry', 'fixed_body', 'chunked', 'auth_close', 'proxy_close', 'close_flag',
                    'reject_auth', 'input_auth_error', 'www_auth'):
            status = b'401 Unauthorized' if mode == 'www_auth' else b'407 Proxy Authentication Required'
            challenge = b'WWW-Authenticate:' if mode == 'www_auth' else b'Proxy-Authenticate:'
            headers, body = {
                'fixed_body': (b'Content-Length: 8\r\n', b'abcdefgh'),
                'chunked': (b'Transfer-Encoding: chunked\r\n', b'1\r\na\r\n0\r\n\r\n'),
                'auth_close': (b'Connection: close\r\n', b''),
                'proxy_close': (b'Proxy-Connection: close\r\n', b''),
            }.get(mode, (b'', b''))
            self.remaining = b'HTTP/1.1 ' + status + b'\r\n' + challenge + b' Basic realm="fixture"\r\n' + headers + b'\r\n' + body
        if mode == 'lf_only':
            self.remaining = b'HTTP/1.0 200 OK\n\n'
        if mode == 'auth_eof':
            self.remaining = b''
            self.write(SESSION + (0xdc if self.arm else 0xf0), 1)
            self.write(SESSION + self.auth_done - 4, 1)
        if mode == 'auth_problem':
            self.remaining = b'HTTP/1.1 407 Authentication Required\r\nContent-Length: 8\r\n\r\n'
            self.machine.mem_write(SESSION + self.auth_done + 4, b'\x01')
        result = self.call('Curl_proxyCONNECT', CONN, flags & 1, HOST, (80, 443, 8080, 65535)[flags % 4])
        state = (self.read(SESSION + self.newurl, 1)[0], self.read(SESSION + self.status, 1)[0],
                 self.read(SESSION + self.proxy_status, 1)[0], self.read(CONN + 0x1d4, 1)[0],
                 *(self.machine.mem_read(addr, 1)[0] for addr in (
                     CONN + 0x1a1, CONN + 0x1aa, SESSION + self.auth_done, SESSION + self.ignore)))
        snapshots = tuple(sha256(self.machine.mem_read(p, length)).digest() for p, length in ((SESSION, 0x9000), (CONN, 0x400)))
        return result, self.trace, state, self.clock_calls, snapshots


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--build-root', type=Path, default=ROOT / 'build')
    args = parser.parse_args()
    modes = ('ok', 'denied', 'allocation', 'hostport', 'hostline', 'auth', 'format', 'custom', 'terminator',
             'send', 'timeout', 'pause', 'poll_error', 'write_error', 'closed', 'cancel', 'retry', 'fixed_body',
             'chunked', 'auth_close', 'proxy_close', 'close_flag', 'reject_auth', 'input_auth_error', 'www_auth',
             'read_timeout', 'wait_once', 'read_error', 'again', 'multi_ready', 'lf_only', 'auth_eof', 'auth_problem')
    with zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            compiled = abi
            path = args.build_root / f'btr-curl7217-{compiled}' / 'libbtr_curl7217.so'
            before = Tunnel(apk.read(f'lib/{abi}/libbtr.so'), False)
            after = Tunnel(path.read_bytes(), True)
            count = 0
            for mode in modes:
                for flags in range(128):
                    for resume in ((False, True) if mode in ('ok', 'denied', 'timeout', 'pause') else (False,)):
                        case = mode, flags, resume
                        expected = before.run_case(*case)
                        actual = after.run_case(*case)
                        assert actual == expected, (abi, case, actual, expected)
                        result, _, state, _, _ = actual
                        if mode in ('ok', 'lf_only', 'retry', 'fixed_body', 'chunked', 'again', 'multi_ready', 'wait_once'):
                            assert result == 0 and state == (0, 200, 200, 0, 0, 0, 1, 0), (abi, case, state)
                        elif mode == 'pause':
                            assert result == 0 and state[4] == 1 and state[1:3] == (0, 0)
                        elif mode in ('auth_close', 'close_flag', 'proxy_close'):
                            assert result == 56 and state[0] == OLD_URL and state[5] == 1
                        elif mode == 'auth_eof':
                            assert result == 56 and state[5] == 1
                        count += 1
            print(f'{abi}: {count:,} original CONNECT calls matched the upstream {compiled} binary', flush=True)


if __name__ == '__main__':
    main()

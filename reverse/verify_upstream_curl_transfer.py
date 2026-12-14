"""Compare Curl_readwrite in the three shipped ABIs with the pinned source build."""

import itertools
import zipfile

from unicorn import UC_HOOK_CODE
from verify_native_abis import BASE

from verify_upstream_curl_proxy import CONN, ROOT, SESSION, CurlImage


DONE = CONN + 0x1100
BUFFER, UPLOAD, HANDLER, HTTP, SCRATCH = (CONN + i * 0x100 for i in range(20, 25))
PAYLOAD = b'abc\ndef\n'


class Transfer(CurlImage):
    def __init__(self, image, upstream):
        super().__init__(image, upstream)
        self.keep, self.exp, self.start, self.now, self.count, self.no_body, self.chunk, self.url = (
            (152, 124, 116, 60, 36, 563, 176, 164) if self.arm else
            (172, 144, 136, 76, 44, 607, 196, 184))
        self.select = 972 if self.arm else 976
        for name in ('Curl_socket_ready', 'Curl_pgrsUpdate', 'Curl_speedcheck', 'Curl_timeleft',
                     'curlx_tvnow', 'curlx_tvdiff', 'Curl_infof', 'Curl_failf', 'Curl_read',
                     'Curl_write', 'Curl_fillreadbuffer', 'Curl_client_write', 'Curl_pgrsTime',
                     'Curl_pgrsSetDownloadCounter', 'Curl_pgrsSetUploadCounter', 'Curl_debug',
                     'Curl_expire', 'Curl_httpchunk_read', 'Curl_http_readwrite_headers',
                     'Curl_readrewind', 'Curl_multi_canPipeline'):
            self.install(name, lambda *_, name=name: self.callback(name))

    def callback(self, name):
        value = 0
        args = ()
        if name == 'curlx_tvnow':
            value, = self.args(1)
            self.write(value, 17, 0)
        elif name == 'curlx_tvdiff':
            args = self.args(4)
            value = (args[0] - args[2]) * 1000 + (args[1] - args[3]) // 1000
        elif name == 'Curl_socket_ready':
            args = self.args(3)
            value = self.ready
        elif name == 'Curl_pgrsUpdate':
            args = self.args(1)
            self.progress += 1
            value = int(self.mode == f'cancel{self.progress}')
        elif name == 'Curl_speedcheck':
            args = self.args(3)
            value = 28 if self.mode == 'slow' else 0
        elif name == 'Curl_timeleft':
            args = self.args(3)
            value = -1 if self.mode == 'timeout' else 0
        elif name == 'Curl_read':
            conn, fd, buf, length, out = self.args(5)
            args = conn, fd, buf, length
            if self.mode in ('read_error', 'again'):
                value = 56 if self.mode == 'read_error' else 81
            else:
                data = b'' if self.mode == 'empty' else PAYLOAD[:length]
                self.machine.mem_write(buf, data)
                self.write(out, len(data))
        elif name == 'Curl_fillreadbuffer':
            conn, capacity, out = self.args(3)
            args = conn, capacity
            self.write(out, 0 if self.mode in ('upload_end', 'upload_pause', 'rewind', 'rewind_error') else len(PAYLOAD))
            value = 26 if self.mode == 'fill_error' else 0
        elif name == 'Curl_write':
            conn, fd, buf, length, out = self.args(5)
            args = conn, fd, bytes(self.machine.mem_read(buf, length))
            self.write(out, min(length, 3) if self.mode == 'short_write' else length)
            value = 55 if self.mode == 'write_error' else 0
        elif name == 'Curl_client_write':
            conn, kind, buf, length = self.args(4)
            args = conn, kind, bytes(self.machine.mem_read(buf, length))
            value = 23 if self.mode == 'client_error' else 0
        elif name == 'Curl_http_readwrite_headers':
            session, conn, length, stop = self.args(4)
            args = session, conn, self.read(length, 1)[0]
            self.machine.mem_write(stop, bytes([self.mode == 'header_stop']))
            self.machine.mem_write(SESSION + (68 if self.arm else 84), b'\0')
            value = 56 if self.mode == 'header_error' else 0
        elif name == 'Curl_httpchunk_read':
            conn, buf, length, out = self.args(4)
            args = conn, bytes(self.machine.mem_read(buf, length))
            self.write(out, 2)
            value = {'chunk_stop': -1, 'chunk_error': 3, 'chunk_write_error': 4}.get(self.mode, 0)
            if value == -1:
                self.write(CONN + 28, 8)
        elif name in ('Curl_pgrsTime', 'Curl_expire'):
            args = self.args(2)
        elif name in ('Curl_pgrsSetDownloadCounter', 'Curl_pgrsSetUploadCounter'):
            args = self.args(2 if self.arm else 3)
        elif name == 'Curl_debug':
            session, kind, buf, length, conn = self.args(5)
            args = session, kind, bytes(self.machine.mem_read(buf, length)), conn
        elif name == 'Curl_multi_canPipeline':
            args = self.args(1)
            value = 1
        elif name == 'Curl_readrewind':
            args = self.args(1)
            value = 65 if self.mode == 'rewind_error' else 0
        else:
            session, fmt = self.args(2)
            args = session, self.text(fmt)
        self.trace.append((name, args))
        self.result(value)

    def offset_value(self, offset, value):
        self.write(SESSION + offset, value)
        if not self.arm:
            self.write(SESSION + offset + 4, value >> 32)

    def run(self, keep, cached, ready, mode, size, flags, elapsed):
        self.trace, self.progress, self.mode, self.ready = [], 0, mode, ready
        self.machine.mem_write(SESSION, bytes(0x9000))
        self.machine.mem_write(CONN, bytes(0x400))
        self.machine.mem_write(DONE, bytes(0x800))
        self.write(DONE, 0x76655401)
        self.write(CONN, SESSION)
        self.write(CONN + self.select, cached)
        self.write(CONN + 460, 13, 21)
        self.write(CONN + 28, 8 if flags & 4 else 0)
        self.write(SESSION + self.keep, keep)
        self.write(SESSION + self.exp, int(elapsed > 0))
        seconds, milliseconds = divmod(17000 - elapsed, 1000)
        self.write(SESSION + self.start, seconds, milliseconds * 1000)
        self.offset_value(20, size)
        self.offset_value(self.count, 7)
        self.machine.mem_write(SESSION + self.no_body, bytes([flags & 1]))
        self.machine.mem_write(SESSION + self.chunk, bytes([int(bool(flags & 2))]))
        self.write(SESSION + self.url, DONE + 16 if flags & 8 else 0)
        self.write(CONN + 448, HANDLER)
        self.write(HANDLER + 56, 1)
        self.write(SESSION + (34096 if self.arm else 34196), HTTP)
        self.write(HTTP + (60 if self.arm else 76), 2)
        self.write(SESSION + (140 if self.arm else 160), BUFFER, UPLOAD)
        self.write(SESSION + (24 if self.arm else 28), DONE + 8)
        self.write(SESSION + (32 if self.arm else 40), DONE + 16)
        self.offset_value(28 if self.arm else 32, 12 if mode in ('limited', 'pipeline') else -1)
        self.offset_value(356 if self.arm else 380, len(PAYLOAD))
        self.machine.mem_write(UPLOAD, PAYLOAD)
        self.machine.mem_write(SESSION + (572 if self.arm else 616), bytes([bool(flags & 16)]))
        if mode.startswith('chunk'):
            self.machine.mem_write(SESSION + self.chunk, b'\x01')
        if mode.startswith('header'):
            self.machine.mem_write(SESSION + (68 if self.arm else 84), b'\x01')
        if mode == 'convert':
            self.machine.mem_write(SESSION + (389 if self.arm else 429), b'\x01')
            self.write(SESSION + (33872 if self.arm else 33964), SCRATCH)
        if mode == 'buffered':
            self.write(SESSION + (168 if self.arm else 188), 4, UPLOAD + 4)
        if mode == 'await':
            self.write(SESSION + self.exp, 2)
        if mode == 'pipeline':
            self.write(SESSION + 8, HTTP)
            self.write(CONN + 536, 64)
        if mode == 'resume':
            self.offset_value(34080 if self.arm else 34176, 7)
        if mode == 'redirect_close':
            self.write(SESSION + self.url, BUFFER)
            self.machine.mem_write(CONN + 404, b'\x01')
        if mode in ('rewind', 'rewind_error'):
            self.machine.mem_write(CONN + 419, b'\x01')
        if mode in ('part_header', 'all_header'):
            self.write(SESSION + (72 if self.arm else 88), 1 if mode == 'part_header' else 2)
            self.write(SESSION + (84 if self.arm else 100), 3)
            self.write(SESSION + (1060 if self.arm else 1148), UPLOAD)
        if mode == 'initial':
            self.offset_value(self.count, 0)
        rc = self.call('Curl_readwrite', CONN, DONE)
        calls = [rc]
        if mode == 'short_write':
            assert self.read(SESSION + (168 if self.arm else 188), 2) == (5, UPLOAD + 3)
            self.mode = 'upload'
            self.write(CONN + self.select, 2)
            calls.append(self.call('Curl_readwrite', CONN, DONE))
            status = 18 if size not in (-1, 7) and not flags & 8 else 0
            assert calls == [0, status] and self.read(DONE + 16, 1) == (8,)
            assert self.machine.mem_read(DONE, 1) == bytes([status == 0])
        if mode == 'convert':
            assert next(args[-1] for name, args in self.trace if name == 'Curl_write') == b'abc\r\ndef\r\n'
        if mode == 'poll_error':
            assert rc == 55 and self.read(DONE, 1) == (0x76655401,)
        if mode == 'ok' and elapsed:
            assert self.read(SESSION + self.keep, 1) == (keep | 2 if elapsed > 1000 else keep,)
        return (calls, self.trace, self.read(DONE, 1), self.machine.mem_read(SESSION, 0x9000),
                self.machine.mem_read(CONN, 0x400), self.machine.mem_read(DONE, 0x800))


def cases():
    for keep, mode, elapsed in itertools.product(range(64), ('ok', 'cancel1', 'slow', 'timeout'), (0, 999, 1000, 1001)):
        yield keep, 0, 0, mode, 7, 0, elapsed
    for size, flags, mode in itertools.product((-1, 7, 12), range(16), ('ok', 'cancel2')):
        yield 0, 0, 0, mode, size, flags, 0
    for cached in (False, True):
        for keep in (0, 1, 2, 3):
            yield keep, 4 if cached else 0, 0 if cached else 4, 'poll_error', -1, 0, 0
        for mode in ('again', 'read_error'):
            yield 1, int(cached), int(not cached), mode, 12, 0, 0
    for flags, size in itertools.product((0, 8, 16, 24), (-1, 12, 15)):
        for mode in ('body', 'limited', 'client_error', 'empty', 'chunk', 'chunk_stop',
                     'chunk_error', 'chunk_write_error', 'header', 'header_stop', 'header_error',
                     'redirect_close', 'pipeline', 'resume', 'part_header', 'all_header'):
            yield 1, 1, 0, mode, size, flags, 0
        for mode in ('upload', 'buffered', 'convert', 'short_write', 'write_error',
                     'fill_error', 'upload_end', 'upload_pause', 'await', 'rewind', 'rewind_error'):
            yield 34 if mode == 'upload_pause' else 2, 2, 0, mode, size, flags, 0
        yield 3, 3, 0, 'duplex', size, flags, 0
        for keep in (1, 2, 3):
            yield keep, keep, 0, 'initial', size, flags, 0


def instruction_counts(image):
    f = image.library.functions['Curl_readwrite']
    total = 0

    def count(*_):
        nonlocal total
        total += 1

    start = BASE + f.address
    hook = image.machine.hook_add(UC_HOOK_CODE, count, None, start, start + f.size - 1)
    result = {}
    for mode, keep in (('body', 1), ('upload', 2), ('duplex', 3), ('short_write', 2)):
        total = 0
        image.run(keep, keep, 0, mode, -1, 0, 0)
        result[mode] = total
    image.machine.hook_del(hook)
    return result


def main():
    with zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            original = Transfer(apk.read(f'lib/{abi}/libbtr.so'), False)
            rebuilt = Transfer((ROOT / 'build' / f'btr-curl7217-{abi}' / 'libbtr_curl7217.so').read_bytes(), True)
            for index, case in enumerate(cases(), 1):
                expected = original.run(*case)
                actual = rebuilt.run(*case)
                for field, (left, right) in enumerate(zip(expected, actual)):
                    if left != right:
                        detail = (left, right) if field < 3 else [i for i in range(len(left)) if left[i] != right[i]][:20]
                        raise AssertionError((abi, case, field, detail))
            print(f'{abi}: {index} transfer scenarios matched', flush=True)
            if abi == 'x86':
                print('x86 instructions (original, rebuilt):', instruction_counts(original),
                      instruction_counts(rebuilt), flush=True)


if __name__ == '__main__':
    main()

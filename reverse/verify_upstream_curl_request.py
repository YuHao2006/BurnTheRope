"""Compare request construction, submission bytes and transfer setup in the three APK ABIs."""

import re
import zipfile
from types import SimpleNamespace

from unicorn import UC_HOOK_CODE
from verify_native_abis import BASE, DATA
from verify_upstream_curl_proxy import CONN, ROOT, SESSION, CurlImage


HANDLER, HTTP, HOST, PATH, URL, BODY, EXTRA, RANGE, BUFFER, DONE, HEAP = (
    CONN + 0x800 + 0x100 * i for i in range(11))
LARGE_BODY = SESSION + 0x30000


class Request(CurlImage):
    def __init__(self, image, upstream):
        super().__init__(image, upstream)
        self.machine.mem_map(LARGE_BODY, 0x11000)
        self.machine.mem_write(LARGE_BODY, b'abc' + bytes(65536))
        for ch in b' \t\n\r\v\f':
            self.machine.mem_write(DATA + 0x501 + ch, b'\x08')
        for name in ('Curl_add_buffer', 'Curl_add_bufferf', 'Curl_add_buffer_send',
                     'Curl_http_output_auth', 'Curl_setup_transfer', 'curl_maprintf', 'Curl_infof', 'Curl_failf',
                     'Curl_getformdata'):
            self.install(name, lambda *_, name=name: self.callback(name))
        for i, name in enumerate(('calloc', 'strdup', 'free', 'memcpy', '__memcpy_chk', 'strchr', 'malloc')):
            addr = DATA + 0x720 + 16*i
            self.hook(addr, lambda *_, name=name: self.callback(name))
            self.bind_imports({name: addr})
            if 'Curl_c' + name in self.library.objects:
                self.write(self.library.objects['Curl_c' + name], addr)

    def formatted(self, start):
        fmt = self.text(self.args(start)[-1])
        index = start

        def replace(match):
            nonlocal index
            word = self.args(index + 1)[-1]
            index += 1
            conv = match[0]
            if conv == b'%s':
                return self.text(word)
            if conv == b'%lld':
                word |= self.args(index + 1)[-1] << 32
                index += 1
            if conv == b'%x':
                return f'{word:x}'.encode()
            bits = 64 if conv == b'%lld' else 32
            if conv in (b'%ld', b'%d', b'%lld') and word >= 1 << (bits - 1):
                word -= 1 << bits
            return str(word).encode()

        return re.sub(rb'%s|%hu|%lld|%ld|%d|%x', replace, fmt)

    def allocate(self, text):
        ptr = self.next_ptr
        self.next_ptr += (len(text) + 8) & ~7
        assert self.next_ptr < CONN + 0x7000
        self.machine.mem_write(ptr, text + b'\0')
        return ptr

    def callback(self, name):
        result = 0
        if name == 'calloc':
            count, size = self.args(2)
            assert count == 1 and size in (12, 68 if self.arm else 84)
            if size == 12:
                result = 0 if self.mode == 'buffer_error' else BUFFER
            else:
                result = 0 if self.mode == 'alloc_error' else HTTP
        elif name == 'strdup':
            text = self.text(self.args(1)[0])
            result = 0 if self.mode == 'host_error' else self.allocate(text)
        elif name == 'free':
            pass
        elif name == 'malloc':
            result = self.allocate(bytes(self.args(1)[0]))
        elif name in ('memcpy', '__memcpy_chk'):
            out, src, length = self.args(3)
            self.machine.mem_write(out, bytes(self.machine.mem_read(src, length)))
            result = out
        elif name == 'strchr':
            src, ch = self.args(2)
            i = (self.text(src) + b'\0').find(bytes([ch & 255]))
            result = src + i if i >= 0 else 0
        elif name == 'curl_maprintf':
            result = self.allocate(self.formatted(1))
        elif name == 'Curl_http_output_auth':
            conn, verb, path, proxy = self.args(4)
            self.trace.append(('auth', conn, self.text(verb), self.text(path), proxy & 255))
            result = 67 if self.mode == 'auth_error' else 0
        elif name == 'Curl_getformdata':
            result = 27 if self.mode == 'form_error' else 0
            if self.mode == 'form':
                _, out, _, _, size = self.args(5)
                form = HANDLER + 64
                line = b'Content-Type: multipart/form-data; boundary=game\r\n'
                self.machine.mem_write(EXTRA + 64, line)
                self.write(form, form + 16, 0, EXTRA + 64, len(line))
                self.write(form + 16, 0, 1, BODY, 7)
                self.write(out, form)
                self.write(size, 7)
        elif name in ('Curl_add_bufferf', 'Curl_add_buffer'):
            if name == 'Curl_add_bufferf':
                data = self.formatted(2)
            else:
                _, pointer, length = self.args(3)
                data = self.machine.mem_read(pointer, length)
            self.out.extend(data)
            result = 27 if self.mode == 'append_error' else 0
        elif name == 'Curl_add_buffer_send':
            buffer, conn, total, body, sock = self.args(5)
            assert buffer == BUFFER and conn == CONN and sock == 0
            self.trace.append(('send', bytes(self.out), body))
            self.write(total, len(self.out))
            result = 55 if self.mode == 'send_error' else 0
        elif name == 'Curl_setup_transfer':
            self.trace.append(('transfer', self.args(7 if self.arm else 8)))
        else:
            self.trace.append((name, self.text(self.args(2)[1])))
        self.result(result)

    def run(self, kind, mode, flags):
        self.mode, self.trace, self.out, self.next_ptr = mode, [], bytearray(), HEAP
        self.machine.mem_write(SESSION, bytes(0x9000))
        self.machine.mem_write(CONN, bytes(0x8000))
        for where, text in ((HOST, b'levels.local'), (PATH, b'/one?lang=zh'), (URL, b'http://levels.local/one?lang=zh'),
                            (BODY, b'abc\x00xyz'), (EXTRA, b'test'), (RANGE, b'1-3')):
            self.machine.mem_write(where, text + b'\0')
        self.write(CONN, SESSION)
        self.write(CONN + 128, HOST, HOST)
        self.write(CONN + 448, HANDLER, HANDLER)
        self.write(HANDLER + 56, 1)
        self.write(CONN + 156, 8080 if flags & 1 else 80)
        self.machine.mem_write(CONN + 407, bytes([bool(flags & 2)]))
        self.write(SESSION + (34068 if self.arm else 34164), PATH)
        self.write(SESSION + (812 if self.arm else 856), URL)
        self.write(SESSION + (432 if self.arm else 472), kind)
        self.write(SESSION + (436 if self.arm else 476), 1 if flags & 4 else 2)
        self.write(SESSION + (356 if self.arm else 380), 7)
        self.write(SESSION + (244 if self.arm else 264), 7)
        if mode != 'stream':
            self.write(SESSION + (236 if self.arm else 256), BODY)
        if flags & 8:
            for offset in ((820, 628, 644) if self.arm else (864, 672, 688)):
                self.write(SESSION + offset, EXTRA)
        if flags & 16:
            self.write(SESSION + (636 if self.arm else 680), EXTRA)
        if mode == 'range':
            self.machine.mem_write(SESSION + (34073 if self.arm else 34169), b'\x01')
            self.write(SESSION + (34076 if self.arm else 34172), RANGE)
        if mode in ('expect', 'chunked', 'custom_host'):
            header = {'expect': b'Expect: 100-continue', 'chunked': b'Transfer-Encoding: chunked',
                      'custom_host': b'Host: example.local'}[mode]
            self.machine.mem_write(EXTRA + 64, header + b'\0')
            self.write(EXTRA + 32, EXTRA + 64, 0)
            self.write(SESSION + (380 if self.arm else 420), EXTRA + 32)
        if mode == 'upload':
            self.machine.mem_write(SESSION + (565 if self.arm else 609), b'\x01')
        if mode == 'probe':
            self.machine.mem_write(SESSION + (33973 if self.arm else 34065), b'\x01')
        if mode == 'resume':
            self.write(SESSION + (34080 if self.arm else 34176), 2)
        if mode.startswith('size='):
            size = int(mode[5:])
            self.write(SESSION + (236 if self.arm else 256), LARGE_BODY)
            self.write(SESSION + (244 if self.arm else 264), size)
            if flags & 1:
                self.machine.mem_write(EXTRA + 64, b'Expect:\0')
                self.write(EXTRA + 32, EXTRA + 64, 0)
                self.write(SESSION + (380 if self.arm else 420), EXTRA + 32)
        rc = self.call('Curl_http', CONN, DONE)
        # Read from the callback actually installed by the original or rebuilt
        # request. The callable has a different ELF address in each binary.
        reader, context = self.read(CONN + 552, 2)
        if reader:
            f = self.library.functions['Curl_FormReader']
            form = (reader & ~1 if self.arm else reader) == BASE + f.address
            assert form == (kind == 3)
            isa = 'Thumb' if self.arm and reader & 1 else 'ARM' if self.arm else 'i386'
            self.library.functions['request-reader'] = SimpleNamespace(address=(reader & ~1 if self.arm else reader) - BASE, isa=isa)
            read = self.call('request-reader', EXTRA + 128, 1, 3, context)
            assert read == 3 and bytes(self.machine.mem_read(EXTRA + 128, 3)) == b'abc'
            self.write(CONN + 552, 1 if form else 2)
        # p_accept points to an ELF string literal at a different link address.
        slot = HTTP + (16 if self.arm else 20)
        ptr, = self.read(slot, 1)
        accept = self.text(ptr) if ptr else None
        self.write(slot, 0)
        assert self.machine.mem_read(DONE, 1) == b'\x01'
        return (rc, self.trace, bytes(self.out), accept, self.machine.mem_read(SESSION, 0x9000),
                self.machine.mem_read(CONN, self.next_ptr - CONN))


def main():
    with zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            old = Request(apk.read(f'lib/{abi}/libbtr.so'), False)
            new = Request((ROOT / 'build' / f'btr-curl7217-{abi}' / 'libbtr_curl7217.so').read_bytes(), True)
            count = 0
            for kind in (1, 2, 3, 4, 5):
                for mode in ('ok', 'range', 'stream', 'alloc_error', 'host_error', 'auth_error',
                             'buffer_error', 'append_error', 'send_error', 'form_error', 'form',
                             'expect', 'chunked', 'custom_host', 'upload', 'probe', 'resume'):
                    for flags in range(32):
                        try:
                            a, b = old.run(kind, mode, flags), new.run(kind, mode, flags)
                            for i, (x, y) in enumerate(zip(a, b)):
                                assert x == y, (i, (x, y) if i < 4 else (len(x), len(y),
                                                [j for j, (l, r) in enumerate(zip(x, y)) if l != r][:12]))
                            if mode == 'ok' and not flags:
                                assert a[0] == 0 and a[2].startswith(
                                    {1: b'GET', 2: b'POST', 3: b'POST', 4: b'PUT', 5: b'HEAD'}[kind] +
                                    b' /one?lang=zh HTTP/1.1\r\n')
                                assert b'Host: levels.local\r\n' in a[2]
                                if kind == 2:
                                    assert a[2].endswith(b'\r\n\r\nabc\x00xyz')
                        except Exception as exc:
                            raise RuntimeError((abi, kind, mode, flags, old.trace)) from exc
                        count += 1
            print(f'{abi}: {count} request constructions matched', flush=True)
            for size in (1023, 1024, 1025, 65535, 65536, 65537):
                for suppress_expect in (0, 1):
                    a = old.run(2, f'size={size}', suppress_expect)
                    b = new.run(2, f'size={size}', suppress_expect)
                    assert a == b and a[0] == 0
                    if suppress_expect:
                        submitted, = (args[2] for args in a[1] if args[0] == 'send')
                        assert submitted == (size if size < 65536 else 0)
            print(f'{abi}: 12 POST size boundaries matched', flush=True)
            if abi == 'x86':
                for kind in (1, 2, 4):
                    counts = []
                    for image in (old, new):
                        instructions = 0

                        def tick(*_):
                            nonlocal instructions
                            instructions += 1

                        sec = image.library.elf.sections['.text']
                        start = BASE + sec.address
                        hook = image.machine.hook_add(UC_HOOK_CODE, tick, None, start, start + sec.size - 1)
                        image.run(kind, 'ok', 0)
                        image.machine.hook_del(hook)
                        counts.append(instructions)
                    print(f'x86 method {kind}: {counts[0]} original, {counts[1]} rebuilt instructions', flush=True)


if __name__ == '__main__':
    main()

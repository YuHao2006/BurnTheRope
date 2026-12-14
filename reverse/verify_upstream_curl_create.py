"""Exercise create_conn through Curl_connect with in-memory names, caches and resolver replies."""

import ctypes
import re
import struct
import zipfile
from unicorn import UC_HOOK_CODE

from verify_native_abis import BASE, DATA
from verify_upstream_curl_proxy import CONN, ROOT, SESSION, CurlImage


URL, OUT, CACHE, SLOTS, PROXY, USER, PASS, RANGE, DNS = (CONN + 0x100 * i for i in range(9))
HEAP = SESSION + 0x30000


class Create(CurlImage):
    def __init__(self, image, upstream):
        super().__init__(image, upstream)
        self.machine.mem_map(HEAP, 0x20000)
        for name in ('curlx_tvnow', 'curl_getenv', 'Curl_timeleft', 'Curl_resolv_timeout',
                     'Curl_setup_conn', 'Curl_disconnect', 'Curl_socket_ready', 'Curl_infof', 'Curl_failf', 'Curl_parsenetrc'):
            self.install(name, lambda *_, name=name: self.callback(name))
        imports = ('calloc', 'malloc', 'strdup', 'free', 'memcpy', '__memcpy_chk', 'memset',
                   'strchr', 'strrchr', 'strstr', 'strcpy', 'strncpy', 'strcmp', 'strncmp',
                   'memmove', 'strcat', 'strtol', 'atoi', 'memcmp', 'strtoul', '__strcpy_chk', 'open', 'close', '__open_2')
        for i, name in enumerate(imports):
            addr = DATA + 0x780 + 16*i
            self.hook(addr, lambda *_, name=name: self.libcall(name))
            self.bind_imports({name: addr})
            if 'Curl_c' + name in self.library.objects:
                self.write(self.library.objects['Curl_c' + name], addr)
        for ch in b' \t\n\r\v\f':
            self.machine.mem_write(DATA + 0x501 + ch, b'\x08')
        table = DATA + 0xb00
        self.machine.mem_write(table, struct.pack('<257h', 0, *bytes(range(256)).lower()))
        self.write(table - 4, table)
        self.bind_imports({'_tolower_tab_': table - 4})
        self.pointer_words = {}
        for name in ('Curl_recv_plain', 'Curl_send_plain'):
            fn = self.library.functions[name]
            self.pointer_words[BASE + fn.address + (fn.isa == 'Thumb')] = len(self.pointer_words) + 1
        for name in ('Curl_handler_http', 'Curl_handler_file', 'Curl_handler_dict', 'Curl_handler_gopher'):
            self.pointer_words[self.library.objects[name]] = len(self.pointer_words) + 1
        self.install('Curl_llist_alloc', self.list_alloc)

    def list_alloc(self, *_):
        destructor, = self.args(1)
        code = bytes(self.machine.mem_read(destructor & ~1 if self.arm else destructor, 10))
        assert code.startswith((b'\xc3', b'\x70\x47', b'\x1e\xff\x2f\xe1',
                                bytes.fromhex('5589e583e4fc89ec5dc3'))), code
        address = self.alloc(16)
        self.write(address + 8, destructor)
        self.pointer_words[destructor] = 7
        self.result(address)

    def scan(self, *_):
        ptr, fmt, *args = self.args(5)
        spec = self.text(fmt)
        if spec == b'[%*45[0123456789abcdefABCDEF:.]%c':
            values = [ctypes.create_string_buffer(1)]
        else:
            n = {b'%15[^:]:%[^\n]': 2, b'%15[^\n:]://%[^\n/?]%[^\n]': 3,
                 b'%[^\n/?]%[^\n]': 2, b'%255[^:@]:%255[^@]': 2}[spec]
            values = [ctypes.create_string_buffer(1024) for _ in range(n)]
        count = self.libc.sscanf(self.text(ptr), spec, *values)
        for dest, v in zip(args, values[:max(0, count)]):
            self.machine.mem_write(dest, v.raw[:1] if spec.endswith(b'%c') else v.value + b'\0')
        self.result(count)

    def alloc(self, size):
        p = self.next_ptr
        self.next_ptr += (size + 15) & ~15
        assert self.next_ptr <= HEAP + 0x20000
        return p

    def libcall(self, name):
        a, b, n = self.args(3)
        result = a
        if name in ('malloc', 'calloc'):
            result = self.alloc(a if name == 'malloc' else a*b)
        elif name == 'strdup':
            data = self.text(a) + b'\0'
            if data[:-1] == self.fail_copy:
                self.result(0)
                return
            result = self.alloc(len(data))
            self.machine.mem_write(result, data)
        elif name == 'free':
            pass
        elif name in ('open', '__open_2'):
            self.events.append(('open', self.text(a)))
            result = -1 if self.mode == 'missing' else 23
        elif name == 'close':
            self.events.append(('close', a))
        elif name in ('memcpy', '__memcpy_chk', 'memmove'):
            self.machine.mem_write(a, bytes(self.machine.mem_read(b, n)))
        elif name == 'memset':
            self.machine.mem_write(a, bytes([b & 255]) * n)
        elif name in ('strchr', 'strrchr', 'strstr'):
            text = self.text(a) + b'\0'
            key = self.text(b) if name == 'strstr' else bytes([b & 255])
            i = text.rfind(key) if name == 'strrchr' else text.find(key)
            result = a + i if i >= 0 else 0
        elif name in ('strcpy', '__strcpy_chk', 'strncpy', 'strcat'):
            data = self.text(b) + b'\0'
            if name == 'strncpy':
                data = data[:n].ljust(n, b'\0')
            self.machine.mem_write(a + (len(self.text(a)) if name == 'strcat' else 0), data)
        elif name in ('strtol', 'strtoul', 'atoi'):
            base = 10 if name == 'atoi' else n
            assert base in (10, 16)
            m = re.match(rb'\s*[+-]?[\da-fA-F]+' if base == 16 else rb'\s*[+-]?\d+', self.text(a))
            result = int(m[0], base) if m else 0
            if name != 'atoi' and b:
                self.write(b, a + (m.end() if m else 0))
        else:
            if name == 'memcmp':
                x, y = self.machine.mem_read(a, n), self.machine.mem_read(b, n)
            else:
                x, y = self.text(a), self.text(b)
                if name == 'strncmp':
                    x, y = x[:n], y[:n]
            result = (x > y) - (x < y)
        self.result(result)

    def callback(self, name):
        result = 0
        if name == 'curlx_tvnow':
            result, = self.args(1)
            self.write(result, 13, 250000)
        elif name == 'Curl_resolv_timeout':
            _, host, port, out, timeout = self.args(5)
            self.events.append(('resolve', self.text(host), port, timeout))
            self.write(out, DNS if self.mode == 'ok' else 0)
            result = {'ok': 0, 'pending': 1, 'timeout': -2, 'missing': -1}[self.mode]
        elif name == 'Curl_timeleft':
            result = 4321
        elif name == 'Curl_setup_conn':
            _, done = self.args(2)
            self.machine.mem_write(done, b'\x01')
            self.events.append(('setup',))
        elif name == 'Curl_disconnect':
            self.events.append(('disconnect',))
        elif name == 'Curl_socket_ready':
            self.events.append(('poll', self.args(3)))
            result = int(self.dead)
        elif name == 'Curl_parsenetrc':
            host, user, password, file = self.args(4)
            self.events.append(('netrc', self.text(host), self.text(user), self.text(file)))
            if self.mode == 'ok':
                self.machine.mem_write(user, b'fixture-user\0')
                self.machine.mem_write(password, b'fixture-password\0')
            else:
                result = 1
        elif name in ('Curl_failf', 'Curl_infof'):
            self.events.append((name, self.text(self.args(2)[1])))
        self.result(result)

    def reset(self):
        self.next_ptr = HEAP
        self.dead = False
        self.fail_copy = None
        self.machine.mem_write(HEAP, bytes(0x20000))
        self.machine.mem_write(SESSION, bytes(0x9000))
        self.machine.mem_write(CONN, bytes(0x1000))
        self.write(SESSION + (1044 if self.arm else 1132), CACHE)
        self.write(CACHE, SLOTS, 4)
        self.write(SESSION + (772 if self.arm else 816), 0xffffffff, 0xffffffff)
        for offset, value in zip((268, 200, 240, 316) if self.arm else (292, 220, 260, 340),
                                 (DATA + 0x720, OUT + 32, DATA + 0x730, OUT + 36)):
            self.write(SESSION + offset, value)

    def heap_snapshot(self):
        snapshot = bytearray(self.machine.mem_read(HEAP, self.next_ptr - HEAP))
        for offset in range(0, len(snapshot), 4):
            word, = struct.unpack_from('<I', snapshot, offset)
            if word in self.pointer_words:
                struct.pack_into('<I', snapshot, offset, 0xf1000000 + self.pointer_words[word])
        return snapshot

    def run(self, url, mode, flags):
        self.mode, self.events = mode, []
        for p, s in ((URL, url), (PROXY, b'http://proxy.local:8888'), (USER, b'player'), (PASS, b'secret'), (RANGE, b'2-4')):
            self.machine.mem_write(p, s + b'\0')
        self.write(OUT, 0, 0, 0)
        self.write(SESSION + (812 if self.arm else 856), URL)
        self.write(SESSION + (684 if self.arm else 728), PROXY if flags & 1 else 0)
        self.write(SESSION + (732 if self.arm else 776), USER if flags & 2 else 0, PASS if flags & 2 else 0)
        self.write(SESSION + (688 if self.arm else 732), RANGE if flags & 4 else 0)
        if flags & 16:
            self.write(SESSION + (568 if self.arm else 612), 1)
            self.write(SESSION + (676 if self.arm else 720), RANGE)
        if flags & 32:
            self.machine.mem_write(DNS + 32, b'fixture-ca\0')
            self.write(SESSION + (704 if self.arm else 748), DNS + 32, USER)
        self.machine.mem_write(SESSION + (575 if self.arm else 619), bytes([bool(flags & 8)]))
        rc = self.call('Curl_connect', SESSION, OUT, OUT + 4, OUT + 8)
        conn, asynchronous, done = self.read(OUT, 3)
        self.connection = conn

        def string_at(base, offset):
            p, = self.read(base + offset, 1)
            return self.text(p) if p else None

        state = None if not conn else (
            *(string_at(conn, off) for off in (128, 144, 260, 264)),
            *self.read(conn + 152, 2), self.read(conn + 52, 2), self.machine.mem_read(conn + 405, 1)[0],
            self.read(conn + 544, 4), string_at(SESSION, 34076 if self.arm else 34172))
        slots = tuple((bool(p), p == conn and bool(p)) for p in self.read(SLOTS, 4))
        return rc, asynchronous, done, state, slots, self.events

    def reuse(self, url, flags, variation):
        self.reset()
        assert self.run(url, 'ok', flags)[0] == 0
        first = self.connection
        self.machine.mem_write(first + 48, bytes([variation == 'busy']))
        self.machine.mem_write(first + 404, bytes([variation == 'closing']))
        self.write(first + 304, 13)
        self.dead = variation == 'dead'
        if variation == 'again':
            flags |= 8
        second = url if variation != 'other' else b'http://second.local/path'
        result = self.run(second, 'ok', flags)
        return self.connection == first, result

    def full_cache(self, idle, times):
        self.reset()
        for i in range(4):
            result = self.run(f'http://level{i}.local/'.encode(), 'ok', 8)
            assert result[0] == 0 and result[3][6][0] == i
            self.machine.mem_write(self.connection + 48, bytes([i not in idle]))
            self.write(self.connection + 0x120, times[i], 0)
        return self.run(b'http://new.local/', 'ok', 8)


def main():
    urls = (b'http://levels.local/one', b'http://u:p@levels.local:8080/two',
            b'dict://levels.local/d:rope', b'gopher://levels.local/1/game')
    with zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            old = Create(apk.read(f'lib/{abi}/libbtr.so'), False)
            new = Create((ROOT / 'build' / f'btr-curl7217-{abi}' / 'libbtr_curl7217.so').read_bytes(), True)
            address = BASE + {'x86': 0x242b20, 'armeabi': 0x1a74ec, 'armeabi-v7a': 0x1a4978}[abi]
            entered = 0

            def enter(*_):
                nonlocal entered
                entered += 1

            old.machine.hook_add(UC_HOOK_CODE, enter, None, address, address)
            count = 0
            for url in urls:
                for mode in ('ok', 'pending', 'timeout', 'missing'):
                    for flags in range(64):
                        old.reset()
                        new.reset()
                        a, b = old.run(url, mode, flags), new.run(url, mode, flags)
                        assert a == b, (abi, url, mode, flags, a, b)
                        assert old.machine.mem_read(SESSION, 0x8700) == new.machine.mem_read(SESSION, 0x8700), (abi, url, mode, flags)
                        x, y = old.heap_snapshot(), new.heap_snapshot()
                        assert x == y, (abi, url, mode, flags, len(x), len(y),
                                        [i for i, (l, r) in enumerate(zip(x, y)) if l != r][:16])
                        assert a[0] == {'ok': 0, 'pending': 0, 'timeout': 28, 'missing': 5 if flags & 1 else 6}[mode]
                        assert a[1] == (mode == 'pending')
                        if a[0] == 0:
                            user, password = a[3][2:4]
                            if flags & 16 and mode == 'ok':
                                assert (user, password) == (b'fixture-user', b'fixture-password')
                            elif flags & 2:
                                assert (user, password) == (b'player', b'secret')
                        count += 1
            for path in (b'file:///data/levels/one', b'file:///data/levels/a%20b'):
                for mode in ('ok', 'missing'):
                    for flags in (0, 4):
                        old.reset()
                        new.reset()
                        a, b = (im.run(path, mode, flags) for im in (old, new))
                        assert a == b and a[0] == (37 if mode == 'missing' else 0), (abi, path, a, b)
                        assert ('open', path[7:].replace(b'%20', b' ')) in a[-1]
                        count += 1
            for text, flags in ((b'fixture-ca', 32), (b'player', 2), (b'secret', 2), (b'2-4', 4)):
                for im in (old, new):
                    im.reset()
                    im.fail_copy = text
                a, b = (im.run(urls[0], 'ok', flags) for im in (old, new))
                assert a == b and a[0] == 27 and not a[3], (abi, text, a, b)
                count += 1
            pairs = 0
            for variation in ('match', 'again', 'busy', 'closing', 'other', 'dead'):
                for flags in range(8):
                    a, b = (im.reuse(urls[0], flags, variation) for im in (old, new))
                    assert a == b, (abi, variation, flags, a, b)
                    assert a[0] == (variation == 'match' or variation == 'other' and flags & 1 == 1), (abi, variation, flags, a)
                    assert bool([e for e in a[1][-1] if e[0] == 'resolve']) != a[0]
                    count += 1
                    pairs += 1
            assert entered == count + pairs
            for idle, times, expected in (((), (1, 1, 1, 1), 0xffffffff),
                    ((1, 3), (0, 8, 2, 4), 3), ((1, 2), (9, 5, 5, 1), 1)):
                a, b = (im.full_cache(idle, times) for im in (old, new))
                assert a == b and a[3][6][0] == expected, (abi, idle, a, b)
                count += 1
            assert entered == count + pairs + 12
            print(f'{abi}: {count} cases, {entered} original create_conn entries matched', flush=True)
            if abi == 'x86':
                for flags in (0, 7):
                    counts = []
                    for im in (old, new):
                        executed = 0

                        def tick(*_):
                            nonlocal executed
                            executed += 1

                        section = im.library.elf.sections['.text']
                        start = BASE + section.address
                        hook = im.machine.hook_add(UC_HOOK_CODE, tick, None, start, start + section.size - 1)
                        im.reset()
                        im.run(urls[0], 'ok', flags)
                        im.machine.hook_del(hook)
                        counts.append(executed)
                    print(f'x86 flags {flags} instructions: {counts[0]} original, {counts[1]} rebuilt', flush=True)


if __name__ == '__main__':
    main()

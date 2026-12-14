"""Compare the original cookie record functions with C++ using local synthetic records."""

import argparse
import ctypes
from pathlib import Path
from random import Random
import re
import subprocess
import zipfile

from unicorn.x86_const import UC_X86_REG_EDX

from verify_legacy_curl_form_builder import STACK
from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE, DATA


LOCALS = {
    'x86': (0x2473e0, 0x247460, 0x2474e0, 0x247540),
    'armeabi': (0x1aaee8, 0x1aafa8, 0x1aaffc, 0x1ab044),
    'armeabi-v7a': (0x1a83b8, 0x1a8478, 0x1a84cc, 0x1a8514),
}
NAMES = ('destroy_record', 'compare_paths', 'tail_match', 'format_record', 'Curl_cookie_freelist', 'Curl_cookie_clearall',
         'Curl_cookie_clearsess', 'Curl_cookie_cleanup', 'Curl_cookie_getlist', 'Curl_cookie_list', 'Curl_cookie_init',
         'Curl_cookie_loadfiles', 'Curl_cookie_add header', 'Curl_cookie_add file', 'Curl_flush_cookies', 'Curl_cookie_init with parser')
TEXTS = ('', 'name', 'value', '/', '/deep', '/deep/path', 'example.test', '.example.test', 'EXAMPLE.TEST',
         'sub.example.test', 'elsewhere.test', 'expiry', 'version', 'max-age', '-', 'local', 'second', 'none',
         'abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789' * 3 + '!?', '/deep/page?part=/else', 'page?key=/else', 'other')
LINES = (b' SeT-Cookie: late=1\n', b'sEt-CoOkIe:\t  demo=2; Path=/\r\n', b' \t# comment\n', b'', b'  plain line\n')
HEADERS = (b'name=value', b'\tname = has spaces \t; Secure; HttpOnly', b'name=value; Path=/deep; Domain=.example.test',
           b'name=; Path=/; domain=example.test; MAX-AGE=123', b'name=after; Max-Age=5; Expires=Thu, 01 Jan 1970 00:00:00 GMT',
           b'name=value; Max-Age="2147483647"; Version=1; Version="2"', b'name=value; expires=bad date',
           b'name=value; expires=Sunday, 06-Nov-94 08:49:37 GMT; Security; HTTPONLY', b'a=v; Domain=localhost; Path=/discard',
           b'a=v; Domain=example.test; Path=/first; Path=\r\n', b'Secure; name=value; HttpOnly; Path=/',
           b'=skipped;\t Secure ; other=value; value=ignored', b'name=value;Domain=elsewhere.test; Domain=.example.test',
           b'Path=/only', b'secure;httponly', b' \t', b';;name=value; expires=Fri, 20 Jan 2030 08:49:37 GMT;;', b'name=value; Max-Age=-5')
FILE_RECORDS = (b'example.test\tFALSE\t/deep\tTRUE\t201\tname\tvalue\n',
                b'#HttpOnly_.example.test\tTRUE\t/deep\tFALSE\t0\tname\tvalue\r\n', b'example.test\tTrue\tTRUE\t22\tname\tvalue',
                b'example.test\tFALSE\tFALSE\t-199\tname\t', b'example.test\tFALSE\t/deep\tTrue\t0\tname',
                b'example.test\tFALSE\t/deep\tFALSE\t4294967296\tname\tvalue', b'example.test\tFALSE\t/\tFALSE\t-9223372036854775808\tname\tx',
                b'example.test\tFALSE\t\t/\tFALSE\t11\tname\tv', b'example.test\tFALSE\t/\tFALSE\t1\tname\tv\tunused',
                b'example.test\tFALSE\t/\tFALSE\t0', b'# comment\tignore\tunused', b'#HttpOnly_#comment\tignore',
                b'example.test:8080\tFALSE\t/\tFALSE\t3\tname\tvalue', b'', b'\t\r\n', b'example.test\tFALSE\ttrue\t15\tname\tx')
BASELINE, ARENA, SHARE, ARGUMENTS = 0x29000000, 0x29010000, 0x29008200, 0x29008300
PARSER_LINE = 0x29008600
MASK = 0xffffffff
EXPIRIES = (0, 0, 199, 200, 201, -199, 4294967296, -9223372036854775808)
BSIZE = 0x1600


class Original(FormatOriginal):
    def __init__(self, abi, image, parser=False):
        super().__init__(abi, image)
        self.machine.mem_map(BASELINE, 0x40000)
        self.routines = LOCALS[abi]
        self.field_offsets = (4, 8, 12, 16, 24, 32, 36) if self.arm else (4, 8, 12, 16, 28, 36, 40)
        self.flag_offsets = (28, 40, 41, 42) if self.arm else (32, 44, 45, 46)
        self.files_offset, self.jar_offset, self.new_offset = (0x33c, 0x344, 0x184) if self.arm else (0x368, 0x370, 0x1ac)
        self.output_offset = 0x278 if self.arm else 0x2a4
        self.pointers = {0: 0, **{i: BASELINE + 0x80 * i for i in range(1, 9)},
                         **{i + 16: BASELINE + 0xb000 + i * 0x200 for i in range(len(TEXTS))},
                         42: BASELINE + 0x8454, 43: BASELINE + 0x8400, 44: BASELINE + 0x8500, 45: BASELINE + 0x4000}
        self.tokens = {a: i for i, a in self.pointers.items()}
        for i, value in enumerate(TEXTS, 16):
            self.machine.mem_write(self.pointers[i], value.encode('ascii') + b'\0')
        hooks = {'strncmp': self.compare_prefix, 'strcasecmp': self.compare_case, 'qsort': self.sort, 'time': self.clock, 'fopen': self.open_file,
                 'fgets': self.read_line, 'fclose': self.close_file}
        targets = {name: DATA + 0x900 + 0x10 * i for i, name in enumerate(hooks)}
        for name, callback in hooks.items():
            self.hook(targets[name], callback)
        self.bind_imports({**targets, '__sF': self.pointers[43]})
        if parser:
            self.bind_parser()
        else:
            self.hook(BASE + self.library.functions['Curl_cookie_add'].address, self.add)
            self.hook(BASE + self.library.functions['Curl_infof'].address, self.warn)
            self.hook(BASE + self.library.functions['curl_mfprintf'].address, self.print_file)
            self.hook(DATA + 0x9b0, self.write_file)
            self.bind_imports({'fwrite': DATA + 0x9b0})
        self.hook(DATA + 0x980, self.lock)
        self.hook(DATA + 0x990, self.unlock)
        self.libc.qsort.argtypes = ctypes.c_void_p, ctypes.c_size_t, ctypes.c_size_t, ctypes.c_void_p
        self.libc.qsort.restype = None

    def bind_parser(self):
        hooks = {'strchr': self.find_character, 'strrchr': self.find_character_back,
                 'memrchr': self.search_backwards, 'strcmp': self.compare_text,
                 'strtok_r': self.next_token, 'strtoll': self.long_number}
        imports = {name: DATA + 0xa00 + i * 16 for i, name in enumerate(hooks)}
        for name, handler in hooks.items():
            self.hook(imports[name], handler)
        self.bind_imports(imports)
        self.hook(BASE + self.library.functions['Curl_infof'].address, self.note)

    def find_character(self, *_):
        text, code = self.args(2)
        offset = (self.text(text) + b'\0').find(bytes((code & 255,)))
        self.result(0 if offset < 0 else text + offset)

    def find_character_back(self, *_):
        text, code = self.args(2)
        offset = (self.text(text) + b'\0').rfind(bytes((code & 255,)))
        self.result(0 if offset < 0 else text + offset)

    def search_backwards(self, *_):
        text, code, size = self.args(3)
        offset = bytes(self.machine.mem_read(text, size)).rfind(bytes((code & 255,)))
        self.result(0 if offset < 0 else text + offset)

    def compare_text(self, *_):
        first, second = (self.text(address) for address in self.args(2))
        self.result((first > second) - (first < second))

    def next_token(self, *_):
        text, separator, cursor = self.args(3)
        assert self.text(separator) == b'\t'
        text = text or self.read(cursor, 1)[0]
        source = self.text(text)
        content = source.lstrip(b'\t')
        first = text + len(source) - len(content)
        if not content:
            self.write(cursor, first)
            self.result(0)
            return
        end = content.find(b'\t')
        if end < 0:
            self.write(cursor, first + len(content))
        else:
            self.machine.mem_write(first + end, b'\0')
            self.write(cursor, first + end + 1)
        self.result(first)

    def scan(self, *_):
        address, pattern = self.args(2)
        fmt = self.text(pattern)
        if fmt not in (b'%4999[^;\r\n]', b'%1023[^;=]=%4999[^;\r\n]'):
            return super().scan()
        source = self.text(address)
        rows = fmt.count(b'%')
        buffers = [ctypes.create_string_buffer(5000) for _ in range(rows)]
        result = self.libc.sscanf(source, fmt, *buffers)
        for address, value in zip(self.args(2 + rows)[2:], buffers[:max(result, 0)]):
            self.machine.mem_write(address, value.value + b'\0')
        self.result(result)

    def decimal_word(self, address, width):
        text = self.text(address)
        token = re.match(rb'\s*[+-]?\d+', text)
        value = int(token[0]) if token else 0
        bounded = min(max(value, -(1 << (width - 1))), (1 << (width - 1)) - 1)
        if value != bounded:
            self.parser_errno = 34
        return bounded

    def number(self, *_):
        address, end, base = self.args(3)
        assert base == 10
        if end:
            return super().number()
        self.result(self.decimal_word(address, 32))

    def long_number(self, *_):
        address, end, base = self.args(3)
        assert not self.arm and end == 0 and base == 10
        value = self.decimal_word(address, 64)
        self.result(value)
        self.machine.reg_write(UC_X86_REG_EDX, (value >> 32) & MASK)

    def note(self, *_):
        session, pattern, first = self.args(3)
        text = self.text(pattern)
        if b'cookie with ' in text:
            code = 0 if b'dotcount' in text else 1
            payload = self.text(first)
            extra = [len(payload), *payload]
        else:
            code = 2 if self.text(first) == b'Added' else 3
            name, value, domain, path, *expiry = self.args(8 if self.arm else 9)[3:]
            if self.arm:
                expiry.append(MASK if expiry[0] & 0x80000000 else 0)
            extra = [*(self.tokens[p] for p in (name, value, domain, path)), *expiry]
        jar = self.jar(self.pointers[1])
        self.events.extend((13, self.tokens[session], code, jar[0], jar[3], *extra))

    def text(self, address):
        if ARENA <= address < ARENA + 32 * BSIZE:
            available = BSIZE - ((address - ARENA) % BSIZE)
            return bytes(self.machine.mem_read(address, available)).split(b'\0', 1)[0]
        if PARSER_LINE <= address < PARSER_LINE + 5504:
            return bytes(self.machine.mem_read(address, PARSER_LINE + 5504 - address)).split(b'\0', 1)[0]
        if BASELINE <= address < ARENA:
            return bytes(self.machine.mem_read(address, 1024)).split(b'\0', 1)[0]
        if STACK & ~0xffff <= address < STACK:
            return bytes(self.machine.mem_read(address, min(5504, STACK - address))).split(b'\0', 1)[0]
        return super().text(address)

    def claim(self, kind, size, extra=0):
        self.allocations += 1
        token = 0 if self.allocations == self.failure else 47 + self.allocations
        self.events.extend((kind, size, extra, token))
        if not token:
            return 0
        address = ARENA + (token - 48) * BSIZE
        self.pointers[token] = address
        self.tokens[address] = token
        self.sizes[token] = size
        assert size <= BSIZE
        self.machine.mem_write(address, (b'\0' if kind == 1 else b'\xa5') * BSIZE)
        return address

    def zero(self, *_):
        count, size = self.args(2)
        self.result(self.claim(1, count * size))

    def allocate(self, *_):
        self.result(self.claim(2, self.args(1)[0]))

    def resize(self, *_):
        old, size = self.args(2)
        old_token = self.tokens[old]
        pointer = self.claim(3, size, old_token)
        if old:
            self.events.extend(self.machine.mem_read(old, self.sizes[old_token]))
        if old and pointer:
            self.machine.mem_write(pointer, bytes(self.machine.mem_read(old, BSIZE)))
        self.result(pointer)

    def release(self, *_):
        self.events.extend((4, self.tokens[self.args(1)[0]]))

    def duplicate(self, *_):
        text = self.text(self.args(1)[0])
        pointer = self.claim(5, len(text) + 1)
        self.events.extend((len(text), *text))
        if pointer:
            self.machine.mem_write(pointer, text + b'\0')
        self.result(pointer)

    def compare_prefix(self, *_):
        a, b, length = self.args(3)
        first, second = self.text(a)[:length], self.text(b)[:length]
        self.result((first > second) - (first < second))

    def compare_case(self, *_):
        first, second = (self.text(address).lower() for address in self.args(2))
        self.result((first > second) - (first < second))

    def sort(self, *_):
        root, count, unit, compare = self.args(4)
        assert unit == 4 and compare == BASE + self.routines[1]
        values = (ctypes.c_uint32 * count)(*self.read(root, count))
        callback = ctypes.CFUNCTYPE(ctypes.c_int, ctypes.POINTER(ctypes.c_uint32), ctypes.POINTER(ctypes.c_uint32))

        @callback
        def by_length(a, b):
            paths = [self.read(p[0] + 12, 1)[0] for p in (a, b)]
            left, right = (len(self.text(path)) if path else 0 for path in paths)
            return (left < right) - (left > right)

        self.libc.qsort(values, count, unit, by_length)
        self.write(root, *values)

    def clock(self, *_):
        assert self.args(1) == (0,)
        self.events.append(12)
        self.result(-200 if self.flags & 0x400 else 200)

    def open_file(self, *_):
        name, mode = self.args(2)
        mode = self.text(mode)
        assert mode in (b'r', b'w')
        if mode == b'r':
            self.events.extend((6, self.tokens[name]))
            self.line_index = 0
        else:
            self.events.extend((16, self.tokens[name]))
        self.result(0 if self.flags & 0x800 else self.pointers[44])

    def write_output(self, file, content):
        self.events.extend((14, self.tokens[file], len(content), *content))

    def write_file(self, *_):
        source, size, count, stream = self.args(4)
        assert size == 1
        self.write_output(stream, bytes(self.machine.mem_read(source, count)))
        self.result(count)

    def print_file(self, *_):
        stream, format_pointer, value = self.args(3)
        fmt = self.text(format_pointer)
        if fmt == b'%s\n':
            content = self.text(value)
            self.write_output(stream, content)
            self.write_output(stream, b'\n')
            self.result(len(content) + 1)
        else:
            assert fmt == b'#\n# Fatal libcurl error\n'
            self.write_output(stream, fmt)
            self.result(len(fmt))

    def warn(self, *_):
        session, fmt, filename = self.args(3)
        assert self.text(fmt) == b'WARNING: failed to save cookies in %s\n'
        self.events.extend((15, self.tokens[session], self.tokens[filename]))

    def read_line(self, *_):
        dest, size, stream = self.args(3)
        self.events.extend((7, size, self.tokens[stream]))
        if self.line_index == ((self.flags >> 12) & 3) + 2:
            self.result(0)
            return
        self.machine.mem_write(dest, LINES[self.line_index] + b'\0')
        self.line_index += 1
        self.result(dest)

    def close_file(self, *_):
        self.events.extend((8, self.tokens[self.args(1)[0]]))
        self.result(0)

    def add(self, *_):
        session, jar, header, value, host, path = self.args(6)
        assert host == path == 0
        text = self.text(value)
        running = self.machine.mem_read(jar + 8, 1)[0]
        new_session = self.machine.mem_read(jar + 16, 1)[0]
        self.events.extend((9, self.tokens[session], self.tokens[jar], header, running, new_session, len(text), *text))
        self.write(jar + 12, self.read(jar + 12, 1)[0] + 1)
        self.result(0)

    def lock(self, *_):
        session, category, access, context = self.args(4)
        self.events.extend((10, self.tokens[session], category, access, self.tokens[context]))

    def unlock(self, *_):
        session, category, context = self.args(3)
        self.events.extend((11, self.tokens[session], category, self.tokens[context]))

    def setup(self, op, flags, seed):
        def word():
            nonlocal seed
            seed = (seed * 1664525 + 1013904223) & MASK
            return seed >> 16

        p = self.pointers
        count = flags & 7
        for i in range(4):
            entry = p[2 + i]
            self.machine.mem_write(entry, bytes(48))
            self.write(entry, p[3 + i] if i + 1 < min(count, 4) else 0)
            for start, width, off in zip((17, 18, 19, 22, 27, 28, 29), (1, 1, 3, 5, 1, 1, 1), self.field_offsets):
                choice = word() % (width + 1)
                self.write(entry + off, p[start + choice - 1] if choice else 0)
            expire = EXPIRIES[word() % 8]
            self.write(entry + 20, *((expire,) if self.arm else (expire, expire >> 32)))
            for off, mask in zip(self.flag_offsets, (3, 3, 255, 3)):
                self.machine.mem_write(entry + off, bytes((word() & mask,)))
            if op in (3, 9) and flags & 0x4000 and not i & 1:
                self.write(entry + 8, p[34])
        self.write(p[1], p[2] if count else 0, p[31] if flags & 16 else 0, 55, 0 if flags & 32 else count, 77)
        if op in (12, 13, 15):
            self.write(p[1] + 8, 55 if flags & 0x4000 else 0)
            self.write(p[1] + 16, 77 if flags & 0x8000 else 0)
            for i in range(4):
                entry = p[2 + i]
                self.write(entry + 4, p[37 if i & 1 else 17])
                self.write(entry + 16, 0 if flags & 0x2000 else p[22])
                self.write(entry + 12, p[20 if flags & 0x1000 else 19])
                self.machine.mem_write(entry + self.flag_offsets[2], bytes((1 if flags & 0x800 else 0,)))
        for i, text in enumerate((31, 30, 32)):
            self.write(p[6 + i], p[text], p[7 + i] if i < 2 else 0)
        self.write(SHARE, 4, 0, DATA + 0x980, DATA + 0x990, p[44], 0, 0)
        self.write(p[45] + 0x10, SHARE)
        self.write(p[45] + self.files_offset, 0 if flags & 64 else p[6])
        self.write(p[45] + self.jar_offset, 0 if flags & 8 else p[1])
        self.machine.mem_write(p[45] + self.new_offset, bytes((flags >> 24,)))
        self.write(p[45] + self.output_offset, p[(0, 16, 30, 31)[(flags >> 6) & 3]])
        if op == 14 and flags & 0x8000:
            self.write(SHARE + 0x18, 0 if flags & 8 else p[1])

    def jar(self, address):
        head, file, running, count, new = self.read(address, 5)
        return [self.tokens[head], self.tokens[file], running & 255, count, new & 255]

    def record(self, address):
        expires = self.read(address + 20, 1 if self.arm else 2)
        if self.arm:
            expires += (MASK if expires[0] & 0x80000000 else 0,)
        return [self.tokens[self.read(address, 1)[0]], *expires,
                *(self.machine.mem_read(address + off, 1)[0] for off in self.flag_offsets),
                *(self.tokens[self.read(address + off, 1)[0]] for off in self.field_offsets)]

    def append_chain(self, output, entry):
        while entry:
            output.extend((self.tokens[entry], *self.record(entry)))
            for off in self.field_offsets:
                field = self.read(entry + off, 1)[0]
                if field:
                    value = self.text(field)
                    output.extend((len(value), *value))
            entry = self.read(entry, 1)[0]

    def run(self, sample):
        op, self.flags, seed, self.failure = sample
        flags = self.flags
        self.line_index = 0
        self.allocations = 0
        self.parser_errno = 75
        self.sizes = {}
        self.events = []
        self.setup(op, flags, seed)
        p = self.pointers
        session, jar, files = p[45], 0 if flags & 8 else p[1], 0 if flags & 64 else p[6]
        output = []
        if op < 4:
            args = {0: (p[2],), 1: (ARGUMENTS, ARGUMENTS + 4), 2: (p[22 + ((flags >> 4) % 5)], p[22 + ((flags >> 7) % 5)]),
                    3: (p[2],)}[op]
            self.write(ARGUMENTS, p[2], p[3])
            result = self.invoke(self.routines[op], *args) if self.arm or op == 1 else self.invoke(self.routines[op], registers=args)
            if op in (1, 2):
                output.append(result if op == 1 else result & 255)
            if op == 3:
                output.append(self.tokens[result])
                if result:
                    text = self.text(result)
                    output.extend((len(text), *text))
        elif op == 4:
            self.invoke(NAMES[op], p[2] if flags & 7 else 0, int(bool(flags & 128)))
        elif op <= 7:
            self.invoke(NAMES[op], jar)
        elif op == 8:
            result = self.invoke(NAMES[op], jar, p[22 + ((flags >> 4) % 5)], p[19 + ((flags >> 8) % 3)], int(bool(flags & 512)))
            output.append(self.tokens[result])
            while result:
                output.extend((self.tokens[result], *self.record(result)))
                result = self.read(result, 1)[0]
        elif op == 9:
            result = self.invoke(NAMES[op], session)
            output.append(self.tokens[result])
            while result:
                text_address, following = self.read(result, 2)
                text = self.text(text_address)
                output.extend((self.tokens[result], self.tokens[text_address], len(text), *text))
                result = following
        elif op == 10:
            jar = self.invoke(NAMES[op], session, p[(0, 16, 30, 31)[(flags >> 6) & 3]], jar, flags >> 24)
        elif op == 11:
            self.invoke(NAMES[op], session)
            jar = self.read(session + self.jar_offset, 1)[0]
            files = self.read(session + self.files_offset, 1)[0]
        elif op in (12, 13):
            choices = HEADERS if op == 12 else FILE_RECORDS
            row = (flags >> 16) & 255
            line = choices[row % len(choices)]
            if op == 12 and flags >> 26 == 63:
                line = (b'n' * (1022 + row % 4) + b'=val; Path=/deep' if row & 1
                        else b'name=' + b'v' * (4997 + row % 5) + b'  ; HttpOnly')
            line += b'\0'
            self.machine.mem_write(PARSER_LINE, line)
            host, path = p[(0, 22, 25, 26)[(flags >> 6) & 3]], p[(0, 20, 35, 36)[(flags >> 8) & 3]]
            result = self.invoke('Curl_cookie_add', session, p[1], int(op == 12), PARSER_LINE, host, path)
            output.extend((self.tokens[result], *self.machine.mem_read(PARSER_LINE, len(line))))
            self.append_chain(output, self.pointers[self.jar(p[1])[0]])
        elif op == 14:
            self.invoke(NAMES[op], session, int(bool(flags & 0x4000)))
            jar = self.read(session + self.jar_offset, 1)[0]
            files = self.read(session + self.files_offset, 1)[0]
        elif op == 15:
            jar = self.invoke('Curl_cookie_init', session, p[(0, 16, 30, 31)[(flags >> 6) & 3]],
                              jar, flags >> 24 if flags & 512 else 0)
            if jar:
                self.append_chain(output, self.read(jar, 1)[0])
        output.extend((self.tokens[jar], self.tokens[files], *self.jar(p[1])))
        if jar and jar != p[1]:
            output.extend(self.jar(jar))
        for i in range(4):
            output.extend(self.record(p[2 + i]))
        if op in (12, 13):
            output.append(self.parser_errno)
        return output + self.events


def corpus(count, parser=False):
    rng = Random(0x2488f0)
    for op in ((12, 13, 15) if parser else (*range(12), 14)):
        for _ in range(count):
            flags = (rng.getrandbits(32) & ~7) | rng.randrange(5)
            yield op, flags, rng.getrandbits(32), rng.randrange(18) if op in (3, 8, 9, 10, 11, 12, 13, 14, 15) else 0


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    parser.add_argument('--parser', action='store_true')
    args = parser.parse_args()
    samples = list(corpus(args.cases, args.parser))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in LOCALS:
            original = Original(abi, apk.read(f'lib/{abi}/libbtr.so'), args.parser)
            data = ''.join(' '.join(map(str, (*sample, int(original.arm)))) + '\n' for sample in samples)
            probe = subprocess.run([str(args.probe.resolve())], input=data, text=True, capture_output=True, check=True)
            output = [list(map(int, line.split())) for line in probe.stdout.splitlines()]
            assert len(output) == len(samples)
            for sample, actual in zip(samples, output):
                expected = original.run(sample)
                if expected != actual:
                    first = next((i for i, values in enumerate(zip(expected, actual)) if values[0] != values[1]),
                                 min(len(expected), len(actual)))
                    raise AssertionError((abi, NAMES[sample[0]], sample, first, expected[first:first+45], actual[first:first+45],
                                          len(expected), len(actual)))
            scope = 'parser or loader route' if args.parser else 'cookie entry point'
            print(f'{abi}: {args.cases:,} cases per {scope} matched', flush=True)


if __name__ == '__main__':
    main()

"""Compare local address-cache and timeout control using simulated callbacks."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE


MEM = 0x36000000
CONN, OUT, HOST, ENTRY, KEY, ADDRESSES = (MEM + i for i in (0x9000, 0x9400, 0x9500, 0x9600, 0x9700, 0x9800))
HANDLER = {'armeabi': 0x19a63c, 'armeabi-v7a': 0x198078, 'x86': 0x234630}
OLD_ACTION = (0x50500, 0xa8a8a8a8, 0x1a7e40f3, 0xb12c0)
MASK = 0xffffffff


def signed(value):
    value &= MASK
    return value - (1 << 32) if value >> 31 else value


def checksum(data):
    result = 2166136261
    for byte in data:
        result = ((result ^ byte) * 16777619) & MASK
    return result


def fixture(row, abi):
    op, flags, value, _, argument = row
    intel = abi == 'x86'
    words = {}

    def put(address, *values):
        for i, word in enumerate(values):
            words[address + 4 * i] = word & MASK

    put(CONN, MEM)
    put(CONN + 0x128, value - ((flags >> 5 & 15) - 3), 120000)
    put(OUT, 0x12345678, BASE + HANDLER[abi])
    put(HOST, 0x6f686563, 0x7473)
    put(ENTRY, ADDRESSES, value - (flags >> 3 & 31), argument ^ 0xaaaa)
    put(MEM, ADDRESSES if flags & 0x80 else 0, 4, 0, 0, ENTRY if flags & 0x40 else 0)
    age = (MASK, 0, 5, 100, 0x80000000, MASK, MASK, MASK)[flags >> 6 & 7]
    put(MEM + (0x220 if intel else 0x1f8), age)
    put(MEM + (0x27c if intel else 0x250), flags & 1)
    return row, words


class Original(FormatOriginal):
    def __init__(self, abi, image, operation):
        super().__init__(abi, image)
        self.machine.mem_map(MEM, 0xb000)
        self.operation, self.abi = operation, abi
        imports = [('inet_pton', self.parse), ('time', self.cache_time), ('sigaction', self.action),
                   ('alarm', self.alarm), ('sigsetjmp', self.interrupted)]
        bindings = {}
        for i, (name, call) in enumerate(imports):
            address = MEM + 0xa000 + i * 0x10
            self.hook(address, call)
            bindings[name] = address
            if name == 'sigsetjmp':
                bindings['__sigsetjmp'] = address
        self.bind_imports(bindings)
        hooks = [
            [('Curl_ip2addr', self.literal), ('Curl_getaddrinfo_ex', self.lookup), ('curl_msnprintf', self.printf)],
            [('curl_maprintf', self.make_key), ('Curl_hash_pick', self.pick), ('Curl_share_lock', self.lock),
             ('Curl_share_unlock', self.unlock), ('Curl_hash_clean_with_criterium', self.clean), ('Curl_ipvalid', self.valid),
             ('Curl_getaddrinfo', self.query), ('Curl_cache_addr', self.cache), ('Curl_freeaddrinfo', self.release_addresses)],
            [('Curl_resolv', self.resolve), ('curlx_tvnow', self.now), ('Curl_failf', self.fail)]
        ]
        for name, call in hooks[operation]:
            address = BASE + self.library.functions[name].address
            self.hook(address, call)
            if name == 'curlx_tvnow' and not self.arm:
                self.machine.mem_write(address, b'\xc2\x04\x00')

    def emit(self, *values):
        self.events.extend(value & MASK for value in values)

    def parse(self, *_):
        family, name, binary = self.args(3)
        self.emit(1, family, name)
        self.write(binary, self.value)
        self.result((self.flags & 3) - 1)

    def literal(self, *_):
        family, binary, name, port = self.args(4)
        self.emit(2, family, self.read(binary, 1)[0], name, port & 0xffff)
        self.result(ADDRESSES if self.flags & 4 else 0)

    def printf(self, *_):
        out, size, fmt, port = self.args(4)
        assert size == 32 and self.machine.mem_read(fmt, 3) == b'%d\0'
        result = str(signed(port)).encode()
        self.machine.mem_write(out, result + b'\0')
        self.result(len(result))

    def lookup(self, *_):
        name, service, hints, result = self.args(4)
        self.emit(3, name, bool(service), self.read(result, 1)[0])
        if service:
            text = bytes(self.machine.mem_read(service, 12)).split(b'\0', 1)[0]
            self.emit(len(text), checksum(text))
        self.emit(*self.read(hints, 8))
        if self.flags & 8:
            self.write(result, ADDRESSES)
        self.result(6 if self.flags & 4 else 0)

    def make_key(self, *_):
        fmt, name, port = self.args(3)
        assert self.text(fmt) == b'%s:%d'
        self.emit(4, name, port)
        if not self.flags & 1:
            self.machine.mem_write(KEY, self.text(name) + b':' + str(signed(port)).encode() + b'\0')
        self.result(0 if self.flags & 1 else KEY)

    def pick(self, *_):
        self.emit(5, *self.args(3))
        self.result(ENTRY if self.flags & 2 else 0)

    def release(self, *_):
        self.emit(6, *self.args(1))

    def lock(self, *_):
        self.emit(7, *self.args(3))
        if self.flags & 0x400:
            self.write(MEM + 0x10, 0)
        self.result(0)

    def unlock(self, *_):
        self.emit(8, *self.args(2))
        self.result(0)

    def cache_time(self, *_):
        self.emit(9)
        if self.flags & 0x800:
            self.write(MEM + (0x1f8 if self.arm else 0x220), 1)
        self.write(self.args(1)[0], self.value)
        self.result(self.value)

    def clean(self, *_):
        table, data, _ = self.args(3)
        maximum, now = map(signed, self.read(data, 2))
        self.emit(10, table, maximum, now, signed(now - self.read(ENTRY + 4, 1)[0]) >= maximum)

    def valid(self, *_):
        self.emit(11, *self.args(1))
        self.result(not self.flags & 4)

    def query(self, *_):
        connection, host, port, waiting = self.args(4)
        self.emit(12, connection, host, port)
        self.write(waiting, self.flags >> 4 & 1)
        self.result(ADDRESSES if self.flags & 8 else 0)

    def cache(self, *_):
        self.emit(13, *self.args(4))
        self.result(ENTRY if self.flags & 0x20 else 0)

    def release_addresses(self, *_):
        self.emit(14, *self.args(1))

    def action(self, *_):
        signal, install, previous = self.args(3)
        self.emit(15, signal, bool(install))
        if previous:
            self.write(previous, *OLD_ACTION)
        if install:
            self.emit(*self.read(install, 4))
        self.result(0)

    def alarm(self, *_):
        self.emit(16, self.args(1)[0])
        self.result(23 if self.alarms else self.timer)
        self.alarms += 1

    def interrupted(self, *_):
        assert self.args(2)[1] == 1
        self.emit(17)
        self.result(bool(self.flags & 2))

    def resolve(self, *_):
        connection, host, port, output = self.args(4)
        self.emit(18, connection, host, port, self.read(output, 1)[0])
        self.write(output, ENTRY if self.flags & 4 else 0)
        self.result(0 if self.flags & 8 else -1)

    def now(self, *_):
        self.emit(19)
        result = self.args(1)[0]
        self.write(result, self.value, 60000)
        self.result(result)

    def fail(self, *_):
        session, message = self.args(2)
        reason = (b'name lookup timed out', b'Previous alarm fired off!').index(self.text(message))
        self.emit(20, session, reason)

    def run(self, row, words):
        op, self.flags, self.value, self.timer, argument = row
        self.events = []
        self.alarms = 0
        self.machine.mem_write(MEM, b'\xa5' * 0xa000)
        for address, value in words.items():
            self.write(address, value)
        if op == 0:
            status = self.invoke('Curl_ipv4_resolve_r', HOST, argument)
        elif op == 1:
            status = self.invoke('Curl_resolv', CONN, HOST, argument, OUT)
        else:
            status = self.invoke('Curl_resolv_timeout', CONN, HOST, 137, OUT, argument)
        return [status, self.read(OUT, 1)[0], checksum(self.machine.mem_read(MEM, 0x300)),
                checksum(self.machine.mem_read(ENTRY, 12)), *self.events]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    options = parser.parse_args()
    rng = Random(0x234b70)
    rows = []
    for op in range(3):
        for i in range(options.cases):
            flags = i & 255 | rng.getrandbits(4) << 8
            argument = (0, -1, 999, 1000, 1500, 5999, 0x7fffffff, -0x80000000)[i >> 3 & 7]
            if op != 2 and i & 5:
                argument = signed(rng.getrandbits(32))
            rows.append((op, flags, rng.getrandbits(32), (0, 1, 2, 8, MASK, 0x80000000)[i // 3 % 6], argument))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in HANDLER:
            prepared = [fixture(row, abi) for row in rows]
            payload = ''.join(' '.join(map(str, (*row, len(words), *(x for pair in words.items() for x in pair)))) + '\n'
                              for row, words in prepared)
            image = apk.read(f'lib/{abi}/libbtr.so')
            implementations = [Original(abi, image, op) for op in range(3)]
            actual = subprocess.run([str(options.probe.resolve()), abi], input=payload, capture_output=True, text=True, check=True)
            for (row, fields), line in zip(prepared, actual.stdout.splitlines(), strict=True):
                recovered = list(map(int, line.split()))
                native = implementations[row[0]].run(row, fields)
                assert native == recovered, (abi, row, native, recovered)
            print(f'{abi}: {len(rows):,} matches across 3 entry points', flush=True)


if __name__ == '__main__':
    main()

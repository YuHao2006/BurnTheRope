"""Compare ten original release, queue and buffer operations with local fixtures."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_curl_form_builder import STACK
from verify_legacy_date import BASE


NAMES = ('Curl_addHandleToPipeline', 'Curl_removeHandleFromPipeline', 'Curl_getoff_all_pipelines',
         'Curl_reset_reqproto', 'Curl_ch_connc', 'connection_delete', 'idle_evict', 'Curl_close',
         'curl_easy_pause', 'Curl_setup_transfer')
LOCALS = {'armeabi': (0x1a4e2c, 0x1a55a8), 'armeabi-v7a': (0x1a245c, 0x1a2b9c), 'x86': (0x240190, 0x240ac0)}
START = 0x2e000000
SESSION, CACHE, SLOTS, GROWN = (START + n for n in (0, 0xa000, 0xa100, 0xa200))
CONNECTION, LIST = (START + n for n in (0x10000, 0xc000))
DATA, PAUSED, RESIZED = (START + n for n in (0x18000, 0x28000, 0x2a000))
MASK = 0xffffffff
RESOURCES = (0x104, 0x108, 0x10c, 0x110, 0x1d4, 0x1d8, 0x1e0, 0x1dc, 0x1f8, 0x1e4, 0x1e8,
             0x1ec, 0x1f0, 0x1f4, 0x350, 0x78, 0x88, 0x214)


def fixture(row, arm):
    op, flags, failure, a, b, c = row
    initial = {}
    watched = set()

    def put(address, *words):
        for index, value in enumerate(words):
            initial[address + index * 4] = value & MASK
            watched.add(address + index * 4)

    cache, last, protocol, magic = (0x414, 0x420, 0x8530, 0x85f8) if arm else (0x46c, 0x478, 0x8594, 0x865c)
    if op < 3:
        a = a % 5
        put(CONNECTION + 0x200, (flags & 1) * 7 | ((flags & 2) << 10) | 0xabc00000)
        put(CONNECTION + 0x204, LIST + 0x100, LIST, LIST + 0x200, LIST + 0x300)
        for i in range(4):
            pipeline = LIST + i * 0x100
            count = ((c >> (i * 3)) + flags) & 3
            nodes = [pipeline + 0x20 + n * 0x10 for n in range(count)]
            put(pipeline, nodes[0] if count else 0, nodes[-1] if count else 0, 0, count)
            for j, node in enumerate(nodes):
                put(node, (b >> ((i + j) * 4)) % 5, nodes[j - 1] if j else 0, nodes[j + 1] if j + 1 < count else 0)
    elif op == 3:
        put(CONNECTION, SESSION)
        put(SESSION + protocol, LIST if flags & 1 else 0, CONNECTION if flags & 2 else a)
    elif op == 4:
        a = (0, 1, 2, 3, 5, 12, MASK, 0x80000000, 0x20000000, 0x7fffffff)[a % 10]
        put(SESSION + cache, CACHE)
        put(SESSION + last, b % 8)
        put(CACHE, SLOTS, (flags >> 1) % 5, 0)
        for i in range(16):
            put(SLOTS + i * 4, CONNECTION if (c >> i) & 1 else 0)
            put(GROWN + i * 4, 0xaaaaaaaa)
    elif op == 5:
        put(CONNECTION + 0x130, a if flags & 2 else MASK, b if flags & 4 else MASK)
        for i, offset in enumerate(RESOURCES + (0x3dc if arm else 0x3e0,)):
            put(CONNECTION + offset, LIST + i * 4 if c & (1 << i) else 0)
        put(CONNECTION + 0x204, LIST if flags & 8 else 0, LIST + 0x100, 0, LIST + 0x300)
    elif op == 6:
        a, b = a % 20 + 100, b % 1000000
        put(SESSION + cache, CACHE if flags & 1 else 0)
        put(CACHE, SLOTS, (0, 1, 4, MASK)[(flags >> 1) & 3])
        for i in range(4):
            connection = CONNECTION + i * 0x400
            put(SLOTS + i * 4, connection if (c >> i) & 1 else 0)
            put(connection, LIST)
            put(connection + 0x30, (flags >> (4 + i)) & 1)
            age = ((c >> (i * 4)) % 16) - 4
            put(connection + 0x120, a - age, (c + 103 * i) % 1000000)
    elif op == 7:
        timers, count, flag, close_results, url, header, final = ((0x84f0, 0x8508, 0x8518, (0x8510, 0x8438, 0x8450),
                                                                     0x32c, 0x424, 0x8580) if arm else
                                                                    (0x854c, 0x8568, 0x8578, (0x8570, 0x8494, 0x84ac),
                                                                     0x358, 0x47c, 0x85e4))
        put(SESSION, CACHE, (flags >> 2) & 3, LIST if flags & 1 else 0)
        put(SESSION + 0x10, LIST if flags & 2 else 0)
        put(LIST + 4, a)
        put(SESSION + magic, 0xc0dedbad)
        put(SESSION + timers, LIST if flags & 16 else 0)
        put(SESSION + count, 1 if flags & 32 else 0, 0x76543210)
        put(SESSION + cache, CACHE if c & 1 else 0)
        put(CACHE, SLOTS, 0, 2 if c & 2 else 0)
        put(SESSION + flag, 0x10000 if b & 8 else 0, LIST if flags & 64 else 0)
        for i, offset in enumerate((*close_results, protocol, header, final, final + 4)):
            put(SESSION + offset, LIST + i * 4 if (b >> (4 + i)) & 1 else 0)
        put(SESSION + url, LIST if b & 1 else 0, c & 1, LIST + 4 if b & 2 else 0, (c >> 2) & 1)
        start = 0x26c if arm else 0x298
        for i in range(37):
            if (a >> (i & 31)) & 1:
                put(SESSION + start + i * 4, LIST + i * 4)
    elif op == 8:
        pending, bits = (0x8444, 0x98) if arm else (0x84a0, 0xac)
        b = (0, 1, 0x3fff, 0x4000, 0x4001, 0x8001, 0x9000)[b % 7]
        put(SESSION + pending, DATA if flags & 8 else 0, b, 3)
        put(SESSION + protocol + 4, CONNECTION)
        put(SESSION + bits, c)
        for delta in (0, 4, 0x3ffc, 0x4000, 0x8000, 0x8ffc):
            watched.add(RESIZED + delta)
    else:
        a, b = ((0, 0), (1, 0), (MASK, MASK), (MASK, 0), (0, 1), (a, b))[a % 6]
        headers, source_time, skip, delayed, internal, state, expect_time, bits = (
            (0xb2, 0x34, 0x233, 0x8500, 0x44, 0x7c, 0x74, 0x98) if arm else
            (0xc6, 0x44, 0x25f, 0x855c, 0x54, 0x90, 0x88, 0xac))
        put(CONNECTION, SESSION)
        put(CONNECTION + 0x130, MASK if flags & 1 else 17, MASK if flags & 2 else 19)
        put(CONNECTION + 0x1cc, 93, 94)
        put(SESSION + bits, c)
        put(SESSION + source_time, 123, 456)
        put(SESSION + (headers & ~3), 0xaaaaaaaa)
        put(SESSION + (skip & ~3), 0xff000000 if c & 1 else 0)
        put(SESSION + delayed, 2 if c & 2 else 0)
        put(SESSION + protocol, LIST)
        put(LIST + (0x3c if arm else 0x4c), 2 if c & 4 else 3)
        put(SESSION + internal, 0xaaaaaaff)
        put(SESSION + state, 88)
        put(SESSION + expect_time, 90, 91)
        put(SESSION + 0x14, 84, 85, 86, 87)
        put(SESSION + (0x20 if arm else 0x28), 92)
    return (op, flags, failure, a, b, c), initial, sorted(watched)


class Original(FormatOriginal):
    def __init__(self, abi, image, closing=False):
        super().__init__(abi, image)
        self.delete, self.evictAddress = LOCALS[abi]
        self.magic = 0x85f8 if self.arm else 0x865c
        self.buffer = 0x8444 if self.arm else 0x84a0
        self.header = 0xb2 if self.arm else 0xc6
        self.machine.mem_map(START, 0x40000)
        if not self.arm:
            self.machine.mem_map((STACK & ~0xffff) + 0x10000, 0x1000)
        for name, handler in (
            ('Curl_llist_insert_next', self.insert), ('Curl_llist_remove', self.remove),
            ('Curl_closesocket', self.close_socket), ('Curl_llist_destroy', self.destroy_list),
            ('Curl_free_ssl_config', self.free_ssl), ('curlx_tvnow', self.now), ('Curl_disconnect', self.disconnect),
            ('Curl_mk_connc', self.make_cache), ('Curl_expire', self.expire), ('curl_multi_remove_handle', self.remove_multi),
            ('Curl_rm_connc', self.remove_cache), ('Curl_hash_destroy', self.destroy_hash),
            ('Curl_flush_cookies', self.flush), ('Curl_digest_cleanup', self.digest),
            ('Curl_share_lock', self.lock), ('Curl_share_unlock', self.unlock),
            ('Curl_client_write', self.client_write), ('Curl_pgrsSetDownloadSize', self.set_size),
        ):
            address = BASE + self.library.functions[name].address
            self.hook(address, handler)
            if name == 'curlx_tvnow' and not self.arm:
                self.machine.mem_write(address, b'\xc2\x04\x00')
        if closing:
            self.hook(BASE + self.evictAddress, self.stub_evict)

    def emit(self, event, *words):
        self.events.extend((event, *words))

    def release(self, *_):
        self.emit(1, *self.args(1))
        self.result(0)

    def insert(self, *_):
        self.emit(2, *self.args(3))
        self.result(not self.failure)

    def remove(self, *_):
        pipeline, node, custom = self.args(3)
        self.emit(3, pipeline, node, custom, *self.read(CONNECTION + 0x200, 1))
        previous, following = self.read(node + 4, 2)
        self.write(previous + 8 if previous else pipeline, following)
        self.write(following + 4 if following else pipeline + 4, previous)
        self.result(0)

    def close_socket(self, *_):
        self.emit(4, *self.args(2))
        self.result(0)

    def destroy_list(self, *_):
        self.emit(5, *self.args(2))
        self.result(0)

    def free_ssl(self, *_):
        self.emit(6, *self.args(1))
        self.result(0)

    def now(self, *_):
        self.emit(7)
        target, = self.args(1)
        self.write(target, self.a, self.b)
        self.result(target)

    def disconnect(self, *_):
        address, reason = self.args(2)
        self.emit(8, address, reason, self.read(address, 1)[0] if address else 0)
        if self.op == 4 and self.flags & 64:
            self.write(CACHE + 4, 2)
        self.result(0)

    def make_cache(self, *_):
        self.emit(9, *self.args(2))
        self.result(0 if self.failure else CACHE)

    def resize(self, *_):
        address, amount = self.args(2)
        self.emit(10, address, amount)
        if self.failure == 1 or self.op == 4 and amount > 64:
            self.result(0)
        elif self.op == 8:
            self.result(RESIZED)
        else:
            self.machine.mem_write(GROWN, bytes(self.machine.mem_read(address, amount)))
            self.result(GROWN)

    def expire(self, *_):
        self.emit(11, *self.args(2), *self.read(SESSION + self.magic, 1))
        if self.op == 7 and self.flags & 128:
            self.write(SESSION + 8, 0)
        self.result(0)

    def remove_multi(self, *_):
        self.emit(12, *self.args(2))
        self.result(0)

    def stub_evict(self, *_):
        address = self.args(1)[0] if self.arm else self.machine.reg_read(UC_X86_REG_EAX)
        self.emit(13, address, *self.read(SESSION + self.magic, 1))
        self.calls += 1
        self.result(self.calls if self.calls <= (self.flags & 3) else MASK)

    def remove_cache(self, *_):
        self.emit(14, *self.args(1))
        self.result(0)

    def destroy_hash(self, *_):
        self.emit(15, *self.args(1))
        self.result(0)

    def flush(self, *_):
        self.emit(16, *self.args(2))
        self.result(0)

    def digest(self, *_):
        self.emit(17, *self.args(1))
        self.result(0)

    def lock(self, *_):
        self.emit(18, *self.args(3))
        self.result(0)

    def unlock(self, *_):
        self.emit(19, *self.args(2), *self.read(self.read(SESSION + 0x10, 1)[0] + 4, 1))
        self.result(0)

    def client_write(self, *_):
        owner, kind, address, amount = self.args(4)
        self.emit(20, owner, kind, address, amount, *self.read(SESSION + self.buffer, 1))
        self.calls += 1
        if self.calls == (self.flags & 3) + 1:
            if self.failure == 2:
                self.result(23)
                return
            if self.flags & 4:
                self.write(SESSION + self.buffer, PAUSED, amount)
        self.result(0)

    def set_size(self, *_):
        args = self.args(2 if self.arm else 3)
        self.emit(21, *args, *((0,) if self.arm else ()))
        if self.flags & 64:
            self.machine.mem_write(SESSION + self.header, b'\x15')
        self.result(0)

    def run(self, row, initial, watched):
        self.op, self.flags, self.failure, self.a, self.b, c = row
        op, flags, a, b = self.op, self.flags, self.a, self.b
        self.calls = 0
        self.events = []
        self.machine.mem_write(START, bytes(0x14000))
        if op == 8:
            pattern = bytes((a + 37 + 17 * i) & 255 for i in range(256))
            self.machine.mem_write(DATA, pattern * 0x90)
            self.machine.mem_write(RESIZED, bytes(0x9000))
        for address, value in initial.items():
            self.write(address, value)
        name = NAMES[op]
        code = 0
        if op < 3:
            result = self.invoke(name, a, LIST if op < 2 else CONNECTION)
            if op < 2:
                code = result
        elif op == 3:
            self.invoke(name, CONNECTION)
        elif op == 4:
            code = self.invoke(name, SESSION, CACHE if flags & 1 else 0, a)
        elif op == 5:
            address = CONNECTION if flags & 1 else 0
            self.invoke(self.delete, address) if self.arm else self.invoke(self.delete, registers=(address,))
        elif op == 6:
            code = self.invoke(self.evictAddress, SESSION) if self.arm else self.invoke(self.evictAddress, registers=(SESSION,))
        elif op == 7:
            code = self.invoke(name, SESSION)
        elif op == 8:
            code = self.invoke(name, SESSION, a)
        else:
            size = (a,) if self.arm else (a, b)
            self.invoke(name, CONNECTION, flags % 3 - 1, *size, (0, 1, 256, 255)[(flags >> 4) & 3],
                        c, (flags >> 2) % 3 - 1, c ^ 0x87654321)
        return [code, *(self.read(address, 1)[0] for address in watched), *self.events]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=1024)
    options = parser.parse_args()
    rng = Random(0x6122065a)
    corpus = [(op, i & 255, i % 3, *(rng.getrandbits(32) for _ in range(3)))
              for op in range(len(NAMES)) for i in range(options.cases)]
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in LOCALS:
            image = apk.read(f'lib/{abi}/libbtr.so')
            original = Original(abi, image)
            close = Original(abi, image, closing=True)
            rows = [fixture(row, original.arm) for row in corpus]
            payload = ''.join(' '.join(map(str, (*row, len(initial), len(watched),
                                                 *(x for pair in initial.items() for x in pair), *watched))) + '\n'
                              for row, initial, watched in rows)
            comparison = subprocess.run([str(options.probe.resolve()), abi], input=payload, text=True,
                                        capture_output=True, check=True)
            actual = [list(map(int, line.split())) for line in comparison.stdout.splitlines()]
            assert len(actual) == len(rows)
            for (row, initial, watched), observed in zip(rows, actual):
                reference = close if row[0] == 7 else original
                try:
                    expected = reference.run(row, initial, watched)
                except Exception as error:
                    raise RuntimeError((abi, NAMES[row[0]], row, reference.events)) from error
                if expected != observed:
                    index = next((i for i, pair in enumerate(zip(expected, observed)) if pair[0] != pair[1]),
                                 min(len(expected), len(observed)))
                    field = hex(watched[index - 1]) if 0 < index <= len(watched) else index
                    raise AssertionError((abi, NAMES[row[0]], row, field, expected[index:index + 12], observed[index:index + 12]))
            print(f'{abi}: {len(rows):,} matches across {len(NAMES)} entry points', flush=True)


if __name__ == '__main__':
    main()

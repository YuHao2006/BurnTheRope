"""Compare local runtime, hash lifecycle and multi-handle bookkeeping against the original ELFs."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE


NAMES = ('curl_global_init', 'curl_global_init_mem', 'curl_global_cleanup', 'curl_easy_init', 'curl_easy_cleanup',
         'Curl_global_host_cache_init', 'Curl_global_host_cache_dtor', 'Curl_mk_dnscache', 'curl_multi_init',
         'curl_multi_cleanup', 'Curl_multi_canPipeline', 'Curl_isPipeliningEnabled', 'Curl_multi_handlePipeBreak',
         'curl_multi_info_read', 'curl_multi_setopt', 'curl_multi_assign', 'Curl_mk_connc', 'Curl_rm_connc')
GLOBALS = {
    'armeabi': (0x235bdc, 0x235be0, 0x235bfc, 0x235be4, 0x19a654, (0x19cee0, 0x19cec8, 0x19cea4), 0x19cef8),
    'armeabi-v7a': (0x22cbdc, 0x22cbe0, 0x22cbfc, 0x22cbe4, 0x198090, (0x19a7f8, 0x19a7e0, 0x19a7bc), 0x19a810),
    'x86': (0x334e94, 0x334e90, 0x334e98, 0x334e9c, 0x234660, (0x236dd0, 0x236db0, 0x236d80), 0x236df0),
}
START = 0x2d000000
MULTI, QUEUE, MESSAGE, CACHE, SLOTS, CONN, HANDLER, NODE, DEFERRED, PIPE, SOCKET, RESULT = (
    START + 0x200 * n for n in range(12))
EASY, EASY_TWO = START + 0x2000, START + 0x10000
ALLOCATORS = ('Curl_cmalloc', 'Curl_cfree', 'Curl_crealloc', 'Curl_cstrdup', 'Curl_ccalloc')
DEFAULTS = (601, 602, 603, 604, 605)
OPTIONS = (3, 6, 10002, 10005, 20001, 20004, 0, 20003, 0xffffffff)
CONNECTION_DELETE = {'armeabi': 0x1a4e2c, 'armeabi-v7a': 0x1a245c, 'x86': 0x240190}


class Original(FormatOriginal):
    def __init__(self, abi, image, connection_cache=False):
        super().__init__(abi, image)
        rc, flags, cache, table, destructor, socket, message = GLOBALS[abi]
        self.rc, self.flags, self.cache, self.table = (BASE + offset for offset in (rc, flags, cache, table))
        self.socket_callbacks = tuple(BASE + offset for offset in socket)
        self.message_destructor = BASE + message
        self.host_callbacks = (BASE + self.library.functions['Curl_hash_str'].address,
                               BASE + self.library.functions['Curl_str_key_compare'].address, BASE + destructor)
        self.allocator = tuple(self.library.objects[name] for name in ALLOCATORS)
        self.calloc, self.free = (self.read(self.allocator[index], 1)[0] for index in (4, 1))
        self.machine.mem_map(START, 0x20000)
        self.bind_imports(dict(zip(('malloc', 'free', 'realloc', 'strdup', 'calloc'), DEFAULTS)))
        for name, handler in (
            ('Curl_srand', self.seed), ('Curl_open', self.open_handle), ('Curl_close', self.close),
            ('Curl_hash_init', self.hash_init), ('Curl_hash_clean', self.hash_clean), ('Curl_hash_alloc', self.hash_alloc),
            ('Curl_llist_alloc', self.make_list), ('Curl_hash_destroy', self.destroy_hash),
            ('Curl_llist_destroy', self.destroy_list), ('Curl_disconnect', self.disconnect),
            ('Curl_llist_remove', self.remove_message), ('Curl_hash_pick', self.find_socket)):
            self.hook(BASE + self.library.functions[name].address, handler)
        if connection_cache:
            self.hook(BASE + CONNECTION_DELETE[abi], self.delete_connection)
        else:
            self.hook(BASE + self.library.functions['Curl_mk_connc'].address, self.make_connection)
            self.hook(BASE + self.library.functions['Curl_rm_connc'].address, self.remove_cache)

    def event(self, kind, *items):
        self.events.extend((kind, *items))

    def seed(self, *_):
        self.event(1, *self.process_snapshot())
        self.result(0)

    def open_handle(self, *_):
        output, = self.args(1)
        self.event(2)
        self.write(output, EASY)
        self.result(8 if self.failure else 0)

    def close(self, *_):
        address, = self.args(1)
        self.event(3, address)
        if self.op == 9:
            self.event(*self.read(address + self.close_offset, 2))
        self.result(0)

    def hash_init(self, *_):
        address, slots, *callbacks = self.args(5)
        assert tuple(callbacks) == self.host_callbacks, callbacks
        assert address == self.table
        self.event(4, slots, *self.read(self.cache, 1))
        self.result(27 if self.failure else 0)

    def hash_clean(self, *_):
        address, = self.args(1)
        assert address == self.table
        self.event(5, *self.read(self.cache, 1), *self.process_snapshot()[:2])
        self.result(0)

    def hash_alloc(self, *_):
        slots, *callbacks = self.args(4)
        expected = self.host_callbacks if slots == 7 else self.socket_callbacks
        assert tuple(callbacks) == expected, (slots, tuple(map(hex, callbacks)), tuple(map(hex, expected)))
        self.event(6, slots)
        self.result((0 if self.failure == 2 else CACHE) if slots == 7 else (0 if self.failure == 3 else SOCKET))

    def make_connection(self, *_):
        self.event(7, *self.args(2))
        if self.failure == 4 and self.bits & 8:
            self.write(MULTI + 0x5c, 0)
        self.result(0 if self.failure == 4 else CACHE + 16)

    def make_list(self, *_):
        assert self.args(1)[0] == self.message_destructor
        self.event(8)
        self.result(0 if self.failure == 5 else QUEUE)

    def destroy_hash(self, *_):
        self.event(9, *self.args(1), *self.read(MULTI, 1))
        self.result(0)

    def remove_cache(self, *_):
        self.event(10, *self.args(1))
        self.result(0)

    def destroy_list(self, *_):
        self.event(11, *self.args(2))
        self.result(0)

    def disconnect(self, *_):
        self.event(12, *self.args(2))
        self.result(0)

    def remove_message(self, *_):
        self.event(13, *self.args(3))
        if self.bits & 4:
            self.write(MULTI + 0x48, QUEUE + 0x20)
            self.write(QUEUE + 0x2c, self.result_size)
        else:
            self.write(QUEUE + 0xc, self.result_size)
        self.result(0)

    def find_socket(self, *_):
        address, key, length = self.args(3)
        self.event(14, address, *self.read(key, 1), length)
        self.result(0 if self.failure else SOCKET)

    def zero(self, *_):
        count, size = self.args(2)
        self.event(15, count, size)
        if self.op == 16:
            self.allocations += 1
            address = CACHE if self.allocations == 1 else SLOTS
            if self.failure == self.allocations:
                address = 0
            if address:
                self.machine.mem_write(address, bytes(12))
            self.result(address)
            return
        if self.failure != 1:
            self.machine.mem_write(MULTI, bytes(0x80))
        self.result(0 if self.failure == 1 else MULTI)

    def release(self, *_):
        self.event(16, *self.args(1))
        self.result(0)

    def delete_connection(self, *_):
        connection = self.args(1)[0] if self.arm else self.machine.reg_read(UC_X86_REG_EAX)
        self.event(17, connection)
        if self.bits & 2:
            self.write(CACHE + 4, 1)
        self.result(0)

    def process_snapshot(self):
        return [self.read(address, 1)[0] for address in (self.rc, self.flags, *self.allocator)]

    def run(self, row):
        op, flags, argument, bits, self.failure = row
        self.op, self.bits = op, bits
        self.close_offset = 0x8508 if self.arm else 0x8568
        self.events = []
        self.allocations = 0
        self.result_size = argument
        self.write(self.rc, (0, 1, 5, 0xffffffff)[flags & 3])
        self.write(self.flags, bits)
        for index, address in enumerate(self.allocator):
            value = self.calloc if op >= 8 and index == 4 else self.free if op >= 8 and index == 1 else 701 + index
            self.write(address, value)
        self.write(self.cache, (0, 1, 2, 0xffffffff)[(flags >> 2) & 3])
        self.machine.mem_write(MULTI, bytes(0x1800))
        self.write(MULTI, 0xbab1e if flags & 16 else 0xa5a5a5a5,
                   NODE if flags & 32 else MULTI + 4, MULTI + 4)
        self.write(MULTI + 0x48, QUEUE, bits, argument, CACHE, 0, SOCKET, bits, CACHE, 0,
                   DEFERRED if flags & 64 else 0)
        self.write(CACHE, SLOTS, 3)
        self.write(SLOTS, CONN if flags & 1 else 0, 0, CONN if flags & 2 else 0)
        self.write(CONN + 0x1c0, HANDLER)
        self.write(HANDLER + 0x3c, bits)
        self.write(DEFERRED, DEFERRED + 0x20 if bits & 1 else 0, EASY)
        self.write(DEFERRED + 0x20, 0, EASY_TWO)
        self.write(NODE, NODE + 0x20 if bits & 2 else MULTI + 4, 0, EASY)
        self.write(NODE + 0x20, MULTI + 4, 0, EASY_TWO)
        self.write(QUEUE, MESSAGE, MESSAGE, 0, flags & 7)
        self.write(MESSAGE, argument)
        self.write(PIPE + 0xc, bits)
        self.write(SOCKET + 0x10, bits ^ argument)
        self.write(EASY, CACHE, 3 if flags & 8 else 2, MULTI if flags & 1 else 0)
        self.write(EASY + (0x410 if self.arm else 0x468), bits, CACHE)
        self.write(EASY + (0x204 if self.arm else 0x22c), PIPE if flags & 2 else 0)
        self.write(EASY + self.close_offset, bits, argument)
        easy_cache = 0x410 if self.arm else 0x468
        self.write(EASY_TWO, CACHE, 2 if flags & 8 else 3, MULTI)
        self.write(EASY_TWO + easy_cache, bits, CACHE)
        self.write(EASY_TWO + self.close_offset, bits, argument ^ 1)
        self.write(RESULT, 703)
        selected_multi = MULTI if flags & 128 else 0
        code = 0
        name = NAMES[op]
        if op == 0:
            code = self.invoke(name, argument)
        elif op == 1:
            custom = [801 + i if bits & (1 << i) else 0 for i in range(5)]
            code = self.invoke(name, argument, *custom)
        elif op in (2, 6):
            self.invoke(name)
        elif op in (3, 5, 7, 8):
            code = self.invoke(name)
            if op == 5 and code:
                assert code == self.table
                code = 1
        elif op == 4:
            self.invoke(name, EASY if flags & 1 else 0)
        elif op == 9:
            code = self.invoke(name, selected_multi)
        elif op == 10:
            code = self.invoke(name, MULTI)
        elif op == 11:
            code = self.invoke(name, EASY)
        elif op == 12:
            self.invoke(name, EASY)
        elif op == 13:
            code = self.invoke(name, selected_multi, RESULT)
        elif op == 14:
            code = self.invoke(name, selected_multi, OPTIONS[bits % len(OPTIONS)], argument)
        elif op == 15:
            code = self.invoke(name, MULTI, 0xffffffff if flags & 1 else bits, argument)
        elif op == 16:
            code = self.invoke(name, flags & 3, (argument, 0, 1, 5, 0x1fffffff, 0x20000000, 0x7fffffff, 0xffffffff)[flags & 7])
        else:
            self.write(CACHE, SLOTS if flags & 1 else 0, (0, 1, 3, 0xffffffff)[(flags >> 1) & 3])
            self.invoke(name, CACHE)
        snapshot = ([] if op >= 8 else self.process_snapshot() + list(self.read(self.cache, 1)))
        for address, count in ((MULTI, 32), (SLOTS, 3), (QUEUE, 4), (PIPE + 0xc, 1), (SOCKET + 0x10, 1),
                               (EASY, 3), (EASY + easy_cache, 2), (EASY + self.close_offset, 2), (RESULT, 1),
                               (EASY_TWO, 3), (EASY_TWO + easy_cache, 2), (EASY_TWO + self.close_offset, 2), (CACHE, 3)):
            snapshot.extend(self.read(address, count))
        return [code, *snapshot, *self.events]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=1024)
    options = parser.parse_args()
    rng = Random(0x23b3627)
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in GLOBALS:
            image = apk.read(f'lib/{abi}/libbtr.so')
            original = Original(abi, image)
            connection_cache = Original(abi, image, connection_cache=True)
            rows = [(op, i & 255, rng.choice((0, 1, 0x80000000, rng.getrandbits(32))), rng.getrandbits(32), i % 7)
                    for op in range(len(NAMES)) for i in range(options.cases)]
            data = ''.join(' '.join(map(str, row)) + '\n' for row in rows)
            result = subprocess.run([str(options.probe.resolve()), abi], input=data, text=True, capture_output=True, check=True)
            actual = [list(map(int, line.split())) for line in result.stdout.splitlines()]
            assert len(actual) == len(rows)
            for row, observed in zip(rows, actual):
                try:
                    implementation = original if row[0] < 16 else connection_cache
                    expected = implementation.run(row)
                except Exception as error:
                    raise RuntimeError((abi, NAMES[row[0]], row, implementation.events)) from error
                assert observed == expected, (abi, NAMES[row[0]], row, expected, observed)
            print(f'{abi}: {len(rows):,} matches across {len(NAMES)} entry points', flush=True)


if __name__ == '__main__':
    main()

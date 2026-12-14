"""Compare original multi-handle bookkeeping using only fixture memory and inert callbacks."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX

from verify_legacy_curl_format import Original as FormatOriginal
from verify_legacy_date import BASE


NAMES = ('curl_multi_add_handle', 'curl_multi_remove_handle', 'multi_interest', 'curl_multi_fdset',
         'curl_multi_perform', 'curl_multi_socket', 'curl_multi_socket_action', 'curl_multi_socket_all',
         'multi_socket_table', 'pipeline_advance', 'multi_socket_step')
LOCAL = {
    'armeabi': (0x19d270, 0x19d35c, 0x19d0a0, 0x19e79c, 0x19d17c, 0x19f84c, 0x19cefc),
    'armeabi-v7a': (0x19ab64, 0x19ac4c, 0x19a9a8, 0x19c008, 0x19aa88, 0x19d05c, 0x19a814),
    'x86': (0x2371a0, 0x2372b0, 0x236fc0, 0x238740, 0x237080, 0x239ac0, 0x236e00),
}
PIPELINE = {'armeabi': 0x19e6a4, 'armeabi-v7a': 0x19bf14, 'x86': 0x2385f0}
MEM = 0x32000000
MULTI, NODE, CONN, CACHE, LIST, TIMER, OUT, SESSION, OTHER = (
    MEM + offset for offset in (0, 0x1000, 0x2000, 0x3000, 0x3400, 0x3600, 0x4000, 0x6000, 0xf000))
TAIL, DELAYED, SECOND, EXPIRED = NODE + 0x80, NODE + 0x100, CONN + 0x400, TIMER + 0x40
SOCKETS, RECORDS, QUEUES, LINKS = (MEM + offset for offset in (0x4700, 0x4800, 0x5000, 0x5200))
SOCKET_NOTIFY = MEM + 0x18000
MASK = 0xffffffff
CALLBACKS = {
    'armeabi': (0x19cee0, 0x19cec8, 0x19cea4, 0x19cef8, 0x19cefc),
    'armeabi-v7a': (0x19a7f8, 0x19a7e0, 0x19a7bc, 0x19a810, 0x19a814),
    'x86': (0x236dd0, 0x236db0, 0x236d80, 0x236df0, 0x236e00),
}
WATCH = ((MULTI, 0x80), (NODE, 0x200), (CONN, 0x500), (CACHE, 0xa0), (LIST, 0x100),
         (SESSION, 0x500), (SESSION + 0x8400, 0x260), (OTHER + 0x8400, 0x260), (OUT, 0x180))


def checksum(data):
    result = 2166136261
    for byte in data:
        result = ((result ^ byte) * 16777619) & MASK
    return result


def fixture(row, arm):
    op, flags, a, b, c = row
    fields = {}

    def write(address, *words):
        for i, value in enumerate(words):
            fields[address + i * 4] = value & MASK

    def byte(address, value):
        aligned, shift = address & ~3, (address & 3) * 8
        write(aligned, (fields.get(aligned, 0xa5a5a5a5) & ~(255 << shift)) | ((value & 255) << shift))

    magic, timers, cache, last, entry, owner, wildcard, wild_state, wild_data, no_socket = (
        (0x85f8, 0x84f0, 0x414, 0x420, 0x204, 0x8508, 0x318, 0x853c, 0x8548, 0x8501) if arm else
        (0x865c, 0x854c, 0x46c, 0x478, 0x22c, 0x8568, 0x344, 0x85a0, 0x85ac, 0x855d))
    write(MULTI, 0xbab1e if flags & 2 else 0, MULTI + 4, MULTI + 4)
    write(MULTI + 0x40, b & 7, b >> 3 & 7, LIST, 0, 0, CACHE + 0x40, TIMER, 0, 0, CACHE)
    write(MULTI + 0x68, (0, 1, 5, 32)[(flags >> 3) & 3], 0)
    write(MULTI + 0x78, b, c)
    write(OUT, 0x7191a7bc, b, c)
    if op in (1, 3, 4, 10) and (op == 1 or flags & 4 or op == 10 and flags & 32):
        write(MULTI + 4, NODE, TAIL if flags & 8 else NODE)
        write(NODE, TAIL if flags & 8 else MULTI + 4, MULTI + 4, SESSION)
        write(TAIL, MULTI + 4, NODE, OTHER)
    if op == 0 and flags & 16:
        write(MULTI + 4, TAIL, TAIL)
        write(TAIL, MULTI + 4, MULTI + 4, OTHER)
    if op in (0, 1):
        write(SESSION + magic, 0xc0dedbad if flags & 4 else b)
        write(SESSION, CACHE + 0x30 if flags & 64 else 0, (0, 1, 3, 4)[(flags >> 5) & 3])
        write(SESSION + timers, LIST + 0xc0 if flags & 128 else 0)
        write(SESSION + cache, CACHE if op == 1 else CACHE + 0x10 if flags & 32 else 0)
        write(SESSION + last, b)
        write(SESSION + entry, NODE if op == 1 else 0)
        write(SESSION + 8, MULTI if op == 1 or flags & 8 else 0, NODE if op == 1 and flags & 32 else 0)
        write(CACHE, CACHE + 0x60, 3 if op == 1 else c & 31, (flags >> 6) & 1)
        write(CACHE + 0x10, CACHE + 0x60, 0, (flags >> 7) & 1)
        write(NODE + 0xc, CONN if flags & 64 else 0, a & 31, c)
        write(CONN, SESSION if flags & 16 else OTHER)
        write(SECOND, OTHER)
        write(CONN + 0x204, LIST + 0x60, LIST + 0x80)
        write(CONN + 0x1c0, CACHE + 0x20)
        write(CONN + 0x34, 7)
        write(LIST + 0x6c, a & 3)
        write(LIST + 0x8c, b & 3)
        write(CACHE + 0x5c, 4 if flags & 128 else 0)
        write(CACHE + 0x60, CONN if flags & 64 else 0, SECOND if flags & 0x1000 else 0, 0)
        write(LIST, LIST + 0x10 if flags & 0x1000 else 0)
        write(LIST + 0x10, LIST + 0x30, 0, LIST + 0x20 if flags & 0x2000 else 0)
        write(LIST + 0x20, LIST + 0x38, LIST + 0x10, 0)
        write(LIST + 0x34, SESSION if flags & 0x4000 else OTHER)
        write(LIST + 0x3c, SESSION)
        if flags & 0x8000:
            write(MULTI + 0x6c, DELAYED)
            write(DELAYED, DELAYED + 0x40 if flags & 0x4000 else 0, SESSION if flags & 0x2000 else OTHER)
            write(DELAYED + 0x40, 0, SESSION)
        write(OTHER + owner, MULTI, 1 if flags & 0x4000 else 0)
        write(SESSION + owner, MULTI, 0)
    elif op == 2:
        write(NODE + 8, SESSION, CONN if flags & 2 else 0, a & 31)
        byte(SESSION + no_socket, bool(flags & 4))
        write(CONN + 0x130, b & 1023, c & 1023)
        write(CONN, OTHER)
        byte(CONN + 0x1a1, bool(flags & 8))
    elif op == 3:
        stages = (0, 3, 4, 5, 7, 9, 10, 15)
        write(NODE + 0xc, CONN, stages[a & 7])
        write(TAIL + 0xc, SECOND, stages[a >> 2 & 7])
        byte(SESSION + no_socket, bool(flags & 0x100))
        byte(OTHER + no_socket, bool(flags & 0x200))
        for i, conn in enumerate((CONN, SECOND)):
            write(conn, 0)
            write(conn + 0x130, (b + i * 37) & 1023, (c + i * 59) & 1023)
            byte(conn + 0x1a1, bool(flags & (0x400 << i)))
    elif op == 4:
        byte(SESSION + wildcard, bool(flags & 16))
        byte(OTHER + wildcard, bool(flags & 32))
        write(SESSION + wild_state, 6 if flags & 64 else 0)
        write(OTHER + wild_state, 6 if flags & 128 else 0)
        write(SESSION + wild_data, OUT if flags & 512 else 0)
        write(OTHER + wild_data, OUT if flags & 1024 else 0)
        write(EXPIRED + 0x14, SESSION)
    elif op >= 8:
        write(MULTI + 0x4c, SOCKET_NOTIFY, b ^ c, CACHE, TIMER, SOCKETS)
        write(SESSION + 0xc, NODE)
        write(OTHER + 0xc, TAIL)
        write(SESSION + entry, NODE)
        write(OTHER + entry, TAIL)
        write(SESSION + magic, 0xc0dedbad if flags & 8 else 0)
        write(OTHER + magic, 0xc0dedbad)
        write(NODE + 8, SESSION, CONN, 10 if flags & 4 else 3 if flags & 8 else 0, 0)
        write(TAIL + 8, OTHER, 0 if flags & 0x2000 else SECOND, 3, 0)
        byte(SESSION + no_socket, bool(flags & 0x100))
        write(CONN + 0x130, 8, 9)
        byte(CONN + 0x1a1, bool(flags & 16))
        write(SOCKETS, *(0 for _ in range(8)))
        write(CONN + 0x1c0, CACHE + 0x20)
        write(SECOND + 0x1c0, CACHE + 0x20)
        write(CACHE + 0x5c, 8 if flags & 0x4000 else 0)
        write(CONN + 0x204, QUEUES, QUEUES + 0x10, QUEUES + 0x20)
        write(SECOND + 0x204, QUEUES, QUEUES + 0x10, QUEUES + 0x20)
        for i in range(8):
            owner = SESSION if flags & (0x20 << (i & 1)) else OTHER
            write(RECORDS + i * 0x20, owner, 0, (b >> i) & 3, i + 8, c ^ i)
        if op == 8:
            write(NODE + 0x24, 13, 8, MASK, 14, 15, (flags >> 1 & 7) % 6)
            for slot in range(8):
                if (b >> slot) & 1:
                    write(SOCKETS + 4 * slot, RECORDS + slot * 0x20)
        if op == 9:
            byte(CONN + 0x201, 0x51)
            byte(CONN + 0x202, bool(flags & 1))
            write(QUEUES, LINKS + 0x60 if flags & 2 else 0, LINKS + 0x60 if flags & 2 else 0, 0, (flags >> 2) & 3)
            write(QUEUES + 0x10, 0, 0, 0, (flags >> 4) & 3)
            count = flags >> 7 & 7
            write(QUEUES + 0x20, LINKS if count else 0, LINKS + (count - 1) * 0x10 if count else 0, 0, count)
            for item in range(count):
                write(LINKS + item * 0x10, OTHER if item & 1 else SESSION, 0,
                      LINKS + (item + 1) * 0x10 if item + 1 < count else 0)
        else:
            write(QUEUES, LINKS if flags & 0x10 else 0, 0, 0, 2 if flags & 0x10 else 0)
            write(QUEUES + 0x10, LINKS + 0x20 if flags & 0x20 else 0, 0, 0, 2 if flags & 0x20 else 0)
            write(LINKS, SESSION if flags & 0x40 else OTHER, 0, LINKS + 0x10)
            write(LINKS + 0x10, OTHER, LINKS, 0)
            write(LINKS + 0x20, OTHER if flags & 0x80 else SESSION, 0, LINKS + 0x30)
            write(LINKS + 0x30, OTHER, LINKS + 0x20, 0)
        if op == 10:
            if flags & 2:
                write(SOCKETS, RECORDS)
                write(RECORDS, SESSION)
            write(EXPIRED + 0x14, 0 if flags & 0x8000 else OTHER if flags & 0x2000 else SESSION)
    return row, fields


class Original(FormatOriginal):
    def __init__(self, abi, image, mode):
        super().__init__(abi, image)
        self.machine.mem_map(MEM, 0x18000)
        self.machine.mem_map(SOCKET_NOTIFY, 0x1000)
        self.hook(SOCKET_NOTIFY, self.socket_notify)
        self.interestAddress, self.updateAddress, notify, drive, advance, self.dispatchAddress, self.timerDestructor = LOCAL[abi]
        self.pipelineAddress = PIPELINE[abi]
        if mode != 8:
            self.hook(BASE + self.updateAddress, self.update)
        self.hook(BASE + notify, self.notify)
        self.hook(BASE + drive, self.drive)
        self.hook(BASE + advance, self.advance)
        if mode != 10:
            self.hook(BASE + self.dispatchAddress, self.dispatch)
        else:
            self.hook(BASE + self.library.functions['curl_multi_perform'].address, self.perform)
        if mode == 0:
            self.hook(BASE + self.library.functions['curl_multi_remove_handle'].address, self.rollback)
        for name, callback in (
            ('Curl_llist_alloc', self.allocate_list), ('Curl_hash_destroy', self.destroy_hash),
            ('Curl_rm_connc', self.remove_cache), ('Curl_expire', self.expire), ('Curl_ch_connc', self.resize_cache),
            ('Curl_llist_destroy', self.destroy_list), ('Curl_done', self.finish),
            ('Curl_getoff_all_pipelines', self.remove_pipelines), ('Curl_disconnect', self.disconnect),
            ('Curl_infof', self.report), ('Curl_close', self.close), ('Curl_llist_remove', self.remove_message),
            ('Curl_protocol_getsock', lambda *_: self.select(0)), ('Curl_doing_getsock', lambda *_: self.select(1)),
            ('Curl_single_getsock', lambda *_: self.select(2)), ('curlx_tvnow', self.now),
            ('Curl_wildcard_init', self.wildcard_init), ('Curl_wildcard_dtor', self.wildcard_finish),
            ('Curl_splaygetbest', self.splay),
            ('Curl_hash_pick', self.pick), ('Curl_hash_add', self.add), ('Curl_hash_delete', self.remove),
            ('Curl_llist_move', self.move), ('Curl_pgrsTime', self.progress),
        ):
            address = BASE + self.library.functions[name].address
            self.hook(address, callback)
            if name == 'curlx_tvnow' and not self.arm:
                self.machine.mem_write(address, b'\xc2\x04\x00')

    def register_arguments(self, count):
        if self.arm:
            return self.args(count)
        regs = (UC_X86_REG_EAX, UC_X86_REG_EDX)
        return tuple(self.machine.reg_read(register) for register in regs[:count])

    def emit(self, event, *args):
        self.events.extend((event, *args))

    def release(self, *_):
        self.emit(1, *self.args(1), *self.read(MULTI + 0x6c, 1))
        self.result(0)

    def allocate_list(self, *_):
        assert self.args(1)[0] == BASE + self.timerDestructor
        self.emit(2, 761)
        self.result(0 if self.flags & 0x100 else LIST + 0xc0)

    def zero(self, *_):
        count, size = self.args(2)
        self.emit(3, count, size)
        self.allocations += size == 0x14
        address = (0 if self.flags & 0x200 else DELAYED + 0xc0 if size == 8 else
                   RECORDS + 0x100 + (self.allocations - 1) * 0x20 if size == 0x14 else NODE)
        if address:
            self.machine.mem_write(address, bytes(count * size))
        self.result(address)

    def destroy_hash(self, *_):
        self.emit(4, *self.args(1))
        self.result(0)

    def remove_cache(self, *_):
        self.emit(5, *self.args(1))
        self.result(0)

    def expire(self, *_):
        self.emit(6, *self.args(2), *self.read(MULTI + 0x44, 1))
        self.result(0)

    def resize_cache(self, *_):
        self.emit(7, *self.args(3))
        self.result(27 if self.flags & 0x400 else 0)

    def rollback(self, *_):
        host, owner = self.args(2)
        self.emit(8, host, owner, *self.read(MULTI + 0x40, 2), *self.read(owner + 8, 1))
        self.result(0)

    def notify(self, *_):
        self.emit(9, *self.register_arguments(1), *self.read(MULTI + 0x40, 2), *self.read(MULTI + 0x78, 2))
        self.result(0)

    def destroy_list(self, *_):
        self.emit(10, *self.args(2))
        self.result(0)

    def finish(self, *_):
        slot, status, premature = self.args(3)
        self.emit(11, slot, status, premature, *self.read(self.read(slot, 1)[0], 1))
        if self.flags & 0x800:
            self.write(slot, 0)
        self.result(0)

    def remove_pipelines(self, *_):
        self.emit(12, *self.args(2))
        self.result(0)

    def disconnect(self, *_):
        self.emit(13, *self.args(2))
        self.result(0)

    def report(self, *_):
        owner, text, closing = self.args(3)
        assert self.text(text) == b'Delayed kill of easy handle %p\n'
        self.emit(14, owner, closing)
        self.result(0)

    def close(self, *_):
        owner, = self.args(1)
        self.emit(15, owner, *self.read(owner + (0x8508 if self.arm else 0x8568), 1))
        self.result(0)

    def update(self, *_):
        host, entry = self.register_arguments(2)
        self.emit(16, host, entry, *self.read(entry + 0x10, 1))
        self.result(0)

    def remove_message(self, *_):
        self.emit(17, *self.args(3))
        self.result(0)

    def select(self, phase):
        conn, sockets, capacity = self.args(3)
        self.emit(18, phase, conn, capacity)
        self.write(sockets, *((8 + i if self.op == 8 else (self.b + i * 103 + (conn & 4095)) & 1023) for i in range(capacity)))
        self.result(self.c)

    def now(self, *_):
        address, = self.args(1)
        self.emit(20)
        self.write(address, self.b, self.c)
        self.result(address)

    def wildcard_init(self, *_):
        self.emit(21, *self.args(1))
        self.result(4 if self.flags & 0x100 else 0)

    def wildcard_finish(self, *_):
        self.emit(22, *self.args(1))
        self.result(0)

    def drive(self, *_):
        if self.arm:
            host, seconds, micros, entry = self.args(4)
        else:
            host, = self.register_arguments(1)
            seconds, micros, entry = self.args(3)
        self.emit(23, host, seconds, micros, entry)
        if self.op == 10:
            conn = self.read(entry + 0xc, 1)[0]
            self.emit(34, self.read(conn + (0x3cc if self.arm else 0x3d0), 1)[0] if conn else 0)
        result = self.a if entry == NODE else self.a >> 4
        if self.flags & 0x200:
            result = MASK if self.calls % 2 == 0 else result
            self.calls += 1
        if self.op == 10 and result == MASK and self.flags & 0x1000:
            owner, = self.read(entry + 8, 1)
            entry_offset = 0x204 if self.arm else 0x22c
            self.write(owner + entry_offset, TAIL)
        self.result(result)

    def splay(self, *_):
        seconds, micros, root, expired = self.args(4)
        self.emit(24, seconds, micros, root)
        self.advances += 1
        active = self.advances <= (self.flags >> 10 & 3)
        self.write(expired, EXPIRED if active else 0)
        self.result(TIMER + self.advances * 4 if active else 0)

    def advance(self, *_):
        if self.arm:
            seconds, micros, root, owner = self.args(4)
        else:
            seconds, micros = self.register_arguments(2)
            root, owner = self.args(2)
        self.emit(25, seconds, micros, root, owner)
        self.result(0)

    def dispatch(self, *_):
        if self.arm:
            host, all_sockets, socket, mask, out = self.args(5)
        else:
            host, all_sockets = self.register_arguments(2)
            socket, mask, out = self.args(3)
        self.emit(26, host, all_sockets & 255, socket, mask, *self.read(out, 1))
        self.write(out, self.c)
        self.result(self.a)

    def pick(self, *_):
        table, key, size = self.args(3)
        assert table == SOCKETS and size == 4
        socket, = self.read(key, 1)
        slot = SOCKETS + 4 * (socket & 7)
        address, = self.read(slot, 1)
        self.emit(27, table, socket, address)
        if self.op == 8 and socket == 12 and not address and self.flags & 0x8000:
            self.write(slot, RECORDS + 4 * 0x20)
        self.result(address)

    def add(self, *_):
        table, key, size, entry = self.args(4)
        assert table == SOCKETS and size == 4
        socket, = self.read(key, 1)
        self.emit(28, table, socket, entry)
        result = 0 if self.flags & 0x400 else entry
        if result:
            self.write(SOCKETS + 4 * (socket & 7), entry)
        self.result(result)

    def remove(self, *_):
        table, key, size = self.args(3)
        assert table == SOCKETS and size == 4
        socket, = self.read(key, 1)
        self.emit(29, table, socket)
        self.write(SOCKETS + 4 * (socket & 7), 0)
        self.result(0)

    def socket_notify(self, *_):
        owner, socket, action, user, item = self.args(5)
        record, = self.read(SOCKETS + 4 * (socket & 7), 1)
        self.emit(30, SOCKET_NOTIFY, owner, socket, action, user, item, *self.read(record + 8, 1))
        if action == 4 and self.flags & 0x4000:
            self.write(SOCKETS + 4 * (socket & 7), 0)
        self.result(0)

    def move(self, *_):
        source, entry, destination, after = self.args(4)
        self.emit(31, source, entry, destination, after)
        self.write(source, self.read(entry + 8, 1)[0])
        if not after:
            self.write(destination, entry)
        self.write(destination + 4, entry)
        self.result(0)

    def progress(self, *_):
        self.emit(32, *self.args(2))
        self.result(0)

    def perform(self, *_):
        multi, out = self.args(2)
        self.emit(33, multi, *self.read(out, 1))
        self.write(out, self.c)
        self.result(self.a)

    def run(self, row, fields):
        self.op, self.flags, self.a, self.b, self.c = row
        op = self.op
        self.events = []
        self.advances = self.calls = self.allocations = 0
        self.machine.mem_write(MEM, b'\xa5' * 0x18000)
        for address, value in fields.items():
            self.write(address, value)
        name = NAMES[op]
        host = MULTI if self.flags & 1 else 0
        if op < 2:
            value = self.invoke(name, host, SESSION)
        elif op == 2:
            value = (self.invoke(self.interestAddress, NODE, OUT + 4) if self.arm else
                     self.invoke(self.interestAddress, registers=(NODE, OUT + 4)))
        elif op == 3:
            value = self.invoke(name, host, OUT + 0x80, OUT + 0x100, OUT + 0x200, OUT)
        elif op == 4:
            value = self.invoke(name, host, OUT)
        elif op == 5:
            value = self.invoke(name, MULTI, self.b, OUT)
        elif op == 6:
            value = self.invoke(name, MULTI, self.b, self.flags, OUT)
        elif op == 7:
            value = self.invoke(name, MULTI, OUT)
        elif op == 8:
            if self.arm:
                self.invoke(self.updateAddress, MULTI, NODE)
            else:
                self.invoke(self.updateAddress, registers=(MULTI, NODE))
            value = 0
        elif op == 9:
            value = (self.invoke(self.pipelineAddress, CONN) if self.arm else
                     self.invoke(self.pipelineAddress, registers=(CONN,)))
        else:
            all_sockets, socket, mask = bool(self.flags & 1), MASK if self.flags & 4 else 8, self.flags >> 3 & 7
            value = (self.invoke(self.dispatchAddress, MULTI, all_sockets, socket, mask, OUT) if self.arm else
                     self.invoke(self.dispatchAddress, socket, mask, OUT, registers=(MULTI, all_sockets)))
        return [value, *(checksum(self.machine.mem_read(p, n)) for p, n in watched(op)), *self.events]


def watched(op):
    if op >= 8:
        return (*WATCH, (SOCKETS, 0x320), (QUEUES, 0x30), (LINKS, 0x80), (SECOND, 0x410), (OTHER, 0x260))
    return WATCH


def verify_callbacks(probe, count):
    class CallbackOriginal(FormatOriginal):
        def release(self, *_):
            self.released.extend(self.args(1))

    rng = Random(903)
    rows = []
    for op in range(5):
        for index in range(count):
            keys = (0, 1, 902, 903, 904, 0x80000000, 0x7fffffff, MASK)
            key = keys[index % len(keys)] if index % 2 else rng.getrandbits(32)
            other = key if index % 3 == 0 else rng.getrandbits(32)
            slots = (1, 903, 0x7fffffff, rng.randrange(1, 2000))[index % 4]
            value = 0 if index % 5 == 0 else rng.getrandbits(32)
            rows.append((op, key, other, rng.getrandbits(32), slots, rng.getrandbits(32), value))
    payload = ''.join(' '.join(map(str, row)) + '\n' for row in rows)
    process = subprocess.run([str(probe.resolve()), 'callbacks'], input=payload, text=True, capture_output=True, check=True)
    actual = [list(map(int, line.split())) for line in process.stdout.splitlines()]
    assert len(actual) == len(rows)
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi, entries in CALLBACKS.items():
            original = CallbackOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            released = original.released = []
            original.machine.mem_map(MEM, 0x1000)
            for (op, key, other, length, slots, user, value), observed in zip(rows, actual, strict=True):
                released.clear()
                original.write(MEM, key, other)
                if op == 0:
                    result = original.invoke(entries[op], MEM, length, slots)
                elif op == 1:
                    result = original.invoke(entries[op], MEM, length, MEM + 4, slots)
                else:
                    args = (value,) if op == 2 else (user, value)
                    original.invoke(entries[op], *args)
                    result = 0
                expected = [result, len(released), released[0] if released else 0, *original.read(MEM, 2)]
                assert observed == expected, (abi, op, key, value, observed, expected)
            print(f'{abi}: {count:,} independent matches each for five bookkeeping callbacks', flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=1024)
    parser.add_argument('--callbacks-only', action='store_true')
    args = parser.parse_args()
    if args.callbacks_only:
        verify_callbacks(args.probe, args.cases)
        return
    rng = Random(0x9237eba4)
    rows = []
    for op in range(len(NAMES)):
        for i in range(args.cases):
            flags = (i & 127) | (rng.getrandbits(9) << 7)
            a = rng.getrandbits(5) if op < 4 else (0, 1, 7, MASK, 0, 0, 0, 0)[i & 7]
            if op in (4, 10):
                a = (0, 1, 7, 0x30, 0, 3, 0x10, 0)[i & 7]
            b, c = rng.getrandbits(32), rng.getrandbits(32)
            if op == 8 and i & 0x100:
                c = (0, 0x1f, 0x1f0000, 0x1f001f)[i >> 6 & 3]
            if op == 10:
                c = (c % 1000000, 959999, 960000, 999999)[i >> 2 & 3]
            rows.append((op, flags, a, b, c))
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in LOCAL:
            image = apk.read(f'lib/{abi}/libbtr.so')
            original = {mode: Original(abi, image, mode) for mode in (0, 1, 8, 10)}
            prepared = [fixture(row, original[0].arm) for row in rows]
            payload = ''.join(' '.join(map(str, (*row, len(fields), len(watched(row[0])),
                                                *(x for pair in fields.items() for x in pair), *(x for pair in watched(row[0]) for x in pair)))) + '\n'
                              for row, fields in prepared)
            result = subprocess.run([str(args.probe.resolve()), abi], input=payload, text=True, capture_output=True, check=True)
            actual = [list(map(int, line.split())) for line in result.stdout.splitlines()]
            assert len(actual) == len(prepared)
            for (row, fields), observed in zip(prepared, actual):
                native = original.get(row[0], original[1])
                try:
                    expected = native.run(row, fields)
                except Exception as error:
                    raise RuntimeError((abi, NAMES[row[0]], row, native.events)) from error
                assert expected == observed, (abi, NAMES[row[0]], row, expected, observed)
            print(f'{abi}: {len(prepared):,} matches across {len(NAMES)} entry points', flush=True)


if __name__ == '__main__':
    main()

"""Check original x86 ad callback cleanup using the ELF landing tables."""

from itertools import product
from pathlib import Path
import struct

from unicorn import UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX, UC_X86_REG_EIP, UC_X86_REG_ESP

from verify_native_abis import BASE, DATA, RETURN, STACK, NativeLibrary
from verify_stringstream_x86_unwind import read_call_sites


CALLBACKS = (
    (0x1eae90, 0x2d66b6), (0x1eb1f0, 0x2d66fc),
    (0x1eb550, 0x2d6742), (0x1eb8b0, 0x2d6788),
)


def verify(data, entry, lsda):
    library = NativeLibrary(data)
    library.bind_dynamic_symbols()
    machine = library.machine
    sites = read_call_sites(library.elf, lsda)
    engine, singleton, message, first, second, exception = (
        DATA + offset for offset in (0x200, 0x300, 0x380, 0x400, 0x440, 0x480))
    queue, mutex, pending = (engine + offset for offset in (0x64, 0x6c, 0x70))
    start_stack = STACK - 24

    def read(address):
        return struct.unpack('<I', machine.mem_read(address, 4))[0]

    def write(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *(word & 0xffffffff for word in words)))

    def argument(index=0):
        return read(machine.reg_read(UC_X86_REG_ESP) + 4 + index * 4)

    def ret(value=0, hidden_return=False):
        stack = machine.reg_read(UC_X86_REG_ESP)
        machine.reg_write(UC_X86_REG_EAX, value)
        machine.reg_write(UC_X86_REG_ESP, stack + (8 if hidden_return else 4))
        machine.reg_write(UC_X86_REG_EIP, read(stack))

    def unwind():
        stack = machine.reg_read(UC_X86_REG_ESP)
        call_pc = read(stack) - BASE - entry - 1
        landing, = (address for begin, end, address in sites if begin <= call_pc < end)
        if not landing:
            assert stage == 1
            events.append('unwind')
            machine.emu_stop()
            return
        machine.reg_write(UC_X86_REG_ESP, stack + 4)
        machine.reg_write(UC_X86_REG_EAX, exception)
        machine.reg_write(UC_X86_REG_EDX, 0)
        machine.reg_write(UC_X86_REG_EIP, BASE + entry + landing)

    def convert(*_):
        target, token = argument(0), argument(1)
        assert token == tokens[len(events)]
        events.append(('convert', token))
        if len(events) == stage:
            unwind()
            return
        text = fields[token]
        if text != empty:
            write(text - 4, read(text - 4) + 1)
        write(target, text)
        ret(target, hidden_return=True)

    def lock_queue(*_):
        assert argument() == mutex
        events.append('lock')
        ret()

    def unlock_queue(*_):
        raise AssertionError('Original unexpectedly unlocked during dispatch unwind')

    def allocate(*_):
        size = argument()
        assert read(pending) == 1
        events.append(('new', size))
        if stage == 4 or size == 12:
            unwind()
        else:
            assert stage == 5 and size == 20
            ret(message)

    def free_string(*_):
        address = argument()
        assert address in (first, second) and read(address + 8) == 0xffffffff
        released.append(address)
        ret()

    def free_message(*_):
        raise AssertionError('Original unexpectedly released the incomplete queue message')

    def resume(*_):
        assert argument() == exception
        events.append('unwind')
        machine.emu_stop()

    for address, hook in ((0x1e4810, convert), (0x19d230, lock_queue), (0x19d2a0, unlock_queue),
                          (0x257ba0, allocate), (0x293b30, free_string), (0x258640, free_message), (0x2a8ec1, resume)):
        machine.hook_add(UC_HOOK_CODE, hook, None, BASE + address, BASE + address)
    write(BASE + 0x332cc0, singleton)
    write(singleton, engine)
    empty = BASE + 0x33a944
    write(BASE + 0x332bf0, empty - 12)
    fields = (empty, empty, first + 12, second + 12)

    cases = 0
    for tokens, stage in product(product(range(4), repeat=3), range(1, 6)):
        events, released = [], []
        write(queue, queue, queue)
        write(pending, 0xc5)
        write(first, 3, 3, -1, 0x00616161)
        write(second, 3, 3, -1, 0x00626262)
        write(message, 0, 0, 0, 0, 0)
        write(start_stack, RETURN, queue, mutex, *tokens)
        machine.reg_write(UC_X86_REG_ESP, start_stack)
        machine.emu_start(BASE + entry, RETURN, count=1500)

        expected = [('convert', token) for token in tokens[:min(stage, 3)]]
        if stage >= 4:
            expected.extend(('lock', ('new', 20)))
        if stage == 5:
            expected.append(('new', 12))
        assert events == expected + ['unwind'], (hex(entry), tokens, stage, events)
        assert read(queue) == read(queue + 4) == queue
        assert read(pending) == (1 if stage >= 4 else 0xc5)
        if stage == 5:
            assert tuple(read(message + 8 + index * 4) for index in range(3)) == tuple(fields[token] for token in tokens)
        for token, address in enumerate((first, second), 2):
            owners = tokens.count(token) if stage == 5 else 0
            assert read(address + 8) == (owners - 1) & 0xffffffff
            assert (address in released) == (stage != 5 and token in tokens[:min(3, stage - 1)])
        cases += 1
    print(f'x86 0x{entry:x} matched {cases} original cleanup traces.')


if __name__ == '__main__':
    root = Path(__file__).resolve().parent.parent
    original = (root / 'build/libbtr.so').read_bytes()
    for callback in CALLBACKS:
        verify(original, *callback)

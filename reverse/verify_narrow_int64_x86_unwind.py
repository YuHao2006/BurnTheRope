"""Check which stream the original narrow int64 exception handler updates."""

from pathlib import Path
from struct import iter_unpack, pack, unpack

from unicorn import UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDI, UC_X86_REG_EDX, UC_X86_REG_EIP, UC_X86_REG_ESP

from verify_native_abis import BASE, DATA, RETURN, NativeLibrary


def read_handlers(elf, entry):
    header = elf.sections['.eh_frame_hdr']
    frames = elf.sections['.eh_frame']
    table = elf.sections['.gcc_except_table']
    pairs = elf.data[header.offset + 12:header.offset + header.size]
    fde = next(header.address + delta for start, delta in iter_unpack('<ii', pairs)
               if header.address + start == entry)
    augmentation = frames.offset + fde - frames.address + 16
    assert elf.data[augmentation] == 4
    lsda = fde + 17 + unpack('<i', elf.data[augmentation + 1:augmentation + 5])[0]
    start = table.offset + lsda - table.address
    assert elf.data[start:start + 2] == b'\xff\x9b'
    position = start + 2

    def uleb():
        nonlocal position
        value = 0
        for shift in range(0, 32, 7):
            byte = elf.data[position]
            position += 1
            value |= (byte & 127) << shift
            if byte < 128:
                return value
        raise ValueError('Invalid LSDA value')

    uleb()  # Type table offset.
    assert elf.data[position] == 1
    position += 1
    size = uleb()
    end = position + size
    handlers = []
    while position < end:
        offset, length, landing, action = (uleb() for _ in range(4))
        handlers.append((BASE + entry + offset, BASE + entry + offset + length,
                         BASE + entry + landing, action))
    assert position == end
    return handlers


def verify(image, entry, slot, callback_offsets):
    original = NativeLibrary(image)
    machine = original.machine
    handlers = read_handlers(original.elf, entry)
    stream, other, vtable, facet, dispatch, ctype, ctype_dispatch, stack = (
        DATA + offset for offset in (0x100, 0x200, 0x300, 0x340, 0x400, 0x480, 0x580, 0x1800))
    format_callback, widen_callback = DATA + 0x600, DATA + 0x610

    def write(at, *words):
        machine.mem_write(at, pack(f'<{len(words)}I', *words))

    def read(at):
        return unpack('<I', machine.mem_read(at, 4))[0]

    def hook(at, callback):
        machine.hook_add(UC_HOOK_CODE, callback, None, at, at)

    def return_void(*_):
        sp = machine.reg_read(UC_X86_REG_ESP)
        machine.reg_write(UC_X86_REG_ESP, sp + 4)
        machine.reg_write(UC_X86_REG_EIP, read(sp))

    def stop(*_):
        machine.emu_stop()

    def capture_call(_, at, size, __):
        call[:] = [at, at + size]

    def enter_handler(*_):
        sp = machine.reg_read(UC_X86_REG_ESP)
        assert read(sp) == call[1]
        _, _, landing, action = next(site for site in handlers if site[0] <= call[0] < site[1])
        assert action == 3
        receivers.append(machine.reg_read(UC_X86_REG_EDI))
        machine.reg_write(UC_X86_REG_EAX, 0)
        # The formatter is the inner frame. EDI still has the caller's
        # value after unwinding it. EAX and EDX carry the exception data.
        machine.reg_write(UC_X86_REG_EDX, int(forced))
        machine.reg_write(UC_X86_REG_ESP, sp + 4)
        machine.reg_write(UC_X86_REG_EIP, landing)

    write(vtable, 0, 0, 0, 0)
    write(facet, dispatch)
    write(dispatch + slot * 4, format_callback)
    write(ctype, ctype_dispatch)
    write(ctype_dispatch + 6 * 4, widen_callback)
    for symbol in (0x2769b0, 0x257a40, 0x257ad0):
        hook(BASE + symbol, return_void)
    hook(BASE + 0x258440, stop)
    for offset in callback_offsets:
        hook(BASE + entry + offset, capture_call)
    for callback in (format_callback, widen_callback):
        hook(callback, enter_handler)

    call, receivers = [], []
    for format_throws in (False, True):
        for forced, stream_mask, other_mask in (
                (False, 0, 0), (False, 1, 0), (False, 0, 1), (False, 1, 1), (True, 0, 0)):
            receivers.clear()
            for obj in (stream, other):
                write(obj, *([0] * 36))
                write(obj, vtable + 12)
            write(stream + 0x10, stream_mask)
            write(other + 0x10, other_mask)
            write(stream + 0x74, 0x120 if format_throws else 0)
            write(stream + 0x78, stream, ctype, facet)
            write(stack, RETURN, stream, 0x12345678, other)
            machine.reg_write(UC_X86_REG_ESP, stack)
            machine.emu_start(BASE + entry, RETURN, count=1000)
            receiver = other if format_throws else stream
            assert receivers == [receiver], (hex(entry), format_throws, forced, receivers)
            assert read(stream + 0x14) == int(not format_throws)
            assert read(other + 0x14) == int(format_throws)
            rethrows = forced or (other_mask if format_throws else stream_mask)
            assert machine.reg_read(UC_X86_REG_EIP) == (BASE + 0x258440 if rethrows else RETURN)
    print(f'x86 {entry:#x}: widening marks the original stream, formatter marks the alternate stream')


if __name__ == '__main__':
    image = (Path(__file__).resolve().parents[1] / 'build/jadx-raw-files/lib/x86/libbtr.so').read_bytes()
    verify(image, 0x28b3b0, 5, (0xe2, 0x19b))
    verify(image, 0x28b5f0, 6, (0xe2, 0x19b))

"""Verify zip_open tail seeking with the two original 32-bit ARM libraries."""

from itertools import product

from unicorn import UC_ERR_WRITE_UNMAPPED, UC_HOOK_MEM_WRITE_UNMAPPED, UcError
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP,
)

from verify_native_abis import BASE, DATA, RETURN, STACK
from verify_system_exception_arm import OriginalArm


ENTRY = {'armeabi': 0x187880, 'armeabi-v7a': 0x185ccc}
STACK_GUARD_GOT = {'armeabi': 0x233bf0, 'armeabi-v7a': 0x22abe8}
IMPORT_NAMES = ('stat', 'open', 'seek', 'tell', 'errno', 'allocate', 'clear', 'read', 'free', 'close')
IMPORTS = {
    'armeabi': (0x64a74, 0x644f8, 0x64504, 0x64510, 0x649cc, 0x64480, 0x64a80, 0x6451c, 0x6448c, 0x64528),
    'armeabi-v7a': (0x64624, 0x640c0, 0x640cc, 0x640d8, 0x6457c, 0x64048, 0x64630, 0x640e4, 0x64054, 0x640f0),
}
TAIL = 65558
INDEX_OPEN = {
    'armeabi': (0x186c34, 0x64480, 0x64978, 0x6448c),
    'armeabi-v7a': (0x185090, 0x64048, 0x64528, 0x64054),
}


def verify(abi):
    native = OriginalArm(abi)
    path, stream, output, errno, tail = (DATA + offset for offset in (0x400, 0x500, 0x600, 0x700, 0x800))
    native.machine.mem_write(path, b'local.zip\0')
    guard = DATA + 0x900
    native.write(guard, 0x435aa63c)
    native.write(BASE + STACK_GUARD_GOT[abi], guard)

    def visit(name):
        def callback(*_):
            first, second, third = native.args()
            events.append(name if name != 'seek' else (name, second))
            if name == 'stat':
                assert first == path
                native.ret(0)
            elif name == 'open':
                assert first == path and native.machine.mem_read(second, 3) == b'rb\0'
                native.ret(stream)
            elif name == 'seek':
                assert first == stream and third == 2
                native.ret(-1 if events[-2] == 'tell' and seek_error else 0)
            elif name == 'tell':
                assert first == stream
                native.ret(length)
            elif name == 'errno':
                native.ret(errno)
            elif name == 'allocate':
                assert first == TAIL
                native.ret(0 if fail_allocation else tail)
            elif name == 'read':
                assert (first, second, third, native.get(UC_ARM_REG_R3)) == (tail, 1, TAIL, stream)
                if fail_read:
                    native.write(stream + 12, 0x40)
                native.ret(0 if fail_read else short_read)
            elif name == 'free':
                assert first == tail
                native.ret()
            else:
                assert first == stream
                native.ret(0)
        return callback

    for name, address in zip(IMPORT_NAMES, IMPORTS[abi]):
        native.hook(BASE + address, visit(name))

    cases = 0
    for length, seek_error, fail_allocation, fail_read, short_read, report, flags in product(
            (-0x80000000, -1, 1, 22, 65557, TAIL, 4118337), (0, 27, 29), (False, True), (False, True),
            (0, 1, 21), (False, True), (0, 4)):
        native.write(stream + 12, 0)
        native.write(errno, seek_error)
        native.write(output, 401)
        events = []
        for register, value in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2),
                                   (path, flags, output if report else 0)):
            native.set(register, value)
        native.set(UC_ARM_REG_SP, STACK - 16)
        native.set(UC_ARM_REG_LR, RETURN)
        native.machine.emu_start(BASE + ENTRY[abi], RETURN, count=500)
        expected = ['stat', 'open', ('seek', 0), 'tell', ('seek', -min(length, TAIL) & 0xffffffff)]
        if seek_error:
            expected.append('errno')
        if seek_error == 29:
            code = 4
        else:
            expected.append('allocate')
            if fail_allocation:
                code = 14
            else:
                expected.extend(('clear', 'read', 'free'))
                code = 5 if fail_read else 19
        expected.append('close')
        assert events == expected, (abi, events, expected)
        assert native.get(UC_ARM_REG_PC) == RETURN and native.get(UC_ARM_REG_R0) == 0
        assert native.read(output)[0] == (code if report else 401)
        cases += 1
    print(f'{abi} zip_open matched {cases} tail seek and read cases.')


def verify_index_allocation(abi):
    native = OriginalArm(abi)
    entry, malloc, realloc, free = INDEX_OPEN[abi]
    archive, file, directory, row, changes, open_files = (
        DATA + offset for offset in (0x400, 0x500, 0x600, 0x700, 0x800, 0x900))

    def allocate(*_):
        size = native.args()[0]
        events.append(('malloc', size))
        native.ret(file if fail_growth else 0)

    def grow(*_):
        pointer, size, _ = native.args()
        events.append(('realloc', pointer, size))
        native.ret(0)

    def release(*_):
        events.append(('free', native.args()[0]))
        native.ret()

    for address, handler in ((malloc, allocate), (realloc, grow), (free, release)):
        native.hook(BASE + address, handler)

    def record_write(_machine, _access, address, size, _value, _context):
        writes.append((address, size))
        return False

    native.machine.hook_add(UC_HOOK_MEM_WRITE_UNMAPPED, record_write)
    cases = 0
    for count, index, method, signature, fail_growth in product(
            range(8), range(4), (0, 8, 9), (0, 0x12345678), (False, True)):
        capacity = count + 1 if fail_growth else count + 2
        flags = 4 if method == 9 else 0
        native.write(archive, 0, 0, 5, 27, signature, 0, 0, directory, 0, 0, 4, 0, changes, count, capacity, open_files)
        native.write(directory, row, 4)
        native.write(row + 60 * index + 4, method << 16)
        native.write(changes + 20 * index, 0)
        native.write(open_files, *([signature] * 12))
        events = []
        writes = []
        for register, value in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2), (archive, index, flags)):
            native.set(register, value)
        native.set(UC_ARM_REG_SP, STACK - 16)
        native.set(UC_ARM_REG_LR, RETURN)
        try:
            native.machine.emu_start(BASE + entry, RETURN, count=300)
        except UcError as error:
            if error.errno != UC_ERR_WRITE_UNMAPPED or writes != [(0x10, 4)]:
                raise
        else:
            raise AssertionError((abi, 'expected original null write', events))
        expected = [('malloc', 52)]
        if fail_growth:
            expected.extend((('realloc', open_files, (capacity + 10) * 4), ('free', file)))
        assert events == expected, (abi, events, expected)
        assert native.read(archive + 8, 3) == (14, 0, signature)
        assert native.read(archive + 0x34, 3) == (count, capacity, open_files)
        assert native.read(open_files, 12) == (signature,) * 12
        cases += 1
    print(f'{abi} zip_fopen_index matched {cases} early allocation traces up to the original null write.')


if __name__ == '__main__':
    for abi in ENTRY:
        verify(abi)
        verify_index_allocation(abi)

"""Compare ZIP file handle creation and disposal on the three original ABIs."""

import argparse
from itertools import product
from pathlib import Path
from tempfile import TemporaryDirectory
import zipfile

from unicorn import UC_ERR_READ_UNMAPPED, UC_ERR_WRITE_UNMAPPED, UC_HOOK_MEM_READ_UNMAPPED, UcError
from unicorn.arm_const import UC_ARM_REG_R1
from unicorn.x86_const import UC_X86_REG_EDX

from verify_zip_close_replay import ARCHIVE, CHANGE, DIRECTORY, OUTPUT, ROW, ROOT, CloseProbe
from verify_zip_open_replay import ABIS, DATA, ERROR, ERRNO, HEAP, OPS, STREAM, build_probe, signed


OPEN_FILES = DATA + 0xe00
PATTERN = 0x768233a1
INITIAL_ERROR = (31, -23 & 0xffffffff, PATTERN)
ARCHIVE_FIX = 0xb0a1
LARGE_OPEN_TABLE = HEAP + 0x10000
FILE_HANDLE, FILE_BUFFER, INFLATER = HEAP, HEAP + 64, HEAP + 8256


class ZipIndexProbe(CloseProbe):
    def __init__(self, image, native):
        super().__init__(image, native)
        callbacks = {'inflateInit2_': self.inflater_init, 'inflateEnd': self.inflater_end, 'fixture_fault': self.record_fault}
        for i, (name, handler) in enumerate(callbacks.items()):
            address = DATA - 0x6000 + 16 * i
            self.targets[name] = address
            self.hook(address, handler)
        self.bind_imports(self.targets)
        if native:
            self.machine.hook_add(UC_HOOK_MEM_READ_UNMAPPED, self.unmapped_read)

    def remember_fault(self, address, write, value):
        assert not self.faults
        self.faults.append((address, bool(write), value if write else 0, self.read(ARCHIVE + 8, 3)))

    def unmapped_read(self, _, _access, address, size, _value, __):
        if address in (4, 52) and size == 4:
            self.remember_fault(address, False, 0)
        return False

    def unmapped_write(self, _, _access, address, size, value, __):
        if address == 16 and size == 4:
            self.remember_fault(address, True, value)
        return False

    def record_fault(self, *_):
        self.remember_fault(*self.args(3))

    def inflater_init(self, *_):
        address, window, version, size = self.args(4)
        assert signed(window) == -15 and size == 56 and self.text(version).startswith(b'1.')
        start, count = self.read(address, 2)
        assert self.read(address + 32, 3) == (0, 0, 0)
        payload = bytes(self.machine.mem_read(start, count)) if count else b''
        self.events.append(('inflate init', count, payload))
        self.write(address + 8, 0)
        self.write(address + 20, 0, 0, 0)
        self.result(-4 if self.io_failure == 6 else 0)

    def inflater_end(self, *_):
        self.events.append(('inflate end',))
        self.result(0)

    def file_seek(self, offset, origin, stream=STREAM):
        if ((self.io_failure == 1 and offset == self.header) or
                (self.io_failure == 3 and offset == self.payload)):
            self.events.append(('seek', False, offset))
            self.result(-1)
            return
        super().file_seek(offset, origin, stream)

    def request_bytes(self, stream, output, count):
        self.events.append(('read', self.positions[stream], count))
        if self.positions[stream] == self.payload:
            if self.io_failure == 4:
                return 0
            if self.io_failure == 5:
                count = min(count, 3)
        return super().request_bytes(stream, output, count)

    def read_model(self, *_):
        if self.io_failure == 7 and self.positions[STREAM] == self.payload:
            self.events.append(('read', self.payload, self.args(3)[2]))
            self.result(-1)
            self.machine.reg_write(UC_ARM_REG_R1 if self.arm else UC_X86_REG_EDX, 0xffffffff)
            return
        super().read_model()

    def fread(self, *_):
        if self.io_failure == 7 and self.positions[STREAM] == self.payload:
            _, width, count, _ = self.args(4)
            self.events.append(('read', self.payload, width * count))
            self.result(0xffffffff)
            return
        super().fread()

    def run_index(self, index, directory_kind, method, state, flags, open_count, grow, io_failure, allocation, replay=True):
        self.events, self.faults, self.live, self.tokens = [], [], {}, {}
        self.positions = {STREAM: 0, OUTPUT: 0}
        self.output = bytearray()
        self.next_address = HEAP
        self.allocations, self.failure = 0, allocation
        self.io_failure = io_failure
        self.times = 0
        self.write(ERROR, INITIAL_ERROR[0])
        self.write(ERRNO, 31)
        self.setup_archive(8)
        capacity = open_count + (1 if grow else 2)
        self.write(ARCHIVE + 8, *INITIAL_ERROR)
        self.write(ARCHIVE + 28, 0 if directory_kind == 2 else DIRECTORY)
        if directory_kind == 1:
            self.write(DIRECTORY + 4, 0)
        self.write(ARCHIVE + 52, open_count, capacity, OPEN_FILES)
        self.write(OPEN_FILES, *(ARCHIVE_FIX + i for i in range(capacity)))
        self.tokens[OPEN_FILES] = 220
        self.live[OPEN_FILES] = capacity * 4
        selected = index & 1
        row = ROW + 60 * selected
        self.write(row + 4, 0x400 | method << 16)
        self.write(row + 16, 0 if io_failure == 8 else self.read(row + 16, 1)[0])
        self.write(CHANGE + 20 * selected, state)
        self.header = self.read(row + 56, 1)[0]
        self.payload = self.header + 30 + self.read(row + 28, 1)[0]
        if io_failure == 2:
            self.input = self.input[:self.header] + b'bad!' + self.input[self.header + 4:]
        if self.native:
            try:
                file = self.call('zip_fopen_index', ARCHIVE, index & 0xffffffff, flags, instruction_limit=20000)
            except UcError as error:
                if error.errno not in (UC_ERR_READ_UNMAPPED, UC_ERR_WRITE_UNMAPPED) or not self.faults:
                    raise
                file = 0
        else:
            hooks = ('malloc', 'realloc', 'free', 'seek', 'read', 'errno_value')
            self.write(OPS, *(self.targets[name] for name in hooks), self.targets['fixture_fault'] if replay else 0)
            file = self.call('recovered_zip_fopen_index', ARCHIVE, index & 0xffffffff, flags, OPS, instruction_limit=20000)
        count, capacity, table = self.read(ARCHIVE + 52, 3)
        slots = [self.tokens.get(pointer, pointer) for pointer in self.read(table, open_count + 1)]
        result = ()
        if file:
            words = self.read(file, 13)
            result = (*words[:11], self.token(words[11]), self.token(words[12]))
            if words[12]:
                start, available = self.read(words[12], 2)
                assert start == words[11]
                result += (available, bytes(self.machine.mem_read(start, available)))
        error = self.faults[0][3] if self.faults else self.read(ARCHIVE + 8, 3)
        live = {self.token(address): size for address, size in self.live.items() if address >= HEAP}
        return result, error, (count, capacity, self.token(table), slots), self.events, self.faults, live

    def run_close_file(self, count, placement, error, flags, resources, detached=False):
        self.events, self.faults = [], []
        self.write(ARCHIVE + 8, *INITIAL_ERROR)
        self.write(ARCHIVE + 52, count, count + 1, LARGE_OPEN_TABLE)
        slots = [ARCHIVE_FIX + i for i in range(count + 1)]
        if count:
            if placement in (1, 3):
                slots[0] = FILE_HANDLE
            if placement == 2:
                slots[count // 2] = FILE_HANDLE
            if placement in (3, 4):
                slots[count - 1] = FILE_HANDLE
        self.write(LARGE_OPEN_TABLE, *slots)
        buffer = FILE_BUFFER if resources & 1 else 0
        inflater = INFLATER if resources & 2 else 0
        self.tokens = {FILE_HANDLE: 1, FILE_BUFFER: 2, INFLATER: 3}
        self.live = {address: 0 for address in (FILE_HANDLE, buffer, inflater) if address}
        self.write(FILE_HANDLE, 0 if detached else ARCHIVE, error, -8, 0, flags, 8, 43, 17, 9,
                   12, 12 if placement == 4 else 34, buffer, inflater)
        try:
            result = self.call('zip_fclose', FILE_HANDLE) if self.native else self.call(
                'recovered_zip_fclose', FILE_HANDLE, self.targets['free'])
            assert not self.live
            status = signed(result)
        except UcError as fault:
            assert detached and self.native and fault.errno == UC_ERR_READ_UNMAPPED
            assert self.faults == [(52, False, 0, INITIAL_ERROR)] and self.live == {FILE_HANDLE: 0}
            status = None
        return status, self.read(ARCHIVE + 52, 1), self.read(LARGE_OPEN_TABLE, count + 1), self.events


def cases(smoke):
    for index, method, flags, growth, io, allocation in product((0, 1), (0, 8, 9, 65535), (0, 4), (False, True),
            (0, 1, 4, 6) if smoke else range(9), (0, 1, 2) if smoke else range(7)):
        yield index, 0, method, 0, flags, 3 if growth else 2, growth, io, allocation
    if not smoke:
        for index, directory, state, flags in product((-1, 0, 1, 2, 0x7fffffff), range(3), range(5), range(32)):
            yield index, directory, 8, state, flags, 0, False, 0, 0


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--smoke', action='store_true')
    options = parser.parse_args()
    with TemporaryDirectory() as directory, zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ABIS:
            native = ZipIndexProbe(apk.read(f'lib/{abi}/libbtr.so'), True)
            restored = ZipIndexProbe(build_probe(Path(directory), abi, 'verify_zip_close_replay.cpp'), False)
            count = faults = 0
            for row in cases(options.smoke):
                expected = native.run_index(*row)
                actual = restored.run_index(*row)
                assert actual == expected, (abi, row, expected, actual)
                count += 1
                if expected[4]:
                    runtime = restored.run_index(*row, replay=False)
                    assert not runtime[0] and not runtime[4] and not runtime[-1], (abi, row, runtime)
                    assert runtime[1][0] == (14 if expected[4][0][1] else 18)
                    faults += 1
            print(f'{abi}: {count:,} zip_fopen_index calls matched, including {faults:,} original null accesses', flush=True)
            closes = product((0, 1, 17) if options.smoke else (0, 1, 4, 17, 64, 256, 1024),
                             range(5), (0, 9), (0, 4, 5), range(4), (False, True))
            attached = detached = 0
            for row in closes:
                expected = native.run_close_file(*row)
                actual = restored.run_close_file(*row)
                if row[-1]:
                    _, placement, error, flags, _, _ = row
                    assert expected[0] is None and actual[0] == (error or (7 if flags == 5 and placement != 4 else 0))
                    assert actual[1:3] == expected[1:3] and actual[3] == expected[3] + [('release', 1, INITIAL_ERROR[0])]
                    detached += 1
                else:
                    assert actual == expected, (abi, row, expected, actual)
                    attached += 1
            print(f'{abi}: {attached:,} zip_fclose calls matched, {detached:,} detached handles checked', flush=True)


if __name__ == '__main__':
    main()

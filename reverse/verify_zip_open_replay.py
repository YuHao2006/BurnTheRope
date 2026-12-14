"""Compare original and recovered zip_open heap and file operations in isolation."""

import argparse
from io import BytesIO
import os
from pathlib import Path
from random import Random
import struct
import subprocess
from tempfile import TemporaryDirectory
import zipfile
import zlib

from unicorn import UC_ERR_WRITE_UNMAPPED, UC_HOOK_MEM_WRITE_UNMAPPED, UcError
from unicorn.arm_const import UC_ARM_REG_R1
from unicorn.x86_const import UC_X86_REG_EDX

from verify_legacy_date import BASE, DATA, DateOriginal


ROOT = Path(__file__).resolve().parent.parent
ABIS = ('armeabi', 'armeabi-v7a', 'x86')
PATH, STREAM, ERROR, ERRNO, OPS = (DATA + offset for offset in (0x900, 0x980, 0xa00, 0xa10, 0xa20))
HEAP, HEAP_SIZE = 0x30000000, 0x800000


def signed(value):
    return value if value < 0x80000000 else value - 0x100000000


def build_probe(directory, abi, source='verify_zip_open_replay.cpp'):
    clang = Path(os.environ['ANDROID_NDK_ROOT']) / 'toolchains/llvm/prebuilt/windows-x86_64/bin/clang++.exe'
    target = 'i686-linux-android21' if abi == 'x86' else 'armv7a-linux-androideabi21'
    isa = [] if abi == 'x86' else ['-marm']
    if abi == 'armeabi':
        isa += ['-march=armv5te', '-mfloat-abi=soft']
    cpp = ROOT / 'reverse/cpp'
    output = directory / f'{abi}.so'
    subprocess.run([str(clang), '--target=' + target, *isa, '-O3', '-std=c++17', '-fvisibility=hidden',
                    '-ffunction-sections', '-fdata-sections', '-Wl,--gc-sections', '-shared',
                    str(cpp / source), str(cpp / 'legacy_zip.cpp'), '-lz', '-o', str(output)], check=True)
    return output.read_bytes()


def make_zip(count, tail=0, torrent=False):
    output = BytesIO()
    with zipfile.ZipFile(output, 'w') as archive:
        for i in range(count):
            record = zipfile.ZipInfo(f'assets/rope{i:03d}.svg')
            record.comment = b'entry-note' if i % 3 == 1 else b''
            record.extra = b'\x55\x55\x01\x00e' if i % 5 == 3 else b''
            archive.writestr(record, b'match' + bytes([i]))
        archive.comment = b'x' * tail
        if torrent:
            archive.comment = b'TORRENTZIPPED-00000000'
    data = output.getvalue()
    if torrent:
        record = len(data) - 44
        size, offset = struct.unpack_from('<II', data, record + 12)
        crc = zlib.crc32(data[offset:offset + size])
        data = data[:-8] + f'{crc:08X}'.encode()
    return data


class ArchiveProbe(DateOriginal):
    def __init__(self, image, native):
        super().__init__(image)
        self.native = native
        self.machine.mem_map(DATA - 0x8000, 0x8000)
        self.machine.mem_map(HEAP, HEAP_SIZE)
        callbacks = {
            'malloc': self.allocate, 'realloc': self.grow, 'free': self.release,
            'strdup': self.duplicate, 'mktime': self.time, 'memcpy': self.copy, 'memset': self.fill,
            'memcmp': self.compare, 'strcmp': self.strcmp, 'strncmp': self.strncmp, 'memchr': self.memchr,
            'fseek': self.fseek, 'ftell': self.tell, 'clearerr': self.clear_error, 'fread': self.fread,
            'fclose': self.close, 'stat': self.stat, 'fopen': self.fopen, '__errno': self.error_pointer,
            'strtoul': self.strtoul, 'crc32': self.crc,
            'seek': self.seek, 'read': self.read_model, 'errno_value': self.error_number,
            'exists': self.exists, 'open': self.open, 'seek_end': self.seek_end, 'stream_error': self.stream_error,
            'entry_fault': self.invalid_entry_write,
        }
        self.targets = {name: DATA + 0x100 + i * 0x10 for i, name in enumerate(callbacks)}
        # DATA + 0x300 is reserved as the emulated return address.
        assert max(self.targets.values()) < DATA + 0x300
        for name, callback in callbacks.items():
            self.hook(self.targets[name], callback)
        self.bind_imports(self.targets | {'stat64': self.targets['stat'], '__aeabi_memcpy': self.targets['memcpy'],
                                        '__aeabi_memcpy4': self.targets['memcpy']})
        self.machine.mem_write(PATH, b'resources.zip\0')
        if native:
            self.machine.hook_add(UC_HOOK_MEM_WRITE_UNMAPPED, self.unmapped_write)

    def token(self, address):
        return self.tokens[address] if address else 0

    def request_memory(self, size):
        self.allocations += 1
        if self.allocations == self.failure or (isinstance(self.failure, tuple) and self.allocations in self.failure):
            return 0
        address = self.next_address
        # Keep the original zero-byte directory write isolated from later allocations.
        reserved = max(size, 20) if size else 60
        self.next_address += (reserved + 15) & ~15
        assert self.next_address <= HEAP + HEAP_SIZE
        self.tokens[address] = self.allocations
        self.live[address] = size
        self.machine.mem_write(address, bytes([0xa5]) * reserved)
        self.last_allocation = address
        return address

    def allocate(self, *_):
        size, = self.args(1)
        self.events.append(('allocate', size))
        self.result(self.request_memory(size))

    def grow(self, *_):
        old, size = self.args(2)
        self.events.append(('reallocate', self.token(old), size))
        address = self.request_memory(size)
        if address and old:
            count = min(size, self.live.pop(old))
            if count:
                self.machine.mem_write(address, bytes(self.machine.mem_read(old, count)))
        self.result(address)

    def release(self, *_):
        address, = self.args(1)
        if address:
            self.events.append(('release', self.token(address), self.read(ERROR, 1)[0]))
            self.live.pop(address)

    def duplicate(self, *_):
        path, = self.args(1)
        assert path == PATH
        self.events.append(('duplicate',))
        self.archive = self.last_allocation
        address = self.request_memory(14)
        if address:
            self.machine.mem_write(address, b'resources.zip\0')
        self.result(address)

    def time(self, *_):
        self.times += 1
        self.result(315532800)

    def copy(self, *_):
        dest, source, count = self.args(3)
        if count:
            self.machine.mem_write(dest, bytes(self.machine.mem_read(source, count)))
        self.result(dest)

    def fill(self, *_):
        dest, byte, count = self.args(3)
        if count:
            self.machine.mem_write(dest, bytes([byte & 255]) * count)
        self.result(dest)

    def compare(self, *_):
        left, right, count = self.args(3)
        a, b = (bytes(self.machine.mem_read(p, count)) if count else b'' for p in (left, right))
        self.result((a > b) - (a < b))

    def strcmp(self, *_):
        left, right = map(self.text, self.args(2))
        self.result((left > right) - (left < right))

    def strncmp(self, *_):
        left, right, size = self.args(3)
        a, b = self.text(left)[:size], self.text(right)[:size]
        self.result((a > b) - (a < b))

    def memchr(self, *_):
        source, byte, count = self.args(3)
        index = self.machine.mem_read(source, count).find(bytes([byte & 255])) if count else -1
        self.result(source + index if index >= 0 else 0)

    def strtoul(self, *_):
        source, end, radix = self.args(3)
        assert radix == 16
        text = self.text(source)
        length = len(text) - len(text.lstrip(b'0123456789ABCDEFabcdef'))
        self.write(end, source + length)
        self.result(int(text[:length], 16) if length else 0)

    def crc(self, *_):
        previous, source, size = self.args(3)
        self.result(zlib.crc32(self.machine.mem_read(source, size), previous) if source else 0)

    def error_pointer(self, *_):
        self.result(ERRNO)

    def error_number(self, *_):
        self.result(self.read(ERRNO, 1)[0])

    def exists(self, *_):
        path, = self.args(1)
        assert path == PATH
        self.events.append(('exists',))
        self.result(bool(self.options & 1))

    def stat(self, *_):
        self.exists()
        self.result(0 if self.options & 1 else -1)

    def open(self, *_):
        assert self.args(1) == (PATH,)
        self.events.append(('open',))
        self.result(STREAM if self.options & 2 else 0)

    def fopen(self, *_):
        assert self.text(self.args(2)[1]) == b'rb'
        self.open()

    def file_seek(self, offset, origin):
        offset = signed(offset)
        self.events.append(('seek', offset, origin))
        seek_error = self.options >> 4 & 3
        if seek_error and (origin == 2 and offset or origin == 0 and self.options & 0x80):
            self.write(ERRNO, (0, 27, 29, 5)[seek_error])
            if origin == 0:
                self.write(STREAM + 12, 0x40)
            self.result(-1)
        else:
            self.position = (len(self.data) if origin == 2 else 0) + offset
            self.result(0)

    def fseek(self, *_):
        stream, offset, origin = self.args(3)
        assert stream == STREAM
        self.file_seek(offset, origin)

    def seek(self, *_):
        stream, offset = self.args(2)
        assert stream == STREAM
        self.file_seek(offset, 0)

    def seek_end(self, *_):
        stream, offset = self.args(2)
        assert stream == STREAM
        self.file_seek(offset, 2)

    def tell(self, *_):
        assert self.args(1) == (STREAM,)
        self.events.append(('tell',))
        self.result(self.position)

    def clear_error(self, *_):
        assert self.args(1) == (STREAM,)
        self.write(STREAM + 12, 0)
        self.events.append(('clear',))

    def stream_error(self, *_):
        assert self.args(1) == (STREAM,)
        self.result(bool(self.read(STREAM + 12, 1)[0] & 0x40))

    def read_bytes(self, output, count):
        self.events.append(('read', self.position, count))
        if self.options & 8:
            self.write(STREAM + 12, 0x40)
            return 0
        data = self.data[max(0, self.position):max(0, self.position) + count]
        if data:
            self.machine.mem_write(output, data)
            self.position += len(data)
        return len(data)

    def fread(self, *_):
        output, size, count, stream = self.args(4)
        assert stream == STREAM and size
        self.result(self.read_bytes(output, size * count) // size)

    def read_model(self, *_):
        stream, output, count = self.args(3)
        assert stream == STREAM
        self.result(self.read_bytes(output, count))
        self.machine.reg_write(UC_ARM_REG_R1 if self.arm else UC_X86_REG_EDX, 0)

    def close(self, *_):
        assert self.args(1) == (STREAM,)
        self.events.append(('close', self.read(ERROR, 1)[0]))
        self.result(0)

    def unmapped_write(self, _machine, _access, address, size, value, _data):
        if address < 0x1000 and size == 4 and not value:
            self.events.append(('entry fault', address))
            self.fault = True
        return False

    def invalid_entry_write(self, *_):
        self.events.append(('entry fault', self.args(1)[0]))
        self.fault = True

    def archive_state(self, address):
        if not address:
            return ()
        path, stream, error, system, _, flags, changed, directory, _, _, count, capacity, changes = self.read(address, 13)
        records = []
        if directory:
            entries, total, size, offset, comment, length = self.read(directory, 6)
            records.extend((total, size, offset, length & 0xffff))
            if comment:
                records.append(bytes(self.machine.mem_read(comment, length & 0xffff)))
            for index in range(total):
                row = entries + index * 60
                values = list(self.read(row, 15))
                for index, length_index in ((6, 7), (8, 9), (10, 11)):
                    length = values[length_index] & 0xffff
                    values[length_index] = length
                    values[index] = bytes(self.machine.mem_read(values[index], length)) if values[index] and length else b''
                records.append(tuple(values))
        if changes:
            assert all(self.read(changes + 20 * i, 5) == (0, 0, 0, 0, 0xffffffff) for i in range(count))
        return (self.text(path), bool(stream), error, system, flags, changed, count, capacity, bool(changes), tuple(records))

    def run(self, data, options, flags, failure, original=True):
        self.data, self.options, self.failure = data, options, failure
        self.events = []
        self.live = {}
        self.tokens = {}
        self.next_address = HEAP
        self.last_allocation = 0
        self.position = 0
        self.times = 0
        self.allocations = 0
        self.archive = 0
        self.fault = False
        self.write(ERROR, 401)
        self.write(ERRNO, 12)
        self.write(STREAM + 12, 0)
        path = 0 if options & 4 else PATH
        error = 0 if options & 0x40 else ERROR
        if self.native:
            try:
                address = self.call('zip_open', path, flags, error, instruction_limit=1000000)
            except UcError as exc:
                if exc.errno != UC_ERR_WRITE_UNMAPPED or not self.fault:
                    raise
                address = 0
        else:
            hooks = ('malloc', 'realloc', 'free', 'seek', 'read', 'errno_value', 'exists', 'open', 'fclose', 'seek_end',
                     'ftell', 'clearerr', 'stream_error', '__errno', 'strdup', 'entry_fault')
            self.write(OPS, *(self.targets[name] for name in hooks), int(original))
            address = self.call('recovered_zip_open', path, flags, error, OPS, instruction_limit=1000000)
        state = ('entry fault', self.archive_state(self.archive)) if self.fault else self.archive_state(address)
        live = {self.token(address): size for address, size in self.live.items()}
        return (state, self.read(ERROR, 1)[0], self.position, self.read(ERRNO, 1)[0], self.events, live, self.times)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--cases', type=int, default=1024)
    options = parser.parse_args()
    archives = [b'', b'raw file content' * 2, make_zip(1), make_zip(16), make_zip(33), make_zip(9, 65520),
                make_zip(1, torrent=True), make_zip(0)]
    short = make_zip(3, 9)[:-5]
    multidisk = bytearray(make_zip(3))
    multidisk[-18] = 1
    mismatch = bytearray(make_zip(2))
    mismatch[-14] = 1
    archives += [short, bytes(multidisk), bytes(mismatch)]
    base = make_zip(2)
    central_size, central_offset = struct.unpack_from('<II', base, len(base) - 10)
    archives.append(base + base[central_offset:central_offset + central_size] + base[-22:])
    wrapped_start = len(archives)
    wrapped_count = bytearray(make_zip(2))
    wrapped_count[-14:-10] = bytes(4)
    archives.append(bytes(wrapped_count))
    for tail in (0, 65520):
        fixture = BytesIO()
        with zipfile.ZipFile(fixture, 'w') as sample:
            record = zipfile.ZipInfo('assets/rope.svg')
            record.extra = b'\x55\x55\x01\x00e'
            record.comment = b'entry-note'
            sample.writestr(record, b'fixture')
            sample.comment = b'x' * tail
        wrapped = bytearray(fixture.getvalue())
        end = len(wrapped) - tail - 22
        wrapped[end + 8:end + 12] = bytes(4)
        archives.append(bytes(wrapped))
        malformed = wrapped.copy()
        center, = struct.unpack_from('<I', malformed, end + 16)
        malformed[center] = ord('!')
        archives.append(bytes(malformed))
    rng = Random(0x21f820)
    rows = [(i % len(archives), 3 if i % 13 else rng.randrange(256), i // len(archives) % 8, 0)
            for i in range(options.cases)]
    rows += [(2, 3 | (0x40 if i & 1 else 0), (i & 2) << 1, stage)
             for stage in range(1, 11) for i in range(8)]
    fallback_index = len(archives)
    archives.append(bytes(wrapped_count) + base[central_offset:central_offset + central_size] + base[-22:])
    apk_index = len(archives)
    archives.append((ROOT / 'Burn-the-Rope-1.2.24.apk').read_bytes())
    rows.extend((apk_index, 3, flags, 0) for flags in (0, 4))
    with TemporaryDirectory() as directory, zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ABIS:
            native = ArchiveProbe(apk.read(f'lib/{abi}/libbtr.so'), True)
            recovered = ArchiveProbe(build_probe(Path(directory), abi), False)
            failures = []
            for index in (2, 3, 4):
                events = native.run(archives[index], 3, 0, 0)[4]
                requests = [event for event in events if event[0] in ('allocate', 'duplicate', 'reallocate')]
                failures.extend((index, 3, 0, stage) for stage, event in enumerate(requests, 1) if event[0] == 'reallocate')
            wrapped_growth = []
            for index in range(wrapped_start, fallback_index):
                events = native.run(archives[index], 3, 0, 0)[4]
                requests = [event for event in events if event[0] in ('allocate', 'duplicate', 'reallocate')]
                stage, = (number for number, event in enumerate(requests, 1) if event[0] == 'reallocate')
                wrapped_growth.extend((index, 3 | mask, flags, stage) for mask in (0, 0x40) for flags in (0, 4))
                if index in (wrapped_start + 1, wrapped_start + 3):
                    # Force a second allocation failure while the original parses the orphan record or opens the empty archive.
                    wrapped_growth.extend((index, 3 | mask, flags, (stage, next_stage))
                                         for mask in (0, 0x40) for flags in (0, 4)
                                         for next_stage in range(stage + 1, stage + 7))
            failures.extend(wrapped_growth)
            requests = [event for event in native.run(archives[fallback_index], 3, 0, 0)[4]
                        if event[0] in ('allocate', 'duplicate', 'reallocate')]
            first_growth = next(number for number, event in enumerate(requests, 1) if event[0] == 'reallocate')
            fallback = (fallback_index, 3, 0, first_growth)
            errors_to_replay = {*wrapped_growth, fallback}
            failures.append(fallback)
            runtime_cases = 0
            for row in [*rows, *failures]:
                index, *arguments = row
                data = archives[index]
                left = native.run(data, *arguments)
                right = recovered.run(data, *arguments)
                if left != right:
                    for field, (a, b) in enumerate(zip(left, right, strict=True)):
                        if a != b:
                            raise AssertionError((abi, row, field, a, b))
                if arguments[-1] == 0 or row in errors_to_replay:
                    runtime = recovered.run(data, *arguments, original=False)
                    assert runtime[:4] == left[:4], (abi, row, 'runtime', left[:4], runtime[:4])
                    if arguments[-1]:
                        expected_live = 0
                        if runtime[0]:
                            records = runtime[0][9]
                            has_comment = bool(records[3])
                            expected_live = 5 + has_comment + sum(
                                bool(entry[field]) for entry in records[4 + has_comment:] for field in (6, 8, 10))
                        assert len(runtime[5]) == expected_live, (abi, row, runtime[5])
                    runtime_cases += 1
                if index == apk_index:
                    if arguments[1] == 0:
                        assert left[0][6] == 1033
                    else:
                        assert not left[0] and left[1] == 21
                if row == fallback:
                    assert left[0][6] == 2 and left[2] == central_offset - len(b'match\0'), (abi, row, left[:4])
            print(f'{abi}: {len(rows) + len(failures):,} original-mode calls matched, '
                  f'{runtime_cases:,} runtime states matched, including {len(wrapped_growth)} '
                  'failed zero-directory growth cases with resource checks', flush=True)


if __name__ == '__main__':
    main()

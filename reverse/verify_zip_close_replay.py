"""Observe ZIP close ownership transitions with an isolated heap and streams."""

import argparse
from itertools import product
from pathlib import Path
import struct
from tempfile import TemporaryDirectory
import zipfile
import zlib

from unicorn import UC_ERR_READ_UNMAPPED, UC_ERR_WRITE_UNMAPPED, UC_HOOK_MEM_READ_UNMAPPED, UcError
from unicorn.arm_const import UC_ARM_REG_R1
from unicorn.x86_const import UC_X86_REG_EDX

from verify_zip_open_replay import ABIS, DATA, ERROR, ERRNO, HEAP, OPS, PATH, STREAM, ArchiveProbe, build_probe, make_zip, signed


ROOT = Path(__file__).resolve().parent.parent
OUTPUT, ARCHIVE, DIRECTORY, ROW, CHANGE, SOURCE, NAME, RENAME, COMMENT, TIME = (
    DATA + i for i in (0xb00, 0xb40, 0xb90, 0xbc0, 0xc40, 0xc80, 0xca0, 0xcd0, 0xd00, 0xd40))
INPUTS = {count: make_zip(count) for count in (1, 2)}
TIME_BYTES = struct.pack('<9i', 0, 0, 0, 1, 0, 80, 2, 0, -1)
PLAINTEXT = b'replacement'
COMPRESSED = zlib.compress(PLAINTEXT, wbits=-15)


class CloseProbe(ArchiveProbe):
    def __init__(self, image, native):
        super().__init__(image, native)
        close_hooks = {
            'mkstemp': self.temp_descriptor, 'fdopen': self.temp_open, 'close': self.close_descriptor,
            'remove': self.remove, 'rename': self.replace, 'umask': self.umask, 'chmod': self.chmod,
            'fwrite': self.fwrite, 'fputc': self.put, 'putc': self.put, 'localtime': self.localtime, 'localtime_r': self.localtime_r,
            'time': self.clock, 'qsort': self.sort, 'sprintf': self.format_path, 'snprintf': self.format_crc,
            'fixture_source': self.source, 'make_temp': self.make_temporary, 'set_mode': self.set_mode,
            'output': self.write_data, 'directory_output': self.write_directory, 'local_time': self.time_model,
            'strlen': self.strlen, 'close_replay_fault': self.close_replay_fault,
            '__cxa_guard_acquire': self.guard_acquire, '__cxa_guard_release': self.guard_release,
            'deflateInit2_': self.deflate_init, 'deflate': self.deflate, 'deflateEnd': self.deflate_end,
        }
        for i, (name, callback) in enumerate(close_hooks.items()):
            address = DATA - 0x7000 + i * 0x10
            self.targets[name] = address
            self.hook(address, callback)
        self.bind_imports(self.targets)
        if native:
            self.machine.hook_add(UC_HOOK_MEM_READ_UNMAPPED, self.close_unmapped_read)
        self.machine.mem_write(TIME, TIME_BYTES)

    def duplicate(self, *_):
        text = self.text(self.args(1)[0]) + b'\0'
        self.events.append(('duplicate', text))
        address = self.request_memory(len(text))
        if address:
            self.machine.mem_write(address, text)
        self.result(address)

    def strlen(self, *_):
        address, = self.args(1)
        if not address:
            self.stop_on_close_fault(address, False, 0)
            return
        self.result(len(self.text(address)))

    def remember_close_fault(self, address, write, value):
        assert not self.close_faulted
        self.close_faulted = True
        self.events.append(('invalid access', address, bool(write), value if write else 0))

    def stop_on_close_fault(self, address, write, value):
        self.remember_close_fault(address, write, value)
        self.machine.emu_stop()

    def close_replay_fault(self, *_):
        self.stop_on_close_fault(*self.args(3))

    def close_unmapped_read(self, _machine, _access, address, _size, _value, _data):
        if address == 0:
            self.remember_close_fault(address, False, 0)
        return False

    def unmapped_write(self, _machine, _access, address, size, value, _data):
        if address == 16 and size == 4:
            self.remember_close_fault(address, True, value)
        return False

    def release(self, *_):
        self.write(ERROR, self.read(ARCHIVE + 8, 1)[0])
        super().release()

    def guard_acquire(self, *_):
        self.result(not self.read(self.args(1)[0], 1)[0])

    def guard_release(self, *_):
        self.write(self.args(1)[0], 1)

    def deflate_init(self, *_):
        stream, level, method, window, memory, strategy, _, size = self.args(8)
        assert (level, method, signed(window), memory, strategy, size) in ((9, 8, -15, 8, 0, 56), (9, 8, -15, 9, 0, 56))
        self.events.append(('deflate init', memory))
        if self.io_failure in (13, 17):
            self.result(-4)
            return
        self.compressor = zlib.compressobj(level, method, signed(window), memory, strategy)
        self.write(stream + 8, 0)
        self.write(stream + 20, 0)
        self.result(0)

    def deflate(self, *_):
        stream, flush = self.args(2)
        if self.compressor is None or (flush == zlib.Z_FINISH and self.io_failure == 14):
            self.result(-2)
            return
        source, count, total_in, output, available, total_out = self.read(stream, 6)
        data = self.compressor.compress(bytes(self.machine.mem_read(source, count))) if count else b''
        if flush == zlib.Z_FINISH:
            data += self.compressor.flush()
        assert len(data) <= available
        if data:
            self.machine.mem_write(output, data)
        self.write(stream, source + count, 0, total_in + count, output + len(data), available - len(data), total_out + len(data))
        self.result(int(flush == zlib.Z_FINISH))

    def deflate_end(self, *_):
        self.events.append(('deflate end',))
        self.compressor = None
        self.result(0)

    def file_seek(self, offset, origin, stream=STREAM):
        assert origin == 0
        offset = signed(offset)
        self.events.append(('seek', stream == OUTPUT, offset))
        if ((stream == STREAM and self.io_failure == 9) or
                (stream == OUTPUT and self.io_failure == 15 and self.output) or offset < 0):
            self.result(-1)
            return
        self.positions[stream] = offset
        self.result(0)

    def fseek(self, *_):
        stream, offset, origin = self.args(3)
        self.file_seek(offset, origin, stream)

    def seek(self, *_):
        stream, offset = self.args(2)
        self.file_seek(offset, 0, stream)

    def tell(self, *_):
        stream, = self.args(1)
        self.result(self.positions[stream])

    def request_bytes(self, stream, output, count):
        position = self.positions[stream]
        contents = self.input if stream == STREAM else self.output
        data = bytes(contents[position:position + count])
        if data:
            self.machine.mem_write(output, data)
        self.positions[stream] += len(data)
        return len(data)

    def fread(self, *_):
        output, width, count, stream = self.args(4)
        self.result(self.request_bytes(stream, output, width * count) // width)

    def read_model(self, *_):
        stream, output, count = self.args(3)
        self.result(self.request_bytes(stream, output, count))
        self.machine.reg_write(UC_ARM_REG_R1 if self.arm else UC_X86_REG_EDX, 0)

    def library_write(self, stream, buffer, requested):
        assert stream == OUTPUT
        position = self.positions[stream]
        limit = {5: 19, 6: 54, 11: 100, 12: 130}.get(self.io_failure, 8192)
        written = min(requested, max(limit - position, 0))
        if written < requested:
            self.write(OUTPUT + 12, 0x40)
        if written:
            if not buffer:
                self.stop_on_close_fault(buffer, False, 0)
                return 0
            if position + written > len(self.output):
                self.output.extend(bytes(position + written - len(self.output)))
            self.output[position:position + written] = self.machine.mem_read(buffer, written)
            self.positions[stream] += written
        return written

    def fwrite(self, *_):
        buffer, width, count, stream = self.args(4)
        self.result(self.library_write(stream, buffer, width * count) // width)

    def put(self, *_):
        value, stream = self.args(2)
        scratch = TIME + 64
        self.machine.mem_write(scratch, bytes([value & 255]))
        self.result(value & 255 if self.library_write(stream, scratch, 1) else -1)

    def write_data(self, *_):
        self.result(self.library_write(*self.args(3)))
        self.machine.reg_write(UC_ARM_REG_R1 if self.arm else UC_X86_REG_EDX, 0)

    def write_directory(self, *_):
        self.library_write(*self.args(3))

    def stream_error(self, *_):
        self.result(bool(self.read(self.args(1)[0] + 12, 1)[0] & 0x40))

    def open(self, *_):
        assert self.args(1) == (PATH,)
        self.positions[STREAM] = 0
        self.events.append(('open',))
        if self.io_failure == 16:
            self.write(ERRNO, 2)
            self.result(0)
            return
        self.result(STREAM)

    def close(self, *_):
        stream, = self.args(1)
        self.events.append(('close', stream == OUTPUT))
        self.result(-1 if stream == OUTPUT and self.io_failure == 3 else 0)

    def close_descriptor(self, *_):
        assert self.args(1) == (13,)
        self.events.append(('close descriptor', self.read(ARCHIVE + 8, 2)))
        self.write(ERRNO, 9)
        self.result(-1)

    def format_path(self, *_):
        dest, script, source = self.args(3)
        assert self.text(script) == b'%s.XXXXXX'
        path = self.text(source) + b'.XXXXXX'
        self.machine.mem_write(dest, path + b'\0')
        self.result(len(path))

    def format_crc(self, *_):
        dest, size, script, crc = self.args(4)
        assert size == 9 and self.text(script) == b'%08lX'
        self.machine.mem_write(dest, f'{crc:08X}'.encode() + b'\0')
        self.result(8)

    def descriptor(self, address):
        assert self.text(address).endswith(b'.XXXXXX')
        self.events.append(('create temporary',))
        if self.io_failure == 1:
            self.write(ERRNO, 28)
            return -1
        self.machine.mem_write(address + len(self.text(address)) - 6, b'123456')
        return 13

    def temp_descriptor(self, *_):
        self.result(self.descriptor(self.args(1)[0]))

    def temp_file(self):
        self.events.append(('open descriptor',))
        if self.io_failure == 2:
            self.write(ERRNO, 24)
            return 0
        return OUTPUT

    def temp_open(self, *_):
        number, mode = self.args(2)
        assert (number, self.text(mode)) == (13, b'r+b')
        self.result(self.temp_file())

    def make_temporary(self, *_):
        path, = self.args(1)
        if self.descriptor(path) < 0:
            self.result(0)
            return
        file = self.temp_file()
        assert file, 'Descriptor open failure should run through the staged callbacks'
        self.result(file)

    def remove(self, *_):
        self.events.append(('remove', self.text(self.args(1)[0])))
        if self.io_failure == 2:
            self.write(ERRNO, 13)
            self.result(-1)
            return
        self.result(-1 if self.io_failure == 10 else 0)

    def replace(self, *_):
        old, new = map(self.text, self.args(2))
        self.events.append(('replace', old, new))
        self.result(-1 if self.io_failure in (4, 16) else 0)

    def umask(self, *_):
        self.result(0o022)

    def set_mode(self, *_):
        self.events.append(('permissions', self.text(self.args(1)[0])))
        self.result(0)

    def chmod(self, *_):
        assert self.args(2)[1] == 0o644
        self.set_mode()

    def localtime(self, *_):
        self.result(TIME)

    def localtime_r(self, *_):
        output = self.args(2)[1]
        self.machine.mem_write(output, TIME_BYTES)
        self.result(output)

    def time_model(self, *_):
        self.localtime_r()
        self.result(1)

    def clock(self, *_):
        self.result(315532800)

    def sort(self, *_):
        start, count, width = self.args(3)
        assert width == 8
        entries = [self.read(start + i * width, 2) for i in range(count)]
        entries.sort(key=lambda entry: self.text(entry[1]).lower())
        self.write(start, *(word for entry in entries for word in entry))

    def source(self, *_):
        _, data, count, command = self.args(4)
        self.events.append(('source', command))
        status = 0
        if command == 0:
            self.source_cursor = 0
        elif command == 1:
            if self.io_failure in (7, 17):
                status = -1
            else:
                payload = PLAINTEXT if self.scenario == 12 else COMPRESSED
                chunk = payload[self.source_cursor:self.source_cursor + count]
                status = len(chunk)
                if chunk:
                    self.machine.mem_write(data, chunk)
                self.source_cursor += status
        elif command == 2 and self.io_failure == 8:
            status = -1
        elif command == 3:
            uncompressed = self.scenario == 12
            self.write(data, 0, -1, zlib.crc32(PLAINTEXT), 315532800, len(PLAINTEXT),
                       len(PLAINTEXT) if uncompressed else len(COMPRESSED), 0 if uncompressed else 8)
            status = 28
        elif command == 4:
            self.write(data, 5, 31)
            status = 8
        self.result(status)

    def setup_archive(self, scenario):
        self.machine.mem_write(ARCHIVE, bytes(64))
        count = 2 if scenario in (8, 9, 10) else 1
        self.input = INPUTS[count]
        size, offset = struct.unpack_from('<II', self.input, len(self.input) - 10)
        cursor = offset
        self.machine.mem_write(ROW, bytes(60 * count))
        for i in range(count):
            _, made, needed, flags, method, _, _, crc, compressed, length, name_length, extra, comment, _, _, _, local_offset = \
                struct.unpack_from('<I6H3I5H2I', self.input, cursor)
            name = NAME + 24 * i
            self.machine.mem_write(name, self.input[cursor + 46:cursor + 46 + name_length] + b'\0')
            self.write(ROW + 60 * i, made | needed << 16, flags | method << 16, 315532800, crc, compressed, length, name, name_length)
            self.write(ROW + 60 * i + 56, local_offset)
            cursor += 46 + name_length + extra + comment
        self.machine.mem_write(RENAME, b'changed.svg\0')
        self.machine.mem_write(COMMENT, b'notes')
        inherited_comment = scenario in (13, 15)
        self.write(DIRECTORY, ROW, count, size, offset, COMMENT if inherited_comment else 0, 5 if inherited_comment else 0)
        self.write(SOURCE, self.targets['fixture_source'], 0)
        state, new_name, source = ((0, 0, 0), (1, 0, 0), (0, 0, 0), (0, RENAME, 0), (2, RENAME, SOURCE),
                                   (3, 0, SOURCE), (2, 0, SOURCE), (0, 0, 0), (2, RENAME, SOURCE),
                                   (2, RENAME, SOURCE), (1, 0, 0), (0, 0, 0), (2, RENAME, SOURCE),
                                   (0, RENAME, 0), (3, RENAME, SOURCE), (0, 0, 0), (3, 0, SOURCE))[scenario]
        self.write(CHANGE, state, source, new_name, 0, -1)
        if count == 2:
            self.write(CHANGE + 20, 0, 0, 0, 0, -1)
        torrent = int(scenario in (7, 9))
        new_archive = scenario in (14, 16)
        changed_comment = 2 <= scenario < 13
        self.write(ARCHIVE, PATH, 0 if new_archive else STREAM, 31, -23, 0, torrent or scenario == 15, torrent or scenario == 11,
                   0 if new_archive else DIRECTORY, COMMENT if changed_comment else 0, 5 if changed_comment else -1,
                   count, count, CHANGE)
        if scenario == 13:
            self.machine.mem_write(COMMENT + 16, b'entry')
            self.write(CHANGE + 12, COMMENT + 16, 5)
        tokens = (PATH, ARCHIVE, DIRECTORY, ROW, CHANGE, SOURCE, NAME, RENAME, COMMENT, NAME + 24, COMMENT + 16)
        for index, address in enumerate(tokens, 200):
            self.tokens[address] = index
            self.live[address] = 0

    def run_close(self, scenario, io_failure, failure, original=True, entry_count=0, comment_size=0):
        self.events, self.live, self.tokens = [], {}, {}
        self.close_faulted = False
        self.positions = {STREAM: 0, OUTPUT: 0}
        self.output = bytearray()
        self.next_address = HEAP
        self.allocations, self.failure = 0, failure
        self.times = self.source_cursor = 0
        self.io_failure = io_failure
        self.scenario = scenario
        self.compressor = None
        self.write(ERROR, 401)
        self.write(ERRNO, 31)
        self.write(OUTPUT + 12, 0)
        self.setup_archive(scenario)
        if entry_count:
            changes = HEAP + 0x600000
            self.machine.mem_write(changes, bytes(entry_count * 20))
            self.write(ARCHIVE + 40, entry_count, entry_count, changes)
        if comment_size:
            comment = HEAP + 0x600000
            self.machine.mem_write(comment, b'c' * comment_size)
            self.write(ARCHIVE + 32, comment, comment_size)
            self.tokens[comment] = 230
        budget = 12000000 if entry_count else 200000
        if self.native:
            name, arguments = 'zip_close', (ARCHIVE,)
        else:
            hooks = ('malloc', 'realloc', 'free', 'seek', 'read', 'errno_value', 'read', 'output', 'errno_value',
                     'directory_output', 'ftell', 'stream_error', 'errno_value', 'local_time', 'open',
                     'make_temp', 'fclose', 'remove', 'rename', 'set_mode', 'strdup')
            self.write(OPS, *(self.targets[name] for name in hooks), int(original),
                       *(self.targets[name] for name in ('mkstemp', 'fdopen', 'close', 'close_replay_fault')))
            name, arguments = 'recovered_zip_close', (ARCHIVE, OPS)
        result = None
        try:
            result = self.call(name, *arguments, instruction_limit=budget)
        except (UcError, AssertionError) as error:
            expected_stop = (error.args == (name,) if isinstance(error, AssertionError) else
                             error.errno in (UC_ERR_READ_UNMAPPED, UC_ERR_WRITE_UNMAPPED))
            if not self.close_faulted or not expected_stop:
                error.add_note(f'zip_close scenario {scenario}, I/O failure {io_failure}, allocation {failure}: {self.events}')
                raise
        live = {self.token(address): size for address, size in self.live.items() if address >= HEAP}
        if scenario == 11:
            # The recovered source context embeds its I/O callbacks and error state.
            shape = 40 if self.native else 68
            self.events = [('allocate conversion source',) if event == ('allocate', shape) else event for event in self.events]
            if live.get(7) == shape:
                live[7] = 'conversion source'
        return None if self.close_faulted else signed(result), self.read(ARCHIVE + 4, 3), bytes(self.output), self.events, live


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--smoke', action='store_true')
    options = parser.parse_args()
    rows = list(product(range(17), range(17) if not options.smoke else (0, 1, 2, 5, 16), range(12) if not options.smoke else (0, 1)))
    with TemporaryDirectory() as directory, zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ABIS:
            native = CloseProbe(apk.read(f'lib/{abi}/libbtr.so'), True)
            recovered = CloseProbe(build_probe(Path(directory), abi, 'verify_zip_close_replay.cpp'), False)
            replayed_faults = runtime_cases = runtime_allocation_failures = 0
            for row in rows:
                left = native.run_close(*row)
                right = recovered.run_close(*row)
                scenario, io_failure, allocation = row
                for field, (a, b) in enumerate(zip(left, right, strict=True)):
                    assert a == b, (abi, row, field, a, b)
                if left[0] is None:
                    replayed_faults += 1
                    if scenario == 11 and allocation in (8, 9):
                        runtime = recovered.run_close(scenario, io_failure, allocation - 2, original=False)
                        assert runtime[0] == -1 and not runtime[-1], (abi, row, runtime)
                        runtime_allocation_failures += 1
                if not allocation:
                    runtime = recovered.run_close(*row, original=False)
                    assert left[:3] == runtime[:3], (abi, row, left[:3], runtime[:3])
                    if scenario == 11 and runtime[-1]:
                        open_count, capacity, files = recovered.read(ARCHIVE + 52, 3)
                        assert runtime[0] == -1 and open_count == 0
                        assert runtime[-1] == {recovered.token(files): capacity * 4}, (abi, row, runtime[-1])
                    else:
                        assert not runtime[-1], (abi, row, runtime[-1])
                    if not io_failure and scenario in (2, 7, 13):
                        comment_allocation = ('allocate', 22 if scenario == 7 else 5)
                        assert comment_allocation in left[3] and comment_allocation not in runtime[3], (abi, row)
                    if not io_failure and scenario in (2, 8):
                        table_allocation = ('allocate', 16 if scenario == 8 else 8)
                        assert table_allocation in left[3] and table_allocation not in runtime[3], (abi, row)
                    runtime_cases += 1
            print(f'{abi}: {len(rows):,} zip_close calls matched, including {replayed_faults} original null accesses; '
                  f'{runtime_cases:,} runtime comparisons and {runtime_allocation_failures} conversion allocation cleanups', flush=True)
            if not options.smoke:
                for count in (32767, 32768, 65535, 65536):
                    left = native.run_close(2, 0, 1, entry_count=count)
                    replay = recovered.run_close(2, 0, 1, entry_count=count)
                    right = recovered.run_close(2, 0, 1, original=False, entry_count=count)
                    assert left == replay, (abi, count, left, replay)
                    assert left[0] == right[0] == -1 and not left[-1] and not right[-1]
                    assert left[3] == [('allocate', count * 8)], (abi, count, left)
                    assert right[3] == [('allocate', 24)], (abi, count, right)
                left = native.run_close(2, 1, 0, entry_count=65536)
                replay = recovered.run_close(2, 1, 0, entry_count=65536)
                right = recovered.run_close(2, 1, 0, original=False, entry_count=65536)
                assert left == replay and left[:3] == right[:3] == (-1, (STREAM, 12, 28), b''), (abi, left, replay, right)
                assert ('allocate', 65536 * 60) in left[3] and ('allocate', 65536 * 60) in right[3]
                assert not left[-1] and not right[-1], (abi, left, right)
                left = native.run_close(2, 0, 0, comment_size=65537)
                replay = recovered.run_close(2, 0, 0, comment_size=65537)
                right = recovered.run_close(2, 0, 0, original=False, comment_size=65537)
                assert left == replay and left[0] == 0 and left[2].endswith(b'\x01\x00c'), (abi, left, replay)
                assert left[:3] == right[:3] and ('allocate', 65537) in left[3] and ('allocate', 65537) not in right[3]
                left = native.run_close(12, 17, 0)
                replay = recovered.run_close(12, 17, 0)
                right = recovered.run_close(12, 17, 0, original=False)
                assert left == replay and left[:3] == right[:3] and left[1] == (STREAM, 5, 31), (abi, left, replay, right)
                assert ('deflate end',) in left[3] and ('deflate end',) not in right[3] and not right[-1]
                print(f'{abi}: matched ZIP32 boundary entry counts and the original comment length narrowing', flush=True)


if __name__ == '__main__':
    main()

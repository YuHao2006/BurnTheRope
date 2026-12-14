"""Compare the original and recovered ZIP name lookup and entry initialization."""

import os
from pathlib import Path
from random import Random
from tempfile import TemporaryDirectory
import subprocess
import zipfile

from compare_abis import Function
from verify_legacy_curl_form_builder import BuilderOriginal, STACK
from verify_legacy_date import DATA, DateOriginal


ROOT = Path(__file__).resolve().parent.parent
SESSION = 0x25000000
ARCHIVE, DIRECTORY, ROWS, CHANGES, ERROR, ALLOCATION, WORDS = (
    SESSION + offset for offset in (0, 0x50, 0x100, 0x500, 0x800, 0xa00, 0x1000))
HOOK_BASE = DATA + 0x700
COPY_FIELD = {'armeabi': 0x185d4c, 'armeabi-v7a': 0x1841a8}
NAMES = (b'', b'assets/rope.svg', b'Assets/rope.svg', b'levels/rope.svg', b'rope.svg',
         b'assets/', b'gfx/play.png', b'assets/note.wav', b'assets/gfx\\play.png', b'font/hello.ttf')

SOURCE = r'''
#include "legacy_zip.hpp"
#include <cstddef>

static_assert(sizeof(btr::LegacyZipArchive) == 64 && sizeof(btr::LegacyZipDirEntry) == 60);
static_assert(sizeof(btr::LegacyZipEntry) == 20 && sizeof(btr::LegacyZipDirectory) == 24);

extern "C" __attribute__((visibility("default"))) int restored_find(
        btr::LegacyZipArchive* archive, const char* name, unsigned options, btr::LegacyZipError* error) {
    return archive->locateName(name, options, error);
}

extern "C" __attribute__((visibility("default"))) int restored_find_public(
        btr::LegacyZipArchive* archive, const char* name, unsigned options) {
    return archive->locateName(name, options);
}

extern "C" __attribute__((visibility("default"))) char* restored_copy(
        const unsigned char** cursor, unsigned count, bool name, btr::LegacyZipError* error,
        void* (*allocate)(std::size_t) noexcept) {
    return btr::copyLegacyZipField(*cursor, count, name, error, allocate);
}

extern "C" __attribute__((visibility("default"))) btr::LegacyZipEntry* restored_append(
        btr::LegacyZipArchive* archive, void* (*allocate)(std::size_t) noexcept,
        void* (*grow)(void*, std::size_t) noexcept) {
    return btr::appendLegacyZipEntry(archive, {allocate, grow, nullptr});
}
'''


def compile_probe(folder, abi):
    ndk = Path(os.environ['ANDROID_NDK_ROOT'])
    clang = ndk / 'toolchains/llvm/prebuilt/windows-x86_64/bin/clang++.exe'
    source, library = folder / 'probe.cpp', folder / 'probe.so'
    source.write_text(SOURCE, encoding='utf-8')
    flavor = ['-march=armv5te', '-mfloat-abi=soft'] if abi == 'armeabi' else []
    subprocess.run([str(clang), '--target=armv7a-linux-androideabi21', '-marm', *flavor,
                    '-O3', '-std=c++17', '-fvisibility=hidden', '-ffunction-sections', '-fdata-sections',
                    '-Wl,--gc-sections', '-shared', '-I', str(ROOT / 'reverse/cpp'), str(source),
                    str(ROOT / 'reverse/cpp/legacy_zip.cpp'), '-lz', '-o', str(library)], check=True)
    return library.read_bytes()


def address(index):
    return WORDS + 40 * index if index >= 0 else 0


class ZipOriginal(DateOriginal):
    invoke = BuilderOriginal.invoke

    def __init__(self, image, abi, original):
        super().__init__(image)
        if original:
            self.library.functions['copy_field'] = Function(COPY_FIELD[abi], 0, 'ARM', b'')
        self.machine.mem_map(STACK & ~0xffff, 0x10000)
        self.machine.mem_map(SESSION, 0x2000)
        hooks = {
            'strcmp': self.strcmp, 'strcasecmp': self.strcasecmp, 'strrchr': self.strrchr,
            'malloc': self.allocate, 'realloc': self.grow, 'memchr': self.memchr, 'memcpy': self.memcpy,
        }
        self.targets = {name: HOOK_BASE + i * 0x10 for i, name in enumerate(hooks)}
        for name, callback in hooks.items():
            self.hook(self.targets[name], callback)
        self.bind_imports(self.targets)
        self.bind_imports({'__aeabi_memcpy': self.targets['memcpy'], '__aeabi_memcpy4': self.targets['memcpy']})
        for i, name in enumerate(NAMES):
            self.machine.mem_write(address(i), name + b'\0')

    def compare(self, ignore_case):
        a, b = map(self.text, self.args(2))
        if ignore_case:
            a, b = a.lower(), b.lower()
        self.result((a > b) - (a < b))

    def strcmp(self, *_):
        self.compare(False)

    def strcasecmp(self, *_):
        self.compare(True)

    def strrchr(self, *_):
        pointer, char = self.args(2)
        mark = self.text(pointer).rfind(bytes([char]))
        self.result(0 if mark < 0 else pointer + mark)

    def allocate(self, *_):
        self.events.append(('allocate', self.args(1)[0]))
        self.result(0 if self.allocation_fails else ALLOCATION)

    def memchr(self, *_):
        pointer, byte, count = self.args(3)
        data = bytes(self.machine.mem_read(pointer, count)) if count else b''
        found = data.find(bytes([byte & 255]))
        self.result(pointer + found if found >= 0 else 0)

    def memcpy(self, *_):
        target, source, count = self.args(3)
        if count:
            self.machine.mem_write(target, bytes(self.machine.mem_read(source, count)))
        self.result(target)

    def grow(self, *_):
        old, size = self.args(2)
        self.events.append(('grow', old, size))
        if old:
            self.machine.mem_write(ALLOCATION, bytes(self.machine.mem_read(old, 8 * 20)))
        self.result(ALLOCATION)

    def setup(self, count, capacity, records, changes, absent=False):
        self.events = []
        self.allocation_fails = False
        self.write(ARCHIVE, 0, 0, 41, 943, WORDS, 0, 0, 0 if absent else DIRECTORY, 0, -1, count, capacity,
                   CHANGES, 0, 0, 0)
        self.write(DIRECTORY, ROWS, len(records))
        self.write(ERROR, 89, 13, WORDS)
        self.machine.mem_write(CHANGES, b'\x59' * 400)
        self.machine.mem_write(ALLOCATION, b'\xa1' * 400)
        for i, name in enumerate(records):
            self.write(ROWS + i * 60 + 24, address(name))
        for i, (state, name) in enumerate(changes):
            self.write(CHANGES + i * 20, state, 0, address(name), 0, MASK)


MASK = 0xffffffff


def verify(abi, native, model):
    rng = Random(0x663915)
    for i in range(4096):
        count = i % 9
        records = [rng.randrange(-1, len(NAMES)) for _ in range(rng.randrange(count + 1))]
        changes = [(rng.randrange(5), rng.randrange(-1, len(NAMES))) for _ in range(count)]
        flags = i // 5 % 16
        query = address(rng.randrange(-1, len(NAMES)))
        error = ERROR if i % 7 else 0
        absent = not flags & 8 and i % 11 == 0
        for exported in (False, True):
            snapshots = []
            args = (ARCHIVE, query, flags) if exported else (ARCHIVE, query, flags, error)
            for engine, name in ((native, 'zip_name_locate' if exported else '_zip_name_locate'),
                                 (model, 'restored_find_public' if exported else 'restored_find')):
                engine.setup(count, 8, records, changes, absent)
                status = engine.invoke(name, *args)
                snapshots.append((status, engine.read(ERROR, 3), engine.read(ARCHIVE + 8, 3)))
            assert snapshots[0] == snapshots[1], (abi, i, exported, flags, hex(query), snapshots)
    for i in range(4096):
        count = i % 8
        capacity = count + i // 8 % 3
        parent = ARCHIVE if i % 5 else 0
        snapshots = []
        for engine, name in ((native, '_zip_entry_new'), (model, 'restored_append')):
            engine.setup(count, capacity, [], [])
            args = (parent,) if engine is native else (parent, engine.targets['malloc'], engine.targets['realloc'])
            entry = engine.invoke(name, *args)
            snapshots.append((entry, engine.read(entry, 5), engine.read(ARCHIVE, 16), engine.events,
                              bytes(engine.machine.mem_read(CHANGES, 160)), bytes(engine.machine.mem_read(ALLOCATION, 160))))
        assert snapshots[0] == snapshots[1], (abi, i, count, capacity, snapshots[0][:4], snapshots[1][:4])
    for i in range(4096):
        length = i % 192
        is_name = i // 3 & 1
        values = bytes(rng.randrange(256) if i % 7 else rng.randrange(4) for _ in range(length))
        pointer = ERROR + 0x20
        start = SESSION + 0xc00
        args = (pointer, length, is_name, ERROR if i % 9 else 0)
        snapshots = []
        for engine, name in ((native, 'copy_field'), (model, 'restored_copy')):
            engine.setup(0, 0, [], [])
            engine.allocation_fails = i % 5 == 0
            engine.write(pointer, start)
            engine.machine.mem_write(start, values + b'\xff')
            result = engine.invoke(name, *args, *((engine.targets['malloc'],) if engine is model else ()))
            snapshots.append((result, engine.read(pointer, 1), engine.read(ERROR, 3), engine.events,
                              bytes(engine.machine.mem_read(ALLOCATION, 200))))
        assert snapshots[0] == snapshots[1], (abi, i, length, is_name, snapshots[0][:4], snapshots[1][:4])
    print(f'{abi}: 4096 cases each for internal lookup, public lookup, entry initialization and field copying')


if __name__ == '__main__':
    with TemporaryDirectory() as work, zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('armeabi', 'armeabi-v7a'):
            verify(abi, ZipOriginal(apk.read(f'lib/{abi}/libbtr.so'), abi, True),
                   ZipOriginal(compile_probe(Path(work), abi), abi, False))

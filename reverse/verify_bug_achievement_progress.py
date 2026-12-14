"""Compare LevelContext::postBugs with the recovered achievement accumulator."""

import os
from pathlib import Path
from random import Random
import subprocess
from tempfile import TemporaryDirectory
import zipfile

from unicorn import UC_HOOK_CODE, UC_HOOK_MEM_WRITE

from verify_legacy_date import BASE, DATA, DateOriginal


ROOT = Path(__file__).resolve().parent.parent
ABIS = ('armeabi', 'armeabi-v7a', 'x86')
CONTEXT, LEVEL, COUNTS, PREFERENCES, RECORDS, OUTPUT, GAME = (DATA + offset for offset in
    (0x880, 0xa90, 0xb00, 0xb30, 0xc00, 0xe00, 0xf00))
ENTRY = '_ZN4game12LevelContext8postBugsEv'
PROFILE = '_ZN15SingletonStaticI14PersistentDataE13_GetHiddenPtrEv'
POST = '_ZN4Game18setPostAchievementEi'
INSTANCE = '_ZZN9SingletonI4GameE13_GetHiddenPtrEvE9_instance'
ORDER = (23, 22, 21, 26, 25, 24, 29, 28, 27, 35, 34, 33, 38, 37, 36, 41, 40, 39, 20, 19, 18)
SIZE = 42
REPORT = DATA + 0x730
PROBE = r'''
#include "level_frame.hpp"
#include "level_progress.hpp"
#include <cstring>

extern "C" __attribute__((visibility("default"))) void recovered_post_bugs(
        btr::AchievementProgress& progress, const std::uint32_t* counts,
        void (*postAchievement)(unsigned) noexcept) {
    btr::LevelFrame frame;
    std::memcpy(frame.bugsBurned.data(), counts + 1, frame.bugsBurned.size() * sizeof(*counts));
    frame.peakFlameColors = counts[7];
    progress.postBugs(frame, postAchievement);
}
'''


def build_probe(directory, abi, implementation=None):
    clang = Path(os.environ['ANDROID_NDK_ROOT']) / 'toolchains/llvm/prebuilt/windows-x86_64/bin/clang++.exe'
    cpp = ROOT / 'reverse/cpp'
    harness = directory / 'post_bugs_probe.cpp'
    harness.write_text(PROBE, encoding='utf-8')
    target = 'i686-linux-android21' if abi == 'x86' else 'armv7a-linux-androideabi21'
    isa = [] if abi == 'x86' else ['-mthumb']
    if abi == 'armeabi':
        isa += ['-march=armv5te', '-mfloat-abi=soft']
    output = directory / f'{abi}.so'
    subprocess.run([str(clang), '--target=' + target, *isa, '-O3', '-std=c++17', '-ffp-contract=off',
                    '-fvisibility=hidden', '-ffunction-sections', '-fdata-sections', '-Wl,--gc-sections', '-shared',
                    '-I', str(cpp), str(harness), str(implementation or cpp / 'level_progress.cpp'), '-o', str(output)], check=True)
    runner = DateOriginal(output.read_bytes())
    fill, copy = DATA + 0x710, DATA + 0x720

    def memset(*_):
        address, value, count = runner.args(3)
        runner.machine.mem_write(address, bytes([value & 255]) * count)
        runner.result(address)

    def memcpy(*_):
        address, source, count = runner.args(3)
        runner.machine.mem_write(address, bytes(runner.machine.mem_read(source, count)))
        runner.result(address)

    runner.hook(fill, memset)
    runner.hook(copy, memcpy)
    runner.bind_imports({'memset': fill, 'memcpy': copy, '__aeabi_memcpy': copy, '__aeabi_memcpy4': copy})
    return runner


class OriginalProgress(DateOriginal):
    def __init__(self, image):
        super().__init__(image)
        self.write(self.library.objects[INSTANCE], GAME)
        self.write(PREFERENCES + 0x70, RECORDS)
        self.write(CONTEXT + 0xc, LEVEL)
        self.write(LEVEL + 0x30, COUNTS)
        for name, callback in ((PROFILE, self.profile), (POST, self.post)):
            symbol = self.library.functions[name]
            address = BASE + symbol.address
            if symbol.isa == 'Thumb':
                self.machine.mem_write(address, b'\x70\x47')
                self.machine.hook_add(UC_HOOK_CODE, callback, None, address, address)
            else:
                self.hook(address, callback)
        self.machine.hook_add(UC_HOOK_MEM_WRITE, self.write_percent, None, RECORDS, RECORDS + 8 * SIZE - 1)

    def profile(self, *_):
        self.result(PREFERENCES)

    def post(self, *_):
        receiver, index = self.args(2)
        assert receiver == GAME
        assert self.events[-1] == ('write', index)
        self.events.append(('post', index))
        self.requests.append((index, self.read(RECORDS + 8 * index + 4, 1)[0]))

    def write_percent(self, _, _access, address, size, _value, __):
        assert size == 4 and (address - RECORDS) % 8 == 4
        self.events.append(('write', (address - RECORDS) // 8))

    def update(self, counts):
        self.events = []
        self.requests = []
        self.write(COUNTS, *counts[:7])
        self.write(LEVEL + 0x50, counts[7])
        self.call(ENTRY, CONTEXT, instruction_limit=15000)
        assert self.events == [(action, index) for index in ORDER for action in ('write', 'post')], self.events
        records = self.read(RECORDS, 2 * SIZE)
        assert records[::2] == tuple(range(SIZE))
        return records[1::2]


def fixtures():
    rng = Random(0x15B44)
    count_bits = (0, 1, 2, 3, 5, 6, 19, 20, 29, 30, 59, 60, 0xffffffff, 0x7fffffff, 0x80000000,
                  0x01000001, 0xfeffffff)
    percent_bits = (0, 1, 0x80000000, 0x80000001, 0x42c7ffff, 0x42c80000, 0x42c80001, 0xc2c80000,
                    0x7f800000, 0xff800000, 0x7fc12345, 0xff812345)
    for colors in count_bits:
        for start in range(len(percent_bits)):
            progress = tuple(percent_bits[(start + slot) % len(percent_bits)] for slot in range(SIZE))
            yield (0, 0, 0, 0, 0, 0, 0, colors), progress
    for index in range(4096):
        counts = tuple(rng.choice(count_bits) if index % 4 else rng.getrandbits(32) for _ in range(8))
        progress = tuple(rng.choice(percent_bits) if (index + slot) % 5 else rng.getrandbits(32) for slot in range(SIZE))
        yield counts, progress


def main():
    rows = list(fixtures())
    with TemporaryDirectory() as directory, zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ABIS:
            native = OriginalProgress(apk.read(f'lib/{abi}/libbtr.so'))
            recovered = build_probe(Path(directory), abi)
            requests = []

            def post_achievement(*_):
                index, = recovered.args(1)
                assert index < SIZE
                requests.append((index, recovered.read(OUTPUT + 4 * index, 1)[0]))

            recovered.hook(REPORT, post_achievement)
            for case, (counts, progress) in enumerate(rows):
                native.write(RECORDS, *(word for entry in enumerate(progress) for word in entry))
                recovered.write(OUTPUT, *progress)
                recovered.write(COUNTS, *counts)
                for update in range(2):
                    expected = native.update(counts)
                    requests.clear()
                    recovered.call('recovered_post_bugs', OUTPUT, COUNTS, REPORT, instruction_limit=15000)
                    assert requests == native.requests, (abi, case, update, requests, native.requests)
                    actual = recovered.read(OUTPUT, SIZE)
                    diffs = [(i, hex(a), hex(b)) for i, (a, b) in enumerate(zip(expected, actual)) if a != b]
                    assert not diffs, (abi, case, update, diffs)
            print(f'{abi}: {2 * len(rows):,} postBugs calls and '
                  f'{len(ORDER) * 2 * len(rows):,} ordered achievement requests matched', flush=True)


if __name__ == '__main__':
    main()

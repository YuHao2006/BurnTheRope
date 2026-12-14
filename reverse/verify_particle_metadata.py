"""Replay particle metadata alone on the original and recovered 32-bit ABIs."""

import argparse
import os
from pathlib import Path
from random import Random
import struct
import subprocess
from tempfile import TemporaryDirectory
import zipfile

from unicorn import UC_HOOK_CODE

from verify_native_abis import BASE, DATA
from verify_zip_open_replay import HEAP, ArchiveProbe


ROOT = Path(__file__).resolve().parent.parent
PARSE = '_ZN3HGE17HGEParticleSystem13parseMetaDataERN3sys4FileE'
ABIS = {'armeabi': 0x235294, 'armeabi-v7a': 0x22c294, 'x86': 0x3342c4}
STATE, SOURCE, INPUT, POINTS, PATH = (DATA + i for i in (0x900, 0xb00, 0xc00, 0x2000, 0x4000))
MAX_POINTS = 512


def build_probe(directory, abi):
    clang = Path(os.environ['ANDROID_NDK_ROOT']) / 'toolchains/llvm/prebuilt/windows-x86_64/bin/clang++.exe'
    target = 'i686-linux-android21' if abi == 'x86' else 'armv7a-linux-androideabi21'
    isa = [] if abi == 'x86' else ['-marm']
    if abi == 'armeabi':
        isa += ['-march=armv5te', '-mfloat-abi=soft']
    cpp = ROOT / 'reverse/cpp'
    output = directory / f'{abi}.so'
    sources = [str(cpp / (name + '.cpp')) for name in ('verify_particle_metadata', 'particle_assets', 'particle_simulation')]
    subprocess.run([str(clang), '--target=' + target, *isa, '-O3', '-std=c++23', '-fvisibility=hidden',
                    '-ffunction-sections', '-fdata-sections', '-Wl,--gc-sections', '-shared', *sources,
                    '-o', str(output)], check=True)
    return output.read_bytes()


class MetadataProbe(ArchiveProbe):
    def __init__(self, image, native, endian):
        super().__init__(image, native)
        self.endian = endian
        self.machine.mem_map(POINTS, 0x4000)
        self.write(DATA + 0xa00, 0)
        self.bind_imports({name: self.targets[operation] for name, operation in {
            '_Znwj': 'malloc', '_ZdlPv': 'free', '_ZdlPvj': 'free', 'memmove': 'memcpy',
            '__aeabi_memmove': 'memcpy', '__aeabi_memmove4': 'memcpy',
            '__aeabi_memcpy8': 'memcpy', '__aeabi_memset': 'memset',
        }.items()})
        if native:
            self.hook_function('_ZN3sys4File4ReadEPcjb', self.read_input)
            self.hook_function('_Znwj', self.allocate)
            self.hook_function('_ZdlPv', self.release)

    def hook_function(self, name, callback):
        function = self.library.functions[name]
        address = BASE + function.address
        if function.isa == 'Thumb':
            self.machine.mem_write(address, b'\x70\x47')
            self.machine.hook_add(UC_HOOK_CODE, callback, None, address, address)
        else:
            self.hook(address, callback)

    def read_input(self, *_):
        stream, dest, count, _ = self.args(4)
        assert stream == SOURCE
        received = self.input[self.cursor:self.cursor + count]
        if received:
            self.machine.mem_write(dest, received)
        self.cursor += len(received)
        self.result(count == len(received))

    def vector_bytes(self, address):
        start, end, capacity = self.read(address, 3)
        assert start <= end <= capacity and (end - start) % 12 == 0
        return bytes(self.machine.mem_read(start, end - start)) if start != end else b''

    def run(self, data, little, values, points, path):
        self.events, self.live, self.tokens = [], {}, {}
        self.next_address = HEAP
        self.allocations = self.failure = 0
        self.input, self.cursor = data, 0
        self.machine.mem_write(STATE, bytes(0x100))
        for address, payload in ((POINTS, points), (PATH, path)):
            self.tokens[address], self.live[address] = address, MAX_POINTS * 12
            if payload:
                self.machine.mem_write(address, payload)
        if self.native:
            self.write(BASE + self.endian, little)
            self.write(STATE + 0xe0, *values[:3])
            self.write(STATE + 0xd4, *values[3:6])
            self.write(STATE + 0xac, values[6])
            self.write(STATE + 0xa0, values[7])
            self.write(STATE + 0x9c, values[8])
            self.write(STATE + 0x80, POINTS, POINTS + len(points), POINTS + len(points))
            self.write(STATE + 0x8c, PATH, PATH + len(path), PATH + len(path))
            self.call(PARSE, STATE, SOURCE, instruction_limit=250000)
            assert self.cursor == len(data)
            state = (*self.read(STATE + 0xe0, 3), *self.read(STATE + 0xd4, 3), self.read(STATE + 0xac, 1)[0],
                     self.read(STATE + 0xa0, 1)[0], int(bool(self.read(STATE + 0x9c, 1)[0] & 255)))
            return state, self.vector_bytes(STATE + 0x80), self.vector_bytes(STATE + 0x8c)

        assert len(data) <= DATA + 0x1c00 - INPUT
        if data:
            self.machine.mem_write(INPUT, data)
        self.write(STATE, *values, len(points) // 12, len(path) // 12, POINTS, PATH)
        self.call('recovered_particle_metadata', STATE, INPUT, len(data), little, instruction_limit=250000)
        result = self.read(STATE, 11)
        assert len(self.live) == 2
        assert max(result[9:]) <= MAX_POINTS
        return result[:9], bytes(self.machine.mem_read(POINTS, 12 * result[9])), bytes(self.machine.mem_read(PATH, 12 * result[10]))


def fixtures(apk, cases):
    rng = Random(0x440A3C89)
    words = [0, 0x80000000, 1, 0x807fffff, 0x7f800000, 0xff800000, 0x7fc82145, 0xff82145d]

    def bits():
        return rng.choice(words) if rng.randrange(3) else rng.getrandbits(32)

    def state():
        values = tuple(bits() for _ in range(8)) + (rng.randrange(2),)
        points, path = (b''.join(struct.pack('<3I', bits(), bits(), bits()) for _ in range(rng.randrange(5))) for _ in range(2))
        return values, points, path

    for name in apk.namelist():
        if name.startswith('assets/particles/') and name.endswith('.psi'):
            yield apk.read(name)[128:], True, *state()

    for index in range(cases):
        little = index % 2 == 0
        order = '<' if little else '>'
        data = bytearray()
        for tag in (rng.randrange(8) for _ in range(1 + index % 12)):
            data.append(tag if tag < 6 else rng.randrange(6, 256))
            if tag == 0:
                data.append(rng.randrange(256))
            elif tag in (1, 5):
                data += struct.pack(order + '2I', bits(), bits())
            elif tag == 2:
                count = rng.choice((0, 1, 7, 20, 255, 256, 259, 260))
                data += struct.pack(order + 'I', count) + rng.randbytes(count)
            elif tag in (3, 4):
                count = rng.choice((-1, 0, 1, 2, 3, 7, 31))
                data += struct.pack(order + 'i', count)
                data += b''.join(struct.pack(order + '2I', bits(), bits()) for _ in range(count))
        if index % 3:
            del data[max(0, len(data) - (index % 11)):]
        yield bytes(data), little, *state()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--cases', type=int, default=4096)
    options = parser.parse_args()
    with TemporaryDirectory() as directory, zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        cases = list(fixtures(apk, options.cases))
        for abi, endian in ABIS.items():
            native = MetadataProbe(apk.read(f'lib/{abi}/libbtr.so'), True, endian)
            restored = MetadataProbe(build_probe(Path(directory), abi), False, endian)
            for index, case in enumerate(cases):
                try:
                    assert native.run(*case) == restored.run(*case)
                except Exception as error:
                    error.add_note(f'{abi}, particle fixture {index}, length {len(case[0])}, little endian {case[1]}')
                    raise
            print(f'{abi}: {len(cases):,} particle metadata calls matched bit for bit', flush=True)


if __name__ == '__main__':
    main()

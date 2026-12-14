"""Compare the UrlConnection constructor over seeded object bytes."""

import argparse
from pathlib import Path
from random import Random
import struct
import subprocess
import zipfile

from verify_legacy_date import BASE, DATA, DateOriginal


ROOT = Path(__file__).resolve().parent.parent
EMPTY_RESPONSE = {'armeabi': 0x23ba2c, 'armeabi-v7a': 0x232a14, 'x86': 0x33a944}
SIZE = 0x208


def initial_bytes(seed):
    result = bytearray(SIZE)
    for index in range(SIZE):
        seed = (seed * 1664525 + 1013904223) & 0xffffffff
        result[index] = seed >> 24
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    options = parser.parse_args()
    rng = Random(0x177c10)
    seeds = [rng.getrandbits(32) for _ in range(options.cases)]
    inputs = [(seed, initial_bytes(seed)) for seed in seeds]
    with zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi, response in EMPTY_RESPONSE.items():
            empty = BASE + response
            native = DateOriginal(apk.read(f'lib/{abi}/libbtr.so'))
            assert native.machine.mem_read(empty - 12, 16) == bytes(16), abi
            payload = ''.join(f'{seed} {empty}\n' for seed, _ in inputs)
            output = subprocess.run([str(options.probe.resolve())], input=payload, text=True, capture_output=True, check=True)
            for index, ((seed, source), line) in enumerate(zip(inputs, output.stdout.splitlines(), strict=True)):
                address = DATA + 0xe00 + (index % 4) * 4
                sentinel = b'\x5a\xa5\x19\x61'
                native.machine.mem_write(address - 4, sentinel + source + sentinel)
                native.call('_ZN13UrlConnectionC1Ev', address)
                actual = struct.pack(f'<{SIZE // 4}I', *map(int, line.split()))
                assert native.machine.mem_read(address - 4, SIZE + 8) == sentinel + actual + sentinel, (abi, seed)
            print(f'{abi}: {len(inputs):,} constructor calls matched byte for byte', flush=True)


if __name__ == '__main__':
    main()

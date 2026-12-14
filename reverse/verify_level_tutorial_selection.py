"""Run the tutorial dispatch portion of the three original LevelContext constructors."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile
import struct

from unicorn.arm_const import (UC_ARM_REG_FP, UC_ARM_REG_PC, UC_ARM_REG_R4, UC_ARM_REG_R7, UC_ARM_REG_R8,
                               UC_ARM_REG_SB, UC_ARM_REG_SL, UC_ARM_REG_SP)
from unicorn.x86_const import UC_X86_REG_EBP, UC_X86_REG_EBX, UC_X86_REG_EDI, UC_X86_REG_EIP, UC_X86_REG_ESP

from verify_legacy_curl_format import Original as X86Image
from verify_native_abis import BASE, DATA
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': (0x160222, 0x160258, 0x234ca0, 0x160aa8, 0x160aa4,
                0x11ab10, 0x1df628, 0x1df088, 0x1de4d4, 0x168ad8, 0xc5da8),
    'armeabi-v7a': (0x15eba4, 0x15ecb2, 0x22bc9c, 0x15f0c0, 0x15f4f0,
                    0x118570, 0x1dc568, 0x1dbff0, 0x1db408, 0x167178, 0xc1d64),
}
STATE, LEVEL, PERSIST, GAME, TUTORIALS, MENU, KEY, STRING, MSG_ID, STACK = (
    DATA + i for i in (0x200, 0x440, 0x540, 0x700, 0x800, 0xa00, 0xb00, 0xb10, 0xb30, 0x1000))


class TutorialOriginal(OriginalArm):
    def __init__(self, abi):
        super().__init__(abi)
        self.old_arm = abi == 'armeabi'
        entry, self.end, got, game_slot, message_slot, persistent, create, copy, release, thread, send = ENTRIES[abi]
        self.entry = BASE + entry
        self.got = BASE + got
        for address, contents in ((game_slot, KEY), (message_slot, MSG_ID)):
            displacement = self.read(BASE + address)[0]
            self.write((self.got + displacement) & 0xffffffff, contents)
        self.write(KEY, GAME)
        self.write(MSG_ID, 0x5243)
        self.write(STATE + 0xf8, MENU)
        self.machine.mem_write(STRING, b'fixture\0')
        for address, callback in ((persistent, self.persistent), (create, self.create), (copy, self.create),
                                  (release, self.release), (thread, self.thread), (send, self.send)):
            self.hook(BASE + address, callback)

    def persistent(self, *_):
        self.lookups += 1
        self.ret(PERSIST)

    def create(self, *_):
        target, _, _ = self.args()
        self.write(target, STRING)
        self.ret(target)

    def release(self, *_):
        assert self.args()[0] == STRING - 12
        self.ret()

    def thread(self, *_):
        self.checks += 1
        self.ret()

    def send(self, *_):
        receiver, message, identifier = self.args()
        assert (receiver, identifier) == (MENU + 0x88, 0x5243)
        assert self.read(message + 4)[0] == 0
        assert self.read(STATE + 0x150)[0] == len(self.sent) + 1
        assert self.machine.mem_read(STATE + 0x10a, 1)[0] == 1
        assert self.checks == len(self.sent) + 1
        self.sent.append(self.read(message + 0x10)[0])
        self.ret()

    def prepare(self, identifiers, seen, monochrome):
        self.sent = []
        self.lookups = self.checks = 0
        self.write(STATE + 0x150, 0)
        self.machine.mem_write(STATE + 0x10a, b'\0')
        self.machine.mem_write(GAME + 0x30, bytes((monochrome,)))
        self.machine.mem_write(PERSIST + 0xb0, bytes(1 if seen & 1 << i else 0 for i in range(10)))
        self.write(LEVEL + 0x20, TUTORIALS, TUTORIALS + len(identifiers) * 4)
        self.write(TUTORIALS, *identifiers)

    def finish(self, identifiers, monochrome):
        assert self.read(STATE + 0x150)[0] == len(self.sent) == self.checks
        assert bool(self.machine.mem_read(STATE + 0x10a, 1)[0]) == bool(self.sent)
        assert self.lookups == sum(t != 2 or not monochrome for t in identifiers)
        return self.sent

    def run(self, identifiers, seen, monochrome):
        self.prepare(identifiers, seen, monochrome)
        self.set(UC_ARM_REG_R4, STATE)
        self.set(UC_ARM_REG_R7 if self.old_arm else UC_ARM_REG_SB, LEVEL)
        if self.old_arm:
            self.set(UC_ARM_REG_SB, STACK + 0x384)
        else:
            self.set(UC_ARM_REG_R8, STACK + 0x384)
        self.set(UC_ARM_REG_SL, STACK + 0x444)
        self.set(UC_ARM_REG_FP, self.got)
        self.set(UC_ARM_REG_SP, STACK)
        self.machine.emu_start(self.entry | 1, BASE + self.end, count=9000)
        assert self.get(UC_ARM_REG_PC) == BASE + self.end
        return self.finish(identifiers, monochrome)


class TutorialX86(TutorialOriginal):
    def __init__(self, image):
        runtime = X86Image('x86', image)
        self.machine = runtime.machine
        self.args = lambda: runtime.args(3)
        self.read = lambda address, count=1: runtime.read(address, count)
        self.write = runtime.write
        self.ret = lambda value=None: runtime.result(value) if value is not None else None
        self.got = BASE + 0x333c9c
        self.write(self.got - 0x8c0, KEY)
        self.write(self.got - 0xb00, MSG_ID)
        self.write(KEY, GAME)
        self.write(MSG_ID, 0x5243)
        self.write(STATE + 0xf8, MENU)
        self.machine.mem_write(STRING, b'fixture\0')
        for address, callback in ((0x1633f0, self.persistent), (0x295b70, self.create), (0x2950f0, self.create),
                                  (0x293b60, self.release), (0x1e75a0, self.thread), (0xe6010, self.send)):
            runtime.hook(BASE + address, callback)

    def run(self, identifiers, seen, monochrome):
        self.prepare(identifiers, seen, monochrome)
        frame = STACK + 0x600
        self.write(frame + 0xc, LEVEL)
        for register, value in ((UC_X86_REG_EBP, frame), (UC_X86_REG_EBX, self.got),
                                (UC_X86_REG_EDI, STATE), (UC_X86_REG_ESP, STACK)):
            self.machine.reg_write(register, value)
        end = BASE + 0x1d95a8
        self.machine.emu_start(BASE + 0x1d93de, end, count=9000)
        assert self.machine.reg_read(UC_X86_REG_EIP) == end
        return self.finish(identifiers, monochrome)


def catalog_tutorials(apk):
    for name in ('levels.bin', 'levels_lite.bin', 'levels_getjar.bin', 'levels_pack.bin'):
        data = apk.read(f'assets/xml_bin/{name}')
        words = lambda offset, count=1: struct.unpack_from('<' + 'I' * count, data, offset)
        size, = words(0)
        cursor = 4
        for _ in range(size):
            for _ in range(3):
                length, = words(cursor)
                assert length and data[cursor + 3 + length] == 0
                cursor += 4 + ((length + 3) & ~3)
            count, = words(cursor + 20)
            cursor += 24
            tutorials = words(cursor, count)
            cursor += count * 4
            assert all(i < 10 for i in tutorials)
            yield tutorials
        assert cursor == len(data)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    options = parser.parse_args()
    rng = Random(0x160222)
    rows = [([rng.randrange(10) for _ in range(rng.randrange(25))], rng.getrandbits(10), i & 1)
            for i in range(options.cases)]
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        x86 = TutorialX86(apk.read('lib/x86/libbtr.so'))
        catalogs = list(catalog_tutorials(apk))
    rows.extend((ids, seen, mono) for ids in catalogs for seen, mono in ((0, 0), (0, 1), (0x3ff, 0)))
    print(f'{len(catalogs)} original catalog entries, {options.cases:,} generated sequences', flush=True)
    data = ''.join(f'{seen} {mono} {len(ids)}' + ''.join(f' {i}' for i in ids) + '\n' for ids, seen, mono in rows)
    actual = subprocess.run([str(options.probe.resolve())], input=data, text=True, capture_output=True, check=True)
    restored = [list(map(int, line.split())) for line in actual.stdout.splitlines()]
    for abi in ('x86', *ENTRIES):
        original = x86 if abi == 'x86' else TutorialOriginal(abi)
        count = 0
        for row, result in zip(rows, restored, strict=True):
            expected = original.run(*row)
            assert result == [len(expected), *expected], (abi, row, expected, result)
            count += len(expected)
        print(f'{abi}: {len(rows):,} constructor tutorial sequences matched, {count:,} messages', flush=True)


if __name__ == '__main__':
    main()

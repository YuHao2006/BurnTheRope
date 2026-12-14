"""Run all original menu history decoders up to dispatch, preserving the deque operations."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_R4, UC_ARM_REG_R7, UC_ARM_REG_SP
from unicorn.x86_const import UC_X86_REG_EBP, UC_X86_REG_EBX, UC_X86_REG_EDI, UC_X86_REG_ESP

from verify_legacy_curl_format import Original as X86Image
from verify_native_abis import BASE
from verify_system_exception_arm import OriginalArm


LAYOUTS = {
    'armeabi': (0x15b6d8, UC_ARM_REG_R7, (0x15b9b4, 0x15c8fa, 0x15b7c2, 0x15b9a8),
                (0x1df088, 0x1df0c4), 0x1de2c8, 0x1de4d4, 0x1bab5c),
    'armeabi-v7a': (0x159c66, UC_ARM_REG_R4, (0x159f32, 0x15af3c, 0x159d54, 0x159f24),
                    (0x1dbff0, 0x1dc044), 0x1db22c, 0x1db408, 0x1b7ac0),
}
NAMES = (b'', b'__LAST__MENU__', b'pause_menu', b'some_long_standalone_menu_resource_name_for_the_suffix_branch',
         b'__LAST__MENU__\0tail', b'\0', b'rating_menu')
ARENA = 0x2b000000
STATE, MENU, VTABLE, CLOSE, STACK, MAP, STRINGS = (ARENA + i for i in
    (0x100, 0x400, 0x500, 0x540, 0x900, 0x1400, 0x6000))
BLOCKS = tuple(ARENA + 0x2000 + i * 0x400 for i in range(4))


class MenuOriginal(OriginalArm):
    def __init__(self, abi):
        super().__init__(abi)
        self.abi = abi
        self.arm = True
        self.entry, self.context, stop, copy, compare, release, delete = LAYOUTS[abi]
        self.install(stop, copy, compare, release, delete)

    def install(self, stop, copy, compare, release, delete):
        self.machine.mem_map(ARENA, 0x8000)
        self.write(MENU, VTABLE)
        self.write(VTABLE + 4, CLOSE | int(self.arm))
        for i, name in enumerate(NAMES):
            head = STRINGS + i * 128
            self.write(head, len(name), len(name), 1)
            self.machine.mem_write(head + 12, name + b'\0')
        for address in copy:
            self.hook(BASE + address, self.copy)
        self.hook(BASE + compare, self.compare)
        self.hook(BASE + release, self.release)
        self.hook(BASE + delete, self.delete)
        self.hook(CLOSE, self.close)
        for i, address in enumerate(stop):
            self.machine.hook_add(UC_HOOK_CODE, lambda *_args, endpoint=i: self.finish(endpoint),
                                  None, BASE + address, BASE + address)

    def copy(self, *_):
        target, source, _ = self.args()
        self.write(target, self.read(source)[0])
        self.ret(target)

    def compare(self, *_):
        string, literal, _ = self.args()
        data, = self.read(string)
        expected = bytes(self.machine.mem_read(literal, 32)).split(b'\0', 1)[0]
        index = self.index(data)
        if not expected:
            self.selected = index
        self.ret((NAMES[index] > expected) - (NAMES[index] < expected))

    def index(self, address):
        index, remainder = divmod(address - STRINGS - 12, 128)
        assert remainder == 0 and 0 <= index < len(NAMES), hex(address)
        return index

    def release(self, *_):
        self.released.append(self.index(self.args()[0] + 12))
        self.ret()

    def delete(self, *_):
        pointer = self.args()[0]
        assert pointer in BLOCKS
        self.freed.append(pointer)
        self.ret()

    def close(self, *_):
        assert self.args()[0] == MENU and self.machine.mem_read(STATE + 0x122, 1)[0] == 0
        self.closed += 1
        self.ret()

    def finish(self, endpoint):
        self.endpoint = endpoint
        self.stop()

    def prepare(self, pending, present, start, ids):
        self.closed, self.selected, self.endpoint = 0, 0, None
        self.released, self.freed = [], []
        self.machine.mem_write(STATE + 0x122, bytes((pending,)))
        self.write(STATE + 0xf8, MENU if present else 0)
        self.write(MAP, *BLOCKS)
        cursor = start + len(ids)
        end, offset = divmod(cursor, 128)
        self.write(STATE + 0x124, MAP, len(BLOCKS), BLOCKS[0] + 4 * start, BLOCKS[0], BLOCKS[0] + 512, MAP,
                   BLOCKS[end] + 4 * offset, BLOCKS[end], BLOCKS[end] + 512, MAP + end * 4)
        for i, code in enumerate(ids, start):
            block, slot = divmod(i, 128)
            self.write(BLOCKS[block] + 4 * slot, STRINGS + code * 128 + 12)

    def execute(self):
        self.set(self.context, STATE)
        self.set(UC_ARM_REG_SP, STACK)
        self.machine.emu_start((BASE + self.entry) | 1, 0, count=2000)

    def run(self, pending, present, start, ids):
        self.prepare(pending, present, start, ids)
        self.execute()
        end = (start + len(ids)) // 128
        assert self.endpoint is not None
        assert self.closed == int(pending and present)
        assert self.read(STATE + 0xf8)[0] == (MENU if not pending and present else 0)
        assert self.machine.mem_read(STATE + 0x122, 1)[0] == 0
        end_cursor, first, last, node = self.read(STATE + 0x13c, 4)
        current_block = (node - MAP) // 4
        assert (first, last) == (BLOCKS[current_block], BLOCKS[current_block] + 512)
        cursor = current_block * 128 + (end_cursor - first) // 4
        remaining = []
        for i in range(start, cursor):
            block, slot = divmod(i, 128)
            remaining.append(self.index(self.read(BLOCKS[block] + 4 * slot)[0]))
        if pending:
            discarded = ids[cursor - start:]
            if self.endpoint == 1:
                assert len(remaining) == 0
            assert self.released == list(reversed(discarded))
            assert self.freed == list(reversed(BLOCKS[current_block + 1:end + 1]))
        action = self.endpoint if self.endpoint < 3 else 0
        return [action, self.selected if action == 2 else 0, len(remaining), *remaining]


class X86MenuOriginal(MenuOriginal):
    def __init__(self, image):
        self.abi = 'x86'
        self.arm = False
        runtime = X86Image('x86', image)
        self.machine = runtime.machine
        self.read = lambda address, count=1: runtime.read(address, count)
        self.write = runtime.write
        self.args = lambda: runtime.args(3)
        self.ret = lambda value=None: runtime.result(value) if value is not None else None
        self.hook = runtime.hook
        self.install((0x1d33cb, 0x1d4dc0, 0x1d3044, 0x1d33b0), (0x2950f0, 0x295160), 0x293790, 0x293b60, 0x258640)

    def execute(self):
        for register, value in ((UC_X86_REG_EBP, STACK + 0x600), (UC_X86_REG_EBX, BASE + 0x333c9c),
                                (UC_X86_REG_EDI, STATE), (UC_X86_REG_ESP, STACK)):
            self.machine.reg_write(register, value)
        self.machine.emu_start(BASE + 0x1d2ef6, 0, count=2000)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    options = parser.parse_args()
    rng = Random(0x15b6d8)
    rows = [(bool(i % 7), bool(i & 8), rng.choice((0, 125, 126, 127)),
             [rng.randrange(len(NAMES)) for _ in range(1 + rng.randrange(10))]) for i in range(options.cases)]
    data = ''.join(f'{int(pending)} {len(ids)} ' + ' '.join(map(str, ids)) + '\n' for pending, _, _, ids in rows)
    checked = subprocess.run([str(options.probe.resolve())], input=data, text=True, capture_output=True, check=True)
    actual = [list(map(int, line.split())) for line in checked.stdout.splitlines()]
    with zipfile.ZipFile(Path(__file__).resolve().parent.parent / 'Burn-the-Rope-1.2.24.apk') as apk:
        x86 = X86MenuOriginal(apk.read('lib/x86/libbtr.so'))
    for abi in ('x86', *LAYOUTS):
        original = x86 if abi == 'x86' else MenuOriginal(abi)
        crossings = 0
        for row, values in zip(rows, actual, strict=True):
            try:
                expected = original.run(*row)
            except Exception as error:
                raise RuntimeError((abi, row, original.endpoint, original.released, original.freed)) from error
            assert expected == values, (abi, row, expected, values)
            crossings += len(original.freed)
        print(f'{abi}: {len(rows):,} menu decisions and {crossings:,} deque block releases matched', flush=True)


if __name__ == '__main__':
    main()

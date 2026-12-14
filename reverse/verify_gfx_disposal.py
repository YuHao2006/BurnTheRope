"""Compare Gfx base disposal and its exception cleanup on the three original ABIs."""

import argparse
from pathlib import Path
from random import Random
import subprocess
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_PC
from unicorn.x86_const import UC_X86_REG_EIP, UC_X86_REG_ESP

from verify_legacy_date import BASE, DATA, RETURN, DateOriginal


ROOT = Path(__file__).resolve().parent.parent
LANDING_PADS = {'armeabi': 0xcb874, 'armeabi-v7a': 0xc72b2, 'x86': 0xefb9a}
OBJECT, PARENT, UNRELATED, LINKS = (DATA + offset for offset in (0x900, 0xa00, 0xb00, 0xd00))
CHILDREN, SIBLINGS = OBJECT + 0x50, PARENT + 0x50
LINKS = tuple(LINKS + index * 16 for index in range(16))
LINK_INDICES = {address: index for index, address in enumerate((*LINKS, CHILDREN, SIBLINGS))}
FAILURE = 99


class GfxOriginal(DateOriginal):
    def __init__(self, image, abi):
        super().__init__(image)
        self.landing_pad = BASE + LANDING_PADS[abi]
        self.gfx_dispatch = self.library.objects['_ZTVN3sys3gfx3GfxE'] + 8
        self.base_dispatch = self.library.objects['_ZTVN3sys6RefObjE'] + 8
        manager_slot = self.library.objects['_ZZN9SingletonIN3sys3gfx10GfxManagerEE13_GetHiddenPtrEvE9_instance']
        self.write(manager_slot, UNRELATED)
        hooks = {
            '_ZN3sys3gfx3Gfx9setParentEPS1_': self.set_parent,
            '_ZN3sys3gfx10GfxManager6RemoveEPNS0_3GfxE': self.remove_root,
            '_ZdlPv': self.release,
            '__cxa_end_cleanup' if self.arm else '_Unwind_Resume': self.resume,
        }
        for symbol, callback in hooks.items():
            function = self.library.functions[symbol]
            address = BASE + function.address
            if function.isa == 'Thumb':
                self.machine.mem_write(address, b'\x70\x47')
                self.machine.hook_add(UC_HOOK_CODE, callback, None, address, address)
            else:
                self.hook(address, callback)

    def dispatch(self):
        table, = self.read(OBJECT, 1)
        return {self.gfx_dispatch: 8, self.base_dispatch: 9, 7: 7}[table]

    def move_to_cleanup(self):
        self.exception_pending = True
        if self.arm:
            self.machine.reg_write(UC_ARM_REG_PC, self.landing_pad | 1)
        else:
            self.result(FAILURE)
            stack = self.machine.reg_read(UC_X86_REG_ESP)
            self.machine.reg_write(UC_X86_REG_ESP, stack + 4)
            self.machine.reg_write(UC_X86_REG_EIP, self.landing_pad)

    def add_residue(self):
        self.list_links(CHILDREN, LINKS[12:])

    def set_parent(self, *_):
        target, parent = self.args(2)
        first, = self.read(CHILDREN, 1)
        self.events += [1, int(target == OBJECT), int(not parent), self.dispatch(), LINK_INDICES[first]]
        self.moves += 1
        if self.flags & 0x100 and self.moves == 1 + (self.flags >> 9 & 1):
            self.move_to_cleanup()
            return
        following, previous = self.read(first, 2)
        self.write(previous, following)
        self.write(following + 4, previous)
        if self.flags & 0x800:
            self.write(OBJECT + 8, 0)

    def remove_root(self, *_):
        manager, target = self.args(2)
        self.events += [2, int(manager == UNRELATED), int(target == OBJECT), self.dispatch()]
        if self.flags & 0x40:
            self.add_residue()
        if self.flags & 0x400:
            self.move_to_cleanup()

    def release(self, *_):
        address, = self.args(1)
        if address == OBJECT:
            self.events += [6, 1, self.dispatch()]
            return
        index = LINK_INDICES[address]
        self.events += [3, index, self.dispatch()]
        if self.flags & 0x40 and index < 8 and self.read(CHILDREN, 1)[0] == CHILDREN:
            self.add_residue()

    def resume(self, *_):
        assert self.exception_pending
        if not self.arm:
            assert self.args(1) == (FAILURE,)
        self.events += [4, FAILURE, self.dispatch()]
        self.machine.reg_write(UC_ARM_REG_PC if self.arm else UC_X86_REG_EIP, RETURN)

    def list_links(self, sentinel, links):
        cycle = (sentinel, *links)
        for i, address in enumerate(cycle):
            self.write(address, cycle[(i + 1) % len(cycle)], cycle[i - 1])

    def run(self, flags, deleting):
        self.flags = flags
        self.events = []
        self.moves = 0
        self.exception_pending = False
        self.machine.mem_write(OBJECT, b'\xa5' * 0x50)
        self.write(OBJECT, 7)
        self.write(OBJECT + 8, PARENT if flags & 1 else 0)
        for index, address in enumerate(LINKS):
            self.write(address, address, address, OBJECT if ((flags >> 7) + index) % 3 else UNRELATED)
        self.list_links(SIBLINGS, LINKS[:(flags >> 1) & 7])
        self.list_links(CHILDREN, LINKS[8:8 + ((flags >> 4) & 3)])
        self.call('_ZN3sys3gfx3GfxD0Ev' if deleting else '_ZN3sys3gfx3GfxD2Ev', OBJECT)
        assert self.machine.mem_read(OBJECT + 4, 4) == b'\xa5' * 4
        assert self.machine.mem_read(OBJECT + 12, 0x44) == b'\xa5' * 0x44
        parent, = self.read(OBJECT + 8, 1)
        self.events += [5, self.dispatch(), int(parent == PARENT), self.moves]
        for record in (CHILDREN, SIBLINGS, *LINKS):
            self.events += [LINK_INDICES[link] for link in self.read(record, 2)]
        return self.events


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    options = parser.parse_args()
    rng = Random(0xcb7a8)
    flags = list(range(min(options.cases, 4096)))
    flags.extend(rng.randrange(4096) for _ in range(options.cases - len(flags)))
    rows = [(value, deleting) for deleting in (0, 1) for value in flags]
    payload = ''.join(f'{value} {deleting}\n' for value, deleting in rows)
    output = subprocess.run([str(options.probe.resolve())], input=payload, capture_output=True, text=True, check=True)
    snapshots = [list(map(int, line.split())) for line in output.stdout.splitlines()]
    with zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in LANDING_PADS:
            native = GfxOriginal(apk.read(f'lib/{abi}/libbtr.so'), abi)
            exceptions = 0
            for (value, deleting), expected in zip(rows, snapshots, strict=True):
                actual = native.run(value, deleting)
                exceptions += int(native.exception_pending)
                assert actual == expected, (abi, hex(value), deleting, actual, expected)
            print(f'{abi}: {len(rows):,} matches, including {exceptions:,} exception cleanups', flush=True)


if __name__ == '__main__':
    main()

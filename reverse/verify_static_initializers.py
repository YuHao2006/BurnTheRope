"""Replay legacy static initializers with local string and registration callbacks."""

import argparse
from pathlib import Path
from random import Random
import struct
import subprocess
from types import SimpleNamespace
import zipfile

from unicorn import UC_HOOK_CODE, UC_HOOK_MEM_READ, UC_HOOK_MEM_WRITE
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3,
    UC_ARM_REG_R12, UC_ARM_REG_SP,
)
from unicorn.x86_const import (
    UC_X86_REG_EAX, UC_X86_REG_EBX, UC_X86_REG_ECX, UC_X86_REG_EDX, UC_X86_REG_EFLAGS,
    UC_X86_REG_EIP, UC_X86_REG_ESP,
)

from verify_legacy_date import BASE, DATA, DateOriginal
from verify_native_abis import NativeLibrary


ROOT = Path(__file__).resolve().parent.parent
ENTRIES = {
    'armeabi': (0x68310, 0x6c8bc, 0x7e058, 0x7e240, 0x82070, 0x86adc, 0x86c74),
    'armeabi-v7a': (0x68030, 0x6cd74, 0x80208, 0x803d4, 0x84854, 0x89a94, 0x89c1c),
    'x86': (0x67590, 0x6b8a0, 0x7c410, 0x7c6e0, 0x80300, 0x84ad0, 0x84d60),
}
TARGETS = {
    'armeabi': (0x1df628, 0x1bafac),
    'armeabi-v7a': (0x1dc568, 0x1b7fd8),
    'x86': (0x295b70, 0x62710),
}
MARKERS = {
    'armeabi': (0x212cd8, 0x212f68, 0x213844, 0x213940, 0x2139dc),
    'armeabi-v7a': (0x210040, 0x2102d0, 0x210bac, 0x210ca8, 0x210d44),
    'x86': (0x2b59fc, 0x2b6ac8, 0x2b77e8, 0x2b7838, 0x2b7984),
}
GUARDS = (0, 1, 2, 3, 0x80, 0xfffffffe, 0xffffff01, 0x100)


class InitializerOriginal(DateOriginal):
    def __init__(self, abi, image):
        super().__init__(image)
        self.image_end = BASE + max(section.address + section.size for section in self.library.elf.sections.values()
                                    if section.address)
        self.messages = sorted(symbol for symbol in self.library.functions if symbol.startswith('_Z6initID'))
        self.slots = {}
        for name in self.messages:
            message = name[len('_Z6initIDI'):-len('Eiv')]
            prefix = '_ZN3MsgI' + message + 'E4myidE'
            self.slots[name] = (self.library.objects['_ZGV' + prefix[2:]], self.library.objects[prefix])
        constructor, destructor = TARGETS[abi]
        self.install(constructor, self.construct)
        self.install(destructor, self.register)
        for name in self.messages:
            target = self.library.functions[name]
            self.install(target.address, self.allocate_id(name), target.isa == 'Thumb')
        for i, entry in enumerate(ENTRIES[abi]):
            self.library.functions[f'entry{i}'] = SimpleNamespace(address=entry, isa='Thumb' if self.arm else 'i386')
        self.machine.hook_add(UC_HOOK_MEM_WRITE, self.observe_write, None, BASE, self.image_end - 1)
        for marker in MARKERS[abi]:
            self.machine.hook_add(UC_HOOK_MEM_READ, self.observe_read, None, BASE + marker, BASE + marker)

    def install(self, offset, callback, thumb=None):
        if thumb is None:
            thumb = self.arm
        address = BASE + offset
        if thumb:
            self.machine.mem_write(address, b'\x70\x47')
            self.machine.hook_add(UC_HOOK_CODE, callback, None, address, address)
        else:
            self.hook(address, callback)

    def observe_write(self, _machine, _access, address, width, value, _data):
        self.events.extend((0, address - BASE, width, value & ((1 << (width * 8)) - 1)))

    def observe_read(self, _machine, _access, address, width, _value, _data):
        assert width == 1 and not self.events
        self.markers.add(address - BASE)

    def construct(self, *_):
        slot, text, _ = self.args(3)
        self.events.extend((1, slot - BASE, text - BASE))
        self.write(slot, text)
        self.result(slot)

    def register(self, *_):
        first, second, dso = self.args(3)
        slot, destructor = (first, second) if self.arm else (second, first)
        self.events.extend((2, slot - BASE, destructor - BASE, dso - BASE))
        self.result(0)

    def allocate_id(self, name):
        def allocate(*_):
            guard, _ = self.slots[name]
            self.events.extend((3, guard - BASE, self.machine.mem_read(guard, 1)[0]))
            self.result((0x91400000 + self.seed) ^ (guard - BASE))
        return allocate

    def run(self, index, seed, marker_address, marker):
        self.events = []
        self.markers = set()
        self.seed = seed
        for guard, slot in self.slots.values():
            if seed & 0x80000000:
                initial = 0xffffff00 if (seed & 0x7fffffff) == guard - BASE else 0x80
            else:
                initial = seed if seed < 2 else GUARDS[(seed + ((guard - BASE) >> 3)) & 7]
            self.write(guard, initial)
            if not self.arm:
                self.write(guard + 4, 0x52391bd)
            self.write(slot, 0x12345678)
        if marker_address:
            self.machine.mem_write(BASE + marker_address, bytes([marker]))
        self.call(f'entry{index}', instruction_limit=100000)
        assert self.markers == ({marker_address} if marker_address else set()), self.markers
        return self.events

    def route_guards(self, marker_address):
        events = self.run(3, 0, marker_address, 0xef)
        offset = 0
        while offset < len(events):
            kind = events[offset]
            if kind == 3:
                yield events[offset + 1]
            offset += (4, 3, 4, 3)[kind]


def verify_x86_runtime_leaves(image, probe):
    native = NativeLibrary(image).machine
    registers = (UC_X86_REG_EAX, UC_X86_REG_EBX, UC_X86_REG_ECX, UC_X86_REG_EDX)
    got = BASE + 0x333c9c
    failure = DATA + 0x200
    stack = DATA + 0x800
    failures = []
    terminal = False

    def on_failure(machine, *_):
        top = machine.reg_read(UC_X86_REG_ESP)
        continuation, _, _, saved_ebx = struct.unpack('<4I', machine.mem_read(top, 16))
        failures.append((machine.reg_read(UC_X86_REG_EBX), top, continuation, saved_ebx))
        if terminal:
            machine.emu_stop()

    native.mem_write(got + 0x10, struct.pack('<I', failure))
    native.mem_write(failure, b'\xc3')
    native.hook_add(UC_HOOK_CODE, on_failure, None, failure, failure)
    addresses = range(DATA + 0x1000, DATA + 0x2000)
    result = subprocess.run([str(probe.resolve()), '--runtime-leaves'],
                            input=''.join(f'{address}\n' for address in addresses),
                            capture_output=True, text=True, check=True)
    rng = Random(0x853c0)
    for address, line in zip(addresses, result.stdout.splitlines(), strict=True):
        expected_address, expected_calls = map(int, line.split())
        values = [rng.getrandbits(32) for _ in registers]
        flags = 0x202 | (rng.getrandbits(12) & 0x8d5)
        for entry, destination in ((0x853e0, 1), (0x854a6, 2), (0x853c0, None)):
            for reg, value in zip(registers, values):
                native.reg_write(reg, value)
            native.reg_write(UC_X86_REG_ESP, stack)
            native.reg_write(UC_X86_REG_EFLAGS, flags)
            native.mem_write(stack, struct.pack('<I', address))
            failures.clear()
            terminal = destination is None and bool(address & 1)
            native.emu_start(BASE + entry, address, count=24)
            observed = [native.reg_read(reg) for reg in registers]
            if destination is not None:
                expected = values.copy()
                expected[destination] = expected_address
                assert observed == expected and not failures
                assert native.reg_read(UC_X86_REG_EFLAGS) == flags
                assert native.reg_read(UC_X86_REG_EIP) == address
                assert native.reg_read(UC_X86_REG_ESP) == stack + 4
            else:
                assert failures == [(got, stack - 16, BASE + 0x853d5, values[1])] * expected_calls
                assert native.reg_read(UC_X86_REG_EIP) == (failure if terminal else address)
                assert native.reg_read(UC_X86_REG_ESP) == (stack - 16 if terminal else stack + 4)
                if not terminal:
                    assert observed == values
    print(f'x86: {len(addresses):,} matches per PIC thunk and stack guard adapter')


def verify_plt(abi, image, probe):
    library = NativeLibrary(image)
    native, arm = library.machine, library.arm
    plt = BASE + library.elf.sections['.plt'].address
    if arm:
        literal, = struct.unpack('<I', native.mem_read(plt + 16, 4))
        got = plt + 16 + literal
    else:
        got = BASE + 0x333c9c
    stack = DATA + 0x800
    rng = Random(plt)
    rows = [(rng.getrandbits(32), rng.getrandbits(32), DATA + 0x1000 + rng.randrange(1024) * 4)
            for _ in range(4096)]
    payload = ''.join(f'{int(arm)} {got} {link} {module} {target}\n' for link, module, target in rows)
    result = subprocess.run([str(probe.resolve()), '--plt'], input=payload, capture_output=True, text=True, check=True)
    for index, ((link, module, target), line) in enumerate(zip(rows, result.stdout.splitlines(), strict=True)):
        expected_target, word, new_link = map(int, line.split())
        native.mem_write(got + 4, struct.pack('<II', module, target))
        slot = index % 3
        got_slot = got + 12 + slot * 4
        if arm:
            args = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)
            values = [rng.getrandbits(32) for _ in args]
            for reg, value in zip(args, values):
                native.reg_write(reg, value)
            native.reg_write(UC_ARM_REG_SP, stack)
            native.reg_write(UC_ARM_REG_LR, link)
            native.mem_write(got_slot, struct.pack('<I', plt))
            native.emu_start(plt + 20 + slot * 12, expected_target, count=12)
            assert native.reg_read(UC_ARM_REG_PC) == expected_target
            assert native.reg_read(UC_ARM_REG_LR) == new_link
            assert native.reg_read(UC_ARM_REG_R12) == got_slot
            assert [native.reg_read(reg) for reg in args] == values
            assert native.reg_read(UC_ARM_REG_SP) == stack - 4
            assert bytes(native.mem_read(stack - 4, 4)) == struct.pack('<I', word)
        else:
            entry = plt + 16 + slot * 16
            native.reg_write(UC_X86_REG_EBX, got)
            native.reg_write(UC_X86_REG_ESP, stack)
            native.mem_write(stack, struct.pack('<I', link))
            native.mem_write(got_slot, struct.pack('<I', entry + 6))
            native.emu_start(entry, expected_target, count=12)
            assert native.reg_read(UC_X86_REG_EIP) == expected_target
            assert native.reg_read(UC_X86_REG_EBX) == got
            assert native.reg_read(UC_X86_REG_ESP) == stack - 8
            assert bytes(native.mem_read(stack - 8, 12)) == struct.pack('<III', word, slot * 8, link)
    print(f'{abi}: {len(rows):,} PLT resolver transfers through three original import stubs')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=1024)
    parser.add_argument('--runtime-leaves', action='store_true')
    parser.add_argument('--plt', action='store_true')
    options = parser.parse_args()
    with zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        if options.runtime_leaves:
            verify_x86_runtime_leaves(apk.read('lib/x86/libbtr.so'), options.probe)
            return
        if options.plt:
            for abi in ENTRIES:
                verify_plt(abi, apk.read(f'lib/{abi}/libbtr.so'), options.probe)
            return
        for abi_index, abi in enumerate(ENTRIES):
            original = InitializerOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            rows = [(i, j % 256, j // 256 % 2 if j < 512 else j // 13) for i in range(7) for j in range(options.cases)]
            if abi == 'x86':
                guards = list(original.route_guards(MARKERS[abi][3]))
                assert len(guards) == len(set(guards)) == 112
                rows.extend((3, 0xef, 0x80000000 | address) for address in guards)
            payload = ''.join(f'{abi_index} {i} {marker} {seed}\n' for i, marker, seed in rows)
            output = subprocess.run([str(options.probe.resolve())], input=payload, capture_output=True, text=True, check=True)
            for (i, marker, seed), line in zip(rows, output.stdout.splitlines(), strict=True):
                marker_address = MARKERS[abi][i] if i < len(MARKERS[abi]) else 0
                native = original.run(i, seed, marker_address, marker)
                recovered = list(map(int, line.split()))
                if native != recovered:
                    mismatch = next(j for j, pair in enumerate(zip(native, recovered)) if pair[0] != pair[1])
                    raise AssertionError((abi, i, marker, seed, native[mismatch:mismatch + 8], recovered[mismatch:mismatch + 8]))
            print(f'{abi}: {len(rows):,} matches across seven initializers', flush=True)


if __name__ == '__main__':
    main()

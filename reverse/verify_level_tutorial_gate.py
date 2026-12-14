"""Run the tutorial resume decision inside each original LevelContext::tick."""

from pathlib import Path
from random import Random
from struct import pack, unpack

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R4, UC_ARM_REG_R6, UC_ARM_REG_R7
from unicorn.x86_const import UC_X86_REG_EDI, UC_X86_REG_EIP

from verify_native_abis import BASE, DATA, NativeLibrary


GATES = {
    'armeabi': (0x15b6c0, 0x15b6d8, UC_ARM_REG_R7),
    'armeabi-v7a': (0x159c4c, 0x159c66, UC_ARM_REG_R4),
    'x86': (0x1d2ee0, 0x1d2ef6, UC_X86_REG_EDI),
}


def verify(abi, cases):
    asset = Path(__file__).resolve().parents[1] / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    library = NativeLibrary(asset.read_bytes())
    machine = library.machine
    start, stop, receiver = GATES[abi]
    pc = UC_ARM_REG_PC if library.arm else UC_X86_REG_EIP
    resumed = 0
    for pending, dismissed in cases:
        machine.mem_write(DATA + 0x10a, b'\x01')
        machine.mem_write(DATA + 0x14c, pack('<ii', dismissed, pending))
        machine.reg_write(receiver, DATA)
        if abi == 'armeabi':
            machine.reg_write(UC_ARM_REG_R6, 0x10a)
        machine.emu_start((BASE + start) | int(library.arm), BASE + stop, count=30)
        assert machine.reg_read(pc) == BASE + stop
        actual = unpack('<ii', machine.mem_read(DATA + 0x14c, 8))
        release = pending > 0 and pending == dismissed
        assert actual == (dismissed, 0 if release else pending), (abi, pending, dismissed, actual)
        assert machine.mem_read(DATA + 0x10a, 1)[0] == int(not release), (abi, pending, dismissed)
        resumed += release
    print(f'{abi}: {len(cases)} original resume decisions, {resumed} resuming on a positive exact count')


if __name__ == '__main__':
    random = Random(0x150)
    edges = (-2**31, -1, 0, 1, 2, 3, 31, 32, 2**31 - 1)
    cases = [(pending, dismissed) for pending in edges for dismissed in edges]
    for _ in range(4096 - len(cases)):
        pending = random.randrange(-2**31 + 1, 2**31 - 1)
        cases.append((pending, pending + random.randrange(-1, 2)))
    for target in GATES:
        verify(target, cases)

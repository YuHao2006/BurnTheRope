"""Check the original timed HUD's timer value and its stream formatting arguments."""

from random import Random
import struct

from unicorn.arm_const import (
    UC_ARM_REG_PC, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_R4, UC_ARM_REG_R5,
    UC_ARM_REG_R7, UC_ARM_REG_R8, UC_ARM_REG_SP,
)

from verify_native_abis import BASE, DATA, RETURN
from verify_system_exception_arm import OriginalArm


SLICES = {
    'armeabi': (0x15c2be, 0x1db32c),
    'armeabi-v7a': (0x15adbc, 0x1d82f8),
}
CONTEXT, STACK, DISPATCH = (DATA + offset for offset in (0x400, 0xc00, 0x900))
BOUND = 1 << 19


def timer_text(tenths):
    return f'{"-" if tenths < 0 else ""}{abs(tenths) // 10}.{abs(tenths) % 10}'


def verify(abi):
    original = OriginalArm(abi)
    entry, format_decimal = (BASE + addr for addr in SLICES[abi])
    old_arm = abi == 'armeabi'
    stream = STACK + (0x214 if old_arm else 0x204)
    original.write(DISPATCH, 0)
    original.write(stream, DISPATCH + 12)

    def capture(*_):
        nonlocal label
        assert original.args()[0] == stream
        assert original.read(stream + 4)[0] == 1 and original.read(stream + 12)[0] == 4
        bits = struct.pack('<2I', original.get(UC_ARM_REG_R2), original.get(UC_ARM_REG_R3))
        seconds, = struct.unpack('<d', bits)
        label = f'{seconds:.1f}'
        original.stop()

    original.hook(format_decimal, capture)
    rng = Random(0x1d26a0)
    inputs = [0, 1, -1, 9, -9, 10, -10, 20, -20, -2147483648, 2147483647]
    for boundary in (-BOUND, BOUND):
        inputs.extend(range(boundary - 8, boundary + 9))
    inputs.extend(rng.randrange(-BOUND + 1, BOUND) for _ in range(4096))
    inputs.extend(rng.randrange(-2147483648, 2147483648) for _ in range(4096))
    for tenths in inputs:
        original.write(CONTEXT + 0x100, tenths)
        original.write(stream + 4, 0, 0, 0)
        original.set(UC_ARM_REG_SP, STACK)
        if old_arm:
            original.set(UC_ARM_REG_R4, stream - 8)
            original.set(UC_ARM_REG_R5, 0x100)
            original.set(UC_ARM_REG_R7, CONTEXT)
        else:
            original.set(UC_ARM_REG_R4, CONTEXT)
            original.set(UC_ARM_REG_R5, stream - 8)
            original.set(UC_ARM_REG_R7, 1)
            original.set(UC_ARM_REG_R8, stream)
        label = None
        original.machine.emu_start(entry | 1, RETURN, count=1200)
        assert original.get(UC_ARM_REG_PC) == format_decimal
        if -BOUND < tenths < BOUND:
            expected = timer_text(tenths)
        else:
            def single(value):
                return struct.unpack('<f', struct.pack('<f', value))[0]
            expected = f'{single(single(tenths) * single(0.1)):.1f}'
        assert label == expected, (abi, tenths, label, expected)
    print(f'{abi}: {len(inputs)} original timed HUD text inputs and fixed-precision settings matched')


if __name__ == '__main__':
    for abi in SLICES:
        verify(abi)

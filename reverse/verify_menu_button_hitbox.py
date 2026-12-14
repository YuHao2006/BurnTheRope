"""Check original menu-button rectangles and hit testing across the three ABIs."""

from pathlib import Path
from random import Random
from struct import pack, unpack

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_SP
from unicorn.x86_const import UC_X86_REG_EBP, UC_X86_REG_EDI, UC_X86_REG_EIP

from verify_native_abis import BASE, DATA, OBJECT, STACK, NativeLibrary, float_bits


SLICES = {
    'armeabi': (0x11256c, 0x1125a2),
    'armeabi-v7a': (0x110248, 0x110294),
    'x86': (0x156f9b, 0x156ff1),
}
HIT = '_ZN3sys4menu17MenuButtonElement12withinButtonERKN4math7TVectorIfLi2EEE'
ARCHIVE = Path(__file__).resolve().parent.parent / 'build/jadx-raw-files/lib'


def verify(abi):
    native = NativeLibrary((ARCHIVE / abi / 'libbtr.so').read_bytes())
    machine = native.machine
    entry, stop = (BASE + offset for offset in SLICES[abi])
    element, definition, frame = OBJECT, DATA + 0x700, STACK - 0x100
    original_box = tuple(map(float_bits, (8.25, 439.5, 40.75, 39.25)))
    edges = (0, 1, -1, 32767, -32768)
    rng = Random(entry)
    changes = 0
    for case in range(4096):
        x, y, width, height = rng.choices(edges, k=4) if case & 1 else (
            rng.randrange(-32768, 32768) for _ in range(4))
        if case & 8:
            width = 0
        if case & 16:
            height = 0
        machine.mem_write(definition + 0xc8, pack('<4h', x, y, width, height))
        machine.mem_write(element + 0x70, pack('<6I', 0xaa551733, *original_box, 0x338855aa))
        if native.arm:
            machine.reg_write(UC_ARM_REG_R4, element)
            machine.reg_write(UC_ARM_REG_R5, definition)
            machine.reg_write(UC_ARM_REG_SP, STACK)
            machine.emu_start(entry | 1, stop, count=450)
            assert machine.reg_read(UC_ARM_REG_PC) == stop
        else:
            machine.reg_write(UC_X86_REG_EDI, element)
            machine.reg_write(UC_X86_REG_EBP, frame)
            machine.mem_write(frame + 0x10, pack('<I', definition))
            machine.emu_start(entry, stop, count=40)
            assert machine.reg_read(UC_X86_REG_EIP) == stop
        changed = width != 0 and height != 0
        expected = tuple(map(float_bits, (x, y, width, height))) if changed else original_box
        assert unpack('<6I', machine.mem_read(element + 0x70, 24)) == (0xaa551733, *expected, 0x338855aa), (
            abi, case, expected)
        changes += changed
    print(f'{abi}: 4,096 original button rectangles, {changes} replacements and {4096 - changes} artwork bounds retained.')

    point = DATA + 0x900
    hits = tested = 0
    for case in range(512):
        x, y = (rng.randrange(-32768, 32768) for _ in range(2))
        width, height = (rng.randrange(-20, 320) for _ in range(2))
        sx, sy = rng.choice((0.0, 0.5, 1.0, 1.5)), rng.choice((0.0, 0.5, 1.0, 1.5))
        machine.mem_write(element + 0x74, pack('<4f', x, y, width, height))
        machine.mem_write(element + 0x8c, pack('<2f', sx, sy))
        right, bottom = x + width * sx, y + height * sy
        for px in (x - 0.125, x, right, right + 0.125):
            for py in (y - 0.125, y, bottom, bottom + 0.125):
                machine.mem_write(point, pack('<2f', px, py))
                result = native.run(HIT, point, integer=True) & 0xff
                expected = x <= px <= right and y <= py <= bottom
                assert result == expected, (abi, case, px, py, result, expected)
                tested += 1
                hits += result
    print(f'{abi}: {tested:,} direct original edge checks, {hits:,} accepted touches.')


if __name__ == '__main__':
    for target in SLICES:
        verify(target)

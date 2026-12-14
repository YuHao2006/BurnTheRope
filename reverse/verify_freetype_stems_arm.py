"""Compare original ARM stem fitting and outline interpolation with the x86 corpus."""

from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2,
    UC_ARM_REG_R3, UC_ARM_REG_SP,
)

from verify_native_abis import BASE, DATA, RETURN, STACK
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': (0x66224, 0x66392, 0x66708),
    'armeabi-v7a': (0x65d86, 0x65edc, 0x66252),
}
INTERPOLATION_ENTRIES = {
    'armeabi': (0x66518, 0x665d4, 0x663b0),
    'armeabi-v7a': (0x66068, 0x66124, 0x65efc),
}
CJK_NORMAL_STEM = {'armeabi': 0x66838, 'armeabi-v7a': 0x66374}
MASK = 0xffffffff
EXPECTED = (2004311037, 2847499423, 988582190)
EXPECTED_INTERPOLATION = (3230781492, 2196942073)
EXPECTED_STRONG_POINTS = 3493995093
EXPECTED_CJK_NORMAL_STEM = 1220585338


def call(native, entry, *args):
    for register, value in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3), args):
        native.set(register, value)
    native.set(UC_ARM_REG_SP, STACK - 16)
    native.set(UC_ARM_REG_LR, RETURN | 1)
    if len(args) > 4:
        native.write(STACK - 16, *args[4:])
    native.machine.emu_start((BASE + entry) | 1, RETURN, count=10000)
    assert native.get(UC_ARM_REG_PC) == RETURN
    return native.get(UC_ARM_REG_R0)


def verify(abi):
    native = OriginalArm(abi)
    entries = ENTRIES[abi]
    hints, metrics, base, stem = (DATA + offset for offset in (0x200, 0x400, 0x800, 0x840))
    checksums = [2166136261] * 3
    for i in range(8192):
        dimension, flags = i % 2, i // 2 % 16
        extra_light, count = i // 512 % 5 == 1, i // 32 % 11
        base_flags, stem_flags = i // 64 % 4, i // 256 % 4
        width = i * 61 % 955 - 477
        native.write(hints + 0x68, flags, metrics)

        for index, stride in ((0, 0x18c), (2, 0x154)):
            native.machine.mem_write(metrics, bytes(0x390))
            axis = metrics + 0x28 + dimension * stride
            native.write(axis + 8, count)
            if index == 0:
                native.write(axis + 0xd4, int(extra_light))
            for j in range(count):
                native.write(axis + 0x10 + j * 12, 16 + (i * 13 + j * (i + 17)) % 390)
            result = call(native, entries[index], hints, dimension, width, base_flags, stem_flags)
            checksums[index] = ((checksums[index] ^ result) * 16777619) & MASK
            if index == 0:
                original_position, fitted_position = i % 327 - 163, 128 - i % 259
                native.write(base, 0, original_position, fitted_position, base_flags)
                native.write(stem, 0, original_position + width, 0, stem_flags)
                call(native, entries[1], hints, dimension, base, stem)
                aligned = native.read(stem + 8)[0]
                assert aligned == (fitted_position + result) & MASK, (abi, i, aligned)
                checksums[1] = ((checksums[1] ^ aligned) * 16777619) & MASK
    assert tuple(checksums) == EXPECTED, (abi, checksums)
    print(f'{abi} 8192 cases per stem entry:', *checksums)


def verify_interpolation(abi, weak):
    native = OriginalArm(abi)
    entry = INTERPOLATION_ENTRIES[abi][int(weak)]
    points, hints, contours = DATA + 0x200, DATA + 0x700, DATA + 0x800
    digest = 2166136261
    for i in range(8192):
        touch = 64 << (i % 2)
        lengths = (1 + i % 8, 1 + i // 8 % 7)
        lengths += (24 - sum(lengths),)
        starts = (0, lengths[0], lengths[0] + lengths[1])
        for k, (start, size) in enumerate(zip(starts, lengths)):
            mode = (i // 64 + k) % 4
            for relative in range(size):
                j = start + relative
                flags = (i + j) % 4 | (touch if (i + j * 3) % 7 == 0 else 0)
                if weak and mode < 3:
                    flags &= ~touch
                    if mode == 2 or mode == 1 and relative == i // 256 % size:
                        flags |= touch
                ox, oy = (i * 13 + j * 43) % 611 - 305, (i * 53 + j * 29) % 617 - 308
                x, y = ox + (i + j * 11) % 83 - 41, oy + (i + j * 17) % 91 - 45
                next_point = points + 40 * (start + (relative + 1) % size)
                previous = points + 40 * (start + (relative - 1) % size)
                native.write(points + 40 * j, flags, ox, oy, 0, x, y, x, ox, next_point, previous)
        if weak:
            native.write(hints + 0x18, 24, points, 0, 3, contours)
            native.write(contours, *(points + 40 * start for start in starts))
            call(native, entry, hints, i % 2)
        else:
            origin, span = i % 143 - 71, i // 3 % 95 + 1
            native.write(points + 28, origin)
            native.write(points + 40 + 28, origin + (0, span, -span)[i % 3])
            first = 2 + i % 11
            last = first - 1 if i % 11 == 0 else first + i // 7 % (24 - first)
            call(native, entry, points + 40 * first, points + 40 * last, points, points + 40)
        for j in range(24):
            for value in native.read(points + 40 * j + 16, 4):
                digest = ((digest ^ value) * 16777619) & MASK
    assert digest == EXPECTED_INTERPOLATION[int(weak)], (abi, weak, digest)
    print(f'{abi} 8192 {"weak contour" if weak else "point interpolation"} cases: {digest}')


def verify_strong_points(abi):
    native = OriginalArm(abi)
    points, hints, edges = DATA + 0x200, DATA + 0x700, DATA + 0x900
    digest = 2166136261
    for i in range(8192):
        dimension, count, spacing = i % 2, i // 2 % 13, 11 + i // 26 % 13
        native.machine.mem_write(edges, bytes(48 * 12))
        for j in range(count):
            fpos = -100 + j * spacing
            opos = fpos * 2 + i % 37 - 18
            pos = opos + (i * 7 + j * 13) % 83 - 41
            native.write(edges + 48 * j, fpos & 0xffff, opos, pos, 0,
                         0x18000 if (i + j) % 5 == 0 else 0)
        for j in range(24):
            flags = ((i + 3 * j) % 16) << 6
            offset = (j - 3) * spacing
            fx = -100 + (offset // 2 if offset >= 0 else -((-offset) // 2))
            fy = fx + (0 if j % 4 == 0 else j % 7 - 3)
            ox, oy = 2 * fx + i % 19 - 9, 2 * fy - i % 23 + 11
            native.write(points + 40 * j, flags, ox, oy, (fx & 0xffff) | ((fy & 0xffff) << 16),
                         ox - 4, oy + 6, 0, 0, 0, 0)
        native.write(hints + 0x18, 24, points)
        native.write(hints + 0x38 + dimension * 28, count, 0, edges)
        call(native, INTERPOLATION_ENTRIES[abi][2], hints, dimension)
        for j in range(24):
            point = points + 40 * j
            for value in (*native.read(point), *native.read(point + 16, 2)):
                digest = ((digest ^ value) * 16777619) & MASK
        for j in range(12):
            digest = ((digest ^ native.read(edges + 48 * j + 16)[0]) * 16777619) & MASK
    assert digest == EXPECTED_STRONG_POINTS, (abi, digest)
    print(f'{abi} 8192 strong contour cases: {digest}')


def verify_cjk_normal_stem(abi):
    native = OriginalArm(abi)
    hints, metrics, first, second = (DATA + offset for offset in (0x200, 0x400, 0x800, 0x840))
    digest = 2166136261
    for i in range(8192):
        dimension, flags, count = i % 2, i // 2 % 16, i // 32 % 11
        anchor = i * 47 % 249 - 124
        native.write(hints + 0x68, flags, metrics)
        native.machine.mem_write(metrics, bytes(0x390))
        axis = metrics + 0x28 + dimension * 0x154
        native.write(axis + 8, count)
        for j in range(count):
            native.write(axis + 0x10 + j * 12, 16 + (i * 13 + j * (i + 17)) % 390)
        first_pos = i * 97 % 1057 - 528
        second_pos = first_pos + (i * 61 % 955 - 477 if i % 3 == 0 else i * 13 % 193 - 96)
        native.write(first, 0, first_pos, 100 - i % 275, i // 64 % 4)
        native.write(second, 0, second_pos, i % 621 - 317, i // 256 % 4)
        delta = call(native, CJK_NORMAL_STEM[abi], hints, first, second, anchor, dimension)
        for value in (delta, *native.read(first + 8), *native.read(second + 8)):
            digest = ((digest ^ value) * 16777619) & MASK
    assert digest == EXPECTED_CJK_NORMAL_STEM, (abi, digest)
    print(f'{abi} 8192 CJK normal stem cases: {digest}')


if __name__ == '__main__':
    for abi in ENTRIES:
        verify(abi)
        verify_interpolation(abi, False)
        verify_interpolation(abi, True)
        verify_strong_points(abi)
        verify_cjk_normal_stem(abi)

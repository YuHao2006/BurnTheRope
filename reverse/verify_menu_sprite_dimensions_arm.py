"""Verify the original ARM menu-sprite depth, position, size and scale."""

from itertools import product

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R3, UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, STACK, float_bits
from verify_system_exception_arm import OriginalArm


# Execute the original from depth assignment through the scale callback.
ENTRIES = {
    'armeabi': (0x1213d0, 0x121496, 0x1de2c8, 0xcf10c, 0xd0e74, 0xcf21c),
    'armeabi-v7a': (0x11ecd2, 0x11ed96, 0x1db22c, 0xcacd4, 0xcc9b8, 0xcaddc),
}


def verify(abi):
    native = OriginalArm(abi)
    entry, stop, compare, mask, load, play = (BASE + offset for offset in ENTRIES[abi])
    element, descriptor, surface = DATA + 0x400, DATA + 0x540, DATA + 0x640
    vtable, stubs = DATA + 0x780, DATA + 0x820
    texture = DATA + 0x900
    stack = STACK - 0x300
    native.write(element + 0x94, surface)
    native.write(surface + 0x98, texture)
    calls = []
    pose = []

    def capture_pose(field, count):
        def receive(*_):
            receiver, *words = native.args()
            assert receiver == surface
            pose.append((field, *words[:count]))
            native.ret()
        return receive

    for index, (offset, field, count) in enumerate(((0xc, 'depth', 1), (8, 'position', 2), (0x28, 'scale', 2))):
        address = stubs + 4 * index
        native.write(vtable + offset, address | 1)
        native.machine.mem_write(address, b'\x70\x47')
        native.hook(address, capture_pose(field, count))
    native.write(surface, vtable)

    def compare_animation(*_):
        source, empty, _ = native.args()
        assert source == descriptor + 4 and native.machine.mem_read(empty, 1) == b'\0'
        native.ret(int(animated))

    def set_mask(*_):
        receiver, left, top = native.args()
        assert receiver == surface
        calls.append(('mask', left, top, native.get(UC_ARM_REG_R3), native.read(stack)[0]))
        # Continue through the original mask setter before the constructor writes logical extents.

    def load_animation(*_):
        receiver, source, _ = native.args()
        assert (receiver, source) == (surface, descriptor + 4)
        assert native.read(surface + 0xa8, 2) == (float_bits(width), float_bits(height))
        assert native.machine.mem_read(surface + 0x4d, 1) == b'\1'
        calls.append(('load',))
        native.ret()

    def play_animation(*_):
        receiver, clip, _ = native.args()
        assert (receiver, clip) == (surface, 0)
        assert native.machine.mem_read(element + 0x98, 1) == b'\x80'
        calls.append(('play',))
        native.ret()

    for address, callback in ((compare, compare_animation), (mask, set_mask),
                              (load, load_animation), (play, play_animation)):
        native.hook(address, callback)

    rectangles = (
        (0, 0, 0, 0), (0, 0, 0, 77), (0, 0, 61, 0), (0, -4, 0, 53),
        (11, 0, 0, 0), (-9, 5, 88, 48), (-5, -4, -10, -9), (2, 3, 2, 3),
        (2**31 - 4, -2**31 + 2, -2**31 + 7, 2**31 - 10),
        (-2**31 + 4, 2**31 - 6, 2**31 - 12, -2**31 + 7),
    )
    sizes = (0, 1, -1, -256, 32, 40, 32767, 0x10000001, -0x10000001, 0x7fffffff, -0x80000000)
    count = animated_count = fallback_count = 0
    for animated, (left, top, right, bottom), width, height in product((False, True), rectangles, sizes, sizes):
        x, y = 8 - (count % 51), 9 + (count % 42)
        depth = sizes[count % len(sizes)]
        scale = float_bits((count % 7) * 0.25), float_bits((count % 11 + 2) * 0.125)
        native.write(descriptor + 0x10, left, top, right, bottom, x, y, width, height)
        native.write(descriptor + 0x38, depth)
        native.write(element + 0x8c, *scale)
        native.write(surface + 0xa0, 119, 81, float_bits(119.5), float_bits(81.5))
        half = count & 1
        native.write(texture + 16, half, 119, 81, 128, 256)
        native.write(surface + 0xb0, 0)
        native.machine.mem_write(surface + 0x4d, b'\x80')
        native.machine.mem_write(element + 0x98, b'\x80')
        native.set(UC_ARM_REG_R4, descriptor)
        native.set(UC_ARM_REG_R5, element)
        native.set(UC_ARM_REG_SP, stack)
        calls.clear()
        pose.clear()
        native.machine.emu_start(entry | 1, stop, count=1100)
        assert native.get(UC_ARM_REG_PC) == stop
        assert pose == [('depth', float_bits(depth)), ('position', float_bits(x), float_bits(y)), ('scale', *scale)]
        assert native.machine.mem_read(element + 0x98, 1) == bytes((animated,))
        assert native.machine.mem_read(surface + 0x4d, 1) == b'\1'
        if animated:
            assert calls == [('load',), ('play',)]
            assert native.read(surface + 0xa0, 2) == (119, 81)
        else:
            mask_args = tuple(value & 0xffffffff for value in (left, top, right - left, bottom - top))
            assert calls == ([('mask', *mask_args)] if any((left, top, right, bottom)) else [])
            # With no authored height the constructor stores the mask's height in the width field.
            final_width = (width or right - left) if height else bottom - top
            assert native.read(surface + 0xa0, 2) == (final_width & 0xffffffff, (height or 81) & 0xffffffff)
            if any((left, top, right, bottom)):
                signed = lambda n: (n + 2**31) % 2**32 - 2**31
                extent = (signed(right - left), signed(bottom - top))
                assert native.read(surface + 0xa8, 2) == tuple(map(float_bits, extent))
                uv = (left / (128 >> half), top / (256 >> half), right / (128 >> half), bottom / (256 >> half))
                assert native.read(surface + 0xb4, 4) == tuple(map(float_bits, uv))
            else:
                assert native.read(surface + 0xa8, 2) == (float_bits(119.5), float_bits(81.5))
        count += 1
        animated_count += animated
        fallback_count += not animated and height == 0
    print(f'{abi}: {count:,} original sprite presentations, {animated_count:,} first clips, {fallback_count} height fallbacks.')


if __name__ == '__main__':
    for target in ENTRIES:
        verify(target)

"""Compare original ARM border builders and masks with the recovered renderer."""

from pathlib import Path
from struct import iter_unpack, pack, unpack
from tempfile import TemporaryDirectory

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2,
    UC_ARM_REG_R4, UC_ARM_REG_R7, UC_ARM_REG_R9, UC_ARM_REG_R11, UC_ARM_REG_SP,
)

from verify_legacy_date import DateOriginal
from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, OBJECT, RETURN, STACK
from verify_static_initializers import InitializerOriginal
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': (0x158d54, 0x235314, 0xabe70, 0x1579cc, 0x1df628, 0x1de4d4, 0x1ba4ac, 0xcf4ac),
    'armeabi-v7a': (0x15725c, 0x22c314, 0xaf074, 0x155f68, 0x1dc568, 0x1db408, 0x1b7424, 0xcb064),
}
CONTEXT_ENTRIES = {
    'armeabi': (0x160708, 0x160730, 0x139748, 0x233d98, 0x234ca0, -0x9f4, UC_ARM_REG_R7),
    'armeabi-v7a': (0x15f166, 0x15f19a, 0x137c44, 0x22ad90, 0x22bc9c, -0x9f8, UC_ARM_REG_R9),
}

SOURCE = r'''
#include "level_draw.hpp"
#include "level_context.hpp"
#include <cstring>

extern "C" unsigned level_borders(float* output, unsigned flags, unsigned depthBits, unsigned texture) {
    std::vector<btr::LevelDrawSprite> sprites;
    constexpr btr::LevelMaterial existingAsset{"existing"};
    const bool existing = flags & 64;
    if (existing) sprites.push_back({existingAsset, {}, {}, 0.0f, 1.0f, {}, {}});
    float depth;
    std::memcpy(&depth, &depthBits, sizeof(depth));
    btr::addLevelBorderSprites(sprites, int(flags & 15) - 1, flags & 16, flags & 32, depth);
    const float width = float(texture & 0xffff), height = float(texture >> 16);
    for (const auto& sprite : sprites) {
        *output++ = sprite.asset == existingAsset ? 0.0f :
            sprite.asset.id == btr::MaterialId::GfxBordersheet ? 1.0f : 2.0f;
        *output++ = sprite.origin.x;
        *output++ = sprite.origin.y;
        *output++ = sprite.size.x;
        *output++ = sprite.size.y;
        *output++ = sprite.uv[0] / width;
        *output++ = sprite.uv[1] / height;
        *output++ = sprite.uv[2] / width;
        *output++ = sprite.uv[3] / height;
        *output++ = sprite.depth;
    }
    return sprites.size();
}

extern "C" unsigned level_border_scene(float* output, unsigned dark, unsigned capable) {
    const auto ambient = btr::levelAmbientColor(dark != 0, capable != 0);
    output[0] = btr::levelBorderDepth;
    for (unsigned i = 0; i < ambient.size(); ++i) output[i + 1] = ambient[i];
    return 0;
}
'''


def verify_context(abi, probe, native, context, prepare_border, check_border):
    entry, stop, supports_dark, graphics_slot, got, ambient_slot, definition_register = CONTEXT_ENTRIES[abi]
    definition, game_slot, game, graphics, graphics_object = (
        DATA + offset for offset in (0x40, 0x100, 0x120, 0x200, 0x240))
    ambient, = native.read(BASE + got + ambient_slot)
    path = Path(__file__).resolve().parent.parent / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    initializer = InitializerOriginal(abi, path.read_bytes())
    initializer.events, initializer.markers, initializer.seed = [], set(), 0
    initializer.call('entry4', instruction_limit=100000)
    for name in ('normModeAmbient', 'darkModeAmbient'):
        source = initializer.library.objects[name]
        native.write(source, *initializer.read(source, 3))
    stack = STACK - 0x700
    native.write(stack + 0x5c, game_slot)
    native.write(game_slot, game)
    native.write(BASE + graphics_slot, graphics)
    native.write(graphics, graphics_object)
    calls = []

    def border(*_):
        assert native.args()[0] == context
        calls.append(('border', native.args()[1]))

    def dark_mode(*_):
        assert native.args()[0] == game and len(calls) == 1
        calls.append(('capability',))

    native.hook(BASE + ENTRIES[abi][0], border)
    native.hook(BASE + supports_dark, dark_mode)
    pieces = 0
    for case in range(512):
        native.write(ambient, 0x5a5a0000, 0x5a5a0001, 0x5a5a0002)
        dark = (0, 1, 0x80000000, 0xffffffff)[case % 4]
        capable = (case >> 2) & 1
        native.machine.mem_write(graphics_object + 0x59, bytes((1 + case % 255 if capable else 0,)))
        prepare_border(case | ((case & 64) << 4), False)
        native.write(definition + 0x1c, dark)
        for register, value in ((UC_ARM_REG_R4, context), (definition_register, definition),
                                (UC_ARM_REG_R11, BASE + got), (UC_ARM_REG_SP, stack)):
            native.set(register, value)
        calls.clear()
        native.machine.emu_start((BASE + entry) | 1, BASE + stop, count=15000)
        assert native.get(UC_ARM_REG_PC) == BASE + stop
        assert len(calls) == 1 + bool(dark)
        if dark:
            assert calls[1] == ('capability',)
        probe.run('level_border_scene', dark, capable)
        expected = unpack('<4I', probe.machine.mem_read(OBJECT, 16))
        assert (calls[0][1], *native.read(ambient, 3)) == expected, (abi, case, calls)
        pieces += check_border(case, calls[0][1])
    print(f'{abi}: 512 context initializations and {pieces:,} nested border sprites matched bitwise.')


def verify(abi, probe):
    native = OriginalArm(abi)
    entry, singleton, platform_query, banner_query, make_string, drop_string, allocate, make_sprite = (
        BASE + address for address in ENTRIES[abi])
    context, engine, texture, vector, table, position, depth, sprites, model_heap, model_new, model_delete = (
        DATA + offset for offset in (0x300, 0x500, 0x600, 0x660, 0x700, 0x730, 0x732, 0x800, 0x1000, 0x1c00, 0x1c02))
    native.write(singleton, engine)
    native.write(table + 8, position | 1, depth | 1)
    native.machine.mem_write(position, b'\x70\x47\x70\x47')

    assets, depth_order, strings = {}, [], set()
    resident = sprites + 13 * 0xe0
    native.write(resident, table, 1)

    def get_platform(*_):
        assert native.args()[0] == engine + 4

    def get_banner(*_):
        nonlocal banner_reads
        assert native.args()[0] == context
        banner_reads += 1
        native.ret(banner)

    def string(*_):
        target, source, _ = native.args()
        strings.add(source)
        native.write(target, source)
        native.ret(target)

    def release_string(*_):
        strings.remove(native.args()[0] + 12)
        native.ret()

    def allocate_sprite(*_):
        assert native.args()[0] == 0xe0
        native.ret(sprites + len(assets) * 0xe0)

    def construct(*_):
        target, diffuse, normal = native.args()
        name, = native.read(diffuse)
        normal_name, = native.read(normal)
        assert native.machine.mem_read(normal_name, 1) == b'\0'
        asset = bytes(native.machine.mem_read(name, 32)).split(b'\0', 1)[0]
        assets[target] = {b'gfx/bordersheet': 1.0, b'gfx/bordersheetPOTD': 2.0}[asset]
        native.write(target, table, 0)
        native.write(target + 0x98, texture)
        native.ret()

    def set_position(*_):
        target, x, y = native.args()
        native.write(target + 8, x, y)
        native.ret()

    def set_depth(*_):
        target, value, _ = native.args()
        depth_order.append(target)
        native.write(target + 0x10, value)
        native.ret()

    for address, hook in (
        (platform_query, get_platform), (banner_query, get_banner), (make_string, string),
        (drop_string, release_string), (allocate, allocate_sprite), (make_sprite, construct),
        (position, set_position), (depth, set_depth),
    ):
        native.hook(address, hook)

    imports = DateOriginal.__new__(DateOriginal)
    imports.library, imports.machine = probe, probe.machine
    relocations = probe.elf.sections['.rel.dyn']
    encoded = probe.elf.data[relocations.offset:relocations.offset + relocations.size]
    for address, info in iter_unpack('<2I', encoded):
        if info == 23:  # R_ARM_RELATIVE
            value, = imports.read(BASE + address, 1)
            imports.write(BASE + address, BASE + value)
    model_compare = model_delete + 2
    model_copy = model_compare + 2
    imports.bind_imports({'_Znwj': model_new | 1, '_ZdlPv': model_delete | 1, 'memcmp': model_compare | 1,
                          'memcpy': model_copy | 1})
    probe.machine.mem_write(model_new, b'\x70\x47' * 4)

    def model_allocate(machine, *_):
        nonlocal model_next
        size = machine.reg_read(UC_ARM_REG_R0)
        assert model_next + size < model_new
        machine.reg_write(UC_ARM_REG_R0, model_next)
        model_next += (size + 7) & ~7
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def model_memcmp(machine, *_):
        left, right, size = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
        first, second = bytes(machine.mem_read(left, size)), bytes(machine.mem_read(right, size))
        machine.reg_write(UC_ARM_REG_R0, ((first > second) - (first < second)) & 0xffffffff)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def model_memcpy(machine, *_):
        dest, source, size = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
        machine.mem_write(dest, bytes(machine.mem_read(source, size)))
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    probe.machine.hook_add(UC_HOOK_CODE, model_allocate, None, model_new, model_new)
    probe.machine.hook_add(UC_HOOK_CODE, model_memcmp, None, model_compare, model_compare)
    probe.machine.hook_add(UC_HOOK_CODE, model_memcpy, None, model_copy, model_copy)

    def prepare_border(case, include_existing):
        nonlocal platform, suppress, banner, existing, width, height, half, banner_reads, model_next
        platform = case % 8 - 1
        native.write(engine + 0xa8, platform & 0xffffffff)
        suppress, banner, existing = bool(case & 16), bool(case & 32), include_existing and bool(case & 64)
        width, height, half = 256 << (case % 3), 256 << (case // 7 % 3), (case >> 10) & 1
        native.machine.mem_write(context + 0x108, bytes((suppress,)))
        native.write(context + 0x4c, vector, vector + 4 * existing, vector + 64)
        native.write(resident + 0x10, 0x3f800000)
        native.write(vector, resident)
        native.machine.mem_write(texture + 0x10, bytes((half,)))
        native.write(texture + 0x1c, width, height)
        assets.clear()
        depth_order.clear()
        banner_reads, model_next = 0, model_heap

    def check_border(case, depth_bits):
        assert not strings
        assert banner_reads == int(not suppress and platform not in (3, 4))
        count = (native.read(context + 0x50)[0] - vector) // 4
        pointers = native.read(vector, count)
        assert depth_order == ([] if suppress else list(pointers))
        assert tuple(assets) == pointers[existing:]
        flags = (platform + 1) | (int(suppress) << 4) | (int(banner) << 5) | (int(existing) << 6)
        assert probe.run('level_borders', flags, depth_bits, (width >> half) | ((height >> half) << 16)) == count
        expected = unpack(f'<{count * 10}I', probe.machine.mem_read(OBJECT, count * 40))
        for i, sprite in enumerate(pointers):
            assert native.read(sprite + 4)[0] == 1
            identity, = unpack('<I', pack('<f', assets.get(sprite, 0.0)))
            actual = (identity, *native.read(sprite + 8, 2), *native.read(sprite + 0xa8, 2),
                      *native.read(sprite + 0xb4, 4), native.read(sprite + 0x10)[0])
            assert actual == expected[i * 10:(i + 1) * 10], (abi, case, i, actual, expected[i * 10:(i + 1) * 10])
        return len(assets)

    platform = width = height = half = banner_reads = model_next = 0
    suppress = banner = existing = False
    pieces = 0
    for case in range(4096):
        prepare_border(case, True)
        depth_bits = (0x44628000, 0x80000000, 0xbf800000, 0x7f800000, 0x7fc01234, 1, 0xff800000, 0)[case // 128 % 8]
        native.call(entry, context, depth_bits, instruction_limit=15000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        pieces += check_border(case, depth_bits)
    print(f'{abi}: 4,096 border builders matched bitwise with {pieces:,} appended sprites.')
    verify_context(abi, probe, native, context, prepare_border, check_border)


if __name__ == '__main__':
    for architecture in ENTRIES:
        with TemporaryDirectory() as folder:
            probe = compile_probe(Path(folder), architecture, SOURCE, ('level_draw.cpp',))
            verify(architecture, probe)

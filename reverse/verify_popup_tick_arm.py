"""Compare PopupText construction, tick and IsDone with both original ARM executables."""

from pathlib import Path
from random import Random
import math
import struct
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R3, UC_ARM_REG_SP

from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, RETURN, float_bits
from verify_system_exception_arm import OriginalArm


SOURCE = r'''
#include "level_popups.hpp"
#include <cstddef>

namespace {
alignas(std::max_align_t) unsigned char spriteStorage[32];
volatile float cosine, sine;
struct Sprite final : btr::PopupTextSprite {
    std::uint32_t rgb() const noexcept override { return 0x563412; }
    void setColor(std::uint32_t rgba) noexcept override { *color = rgba; }
    void setPosition(btr::Vec2 point) noexcept override { *position = point; }
    std::uint32_t* color;
    btr::Vec2* position;
};
struct Input {
    float remaining, duration, elapsed, cosine, sine, travel;
    btr::Vec2 origin;
    float angle;
};
struct Output {
    float remaining;
    btr::Vec2 position;
    std::uint32_t color, done;
};
struct ConstructorInput {
    btr::Vec2 center;
    int width, height;
    float rotation, cosine, sine;
};
struct ConstructorOutput {
    btr::Vec2 origin, position;
    float drift, angle, remaining, depth;
    std::uint32_t color, format;
};
}

void* operator new(std::size_t) { return spriteStorage; }
void operator delete(void*) noexcept {}
void operator delete(void*, std::size_t) noexcept {}
extern "C" float cosf(float) { return cosine; }
extern "C" float sinf(float) { return sine; }
extern "C" void sincosf(float, float* s, float* c) { *s = sine; *c = cosine; }
extern "C" void* memset(void* buffer, int value, std::size_t count) {
    auto* bytes = static_cast<volatile unsigned char*>(buffer);
    while (count--) *bytes++ = static_cast<unsigned char>(value);
    return buffer;
}

extern "C" void run_popup(void*, const Input* input, Output* output) {
    cosine = input->cosine;
    sine = input->sine;
    auto sprite = std::make_unique<Sprite>();
    sprite->color = &output->color;
    sprite->position = &output->position;
    btr::LevelPopupText popup(std::move(sprite), input->origin, input->angle, input->remaining, input->duration);
    popup.tick(input->elapsed, input->travel);
    output->remaining = popup.remaining();
    output->done = popup.isDone();
}

extern "C" void run_popup_constructor(void*, const ConstructorInput* input, ConstructorOutput* output) {
    cosine = input->cosine;
    sine = input->sine;
    const btr::LevelPopupStyle style(input->rotation);
    output->origin = btr::LevelPopupStyle::textOrigin(input->center, input->width, input->height);
    output->drift = style.driftAngle;
    output->angle = style.textAngle;
    output->depth = btr::LevelPopupStyle::depth;
    output->format = btr::LevelPopupStyle::format;
    auto sprite = std::make_unique<Sprite>();
    sprite->color = &output->color;
    sprite->position = &output->position;
    sprite->setColor(0xff563412);
    btr::LevelPopupText popup(std::move(sprite), output->origin, style.driftAngle);
    popup.placeInitially();
    output->remaining = popup.remaining();
}
'''

ENTRIES = {
    'armeabi': (0x152ca0, 0x152d7c, 0xc6bec, 0x1ee7c8, 0x1ee7d8),
    'armeabi-v7a': (0x151950, 0x151a2c, 0xc2bb8, 0x64000, 0x6400c),
}
CONSTRUCTORS = {
    'armeabi': (0x1543e8, 0x233bf0, 0x235838, 0xc4f8c, 0x1ee9d8, 0x1df628,
                0x1391dc, 0x1ba4ac, 0xd46f0, 0x1de4d4),
    'armeabi-v7a': (0x152c50, 0x22abe8, 0x22c838, 0xc0dd4, 0x64150, 0x1dc568,
                    0x1374f8, 0x1b7424, 0xd02a4, 0x1db408),
}

POPUP, SPRITE, TABLE, INPUT, OUTPUT = (DATA + off for off in (0x400, 0x500, 0x600, 0x900, 0xa00))
POSITION, COLOR, RED, GREEN, BLUE = (DATA + 0x100 + 4 * i for i in range(5))
DEPTH, WIDTH, HEIGHT = (DATA + 0x120 + 4 * i for i in range(3))


def verify_constructor(abi, native, model, events, rng, trig):
    entry, guard_slot, game_slot, utf8, format_font, copy, load_font, allocate, construct, release = (
        BASE + addr for addr in CONSTRUCTORS[abi])
    guard, game, font, color, name, label, string, path = (DATA + 0xc00 + i * 0x40 for i in range(8))
    native.write(guard_slot, guard)
    native.write(guard, 0xed1171e8)
    native.write(game_slot, game)
    native.write(color, 0x78563412)
    native.write(string, label)
    native.machine.mem_write(label, b'+7\0')
    native.write(TABLE + 0xc, DEPTH | 1)
    native.write(TABLE + 0x34, WIDTH | 1, HEIGHT | 1)

    def read_text(address):
        return bytes(native.machine.mem_read(address, 32)).split(b'\0', 1)[0]

    def decode(*_):
        text, wide, _ = native.args()
        assert text == label and native.read(POPUP)[0] == 0
        events.append(('decode', wide))
        # Keep the constructor's empty representation. The Text fixture observes the reference.
        native.ret()

    def sprintf(*_):
        out, fmt, face = native.args()
        assert read_text(fmt) == b'font/%s' and face == name
        value = b'font/' + read_text(face)
        native.machine.mem_write(out, value + b'\0')
        events.append(('format', value))
        native.ret(len(value))

    def copy_path(*_):
        out, source, _ = native.args()
        value = read_text(source)
        assert value == events[1][1]
        native.machine.mem_write(path, value + b'\0')
        native.write(out, path)
        events.append(('copy',))
        native.ret(out)

    def resource(*_):
        out, request, _ = native.args()
        assert native.read(request)[0] == path
        native.write(out, font)
        native.write(font + 4, 2)
        events.append(('font',))
        native.ret(out)

    def new_text(*_):
        assert native.args()[0] == 0x160
        events.append(('alloc',))
        native.ret(SPRITE)

    def text_ctor(*_):
        receiver, face, wide = native.args()
        assert receiver == SPRITE and native.read(face)[0] == font and wide == events[0][1]
        assert native.read(native.get(UC_ARM_REG_SP), 3) == (0, 0, float_bits(1))
        events.append(('text', native.get(UC_ARM_REG_R3)))
        native.ret(receiver)

    def dispose_path(*_):
        assert native.args()[0] == path - 12 and native.read(font + 4)[0] == 1
        events.append(('dispose',))
        native.ret()

    def set_depth(*_):
        receiver, value, _ = native.args()
        assert receiver == SPRITE
        events.append(('depth', value))
        native.ret()

    def measure(axis):
        def callback(*_):
            assert native.args()[0] == SPRITE
            events.append(('width' if axis == 0 else 'height',))
            native.ret(dimensions[axis])
        return callback

    for address, callback in ((utf8, decode), (format_font, sprintf), (copy, copy_path), (load_font, resource),
                              (allocate, new_text), (construct, text_ctor), (release, dispose_path),
                              (DEPTH, set_depth), (WIDTH, measure(0)), (HEIGHT, measure(1))):
        native.hook(address, callback)

    edge = (0, 0x80000000, 1, 0x80000001, 0x7f800000, 0xff800000, 0x7fc12345, 0xffc12345,
            0x7f812345, 0xff812345, float_bits(-4.712389), float_bits(-6.2831855))
    for i in range(4096):
        rotation = edge[i // 4 % len(edge)] if i % 4 == 0 else float_bits(rng.uniform(-15, 15))
        point = [float_bits(rng.uniform(-200, 500)), float_bits(rng.uniform(-200, 500))]
        if i % 16 == 0:
            point[(i // 16) % 2] = edge[(i // 32) % len(edge)]
        trig[:] = (0x7fc00000, 0x7fc00000) if (rotation & 0x7fffffff) >= 0x7f800000 else (
            float_bits(rng.uniform(-1, 1)), float_bits(rng.uniform(-1, 1)))
        dimensions = (rng.randrange(-750, 751), rng.randrange(-750, 751)) if i % 7 else (0, 0)
        face = b'burntherope_numbers' if i & 1 else b'burntherope'
        native.machine.mem_write(name, face + b'\0')
        native.write(game + 0x20, rotation)
        native.write(POPUP, 0xffffffff, 0, 0, 0, 0, 0)
        native.write(SPRITE, TABLE, 0)
        native.write(SPRITE + 0x4c, 0)
        native.write(DATA + 0x1800, color, name)
        native.set(UC_ARM_REG_R3, string)
        events.clear()
        try:
            native.call(entry, POPUP, *point, instruction_limit=4096)
        except (OSError, RuntimeError) as error:
            raise RuntimeError(f'{abi} constructor {i} at {native.get(UC_ARM_REG_PC):08x}: {events}') from error
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert [event[0] for event in events] == ['decode', 'format', 'copy', 'font', 'alloc', 'text', 'dispose',
                                                'depth', 'C', 'width', 'height', 'C', 'P']
        sprite, remaining, duration, x, y, drift = native.read(POPUP, 6)
        assert (sprite, duration) == (SPRITE, float_bits(2)) and native.read(SPRITE + 4)[0] == 1
        assert native.read(SPRITE + 0x4c)[0] == 0x100 and events[8][1] == 0xff563412
        expected = (x, y, *events[-1][1:], drift, native.read(SPRITE + 0x68)[0], remaining,
                    events[7][1], events[-2][1], events[5][1])
        model.machine.mem_write(INPUT, struct.pack('<2I2i3I', *point, *dimensions, rotation, *trig))
        model.run('run_popup_constructor', INPUT, OUTPUT, integer=True)
        actual = struct.unpack('<10I', model.machine.mem_read(OUTPUT, 40))
        if expected != actual:
            raise AssertionError((abi, i, f'rotation={rotation:08x}', expected, actual))
    print(f'{abi}: 4096 original popup constructors matched, including the immediate tick')


def verify(abi, model, constructor_only=False):
    native = OriginalArm(abi)
    tick, done, scale_y, cosf, sinf = (BASE + address for address in ENTRIES[abi])
    native.write(SPRITE, TABLE)
    native.write(TABLE, 0, 0, POSITION | 1, 0, 0, COLOR | 1, RED | 1, GREEN | 1, BLUE | 1)
    events = []

    def position(*_):
        receiver, x, y = native.args()
        assert receiver == SPRITE
        events.append(('P', x, y))
        native.ret()

    def color(*_):
        receiver, r, g = native.args()
        assert receiver == SPRITE
        b = native.get(UC_ARM_REG_R3)
        alpha, = native.read(native.get(UC_ARM_REG_SP))
        events.append(('C', r | g << 8 | b << 16 | alpha << 24))
        native.ret()

    native.hook(POSITION, position)
    native.hook(COLOR, color)
    for address, channel in ((RED, 0x12), (GREEN, 0x34), (BLUE, 0x56)):
        native.hook(address, lambda *_, channel=channel: native.ret(channel))
    native.hook(scale_y, lambda *_: native.ret(words[5]))
    trig = [0, 0]
    native.hook(cosf, lambda *_: native.ret(trig[0]))
    native.hook(sinf, lambda *_: native.ret(trig[1]))

    rng = Random(0x1c3f50)
    if constructor_only:
        words = [0, 0, 0, float_bits(0.75), float_bits(-0.5), float_bits(50)]
        verify_constructor(abi, native, model, events, rng, trig)
        return
    edge = (0, 0x80000000, 1, 0x80fffffe, 0x00800000, 0x807fffff,
            0x7f800000, 0xff800000, 0x7fc12345, 0xffc12345, 0x7f812345)
    over = transparent = finished = 0
    for i in range(8192):
        angle = rng.uniform(-8, 8)
        lifetime = rng.uniform(-1, 3)
        elapsed = rng.uniform(0, 0.125)
        duration = rng.choice((2.0, 0.5, 1.125, 4.0))
        words = [float_bits(value) for value in (lifetime, duration, elapsed, math.cos(angle),
                 math.sin(angle), rng.choice((50, 80, 106.66667)), rng.uniform(-100, 500), rng.uniform(-100, 500))]
        trig[:] = words[3:5]
        if i % 8 == 0:
            words[i // 8 % 3] = edge[(i // 24) % len(edge)]
            words[7] = edge[(i // 264) % len(edge)]
        if i % 16 == 3:
            words[0] = float_bits(rng.uniform(8.0e6, 4.0e7))
            words[1] = float_bits(1)
            over += 1
        events.clear()
        native.write(POPUP, SPRITE, *words[:2], *words[6:], float_bits(angle))
        native.call(tick, POPUP, words[2], instruction_limit=4096)
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert [event[0] for event in events] == ['C', 'P']
        expired = native.call(done, POPUP)
        assert native.get(UC_ARM_REG_PC) == RETURN
        expected = (native.read(POPUP + 4)[0], *events[1][1:], events[0][1], expired)
        model.machine.mem_write(INPUT, struct.pack('<9I', *words, float_bits(angle)))
        model.run('run_popup', INPUT, OUTPUT, integer=True)
        actual = struct.unpack('<5I', model.machine.mem_read(OUTPUT, 20))
        if expected != actual:
            raise AssertionError((abi, i, [f'{word:08x}' for word in words], expected, actual))
        transparent += expected[3] >> 24 == 0
        finished += expected[4]
    print(f'{abi}: 8192 popup ticks and completion tests, {over} high-opacity conversions, '
          f'{transparent} transparent updates, {finished} expired')


if __name__ == '__main__':
    build = Path(__file__).resolve().parent.parent / 'build'
    for abi in ENTRIES:
        with TemporaryDirectory(prefix='popup-tick-', dir=build) as directory:
            model = compile_probe(Path(directory), abi, SOURCE, ('level_popups.cpp',))
            model.bind_dynamic_symbols()
            verify(abi, model, constructor_only=True)
            verify(abi, model)

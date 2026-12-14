"""Compare score and literal popup submissions on both original ARM builds."""

from pathlib import Path
from random import Random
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
alignas(std::max_align_t) unsigned char storage[64];
struct Input {
    btr::Vec2 point, transformed;
    float score;
    std::uint32_t color;
    int platform;
};
struct Output {
    btr::Vec2 scaled, center;
    std::uint32_t color, count, length;
    char text[12], font[24];
};
struct Factory final : btr::LevelPopupFactory {
    Factory(const Input& input, Output& output) : input(input), output(output) {}
    btr::Vec2 mapToScreen(btr::Vec2 point) override {
        output.scaled = point;
        return input.transformed;
    }
    btr::LevelPopupText makePopup(btr::Vec2 center, std::string_view text, std::string_view font,
            std::uint32_t rgb) override {
        output.center = center;
        output.color = rgb;
        output.length = text.size();
        for (std::size_t i = 0; i < text.size(); ++i) output.text[i] = text[i];
        for (std::size_t i = 0; i < font.size(); ++i) output.font[i] = font[i];
        return {nullptr, center, 0};
    }
    const Input& input;
    Output& output;
};
}

void* operator new(std::size_t) { return storage; }
void operator delete(void*) noexcept {}
void operator delete(void*, std::size_t) noexcept {}
extern "C" float cosf(float) { return 1; }
extern "C" float sinf(float) { return 0; }
extern "C" void sincosf(float, float* s, float* c) { *s = 0; *c = 1; }
extern "C" void* memcpy(void* dst, const void* src, std::size_t count) {
    auto* out = static_cast<volatile char*>(dst);
    auto* in = static_cast<const volatile char*>(src);
    while (count--) *out++ = *in++;
    return dst;
}

extern "C" void run_popup_score(void*, const Input* input, Output* output) {
    Factory factory(*input, *output);
    btr::LevelPopups popups;
    popups.addScore(input->point, input->score, input->color, btr::LevelScale(input->platform), factory);
    output->count = popups.entries().size();
}

struct TextInput {
    Input params;
    std::uint32_t length;
    char text[12];
};

extern "C" void run_popup_text(void*, const TextInput* input, Output* output) {
    Factory factory(input->params, *output);
    btr::LevelPopups popups;
    popups.addText(input->params.point, {input->text, input->length}, input->params.color, factory);
    output->count = popups.entries().size();
}
'''

ENTRIES = {
    'armeabi': (0x154604, 0x1ee9d8, 0x161c14, 0x161c80, 0xcb8d8, 0x1df628, 0x1543e8,
                0x233bf0, 0x233ca4, 0xabe70, 0x1ba4ac, 0x1de4d4),
    'armeabi-v7a': (0x152e90, 0x64150, 0x1607fc, 0x160888, 0xc732c, 0x1dc568, 0x152c50,
                    0x22abe8, 0x22ac9c, 0xaf074, 0x1b7424, 0x1db408),
}
LEVEL, COLOR, GFX, LABEL, INPUT, OUTPUT = (DATA + offset for offset in (0x400, 0x600, 0x700, 0x800, 0x900, 0xa00))
GUARD, ENGINE_SLOT, ENGINE = (DATA + offset for offset in (0x200, 0x210, 0x220))
NODE, PRIOR, SPRITE = (DATA + offset for offset in (0xb00, 0xb40, 0xb80))
ROOT = LEVEL + 0x64
LITERAL_ENTRIES = {'armeabi': 0x154e24, 'armeabi-v7a': 0x1536d8}
STRING = DATA + 0x7e0


def verify(abi, model):
    model.bind_dynamic_symbols()
    native = OriginalArm(abi)
    (entry, format_score, posx, posy, transform, copy_text, construct, guard, engine_slot,
     get_platform, allocate, dispose) = (BASE + addr for addr in ENTRIES[abi])
    native.write(LEVEL + 0x48, GFX)
    native.write(guard, GUARD)
    native.write(GUARD, 0x526f7065)
    native.write(engine_slot, ENGINE_SLOT)
    native.write(ENGINE_SLOT, ENGINE)

    def read_text(address, size):
        return bytes(native.machine.mem_read(address, size)).split(b'\0', 1)[0]

    def sprintf(*_):
        out, fmt, number = native.args()
        assert read_text(fmt, 4) == b'%+i'
        signed, = struct.unpack('<i', struct.pack('<I', number))
        text = f'{signed:+d}'.encode()
        native.machine.mem_write(out, text + b'\0')
        events.append(('format', text))
        native.ret(len(text))

    def scale(axis):
        def hook(*_):
            value = native.args()[0]
            assert value == point[axis]
            events.append(('x' if axis == 0 else 'y', value))
        return hook

    def platform_value(*_):
        assert native.args()[0] == ENGINE + 4
        native.ret(platform)

    def map_point(*_):
        gfx, x, y = native.args()
        assert gfx == GFX
        events.append(('map', native.read(x)[0], native.read(y)[0]))
        native.write(x, screen[0])
        native.write(y, screen[1])
        native.ret()

    def make_string(*_):
        out, text, _ = native.args()
        label = read_text(text, 12)
        assert label == events[0][1]
        native.machine.mem_write(LABEL, label + b'\0')
        native.write(out, LABEL)
        events.append(('string',))
        native.ret(out)

    def make_popup(*_):
        popup, x, y = native.args()
        label, = native.read(native.get(UC_ARM_REG_R3))
        color, font = native.read(native.get(UC_ARM_REG_SP), 2)
        assert color == COLOR
        text = (bytes(native.machine.mem_read(label, native.read(label - 12)[0]))
                if literal else read_text(label, 12))
        events.append(('construct', x, y, native.read(color)[0], text, read_text(font, 24)))
        native.write(popup, SPRITE, float_bits(2), float_bits(2), x, y, float_bits(3))
        native.ret()

    def allocate_node(*_):
        assert native.args()[0] == 0x20
        events.append(('alloc',))
        native.ret(NODE)

    def dispose_string(*_):
        assert native.args()[0] == LABEL - 12
        assert native.read(SPRITE + 4)[0] == 1
        events.append(('dispose',))
        native.ret()

    for address, callback in ((format_score, sprintf), (posx, scale(0)), (posy, scale(1)), (transform, map_point),
                              (copy_text, make_string), (construct, make_popup), (get_platform, platform_value),
                              (allocate, allocate_node), (dispose, dispose_string)):
        native.hook(address, callback)

    edge = (0, 0x80000000, 1, 0x80000001, 0x7f800000, 0xff800000, 0x7fc00000, 0xffc00000,
            0x7f800001, 0xff800001, 0x4effffff, 0x4f000000, 0xceffffff, 0xcf000000, 0xcf000001)
    rng = Random(0x1c6350)
    labels = (b'', b'Nice!', 'Bé'.encode(), '烧绳子'.encode(), b'A\0B', b'\0')
    for literal, count in ((False, 8192), (True, 4096)):
        for i in range(count):
            point = tuple(float_bits(rng.uniform(-120, 600)) for _ in range(2))
            screen = tuple(float_bits(rng.uniform(-120, 600)) for _ in range(2))
            score = (edge[i // 4 % len(edge)] if i % 4 == 0 else rng.getrandbits(32) if i % 4 == 1
                     else float_bits(rng.uniform(-100, 100)))
            if literal and i % 8 == 0:
                point = (edge[i // 8 % len(edge)], point[1])
            rgb = rng.getrandbits(32)
            platform = (i // 8 + i) % 8
            events = []
            previous = PRIOR if i & 1 else ROOT
            native.write(ROOT, previous, previous)
            native.write(PRIOR, ROOT, ROOT)
            native.write(NODE, *([0] * 8))
            native.write(SPRITE, 0, 1)
            native.write(COLOR, rgb)
            native.write(DATA + 0x1800, COLOR)

            payload = struct.pack('<7I', *point, *screen, score, rgb, platform)
            if literal:
                label = labels[i % len(labels)]
                native.write(STRING, LABEL)
                native.write(LABEL - 12, len(label), len(label), 0)
                native.machine.mem_write(LABEL, label + b'\0')
                native.set(UC_ARM_REG_R3, STRING)
                native.call(BASE + LITERAL_ENTRIES[abi], LEVEL, *point)
                assert [event[0] for event in events] == ['construct', 'alloc']
                payload += struct.pack('<I12s', len(label), label)
                run = 'run_popup_text'
                scaled = (0, 0)
                _, x, y, color, label, font = events[0]
                assert (x, y) == point
            else:
                native.set(UC_ARM_REG_R3, score)
                native.call(entry, LEVEL, *point, instruction_limit=1600)
                assert [event[0] for event in events] == ['format', 'x', 'y', 'map', 'string', 'construct', 'alloc', 'dispose']
                run = 'run_popup_score'
                scaled = events[3][1:]
                _, x, y, color, label, font = events[5]

            assert native.get(UC_ARM_REG_PC) == RETURN and native.read(SPRITE + 4)[0] == 1
            assert native.read(ROOT, 2) == (NODE if previous == ROOT else previous, NODE)
            assert native.read(previous)[0] == NODE
            assert native.read(NODE, 8) == (ROOT, previous, SPRITE, float_bits(2), float_bits(2), x, y, float_bits(3))
            model.machine.mem_write(INPUT, payload)
            model.machine.mem_write(OUTPUT, bytes(64))
            model.run(run, INPUT, OUTPUT, integer=True)
            actual = struct.unpack('<7I12s24s', model.machine.mem_read(OUTPUT, 64))
            expected = (*scaled, x, y, color, 1, len(label), label.ljust(12, b'\0'), font.ljust(24, b'\0'))
            if actual != expected:
                raise AssertionError(f'{abi} {run}, case {i}: original={expected}, recovered={actual}')

        print(f'{abi}: {count} original {"literal" if literal else "score"} popup submissions matched')


if __name__ == '__main__':
    build = Path(__file__).resolve().parent.parent / 'build'
    for abi in ENTRIES:
        with TemporaryDirectory(prefix='popup-score-', dir=build) as directory:
            verify(abi, compile_probe(Path(directory), abi, SOURCE, ('level_popups.cpp',)))

"""Compare the original ARM LevelContext drag, release, speedup and analog entries."""

from pathlib import Path
from random import Random
import struct
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_PC

from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, RETURN, float_bits
from verify_system_exception_arm import OriginalArm


SOURCE = r'''
#include "level_controls.hpp"
#include <cstddef>

namespace {
struct Input {
    unsigned operation, instance, shared, dragged, dragMode, menu, checkbox;
    int x, y;
    unsigned active;
    float current, analog;
    unsigned paused, locked;
};
struct Output {
    unsigned instance, shared, dragged;
    int x, y;
    float angularInput;
    unsigned count, calls[3];
};
struct Effects final : btr::LevelControlEffects {
    Effects(const Input& input, Output& output, const btr::LevelControls& controls,
            const btr::LevelInputGlobals& globals) : input(input), output(output), controls(controls), globals(globals) {}
    void toggleSpeedCheckbox() override {
        output.calls[output.count++] = 1;
        if (input.checkbox) output.calls[output.count++] = 2;
    }
    bool supportsDarkMode() override { __builtin_trap(); }
    void playSound(const char*, float gain) override {
        if (gain != 1) __builtin_trap();
        output.calls[output.count++] = 4u | unsigned(controls.speeding) | (unsigned(globals.speeding) << 1);
    }
    void playMusic(const char*) override { __builtin_trap(); }
    const Input& input;
    Output& output;
    const btr::LevelControls& controls;
    const btr::LevelInputGlobals& globals;
};
}

extern "C" void* memset(void* target, int byte, std::size_t size) {
    auto* dst = static_cast<volatile unsigned char*>(target);
    while (size--) *dst++ = static_cast<unsigned char>(byte);
    return target;
}

extern "C" void run_controls(void*, const Input* input, Output* output) {
    btr::LevelControls controls;
    btr::LevelInputGlobals globals;
    controls.speeding = input->instance != 0;
    globals.speeding = input->shared != 0;
    controls.dragged = input->dragged != 0;
    controls.paused = input->paused != 0;
    controls.angularInput = input->current;
    globals.cursorX = -7;
    globals.cursorY = 8;
    output->count = 0;
    Effects effects(*input, *output, controls, globals);
    switch (input->operation) {
    case 0:
        controls.touchUp({2, input->dragMode != 0, false, false, false, input->menu != 0}, globals, effects);
        break;
    case 1:
        controls.touchDrag(input->x, input->y, globals);
        break;
    case 2:
        controls.speedup(input->active, globals, effects);
        break;
    case 3:
        controls.analog(input->analog, input->locked != 0);
        break;
    }
    output->instance = controls.speeding;
    output->shared = globals.speeding;
    output->dragged = controls.dragged;
    output->x = globals.cursorX;
    output->y = globals.cursorY;
    output->angularInput = controls.angularInput;
}
'''

ENTRIES = {
    'armeabi': (0x1576a8, 0x1568b0, 0x15766c, 0x2343c4, 0x146b8c, 0x1df628, 0xdbf40, 0x1de4d4, 0x166a24,
                0x234658, 0x2348b0, 0x2348b4),
    'armeabi-v7a': (0x155c54, 0x154fb4, 0x155c24, 0x22b3bc, 0x145118, 0x1dc568, 0xd7a5c, 0x1db408, 0x1650d8,
                    0x22b650, 0x22b8a8, 0x22b8ac),
}
CONTEXT, MSG, MENU, CHECKBOX, DISPATCH, NAME, GUARD, INPUT, OUTPUT = (
    DATA + off for off in (0x400, 0x700, 0x800, 0x900, 0x980, 0xa00, 0xb00, 0xc00, 0xd00))
SHARED, X, Y = DATA + 0xe00, DATA + 0xe04, DATA + 0xe08
LEVEL = DATA + 0xf00
TOGGLE = DATA + 0x100
ANALOG = {'armeabi': 0x1569cc, 'armeabi-v7a': 0x1550b0}


def verify(abi, model, operation):
    native = OriginalArm(abi)
    addresses = tuple(BASE + addr for addr in ENTRIES[abi])
    _, _, _, guard_slot, drag_pref, copy, find, dispose, play_sound, speed_slot, x_slot, y_slot = addresses
    native.write(guard_slot, GUARD)
    native.write(GUARD, 1)
    for slot, value in ((speed_slot, SHARED), (x_slot, X), (y_slot, Y)):
        native.write(slot, value)
    native.write(CHECKBOX, DISPATCH)
    native.write(DISPATCH + 0x3c, TOGGLE | 1)
    native.write(CONTEXT + 0xc, LEVEL)

    def read_name(pointer, text):
        assert bytes(native.machine.mem_read(pointer, len(text) + 1)) == text + b'\0'

    def copy_name(*_):
        target, pointer, _ = native.args()
        read_name(pointer, b'checkbox_speedup')
        native.write(target, NAME)
        native.ret(target)

    def find_checkbox(*_):
        receiver, name, _ = native.args()
        assert receiver == MENU and native.read(name)[0] == NAME
        calls.append(1)
        native.ret(CHECKBOX if checkbox else 0)

    def dispose_name(*_):
        assert native.args()[0] == NAME - 12
        native.ret()

    def toggle(*_):
        assert native.args()[0] == CHECKBOX
        calls.append(2)
        native.ret()

    def sound(*_):
        path, gain, _ = native.args()
        read_name(path, b'audio/sfx/speed_up_flame.wav')
        assert gain == float_bits(1)
        local, = native.machine.mem_read(CONTEXT + 0x158, 1)
        shared, = native.machine.mem_read(SHARED, 1)
        calls.append(4 | local | shared << 1)
        native.ret()

    for address, callback in ((drag_pref, lambda *_: native.ret(drag_mode)), (copy, copy_name),
                              (find, find_checkbox), (dispose, dispose_name), (TOGGLE, toggle), (play_sound, sound)):
        native.hook(address, callback)

    rng = Random(0x1cb1b0)
    edges = (0, 0x80000000, 1, 0x80000001, 0x007fffff, 0x807fffff, 0x7f800000, 0xff800000,
             0x7fc01234, 0xffc01234, 0x7f801234, 0xff801234)
    lookups = toggles = sounds = 0
    for i in range(4096):
        local, shared, dragged, drag_mode, menu, checkbox, active = (bool(i & 1 << bit) for bit in range(7))
        x, y = (rng.randrange(-2147483648, 2147483648) for _ in range(2))
        analog = edges[i // 4 % len(edges)] if i % 4 == 0 else rng.getrandbits(32)
        current = rng.getrandbits(32)
        paused = (i % 4 == 1) and bool(i & 32)
        locked = (i % 4 == 2) and bool(i & 64)
        calls = []
        native.machine.mem_write(CONTEXT + 0x158, bytes((local,)))
        native.machine.mem_write(CONTEXT + 0x1b8, bytes((dragged,)))
        native.write(CONTEXT + 0xf8, MENU if menu else 0)
        native.write(CONTEXT + 0xe8, current)
        native.machine.mem_write(CONTEXT + 0x10a, bytes((paused,)))
        native.machine.mem_write(LEVEL + 0x11, bytes((locked,)))
        native.write(MSG + 8, x, y)
        native.write(SHARED, 0xdadada00 | shared, -7, 8)
        if operation == 3:
            native.write(MSG + 8, analog)
            native.call(BASE + ANALOG[abi], CONTEXT, MSG)
        else:
            native.call(addresses[operation], CONTEXT, active if operation == 2 else MSG)
        assert native.get(UC_ARM_REG_PC) == RETURN
        local_byte, = native.machine.mem_read(CONTEXT + 0x158, 1)
        dragged_byte, = native.machine.mem_read(CONTEXT + 0x1b8, 1)
        shared_word, x_word, y_word = native.read(SHARED, 3)
        assert shared_word >> 8 == 0xdadada

        model.machine.mem_write(INPUT, struct.pack('<7I2i5I', operation, local, shared, dragged, drag_mode, menu,
                                                 checkbox, x, y, active, current, analog, paused, locked))
        model.run('run_controls', INPUT, OUTPUT, integer=True)
        state = struct.unpack('<7I', model.machine.mem_read(OUTPUT, 28))
        assert state[-1] <= 3
        events = struct.unpack(f'<{state[-1]}I', model.machine.mem_read(OUTPUT + 28, 4 * state[-1]))
        expected = (local_byte, shared_word & 255, dragged_byte, x_word, y_word,
                    native.read(CONTEXT + 0xe8)[0], len(calls))
        assert state == expected and events == tuple(calls), (abi, operation, i, hex(analog), expected, state, calls, events)
        lookups += calls.count(1)
        toggles += calls.count(2)
        sounds += sum(event >= 4 for event in calls)
    print(f'{abi}: 4096 {("touch release", "touch drag", "speedup", "analog")[operation]} calls, '
          f'{lookups} lookups, {toggles} toggles and {sounds} sounds')


if __name__ == '__main__':
    build = Path(__file__).resolve().parent.parent / 'build'
    for abi in ENTRIES:
        with TemporaryDirectory(prefix='release-controls-', dir=build) as directory:
            model = compile_probe(Path(directory), abi, SOURCE, ('level_controls.cpp',))
            model.bind_dynamic_symbols()
            for operation in range(4):
                verify(abi, model, operation)

"""Compare the web-growth phase of both original ARM RopeSegment::tick routines."""

from pathlib import Path
from random import Random
import struct
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_SP

from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, RETURN, STACK, float_bits
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': (0x1642cc, 0x164314, 0x16341c, 0x28),
    'armeabi-v7a': (0x162af4, 0x162b34, 0x161d8c, 0x20),
}

SOURCE = r'''
#include "rope_ignition.hpp"

struct Input {
    float elapsed, length, first, second;
    unsigned firstState, secondState, row, mutate;
    float replacementLength, replacementFirst, replacementSecond;
};

struct Output {
    float first, second;
    unsigned changed, visible, created;
    float beforeFirst, beforeSecond, atCreate;
};

struct Effects final : btr::RopeTickEffects {
    const Input& input;
    Output& output;
    btr::RopeIgnition& rope;

    Effects(const Input& input, Output& output, btr::RopeIgnition& rope)
        : input(input), output(output), rope(rope) {}

    void setRopeVisible(bool visible) override {
        output.visible += visible;
        output.beforeFirst = rope.rope.firstBurned;
        output.beforeSecond = rope.rope.secondBurned;
        if (input.mutate) {
            rope.length = input.replacementLength;
            rope.rope.firstBurned = input.replacementFirst;
            rope.rope.secondBurned = input.replacementSecond;
        }
    }
    void createWebEnd(btr::RopeEnd end) override {
        output.created = 1 + static_cast<unsigned>(end);
        output.atCreate = end == btr::RopeEnd::first ? rope.rope.firstBurned : rope.rope.secondBurned;
    }
    void hideCap(btr::RopeEnd) override { __builtin_trap(); }
    void hideWeb(btr::RopeEnd) override { __builtin_trap(); }
    btr::Flame* spawnFlame(std::uint32_t, btr::Vec2, float, int, void*, bool) override { __builtin_trap(); }
    void freeFlame(btr::Flame*) override { __builtin_trap(); }
    btr::CharSpriteMetrics charMetrics() const override { __builtin_trap(); }
    void applyCharLayout(const btr::CharSpriteLayout&) override { __builtin_trap(); }
    void createCharEnd(btr::RopeEnd) override { __builtin_trap(); }
    void animateCharEnd(btr::RopeEnd, float) override { __builtin_trap(); }
    void kill(btr::Bug&, btr::Flame*) override { __builtin_trap(); }
    unsigned lightNeighbors(btr::RopeEnd, btr::Flame*) override { __builtin_trap(); }
    void flameOut(unsigned) override { __builtin_trap(); }
};

void operator delete(void*) noexcept { __builtin_trap(); }

extern "C" void run_web_growth(const Input* input, Output* output) {
    btr::RopeIgnition rope;
    rope.rope.firstBurned = input->first;
    rope.rope.secondBurned = input->second;
    rope.tips[0].state = static_cast<btr::RopeTipState>(input->firstState);
    rope.tips[1].state = static_cast<btr::RopeTipState>(input->secondState);
    rope.atlasRow = input->row;
    rope.length = input->length;
    Effects effects(*input, *output, rope);
    const auto changed = btr::growRopeWeb(rope, input->elapsed, effects);
    output->first = rope.rope.firstBurned;
    output->second = rope.rope.secondBurned;
    output->changed = changed ? (1u << static_cast<unsigned>(*changed)) : 0;
}
'''


def verify(abi, probe):
    native = OriginalArm(abi)
    entry, stop, create = (BASE + offset for offset in ENTRIES[abi][:3])
    flags_offset = ENTRIES[abi][3]
    rope, sprite, vtable, visibility, probe_input, probe_output = (
        DATA + offset for offset in (0x300, 0x400, 0x500, 0x600, 0x700, 0x800))
    native.write(sprite, vtable)
    native.write(vtable + 0x10, visibility | 1)
    native.machine.mem_write(visibility, b'\x70\x47')

    def visible(*_):
        assert native.args()[:2] == (sprite, 1)
        expected[3] += 1
        expected[5], = native.read(rope + 0x20)
        expected[6], = native.read(rope + 0x48)
        if inputs[7]:
            native.write(rope + 0x68, inputs[8])
            native.write(rope + 0x20, inputs[9])
            native.write(rope + 0x48, inputs[10])
        native.ret()

    def create_end(*_):
        receiver, end, _ = native.args()
        assert receiver == rope and end < 2 and expected[3] == 1
        expected[4] = end + 1
        expected[7], = native.read(rope + 0x20 + end * 0x28)
        native.ret()

    native.hook(visibility, visible)
    native.hook(create, create_end)
    native.hook(stop, lambda *_: native.stop())
    probe.bind_dynamic_symbols()
    model = probe.machine
    function = probe.functions['run_web_growth']
    model_entry = (BASE + function.address) | (function.isa == 'Thumb')
    rng = Random(0x1642cc)
    edge = [0, 0x80000000, 1, 0x00400000, 0x00800000, 0x7f800000, 0xff800000, 0x7fc12345]
    changed = [0, 0, 0]
    created = [0, 0, 0]
    mutations = 0
    for i in range(4096):
        elapsed = float_bits(rng.uniform(0.001, 1))
        length = float_bits(rng.uniform(1, 256))
        first, second = (float_bits(rng.uniform(-0.2, 1)) for _ in range(2))
        if i % 7 == 0:
            first = edge[(i // 7) % len(edge)]
        if i % 11 == 0:
            second = edge[(i // 11) % len(edge)]
        if i % 13 == 0:
            elapsed = edge[(i // 13) % len(edge)]
        if i % 17 == 0:
            length = edge[(i // 17) % len(edge)]
        if i % 19 == 0:
            elapsed, length, first = map(float_bits, (0.25, 128, 0.5))
        first_state = i % 3
        second_state = (i // 3) % 3
        row = 8 if i % 5 == 0 else 9
        mutate = i % 4 == 1
        replacement = [float_bits(rng.uniform(1, 64)), float_bits(0.375), float_bits(0.25)]
        inputs = [elapsed, length, first, second, first_state, second_state, row, mutate, *replacement]
        expected = [0] * 8
        native.machine.mem_write(rope, bytes(128))
        native.write(rope + 4, sprite)
        native.write(rope + 0x1c, first_state, first)
        native.write(rope + 0x44, second_state, second)
        native.write(rope + 0x68, length)
        native.write(rope + 0x78, row)
        native.call(entry, rope, elapsed, instruction_limit=25000)
        assert native.get(UC_ARM_REG_PC) == stop
        expected[0], = native.read(rope + 0x20)
        expected[1], = native.read(rope + 0x48)
        first_flag, second_flag = native.machine.mem_read(native.get(UC_ARM_REG_SP) + flags_offset, 2)
        expected[2] = first_flag | (second_flag << 1)

        model.mem_write(probe_input, struct.pack('<11I', *inputs))
        model.mem_write(probe_output, bytes(32))
        for reg, value in ((UC_ARM_REG_R0, probe_input), (UC_ARM_REG_R1, probe_output),
                           (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, value)
        model.emu_start(model_entry, RETURN, count=25000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        actual = struct.unpack('<8I', model.mem_read(probe_output, 32))
        assert actual == tuple(expected), (abi, i, tuple(map(hex, inputs)),
                                            tuple(map(hex, expected)), tuple(map(hex, actual)))
        changed[expected[2]] += 1
        created[expected[4]] += 1
        mutations += bool(mutate and expected[3])
    assert min(changed) and min(created) and mutations
    print(f'{abi}: 4096 web frames, {changed[1:]} ends grown, {created[1:]} ends created, {mutations} callback mutations')


if __name__ == '__main__':
    with TemporaryDirectory() as folder:
        for abi in ENTRIES:
            verify(abi, compile_probe(Path(folder), abi, SOURCE))

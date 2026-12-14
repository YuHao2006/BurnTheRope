"""Compare ARM RopeSegment::lightAdjacent with the compiled C++ implementation."""

from pathlib import Path
from random import Random
import struct
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP

from verify_initial_rope_distance_arm import compile_probe
from verify_native_abis import BASE, DATA, RETURN, STACK, float_bits
from verify_system_exception_arm import OriginalArm


ENTRIES = {'armeabi': (0x164008, 0x163bb0), 'armeabi-v7a': (0x162918, 0x1624f8)}
SOURCE = r'''
#include "rope_math.hpp"
#include <cstring>

struct Input {
    btr::RopeSegment source;
    float decay;
    unsigned end, count, rgb, mutate;
    btr::AdjacentRope* neighbors;
};

static_assert(sizeof(btr::AdjacentRope) == 32);
struct Trace {
    Input& input;
    unsigned* events;
    unsigned count;
};

void onLight(void* context, std::size_t index, btr::RopeEnd end, float progress, float decay, std::uint32_t rgb) {
    auto& trace = *static_cast<Trace*>(context);
    auto* event = trace.events + trace.count++ * 5;
    event[0] = index;
    event[1] = static_cast<unsigned>(end);
    std::memcpy(event + 2, &progress, sizeof(progress));
    std::memcpy(event + 3, &decay, sizeof(decay));
    event[4] = rgb;
    if (trace.input.mutate && trace.count == 1) {
        trace.input.decay = -0.75f;
        trace.input.source.first.x = trace.input.source.second.x = 200.0f;
    }
}

extern "C" unsigned run_adjacent(Input* input, unsigned* events) {
    Trace trace{*input, events, 0};
    return btr::lightAdjacent(input->source, static_cast<btr::RopeEnd>(input->end), input->neighbors,
        input->count, input->decay, input->rgb, &trace, onLight);
}
'''


def verify(abi, recovered):
    native = OriginalArm(abi)
    entry, light = (BASE + value for value in ENTRIES[abi])
    source, ropes, sprites, nodes, flame, model_input, model_output = (
        DATA + offset for offset in (0x200, 0x400, 0xc00, 0x1000, 0x1080, 0x1100, 0x1160))
    model = recovered.machine
    function = recovered.functions['run_adjacent']
    model_entry = (BASE + function.address) | (function.isa == 'Thumb')
    randomizer = Random(0x164008)
    events = []

    def record(*_):
        target, end, progress = native.args()
        color, force = native.read(native.get(UC_ARM_REG_SP), 2)
        index, rest = divmod(target - ropes, 0xa0)
        assert not rest and index < count and end in (0, 1) and force & 255 == 0
        events.extend((index, end, progress, native.get(UC_ARM_REG_R3), color & 0xffffff))
        if mutate and len(events) == 5:
            native.write(decay_address, float_bits(-0.75))
            native.write(source + 0x30, float_bits(200))
            native.write(source + 0x58, float_bits(200))
        native.ret()

    native.hook(light, record)
    attempts = changed = 0
    for i in range(4096):
        end, count = i % 2, i // 2 % 9
        mutate = i % 5 == 0
        scale = 2.0 ** (-62 - i // 13 % 17) if i % 13 == 9 else 1.0
        offset_x, offset_y = (randomizer.randrange(-15, 15), randomizer.randrange(-15, 15))
        source_geometry = ((offset_x - 12) * scale, offset_y * scale,
                           (offset_x + 12) * scale, offset_y * scale, 0.5, 0.5)
        source_bits = [float_bits(value) for value in source_geometry]
        native.write(source + 0x30, *source_bits[:2])
        native.write(source + 0x58, *source_bits[2:4])
        native.write(source + 0x20, source_bits[4])
        native.write(source + 0x48, source_bits[5])
        decay = float_bits(randomizer.uniform(-2, 2))
        decay_address = source + (1 - end) * 0x28 + 0x24
        native.write(decay_address, decay)
        color = randomizer.getrandbits(32)
        has_flame = i % 7 != 0
        native.write(flame + 4, color)
        sentinel = source + 0x38 + 0x28 * end
        order = [sentinel] + [nodes + j * 12 for j in range(count)]
        for j, node in enumerate(order):
            native.write(node, order[(j + 1) % len(order)], order[j - 1])
        model.mem_write(model_input, struct.pack('<12I', *source_bits, decay, end, count,
                                                 color if has_flame else 0xffffff, mutate, ropes))
        for j, node in enumerate(order[1:]):
            gap = (0, -7.875, 7.875, 8.0, -8.125, 2.0, 1.0, 1.0)[(i // 7 + j) % 8]
            geometry = [offset_x + gap, offset_y - 1, offset_x + gap + (j % 3) * 7, offset_y + 1, 0, 0]
            length = (3.875, 4.0, 4.125, 16.0, 32.0)[(i + j) % 5]
            first = i // 11 % 5 == 1 and j % 4 != 0
            second = i // 13 % 5 == 2 and j % 3 != 0
            visible = (i + j * 3) % 11 != 0
            if i % 13 == 5:
                geometry[4 + (j % 2)] = float('nan')
            elif i % 13 == 6:
                geometry[j % 4] = float('inf')
            elif i % 13 == 7:
                length, geometry[5] = float('nan'), 0.5
            elif i % 13 == 8:
                geometry[4:] = (0.25, 0.375)
            elif i % 13 == 9:
                geometry[:4] = [value * scale for value in geometry[:4]]
                geometry[4:] = (randomizer.random(), randomizer.random())
            values = [float_bits(value) for value in geometry]
            entry_ptr, sprite = ropes + j * 0xa0, sprites + j * 0x80
            native.write(node + 8, entry_ptr)
            native.write(entry_ptr + 4, sprite)
            native.write(entry_ptr + 0x30, *values[:2])
            native.write(entry_ptr + 0x58, *values[2:4])
            native.write(entry_ptr + 0x1c, first, values[4])
            native.write(entry_ptr + 0x44, second, values[5])
            native.write(entry_ptr + 0x68, float_bits(length))
            native.machine.mem_write(sprite + 0x5c, bytes((visible,)))
            model.mem_write(ropes + j * 32, struct.pack('<7I???x', *values, float_bits(length), visible, first, second))
        events.clear()
        expected = native.call(entry, source, end, flame if has_flame else 0, instruction_limit=30000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        for reg, value in ((UC_ARM_REG_R0, model_input), (UC_ARM_REG_R1, model_output),
                           (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN)):
            model.reg_write(reg, value)
        model.emu_start(model_entry, RETURN, count=30000)
        assert model.reg_read(UC_ARM_REG_PC) == RETURN
        assert model.reg_read(UC_ARM_REG_R0) == expected and len(events) == expected * 5, (abi, i, events)
        observed = struct.unpack(f'<{len(events)}I', model.mem_read(model_output, 4 * len(events)))
        assert observed == tuple(events), (abi, i, observed, events)
        attempts += expected
        changed += mutate and expected >= 2
    assert changed
    print(f'{abi}: 4096 ordered neighbor lists, {attempts} ignition attempts and {changed} multi-target decay mutations')


if __name__ == '__main__':
    with TemporaryDirectory() as folder:
        for abi in ENTRIES:
            verify(abi, compile_probe(Path(folder), abi, SOURCE))

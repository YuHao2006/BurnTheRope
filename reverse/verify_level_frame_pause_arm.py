"""Compare the burn-audio prelude of LevelContext::tick on both original ARM builds."""

from pathlib import Path
import struct
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_PC

from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA
from verify_system_exception_arm import OriginalArm


SOURCE = r'''
#include "level_context.hpp"
#include <cstddef>

namespace {
alignas(std::max_align_t) unsigned char storage[64];
struct Input { unsigned paused, tutorial, blocked, finished; int held; unsigned count, mask, change; };
struct Output { unsigned count, bank; std::uint32_t calls[16]; };

struct Sound final : btr::LevelBurnSound {
    bool paused() const override { __builtin_trap(); }
    bool playing() const override {
        output->calls[output->count++] = 0x100u | id;
        if (id == 0 && input->change) {
            frame->burnSounds[0] = alternate;
            if (input->change == 2) frame->burnSounds.resize(1);
        }
        return (input->mask & (1u << id)) != 0;
    }
    void playLoop(float) override { __builtin_trap(); }
    void pause(bool active) override {
        if (!active) __builtin_trap();
        output->calls[output->count++] = 0x200u | id;
    }
    btr::LevelFrame* frame;
    Sound* alternate;
    Output* output;
    const Input* input;
    unsigned id;
};
}

void* operator new(std::size_t size) {
    if (size > sizeof(storage)) __builtin_trap();
    return storage;
}
void operator delete(void*) noexcept {}
void operator delete(void*, std::size_t) noexcept {}
extern "C" void* memset(void* dst, int value, std::size_t count) {
    auto* out = static_cast<volatile unsigned char*>(dst);
    while (count--) *out++ = static_cast<unsigned char>(value);
    return dst;
}

extern "C" void run_frame_pause(void*, const Input* input, Output* output) {
    btr::LevelControls controls;
    controls.paused = input->paused != 0;
    controls.touchBlocked = input->blocked != 0;
    controls.finishHoldCount = input->held;
    btr::LevelFrame level;
    level.finished = input->finished != 0;
    Sound sounds[5];
    level.burnSounds.reserve(input->count);
    for (unsigned i = 0; i < 5; ++i) {
        auto& sound = sounds[i];
        sound.frame = &level;
        sound.alternate = &sounds[4];
        sound.output = output;
        sound.input = input;
        sound.id = i;
        if (i < input->count) level.burnSounds.push_back(&sound);
    }
    output->count = 0;
    btr::LevelContextFrame::beginFrame(controls, level, input->tutorial != 0);
    output->bank = level.burnSounds.size();
}
'''

LAYOUTS = {
    'armeabi': (0x15ae08, 0x15ae42, 0x233bf0, 0x166ac4, 0x166b54),
    'armeabi-v7a': (0x1594c0, 0x1594f4, 0x22abe8, 0x165188, 0x165220),
}
CONTEXT, LEVEL, BANK, GUARD, INPUT, OUTPUT = (DATA + off for off in (0x400, 0x700, 0x900, 0xb00, 0x600, 0x800))


def verify(abi, model):
    model.bind_dynamic_symbols()
    native = OriginalArm(abi)
    entry, stop, guard_slot, playing, pause = (BASE + addr for addr in LAYOUTS[abi])
    native.write(guard_slot, GUARD)
    native.write(GUARD, 0x5449434b)
    native.write(CONTEXT + 0xc, LEVEL)
    handles = tuple(DATA + 0xc00 + i * 16 for i in range(5))
    calls = []

    def is_playing(*_):
        sound = handles.index(native.args()[0])
        calls.append(0x100 | sound)
        if sound == 0 and change:
            native.write(BANK, handles[4])
            if change == 2:
                native.write(LEVEL + 0x58, BANK + 4)
        native.ret(bool(mask & (1 << sound)))

    def pause_sound(*_):
        handle, active, _ = native.args()
        assert active == 1
        calls.append(0x200 | handles.index(handle))
        native.ret()

    native.hook(stop, lambda *_: native.stop())
    native.hook(playing, is_playing)
    native.hook(pause, pause_sound)
    queries = pauses = replaced = 0
    for i in range(8192):
        paused, tutorial, blocked, finished = (bool(i & (1 << bit)) for bit in range(4))
        held = (0, 0, 1, -1)[i >> 4 & 3]
        count = (i // 64 + i) % 5
        mask = i >> 7 & 15
        change = (i // 2048 + i // 64) % 3
        native.machine.mem_write(CONTEXT + 0x108, bytes((blocked, 0, paused or tutorial)))
        native.machine.mem_write(LEVEL + 0x10, bytes((finished,)))
        native.write(CONTEXT + 0xec, held)
        native.write(LEVEL + 0x54, BANK, BANK + count * 4)
        native.write(BANK, *handles[:4])
        calls.clear()
        native.call(entry, CONTEXT, 0, instruction_limit=1500)
        assert native.get(UC_ARM_REG_PC) == stop
        final_count = (native.read(LEVEL + 0x58)[0] - BANK) // 4
        model.machine.mem_write(INPUT, struct.pack('<4Ii3I', paused, tutorial, blocked, finished, held, count, mask, change))
        model.run('run_frame_pause', INPUT, OUTPUT, integer=True)
        length, bank_count = struct.unpack('<2I', model.machine.mem_read(OUTPUT, 8))
        assert length <= 8
        actual = struct.unpack(f'<{length}I', model.machine.mem_read(OUTPUT + 8, 4 * length))
        if actual != tuple(calls) or bank_count != final_count:
            raise AssertionError(f'{abi} case {i}: {calls}, {final_count} / {actual}, {bank_count}')
        queries += sum(call & 0xf00 == 0x100 for call in calls)
        pauses += sum(call & 0xf00 == 0x200 for call in calls)
        replaced += calls.count(0x204)
    print(f'{abi}: 8192 frame preludes, {queries} playing queries and {pauses} pauses, {replaced} on replacements')


if __name__ == '__main__':
    build = Path(__file__).resolve().parent.parent / 'build'
    for abi in LAYOUTS:
        with TemporaryDirectory(prefix='frame-pause-', dir=build) as directory:
            verify(abi, compile_probe(Path(directory), abi, SOURCE, ('level_context.cpp', 'level_frame.cpp')))

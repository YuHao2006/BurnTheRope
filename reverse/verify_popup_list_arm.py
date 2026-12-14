"""Compare the original ARM UI scaling and popup list update with recovered C++."""

from pathlib import Path
from random import Random
import struct
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R3, UC_ARM_REG_SP

from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, RETURN, float_bits
from verify_popup_tick_arm import ENTRIES
from verify_system_exception_arm import OriginalArm


SOURCE = r'''
#include "level_popups.hpp"
#include <cstddef>

namespace {
constexpr unsigned capacity = 16;
alignas(std::max_align_t) unsigned char storage[4096];
std::size_t used;

struct Item {
    float remaining, duration;
    btr::Vec2 origin;
};
struct Input {
    float elapsed;
    unsigned count, platform;
    Item items[capacity];
};
struct Event {
    unsigned type, id;
    union {
        struct { std::uint32_t color, padding; } tint;
        btr::Vec2 point;
    };
};
struct Output {
    unsigned eventCount, survivorCount;
    Event events[3 * capacity];
    struct { unsigned id; float remaining; } survivors[capacity];
};

struct Sprite final : btr::PopupTextSprite {
    Sprite(Output& output, unsigned id) noexcept : output(&output), id(id) {}
    std::uint32_t rgb() const noexcept override { return 0x563412; }
    void setColor(std::uint32_t rgba) noexcept override {
        output->events[output->eventCount++] = {'C', id, {{rgba, 0}}};
    }
    void setPosition(btr::Vec2 point) noexcept override {
        auto& event = output->events[output->eventCount++];
        event.type = 'P';
        event.id = id;
        event.point = point;
    }
    ~Sprite() override {
        if (output) output->events[output->eventCount++] = {'D', id, {{0, 0}}};
    }
    Output* output;
    unsigned id;
};
}

void* operator new(std::size_t bytes) {
    auto* result = storage + used;
    constexpr auto alignment = alignof(std::max_align_t);
    used += (bytes + alignment - 1) & ~(alignment - 1);
    if (used > sizeof(storage)) __builtin_trap();
    return result;
}
void operator delete(void*) noexcept {}
void operator delete(void*, std::size_t) noexcept {}
extern "C" float cosf(float) { return 0.75f; }
extern "C" float sinf(float) { return -0.5f; }
extern "C" void sincosf(float, float* sine, float* cosine) { *sine = -0.5f; *cosine = 0.75f; }

extern "C" void run_popup_list(void*, const Input* input, Output* output) {
    used = 0;
    output->eventCount = 0;
    btr::LevelPopups popups;
    Sprite* sprites[capacity];
    for (unsigned i = 0; i < input->count; ++i) {
        const auto& item = input->items[i];
        auto sprite = std::make_unique<Sprite>(*output, i);
        sprites[i] = sprite.get();
        popups.append({std::move(sprite), item.origin, 0, item.remaining, item.duration});
    }
    popups.tick(input->elapsed, btr::UIScale(input->platform));
    output->survivorCount = 0;
    for (const auto& popup : popups.entries()) {
        const auto& sprite = static_cast<const Sprite&>(popup.sprite());
        output->survivors[output->survivorCount++] = {sprite.id, popup.remaining()};
        sprites[sprite.id]->output = nullptr;
    }
}

extern "C" float run_ui_x(void*, int platform, float value) { return btr::UIScale(platform).x(value); }
extern "C" float run_ui_y(void*, int platform, float value) { return btr::UIScale(platform).y(value); }
'''

LIST_ENTRIES = {'armeabi': (0x152d8c, 0x1bab5c), 'armeabi-v7a': (0x151a40, 0x1b7ac0)}
UI_ENTRIES = {'armeabi': (0xc6b78, 0xc6bec, 0x233ca4, 0xabe70),
              'armeabi-v7a': (0xc2b30, 0xc2bb8, 0x22ac9c, 0xaf074)}
LEVEL, NODES, SPRITES, TABLE, INPUT, OUTPUT = (DATA + offset for offset in (0x400, 0x800, 0x1000, 0x200, 0x400, 0x900))
ROOT = LEVEL + 0x64
POSITION, COLOR, RED, GREEN, BLUE, DESTROY = (DATA + 0x100 + 4 * i for i in range(6))
CAPACITY = 16
NODE_SIZE = 32
SPRITE_SIZE = 16
ENGINE_SLOT, ENGINE = DATA + 0x310, DATA + 0x320


def platform_query(abi, native, current):
    _, _, slot, get_platform = (BASE + addr for addr in UI_ENTRIES[abi])
    native.write(slot, ENGINE_SLOT)
    native.write(ENGINE_SLOT, ENGINE)

    def query(*_):
        assert native.args()[0] == ENGINE + 4
        native.ret(current())

    native.hook(get_platform, query)


def verify_ui(abi, model, axis):
    native = OriginalArm(abi)
    platform_query(abi, native, lambda: platform)
    rng = Random(0xe7bd0 + axis)
    interesting = (0, 0x80000000, 1, 0x80000001, 0x007fffff, 0x807fffff, 0x00800000,
                   0x7f7fffff, 0xff7fffff, 0x7f800000, 0xff800000, 0x7fc12345, 0xff812345)
    entry = BASE + UI_ENTRIES[abi][axis]
    for i in range(4096):
        platform = (i // 8 + i) % 8
        value = interesting[i // 4 % len(interesting)] if i % 4 == 0 else rng.getrandbits(32)
        expected = native.call(entry, value)
        assert native.get(UC_ARM_REG_PC) == RETURN
        actual = model.run(('run_ui_x', 'run_ui_y')[axis], platform, value, integer=True)
        if expected != actual:
            raise AssertionError(f'{abi} axis {axis} case {i} platform {platform} value={value:08x}: '
                                 f'{expected:08x} / {actual:08x}')
    print(f'{abi}: 4096 direct UIScale::{"xy"[axis]} calls across eight platform values')


def verify(abi, model):
    native = OriginalArm(abi)
    entry, free = (BASE + addr for addr in LIST_ENTRIES[abi])
    _, _, _, cosf, sinf = (BASE + addr for addr in ENTRIES[abi])
    platform_query(abi, native, lambda: platform)
    native.write(TABLE, 0, DESTROY | 1, POSITION | 1, 0, 0, COLOR | 1, RED | 1, GREEN | 1, BLUE | 1)
    events = []
    frees = []

    def index(receiver):
        identity, offset = divmod(receiver - SPRITES, SPRITE_SIZE)
        assert 0 <= identity < CAPACITY and offset == 0
        return identity

    def set_color(*_):
        receiver, red, green = native.args()
        blue = native.get(UC_ARM_REG_R3)
        alpha, = native.read(native.get(UC_ARM_REG_SP))
        events.append((ord('C'), index(receiver), red | green << 8 | blue << 16 | alpha << 24, 0))
        native.ret()

    def set_position(*_):
        receiver, x, y = native.args()
        events.append((ord('P'), index(receiver), x, y))
        native.ret()

    def destroy(*_):
        receiver, _, _ = native.args()
        assert native.read(receiver + 4)[0] == 0
        events.append((ord('D'), index(receiver), 0, 0))
        native.ret()

    def free_node(*_):
        node = native.args()[0]
        nxt, prev, sprite = native.read(node, 3)
        assert sprite == 0 and native.read(prev)[0] == nxt and native.read(nxt + 4)[0] == prev
        identity, offset = divmod(node - NODES, NODE_SIZE)
        assert 0 <= identity < CAPACITY and offset == 0 and events[-1][:2] == (ord('D'), identity)
        frees.append(identity)
        native.ret()

    native.hook(COLOR, set_color)
    native.hook(POSITION, set_position)
    native.hook(DESTROY, destroy)
    native.hook(free, free_node)
    native.hook(cosf, lambda *_: native.ret(float_bits(0.75)))
    native.hook(sinf, lambda *_: native.ret(float_bits(-0.5)))
    for address, channel in ((RED, 0x12), (GREEN, 0x34), (BLUE, 0x56)):
        native.hook(address, lambda *_, channel=channel: native.ret(channel))

    rng = Random(0x1c40c0)
    updates = releases = 0
    for case in range(1536):
        count = case % (CAPACITY + 1)
        elapsed = (0.0, 0.125, 0.25, 1.0)[case // 17 % 4]
        platform = (case // 19 + case) % 8
        items = []
        linked = [ROOT, *(NODES + index * NODE_SIZE for index in range(count)), ROOT]
        native.write(ROOT, linked[1], linked[-2])
        events.clear()
        frees.clear()
        for i in range(count):
            sprite = SPRITES + i * SPRITE_SIZE
            native.write(sprite, TABLE, 1)
            if case % 4 == 0:
                remaining = float_bits(elapsed if i & 1 else elapsed + 0.25)
            elif case % 4 == 1:
                remaining = 0x7fc12345 if i % 3 == 0 else float_bits(rng.uniform(-1, 3))
            else:
                remaining = float_bits(1.25 if case % 4 == 2 else -1)
            item = (remaining, float_bits(rng.choice((0.0, 1.0, 2.0))),
                    float_bits(rng.uniform(-20, 600)), float_bits(rng.uniform(-20, 600)))
            native.write(linked[i + 1], linked[i + 2], linked[i], sprite, *item, 0)
            items.extend(item)

        native.call(entry, LEVEL, float_bits(elapsed), instruction_limit=20000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        survivors = []
        previous = ROOT
        node = native.read(ROOT)[0]
        while node != ROOT:
            assert len(survivors) < count
            nxt, prev, sprite, remaining = native.read(node, 4)
            assert prev == previous and sprite != 0
            survivors.append((index(sprite), remaining))
            previous, node = node, nxt
        assert previous == native.read(ROOT + 4)[0] and len(frees) + len(survivors) == count

        model.machine.mem_write(INPUT, struct.pack(f'<{3 + len(items)}I', float_bits(elapsed), count, platform, *items))
        model.run('run_popup_list', INPUT, OUTPUT, integer=True, instruction_limit=20000)
        event_count, survivor_count = struct.unpack('<2I', model.machine.mem_read(OUTPUT, 8))
        assert event_count <= 3 * count and survivor_count <= count
        actual = list(struct.iter_unpack('<4I', model.machine.mem_read(OUTPUT + 8, event_count * 16)))
        kept = list(struct.iter_unpack('<2I', model.machine.mem_read(OUTPUT + 8 + 3 * CAPACITY * 16, survivor_count * 8)))
        if events != actual or survivors != kept:
            raise AssertionError(f'{abi} case {case}: events {events} / {actual}, survivors {survivors} / {kept}')
        updates += count
        releases += len(frees)
    print(f'{abi}: 1536 original list ticks, {updates} positions and {releases} ordered releases')


if __name__ == '__main__':
    build = Path(__file__).resolve().parent.parent / 'build'
    for abi in LIST_ENTRIES:
        with TemporaryDirectory(prefix='popup-list-', dir=build) as directory:
            model = compile_probe(Path(directory), abi, SOURCE, ('level_popups.cpp',))
            model.bind_dynamic_symbols()
            verify_ui(abi, model, 0)
            verify_ui(abi, model, 1)
            verify(abi, model)

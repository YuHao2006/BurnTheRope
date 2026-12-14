"""Compare the recovered endpoint grid with both original ARM adjacency builders."""

from pathlib import Path
from random import Random
import struct
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_PC

from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, RETURN, float_bits
from verify_system_exception_arm import OriginalArm


SOURCE = r'''
#include "rope_topology.hpp"
#include <cstddef>

namespace {
alignas(std::max_align_t) unsigned char storage[512 * 1024];
std::size_t used;
}

void* operator new(std::size_t size) {
    auto* target = storage + used;
    constexpr auto alignment = alignof(std::max_align_t);
    used += (size + alignment - 1) & ~(alignment - 1);
    if (used > sizeof(storage)) __builtin_trap();
    return target;
}
void operator delete(void*) noexcept {}
void operator delete(void*, std::size_t) noexcept {}
void* operator new[](std::size_t size) { return ::operator new(size); }
void operator delete[](void*) noexcept {}
void operator delete[](void*, std::size_t) noexcept {}
extern "C" void* memset(void* target, int byte, std::size_t size) {
    auto* p = static_cast<volatile unsigned char*>(target);
    while (size--) *p++ = static_cast<unsigned char>(byte);
    return target;
}
extern "C" void* memmove(void* target, const void* source, std::size_t size) {
    auto* p = static_cast<volatile unsigned char*>(target);
    const auto* q = static_cast<const volatile unsigned char*>(source);
    if (p > q) for (auto i = size; i != 0;) { --i; p[i] = q[i]; }
    else for (std::size_t i = 0; i < size; ++i) p[i] = q[i];
    return target;
}
extern "C" void* memcpy(void* target, const void* source, std::size_t size) { return memmove(target, source, size); }

// The emulator probe links without the NDK's out-of-line insertion-sort dispatch.
extern "C" void sortEndpointIds(unsigned* first, unsigned* last, void*)
    asm("_ZNSt6__ndk16__sortIRNS_6__lessIjjEEPjEEvT0_S5_T_");
extern "C" void sortEndpointIds(unsigned* first, unsigned* last, void*) {
    for (auto* current = first; current != last; ++current) {
        const auto value = *current;
        auto* target = current;
        while (target != first && target[-1] > value) {
            target[0] = target[-1];
            --target;
        }
        *target = value;
    }
}

extern "C" unsigned run_adjacency(void*, const btr::RopeSegment* ropes, unsigned count, unsigned* output) {
    used = 0;
    const auto graph = btr::populateAdjacency(ropes, count);
    auto* next = output;
    for (const auto& links : graph) {
        for (const auto& end : links) {
            *next++ = end.size();
            for (const auto neighbor : end) *next++ = neighbor;
        }
    }
    return next - output;
}
'''

ENTRIES = {'armeabi': (0x162c10, 0x1ba4ac, 0x1bab5c), 'armeabi-v7a': (0x161718, 0x1b7424, 0x1b7ac0)}
ROOT = DATA + 0x300
ROPES, NODES, ALLOCATED = (DATA + offset for offset in (0x2000, 0x4000, 0x5000))
INPUT, OUTPUT = DATA + 0x3000, DATA + 0x5000
STRIDE = 0x90


def verify(abi, model):
    model.bind_dynamic_symbols()
    model.machine.mem_map(DATA + 0x2000, 0x6000)
    native = OriginalArm(abi)
    native.machine.mem_map(DATA + 0x2000, 0x6000)
    entry, allocate, release = (BASE + addr for addr in ENTRIES[abi])

    def new_node(*_):
        nonlocal free
        assert native.args()[0] == 12 and free < ALLOCATED + 0x2000
        native.ret(free)
        free += 12

    def delete_node(*_):
        assert native.args()[0] == spare and not released
        released.append(spare)
        native.ret()

    native.hook(allocate, new_node)
    native.hook(release, delete_node)
    rng = Random(0x1de760)
    links = calls = 0
    special = (0x7fc00000, 0xffc00001, 0x7f800000, 0xff800000,
               float_bits(268435520.0), float_bits(-268435520.0))
    layouts_with_original_cases, grid_edge_layouts = 320, 96
    grid_order_start = layouts_with_original_cases + grid_edge_layouts
    grid_order_layouts = 32
    layout_count = grid_order_start + grid_order_layouts
    for case in range(layout_count):
        order_case = case - grid_order_start
        count = (24, 25, 47, 48)[order_case % 4] if order_case >= 0 else 20 + case % 29
        segments = []
        for i in range(count):
            x, y = (i % 8) * 4 - 12, (i // 8) * 4 - 12
            if case < 192 and case % 4 == 1 and i + 1 == count:
                x += 5000
            if case < 192 and case % 4 == 2 and i + 1 == count:
                x += 268435520.0
            epsilon = (i + case) % 3 * (1.0 / 1024)
            points = (x + epsilon, y - epsilon, x + rng.choice((0, 4, 8)), y + rng.choice((-4, 0, 4)))
            if 192 <= case < 256:
                scale = 2.0 ** -(62 + case % 12)
                points = tuple((value + rng.randrange(-12, 13) / 32) * scale for value in points)
            if layouts_with_original_cases <= case < grid_order_start:
                direction = -1 if case & 1 else 1
                edge = direction * 268435456.0
                if case % 3 != 2:
                    x = edge - direction * 16 * (i % 3)
                    y = (i % 8) * 4 - 16
                    if case % 3 == 1 and i >= count // 2:
                        x = -x
                    points = (x, y, x - direction * (0 if case % 3 == 1 else 16), y + 4)
                else:
                    x = (i % 5 - 2) * 4.0
                    offset = (1.0 if i % 2 else -1.0) * 2**-22
                    points = (x + offset, -offset, x + 4, (i % 3 - 1) * 4)
            if order_case >= 0:
                # Interleave source IDs across cells so each bucket contains newer and older endpoints.
                slot = count - 1 - i if order_case & 4 else i
                x = ((slot * 3) % 5 - 2) * 4.0
                y = ((slot * 5) % 7 - 3) * 1.25
                if order_case & 8 and slot % 3 == 0:
                    x += 8192
                dx = (16 if order_case & 16 else 2) + (i % 3)
                points = (x, y, x + dx, y + 1)
            if (i + case) & 1:
                points = points[2:] + points[:2]
            words = [float_bits(value) for value in points]
            if 256 <= case < layouts_with_original_cases and (i + case) % 4 == 0:
                words[(i // 4 + case) % 4] = special[(i + case // 4) % len(special)]
            segments.extend((*words, 0, 0))
            rope = ROPES + i * STRIDE
            native.write(rope + 0x30, *words[:2])
            native.write(rope + 0x58, *words[2:])

        nodes = [ROOT, *(NODES + 12 * i for i in range(count)), ROOT]
        native.write(ROOT, nodes[1], nodes[-2])
        for i, node in enumerate(nodes[1:-1]):
            native.write(node, nodes[i + 2], nodes[i], ROPES + i * STRIDE)
        model.machine.mem_write(INPUT, struct.pack(f'<{len(segments)}I', *segments))
        try:
            words = model.run('run_adjacency', INPUT, count, OUTPUT, integer=True, instruction_limit=8000000)
        except RuntimeError as error:
            raise RuntimeError(f'{abi} case {case}, model PC {model.machine.reg_read(UC_ARM_REG_PC):08x}') from error
        recovered = iter(struct.unpack(f'<{words}I', model.machine.mem_read(OUTPUT, 4 * words)))
        for i in range(count):
            # Visit every source in the grid-order layouts, including those with no later neighbors.
            rope = ROPES + i * STRIDE
            expected = [tuple(next(recovered) for _ in range(next(recovered))) for _ in range(2)]
            if order_case < 0 and (i + case) & 1 and i not in (0, count - 1):
                continue
            first, second = (rope + offset for offset in (0x38, 0x60))
            free = ALLOCATED
            spare = ALLOCATED + 0x2000
            released = []
            native.write(first, spare, spare)
            native.write(spare, first, first, rope)
            native.write(second, second, second)
            native.call(entry, rope, ROOT, instruction_limit=60000)
            assert native.get(UC_ARM_REG_PC) == RETURN and released == [spare]
            for which, head in enumerate((first, second)):
                values = []
                node, tail = native.read(head, 2)
                prev = head
                while node != head:
                    assert ALLOCATED <= node < free and len(values) < count
                    nxt, back, member = native.read(node, 3)
                    neighbor, alignment = divmod(member - ROPES, STRIDE)
                    assert prev == back and alignment == 0 and 0 <= neighbor < count
                    values.append(neighbor)
                    prev, node = node, nxt
                assert tail == prev and tuple(values) == expected[which], (abi, case, i, which, values, expected[which])
                links += len(values)
            calls += 1
        assert next(recovered, None) is None
    print(f'{abi}: {layout_count} layouts, including {grid_edge_layouts} grid boundary and '
          f'{grid_order_layouts} grid order layouts, '
          f'{calls} original adjacency builds and {links} ordered neighbor links')


if __name__ == '__main__':
    build = Path(__file__).resolve().parent.parent / 'build'
    for abi in ENTRIES:
        with TemporaryDirectory(prefix='rope-adjacency-', dir=build) as directory:
            verify(abi, compile_probe(Path(directory), abi, SOURCE, ('rope_topology.cpp',)))

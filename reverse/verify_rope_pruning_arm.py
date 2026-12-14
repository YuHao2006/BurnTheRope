"""Compare original ARM rope adjacency pruning with the compiled C++ implementation."""

from pathlib import Path
from random import Random
import struct
import sys
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, RETURN, STACK
from verify_rope_adjacency_arm import SOURCE as ADJACENCY_SOURCE, compile_probe
from verify_system_exception_arm import OriginalArm


ENTRIES = {'armeabi': (0x162e18, 0x1bab5c), 'armeabi-v7a': (0x161870, 0x1b7ac0)}
SOURCE = ADJACENCY_SOURCE + r'''
extern "C" const unsigned* findWord(const unsigned*, unsigned, std::size_t) asm("wmemchr");
extern "C" const unsigned* findWord(const unsigned* first, unsigned value, std::size_t size) {
    for (std::size_t i = 0; i < size; ++i) if (first[i] == value) return first + i;
    return nullptr;
}

extern "C" unsigned run_prune(void*, const btr::RopeSegment* ropes, const unsigned* input, unsigned* output) {
    used = 0;
    const auto count = *input++;
    const auto source = *input++;
    btr::RopeGraph graph(count);
    for (auto& pair : graph) {
        for (auto& links : pair) {
            const auto size = *input++;
            links.assign(input, input + size);
            input += size;
        }
    }
    btr::pruneAdjacency(ropes, graph, source);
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
MODEL_ROPES, MODEL_GRAPH, MODEL_OUTPUT = DATA + 0x2000, DATA + 0x4000, DATA + 0x18000
DENSE_DEGREES = (7, 8, 63, 64, 65, 96, 127, 128, 129)


def squared(a, b):
    x, y = a[0] - b[0], a[1] - b[1]
    return x * x + y * y


def distance(point, segment):
    return min(squared(point, segment[0]), squared(point, segment[1]))


def build_graph(segments):
    graph = [[[], []] for _ in segments]
    for source, segment in enumerate(segments):
        for target, candidate in enumerate(segments):
            if source == target:
                continue
            first, second = (distance(p, candidate) for p in segment)
            if min(first, second) < 16:
                graph[source][int(second <= first)].append(target)
    return graph


def prune_reference(segments, graph, source):
    for index, point in enumerate(segments[source]):
        neighbors = graph[source][index]
        witness = 0
        while witness < len(neighbors):
            via = segments[neighbors[witness]]
            first, second = (squared(point, at) for at in via)
            far = via[int(first < second)]
            position = 0
            while position < len(neighbors):
                target = neighbors[position]
                if position == witness or min(first, second) + distance(far, segments[target]) >= distance(point, segments[target]):
                    position += 1
                    continue
                for reciprocal in graph[target]:
                    if source in reciprocal:
                        reciprocal.remove(source)
                del neighbors[position]
                witness -= position < witness
            witness += 1


def dense_junction(degree, variant):
    center = ((0, 0), (40, 0))
    # Exact matches coexist with nearer routes that can remove the direct edge.
    leaves = [((0.5, 0), (1.5, 1)), ((1.625, 0.875), (2, 12))]
    for index in range(degree - len(leaves)):
        x = 0 if index % 3 == 0 else -0.5 - (index % 12) / 16
        y = 0 if x == 0 else ((index + variant) % 9 - 4) / 16
        leaves.append(((x, y), (-10 - index / 8, 12 + index % 7)))
    if variant & 1:
        leaves.reverse()
    if variant & 2:
        leaves = [(end, start) if i % 2 else (start, end) for i, (start, end) in enumerate(leaves)]
        center = center[::-1]
    return [center, *leaves]


def verify(abi, model, dense_only=False):
    model.bind_dynamic_symbols()
    native = OriginalArm(abi)
    entry, delete = (BASE + address for address in ENTRIES[abi])
    native.machine.mem_map(DATA + 0x2000, 0x40000)
    model.machine.mem_map(DATA + 0x2000, 0x2a000)
    records = [DATA + 0x2000 + index * 0x90 for index in range(max(DENSE_DEGREES) + 1)]
    record_indices = {record: index for index, record in enumerate(records)}
    pool = DATA + 0x8000

    def release(*_):
        node = native.args()[0]
        assert node in used and node not in freed
        freed.add(node)
        native.ret()

    native.hook(delete, release)
    random = Random(0x162e18)
    removals = dense_removals = 0
    cases, junctions, nonfinite = 5120, 512, 256
    first_dense = cases + junctions + nonfinite
    dense_cases = len(DENSE_DEGREES) * 8
    start = first_dense if dense_only else 0
    for case in range(start, first_dense + dense_cases):
        # Dyadic coordinates keep the strict comparisons exact on both original ABIs.
        side = -1 if case & 1 else 1
        edge = 1.5 + ((case // 2) % 3 - 1) * 0.125
        geometry = [((0, 0), (24, 0)), ((side, 0), (side, 1)), ((side * edge, 0), (side * edge, 14))]
        for _ in range((case // 6) % 5):
            x = random.randrange(-12, 13) / 4
            y = random.randrange(-12, 13) / 4
            geometry.append(((x, y), (x + side * 3, y + 8)))
        if case & 8:
            geometry = [(b, a) for a, b in geometry]
        if case & 16:
            geometry[1:] = reversed(geometry[1:])
        if case >= cases:
            at = (0.0, -0.0 if case & 1 else 0.0)
            near = 0.25 + random.randrange(8) / 16
            far = 1.0 + random.randrange(16) / 16
            height = 10.0 + random.randrange(16) / 8
            geometry = [(at, (24, 0)), ((near, 0), (near, height)), ((far, 0), (far, height)),
                        (at, (12, 10)), (at, (-8, -12)), ((-0.5, 0), (-1, -20))]
            geometry.extend((at, point) for point in ((-17, 4), (7, -12), (-10, 9), (4, 14)))
            if case & 2:
                geometry = [(at, end) for start, end in geometry]
            if case & 8:
                geometry = [(b, a) for a, b in geometry]
            if case & 16:
                geometry[1:] = reversed(geometry[1:])
        elif case >= 1024:
            # Keep the inputs finite while their squared deltas enter the subnormal range.
            scale = 2.0 ** -(62 + (case // 7) % 12)
            geometry = [tuple(tuple(scale * (axis + random.randrange(-5, 6) / 32) for axis in point)
                              for point in rope) for rope in geometry]
        dense = case >= first_dense
        source = (case // 32) % len(geometry)
        if dense:
            degree, variant = divmod(case - first_dense, 8)
            geometry = dense_junction(DENSE_DEGREES[degree], variant)
            source = 0
        graph = build_graph(geometry)
        if dense:
            assert len(graph[source][bool(variant & 2)]) == DENSE_DEGREES[degree]
        elif case >= cases + junctions:
            exceptional = (float('nan'), -float('nan'), float('inf'), -float('inf'))
            for index in (1, 2, 4):
                ends = list(geometry[index])
                end = (case // 4 + index) % 2
                ends[end] = (exceptional[(case + index) % len(exceptional)], ends[end][1])
                geometry[index] = tuple(ends)
        for record, (first, second) in zip(records, geometry):
            native.machine.mem_write(record + 0x30, struct.pack('<2f', *first))
            native.machine.mem_write(record + 0x58, struct.pack('<2f', *second))
        used, freed = set(), set()
        for record, pair in zip(records, graph):
            for offset, links in zip((0x38, 0x60), pair):
                root = record + offset
                nodes = [root]
                for link in links:
                    node = pool + len(used) * 12
                    used.add(node)
                    nodes.append(node)
                    native.write(node + 8, records[link])
                for i, node in enumerate(nodes):
                    native.write(node, nodes[(i + 1) % len(nodes)], nodes[i - 1])
        packed_ropes = b''.join(struct.pack('<6f', *first, *second, 0, 0) for first, second in geometry)
        packed_lists = [len(geometry), source]
        for pair in graph:
            for links in pair:
                packed_lists.extend((len(links), *links))
        model.machine.mem_write(MODEL_ROPES, packed_ropes)
        model.machine.mem_write(MODEL_GRAPH, struct.pack(f'<{len(packed_lists)}I', *packed_lists))
        try:
            count = model.run('run_prune', MODEL_ROPES, MODEL_GRAPH, MODEL_OUTPUT, integer=True,
                              instruction_limit=40000000 if dense else 1000000)
        except RuntimeError as error:
            raise RuntimeError(f'{abi} restored pruning failed at case {case}') from error
        restored = iter(struct.unpack(f'<{count}I', model.machine.mem_read(MODEL_OUTPUT, count * 4)))
        expected = [[[next(restored) for _ in range(next(restored))] for links in pair] for pair in graph]
        assert next(restored, None) is None
        if case < 1024 or cases <= case < cases + junctions or dense:
            prune_reference(geometry, graph, source)
            assert graph == expected, (abi, case, graph, expected)
        for register, value in ((UC_ARM_REG_R0, records[source]), (UC_ARM_REG_R1, DATA),
                                (UC_ARM_REG_SP, STACK - 16), (UC_ARM_REG_LR, RETURN | 1)):
            native.set(register, value)
        native.machine.emu_start(entry | 1, RETURN, count=40000000 if dense else 120000)
        assert native.get(UC_ARM_REG_PC) == RETURN, (abi, case, hex(native.get(UC_ARM_REG_PC)), len(freed))
        remaining = set()
        for record, pair in zip(records, expected):
            for offset, links in zip((0x38, 0x60), pair):
                root = record + offset
                node, last = native.read(root, 2)
                previous = root
                actual = []
                while node != root:
                    assert node in used and node not in remaining and node not in freed
                    remaining.add(node)
                    successor, predecessor, payload = native.read(node, 3)
                    assert predecessor == previous
                    actual.append(record_indices[payload])
                    previous, node = node, successor
                assert actual == links and last == previous, (abi, case, source, actual, links, geometry)
        assert freed == used - remaining
        removals += len(freed)
        if dense:
            assert freed, (abi, case, geometry)
            dense_removals += len(freed)
    print(f'{abi} matched {first_dense + dense_cases - start} original prune calls '
          f'and {removals} removed list entries. {dense_cases} dense junctions removed {dense_removals} entries.')


if __name__ == '__main__':
    build = Path(__file__).resolve().parent.parent / 'build'
    for abi in ENTRIES:
        with TemporaryDirectory(prefix='rope-pruning-', dir=build) as directory:
            verify(abi, compile_probe(Path(directory), abi, SOURCE, ('rope_topology.cpp',)), '--dense' in sys.argv[1:])

"""Verify original ARM Level construction and compare initial chord decisions on x86."""

from itertools import product
import math
import re
import struct
from pathlib import Path

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2,
    UC_ARM_REG_R3, UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_R6, UC_ARM_REG_R7,
    UC_ARM_REG_R8, UC_ARM_REG_R9, UC_ARM_REG_R10, UC_ARM_REG_R11, UC_ARM_REG_SP,
    UC_ARM_REG_S16,
)
from unicorn.x86_const import UC_X86_REG_EDI, UC_X86_REG_EIP, UC_X86_REG_ESI, UC_X86_REG_XMM1, UC_X86_REG_XMM6

from verify_native_abis import BASE, DATA, RETURN, STACK, NativeLibrary
from verify_system_exception_arm import OriginalArm
from compare_abis import Elf


ENTRIES = {
    'armeabi': (0x154f3c, 0x235838, 0x235b00, 0x233bf0, 0x1df088, 0x1de2c8, 0x1df628, 0x1ba4ac),
    'armeabi-v7a': (0x1537e8, 0x22c838, 0x22cb00, 0x22abe8, 0x1dbff0, 0x1db22c, 0x1dc568, 0x1b7424),
}
BACKGROUND_ENTRIES = {'armeabi': (0xcf4ac, 0x1de4d4), 'armeabi-v7a': (0xcb064, 0x1db408)}
SOUND_ENTRIES = {
    # sprintf, Sound constructor, vector memmove, operator delete, parseSVGFile.
    'armeabi': (0x1ee9d8, 0x166a4c, 0x1ee868, 0x1bab5c, 0x154ed0),
    'armeabi-v7a': (0x64150, 0x165110, 0x64060, 0x1b7ac0, 0x153780),
}
SVG_DELETE_ENTRIES = {'armeabi': 0x9005c, 'armeabi-v7a': 0x927cc}
SAMPLE_LOAD_ENTRIES = {'armeabi': 0x168258, 'armeabi-v7a': 0x1668d4}
SVG_FILE = {
    # File constructor, opened, size, read, close, destructor, new[], delete[], parser return.
    'armeabi': (0xc6514, 0xc63b4, 0xc659c, 0xc6554, 0xc63cc, 0xc63f0, 0x1bad84, 0x1ba890, 0x154f0e),
    'armeabi-v7a': (0xc245c, 0xc2310, 0xc24d8, 0xc2490, 0xc2324, 0xc2344, 0x1b7ce0, 0x1b77d4, 0x1537bc),
}
SVG_FREE_ENTRIES = {'armeabi': 0x1ee858, 'armeabi-v7a': 0x64054}
ROPE_LIFETIME = {'armeabi': (0x164848, 0x164bcc), 'armeabi-v7a': (0x163098, 0x163460)}
MEMBERSHIP = {
    'armeabi': (0x15538c, 0x155416, 0x1ee968, 0x1ef128, 0x1ee888, 0x1ba4ac, 0x58, 0x5c, 0x7c),
    'armeabi-v7a': (0x153c86, 0x153d0a, 0x640fc, 0x644d4, 0x64078, 0x1b7424, 0x5c, 0x60, 0x3c),
}
SHORT_ROPES = {
    'armeabi': (0x155f10, 0x155f68, 0x155fe8, 0x1ba4ac, 0x44, 0xf4),
    'armeabi-v7a': (0x154614, 0x154674, 0x154df8, 0x1b7424, 0x2c, 0xc4),
}
INITIAL_CHORDS = {
    # Start, append, discard and register holding the RopeSegment.
    'armeabi': ((0x155674, 0x155682, 0x1555e0, UC_ARM_REG_R6),
               (0x155730, 0x15573e, 0x155742, UC_ARM_REG_R6)),
    'armeabi-v7a': ((0x153f14, 0x153f22, 0x153e76, UC_ARM_REG_R9),
                   (0x153fdc, 0x154cce, 0x153ff0, UC_ARM_REG_R6)),
}
ANT_TO_ROPES = {
    'armeabi': (0x155334, 0x14f61c, 0x1de4d4, 0x152b10, 0x7c, 0x50),
    'armeabi-v7a': (0x153c28, 0x14e3f8, 0x1db408, 0x1517e0, 0x3c, 0x4c),
}
TITLE_ROPES = {
    'armeabi': (0x156118, 0x156142, 0x44),
    'armeabi-v7a': (0x154ede, 0x154f06, 0x2c),
}


def verify_last_actor(abi):
    native = OriginalArm(abi)
    entry, create, release, append, bug_root_slot, rope_path_slot = ANT_TO_ROPES[abi]
    end = MEMBERSHIP[abi][0]
    level, bug, actor_path, rope_path, string, slots, node, membership = (
        DATA + offset for offset in (0x400, 0x500, 0x580, 0x600, 0x700, 0x780, 0x900, 0xa00))
    stack = STACK - 0x300
    root = level + 0x28
    events = []

    def create_bug(*_):
        assert native.args()[0] == bug
        events.append('actor')
        native.ret()

    def release_string(*_):
        assert native.args()[0] == string - 12
        events.append('release')
        native.ret()

    def append_bug(*_):
        receiver, item, _ = native.args()
        assert receiver == root and native.read(item)[0] == bug
        assert native.read(root, 2) == (root, root)
        native.write(node, root, root, bug)
        native.write(root, node, node)
        events.append('append')
        native.ret()

    for address, callback in ((create, create_bug), (release, release_string), (append, append_bug)):
        native.hook(BASE + address, callback)
    native.write(actor_path + 0x38, 0)
    native.write(slots, string, string, string)
    native.write(stack + 0x84, string, string, string)
    native.write(stack + bug_root_slot, root)
    native.write(stack + rope_path_slot, rope_path)
    for sample in range(512):
        points = (sample - 128) / 16
        native.machine.mem_write(level + 0xc, struct.pack('<f', points))
        native.write(root, root, root)
        events.clear()
        for register, value in ((UC_ARM_REG_R0, bug), (UC_ARM_REG_R4, level),
                                (UC_ARM_REG_R5, bug), (UC_ARM_REG_R6, slots),
                                (UC_ARM_REG_R7, bug), (UC_ARM_REG_R8, actor_path),
                                (UC_ARM_REG_R9, slots + 8), (UC_ARM_REG_R10, slots + 4),
                                (UC_ARM_REG_R11, membership), (UC_ARM_REG_SP, stack)):
            native.set(register, value)
        native.machine.emu_start((BASE + entry) | 1, BASE + end, count=1600)
        assert native.get(UC_ARM_REG_PC) == BASE + end
        assert native.get(UC_ARM_REG_R5) == rope_path
        assert native.machine.mem_read(level + 0xc, 4) == struct.pack('<f', points + 3)
        assert native.read(root, 2) == (node, node)
        assert events == ['actor', 'release', 'release', 'release', 'append'], (abi, sample, events)
    print(f'{abi} matched 512 transitions from the last actor into the first rope membership.')


def verify(abi, svg_corpus=None, path_kinds=None):
    native = OriginalArm(abi)
    cross_heap = DATA + 0x10000
    native.machine.mem_map(cross_heap, 0x11000)
    if abi == 'armeabi':
        def sqrt_double(*_):
            value, = struct.unpack('<d', struct.pack('<2I', *native.args()[:2]))
            low, high = struct.unpack('<2I', struct.pack('<d', math.sqrt(value)))
            native.set(UC_ARM_REG_R1, high)
            native.ret(low)
        native.hook(BASE + 0x1eeea8, sqrt_double)
    entry, game_global, title_global, guard_got, copy, compare, empty, allocate = (BASE + x for x in ENTRIES[abi])
    construct_sprite, release_string = (BASE + x for x in BACKGROUND_ENTRIES[abi])
    sprintf, sound_constructor, memmove, delete, read_svg = (BASE + x for x in SOUND_ENTRIES[abi])
    delete_svg = BASE + SVG_DELETE_ENTRIES[abi]
    level, game, guard, layout, background, parent, parent_slot, context, text, normal = (
        DATA + offset for offset in (0x400, 0x500, 0x580, 0x600, 0x604, 0x640, 0x660, 0x680, 0x700, 0x780))
    background_text, sprite, vector, vtable, set_depth = (
        DATA + offset for offset in (0x7c0, 0x900, 0xa00, 0xa40, 0xa60))
    counters, sounds, audio_vectors = (DATA + offset for offset in (0xb00, 0xc00, 0xd00))
    rope = DATA + 0x1100
    actor_heap = cross_heap + 0x10000
    actors = (actor_heap + 0x200, actor_heap + 0x280)
    actor_nodes = (actor_heap + 0x300, actor_heap + 0x310)
    actor_sprites = (actor_heap + 0x400, actor_heap + 0x500)
    choices = (actor_heap + 0x600, actor_heap + 0x610)
    position_sprite = DATA + 0xa70
    native.write(vtable + 8, position_sprite | 1)
    native.machine.mem_write(position_sprite, b'\x70\x47')
    for offset in ((0x161c14, 0x161c80) if abi == 'armeabi' else (0x1607fc, 0x160888)):
        native.hook(BASE + offset, lambda *_: native.ret())  # Identity viewport for the actor fixture.
    palette = DATA + 0xf00
    colors = (0xffffff, 0xff0000, 0xff00ff, 0xff007f, 0x7fff7f, 0x7f7fff, 0x007f00, 0x00007f, 0xffff00)
    native.write(guard, 0x114278ac)
    native.write(guard_got, guard)
    native.write(game_global, game)
    native.write(game + 8, palette, palette + 8 * len(colors))
    for i, color in enumerate(colors):
        native.machine.mem_write(palette + 8 * i + 4, color.to_bytes(3, 'big'))
    native.write(background, background_text)
    native.machine.mem_write(normal, b'\0')
    native.write(vtable + 0xc, set_depth | 1)
    tint = set_depth + 8
    native.write(vtable + 0x14, tint | 1)
    native.machine.mem_write(tint, b'\x70\x47')
    native.machine.mem_write(set_depth, b'\x70\x47')

    def copy_layout(*_):
        dest, src, _ = native.args()
        assert (dest, src) == (level + 0x14, layout)
        assert native.read(level, 4) == (0, 0, 0, 0)
        native.write(dest, native.read(src)[0])
        events.append('layout')
        native.ret(dest)

    def compare_layout(*_):
        src, expected, _ = native.args()
        assert src == layout and bytes(native.machine.mem_read(expected, 23)) == b'levels/menu_splash.svg\0'
        assert native.read(game + 0x40)[0] == 0x447c8000
        events.append('title')
        native.ret((path > b'levels/menu_splash.svg') - (path < b'levels/menu_splash.svg'))

    def make_empty(*_):
        dest, src, _ = native.args()
        assert native.machine.mem_read(src, 1) == b'\0'
        assert native.read(level + 0x48)[0] == (parent if has_parent else 0)
        assert native.read(parent + 4)[0] == refs + has_parent
        events.append('background normal map')
        native.write(dest, normal)
        native.ret(dest)

    def allocate_resource(*_):
        size = native.args()[0]
        # A crossing also allocates 16-byte cut nodes before either source yields its two pieces.
        if actor_case and size == 0x10 and events[-1:] == ['delete SVG'] and (
                not actor_crossing or len(cross_sprites) == source_construction_count + line_count * 2):
            native.ret(choices[len(allocated_choices)])
            allocated_choices.append(size)
        elif crossing and events[-1:] in (['parse SVG'], ['delete SVG']):
            assert size in (12, 16, 0x8c), size
            if reuse and size == 0x8c and reusable_slots:
                address = reusable_slots.pop()
                cross_freed.remove(address)
                reused_slots.append((events[-1], address))
                native.ret(address)
                return
            address = cross_heap + 0x100 * len(cross_allocations)
            if reverse_addresses and size == 0x8c and len(cross_sprites) < line_count:
                ordinal = len(cross_sprites)
                if multi and has_parent:
                    # High, low, middle reproduces an interleaved free-slot allocation.
                    address = cross_heap + 0xa000 + (2, 0, 1)[ordinal] * 0x100
                else:
                    address = cross_heap + 0xb000 - ordinal * 0x100
            cross_allocations[address] = size
            native.ret(address)
        elif size == 0xe0:
            assert native.read(level + 0x30, 12) == (0,) * 6 + (parent if has_parent else 0,) + (0,) * 5
            events.append('sprite allocation')
            native.ret(sprite)
        elif events[-1] == 'sprite construction':
            assert size == 4 and native.read(level + 0x3c, 3) == (0, 0, 0)
            assert native.read(sprite + 4)[0] == 1
            events.append('background vector allocation')
            native.ret(vector)
        elif size == 0x8c:
            assert (closed or line) and (closed or len(rope_nodes) < line_count)
            rope_events.append('allocate')
            native.ret(rope + len(rope_nodes) * 0xa0)
        elif size == 12 and line and rope_events[-1] == 'construct':
            rope_events.append('node')
            rope_nodes.append(DATA + 0x1400 + len(rope_nodes) * 0x10)
            native.ret(rope_nodes[-1])
        elif size == 12 and (joined or (trim_chain and len(adjacency_nodes) < 4)):
            assert events[-1] == 'delete SVG'
            adjacency_nodes.append(DATA + 0x1500 + len(adjacency_nodes) * 0x10)
            native.ret(adjacency_nodes[-1])
        elif size == 12 and (remove_short or prune_sibling or trim_chain):
            assert events[-1] == 'delete SVG'
            if trim_chain:
                middle = rope + 0xa0
                assert all(native.read(middle + slot)[0] in adjacency_nodes for slot in (0x38, 0x60))
            rope_events.append('queue')
            native.ret(removal_node)
        elif size == 28:
            assert events[-1] == 'sprite depth' and native.read(level + 0x30, 3) == (0, 0, 0)
            events.append('counter allocation')
            native.ret(counters)
        elif size == 0x14:
            assert events[-1] == f'sound path {sound_count + 1}'
            events.append(f'sound allocation {sound_count + 1}')
            native.ret(sounds + 0x20 * sound_count)
        else:
            assert size == 4 << len(capacities) and events[-1] == f'sound construction {sound_count}'
            address = audio_vectors + 0x20 * len(capacities)
            capacities.append(size)
            events.append(f'sound vector allocation {size}')
            native.ret(address)

    def create_sprite(*_):
        receiver, color_path, normal_path = native.args()
        assert (receiver, color_path) == (sprite, background)
        assert native.read(normal_path)[0] == normal
        native.write(sprite, vtable, 0)
        events.append('sprite construction')
        native.ret()

    def release_normal_map(*_):
        assert native.args()[0] == normal - 12
        assert native.read(sprite + 4)[0] == 1
        events.append('temporary normal map released')
        native.ret()

    def write_depth(*_):
        if crossing and native.args()[0] in cross_sprites:
            target, depth, _ = native.args()
            native.write(target + 0x6c, depth)
            native.ret()
            return
        assert native.args()[:2] == (sprite, 0x447fc000)
        assert native.read(level + 0x3c, 3) == (vector, vector + 4, vector + 4)
        assert native.read(vector)[0] == sprite and native.read(sprite + 4)[0] == 1
        events.append('sprite depth')
        native.ret()

    def format_sound(*_):
        dest, format_string, index = native.args()
        pattern = b'audio/sfx/fire%d.wav\0'
        assert native.machine.mem_read(format_string, len(pattern)) == pattern
        assert index == sound_count + 1
        assert native.read(level + 0x30, 3) == (counters, counters + 28, counters + 28)
        assert native.read(counters, 7) == (0,) * 7
        name = f'audio/sfx/fire{index}.wav'.encode()
        native.machine.mem_write(dest, name + b'\0')
        events.append(f'sound path {index}')
        native.ret(len(name))

    def create_sound(*_):
        nonlocal sound_count
        receiver, name, unload_immediately = native.args()
        assert receiver == sounds + 0x20 * sound_count and unload_immediately == 0
        sound_count += 1
        path = f'audio/sfx/fire{sound_count}.wav\0'.encode()
        assert native.machine.mem_read(name, len(path)) == path
        events.append(f'sound construction {sound_count}')

    def load_sample(*_):
        path = f'audio/sfx/fire{sound_count}.wav\0'.encode()
        assert native.machine.mem_read(native.args()[0], len(path)) == path
        assert len(samples) == sound_count - 1
        sample = 100 + sound_count if refs & (1 << (sound_count - 1)) else 0
        samples.append(sample)
        native.ret(sample)

    def move_vector(*_):
        dest, source, size = native.args()
        if size:
            native.machine.mem_write(dest, bytes(native.machine.mem_read(source, size)))
        native.ret(dest)

    def free_vector(*_):
        address = native.args()[0]
        if actor_case and address in choices:
            released_choices.append(address)
            native.ret()
            return
        if crossing and address in cross_allocations:
            assert address not in cross_freed
            cross_freed.add(address)
            if reuse and cross_allocations[address] == 0x8c:
                reusable_slots.append(address)
                released_ropes.append(address)
            native.ret()
            return
        if trim_chain and address in adjacency_nodes:
            released_links.append(address)
            native.ret()
            return
        if (remove_short or prune_sibling or trim_chain) and address in (removal_node, *rope_nodes):
            rope_events.append('free queue' if address == removal_node else 'unlink')
            native.ret()
            return
        if address == rope + (0x140 if trim_chain else 0xa0 if prune_sibling else 0):
            assert rope_events[-1] == 'destroy'
            rope_events.append('free')
            native.ret()
            return
        assert address == audio_vectors + 0x20 * (len(released))
        released.append(address)
        native.ret()

    def parse_svg(*_):
        assert native.args()[:2] == (level, text)
        assert native.read(level + 0x54, 3) == (audio_vectors + 0x40, audio_vectors + 0x50, audio_vectors + 0x50)
        assert native.read(audio_vectors + 0x40, 4) == tuple(sounds + 0x20 * i for i in range(4))
        assert len(samples) == 4
        for i, sample in enumerate(samples):
            receiver = sounds + 0x20 * i
            assert native.read(receiver + 8, 2) == (sample, 0)
            assert native.machine.mem_read(receiver + 16, 2) == b'\0\0'
        events.append('parse SVG')

    file_heap = DATA + 0x30000
    native.machine.mem_map(file_heap, 0x10000)
    file_buffer = file_heap + 0x800

    def open_file(*_):
        nonlocal file_object
        file_object, filename, write = native.args()
        assert filename == text and write == 0
        file_events.append('open')
        native.ret(file_object)

    def file_step(label, result=0):
        def step(*_):
            assert native.args()[0] == file_object
            file_events.append(label)
            native.ret(result() if callable(result) else result)
        return step

    def allocate_file(*_):
        assert native.args()[0] == len(xml) + 1
        native.machine.mem_write(file_buffer, b'\xa7' * (len(xml) + 1))
        file_events.append('allocate')
        native.ret(file_buffer)

    def read_file(*_):
        assert native.args() == (file_object, file_buffer, len(xml)) and native.get(UC_ARM_REG_R3) == 1
        native.machine.mem_write(file_buffer, xml)
        file_events.append('read')
        native.ret(len(xml))

    def parsed(*_):
        nonlocal svg_nodes, svg_points
        node, _, _ = native.args()
        nodes, points = [], []
        for expected in expected_paths:
            address, count = native.read(node, 2)
            assert count * 2 == len(expected)
            assert bytes(native.machine.mem_read(address, count * 8)) == struct.pack(f'<{len(expected)}f', *expected)
            assert native.read(node + 12)[0] & 0xffffff == stroke
            assert native.machine.mem_read(node + 0x16, 1)[0] == closed
            nodes.append(node)
            points.append(address)
            node, = native.read(node + 0x38)
        assert not node
        svg_nodes, svg_points = tuple(nodes), tuple(points)
        file_events.append('parsed')

    def release_file(*_):
        assert native.args()[0] == file_buffer
        file_events.append('release')
        native.ret()

    file_hooks = (open_file, file_step('opened', lambda: available), file_step('size', lambda: len(xml)),
                  read_file, file_step('close'), file_step('destroy'), allocate_file, release_file, parsed)
    for address, hook in zip(SVG_FILE[abi], file_hooks, strict=True):
        native.hook(BASE + address, hook)

    def text_at(address):
        return bytes(native.machine.mem_read(address, 128)).split(b'\0', 1)[0]

    def svg_malloc(*_):
        nonlocal heap_cursor
        addr = heap_cursor
        heap_cursor += (native.args()[0] + 7) & ~7
        assert heap_cursor <= file_heap + 0x10000
        svg_allocations.add(addr)
        native.ret(addr)

    def svg_number(*_):
        a, end, _ = native.args()
        assert not end
        lo, hi = struct.unpack('<2I', struct.pack('<d', float(text_at(a))))
        native.set(UC_ARM_REG_R1, hi)
        native.ret(lo)

    def svg_scan_hex(*_):
        source, fmt, dest = native.args()
        assert text_at(fmt) == b'%x', text_at(fmt)
        native.write(dest, int(text_at(source), 16))
        native.ret(1)

    def svg_compare(*_):
        a, b, _ = native.args()
        lhs, rhs = text_at(a), text_at(b)
        native.ret((lhs > rhs) - (lhs < rhs))

    def svg_strchr(*_):
        source, ch, _ = native.args()
        offset = (text_at(source) + b'\0').find(bytes([ch & 255]))
        native.ret(source + offset if offset >= 0 else 0)

    def svg_copy(*_):
        a, b, n = native.args()
        native.machine.mem_write(a, bytes(native.machine.mem_read(b, n)))
        native.ret(a)

    def svg_memset(*_):
        a, b, n = native.args()
        native.machine.mem_write(a, bytes([b & 255]) * n)
        native.ret(a)

    image = Elf((Path(__file__).resolve().parents[1] / 'build/jadx-raw-files/lib' / abi / 'libbtr.so').read_bytes())
    flags = bytearray(257)
    for ch in b' \t\r\n\v\f':
        flags[ch + 1] = 8
    native.machine.mem_write(file_heap + 0x300, bytes(flags))
    native.write(file_heap + 0x200, file_heap + 0x300)
    targets = {'_ctype_': file_heap + 0x200}
    for i, (name, hook) in enumerate((('malloc', svg_malloc), ('memset', svg_memset), ('memcpy', svg_copy),
                                       ('strcmp', svg_compare), ('strtod', svg_number), ('sscanf', svg_scan_hex),
                                       ('strchr', svg_strchr))):
        stub = file_heap + 4 * i
        native.machine.mem_write(stub, b'\x70\x47')
        native.hook(stub, hook)
        targets[name] = stub | 1
    for section_name in ('.rel.plt', '.rel.dyn'):
        section = image.sections[section_name]
        for addr, info in struct.iter_unpack('<II', image.data[section.offset:section.offset + section.size]):
            sym, = struct.unpack_from('<I', image.data, image.sections['.dynsym'].offset + (info >> 8) * 16)
            name = image.c_string(image.sections['.dynstr'].offset + sym)
            if name in targets:
                native.write(BASE + addr, targets[name])

    def svg_delete_entry(*_):
        nonlocal source_construction_count
        assert native.args()[0] == (svg_nodes[0] if has_paths else 0)
        events.append('delete SVG')
        if crossing:
            source_construction_count = len(cross_sprites)
            rope_head = level + 0x18
            node, = native.read(rope_head)
            for _ in range(line_count):
                assert node != rope_head
                node, _, body = native.read(node, 3)
                source_bodies.append(body)
                assert body not in cross_freed
                source_sprites.append(native.read(body + 4)[0])
            assert node == rope_head
        if actor_case:
            # Supply the actor objects and memberships; execute the native search and placement to return.
            root = level + 0x28
            native.write(root, *actor_nodes)
            for i, (bug, node, body) in enumerate(zip(actors, actor_nodes, actor_sprites)):
                native.write(node, actor_nodes[1] if i == 0 else root, root if i == 0 else actor_nodes[0], bug)
                native.write(bug + 8, body)
                x, y = actor_points[i] if actor_crossing else (1.5 + refs + 15 * i, 22.25 + 20 * i)
                native.machine.mem_write(bug + 0xc, struct.pack('<2f', x, y))
                native.write(bug + 0x14, (i + refs) % 2)
                native.write(body, vtable)
                native.machine.mem_write(body + 0xa8, struct.pack('<2f', 8, 12))
            if not actor_crossing:
                head = rope + 0x70
                nodes = [actor_heap + 0x700 + 12 * j for j in range(3)]
                native.write(head, nodes[0], nodes[-1])
                ring = [head, *nodes, head]
                for j, bug in enumerate((actors[1], actors[0], actors[1])):
                    native.write(nodes[j], ring[j + 2], ring[j], bug)
        if multi or actor_crossing:
            # Supply distinct ordered memberships at the start of the original split pass.
            for owner, body in enumerate(source_bodies):
                root = body + 0x70
                nodes = [cross_heap + 0xc000 + owner * 0x80 + j * 12 for j in range(len(members[owner]))]
                ring = [root, *nodes, root]
                native.write(root, ring[1], ring[-2])
                for j, node in enumerate(nodes):
                    native.write(node, ring[j + 2], ring[j], members[owner][j])

    def construct_rope(*_):
        receiver, first, second = native.args()
        if crossing:
            ends = native.read(first, 2) + native.read(second, 2)
            x, y, xx, yy = struct.unpack('<4f', struct.pack('<4I', *ends))
            assert cross_allocations[receiver] == 0x8c and (x == xx or y == yy)
            native.write(receiver + 0x30, *ends[:2])
            native.write(receiver + 0x58, *ends[2:])
            native.machine.mem_write(receiver + 0x68, struct.pack('<f', abs(xx - x) + abs(yy - y)))
            for offset in (0x38, 0x60, 0x70):
                native.write(receiver + offset, receiver + offset, receiver + offset)
            body = cross_heap + 0xe000 + len(cross_sprites) * 0x100
            cross_bodies.append(receiver)
            cross_sprites.append(body)
            native.write(body, vtable)
            native.machine.mem_write(body + 0x6c, struct.pack('<f', 1010 + len(cross_sprites)))
            native.write(receiver + 4, body)
            native.write(receiver + 0x78, native.get(UC_ARM_REG_R3))
            color, = native.read(native.get(UC_ARM_REG_SP))
            native.write(receiver + 0x7c, *native.read(color))
            native.ret(receiver)
            return
        index = len(rope_nodes) if line else len(rope_events) // 4
        assert receiver == rope + len(rope_nodes) * 0xa0 and rope_events[-1] == 'allocate'
        assert native.read(first, 2) == native.read(svg_points[index], 2)
        assert native.read(second, 2) == native.read(svg_points[index] + (8 if line else 0), 2)
        color_ptr, parent_ptr = native.read(native.get(UC_ARM_REG_SP), 2)
        assert native.read(parent_ptr)[0] == (parent if has_parent else 0)
        assert native.read(parent + 4)[0] == refs + 2 * has_parent
        assert native.get(UC_ARM_REG_R3) == color_index
        assert native.machine.mem_read(color_ptr, 3) == colors[color_index].to_bytes(3, 'big')
        native.write(receiver + 0x30, *native.read(first, 2))
        native.write(receiver + 0x58, *native.read(second, 2))
        length = 7 if trim_chain and index != 0 else 4 if prune_sibling and index == 1 else line_length if line else 0
        native.machine.mem_write(receiver + 0x68, struct.pack('<f', length))
        for offset in (0x38, 0x60, 0x70):
            native.write(receiver + offset, receiver + offset, receiver + offset)
        native.write(receiver + 4, sprite)
        rope_events.append('construct')
        native.ret(receiver)

    def destroy_rope(*_):
        if crossing:
            assert cross_allocations[native.args()[0]] == 0x8c
            native.ret()
            return
        assert native.args()[0] == rope + (0x140 if trim_chain else 0xa0 if prune_sibling else 0)
        assert rope_events[-1] == ('unlink' if remove_short or prune_sibling or trim_chain else 'construct')
        rope_events.append('destroy')
        native.ret(rope)

    def tint_rope(*_):
        receiver, red, green = native.args()
        assert (receiver in cross_sprites if crossing else receiver == sprite)
        assert red == green == native.get(UC_ARM_REG_R3) == 255
        assert native.read(native.get(UC_ARM_REG_SP))[0] == 0
        rope_events.append('tint')
        native.ret()

    def place_actor(*_):
        body, x, y = native.args()
        i = actor_sprites.index(body)
        target = actor_crossing_target(i) if actor_crossing else rope
        origin_x, origin_y = actor_points[i] if actor_crossing else (1.5 + refs + 15 * i, 22.25 + 20 * i)
        assert native.read(actors[i] + 0x18)[0] == target
        if near_crossing:
            def f32(value):
                return struct.unpack('<f', struct.pack('<f', value))[0]

            def distance(point):
                dx, dy = f32(point[0] - origin_x), f32(point[1] - origin_y)
                return f32(math.sqrt(f32(f32(dx * dx) + f32(dy * dy))))

            first = struct.unpack('<2f', native.machine.mem_read(target + 0x30, 8))
            last = struct.unpack('<2f', native.machine.mem_read(target + 0x58, 8))
            start_distance, end_distance = distance(first), distance(last)
            progress = f32(start_distance / f32(end_distance + start_distance))
            backwards = (i + refs) % 2
            if backwards:
                progress = f32(1 - progress)
            assert native.machine.mem_read(actors[i] + 0x1c, 4) == struct.pack('<f', progress)
            placed_point = []
            for a, b in zip(first, last):
                travel = f32(f32(b - a) * progress)
                placed_point.append(f32(b - travel) if backwards else f32(a + travel))
            origin_x, origin_y = placed_point
        assert struct.pack('<2I', x, y) == struct.pack('<2f', origin_x - 4, origin_y - 6)
        placed.append(body)
        native.ret()

    def free_svg(*_):
        address = native.args()[0]
        svg_allocations.remove(address)
        if 'destroy' not in file_events:
            native.ret()
            return
        index = len(svg_releases) // 2
        assert address == (svg_nodes if len(svg_releases) % 2 else svg_points)[index]
        svg_releases.append(address)
        native.ret()

    def svg_id_length(*_):
        address = native.args()[0]
        assert address in tuple(node + 0x17 for node in svg_nodes)
        native.ret(0)

    def skip_empty_svg_id(*_):
        address, delimiters, _ = native.args()
        assert address in tuple(node + 0x17 for node in svg_nodes)
        assert native.machine.mem_read(delimiters, 2) == b'_\0'
        native.ret(0)

    for address, hook in ((copy, copy_layout), (compare, compare_layout), (empty, make_empty),
                          (allocate, allocate_resource), (construct_sprite, create_sprite),
                          (release_string, release_normal_map), (set_depth, write_depth), (sprintf, format_sound),
                          (sound_constructor, create_sound), (BASE + SAMPLE_LOAD_ENTRIES[abi], load_sample),
                          (memmove, move_vector), (delete, free_vector),
                          (read_svg, parse_svg), (delete_svg, svg_delete_entry), (tint, tint_rope),
                          (position_sprite, place_actor),
                          (BASE + ROPE_LIFETIME[abi][0], construct_rope), (BASE + ROPE_LIFETIME[abi][1], destroy_rope),
                          (BASE + SVG_FREE_ENTRIES[abi], free_svg), (BASE + MEMBERSHIP[abi][2], svg_id_length),
                          (BASE + MEMBERSHIP[abi][3], skip_empty_svg_id)):
        native.hook(address, hook)

    cases = parsed_layouts = missing_files = empty_files = tied_attachments = reused_allocations = trimmed_chains = 0
    near_attachments = 0
    if path_kinds is None:
        path_kinds = ('empty', 'open', 'closed', 'line', 'two lines', 'joined', 'short', 'cross', 'multi',
                      'actor prune', 'actor cross', 'actor reuse', 'trim chain', 'actor near crossing')

    def actor_crossing_target(index):
        owners = sorted(range(line_count), key=source_bodies.__getitem__)
        if not near_crossing:
            return cross_bodies[source_construction_count]
        x, y = actor_points[index]
        dx, dy = x - center[0], y - center[1]
        if dx == dy:
            group = 0
        else:
            group = next(i for i, owner in enumerate(owners)
                         if (source_ends[owner][0][1] == source_ends[owner][1][1]) == (dy < dx))
        first, last = source_ends[owners[group]]
        # Both test points are on the positive side of the crossing along the chosen axis.
        return cross_bodies[source_construction_count + 2 * group + int(first < last)]

    for path, has_parent, has_context, refs, path_kind in product(
            (b'', b'levels/menu_splash.svg', b'Levels/menu_splash.svg', b'levels/menu_splash.svg.old'),
            (False, True), (False, True), range(32), path_kinds):
        multi = path_kind == 'multi'
        prune_sibling = path_kind == 'actor prune'
        reuse = path_kind == 'actor reuse'
        trim_chain = path_kind == 'trim chain'
        near_crossing = path_kind == 'actor near crossing'
        actor_crossing = path_kind == 'actor cross' or reuse or near_crossing
        actor_case = path_kind == 'line' or prune_sibling or actor_crossing
        allocated_choices, released_choices, placed = [], [], []
        crossing = path_kind == 'cross' or multi or actor_crossing
        reverse_addresses = crossing and bool(refs & 16)
        cross_allocations, cross_bodies, cross_sprites, cross_freed = {}, [], [], set()
        reusable_slots, reused_slots, released_ropes = [], [], []
        source_bodies, source_sprites, source_construction_count = [], [], 0
        svg_nodes, svg_points = (), ()
        if crossing:
            center = (40, refs)
            delta = (-1, 0, 1, 0)[refs >> 3] / 1024
            actor_points = [(40 + 3, refs + 3 + delta), (40 + 3 + delta, refs + 3)] if near_crossing else [center] * 2
            left, right = (0, refs), (80, refs)
            top, bottom = (40, refs - 40), (40, refs + 40)
            if refs & 1:
                left, right = right, left
            if refs & 2:
                top, bottom = bottom, top
            source_ends = [(left, right), (top, bottom)]
            if refs & 4:
                source_ends.reverse()
            if multi:
                markers = [cross_heap + 0xd000 + j * 32 for j in range(3)]
                members = [markers, [], [markers[1], markers[1], markers[0]]]
                spacing = (0, 0.5, 1 - 1 / 1024, 1, 1 + 1 / 1024, 2, 8, 16)[refs % 8]
                center = (16, refs)
                other = (16 + spacing, refs)
                horizontal = [(0, refs), (64, refs)]
                ordered = [center, other]
                if refs & 8:
                    horizontal.reverse()
                    ordered.reverse()
                top, bottom = refs - 32, refs + 32
                source_ends = [horizontal, [(other[0], top), (other[0], bottom)],
                               [(center[0], top), (center[0], bottom)]]
                middle = ordered if spacing > 1 else ordered[:1]
                chains = [[horizontal[0], *middle, horizontal[1]],
                          [source_ends[1][0], other, source_ends[1][1]],
                          [source_ends[2][0], center, source_ends[2][1]]]
            else:
                chains = [[first, center, second] for first, second in source_ends]
                if actor_crossing:
                    members = [actors, actors]
        has_paths, closed = path_kind != 'empty', path_kind == 'closed'
        available = has_paths or bool(refs & 1)
        file_events, file_object, heap_cursor = [], 0, file_heap + 0x1000
        svg_allocations = set()
        joined = path_kind == 'joined'
        gap = (0, 4 - 1 / 1024, 4, 4 + 1 / 1024)[refs % 4]
        reversed_line = bool(refs & 4)
        line_count = {'line': 1, 'short': 1, 'two lines': 2, 'joined': 2, 'cross': 2,
                      'multi': 3, 'actor prune': 2, 'actor cross': 2, 'actor reuse': 2, 'trim chain': 3,
                      'actor near crossing': 2}.get(path_kind, 0)
        line_length = (8 - 1 / 1024, 8, 8 + 1 / 1024, 3)[refs % 4] if path_kind == 'short' else 50
        remove_short = line_count == 1 and line_length < 8
        removal_node = DATA + 0x1600
        line = line_count > 0
        stroke = (0, 0xffffff, 0x95d820, 0xff007f, 0x7f7fff, 0x00ff00, 0x7f007f, 0x800080)[refs % 8]
        daily, bonus, pack = bool(refs & 8), has_context, bool(refs & 16)
        native.machine.mem_write(game + 0x2f, bytes((daily, bonus, 0, pack)))
        target = (0xffffff if stroke == 0 or (bonus and not daily and not pack) else stroke).to_bytes(3, 'big')
        color_index = min(range(len(colors)), key=lambda i: sum(
            (a - b) ** 2 for a, b in zip(target, colors[i].to_bytes(3, 'big'))))
        rope_nodes = []
        adjacency_nodes = []
        released_links = []
        rope_events = []
        native.machine.mem_write(level, b'\xa7' * 0x70)
        native.machine.mem_write(text, path + b'\0')
        native.machine.mem_write(background_text, b'gfx/background' + bytes((48 + refs % 10, 0)))
        native.write(layout, text)
        native.write(parent_slot, parent if has_parent else 0)
        native.write(parent + 4, refs)
        native.write(game + 0x40, 0xffffffff)
        native.write(title_global, 0xcccccccc)
        native.machine.mem_write(counters, b'\x6e' * 28)
        events = []
        samples = []
        native.machine.mem_write(sounds, b'\x6e' * 0x80)
        sound_count, capacities, released, svg_releases = 0, [], [], []
        expected_paths = []
        elements = []
        for i in range((3 if multi or trim_chain else 2) if has_paths else 0):
            coords = (1.5 + refs, 22.25 + i)
            if i < line_count:
                coords = (1.5 + refs, 22.25 + i * 100, 31.5 + refs, 62.25 + i * 100)
                if joined and i == 1:
                    near, far = (31.5 + refs + gap, 62.25), (61.5 + refs + gap, 102.25)
                    coords = (*far, *near) if reversed_line else (*near, *far)
                if path_kind == 'short':
                    coords = (1.5, 22.25, 1.5 + line_length, 22.25)
                if prune_sibling and i == 1:
                    coords = (100, 100, 104, 100)
                if trim_chain:
                    start, finish = ((0, 50), (50, 57), (57, 64))[i]
                    if refs & (1 << i):
                        start, finish = finish, start
                    coords = (start + refs, 100, finish + refs, 100)
                if crossing:
                    first, second = source_ends[i]
                    coords = (*first, *second)
                    if reuse and i == int(bool(refs & 8)):
                        penultimate = tuple(t + (s > t) - (s < t) for s, t in zip(first, second))
                        coords = (*first, *penultimate, *second)
            expected_paths.append(coords)
            if len(coords) == 4:
                x, y, u, v = coords
                elements.append(f'<line x1="{x}" y1="{y}" x2="{u}" y2="{v}"/>')
            else:
                element = 'polygon' if closed else 'polyline'
                points = ' '.join(f'{x},{y}' for x, y in zip(coords[::2], coords[1::2]))
                elements.append(f'<{element} points="{points}"/>')
        # The original prepends each parsed shape to the path list.
        xml = (f'<svg><g stroke="#{stroke:06x}">' + ''.join(reversed(elements)) + '</g></svg>').encode() if elements else b''
        for reg, value in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3),
                              (level, layout, background, context if has_context else 0)):
            native.set(reg, value)
        native.set(UC_ARM_REG_SP, STACK - 16)
        native.write(STACK - 16, parent_slot)
        native.set(UC_ARM_REG_LR, RETURN | 1)
        native.machine.emu_start(entry | 1, RETURN, count=250000)
        assert native.get(UC_ARM_REG_PC) == RETURN, (abi, has_paths, hex(native.get(UC_ARM_REG_PC)), events)
        assert native.get(UC_ARM_REG_SP) == STACK - 16
        title = path == b'levels/menu_splash.svg'
        expected = ['layout', 'title', 'background normal map', 'sprite allocation', 'sprite construction',
                    'background vector allocation', 'temporary normal map released', 'sprite depth', 'counter allocation']
        for i in range(1, 5):
            expected += [f'sound path {i}', f'sound allocation {i}', f'sound construction {i}']
            if i <= 3:
                expected.append(f'sound vector allocation {4 << (i - 1)}')
        assert events == expected + ['parse SVG', 'delete SVG'], (abi, cases, events)
        assert file_events == (['open', 'opened', 'size', 'allocate', 'read', 'parsed', 'release', 'close', 'destroy']
                               if available else ['open', 'opened', 'destroy'])
        assert not svg_allocations
        if svg_corpus is not None and available:
            svg_corpus.add(xml)
        parsed_layouts += has_paths
        empty_files += available and not has_paths
        missing_files += not available
        if crossing:
            owner_order = sorted(range(line_count), key=source_bodies.__getitem__)
            pieces = [(owner, *first, *second) for owner in owner_order
                      for first, second in zip(chains[owner], chains[owner][1:])]
            assert len(cross_sprites) == source_construction_count + len(pieces), (abi, refs, len(cross_sprites), pieces)
            assert native.machine.mem_read(level, 4) == struct.pack('<f', 192 if multi else 160)
            root = level + 0x18
            node, = native.read(root)
            assert len(cross_bodies) == len(cross_sprites)
            if reuse:
                assert source_construction_count == line_count + 2
                assert (source_bodies[0] > source_bodies[1]) == reverse_addresses
                parse_reuses = 1 if refs & 8 else 2
                assert [phase for phase, _ in reused_slots] == (
                    ['parse SVG'] * parse_reuses + ['delete SVG'] * (3 - parse_reuses))
                assert len(released_ropes) == 4
                assert released_ropes[-line_count:] == [source_bodies[i] for i in owner_order]
                reused_allocations += len(reused_slots)
            else:
                assert set(source_bodies) <= cross_freed
            for i, (owner, *ends) in enumerate(pieces, start=source_construction_count):
                node, _, retained = native.read(node, 3)
                assert retained == cross_bodies[i] and retained not in cross_freed
                assert native.read(retained + 4)[0] == cross_sprites[i]
                assert native.machine.mem_read(retained + 0x30, 8) + native.machine.mem_read(retained + 0x58, 8) == struct.pack('<4f', *ends)
                assert native.read(cross_sprites[i] + 0x6c) == native.read(source_sprites[owner] + 0x6c)
                length = abs(ends[2] - ends[0]) + abs(ends[3] - ends[1])
                assert native.machine.mem_read(retained + 0x68, 4) == struct.pack('<f', length)
                assert native.read(retained + 0x78)[0] == color_index
                if multi or actor_crossing:
                    sentinel = retained + 0x70
                    current, tail = native.read(sentinel, 2)
                    previous = sentinel
                    for expected_bug in members[owner]:
                        following, back, bug = native.read(current, 3)
                        assert back == previous and bug == expected_bug
                        previous, current = current, following
                    assert current == sentinel and previous == tail
            assert node == root and rope_events == ['tint'] * (len(pieces) * title)
        elif trim_chain:
            root = level + 0x18
            assert rope_events == ['allocate', 'construct', 'node'] * 3 + [
                'queue', 'unlink', 'destroy', 'free'] + ['tint'] * (2 * title) + ['free queue']
            assert native.read(root, 2) == tuple(rope_nodes[:2])
            assert native.read(rope_nodes[0], 3) == (rope_nodes[1], root, rope)
            assert native.read(rope_nodes[1], 3) == (root, rope_nodes[0], rope + 0xa0)
            for i, connected_end in enumerate((1 - int(bool(refs & 1)), int(bool(refs & 2)))):
                for axis, offset in enumerate((0x38, 0x60)):
                    head = rope + i * 0xa0 + offset
                    front, back = native.read(head, 2)
                    if axis == connected_end:
                        assert front == back and front in adjacency_nodes
                        assert native.read(front, 3) == (head, head, rope + (1 - i) * 0xa0)
                    else:
                        assert (front, back) == (head, head)
            assert len(adjacency_nodes) == 4 and len(released_links) == 1
            assert native.machine.mem_read(level, 4) == struct.pack('<f', 57)
            trimmed_chains += 1
        elif prune_sibling:
            assert rope_events == ['allocate', 'construct', 'node'] * 2 + [
                'queue', 'unlink', 'destroy', 'free'] + ['tint'] * title + ['free queue'], (abi, refs, rope_events)
            assert native.read(level + 0x18, 2) == (rope_nodes[0],) * 2
            assert native.read(rope_nodes[0], 3) == (level + 0x18, level + 0x18, rope)
            assert native.machine.mem_read(level, 4) == struct.pack('<f', line_length)
        elif remove_short:
            assert rope_events == ['allocate', 'construct', 'node', 'queue', 'unlink', 'destroy', 'free', 'free queue']
            assert native.read(level + 0x18, 2) == (level + 0x18,) * 2 and native.read(level)[0] == 0
        elif line:
            assert rope_events == ['allocate', 'construct', 'node'] * line_count + ['tint'] * (title * line_count)
            root = level + 0x18
            assert native.read(root, 2) == (rope_nodes[0], rope_nodes[-1])
            ring = [root, *rope_nodes, root]
            for i, node in enumerate(rope_nodes):
                assert native.read(node, 3) == (ring[i + 2], ring[i], rope + i * 0xa0)
                for tip, offset in enumerate((0x38, 0x60)):
                    sentinel = rope + i * 0xa0 + offset
                    front, back = native.read(sentinel, 2)
                    linked_tip = 1 if i == 0 else int(reversed_line)
                    if joined and gap < 4 and tip == linked_tip:
                        assert front == back and front in adjacency_nodes
                        assert native.read(front, 3) == (sentinel, sentinel, rope + (1 - i) * 0xa0)
                    else:
                        assert (front, back) == (sentinel, sentinel)
            assert native.machine.mem_read(level, 4) == struct.pack('<f', line_length * line_count)
        else:
            assert rope_events == ['allocate', 'construct', 'destroy', 'free'] * (2 if closed else 0)
        assert svg_releases == ([p for pair in zip(svg_points, svg_nodes) for p in pair] if has_paths else [])
        assert capacities == [4, 8, 16] and len(released) == 2
        if actor_case:
            assert placed == list(actor_sprites) and released_choices == list(choices)
        if actor_crossing:
            for i, actor in enumerate(actors):
                assert native.read(actor + 0x18) == (actor_crossing_target(i),)
            if near_crossing:
                near_attachments += len(actors)
            else:
                tied_attachments += len(actors)
        elif actor_case:
            for i, bug in enumerate(actors):
                reversed_bug = (i + refs) % 2
                progress = i * 0.5
                assert native.machine.mem_read(bug + 0x1c, 4) == struct.pack('<f', 1 - progress if reversed_bug else progress)
                angle = -math.pi if reversed_bug else 0
                assert native.machine.mem_read(bug + 0x24, 12) == struct.pack('<3f', angle, angle, 0)
        assert native.read(level + 0x14)[0] == text
        assert native.read(level + 0x10)[0] == 0xa7a70000 | (title << 8)
        assert native.read(title_global)[0] == 0xcccccc00 | title
        assert native.read(level + 0x3c, 6) == (vector, vector + 4, vector + 4, parent if has_parent else 0, 0, 0)
        assert native.read(level + 0x60)[0] == (context if has_context else 0)
        for offset in ((0x20, 0x28, 0x64) if line else (0x18, 0x20, 0x28, 0x64)):
            if offset == 0x28 and actor_case:
                assert native.read(level + offset, 2) == actor_nodes
                continue
            assert native.read(level + offset, 2) == (level + offset,) * 2
        assert native.read(level + 0x6c)[0] == 0xa7a7a7a7
        cases += 1
    print(f'{abi} matched {cases} original Level constructions: {parsed_layouts} parsed SVG layouts, '
          f'{empty_files} empty files and {missing_files} missing files. '
          f'{tied_attachments} equidistant central actors and {near_attachments} off-center attachments matched, '
          f'with {reused_allocations} recycled rope allocations. '
          f'{trimmed_chains} three-rope chains retained the middle short rope.')


def verify_membership(abi):
    native = OriginalArm(abi)
    entry, end, length, tokenize, compare, allocate, delimiter1, delimiter2, sentinel_slot = MEMBERSHIP[abi]
    level, path, delimiter, node_table, bug_table, names, arena = (
        DATA + offset for offset in (0x400, 0x500, 0x550, 0x600, 0x700, 0x800, 0xc00))
    sentinel, stack = level + 0x28, STACK - 0x300
    membership = DATA + 0xa00 if abi == 'armeabi' else stack + 0xb4
    words = (b'A', b'Antelope', b'Zebra', b'Z', b'a')
    ropes = (b'', b'A', b'A_', b'__', b'A_Zebra_A', b'A_Zebra_X_Zebra', b'__Z__a_', b'_Antelope_Zebra_')
    memberships = 0

    def cstring(address):
        chars = bytes(native.machine.mem_read(address, 32))
        return chars[:chars.index(0)]

    def string_length(*_):
        native.ret(len(cstring(native.args()[0])))

    def string_compare(*_):
        left, right, _ = native.args()
        a, b = cstring(left), cstring(right)
        native.ret((a > b) - (a < b))

    def next_token(*_):
        first, separator, _ = native.args()
        assert separator == delimiter and first in (0, path + 0x17)
        token = next(tokens, None)
        if token is None:
            native.ret(0)
            return
        start, stop = token
        native.machine.mem_write(path + 0x17 + stop, b'\0')
        native.ret(path + 0x17 + start)

    def allocate_node(*_):
        nonlocal allocated
        assert native.args()[0] == 12
        native.ret(arena + 12 * allocated)
        allocated += 1

    for address, hook in ((length, string_length), (compare, string_compare), (tokenize, next_token), (allocate, allocate_node)):
        native.hook(BASE + address, hook)
    for seed in range(4096):
        rope_id = ropes[seed % len(ropes)]
        point_count = 1 + ((seed >> 3) & 3)
        bug_names = [words[(seed * 3 + i * (1 + seed // 64 % 3)) % len(words)]
                     for i in range(seed // 32 % 17)]
        native.write(sentinel, node_table if bug_names else sentinel, sentinel)
        for i, name in enumerate(bug_names):
            successor = node_table + (i + 1) * 12 if i + 1 < len(bug_names) else sentinel
            native.write(node_table + i * 12, successor, 0, bug_table + i * 8)
            native.write(bug_table + i * 8, 0, names + i * 16)
            native.machine.mem_write(names + i * 16, name + b'\0')
        native.write(path + 4, point_count)
        native.machine.mem_write(path + 0x17, rope_id + b'\0')
        native.machine.mem_write(delimiter, b'_\0')
        native.write(stack + delimiter1, delimiter)
        native.write(stack + delimiter2, delimiter)
        native.write(stack + sentinel_slot, sentinel)
        tokens = (match.span() for match in re.finditer(rb'[^_]+', rope_id))
        allocated = 0
        for reg, value in ((UC_ARM_REG_R4, level), (UC_ARM_REG_R5, path),
                           (UC_ARM_REG_R11, membership), (UC_ARM_REG_SP, stack)):
            native.set(reg, value)
        native.machine.emu_start((BASE + entry) | 1, BASE + end, count=8000)
        assert native.get(UC_ARM_REG_PC) == BASE + end
        expected = [i for token in rope_id.split(b'_') for i, name in enumerate(bug_names)
                    if point_count > 1 and rope_id != token and token == name]
        assert allocated == len(expected), (abi, seed, expected)
        node = native.read(membership)[0]
        prior = membership
        for i in expected:
            assert node != membership
            successor, previous, bug = native.read(node, 3)
            assert previous == prior and bug == bug_table + i * 8, (abi, seed, i)
            prior, node = node, successor
        assert node == membership and native.read(membership + 4)[0] == prior
        memberships += len(expected)
    print(f'{abi} matched 4096 original rope membership loops and {memberships} ordered node insertions.')


def verify_short_ropes(abi):
    native = OriginalArm(abi)
    entry, scanned, empty, allocate, root_slot, candidates_slot = SHORT_ROPES[abi]
    level = DATA + 0x400
    heap = DATA + 0x20000
    native.machine.mem_map(heap, 0x10000)
    nodes, ropes, allocated = heap, heap + 0x1000, heap + 0x9000
    root, stack = level + 0x18, STACK - 0x300
    candidates = stack + candidates_slot
    lengths = (0, 0x80000000, 0x40000000, 0x40ffffff, 0x41000000, 0x41000001, 0x41080000,
               0x7f800000, 0xff800000, 0x7fc00000, 0x7f800001)
    selections = 0

    def allocate_node(*_):
        nonlocal count
        assert native.args()[0] == 12
        native.ret(allocated + 12 * count)
        count += 1

    native.hook(BASE + allocate, allocate_node)
    native.hook(BASE + empty, lambda *_: native.stop())
    large_sizes = (63, 64, 127, 128, 129, 130, 255)
    for seed in range(4096 + len(large_sizes) * 32):
        size = seed % 17 if seed < 4096 else large_sizes[(seed - 4096) // 32]
        native.write(root, nodes if size else root, nodes + 12 * (size - 1) if size else root)
        expected = []
        for i in range(size):
            rope = ropes + 0x80 * i
            next_node = nodes + 12 * (i + 1) if i + 1 < size else root
            prev_node = nodes + 12 * (i - 1) if i else root
            native.write(nodes + 12 * i, next_node, prev_node, rope)
            links = ((seed + i * 3) >> 2) & 3
            native.write(rope + 0x38, nodes if links & 1 else rope + 0x38)
            native.write(rope + 0x60, nodes if links & 2 else rope + 0x60)
            length_bits = lengths[(seed // 17 + i * 7) % len(lengths)]
            native.write(rope + 0x68, length_bits)
            if links != 3 and struct.unpack('<f', struct.pack('<I', length_bits))[0] < 8:
                expected.append(rope)
        native.write(stack + root_slot, root)
        native.set(UC_ARM_REG_R4, level)
        native.set(UC_ARM_REG_SP, stack)
        count = 0
        native.machine.emu_start((BASE + entry) | 1, BASE + scanned, count=4000 + 100 * size)
        assert native.get(UC_ARM_REG_PC) == BASE + (scanned if size else empty)
        assert count == len(expected)
        node, prior = native.read(candidates)[0], candidates
        for candidate in expected:
            successor, previous, rope = native.read(node, 3)
            assert previous == prior and rope == candidate, (abi, seed, candidate)
            prior, node = node, successor
        assert node == candidates and native.read(candidates + 4)[0] == prior
        selections += count
    print(f'{abi} matched {seed + 1} original short-rope scans and {selections} ordered candidates.')


def chord_lengths():
    boundaries = (0, 0x80000000, 1, 0x807fffff, 0x3fffffff, 0x40000000, 0x40000001,
                  0x7f800000, 0xff800000, 0x7fc00000, 0x7f800001, 0xffc00001)
    for sample in range(4096):
        bits = boundaries[sample] if sample < len(boundaries) else (sample * 0x71d34c7b) & 0xffffffff
        payload = struct.pack('<I', bits)
        yield bits, payload, struct.unpack('<f', payload)[0]


def verify_initial_chords(abi):
    native = OriginalArm(abi)
    rope = DATA + 0x400
    for start, append, discard, register in INITIAL_CHORDS[abi]:
        native.hook(BASE + append, lambda *_: native.stop())
        native.hook(BASE + discard, lambda *_: native.stop())
        for bits, _, length in chord_lengths():
            native.write(rope + 0x68, bits)
            native.set(register, rope)
            native.set(UC_ARM_REG_SP, STACK - 0x300)
            native.set(UC_ARM_REG_S16, 0x40000000)
            native.machine.emu_start((BASE + start) | 1, RETURN, count=150)
            assert native.get(UC_ARM_REG_PC) == BASE + (append if length > 2 else discard), (abi, start, bits)
    print(f'{abi} matched 8,192 original open and closing chord decisions.')


def verify_x86_initial_chords():
    binary = Path(__file__).resolve().parent.parent / 'build/jadx-raw-files/lib/x86/libbtr.so'
    machine = NativeLibrary(binary.read_bytes()).machine
    rope = DATA + 0x400
    open_chord = (0x1c9e4b, 0x1c9e55, 0x1c9d08, UC_X86_REG_EDI, UC_X86_REG_XMM1)
    closing_chord = (0x1c8559, 0x1ca099, 0x1c8563, UC_X86_REG_ESI, UC_X86_REG_XMM6)
    for start, append, discard, pointer, threshold in (open_chord, closing_chord):
        for address in (append, discard):
            machine.hook_add(UC_HOOK_CODE, lambda uc, *_: uc.emu_stop(), None, BASE + address, BASE + address)
        for bits, payload, length in chord_lengths():
            machine.mem_write(rope + 0x68, payload)
            machine.reg_write(pointer, rope)
            machine.reg_write(threshold, 0x40000000)
            machine.emu_start(BASE + start, RETURN, count=10)
            keep = not (length <= 2.0)
            assert machine.reg_read(UC_X86_REG_EIP) == BASE + (append if keep else discard), (start, bits)
    print('x86 matched 8,192 original open and closing chord decisions, including unordered lengths.')


def verify_title_rope_colors(abi):
    native = OriginalArm(abi)
    entry, end, root_slot = TITLE_ROPES[abi]
    level, nodes, ropes, sprites, vtable, tint = (
        DATA + offset for offset in (0x300, 0x400, 0x500, 0x680, 0x800, 0x880))
    root, stack = level + 0x18, STACK - 0x300
    observed = []
    native.write(vtable + 0x14, tint | 1)
    native.machine.mem_write(tint, b'\x70\x47')

    def set_color(*_):
        sprite, red, green = native.args()
        blue = native.get(UC_ARM_REG_R3)
        alpha, = native.read(native.get(UC_ARM_REG_SP))
        observed.append(sprite)
        assert (red, green, blue, alpha) == (255, 255, 255, 0)
        native.write(sprite + 4, 0xffffff)
        native.ret()

    native.hook(tint, set_color)
    native.write(stack + root_slot, root)
    touched = 0
    for case in range(4096):
        title = 1 + case % 255 if case & 3 else 0
        size = (case >> 2) % 17
        native.machine.mem_write(level + 0x11, bytes((title,)))
        native.write(root, nodes if size else root)
        initial = []
        for index in range(size):
            node, rope, sprite = nodes + 12 * index, ropes + 8 * index, sprites + 8 * index
            following = node + 12 if index + 1 < size else root
            native.write(node, following, 0, rope)
            native.write(rope + 4, sprite)
            initial.append(0xff000000 | (case * 0x7e87a7 + index * 0x4193) & 0xffffff)
            native.write(sprite, vtable, initial[-1])
        observed.clear()
        native.set(UC_ARM_REG_R4, level)
        native.set(UC_ARM_REG_SP, stack)
        native.machine.emu_start((BASE + entry) | 1, BASE + end, count=900)
        assert native.get(UC_ARM_REG_PC) == BASE + end
        assert observed == [sprites + 8 * index for index in range(size) if title]
        for index, initial_color in enumerate(initial):
            assert native.read(sprites + 8 * index + 4) == (0xffffff if title else initial_color,)
        touched += len(observed)
    print(f'{abi} matched 4,096 title tint loops, painting {touched} rope sprites transparent white.')


if __name__ == '__main__':
    verify_x86_initial_chords()
    for abi in ENTRIES:
        verify(abi)
        verify_last_actor(abi)
        verify_membership(abi)
        verify_short_ropes(abi)
        verify_initial_chords(abi)
        verify_title_rope_colors(abi)

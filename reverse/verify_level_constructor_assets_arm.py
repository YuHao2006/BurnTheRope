"""Compare the LevelContext asset selection against both original ARM constructors."""

from itertools import product
from pathlib import Path
from random import Random
from struct import pack, unpack
from tempfile import TemporaryDirectory

from unicorn import UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EBP, UC_X86_REG_EDI, UC_X86_REG_EIP, UC_X86_REG_ESP
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3,
    UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_R6, UC_ARM_REG_R7, UC_ARM_REG_R8, UC_ARM_REG_R9, UC_ARM_REG_R10, UC_ARM_REG_R11,
    UC_ARM_REG_S5, UC_ARM_REG_S7, UC_ARM_REG_S15, UC_ARM_REG_SP,
)

from verify_legacy_date import DateOriginal
from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, OBJECT, RETURN, STACK, NativeLibrary, float_bits
from verify_system_exception_arm import ABI_OPERATIONS, OriginalArm


ENTRIES = {
    'armeabi': (0x160162, 0x160222, 0x1ba4ac, 0x154f3c, 0x1534b4, 0x1df628, 0x1de4d4, 0x1579cc, 0x10c008),
    'armeabi-v7a': (0x15eb2e, 0x15eba4, 0x1b7424, 0x1537e8, 0x1520d8, 0x1dc568, 0x1db408, 0x155f68, 0x1097d8),
}
PREFIX_ENTRIES = {
    'armeabi': (0x15f9b0, 0x234ca0, 0x15de2c, 0x15e040, 0x15e7a8, 0x1ba4ac, 0,
                0xcb6c0, 0x1534b4, 0x9b244, 0x1ee7f8, -0x1000, -0xffc, -0x648),
    'armeabi-v7a': (0x15e2a4, 0x22bc9c, 0x15c4fc, 0x15c74c, 0x15d02c, 0x1b7424, 0x155260,
                   0xc7110, 0x1520d8, 0x9e4b0, 0x64018, -0x1004, -0x1000, -0x64c),
}
STARTUP_MESSAGES = (
    'MsgKeyDown', 'MsgKeyUp', 'MsgTouchDown', 'MsgTouchUp', 'MsgAccel', 'MsgAnalog', 'MsgButtonPressedGlobal',
    'MsgAdClicked', 'MsgPause', 'MsgTouchDrag', 'MsgButtonOnEnterGlobal', 'MsgButtonOnExitGlobal',
    'MsgPopupTextResult',
)
STARTUP_HANDLERS = {
    'armeabi': (0x157774, 0x15786c, 0x1580c4, 0x1576a8, 0x156e00, 0x1569cc, 0x15ef6c,
                0x156d08, 0x15ee84, 0x1568b0, 0x156944, 0x156988, 0x1568e4),
    'armeabi-v7a': (0x155d18, 0x155e0c, 0x1565c4, 0x155c54, 0x155470, 0x1550b0, 0x15d7ec,
                   0x155380, 0x15d708, 0x154fb4, 0x155038, 0x155074, 0x154fe8),
}
DRAG_ENTRIES = {
    'armeabi': (0x158aa8, 0x11ab10, 0x146b8c, (0x156a10, 0x1568e8, 0x156a54)),
    'armeabi-v7a': (0x156fb4, 0x118570, 0x145118, (0x1550e8, 0x154fec, 0x155128)),
}
CONTROL_TAIL = {
    # First preference check, end, menu lookup, banner, interstitial.
    'armeabi': (0x160750, 0x160818, 0xdbf40, 0x1579d4, 0x15da60),
    'armeabi-v7a': (0x15f1b0, 0x15f27a, 0xd7a5c, 0x155f70, 0x15c144),
}
INTERSTITIAL = {
    # Game pointer, profile, profile guard, manager, manager guard, play counter, query/show/load.
    'armeabi': (0x235838, 0x235740, 0x235868, 0x2359ac, 0x2359b0, 0x235ad8, 0x16974c, 0x16973c, 0x169730),
    'armeabi-v7a': (0x22c838, 0x22c740, 0x22c868, 0x22c9ac, 0x22c9b0, 0x22cad8, 0x167e38, 0x167e2c, 0x167e24),
}
HUD_FONT_ENTRIES = {
    'armeabi': (0x1602c2, 0xc76dc, 0x1099b0, 0xc755c, 0x1394f0, 0xc7638, 0x160316, 0x1609e4, 0x161158),
    'armeabi-v7a': (0x15ed30, 0xc3674, 0x10738c, 0xc3500, 0x137810, 0xc35dc, 0x15ed82, 0x15f440, 0x15fb76),
}
HUD_TINT_ENTRIES = {
    # Ordinary score, timed score, and level caption.
    'armeabi': ((0x160392, 0x1603dc, None), (0x16122c, 0x161276, None), (0x1610c2, 0x16110c, None)),
    'armeabi-v7a': ((0x15ee0e, 0x15ee50, UC_ARM_REG_S15), (0x15fe7e, 0x15febe, UC_ARM_REG_S7),
                    (0x15faec, 0x15fb2c, UC_ARM_REG_S5)),
}
TILT_ENTRIES = {
    'armeabi': (0x160708, 0x158d54, 0x160750, 0xabe70, 0xcf4ac, 0x1156cc, 0xd0e74),
    'armeabi-v7a': (0x15f166, 0x15725c, 0x15f1b0, 0xaf074, 0xcb064, 0x11340c, 0xcc9b8),
}

SOURCE = r'''
#include "level_context.hpp"
#include <cstdint>

struct Name { const char* text; unsigned length; };

alignas(8) static unsigned char tiltStorage[1024];
static std::size_t tiltStorageUsed;

void* operator new(std::size_t size) {
    const auto offset = (tiltStorageUsed + 7) & ~std::size_t(7);
    if (size > sizeof(tiltStorage) - offset) __builtin_trap();
    tiltStorageUsed = offset + size;
    return tiltStorage + offset;
}

void operator delete(void*) noexcept {}

extern "C" unsigned probe_tilt(float* output, const unsigned* input, const char* animation, unsigned size) {
    if (!btr::LevelTiltTutorial::applies(input[0], input[1], input[2], input[3], input[4])) return 0;
    tiltStorageUsed = 0;
    const btr::LevelTiltTutorial tutorial({animation, size});
    const auto sprite = tutorial.sprite();
    output[0] = sprite.origin.x;
    output[1] = sprite.origin.y;
    output[2] = sprite.size.x;
    output[3] = sprite.size.y;
    output[4] = sprite.depth;
    for (unsigned i = 0; i < 4; ++i) output[5 + i] = sprite.uv[i];
    return 1;
}

extern "C" unsigned probe_assets(std::uintptr_t* output, const Name* names, unsigned bonus) {
    const auto view = [](const Name& name) { return std::string_view(name.text, name.length); };
    const auto selection = btr::selectLevelContextAssets(view(names[0]), view(names[1]), view(names[2]), bonus != 0);
    output[0] = reinterpret_cast<std::uintptr_t>(selection.layout.data());
    output[1] = selection.layout.size();
    output[2] = reinterpret_cast<std::uintptr_t>(selection.background.data());
    output[3] = selection.background.size();
    return 0;
}

extern "C" unsigned probe_controls(float* output, unsigned embedded, unsigned timed) {
    const auto state = btr::makeLevelContextControls(embedded != 0, timed != 0);
    output[0] = state.rotation;
    output[1] = state.angularInput;
    output[2] = state.average.x;
    output[3] = state.average.y;
    output[4] = state.touchCooldown;
    output[5] = state.ignitionTimer;
    output[6] = btr::levelTimePending;
    output[7] = float(state.finishHoldCount);
    output[8] = float(state.touchBlocked);
    output[9] = float(state.timed);
    output[10] = float(state.speeding);
    output[11] = float(state.sampleSlot);
    for (unsigned i = 0; i < state.acceleration.size(); ++i) {
        output[12 + i] = state.acceleration[i].x;
        output[20 + i] = state.acceleration[i].y;
        output[28 + i] = float(state.sampleTime[i]);
    }
    return 0;
}

extern "C" unsigned probe_milestone(unsigned* output, unsigned index) {
    *output = btr::levelHasLiteNotice(index);
    return 0;
}

extern "C" unsigned probe_hud_tint(btr::QuadColor* output, const std::array<float, 3>* rgb) {
    *output = btr::levelHudFontTint(*rgb);
    return 0;
}
'''


def message_slots(abi, names):
    library_path = Path(__file__).resolve().parent.parent / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    symbols = NativeLibrary(library_path.read_bytes())
    symbols.bind_dynamic_symbols()
    return [symbols.objects[f'_ZN3MsgIN3sys3msg{len(name)}{name}EE4myidE'] for name in names]


def verify_prefix(abi, probe):
    native = OriginalArm(abi)
    (entry, got, init_queue, copy_queue, destroy_queue, allocate, allocate_node, make_parent, drop_parent,
     subscribe, clear_array, count_slot, engine_slot, speeding_slot) = PREFIX_ENTRIES[abi]
    context, parent, engine, definition, nodes = (DATA + value for value in (0x340, 0x600, 0x700, 0x800, 0x900))
    stack = STACK - 0x40
    listeners, = native.read(BASE + got + count_slot)
    engine_holder, = native.read(BASE + got + engine_slot)
    speeding, = native.read(BASE + got + speeding_slot)
    native.write(engine_holder, engine)
    graphics_slot = 0x233d98 if abi == 'armeabi' else 0x22ad90
    graphics_holder, graphics, resident, root_node = (DATA + offset for offset in (0x90, 0x100, 0x200, 0x6a0))
    roots = graphics + 0x74
    native.write(BASE + graphics_slot, graphics_holder)
    native.write(graphics_holder, graphics)
    id_slots = message_slots(abi, STARTUP_MESSAGES)
    callbacks = []
    queue_events = []
    queue_allocations = []
    queue_releases = []
    parent_releases = []
    releasing_parent = False
    queue_maps = (DATA + 0xa40, DATA + 0xa60)
    queue_blocks = (DATA + 0xb00, DATA + 0xd00)
    probe_memset = DATA + 0xc80
    imports = DateOriginal.__new__(DateOriginal)
    imports.library, imports.machine = probe, probe.machine
    imports.bind_imports({'memset': probe_memset | 1})

    def probe_clear(machine, *_):
        target, value, size = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
        machine.mem_write(target, bytes([value & 255]) * size)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    probe.machine.mem_write(probe_memset, b'\x70\x47')
    probe.machine.hook_add(UC_HOOK_CODE, probe_clear, None, probe_memset, probe_memset)

    def init(*_):
        target, initial_count, _ = native.args()
        assert initial_count == 0
        if queue_events:
            assert queue_events == ['initialize', 'copy'] and target == context + 0x124
            queue_events.append('initialize copy')
        else:
            queue_events.append('initialize')
            queue_addresses.append(target)

    def check_empty_queue(target, slot):
        table, block = queue_maps[slot], queue_blocks[slot]
        assert native.read(table + 12)[0] == block
        cursor = (block, block, block + 0x200, table + 12)
        assert native.read(target, 10) == (table, 8, *cursor, *cursor)

    def copy(*_):
        assert native.args()[:2] == (context + 0x124, queue_addresses[0])
        check_empty_queue(queue_addresses[0], 0)
        queue_events.append('copy')

    def destroy(*_):
        assert native.args()[0] == queue_addresses[0]
        check_empty_queue(context + 0x124, 1)
        queue_events.append('destroy')

    def release(*_):
        address = native.args()[0]
        if releasing_parent:
            parent_releases.append(address)
        else:
            assert queue_events[-1] == 'destroy'
            queue_releases.append(address)
        native.ret()

    def make_node():
        node = nodes + len(allocated) * 0x14
        allocated.append(node)
        native.write(node, 0, 0, 0, 0, 0)
        native.ret(node)

    def allocate_object(*_):
        size, _, _ = native.args()
        if size in (0x20, 0x200):
            slot = len(queue_allocations) // 2
            assert queue_events[-1] == ('initialize' if slot == 0 else 'initialize copy')
            assert size == (0x200 if len(queue_allocations) % 2 else 0x20)
            queue_allocations.append(size)
            native.ret((queue_maps if size == 0x20 else queue_blocks)[slot])
        elif size == 0x98:
            assert queue_events == ['initialize', 'copy', 'initialize copy', 'destroy']
            assert queue_allocations == [0x20, 0x200, 0x20, 0x200]
            assert queue_releases == [queue_blocks[0], queue_maps[0]]
            assert not allocated and native.read(context + 8)[0] == 0
            assert native.read(listeners)[0] == initial_listeners + 2
            assert native.machine.mem_read(speeding, 1) == b'\0'
            native.ret(parent)
        elif size == 0xc:
            assert native.read(context + 8)[0] == 0 and not allocated
            native.ret(root_node)
        else:
            assert abi == 'armeabi' and size == 0x14
            make_node()

    def parent_constructor(*_):
        assert native.args()[0] == parent

    def parent_release(*_):
        slot, _, _ = native.args()
        assert slot == context + 8 and native.read(slot)[0] == (parent if releasing_parent else 0)

    def listener(*_):
        result, receiver, owner = native.args()
        assert receiver == engine + 0x34 and owner == context + 0x10
        assert native.read(context + 8)[0] == parent and native.read(parent + 4)[0] == 1
        message = native.get(UC_ARM_REG_R3)
        binding, node, adjustment = native.read(native.get(UC_ARM_REG_SP), 3)
        target, handler, offset = native.read(binding, 3)
        assert target == context and adjustment == offset == 0 and node == allocated[len(callbacks)]
        callbacks.append((message, handler - BASE))
        native.write(result, 29, 43)
        native.ret(result)

    def memset(*_):
        output, fill, size = native.args()
        assert fill == 0 and ((output, size) in ((context + 0x7c, 32), (context + 0xbc, 32), (parent + 0xc, 64)))
        native.machine.mem_write(output, bytes(size))
        native.ret(output)

    for address, callback in (
        (init_queue, init), (copy_queue, copy), (destroy_queue, destroy), (allocate, allocate_object),
        (ABI_OPERATIONS[abi][-1], release),
        (allocate_node, lambda *_: make_node()), (make_parent, parent_constructor), (drop_parent, parent_release),
        (subscribe, listener), (clear_array, memset),
    ):
        if address:
            native.hook(BASE + address, callback)

    stop = BASE + ENTRIES[abi][0]
    queue_addresses = []
    for case in range(512):
        initial_listeners = 2 + case % 41
        embedded, timed = case & 1, (case >> 1) & 1
        index = 0xfedc0000 + case * 17
        saved = (0, 0x80000000, 0x3f812345, 0xbf800000, 0x7f800000, 0x7fc05678, 1, 0x7f7fffff)[case % 8]
        native.machine.mem_write(context, b'\x5a' * 0x1f0)
        native.machine.mem_write(parent, b'\xa7' * 0x98)
        existing = bool(case & 16)
        first_root = resident if existing else roots
        native.write(roots, first_root, first_root)
        native.write(resident, roots, roots, DATA + 0x260)
        native.machine.mem_write(speeding, b'\xff')
        native.write(listeners, initial_listeners)
        ids = [0x200 + case * 31 + i * 13 for i in range(len(id_slots))]
        for address, value in zip(id_slots, ids):
            native.write(address, value)
        native.write(stack, timed, saved)
        allocated = []
        callbacks.clear()
        queue_events.clear()
        queue_addresses.clear()
        queue_allocations.clear()
        queue_releases.clear()
        for register, value in ((UC_ARM_REG_R0, context), (UC_ARM_REG_R1, definition),
                                (UC_ARM_REG_R2, index), (UC_ARM_REG_R3, embedded), (UC_ARM_REG_SP, stack)):
            native.set(register, value)
        native.machine.emu_start((BASE + entry) | 1, stop, count=4500)
        assert native.get(UC_ARM_REG_PC) == stop and len(allocated) == len(STARTUP_MESSAGES)
        check_empty_queue(context + 0x124, 1)
        assert native.read(context + 8)[0] == parent
        assert native.read(parent + 4, 2) == (1, 0)
        assert native.read(parent + 0xc, 16) == tuple(0x3f800000 if i % 5 == 0 else 0 for i in range(16))
        assert native.machine.mem_read(parent + 0x4c, 2) == b'\0\x01'
        assert native.read(parent + 0x50, 2) == (parent + 0x50,) * 2
        for base in (parent + 0x58, parent + 0x78):
            assert native.read(base)[0] == 0xffffffff and native.machine.mem_read(base + 4, 1) == b'\x01'
            assert native.read(base + 8, 6) == (0, 0, 0, 0, 0x3f800000, 0x3f800000)
        assert native.read(roots, 2) == (resident if existing else root_node, root_node)
        assert native.read(root_node, 3) == (roots, resident if existing else roots, parent)
        if existing:
            assert native.read(resident, 2) == (root_node, roots)
        assert callbacks == list(zip(ids, (handler | 1 for handler in STARTUP_HANDLERS[abi]))), (abi, case, callbacks)
        assert native.read(context + 0xf0, 2) == (0xffffffff, index)
        assert native.read(context + 0x118)[0] == saved
        assert native.read(context + 0x1c8, 2) == (context + 0x1c8,) * 2
        for node in allocated:
            assert native.read(node + 8, 3) == (29, 43, engine + 0x34)
        probe.run('probe_controls', embedded, timed, integer=True)
        fields = [native.read(context + offset)[0] for offset in (0x78, 0xe8, 0xe0, 0xe4, 0x154, 0x110, 0x114)]
        controls = [native.read(context + 0xec)[0],
                    *[native.machine.mem_read(context + offset, 1)[0] for offset in (0x108, 0x10b, 0x158)],
                    native.read(context + 0xdc)[0]]
        expected = pack('<7I5f16I8f', *fields, *controls, *native.read(context + 0x7c, 16),
                        *native.read(context + 0xbc, 8))
        assert bytes(probe.machine.mem_read(OBJECT, len(expected))) == expected, (abi, case)
        assert native.machine.mem_read(context + 0xfc, 1)[0] == embedded
        parent_releases.clear()
        releasing_parent = True
        native.call(BASE + drop_parent, context + 8)
        releasing_parent = False
        assert native.get(UC_ARM_REG_PC) == RETURN and native.read(context + 8)[0] == 0
        assert parent_releases == [root_node, parent]
        assert native.read(roots, 2) == (first_root, first_root)
        if existing:
            assert native.read(resident, 2) == (roots, roots)
    print(f'{abi}: 512 original context prefixes, empty queue copies and Gfx parent releases, plus 6,656 ordered engine subscriptions.')


def verify_drag_startup(abi):
    native = OriginalArm(abi)
    entry, persistent, drag_preference, handlers = DRAG_ENTRIES[abi]
    _, got, _, _, _, allocate, _, _, _, subscribe, _, _, engine_slot, _ = PREFIX_ENTRIES[abi]
    drag, engine, arena = DATA + 0x340, DATA + 0x700, DATA + 0x900
    engine_holder, = native.read(BASE + got + engine_slot)
    native.write(engine_holder, engine)
    slots = message_slots(abi, ('MsgTouchDown', 'MsgTouchUp', 'MsgTouchDrag'))
    allocated, callbacks = [], []

    def allocate_listener(*_):
        assert native.args()[0] == 0x14 and len(allocated) < 3
        node = arena + len(allocated) * 0x14
        allocated.append(node)
        native.write(node, 0, 0, 0, 0, 0)
        native.ret(node)

    def add_listener(*_):
        result, receiver, owner = native.args()
        assert receiver == engine + 0x34 and owner == drag
        assert native.machine.mem_read(drag + 0xd, 1) == b'\0'
        assert native.machine.mem_read(drag + 0x28, 1) == b'\1'
        assert native.read(drag + 0x10, 2) == (0, 0) and native.read(drag + 0x24)[0] == 0
        binding, node, adjustment = native.read(native.get(UC_ARM_REG_SP), 3)
        target, handler, offset = native.read(binding, 3)
        assert target == drag and offset == adjustment == 0 and node == allocated[len(callbacks)]
        callbacks.append((native.get(UC_ARM_REG_R3), handler - BASE))
        native.write(result, 11, 29)
        native.ret(result)

    native.hook(BASE + persistent, lambda *_: native.ret())
    native.hook(BASE + drag_preference, lambda *_: native.ret(preference))
    native.hook(BASE + allocate, allocate_listener)
    native.hook(BASE + subscribe, add_listener)
    for case in range(512):
        preference, locked = case & 1, (case >> 1) & 1
        allocated.clear()
        callbacks.clear()
        native.machine.mem_write(drag, b'\x5a' * 0x2c)
        native.write(drag + 4, drag + 4, drag + 4)
        ids = (117 + case * 17, 105 + case * 17, 168 + case * 17)
        for address, value in zip(slots, ids):
            native.write(address, value)
        native.call(BASE + entry, drag, locked, instruction_limit=1500)
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert native.machine.mem_read(drag + 0xd, 1) == b'\0'
        assert native.machine.mem_read(drag + 0x28, 1) == b'\1'
        assert native.read(drag + 0x10, 2) == (0, 0) and native.read(drag + 0x24)[0] == 0
        expected = list(zip(ids, (handler | 1 for handler in handlers))) if preference and not locked else []
        assert callbacks == expected and len(allocated) == len(expected), (abi, case, callbacks)
        assert all(native.read(node + 8, 3) == (11, 29, engine + 0x34) for node in allocated)
    print(f'{abi}: 512 original drag initializations, with 128 subscribing to the three touch messages in order.')


def verify_control_tail(abi, probe):
    native = OriginalArm(abi)
    entry, stop, find_element, banner, fullscreen = (BASE + address for address in CONTROL_TAIL[abi])
    init_drag, get_profile, get_drag_preference = (BASE + address for address in DRAG_ENTRIES[abi][:3])
    got, speeding_slot = PREFIX_ENTRIES[abi][1], PREFIX_ENTRIES[abi][-1]
    speeding, = native.read(BASE + got + speeding_slot)
    context, level, stack = DATA + 0x400, DATA + 0x700, STACK - 0x400
    native.write(context + 0xc, level)
    native.write(stack + 0x68, context + 0x1c4)
    calls = []
    menu, vtable, show_element, enable_element = (DATA + offset for offset in (0x100, 0x120, 0x140, 0x160))
    elements = (DATA + 0x180, DATA + 0x190)
    for element in elements:
        native.write(element, vtable)
    native.write(vtable + 8, enable_element | 1, show_element | 1)

    def read_drag_preference(*_):
        assert native.args()[0] == profile
        calls.append('preference')
        # The Android original always returns false. Run those instructions for
        # the default and substitute true to exercise the dormant drag branch.
        if drag_preference:
            native.ret(1)

    def lookup_checkbox(*_):
        receiver, name, _ = native.args()
        assert receiver == menu
        assert native.machine.mem_read(native.read(name)[0], 16) == b'checkbox_speedup'
        assert native.machine.mem_read(native.read(name)[0] + 16, 1) == b'\0'
        slot = calls.count('lookup')
        calls.append('lookup')
        native.ret(elements[slot] if present[slot] else 0)

    def update_checkbox(kind):
        receiver, value, _ = native.args()
        assert value == 0 and receiver == elements[calls.count('lookup') - 1]
        calls.append(kind)
        native.ret()

    def start_drag(*_):
        assert native.args()[:2] == (context + 0x1c4, locked)
        assert native.machine.mem_read(speeding, 1) == b'\x01'
        assert native.machine.mem_read(context + 0x158, 1) == b'\x01'
        assert native.machine.mem_read(context + 0x1bc, 1) == b'\xa7'
        calls.append('drag')
        native.ret()

    def verify_ad_call(kind):
        assert native.args()[0] == context
        assert native.machine.mem_read(speeding, 1) == b'\0'
        assert native.machine.mem_read(context + 0x158, 1) == b'\0'
        assert native.machine.mem_read(context + 0x1bc, 1) == bytes((milestone,))
        calls.append(kind)

    game_slot, profile, guard, manager, manager_guard, played, query, show, load = (
        BASE + address for address in INTERSTITIAL[abi])
    game = DATA + 0x800
    native.write(game_slot, game)
    native.write(guard, 1)
    native.write(manager_guard, 1)
    canary_slot = 0x233bf0 if abi == 'armeabi' else 0x22abe8
    native.write(BASE + canary_slot, DATA + 0x980)
    native.write(DATA + 0x980, 0x31415926)

    def construct_string(*_):
        dest, source, _ = native.args()
        native.write(dest, source)
        native.ret(dest)

    def placement(kind):
        obj, slot, context_string = native.args()
        assert obj == manager
        assert native.machine.mem_read(native.read(slot)[0], 13) == b'interstitial\0'
        if kind != 'query':
            assert native.machine.mem_read(native.read(context_string)[0], 1) == b'\0'
        if kind == 'show':
            assert native.get(UC_ARM_REG_R3) == 1
        calls.append(kind)
        native.ret(int(ready) if kind == 'query' else 0)

    native.hook(init_drag, start_drag)
    native.hook(get_profile, lambda *_: native.ret(profile))
    native.hook(get_drag_preference, read_drag_preference)
    native.hook(find_element, lookup_checkbox)
    native.hook(show_element, lambda *_: update_checkbox('hide'))
    native.hook(enable_element, lambda *_: update_checkbox('disable'))
    native.hook(banner, lambda *_: verify_ad_call('banner'))
    native.hook(fullscreen, lambda *_: verify_ad_call('fullscreen'))
    native.hook(BASE + ENTRIES[abi][5], construct_string)
    native.hook(BASE + ENTRIES[abi][6], lambda *_: native.ret())
    for address, kind in ((query, 'query'), (show, 'show'), (load, 'load')):
        native.hook(address, lambda *_, kind=kind: placement(kind))
    lookups = hidden = disabled = 0
    for seed in range(4096):
        index = seed * 0x9e3779b9 & 0xffffffff
        locked = (seed >> 3) & 1
        daily, timed, unlocked, ready = (bool(seed & bit) for bit in (1, 2, 4, 16))
        count = (seed >> 5) % 8 - 1
        drag_preference, has_menu = bool(seed & 32), bool(seed & 64)
        present = (bool(seed & 128), bool(seed & 512))
        native.write(context + 0xf8, menu if has_menu else 0)
        native.write(played, count)
        native.machine.mem_write(profile + 0xd4, bytes([unlocked]))
        native.machine.mem_write(game + 0x2f, bytes([daily]))
        native.machine.mem_write(context + 0x10b, bytes([timed]))
        native.machine.mem_write(context + 0xfc, bytes([bool(seed & 256)]))
        probe.run('probe_milestone', index, integer=True)
        milestone, = unpack('<I', probe.machine.mem_read(OBJECT, 4))
        native.machine.mem_write(speeding, b'\x01')
        native.machine.mem_write(context + 0x158, b'\x01')
        native.machine.mem_write(context + 0x1bc, b'\xa7')
        native.machine.mem_write(level + 0x11, bytes((locked,)))
        native.write(context + 0xf4, index)
        native.set(UC_ARM_REG_R4, context)
        native.set(UC_ARM_REG_SP, stack)
        calls.clear()
        native.machine.emu_start(entry | 1, stop, count=2000)
        assert native.get(UC_ARM_REG_PC) == stop
        eligible = not unlocked and (count >= 1 if daily else count >= 3 and not timed and not locked)
        expected = ['preference']
        if has_menu and (not drag_preference or timed):
            expected.append('lookup')
            if present[0]:
                expected += ['hide', 'disable']
        expected.append('preference')
        if has_menu and not drag_preference:
            expected.append('lookup')
            if present[1]:
                expected.append('disable')
        expected += ['drag', 'banner', 'fullscreen']
        if eligible:
            expected += ['query', 'show' if ready else 'load']
        expected_count = count if unlocked else 1 if eligible and ready else count + 1
        assert calls == expected and native.read(played)[0] == expected_count & 0xffffffff, (abi, seed, calls, expected)
        lookups += calls.count('lookup')
        hidden += calls.count('hide')
        disabled += calls.count('disable')
    print(f'{abi}: matched 4096 constructor tails, including {lookups} checkbox lookups, '
          f'{hidden} hides and {disabled} disables before drag setup and ad placement.')


def verify_hud_font_dispatch(abi):
    native = OriginalArm(abi)
    entry, reader, read_layout, close_layout, read_font_name, read_font_style, outline, bitmap, timed_font = (
        BASE + value for value in HUD_FONT_ENTRIES[abi])
    assets = Path(__file__).resolve().parent.parent / 'build/jadx-raw-files/assets/xml_bin'
    descriptors = [(assets / f'burntherope{suffix}.bin').read_bytes() for suffix in ('', '_zh', '_ko')]
    context, layout, resource, empty = (DATA + offset for offset in (0x400, 0x620, 0x720, 0x820))
    stack = STACK - 0x400
    calls = []

    def open_asset(*_):
        receiver, name, _ = native.args()
        asset = b'xml_bin/level_UI.bin' if receiver == stack + 0x338 else b'xml_bin/burntherope.bin'
        assert receiver in (stack + 0x338, stack + 0x34c)
        assert native.machine.mem_read(name, len(asset) + 1) == asset + b'\0'
        calls.append(asset)
        native.ret()

    def parse_layout(*_):
        assert native.args()[:2] == (layout, stack + 0x338)
        calls.append('read layout')
        native.ret()

    def finish_layout(*_):
        assert native.args()[0] == stack + 0x338
        calls.append('close layout')
        native.ret()

    def parse_name(*_):
        assert native.args()[:2] == (stack + 0x360, stack + 0x34c)
        assert native.read(stack + 0x360)[0] == empty
        native.write(stack + 0x360, resource)
        calls.append('read font resource')
        native.ret()

    def parse_style(*_):
        assert native.args() == (stack + 0x34c, stack + 0x364, 32)
        native.machine.mem_write(stack + 0x364, style)
        calls.append('read font style')
        native.ret(32)

    for address, callback in ((reader, open_asset), (read_layout, parse_layout), (close_layout, finish_layout),
                              (read_font_name, parse_name), (read_font_style, parse_style)):
        native.hook(address, callback)
    for descriptor, is_timed, embedded in product(descriptors, (0, 1, 0x80, 0xff), (False, True)):
        name_size, = unpack('<I', descriptor[:4])
        style = descriptor[4 + ((name_size + 3) & ~3):]
        native.machine.mem_write(resource, descriptor[4:4 + name_size])
        native.machine.mem_write(context + 0x108, bytes([embedded]))
        native.machine.mem_write(context + 0x10b, bytes((is_timed,)))
        native.write(stack + (0x6c if abi == 'armeabi' else 0x74), empty - 12)
        native.set(UC_ARM_REG_R4, context)
        native.set(UC_ARM_REG_R10, layout)
        native.set(UC_ARM_REG_SP, stack)
        calls.clear()
        target = timed_font if is_timed else bitmap if unpack('<I', style[:4])[0] else outline
        native.machine.emu_start(entry | 1, target, count=100)
        assert native.get(UC_ARM_REG_PC) == target
        assert calls == [b'xml_bin/level_UI.bin', 'read layout', 'close layout',
                         b'xml_bin/burntherope.bin', 'read font resource', 'read font style']
    print(f'{abi}: matched 24 HUD font dispatch sequences including embedded contexts.')


def verify_hud_tint(abi, probe):
    native = OriginalArm(abi)
    context, score, caption, table, color, input_rgb = (
        DATA + offset for offset in (0x400, 0x640, 0x6c0, 0x800, 0x880, 0x920))
    stack = STACK - 0x400
    native.write(context + 0x20, score, caption)
    native.write(score, table)
    native.write(caption, table)
    native.write(table + 0x14, color | 1)
    native.machine.mem_write(color, b'\x70\x47')
    colors = []

    def capture_color(*_):
        receiver, red, green = native.args()
        blue, alpha = native.get(UC_ARM_REG_R3), native.read(stack)[0]
        assert receiver == (caption if mode == 2 else score)
        colors.append(bytes((red, green, blue, alpha)))
        native.ret()

    native.hook(color, capture_color)
    rng = Random(0x160392)
    edges = (0, 0x80000000, 1, 0x80000001, 0x3f7fffff, 0x3f800001,
             0xbe800000, 0xbf800000, 0x477fff00, 0x4b000000, 0xcb000000, 0x7f800000,
             0xff800000, 0x7fc00000, 0xffc00000, 0x7f800001)
    for sample in range(8192):
        if sample & 3 == 0:
            rgb = tuple(float_bits(rng.randrange(1025) / 1024) for _ in range(3))
        elif sample & 3 == 1:
            rgb = rng.choices(edges, k=3)
        else:
            rgb = tuple(rng.getrandbits(32) for _ in range(3))
        probe.machine.mem_write(input_rgb, pack('<3I', *rgb))
        probe.run('probe_hud_tint', input_rgb, integer=True)
        expected = bytes(probe.machine.mem_read(OBJECT, 4))
        for mode, (entry, stop, scale_register) in enumerate(HUD_TINT_ENTRIES[abi]):
            native.write(stack + 0x36c, *rgb)
            native.set(UC_ARM_REG_R4, context)
            native.set(UC_ARM_REG_R1, 255)
            native.set(UC_ARM_REG_SP, stack)
            if scale_register is not None:
                native.set(scale_register, float_bits(255.0))
            colors.clear()
            native.machine.emu_start((BASE + entry) | 1, BASE + stop, count=1200)
            assert native.get(UC_ARM_REG_PC) == BASE + stop, (abi, mode, sample, hex(native.get(UC_ARM_REG_PC) - BASE))
            assert colors == [expected], (abi, mode, sample, tuple(map(hex, rgb)), colors, expected)
    print(f'{abi}: matched 8192 original tint submissions each for the score, timer, and caption.')


def verify_tilt_startup(abi, probe):
    native = OriginalArm(abi)
    border_call, border, end, get_platform, make_sprite, drop_ref, load_animation = TILT_ENTRIES[abi]
    old = abi == 'armeabi'
    definition = DATA + 0x100
    _, _, allocate, _, _, make_string, drop_string, _, _ = ENTRIES[abi]
    _, get_save, drag_preference, _ = DRAG_ENTRIES[abi]
    context, sprite, texture, game, engine, table, clip, cells = (
        DATA + offset for offset in (0x480, 0x700, 0x800, 0x880, 0x8e0, 0x940, 0xa40, 0xb00))
    stack, game_slot, engine_slot = DATA + 0x1400, DATA + 0x970, DATA + 0x974
    position_stub, depth_stub, memset_stub = (DATA + offset for offset in (0x980, 0x990, 0x9a0))
    native.write(game_slot, game)
    native.write(engine_slot, engine)
    native.write(table + 8, position_stub | 1, depth_stub | 1)
    native.write(stack + 0x5c, game_slot)
    native.write(stack + 0x4c, engine_slot)
    assets = Path(__file__).resolve().parents[1] / 'build/jadx-raw-files/assets'
    atlases = tuple(unpack('>2I', (assets / 'gfx' / name).read_bytes()[16:24])
                    for name in ('tutorial_sheet01.png', 'tutorial_sheet01@2x.png'))
    animation = (assets / 'xml_bin/anitut_anim.bin').read_bytes()
    assert unpack('<I', animation[:4])[0] == 2
    # The file reader is replaced. playAnim still executes with the original clip and cell layouts.
    native.write(clip, clip + 0x10)
    pos = 4
    for index in range(2):
        loop, count = unpack('<2I', animation[pos:pos + 8])
        size = 20 * count
        native.write(clip + 0x10 + 0x10 * index, loop, cells, cells + size, cells + size)
        native.machine.mem_write(cells, animation[pos + 8:pos + 8 + size])
        pos += 8 + size
        cells += size
    assert pos == len(animation)
    events = []

    def construct_border(*_):
        target, depth, _ = native.args()
        assert (target, depth) == (context, float_bits(906.0))
        events.append('border')
        native.ret()

    def text(pointer):
        return bytes(native.machine.mem_read(pointer, 64)).split(b'\x00', 1)[0]

    def make_name(*_):
        output, chars, _ = native.args()
        native.write(output, chars)
        native.ret(output)

    def allocate_sprite(*_):
        assert native.args()[0] == 0xe0
        events.append('allocate')
        native.ret(sprite)

    def construct_sprite(*_):
        target, image, name = native.args()
        assert target == sprite
        events.append((text(native.read(image)[0]), text(native.read(name)[0])))
        native.write(sprite, table, 0)
        native.write(sprite + 0x98, texture)
        native.ret()

    def initialize_animation(*_):
        target, path, _ = native.args()
        assert target == sprite and native.read(sprite + 4)[0] == 1
        assert native.machine.mem_read(sprite + 0x4d, 1) == b'\x01'
        events.append(text(native.read(path)[0]))
        native.write(sprite + 0xcc, clip)
        native.ret()

    def position(*_):
        target, x, y = native.args()
        assert target == sprite
        events.append('position')
        native.write(sprite + 0x60, x, y)
        native.ret()

    def depth(*_):
        target, z, _ = native.args()
        assert target == sprite
        events.append('depth')
        native.write(sprite + 0x6c, z)
        native.ret()

    def read_preference(*_):
        # The original Android preference remains false. Inject true for the other branch.
        if drag:
            native.ret(1)

    def observe_platform(*_):
        assert native.args()[0] == engine + 4

    for address, callback in ((border, construct_border), (make_string, make_name), (drop_string, lambda *_: native.ret()),
                              (allocate, allocate_sprite), (drop_ref, lambda *_: native.ret()),
                              (make_sprite, construct_sprite), (load_animation, initialize_animation),
                              (get_save, lambda *_: native.ret()),
                              (drag_preference, read_preference),
                              (get_platform, observe_platform)):
        native.hook(BASE + address, callback)
    for address, callback in ((position_stub, position), (depth_stub, depth)):
        native.machine.mem_write(address, b'\x70\x47')
        native.hook(address, callback)

    imports = DateOriginal.__new__(DateOriginal)
    imports.library, imports.machine = probe, probe.machine
    imports.bind_imports({'memset': memset_stub | 1})
    probe.machine.mem_write(memset_stub, b'\x70\x47')

    def clear(machine, *_):
        target, value, size = (machine.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
        machine.mem_write(target, bytes([value & 255]) * size)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    probe.machine.hook_add(UC_HOOK_CODE, clear, None, memset_stub, memset_stub)
    model_input, model_animation = DATA + 0x400, DATA + 0x500
    probe.machine.mem_write(model_animation, animation)
    counts = [0, 0]
    for case in range(4096):
        index = case >> 8
        daily, pack_mode, drag = ((case >> bit) & 1 for bit in range(3))
        platform = (case >> 3) % 5
        native.write(engine + 0xa8, platform)
        native.write(context + 0xf4, index)
        native.write(context + 0x68, 0)
        native.machine.mem_write(game + 0x2f, bytes([daily]))
        native.machine.mem_write(game + 0x32, bytes([pack_mode]))
        native.machine.mem_write(sprite, bytes(0xe0))
        density = (case >> 5) & 1
        native.machine.mem_write(texture + 0x10, bytes([density]))
        native.write(texture + 0x1c, *atlases[density])
        events.clear()
        native.set(UC_ARM_REG_SP, stack)
        native.set(UC_ARM_REG_R4, context)
        native.set(UC_ARM_REG_R1, index)
        native.set(UC_ARM_REG_R8, engine_slot)
        native.set(UC_ARM_REG_R11, BASE + PREFIX_ENTRIES[abi][1])
        native.set(UC_ARM_REG_R7 if old else UC_ARM_REG_R9, definition)
        native.machine.emu_start((BASE + border_call) | 1, BASE + end, count=3000)
        assert native.get(UC_ARM_REG_PC) == BASE + end, (abi, case)
        probe.machine.mem_write(model_input, pack('<5I', index, daily, pack_mode, drag, platform))
        selected = bool(probe.run('probe_tilt', model_input, model_animation, len(animation), integer=True))
        assert selected == bool(native.read(context + 0x68)[0]), (abi, case, events)
        if selected:
            assert events == ['border', 'allocate', (b'gfx/tutorial_sheet01', b''), 'position',
                              b'xml_bin/anitut_anim.bin', 'depth'], (abi, case, events)
            assert native.read(sprite + 0xd0, 3) == (0, 0, 0) and native.machine.mem_read(sprite + 0xdc, 1) == b'\x01'
            edges = unpack('<4f', native.machine.mem_read(sprite + 0xb4, 16))
            width, height = (dimension >> density for dimension in atlases[density])
            uv = tuple(float_bits(edge * (width if axis % 2 == 0 else height)) for axis, edge in enumerate(edges))
            expected = (*native.read(sprite + 0x60, 2), *native.read(sprite + 0xa8, 2),
                        native.read(sprite + 0x6c)[0], *uv)
            assert unpack('<9I', probe.machine.mem_read(OBJECT, 36)) == expected, (abi, case, expected)
            counts[density] += 1
        else:
            assert events == ['border'], (abi, case, events)
    print(f'{abi}: 4,096 tilt tutorial startup cases and {counts[0]}/{counts[1]} first animation frames at 1x/2x matched.')


def verify(abi, probe):
    native = OriginalArm(abi)
    entry, stop, allocate, level_ctor, drop_ref, make_string, drop_string, banner, menu_ctor = (
        BASE + address for address in ENTRIES[abi])
    context, definition, parent, level, menu, model_input, stack = (
        DATA + offset for offset in (0x340, 0x500, 0x540, 0x580, 0x650, 0xc00, 0x1000))
    strings = tuple(DATA + offset for offset in (0x800, 0x900, 0xa00))
    events = []
    temporaries = {}

    def name(pointer):
        return bytes(native.machine.mem_read(pointer, 64)).split(b'\0', 1)[0]

    def construct_string(*_):
        target, source, _ = native.args()
        label = name(source)
        temporaries[source - 12] = label
        events.append(('string', label))
        native.write(target, source)
        native.ret(target)

    def allocate_object(*_):
        size, _, _ = native.args()
        assert size in (0x6c, 0xf8)
        events.append(('allocate', size))
        native.ret(level if size == 0x6c else menu)

    def construct_level(*_):
        target, layout, background = native.args()
        assert target == level and native.get(UC_ARM_REG_R3) == context
        assert native.read(context + 12)[0] == 0
        reference, = native.read(stack)
        assert native.read(reference)[0] == owner
        assert native.read(parent + 4)[0] == refs + bool(owner)
        events.append(('level', name(native.read(layout)[0]), name(native.read(background)[0])))
        native.ret()

    def release_reference(*_):
        target, _, _ = native.args()
        assert native.read(target)[0] == owner and native.read(context + 12)[0] == level
        events.append(('release parent',))

    def release_string(*_):
        target, _, _ = native.args()
        label = temporaries.pop(target)
        slot, expected = (0xf8, menu) if label == b'xml_bin/level_menu.bin' else (12, level)
        assert native.read(context + slot)[0] == expected
        events.append(('release string', label))
        native.ret()

    def check_banner(*_):
        assert native.args()[0] == context and native.read(parent + 4)[0] == refs
        events.append(('banner',))

    def construct_menu(*_):
        target, source, flag = native.args()
        assert (target, flag, native.get(UC_ARM_REG_R3)) == (menu, 1, 0)
        assert native.read(context + 0xf8)[0] == 0
        events.append(('menu', name(native.read(source)[0])))
        native.ret()

    for address, callback in (
        (allocate, allocate_object), (level_ctor, construct_level), (drop_ref, release_reference),
        (make_string, construct_string), (drop_string, release_string), (banner, check_banner),
        (menu_ctor, construct_menu),
    ):
        native.hook(address, callback)

    count = 0
    menu_name = b'xml_bin/level_menu.bin'
    bonus_background = b'gfx/bonus_BG01'
    backgrounds = (
        b'gfx/bg_firepit01', b'gfx/bg_cottage01', b'gfx/bg_outhouse01', b'gfx/bg_logs01',
        b'gfx/bg_doc01', b'gfx/bg_shed01', b'gfx/bg_wheel01', b'',
    )
    for bonus, owner, refs, layout_index, variant, background in product(
        (0, 1, 0x80, 0xff), (0, parent), (5, 12), range(8), (0, 1, 2, 3), backgrounds,
    ):
        layout = f'xml_bin/standard_{layout_index}.bin'.encode() if variant & 1 else b''
        bonus_layout = f'xml_bin/bonus_{layout_index}.bin'.encode() if variant & 2 else b''
        inputs = []
        for address, value in zip(strings, (layout, background, bonus_layout)):
            for machine in (native.machine, probe.machine):
                machine.mem_write(address, value + b'\0')
            inputs.extend((address, len(value)))
        probe.machine.mem_write(model_input, pack('<6I', *inputs))
        probe.run('probe_assets', model_input, bonus, integer=True)
        first, first_len, second, second_len = unpack('<4I', probe.machine.mem_read(OBJECT, 16))
        model_assets = tuple(bytes(probe.machine.mem_read(ptr, size)) if size else b''
                             for ptr, size in ((first, first_len), (second, second_len)))
        native.write(definition, *strings)
        native.write(context + 8, owner, 0)
        native.write(context + 0xf8, 0)
        native.write(parent + 4, refs)
        native.machine.mem_write(context + 0x10b, bytes((bonus,)))
        for register, value in ((UC_ARM_REG_R4, context), (UC_ARM_REG_R6, 0x10b),
                                (UC_ARM_REG_R7, definition), (UC_ARM_REG_R9, definition),
                                (UC_ARM_REG_R10, stack + 0x380), (UC_ARM_REG_SP, stack)):
            native.set(register, value)
        events.clear()
        native.machine.emu_start(entry | 1, stop, count=350)
        assert native.get(UC_ARM_REG_PC) == stop
        expected = [('string', bonus_background)] if bonus else []
        expected.extend((('allocate', 0x6c), ('level', *model_assets), ('release parent',)))
        if bonus:
            expected.append(('release string', bonus_background))
        expected.extend((('banner',), ('string', menu_name), ('allocate', 0xf8),
                         ('menu', menu_name), ('release string', menu_name)))
        assert events == expected, (abi, bonus, events, expected)
        assert not temporaries
        count += 1
    print(f'{abi}: matched {count} original constructor asset selections and checked Level/HUD creation order.')


def verify_constructor_callers(abi):
    # Start just after object allocation and stop on entry to LevelContext.
    # The first caller embeds the last catalog entry. The other two load gameplay records.
    sites = {
        'armeabi': (0x15f9b0, (0x118e40, 0x143984, 0x143d44), (UC_ARM_REG_R9, UC_ARM_REG_R7, UC_ARM_REG_R7)),
        'armeabi-v7a': (0x15e2a4, (0x1168fc, 0x141ac6, 0x141d42), (UC_ARM_REG_R7, UC_ARM_REG_R9, UC_ARM_REG_R8)),
        'x86': (0x1d82f0, (0x160826, 0x1ace4d, 0x1ad248), ()),
    }
    entry, starts, descriptor_regs = sites[abi]
    path = Path(__file__).resolve().parents[1] / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    machine = NativeLibrary(path.read_bytes()).machine
    obj, desc, startup, frame, stack = (DATA + off for off in (0x100, 0x300, 0x500, 0x1000, 0x1400))
    for caller, start in enumerate(starts):
        for case in range(128):
            index = case * 167
            score = (case * 0x9e3779b9) & 0xffffffff
            bonus = case & 1
            machine.mem_write(startup + 0x28, pack('<I', index))
            machine.mem_write(startup + 0x3f, bytes([bonus]))
            machine.mem_write(startup + 0x4c, pack('<I', score))
            machine.mem_write(stack, b'\xa5' * 24)
            if abi == 'x86':
                machine.mem_write(frame - 0x930, pack('<I', startup))
                machine.mem_write(frame - 0x94, pack('<I', desc))
                for reg, value in ((UC_X86_REG_EAX, obj), (UC_X86_REG_EBP, frame), (UC_X86_REG_ESP, stack),
                                   (UC_X86_REG_EDI, desc if caller else index)):
                    machine.reg_write(reg, value)
                machine.emu_start(BASE + start, BASE + entry, count=32)
                assert machine.reg_read(UC_X86_REG_EIP) == BASE + entry
                args = unpack('<6I', machine.mem_read(machine.reg_read(UC_X86_REG_ESP) + 4, 24))
            else:
                for reg, value in ((UC_ARM_REG_R0, obj), (UC_ARM_REG_R11, startup), (UC_ARM_REG_SP, stack),
                                   (descriptor_regs[caller], desc)):
                    machine.reg_write(reg, value)
                if not caller:
                    machine.reg_write(UC_ARM_REG_R5 if abi == 'armeabi' else UC_ARM_REG_R8, index)
                machine.emu_start((BASE + start) | 1, BASE + entry, count=32)
                assert machine.reg_read(UC_ARM_REG_PC) == BASE + entry
                args = tuple(machine.reg_read(r) for r in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3))
                args += unpack('<2I', machine.mem_read(stack, 8))
            assert args == (obj, desc, index, int(not caller), bonus if caller else 0, score if caller else 0)
    print(f'{abi}: 384 LevelContext calls matched menu and gameplay argument selection.')


def verify_embedded_hud_visibility(abi):
    native = OriginalArm(abi)
    start, stop = (0x1606a4, 0x160708) if abi == 'armeabi' else (0x15f102, 0x15f166)
    context, bars, markers, vtable, hide, release = (
        DATA + n for n in (0x400, 0x680, 0x6c0, 0x700, 0x780, 0x790))
    score, caption, menu = (DATA + n for n in (0x800, 0x810, 0x820))
    bar = [DATA + 0x830 + 16 * i for i in range(3)]
    marker = [DATA + 0x860 + 16 * i for i in range(3)]
    native.write(context + 0x20, score, caption)
    native.write(context + 0x40, markers)
    native.write(bars, *bar)
    native.write(markers, *marker)
    native.write(vtable + 4, release | 1)
    native.write(vtable + 16, hide | 1)
    for obj in [score, caption, menu, *bar, *marker]:
        native.write(obj, vtable)

    def set_visible(*_):
        receiver, visible, _ = native.args()
        assert visible == 0
        events.append(receiver)
        native.ret()

    def release_menu(*_):
        receiver = native.args()[0]
        assert receiver == menu and native.read(context + 0xf8)[0] == menu
        events.append(receiver)
        native.ret()

    native.hook(hide, set_visible)
    native.hook(release, release_menu)
    for embedded, has_menu, count in product((0, 1), (0, 1), range(4)):
        events = []
        native.machine.mem_write(context + 0x108, bytes([embedded]))
        native.write(context + 0xf8, menu if has_menu else 0)
        native.write(context + 0x28, bars, bars + 4 * count)
        native.set(UC_ARM_REG_R4, context)
        native.set(UC_ARM_REG_SP, STACK - 0x500)
        native.machine.emu_start((BASE + start) | 1, BASE + stop, count=350)
        assert native.get(UC_ARM_REG_PC) == BASE + stop
        expected = [caption, score]
        for i in range(count):
            expected.extend((bar[i], marker[i]))
        if has_menu:
            expected.append(menu)
        assert events == (expected if embedded else [])
        assert native.read(context + 0xf8)[0] == (menu if has_menu and not embedded else 0)
    print(f'{abi}: 16 embedded and playable HUD hide/release branches matched.')


def verify_initial_timed_bar(abi):
    native = OriginalArm(abi)
    old = abi == 'armeabi'
    start, normal, finish, setup, release, assign = (
        (0x160590, 0x160ab4, 0x1606a4, 0x15a900, 0x1156cc, 0x157254) if old else
        (0x15f00c, 0x15f4fc, 0x15f102, 0x158f98, 0x11340c, 0x155868))
    context, layout, source, game_slot, game, thresholds, bar_list, sprite, descriptor = (
        DATA + offset for offset in (0x400, 0x680, 0x700, 0x780, 0x7a0, 0x800, 0x860, 0x900, 0x9f0))
    stack = STACK - 0x600
    output = stack + 0xec
    temporary = stack + (0x2b4 if old else 0x308)
    descriptor_slot = stack + (0x2cc if old else 0x314)
    native.write(stack + 0x5c, game_slot)
    native.write(game_slot, game)
    events = []

    def make_bar(*_):
        assert native.args() == (output, context, layout)
        assert native.get(UC_ARM_REG_R3) == descriptor_slot
        name, *args = native.read(stack, 10)
        assert native.machine.mem_read(name, 8) == b'barBlue\0'
        assert args == [context + 0x28, 903, 1, float_bits(1), float_bits(1), 255, 255, 255, 255]
        native.write(sprite + 4, 2)
        native.write(output, sprite)
        native.write(descriptor_slot, descriptor)
        native.write(bar_list, sprite)
        native.write(context + 0x28, bar_list, bar_list + 4, bar_list + 4)
        events.append('create')
        native.ret()

    def drop_reference(*_):
        slot = native.args()[0]
        assert slot == (temporary if len(events) == 1 else output)
        item = native.read(slot)[0]
        if item:
            assert item == sprite
            native.write(item + 4, native.read(item + 4)[0] - 1)
        native.write(slot, 0)
        events.append('drop')
        native.ret()

    def assign_descriptor(*_):
        assert native.args()[:2] == (context + 0x15c, descriptor)
        events.append('descriptor')
        native.ret()

    for offset, hook in ((setup, make_bar), (release, drop_reference), (assign, assign_descriptor)):
        native.hook(BASE + offset, hook)
    for stop in (normal, finish):
        native.machine.hook_add(UC_HOOK_CODE, lambda *_: native.stop(), None, BASE + stop, BASE + stop)

    rng = Random(0x16061a)
    for case in range(512):
        timed = case % 8 != 0
        native.machine.mem_write(context + 0x10b, bytes((timed,)))
        native.write(context + 0x6c, thresholds, thresholds, thresholds + 16)
        values = tuple(rng.getrandbits(32) for _ in range(3))
        native.write(source + 0xc, *values)
        native.write(game + 0x3c, 0)
        native.set(UC_ARM_REG_R4, context)
        native.set(UC_ARM_REG_R10, layout)
        native.set(UC_ARM_REG_R7 if old else UC_ARM_REG_R9, source)
        native.set(UC_ARM_REG_SP, stack)
        events.clear()
        native.machine.emu_start((BASE + start) | 1, BASE + finish + 2, count=200)
        assert native.get(UC_ARM_REG_PC) == BASE + (finish if timed else normal)
        assert events == (['create', 'drop', 'drop', 'descriptor'] if timed else [])
        if timed:
            assert native.read(context + 0x70)[0] == thresholds + 12
            assert native.read(thresholds, 3) == values
            assert native.read(sprite + 4)[0] == 2 and native.read(temporary)[0] == sprite
            assert native.read(game + 0x3c)[0] == float_bits(64)
    print(f'{abi}: 512 playable HUD selections, including 448 initial blue bars with original threshold and speed writes.')


def verify_initial_progress_masks(abi):
    native = OriginalArm(abi)
    old = abi == 'armeabi'
    paths = ((0x160b1a, 0x160b36), (0x160ba6, 0x160bc2), (0x160c2c, 0x160c48)) if old else (
        (0x15f564, 0x15f57a), (0x15f5ec, 0x15f602), (0x15f66e, 0x15f684))
    context, sprite, texture, stack = DATA + 0x400, DATA + 0x800, DATA + 0xa00, STACK - 0x500
    native.write(stack + (0x2b4 if old else 0x308), sprite)
    native.write(sprite + 0x98, texture)
    for start, stop in paths:
        for case in range(256):
            x, y = case * 3 - 93, case * 5 - 121
            height, half = case % 49 - 11, case & 1
            native.write(texture + 16, half, 119, 81, 128, 256)
            native.write(context + 0x16c, x, y)
            native.write(context + 0x188, height)
            native.write(sprite + 0xa8, *([0xdeadbeef] * 2), 0, *([0xdeadbeef] * 4))
            native.set(UC_ARM_REG_R4, context)
            native.set(UC_ARM_REG_SP, stack)
            native.machine.emu_start((BASE + start) | 1, BASE + stop, count=1000)
            assert native.get(UC_ARM_REG_PC) == BASE + stop
            assert native.read(sprite + 0xa8, 2) == (0, float_bits(height))
            uv = (x / (128 >> half), y / (256 >> half), x / (128 >> half), (y + height) / (256 >> half))
            assert native.read(sprite + 0xb4, 4) == tuple(map(float_bits, uv)), (abi, hex(start), case)
    print(f'{abi}: 768 initial bronze, silver and gold masks matched the original constructor and setter.')


def verify_ui_sprite_size(abi):
    native = OriginalArm(abi)
    start, end = (0x15a990, 0x15a9c8) if abi == 'armeabi' else (0x15901c, 0x159058)
    obj, desc, slots = DATA + 0x400, DATA + 0x600, DATA + 0x800
    native.write(slots, obj, desc)
    rng = Random(0x1d1f30)
    limits = (0, 1, -1, 2**24, -2**24, 2**31-1, -2**31)
    def signed(value):
        return ((value + 2**31) % 2**32) - 2**31
    for i in range(4096):
        x, y = limits[i % len(limits)], limits[(i // len(limits)) % len(limits)]
        w, h = rng.randrange(-255, 256), rng.randrange(-255, 256)
        width = 0 if i & 1 else rng.randrange(1, 513)
        height = rng.randrange(-30, 600)
        if i % 8 == 0:
            axes = i // 8 % 3 + 1
            if axes & 1:
                w = 0
            if axes & 2:
                h = 0
            height = 16
        native.write(desc + 16, x, y, signed(x + w), signed(y + h), 0, 0, width, height)
        native.set(UC_ARM_REG_R4, slots)
        native.set(UC_ARM_REG_R5, slots + 4)
        native.set(UC_ARM_REG_SP, STACK - 0x100)
        native.machine.emu_start((BASE + start) | 1, BASE + end, count=300)
        assert native.get(UC_ARM_REG_PC) == BASE + end
        expected = (width, height) if width else (w, h)
        assert native.read(obj + 0xa8, 2) == tuple(map(float_bits, expected)), (abi, i, expected)
    print(f'{abi}: 4096 original HUD sprite dimensions matched, including 512 constant-coordinate masks with explicit sizes.')


def verify_hud_sprite_references(abi):
    native = OriginalArm(abi)
    old = abi == 'armeabi'
    start, end, allocate, release, drop = ((0x15aa58, 0x15aa78, 0x1ba4ac, 0x1bab5c, 0x1156cc) if old else
                                          (0x1590ee, 0x15910a, 0x1b7424, 0x1b7ac0, 0x11340c))
    vector, temporary, first, expanded, sprites = (DATA + off for off in (0x400, 0x440, 0x500, 0x580, 0x700))
    def grow(*_):
        assert native.args()[0] == 4 * max(1, count * 2)
        events.append('grow')
        native.ret(expanded)
    def free(*_):
        assert native.args()[0] == first
        events.append('free')
        native.ret()
    native.hook(BASE + allocate, grow)
    native.hook(BASE + release, free)
    for count, spare in product(range(9), (False, True)):
        items = tuple(sprites + 16 * i for i in range(count + 1))
        for obj in items:
            native.write(obj, 0, 1)
        if count:
            native.write(first, *items[:-1])
        storage = first if count or spare else 0
        native.write(vector, storage, storage + 4 * count, storage + 4 * (count + spare))
        native.write(temporary, items[-1])
        native.set(UC_ARM_REG_R4, temporary)
        native.set(UC_ARM_REG_R6, vector)
        native.set(UC_ARM_REG_SP, STACK - 0x200)
        events = []
        native.machine.emu_start((BASE + start) | 1, BASE + end, count=4000)
        assert native.get(UC_ARM_REG_PC) == BASE + end
        owner, used, capacity = native.read(vector, 3)
        assert owner == (first if spare else expanded) and used == owner + len(items) * 4
        assert capacity == owner + 4 * (len(items) if spare else max(1, 2 * count))
        assert events == ([] if spare else ['grow', 'free'] if count else ['grow'])
        assert native.read(owner, len(items)) == items and native.read(items[-1] + 4) == (2,)
        native.call(BASE + drop, temporary)
        assert native.get(UC_ARM_REG_PC) == RETURN and native.read(temporary) == (0,)
        assert all(native.read(obj + 4) == (1,) for obj in items)
    print(f'{abi}: 18 HUD sprite append and reference-release paths matched.')


def verify_resource_cleanup(abi):
    native = OriginalArm(abi)
    old = abi == 'armeabi'
    entry, end, reader_dtor, string_release, menu_dtor, delete_array = (
        (0x160818, 0x1608f2, 0xc75f0, 0x1de4d4, 0xe8360, 0x1ba890) if old else
        (0x15f27a, 0x15f368, 0xc359c, 0x1db408, 0xe6c24, 0x1b77d4))
    stack = DATA + 0x1000
    font, ui = stack + 0x34c, stack + 0x338
    menu, name = DATA + 0x400, DATA + 0x800
    stream = stack + 0x384
    got = BASE + PREFIX_ENTRIES[abi][1]
    displacement, = native.read(BASE + (0x160a7c if old else 0x15f4d8))
    wide_empty, = native.read((got + displacement) & 0xffffffff)
    sprite, sprite_slot = DATA + 0xb00, stack + (0x2b4 if old else 0x308)
    native.hook(BASE + reader_dtor, lambda *_: calls.append(('reader', native.args()[0])))

    def release_name(*_):
        assert native.args()[:2] == (name, stack + (0x2fc if old else 0x32c))
        calls.append(('name', name))
        native.ret()

    def release(kind):
        def record(*_):
            calls.append((kind, native.args()[0]))
            native.ret()
        return record

    native.hook(BASE + string_release, release_name)
    native.hook(BASE + menu_dtor, release('menu'))
    native.hook(BASE + delete_array, release('free'))
    native.hook(BASE + (0x1cd724 if old else 0x1ca854), release('locale'))
    native.hook(BASE + (0x1bc85c if old else 0x1b989c), release('ios'))
    for font_mode, ui_mode in product(range(4), repeat=2):
        native.write(sprite_slot, sprite if font_mode & 1 else 0)
        native.write(sprite + 4, 2)
        native.write(stream + 0x30, wide_empty + 12)
        native.write(stack + 0x64, stream + 8)
        expected = [('locale', stream + 0x28), ('ios', stream + 0x34)]
        for reader, mode in ((font, font_mode), (ui, ui_mode)):
            data = DATA + (0x900 if reader == font else 0xa00)
            native.write(reader, 0, (mode & 1) << 8, data if mode & 2 else 0, 16, 0)
            expected.append(('reader', reader))
            if mode == 3:
                expected.append(('free', data))
            if reader == font:
                expected.append(('name', name))
        expected.append(('menu', menu))
        native.write(stack + 0x360, name + 12)
        native.set(UC_ARM_REG_SP, stack)
        native.set(UC_ARM_REG_R11, got)
        native.set(UC_ARM_REG_R9 if old else UC_ARM_REG_R8, stream)
        native.set(UC_ARM_REG_R10, menu)
        calls = []
        native.machine.emu_start((BASE + entry) | 1, BASE + end, count=800)
        assert native.get(UC_ARM_REG_PC) == BASE + end and calls == expected, (abi, calls, expected)
        assert native.read(sprite_slot) == (0,) and native.read(sprite + 4) == (2 - (font_mode & 1),)
    print(f'{abi}: 16 constructor cleanups matched sprite release, stream, readers, font name and menu order.')


def verify_caption_source(abi):
    native = OriginalArm(abi)
    old = abi == 'armeabi'
    start, stop, signed, unsigned, string, persistent = (
        (0x16049a, 0x1604c0, 0x1dad9c, 0x1dada4, 0x1da804, 0x11ab10) if old else
        (0x15eef6, 0x15ef32, 0x1d7dac, 0x1d7db0, 0x1d7850, 0x118570))
    game, profile, dates, header = (DATA + x for x in (0x400, 0x500, 0x800, 0xa00))
    stack = STACK - 0x500
    native.write(profile + 0x58, dates)
    values = ('', '2026-12-01', '日期', 'a\0b', '12:31', '\n')
    for i, value in enumerate(values):
        record = header + i * 0x60
        native.write(dates + 4 * i, record + 12)
        native.write(record, len(value), len(value), 0)
        native.machine.mem_write(record + 12, value.encode('utf-32-le') + bytes(4))
    def capture(mode):
        def insert(*_):
            stream, value, count = native.args()
            assert stream == stack + 0x38c
            if mode == 'date':
                value = bytes(native.machine.mem_read(value, 4 * count)).decode('utf-32-le')
            observed.append((mode, value))
            native.ret(stream)
        return insert
    native.hook(BASE + persistent, lambda *_: native.ret(profile))
    for fn, mode in ((signed, 'pack'), (unsigned, 'campaign'), (string, 'date')):
        native.hook(BASE + fn, capture(mode))
    edges = (0, 1, 59, 60, 119, 120, 0x7fffffff, 0x80000000, 0xfffffffe, 0xffffffff)
    for case in range(4096):
        daily, pack_mode = case % 3 == 0, bool((case // 3) & 1)
        index = case // 3 % len(values) if daily else edges[case // 6 % len(edges)] if case & 2 else case * 1009
        native.machine.mem_write(game + 0x2f, bytes([daily]))
        native.machine.mem_write(game + 0x32, bytes([pack_mode]))
        native.write(stack + (0x70 if old else 0x6c), index)
        native.set(UC_ARM_REG_SP, stack)
        native.set(UC_ARM_REG_R3, game)
        native.set(UC_ARM_REG_R0, 0x2f)
        observed = []
        native.machine.emu_start((BASE + start) | 1, BASE + stop, count=1000)
        expected = ('date', values[index]) if daily else (
            ('pack', index % 60 + 1) if pack_mode else ('campaign', (index + 1) & 0xffffffff))
        assert native.get(UC_ARM_REG_PC) == BASE + stop and observed == [expected], (abi, case, observed, expected)
    print(f'{abi}: 4096 original campaign, pack and daily caption selections matched.')


def verify_initial_timer_source(abi):
    old = abi == 'armeabi'
    start, init, profile_fn, game_offset, insert, length, append, stop = (
        (0x161158, 0x1ca160, 0x11ab10, 0x16129c, 0x1db32c, 0x1ef108, 0x1da804, 0x1611aa) if old else
        (0x15fb76, 0x1c718c, 0x118570, 0x160174, 0x1d82f8, 0x644c8, 0x1d7850, 0x15fbd2))
    native = OriginalArm(abi)
    profile, game, game_slot, got_slot, context, campaign, daily = (
        DATA + offset for offset in (0x200, 0x400, 0x600, 0x700, 0x1000, 0x1200, 0x1500))
    stack = STACK - 0x800
    stream = stack + 0x38c
    native.write(game_slot, game)
    native.write(got_slot, game_slot)
    native.write(profile + 0x8c, campaign)
    native.write(profile + 0x98, daily)

    def construct_stream(*_):
        assert native.args()[:2] == (stream - 8, 0x18)
        events.append('construct')
        native.ret()

    def insert_seconds(*_):
        receiver, _, low = native.args()
        assert receiver == stream
        events.append((native.get(UC_ARM_REG_R3) << 32) | low)
        native.ret(receiver)

    def suffix_length(*_):
        assert native.read(native.args()[0], 3) == (ord('.'), ord('0'), 0)
        native.ret(2)

    def append_suffix(*_):
        receiver, text, count = native.args()
        assert receiver == stream and count == 2
        events.append(native.read(text, count))
        native.ret(receiver)

    native.hook(BASE + init, construct_stream)
    native.hook(BASE + profile_fn, lambda *_: native.ret(profile))
    native.hook(BASE + insert, insert_seconds)
    native.hook(BASE + length, suffix_length)
    native.hook(BASE + append, append_suffix)
    limits = [0, 0x80000000, 1, 0x807fffff, 0x7f7fffff, 0x7f800000, 0xff800000, 0x7fffffff, 0xff800001]
    limits.extend(map(float_bits, (10, 11, 12, 13, 14, 16, 18, 22, 23, 27, 35, 1.5, 999999, 999999.5, 1000000)))
    rng = Random(0x1d82f0)
    limits.extend(rng.getrandbits(32) for _ in range(4096 - len(limits)))
    got = got_slot - native.read(BASE + game_offset)[0]
    for case, bits in enumerate(limits):
        from_daily = case & 1
        index = (case // 2) % 16
        native.machine.mem_write(game + 0x2f, bytes([from_daily]))
        native.write(context + 0xf4, index)
        selected, other = (daily, campaign) if from_daily else (campaign, daily)
        native.write(selected + index * 0x2c + 0x18, bits)
        native.write(other + index * 0x2c + 0x18, bits ^ 0x80000000)
        native.set(UC_ARM_REG_SP, stack)
        native.set(UC_ARM_REG_R4, context)
        native.set(UC_ARM_REG_R9 if old else UC_ARM_REG_R8, stream - 8)
        native.set(UC_ARM_REG_R11, got)
        events = []
        native.machine.emu_start((BASE + start) | 1, BASE + stop, count=300)
        if (bits & 0x7fffffff) > 0x7f800000:
            expected = ((bits & 0x80000000) << 32) | 0x7ff0000000000000 | ((bits & 0x007fffff) << 29)
            if not old:
                expected |= 1 << 51
        else:
            seconds, = unpack('<f', pack('<I', bits))
            expected, = unpack('<Q', pack('<d', seconds))
        assert native.get(UC_ARM_REG_PC) == BASE + stop
        assert events == ['construct', expected, (ord('.'), ord('0'))], (abi, case, events, expected)
    print(f'{abi}: 4096 original initial countdown sources, stream arguments and suffixes matched.')


if __name__ == '__main__':
    for target in (*ENTRIES, 'x86'):
        verify_constructor_callers(target)
    for target in ENTRIES:
        with TemporaryDirectory() as directory:
            probe = compile_probe(Path(directory), target, SOURCE, ('level_context.cpp', 'sprite_animation.cpp'))
            verify_prefix(target, probe)
            verify_drag_startup(target)
            verify_control_tail(target, probe)
            verify_hud_font_dispatch(target)
            verify_caption_source(target)
            verify_initial_timer_source(target)
            verify_resource_cleanup(target)
            verify_ui_sprite_size(target)
            verify_initial_progress_masks(target)
            verify_embedded_hud_visibility(target)
            verify_initial_timed_bar(target)
            verify_hud_sprite_references(target)
            verify_hud_tint(target, probe)
            verify_tilt_startup(target, probe)
            verify(target, probe)

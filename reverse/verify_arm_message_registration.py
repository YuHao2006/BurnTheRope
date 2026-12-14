"""Compare original ARM message registration helpers with recovered storage logic."""

from pathlib import Path
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_PC

from verify_initial_rope_distance_arm import compile_probe
from verify_legacy_date import DateOriginal
from verify_native_abis import BASE, DATA, RETURN
from verify_system_exception_arm import OriginalArm


CALLBACK_PAIRS = (
    (0x110ac4, 0x10e75c), (0x11e454, 0x11be28), (0x120898, 0x11e180), (0x12224c, 0x11fb98),
    (0x151518, 0x150320), (0x152a98, 0x151770), (0x162390, 0x161028), (0x169618, 0x167d14),
)
NAME_PAIRS = ((0x151d64, 0x150a0c), (0x152acc, 0x1517a0))
TARGETS = {
    'armeabi': (0x1ba4ac, 0x1bab5c, 0x1ee868, 0x1df088, 0x1dee04, 0x983c5),
    'armeabi-v7a': (0x1b7424, 0x1b7ac0, 0x64060, 0x1dbff0, 0x1dbd3c, 0x9b265),
}
VECTOR, OLD_STORAGE, VALUE, NEW_STORAGE, OPS = (DATA + n for n in (0x500, 0x600, 0x740, 0x900, 0xc00))
ALLOCATE, RELEASE, COPY = (DATA + n for n in (0xd00, 0xd10, 0xd20))

SOURCE = r'''
#include "legacy_word_buffer.hpp"

using Buffer = btr::LegacyWordBuffer<std::uint32_t>;
struct Ops { Buffer::Allocate allocate; Buffer::Release release; };

extern "C" void append_deserializer(Buffer& buffer, const std::uint32_t& caller, std::uint32_t standard,
        const Ops& ops) {
    buffer.pushBack(buffer.last == buffer.capacity ? caller : standard, ops.allocate, ops.release);
}
'''


def run_vector(abi, restored):
    column = tuple(TARGETS).index(abi)
    allocate, release, copy, _, _, standard = TARGETS[abi]
    standard += BASE
    native = OriginalArm(abi)
    original_events, restored_events = [], []

    def native_allocate(*_):
        original_events.append(('allocate', native.args()[0]))
        native.ret(NEW_STORAGE)

    def native_release(*_):
        original_events.append(('release', native.args()[0]))
        native.ret()

    def native_copy(*_):
        destination, source, count = native.args()
        if count:
            native.machine.mem_write(destination, bytes(native.machine.mem_read(source, count)))
        native.ret(destination)

    def restored_allocate(*_):
        restored_events.append(('allocate', restored.args(1)[0]))
        restored.result(NEW_STORAGE)

    def restored_release(*_):
        restored_events.append(('release', restored.args(1)[0]))

    def restored_copy(*_):
        destination, source, count = restored.args(3)
        if count:
            restored.machine.mem_write(destination, bytes(restored.machine.mem_read(source, count)))
        restored.result(destination)

    native.hook(BASE + allocate, native_allocate)
    native.hook(BASE + release, native_release)
    native.hook(BASE + copy, native_copy)
    restored.hook(ALLOCATE, restored_allocate)
    restored.hook(RELEASE, restored_release)
    restored.hook(COPY, restored_copy)
    restored.bind_imports({name: COPY for name in ('memcpy', '__aeabi_memcpy', '__aeabi_memcpy4')})
    restored.write(OPS, ALLOCATE, RELEASE)

    for pair in CALLBACK_PAIRS:
        for case in range(256):
            size = case % 17
            spare = (case // 17) % 2
            capacity = size + spare
            caller = (0x137b492d * (case + 1)) & 0xffffffff
            if capacity:
                fields = (OLD_STORAGE, OLD_STORAGE + 4 * size, OLD_STORAGE + 4 * capacity)
            else:
                fields = (0, 0, 0)
            prior = tuple(0x30c64000 + index * 11 + case for index in range(size))
            for machine in (native, restored):
                machine.write(VECTOR, *fields)
                machine.write(VALUE, caller)
                machine.write(OLD_STORAGE, *prior, 0xadef1280)
                machine.write(NEW_STORAGE, *([0x8c29a49e] * (2 * size + 2)))
            original_events.clear()
            restored_events.clear()
            native.call(BASE + pair[column], VECTOR, VALUE, instruction_limit=4000)
            assert native.get(UC_ARM_REG_PC) == RETURN
            restored.call('append_deserializer', VECTOR, VALUE, standard, OPS)
            first, last, limit = native.read(VECTOR, 3)
            assert (first, last, limit) == restored.read(VECTOR, 3)
            assert last - first == 4 * (size + 1)
            assert native.read(first, size + 1) == restored.read(first, size + 1)
            assert native.read(first, size + 1) == (*prior, standard if spare else caller)
            assert original_events == restored_events
            if spare:
                assert not original_events and first == OLD_STORAGE and limit == fields[2]
            else:
                assert original_events[0] == ('allocate', max(1, 2 * size) * 4) and first == NEW_STORAGE
                if fields[0]:
                    assert original_events[1:] == [('release', OLD_STORAGE)]
                else:
                    assert len(original_events) == 1
    print(f'{abi}: {len(CALLBACK_PAIRS) * 256:,} message deserializer appends matched')


def run_names(abi):
    column = tuple(TARGETS).index(abi)
    _, _, _, copy, append, _ = TARGETS[abi]
    native = OriginalArm(abi)
    events = []
    destination, source = VECTOR, VALUE

    def copy_name(*_):
        receiver, input_name, _ = native.args()
        assert (receiver, input_name) == (destination, source) and not events
        initial = native.read(input_name)[0]
        native.write(receiver, initial)
        events.append(('copy', initial))
        native.ret(receiver)

    def append_suffix(*_):
        receiver, suffix, size = native.args()
        assert receiver == destination and size == 2
        assert native.read(receiver) == native.read(source)
        events.append(('suffix', bytes(native.machine.mem_read(suffix, size))))
        native.write(receiver, NEW_STORAGE)
        native.ret(receiver)

    native.hook(BASE + copy, copy_name)
    native.hook(BASE + append, append_suffix)
    for pair in NAME_PAIRS:
        for case in range(256):
            events.clear()
            initial = OLD_STORAGE + (case & 63)
            native.write(source, initial)
            native.write(destination, 0, 0xca9104e2)
            assert native.call(BASE + pair[column], destination, source) == destination
            assert native.get(UC_ARM_REG_PC) == RETURN
            assert events == [('copy', initial), ('suffix', b' *')]
            assert native.read(destination, 2) == (NEW_STORAGE, 0xca9104e2)
    print(f'{abi}: {len(NAME_PAIRS) * 256:,} message type name copies and suffix appends matched')


if __name__ == '__main__':
    with TemporaryDirectory() as directory:
        for abi in TARGETS:
            probe = compile_probe(Path(directory), abi, SOURCE)
            run_vector(abi, DateOriginal(probe.elf.data))
            run_names(abi)

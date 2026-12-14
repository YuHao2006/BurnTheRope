"""Compare MsgAccel clone records from both original ARM libraries with recovered C++."""

import random
import struct
from pathlib import Path
from tempfile import TemporaryDirectory

from unicorn.arm_const import UC_ARM_REG_PC
from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, OBJECT, RETURN
from verify_system_exception_arm import OriginalArm

SOURCE = r'''
#include "legacy_menu_messages.hpp"
#include <cstdint>

using Message = btr::LegacyValueMenuMessage<float, 3>;
static_assert(sizeof(Message) == 20);

extern "C" unsigned clone_accel(const Message* source, Message* target, unsigned dispatch) {
    static Message* result;
    result = target;
    const btr::LegacyMenuAssetOps ops{
        [](std::size_t size) -> void* { return size == sizeof(Message) ? result : nullptr; },
        nullptr, nullptr, nullptr, nullptr};
    return reinterpret_cast<unsigned>(btr::cloneLegacyValueMenuMessage(*source, dispatch, ops));
}
'''

def verify(abi, addresses, folder):
    entry, allocate, vtable = map(lambda offset: BASE + offset, addresses)
    native = OriginalArm(abi)
    probe = compile_probe(folder, abi, SOURCE)
    target = DATA + 0x400
    raw_layout = struct.Struct('<5I')
    calls = []
    native_object = 0x55aa1234

    def new_message(*_):
        calls.append(native.args()[0])
        native.ret(target)

    native.hook(allocate, new_message)
    rng = random.Random(0xacc31)
    for i in range(4096):
        words = [rng.getrandbits(32) for _ in range(4)]
        if i < 8:
            words[1] = (0, 0x80000000, 0x7f800000, 0xff800000, 0x7fc00001, 0x7f800001, 1, 0xffffffff)[i]
        before = raw_layout.pack(native_object, *words)
        native.machine.mem_write(OBJECT, before)
        probe.machine.mem_write(OBJECT, before)
        for machine in (native.machine, probe.machine):
            machine.mem_write(target - 4, b'\xce' * 28)
        calls.clear()
        assert native.call(entry, OBJECT) == target
        assert native.get(UC_ARM_REG_PC) == RETURN and calls == [20]
        assert probe.run('clone_accel', target, vtable + 8) == target
        expected = b'\xce' * 4 + raw_layout.pack(vtable + 8, *words) + b'\xce' * 4
        for machine in (native.machine, probe.machine):
            assert machine.mem_read(target - 4, 28) == expected, (abi, i, machine.mem_read(target - 4, 28).hex(), expected.hex())
            assert machine.mem_read(OBJECT, 20) == before
    print(f'{abi} MsgAccel clone: 4,096 bitwise messages, 20-byte allocation and guard bytes matched.')

if __name__ == "__main__":
    with TemporaryDirectory() as folder:
        for abi, addresses in {
            'armeabi': (0x1672e4, 0x1ba4ac, 0x231a98),
            'armeabi-v7a': (0x165914, 0x1b7424, 0x228aa0),
        }.items():
            verify(abi, addresses, Path(folder))
    
    
    

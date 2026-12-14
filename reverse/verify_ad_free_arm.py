"""Run the two original local ad-free progress JNI entries on both ARM builds."""

import struct

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_SP

from verify_native_abis import BASE, DATA, RETURN
from verify_stringstream_arm import load_relocated


ADDRESSES = {
    'armeabi': (0x167978, 0x168da8, 0x235b20, 0x235740, 0x235868, 0x235314, 0x23562c, 0x22f6b0,
                0x1b9544, 0x145874, 0x1b96dc, 0x1bafac, 0x0e7229, 0x235000, 0x1459ac,
                0x1df628, 0x1df088, 0x168ad8, 0x0c5da8, 0x1de4d4),
    'armeabi-v7a': (0x165fc4, 0x16745c, 0x22cb20, 0x22c740, 0x22c868, 0x22c314, 0x22c62c, 0x2266b8,
                    0x1b6680, 0x1439f4, 0x1b675c, 0x1b7fd8, 0x0e5a81, 0x22c000, 0x143b44,
                    0x1dc568, 0x1dbff0, 0x167178, 0x0c1d64, 0x1db408),
}


def verify(abi):
    (get, set_, environment, progress, guard, engine, message_id, dispatch, acquire, construct, release,
     atexit, destructor, module, save, string, copy, check, send, dispose) = (
        BASE + address for address in ADDRESSES[abi])
    machine = load_relocated(abi)
    engines = DATA + 0x800, DATA + 0x900
    representation, stack = DATA + 0xa00, DATA + 0x1800
    characters = representation + 12
    registers = UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2
    flag = progress + 0xd4
    title = b'title_menu\0'
    events = []

    def read(address, count=1):
        return struct.unpack(f'<{count}I', machine.mem_read(address, count * 4))

    def write(address, *words):
        machine.mem_write(address, struct.pack(f'<{len(words)}I', *words))

    def raw_flag():
        return machine.mem_read(flag, 1)[0]

    def args():
        return tuple(machine.reg_read(register) for register in registers)

    def ret(value=None):
        if value is not None:
            machine.reg_write(UC_ARM_REG_R0, value)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def acquire_guard(*_):
        assert args()[0] == guard and not read(guard)[0] & 1
        events.append('acquire')
        ret(1)

    def construct_progress(*_):
        assert args()[0] == progress and raw_flag() == initial
        events.append('construct')
        ret()

    def release_guard(*_):
        assert args()[0] == guard
        write(guard, read(guard)[0] | 1)
        events.append('publish')
        ret()

    def register_progress(*_):
        assert args() == (progress, destructor, module) and read(guard)[0] & 1
        events.append('register')
        ret(0)

    def save_progress(*_):
        assert args()[0] == progress and raw_flag() == int(bool(purchased))
        events.append('save')
        ret()

    def make_title(*_):
        slot, literal, _ = args()
        assert bytes(machine.mem_read(literal, len(title))) == title
        write(slot, characters)
        events.append('title')
        ret()

    def copy_title(*_):
        destination, source, _ = args()
        assert read(source)[0] == characters
        write(destination, characters)
        events.append('copy')
        ret()

    def check_thread(*_):
        write(engine, engines[engine_index ^ 1])
        events.append('check')
        ret()

    def send_title(*_):
        receiver, message, id_ = args()
        assert receiver == engines[engine_index] + 0x34 and id_ == trial + 1
        assert read(message, 3) == (dispatch, 0, characters)
        events.append('send')
        ret()

    def dispose_title(*_):
        assert args()[0] == representation
        events.append('dispose')
        ret()

    hooks = ((acquire, acquire_guard), (construct, construct_progress), (release, release_guard),
             (atexit, register_progress), (save, save_progress), (string, make_title), (copy, copy_title),
             (check, check_thread), (send, send_title), (dispose, dispose_title))
    for address, callback in hooks:
        machine.hook_add(UC_HOOK_CODE, callback, None, address, address)

    for entry in (get, set_):
        for trial in range(4096):
            active = trial % 5 != 0
            initialized = trial & 1
            initial = trial // 2 & 255
            purchased = trial // 8 & 255
            engine_index = trial // 3 & 1
            write(guard, trial * 256 | initialized)
            write(environment, DATA if active else 0)
            write(engine, engines[engine_index])
            write(message_id, trial + 1)
            machine.mem_write(flag - 1, bytes((0x33, initial, 0x77)))
            events.clear()
            for register, value in zip(registers, (0, 0, purchased)):
                machine.reg_write(register, value)
            machine.reg_write(UC_ARM_REG_SP, stack)
            machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
            machine.emu_start(entry | 1, RETURN, count=300)
            assert machine.reg_read(UC_ARM_REG_PC) == RETURN
            expected = ['acquire', 'construct', 'publish', 'register'] if active and not initialized else []
            if entry == get:
                assert args()[0] == (initial if active else 0)
            if active and entry == set_:
                expected.extend(('save', 'title', 'copy', 'check', 'send', 'dispose', 'dispose'))
            assert events == expected, (abi, hex(entry - BASE), trial, events)
            final_flag = int(bool(purchased)) if active and entry == set_ else initial
            assert machine.mem_read(flag - 1, 3) == bytes((0x33, final_flag, 0x77))
        print(f'{abi} ad-free progress {"getter" if entry == get else "setter"}: 4096 cases matched')


if __name__ == '__main__':
    for architecture in ADDRESSES:
        verify(architecture)

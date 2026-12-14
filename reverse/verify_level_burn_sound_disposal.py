"""Run original play, pause and level sound disposal through the Sound destructor."""

from itertools import product
from pathlib import Path
from struct import iter_unpack, pack, unpack

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_SP
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EIP, UC_X86_REG_ESP

from verify_native_abis import BASE, DATA, RETURN, NativeLibrary


def verify(abi, end):
    path = Path(__file__).resolve().parents[1] / 'build/jadx-raw-files/lib' / abi / 'libbtr.so'
    lib = NativeLibrary(path.read_bytes())
    machine = lib.machine
    level, slots, sounds, paths, stack = (DATA + v for v in (0x400, 0x500, 0x600, 0x700, 0x1d00))
    manager = DATA + 0x800
    argument_registers = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2)
    result_register = UC_ARM_REG_R0 if lib.arm else UC_X86_REG_EAX
    pc = UC_ARM_REG_PC if lib.arm else UC_X86_REG_EIP
    one = 0x3f800000

    def address(symbol):
        return BASE + lib.functions[symbol].address

    def write(at, *values):
        machine.mem_write(at, pack(f'<{len(values)}I', *values))

    def call(entry, *args):
        if lib.arm:
            for reg, value in zip(argument_registers, args):
                machine.reg_write(reg, value)
            machine.reg_write(UC_ARM_REG_SP, stack)
            machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
        else:
            write(stack, RETURN, *args)
            machine.reg_write(UC_X86_REG_ESP, stack)
        machine.emu_start(entry | int(lib.arm), RETURN, count=1000)
        assert machine.reg_read(pc) == RETURN

    # The constructor installs the real Sound vtable used by the level's virtual delete.
    reloc = lib.elf.sections['.rel.dyn']
    for at, info in iter_unpack('<II', lib.elf.data[reloc.offset:reloc.offset + reloc.size]):
        if info == (23 if lib.arm else 8):
            value, = unpack('<I', machine.mem_read(BASE + at, 4))
            write(BASE + at, BASE + value)

    def observe(name, count):
        def callback(*_):
            if lib.arm:
                args = [machine.reg_read(r) for r in argument_registers[:count]]
                machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))
            else:
                sp = machine.reg_read(UC_X86_REG_ESP)
                resume, *args = unpack(f'<{count + 1}I', machine.mem_read(sp, 4 * (count + 1)))
                machine.reg_write(UC_X86_REG_ESP, sp + 4)
                machine.reg_write(UC_X86_REG_EIP, resume)
            if name == 'load':
                assert args == [paths + 32 * slot]
                machine.reg_write(result_register, sample)
            elif name == 'play':
                machine.reg_write(result_register, channel)
            events.append((name, *args))
        return callback

    def use_fixture_manager(*_):
        # Keep the original getter and its architecture-specific float return.
        if lib.arm:
            machine.reg_write(UC_ARM_REG_R0, manager)
        else:
            write(machine.reg_read(UC_X86_REG_ESP) + 4, manager)

    master_gain = 0x3f000000  # 0.5
    output_gain = 0x3e800000  # 0.25
    write(manager, 0, master_gain, one)
    getter = address('_ZN3sys5audio12SoundManager15GetMasterVolumeEb')
    machine.hook_add(UC_HOOK_CODE, use_fixture_manager, None, getter, getter)
    for symbol, name, count in (('_Z16loadAndroidSoundPKc', 'load', 1),
                                ('_Z16playAndroidSoundifb', 'play', 3), ('_Z17pauseAndroidSoundib', 'pause', 2),
                                ('_Z16stopAndroidSoundi', 'stop', 1), ('_Z18unloadAndroidSoundib', 'unload', 2),
                                ('_ZdlPv', 'delete', 1)):
        entry = address(symbol)
        machine.hook_add(UC_HOOK_CODE, observe(name, count), None, entry, entry)
    write(level + 0x54, slots, slots + 16)
    entry = address('_ZN4game5LevelD1Ev')
    ctor = address('_ZN3sys5audio5SoundC1EPKcb')
    play = address('_ZN3sys5audio5Sound8PlayLoopEf')
    pause = address('_ZN3sys5audio5Sound5PauseEb')
    for slot in range(4):
        machine.mem_write(paths + 32 * slot, f'audio/sfx/fire{slot + 1}.wav\0'.encode())
    for states in product(range(5), repeat=4):
        events = []
        expected = []
        cleanup = []
        for slot, state in enumerate(states):
            obj = sounds + 32 * slot
            sample = 50 + slot if state else 0
            channel = 70 + slot if state in (2, 3) else 0
            write(slots + slot * 4, obj)
            path = paths + 32 * slot
            call(ctor, obj, path, 0)
            expected.append(('load', path))
            assert unpack('<IIBB', machine.mem_read(obj + 8, 10)) == (sample, 0, 0, 0)
            if state != 1:
                call(play, obj, master_gain)
            if state >= 2:
                expected.append(('play', sample, output_gain, 1))
            for active in (1, 1, 0, 0):
                call(pause, obj, active)
                if channel:
                    expected.append(('pause', channel, active))
            if channel:
                expected.append(('stop', channel))
                channel += 16
                call(play, obj, one)
                expected.append(('play', sample, master_gain, 1))
                if state == 3:
                    call(pause, obj, 1)
                    expected.append(('pause', channel, 1))
                cleanup.append(('stop', channel))
            assert unpack('<IIBB', machine.mem_read(obj + 8, 10)) == (sample, channel, int(state == 3), 0)
            if sample:
                cleanup.append(('unload', sample, 0))
            cleanup.append(('delete', obj))
        if lib.arm:
            machine.reg_write(UC_ARM_REG_R0, level)
            machine.reg_write(UC_ARM_REG_SP, stack)
        else:
            write(stack, 0, level)
            machine.reg_write(UC_X86_REG_ESP, stack)
        machine.emu_start(entry | int(lib.arm), BASE + end, count=3000)
        assert machine.reg_read(pc) == BASE + end
        assert events == expected + cleanup, (abi, states, events, expected + cleanup)
    print(f'{abi}: 625 four-sound sequences matched play, pause, replay, stop, unload and delete order.')


if __name__ == '__main__':
    for abi, end in (('armeabi', 0x15354a), ('armeabi-v7a', 0x15215e), ('x86', 0x1c4c80)):
        verify(abi, end)

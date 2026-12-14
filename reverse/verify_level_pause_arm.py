"""Replay the original ARM pause message, substituting the immediate effects."""

import struct

from verify_native_abis import BASE, DATA, RETURN, float_bits
from verify_system_exception_arm import OriginalArm
from unicorn.arm_const import UC_ARM_REG_PC


# Entry, engine singleton, platform getter, pause handlers and sound pause.
LAYOUTS = {
    'armeabi': (0x15ee84, 0x235314, 0xabe70, 0x15ed28, 0x157940, 0x166b54),
    'armeabi-v7a': (0x15d708, 0x22c314, 0xaf074, 0x15d5a4, 0x155ed8, 0x165220),
}
DIRECT_SOUND_LAYOUTS = {
    'armeabi': (0x2352b4, 0x166ac4, 0x166b70),
    'armeabi-v7a': (0x22c2b4, 0x165188, 0x16523c),
}


def verify(abi):
    original = OriginalArm(abi)
    entry, singleton, platform_getter, with_menu, without_menu, pause_sound = LAYOUTS[abi]
    context, level, message, engine, sounds = (
        DATA + offset for offset in (0x400, 0x700, 0x800, 0x900, 0xb00))
    handles = [DATA + 0xc00 + i * 16 for i in range(4)]
    original.write(BASE + singleton, engine)
    original.write(context + 0xc, level)
    original.write(sounds, *handles)

    def get_platform(*_):
        nonlocal platform_reads
        assert original.args()[0] == engine + 4
        platform_reads += 1
        original.ret(platform)

    def record(name):
        def effect(*_):
            target, active, _ = original.args()
            events.append((name, target, active))
            original.ret()
        return effect

    original.hook(BASE + platform_getter, get_platform)
    original.hook(BASE + with_menu, record('menu'))
    original.hook(BASE + without_menu, record('no menu'))
    original.hook(BASE + pause_sound, record('sound'))

    times = (-1.0, -0.0, 0.0, 1.0, float('inf'), float('-inf'), float('nan'))
    menu_count, sound_count, unordered_timed = 0, 0, 0
    for i in range(8192):
        platform = i % 8
        active, use_menu, paused, blocked, timed, finished, held, collected = (
            bool(i & (1 << bit)) for bit in range(3, 11))
        timer = times[(i // 8 + i // 128 + i // 2048) % len(times)]
        target = float('nan') if i & 2048 else 3.0 if collected else 4.0
        count = i % 5
        original.machine.mem_write(message + 8, bytes((active, use_menu)))
        original.machine.mem_write(context + 0x108, bytes((blocked, 0, paused, timed)))
        original.machine.mem_write(level + 0x10, bytes((finished,)))
        original.write(context + 0xec, int(held))
        original.write(context + 0x114, float_bits(timer))
        original.write(level + 8, float_bits(3.9), float_bits(target))
        original.write(level + 0x54, sounds, sounds + 4 * count)
        events = []
        platform_reads = 0
        original.call(BASE + entry, context, message, instruction_limit=1200)
        assert original.get(UC_ARM_REG_PC) == RETURN
        assert platform_reads == (1 if platform == 4 else 2 if platform == 3 else 3)

        expected = []
        if platform == 2:
            if not use_menu:
                expected.append(('no menu', context, active))
            elif not blocked and not finished and not held and not paused:
                expected.append(('menu', context, active))
        elif platform in (3, 4) and not active:
            if not finished and (target != 3.0 and timer > 0.0 if timed else not blocked):
                expected.append(('menu', context, True))
            if not finished and timed and target != 3.0 and timer != timer:
                unordered_timed += 1
            expected.extend(('sound', handle, True) for handle in handles[:count])
        assert events == expected, (abi, i, events, expected)
        menu_count += sum(kind == 'menu' for kind, *_ in events)
        sound_count += sum(kind == 'sound' for kind, *_ in events)
    assert unordered_timed
    print(f'{abi} matched 8192 pause messages, {menu_count} menu calls, {sound_count} sound calls, '
          f'{unordered_timed} unordered timed gates.')


def verify_direct_sound_changes(abi):
    original = OriginalArm(abi)
    _, _, _, _, entry, pause_sound = LAYOUTS[abi]
    particles_slot, playing, paused = DIRECT_SOUND_LAYOUTS[abi]
    context, level, particles, sounds = (DATA + x for x in (0x400, 0x700, 0x900, 0xb00))
    handles = (1, 2, 3, 4)
    original.write(BASE + particles_slot, particles)
    original.write(context + 0xc, level)

    def replace_first():
        original.write(sounds, handles[2])
        original.write(level + 0x58, sounds + 4 * count)

    def is_playing(*_):
        handle = original.args()[0]
        events.append(('playing', handle))
        if handle == handles[0]:
            replace_first()
            if reenter_resume:
                original.machine.mem_write(context + 0x10a, b'\0')
            original.ret(not reenter_resume)
        else:
            original.ret(handle != handles[2])

    def is_paused(*_):
        handle = original.args()[0]
        events.append(('paused', handle))
        if handle == handles[0]:
            replace_first()
        original.ret(handle != handles[3])

    def sound_pause(*_):
        handle, active, _ = original.args()
        events.append(('pause', handle, active))
        original.ret()

    for address, callback in ((playing, is_playing), (paused, is_paused), (pause_sound, sound_pause)):
        original.hook(BASE + address, callback)
    for i in range(4096):
        active = bool(i & 1)
        reenter_resume = active and bool(i & 2)
        count = 1 if i & 4 else 4
        original.machine.mem_write(context + 0x10a, b'\0\0\0')
        original.write(sounds, *handles)
        original.write(level + 0x54, sounds, sounds + 8)
        events = []
        original.call(BASE + entry, context, int(active), instruction_limit=1200)
        assert original.get(UC_ARM_REG_PC) == RETURN

        if reenter_resume:
            expected = [('playing', 1), ('paused', 3), ('pause', 3, 0)]
        else:
            expected = [('playing' if active else 'paused', 1), ('pause', 3, int(active))]
        for handle in handles[1:count]:
            if active and not reenter_resume:
                expected.append(('playing', handle))
                if handle != 3:
                    expected.append(('pause', handle, 1))
            else:
                expected.append(('paused', handle))
                if handle != 4:
                    expected.append(('pause', handle, 0))
        assert events == expected, (abi, i, events, expected)
        assert original.machine.mem_read(context + 0x10a, 1) == bytes((active and not reenter_resume,))
        assert original.machine.mem_read(particles + 0x5c, 1) == bytes((active,))
        assert original.machine.mem_read(context + 0x1ec, 1) == bytes((not active,))
    print(f'{abi} matched 4,096 direct pause/resume sound-bank changes, including 1,024 reentrant resumes.')


def verify_paused_particle_clock(abi):
    native = OriginalArm(abi)
    _, _, _, _, pause, _ = LAYOUTS[abi]
    particles_slot, _, _ = DIRECT_SOUND_LAYOUTS[abi]
    tick = {'armeabi': 0x89d10, 'armeabi-v7a': 0x8c850}[abi]
    context, level, particles = (DATA + offset for offset in (0x400, 0x700, 0x900))
    native.write(BASE + particles_slot, particles)
    native.write(context + 0xc, level)
    root = particles + 0x54
    native.write(root, root, root)
    interval = float_bits(1 / 60)
    step = struct.unpack('<f', struct.pack('<I', interval))[0]
    native.write(particles + 0x44, interval)
    resumes = 0
    for index in range(2048):
        phase = (1 + index % 15) / 1024
        elapsed = (1 + (index // 15) % 15) / 1024
        native.write(particles + 0x50, float_bits(phase))
        native.call(BASE + pause, context, 1)
        assert native.get(UC_ARM_REG_PC) == RETURN
        native.call(BASE + tick, particles, float_bits(0.25 + index % 11 / 8))
        assert native.get(UC_ARM_REG_PC) == RETURN
        assert native.read(particles + 0x50)[0] == float_bits(phase)
        native.call(BASE + pause, context, 0)
        assert native.get(UC_ARM_REG_PC) == RETURN
        native.call(BASE + tick, particles, float_bits(elapsed))
        assert native.get(UC_ARM_REG_PC) == RETURN
        pending = phase + elapsed
        expected = pending - step if pending >= step else pending
        assert native.read(particles + 0x50)[0] == float_bits(expected), (abi, index)
        resumes += pending >= step
    print(f'{abi}: held the particle phase across 2,048 pauses, including {resumes} immediately due on resume.')


if __name__ == '__main__':
    for architecture in LAYOUTS:
        verify(architecture)
        verify_direct_sound_changes(architecture)
        verify_paused_particle_clock(architecture)

"""Compare original ARM particle appearance, colors and motion with the compiled recovery."""

from pathlib import Path
from random import Random
from struct import pack, unpack
from tempfile import TemporaryDirectory

from unicorn.arm_const import (
    UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_R4, UC_ARM_REG_R5,
    UC_ARM_REG_R6, UC_ARM_REG_R7, UC_ARM_REG_R8, UC_ARM_REG_R9, UC_ARM_REG_R10, UC_ARM_REG_R11,
    UC_ARM_REG_SP, UC_ARM_REG_S16, UC_ARM_REG_S19, UC_ARM_REG_S20, UC_ARM_REG_S21, UC_ARM_REG_S23,
)

from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, OBJECT, STACK, float_bits
from verify_system_exception_arm import OriginalArm


SOURCE = r'''
#include <cstddef>
#include "particle_appearance.hpp"
#include "particle_color.hpp"
#include "particle_simulation.hpp"

extern "C" unsigned inverse_sqrt(float* out, const float* x) {
    *out = btr::hgeInverseSqrt(*x);
    return 0;
}

extern "C" unsigned inverse_sqrt_x86_order(float* out, const float* x) {
    std::int32_t bits;
    std::memcpy(&bits, x, sizeof(bits));
    const std::uint32_t adjusted = 0x5f3759dfu - static_cast<std::uint32_t>(bits >> 1);
    float estimate;
    std::memcpy(&estimate, &adjusted, sizeof(estimate));
    *out = (1.5f - (*x * 0.4999f) * (estimate * estimate)) * estimate;
    return 0;
}

extern "C" unsigned advance_motion(void*, btr::ParticleMotion* particle,
        const std::array<float, 5>* frame) {
    const auto& f = *frame;
    btr::detail::advanceParticleMotion(*particle, {f[0], f[1], f[2]}, f[3], f[4]);
    return 0;
}

extern "C" unsigned pack_particle_color(unsigned* out, const std::array<float, 4>* rgba, unsigned newborn) {
    *out = btr::detail::packParticleColor(*rgba, newborn != 0);
    return 0;
}

extern "C" unsigned initialize_appearance(void*, btr::ParticleMotion* particle,
        const btr::ParticleTuning* tuning, btr::FastRandom* random) {
    static_assert(offsetof(btr::ParticleTuning, sizeStart) == 0x34);
    static_assert(sizeof(btr::ParticleTuning) == 0x74);
    btr::detail::initializeParticleAppearance(*particle, *tuning, *random);
    return 0;
}

namespace {
volatile float angleX;
}

extern "C" float acosf(float cosine) { return cosine; }
extern "C" float atan2f(float y, float x) {
    angleX = x;
    return y;
}

extern "C" unsigned angle_inputs(float* out, const btr::Vec2* vector, const btr::Vec2* other) {
    out[0] = btr::hgeAngle(*vector, other);
    if (!other) out[1] = angleX;
    return 0;
}
'''


def verify_appearance(abi, probe):
    old_arm = abi == 'armeabi'
    native = OriginalArm(abi)
    particle, system, random_state = (DATA + offset for offset in (0x400, 0x500, 0x680))
    stack = STACK - 0x400
    rng = Random(0x86a90)
    for case in range(8192):
        seed = [rng.getrandbits(32) for _ in range(4)]
        lifetime = rng.uniform(0.006, 4)
        values = [rng.uniform(-5, 5) for _ in range(16)]
        if case % 4 == 0:
            values[6:] = [rng.random() for _ in range(10)]
        elif case % 4 == 1:
            values[2] = values[5] = values[14] = values[15] = 0
        elif case % 4 == 2:
            values[3:5] = values[:2]
            values[10:14] = values[6:10]
        tuning = pack('<16f', *values)
        native.machine.mem_write(system + 0x40, tuning)
        native.set(UC_ARM_REG_SP, stack)
        first, second, third, fourth = seed
        if old_arm:
            entry, stop = 0x8808e, 0x88344
            registers = {UC_ARM_REG_R4: random_state, UC_ARM_REG_R5: first,
                         UC_ARM_REG_R6: second, UC_ARM_REG_R7: third, UC_ARM_REG_R8: fourth,
                         UC_ARM_REG_R10: system, UC_ARM_REG_R11: particle}
            native.write(stack + 0xc, float_bits(lifetime))
        else:
            entry, stop = 0x8ae78, 0x8b0dc
            registers = {UC_ARM_REG_R2: fourth, UC_ARM_REG_R4: system, UC_ARM_REG_R5: particle,
                         UC_ARM_REG_R6: random_state, UC_ARM_REG_R9: first, UC_ARM_REG_R10: second,
                         UC_ARM_REG_R11: third, UC_ARM_REG_S16: float_bits(2**-32),
                         UC_ARM_REG_S21: float_bits(lifetime)}
        for register, value in registers.items():
            native.set(register, value)
        native.machine.emu_start((BASE + entry) | 1, BASE + stop, count=3800)
        assert native.get(UC_ARM_REG_PC) == BASE + stop, (abi, case)
        probe.machine.mem_write(system + 0x34, tuning)
        probe.machine.mem_write(particle + 0x54, pack('<f', lifetime))
        probe.machine.mem_write(random_state, pack('<4I', *seed))
        probe.run('initialize_appearance', particle, system, random_state, integer=True)
        for address, length in ((particle + 0x14, 8), (particle + 0x40, 4), (random_state, 4)):
            actual = native.read(address, length)
            expected = unpack(f'<{length}I', probe.machine.mem_read(address, length * 4))
            assert actual == expected, (abi, case, hex(address), list(map(hex, actual)), list(map(hex, expected)))
    print(f'{abi}: 8,192 original size, spin, RGBA and rate initializations matched bit for bit, including RNG state')


def verify_motion(abi, probe):
    old_arm = abi == 'armeabi'
    native = OriginalArm(abi)
    particle, system, node, frame = (DATA + offset for offset in (0x400, 0x500, 0x680, 0x800))
    stack = STACK - 0x400
    native.write(node + 8, particle)
    rng = Random(0x8a410)
    estimate_inputs = [0, 1, 0x007fffff, 0x00800000, 0x3f800000, 0x7f7fffff]
    estimate_inputs += [rng.randrange(0x00800000, 0x7f800000) for _ in range(8186)]
    wrong_order = 0
    for value in estimate_inputs:
        native.call(BASE + (0x8a89c if old_arm else 0x8d1d8), value)
        probe.machine.mem_write(particle, pack('<I', value))
        probe.run('inverse_sqrt', particle, integer=True)
        expected, = unpack('<I', probe.machine.mem_read(OBJECT, 4))
        assert native.get(UC_ARM_REG_R0) == expected, (abi, hex(value), hex(native.get(UC_ARM_REG_R0)), hex(expected))
        probe.run('inverse_sqrt_x86_order', particle, integer=True)
        wrong_order += probe.machine.mem_read(OBJECT, 4) != pack('<I', expected)
    assert wrong_order, (abi, 'fixture must expose the original order difference')

    for case in range(8192):
        values = [rng.uniform(-32, 32) for _ in range(21)]
        values[5:9] = [rng.random() for _ in range(4)]
        values[9:13] = [rng.uniform(-6, 6) for _ in range(4)]
        origin = tuple(rng.uniform(-20, 20) for _ in range(3))
        if case % 13 == 0:
            values[:3] = origin
        scale = (case % 73) / 32
        elapsed = (0.0, 0.001, 0.016, 1 / 60, 0.033, 0.25)[case % 6]
        input_bytes = pack('<21f', *values)
        native.machine.mem_write(particle, input_bytes)
        native.write(system + 0xc0, float_bits(scale))
        native.write(system + 0xe0, *(float_bits(value) for value in origin))
        native.set(UC_ARM_REG_SP, stack)
        if old_arm:
            entry, stop = 0x883a2, 0x88548
            native.set(UC_ARM_REG_R4, node)
            native.set(UC_ARM_REG_R5, particle)
            native.set(UC_ARM_REG_R7, system)
            native.set(UC_ARM_REG_R11, float_bits(elapsed))
        else:
            entry, stop = 0x8b12c, 0x8b262
            native.set(UC_ARM_REG_R0, particle)
            native.set(UC_ARM_REG_R4, system)
            native.set(UC_ARM_REG_R5, node)
            native.set(UC_ARM_REG_S16, float_bits(elapsed))
            native.set(UC_ARM_REG_S19, float_bits(1.5))
            native.set(UC_ARM_REG_S20, float_bits(0.4999))
        native.machine.emu_start((BASE + entry) | 1, BASE + stop, count=2400)
        assert native.get(UC_ARM_REG_PC) == BASE + stop
        probe.machine.mem_write(particle, input_bytes)
        probe.machine.mem_write(frame, pack('<5f', *origin, scale, elapsed))
        probe.run('advance_motion', particle, frame, integer=True)
        expected = bytes(probe.machine.mem_read(particle, len(input_bytes)))
        actual = bytes(native.machine.mem_read(particle, len(input_bytes)))
        assert actual == expected, (abi, case, [(i, hex(a), hex(b)) for i, (a, b) in enumerate(zip(
            unpack('<21I', actual), unpack('<21I', expected))) if a != b])
    print(f'{abi}: 8,192 inverse square roots and 8,192 particle advances matched bit for bit '
          f'({wrong_order:,} inverse square roots differed with x86 ordering)')


def verify_angle(abi, probe):
    old_arm = abi == 'armeabi'
    entry, acos, atan2 = (0x8a8d0, 0x1ee838, 0x1ee7b8) if old_arm else (0x8d210, 0x1e989c, 0x1e98ac)
    native = OriginalArm(abi)
    captured = []

    def intercept(count):
        def record(*_):
            captured.append(native.args()[:count])
            native.ret()
        return record

    native.hook(BASE + acos, intercept(1))
    native.hook(BASE + atan2, intercept(2))
    vector, other = DATA + 0x400, DATA + 0x408
    rng = Random(0x8a470)
    for case in range(8192):
        values = [rng.uniform(-4096, 4096) for _ in range(4)]
        if case % 7 == 0:
            values[0] = -0.0
        if case % 13 == 0:
            values[1] = 0.0
        data = pack('<4f', *values)
        native.machine.mem_write(vector, data)
        probe.machine.mem_write(vector, data)
        for second in (0, other):
            captured.clear()
            returned = native.call(BASE + entry, vector, second, instruction_limit=1800)
            probe.run('angle_inputs', vector, second, integer=True)
            length = 1 if second else 2
            expected = unpack(f'<{length}I', probe.machine.mem_read(OBJECT, length * 4))
            assert captured == [expected] and returned == expected[0], (abi, case, second, captured, expected)
    print(f'{abi}: 8,192 input pairs for atan2f and 8,192 normalized dot products for acosf matched bit for bit')


def verify(abi, probe):
    old_arm = abi == 'armeabi'
    native = OriginalArm(abi)
    particle, system, particles, sprites, sprite, vtable, submit = (
        DATA + offset for offset in (0x400, 0x500, 0x680, 0x6a0, 0x700, 0x800, 0x900))
    stack = STACK - 0x400
    native.write(system + 4, sprites)
    native.write(system + 0x118, sprites)
    native.write(particles + 8, particle)
    native.write(sprites + 8, sprite)
    native.write(sprite, vtable)
    native.write(vtable + 0x14, submit | 1)
    native.machine.mem_write(submit, b'\x70\x47')
    captured = []

    def record(*_):
        receiver, red, green = native.args()
        blue = native.get(UC_ARM_REG_R3)
        alpha, = native.read(stack)
        assert receiver == sprite
        captured.append(bytes((red, green, blue, alpha)))
        native.ret()

    native.hook(submit, record)
    rng = Random(0x86a90)
    edges = [0, 0x80000000, 1, 0x80000001, 0x3f7fffff, 0x3f800001, 0x7f800000, 0xff800000,
             0x7fc00000, 0x7f800001, 0xffc00000]
    edges += [float_bits(x) for x in (-1, -0.25, -1 / 255, 1, 255, 256, 256 / 255, 2**31, 2**32)]
    for case in range(8192):
        if case % 4 == 0:
            rgba = tuple(float_bits(rng.randrange(1025) / 1024) for _ in range(4))
        elif case % 4 == 1:
            rgba = rng.choices(edges, k=4)
        else:
            rgba = [rng.getrandbits(32) for _ in range(4)]
        native.write(particle + 0x14, *rgba)
        probe.machine.mem_write(particle, pack('<4I', *rgba))
        for newborn in (True, False):
            probe.run('pack_particle_color', particle, int(newborn), integer=True)
            expected = probe.machine.mem_read(OBJECT, 4)
            native.set(UC_ARM_REG_SP, stack)
            if old_arm:
                if newborn:
                    entry, stop = 0x87b84, 0x87be2
                    native.set(UC_ARM_REG_R5, system)
                    native.set(UC_ARM_REG_R11, particle)
                else:
                    entry, stop = 0x885b4, 0x88614
                    native.set(UC_ARM_REG_R4, particles)
                    native.set(UC_ARM_REG_R6, sprites)
            elif newborn:
                entry, stop = 0x8aa74, 0x8aace
                native.set(UC_ARM_REG_R4, system)
                native.set(UC_ARM_REG_R5, particle)
                native.set(UC_ARM_REG_S19, float_bits(255.0))
            else:
                entry, stop = 0x8b2b2, 0x8b30e
                native.set(UC_ARM_REG_R5, particles)
                native.set(UC_ARM_REG_R6, sprites)
                native.set(UC_ARM_REG_S23, float_bits(255.0))
            captured.clear()
            native.machine.emu_start((BASE + entry) | 1, BASE + stop, count=1200)
            assert native.get(UC_ARM_REG_PC) == BASE + stop and captured == [expected], (
                abi, case, newborn, tuple(map(hex, rgba)), captured, bytes(expected))
    print(f'{abi}: 8,192 original newborn and 8,192 active particle tints matched byte for byte')


if __name__ == '__main__':
    with TemporaryDirectory() as directory:
        for target in ('armeabi', 'armeabi-v7a'):
            probe = compile_probe(Path(directory), target, SOURCE, extra_sources=('particle_simulation.cpp',))
            probe.bind_dynamic_symbols()
            verify_appearance(target, probe)
            verify_motion(target, probe)
            verify_angle(target, probe)
            verify(target, probe)

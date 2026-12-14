"""Run the original menu and tutorial pause gates in both ARM level frames."""

from itertools import product
from pathlib import Path
from struct import unpack
from tempfile import TemporaryDirectory

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R4, UC_ARM_REG_R7, UC_ARM_REG_R9, UC_ARM_REG_S16, UC_ARM_REG_SP

from verify_level_ignition_arm import compile_probe
from verify_native_abis import BASE, DATA, OBJECT, STACK, float_bits
from verify_system_exception_arm import OriginalArm


# Menu stage, first simulation instruction, following frame stage, EntityMenu::tick, context register.
ENTRIES = {
    'armeabi': (0x15b02c, 0x15b046, 0x15b6d8, 0xdbe64, UC_ARM_REG_R7),
    'armeabi-v7a': (0x159606, 0x15961e, 0x159c66, 0xd7980, UC_ARM_REG_R4),
}

SOURCE = r'''
#include "level_context.hpp"

extern "C" unsigned probe_tutorial(unsigned* output, int pending, unsigned dismissed, unsigned paused) {
    output[0] = btr::LevelContextFrame::tutorialDismissalsComplete(pending, dismissed);
    const bool enteredPause = paused != 0;
    output[2] = enteredPause && !btr::LevelContextFrame::consumeTutorialDismissals(pending, dismissed);
    output[1] = static_cast<unsigned>(pending);
    return enteredPause;
}
'''


def verify(abi, probe):
    native = OriginalArm(abi)
    entry, simulation, after_pause, tick_menu, register = ENTRIES[abi]
    context, menu = DATA + 0x900, DATA + 0xc00
    pause_field = context + 0x10a
    elapsed = float_bits(0.016)
    menu_calls = []

    def set_pause_state(count, dismissals, pause):
        native.write(context + 0x14c, dismissals, count)
        native.machine.mem_write(pause_field, bytes((pause,)))

    def menu_tick(*_):
        receiver, delta, _ = native.args()
        assert (receiver, delta) == (menu, elapsed)
        menu_calls.append(receiver)
        if change_menu == 1:
            set_pause_state(pending, dismissed, 0)
        elif change_menu == 2:
            set_pause_state(pending, dismissed, 0x80)
        elif change_menu == 3:
            set_pause_state(pending, pending, initial_pause)
        native.ret()

    native.hook(BASE + tick_menu, menu_tick)
    for address in (simulation, after_pause):
        native.machine.hook_add(UC_HOOK_CODE, lambda *_: native.stop(), None, BASE + address, BASE + address)

    cases = resumes = callbacks = 0
    values = (-0x80000000, -1, 0, 1, 2, 63, 127, 0x7fffffff)
    delivered = (0, 1, 2, 3, 63, 127, 0x7fffffff, 0xffffffff)
    for pending, dismissed, initial_pause, menu_enabled, change_menu in product(
        values, delivered, (0, 1, 0x80, 0xff), (False, True), range(4)
    ):
        if not menu_enabled and change_menu != 0:
            continue
        set_pause_state(pending, dismissed, initial_pause)
        native.write(context + 0xf8, menu if menu_enabled else 0)
        for target, value in ((register, context), (UC_ARM_REG_SP, STACK),
                              (UC_ARM_REG_R9, elapsed), (UC_ARM_REG_S16, elapsed)):
            native.set(target, value)
        menu_calls.clear()
        native.machine.emu_start((BASE + entry) | 1, BASE + after_pause + 2, count=120)
        assert menu_calls == ([menu] if menu_enabled else [])
        paused = (0 if change_menu == 1 else 0x80 if change_menu == 2 else initial_pause) if menu_enabled else initial_pause
        acknowledged = pending if menu_enabled and change_menu == 3 else dismissed
        in_pause = probe.run('probe_tutorial', pending, acknowledged, paused, integer=True)
        complete, remaining, model_paused = unpack('<3I', probe.machine.mem_read(OBJECT, 12))
        assert complete == (pending > 0 and pending == acknowledged)
        expected_stop = after_pause if in_pause else simulation
        assert native.get(UC_ARM_REG_PC) == BASE + expected_stop
        raw_pause = native.machine.mem_read(pause_field, 1)[0]
        actual_acknowledged, actual_remaining = native.read(context + 0x14c, 2)
        assert (raw_pause, actual_acknowledged, actual_remaining) == (
            paused if model_paused else 0, acknowledged & 0xffffffff, remaining
        ), (abi, pending, dismissed, initial_pause, menu_enabled, change_menu)
        cases += 1
        callbacks += bool(menu_calls)
        resumes += in_pause and not raw_pause
    print(f'{abi}: {cases} tutorial gates, {callbacks} menu ticks, {resumes} releases without same-frame simulation.')


if __name__ == '__main__':
    for abi in ENTRIES:
        with TemporaryDirectory() as directory:
            verify(abi, compile_probe(Path(directory), abi, SOURCE, ('level_context.cpp',)))

"""Verify ARM level frame release, scoring colors, and sound behavior."""

import argparse
from pathlib import Path
from random import Random
import subprocess

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R3, UC_ARM_REG_R4, UC_ARM_REG_R6, UC_ARM_REG_S16, UC_ARM_REG_S17

from verify_native_abis import BASE, DATA, RETURN
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': (0x15471c, 0x164bcc, 0x1bab5c, 0x152d8c),
    'armeabi-v7a': (0x152fac, 0x163460, 0x1b7ac0, 0x151a40),
}
BEETLE_BOUNDS = {
    'armeabi': (0x154b18, 0x154af6, 0x154b50),
    'armeabi-v7a': (0x1533d8, 0x1533b4, 0x153408),
}
INITIAL_SCORE = 0x418a0000  # 17.25
LEVEL = DATA + 0x400
ACTIVE = LEVEL + 0x18
PENDING = LEVEL + 0x20
ELAPSED = 0x3e000000  # 0.125


def cases(count):
    random = Random(0x15471c)
    for index in range(count):
        size = index % 41
        ids = list(range(size))
        mode = index // 41 % 7
        if mode == 0:
            removed = []
        elif mode <= 3:
            removed = [ids[(0, size // 2, size - 1)[mode - 1]]] if ids else []
        elif mode == 4:
            removed = ids[::-1]
        else:
            removed = random.sample(ids, random.randrange(size + 1))
        yield size, index % 11 == 0, removed


def verify(abi, rows, recovered):
    native = OriginalArm(abi)
    entry, destructor, delete, popup = (BASE + address for address in ENTRIES[abi])
    active_node = lambda i: DATA + 0x600 + 16 * i
    pending_node = lambda i: DATA + 0xa00 + 16 * i
    rope = lambda i: DATA + 0xe00 + 16 * i
    events = []
    entered = False

    def make_list(sentinel, nodes, payloads):
        links = [sentinel, *nodes, sentinel]
        native.write(sentinel, links[1], links[-2])
        for i, payload in enumerate(payloads, 1):
            native.write(links[i], links[i + 1], links[i - 1], payload)

    def destroy_rope(*_):
        events.append(('destroy', native.args()[0]))
        native.ret()

    def free(*_):
        events.append(('free', native.args()[0]))
        native.ret()

    def begin_popups(*_):
        nonlocal entered
        assert native.args()[:2] == (LEVEL, ELAPSED)
        entered = True
        native.stop()

    for address, hook in ((destructor, destroy_rope), (delete, free), (popup, begin_popups)):
        native.hook(address, hook)

    release_count = 0
    for (size, finished, removed), actual in zip(rows, recovered, strict=True):
        events.clear()
        entered = False
        native.write(LEVEL + 4, INITIAL_SCORE)
        native.write(LEVEL + 0x10, finished)
        native.write(LEVEL + 0x4c, 23)
        ids = range(size)
        make_list(ACTIVE, list(map(active_node, ids)), list(map(rope, ids)))
        make_list(PENDING, list(map(pending_node, removed)), list(map(rope, removed)))
        native.call(entry, LEVEL, ELAPSED, instruction_limit=25000)
        assert entered or (finished and native.get(UC_ARM_REG_PC) == RETURN)
        released = [] if finished else removed
        expected_events = []
        for i in released:
            expected_events.extend((('destroy', rope(i)), ('free', rope(i)), ('free', active_node(i))))
        expected_events.extend(('free', pending_node(i)) for i in released)
        assert events == expected_events, (abi, size, finished, removed, events, expected_events)
        if entered:
            assert native.read(PENDING, 2) == (PENDING, PENDING)

        active = []
        node, previous = native.read(ACTIVE)[0], ACTIVE
        while node != ACTIVE:
            assert len(active) < size
            next_node, previous_node, payload = native.read(node, 3)
            assert previous_node == previous
            active.append((payload - rope(0)) // 16)
            previous, node = node, next_node
        assert native.read(ACTIVE + 4)[0] == previous
        expected = [int(entered), native.read(LEVEL + 4)[0], native.read(LEVEL + 0x4c)[0],
                    len(released), *released, len(active), *active]
        assert expected == actual, (abi, size, finished, removed, expected, actual)
        release_count += len(released)
    print(f'{abi}: {len(rows):,} Level::tick prefixes matched with {release_count:,} rope releases')


def verify_beetles(abi, rows, recovered):
    native = OriginalArm(abi)
    entry, remove, fall = (BASE + address for address in BEETLE_BOUNDS[abi])
    beetle = DATA + 0x1400
    outcome = None

    def trace(address):
        def stop(*_):
            nonlocal outcome
            outcome = address == remove
            native.stop()
        return stop

    native.hook(remove, trace(remove))
    native.hook(fall, trace(fall))
    if abi == 'armeabi':
        native.set(UC_ARM_REG_R6, beetle)
    else:
        native.set(UC_ARM_REG_R3, beetle)
        native.set(UC_ARM_REG_S16, 0x43f00000)  # 480.0
        native.set(UC_ARM_REG_S17, 0x43a00000)  # 320.0
    for (x, y), actual in zip(rows, recovered, strict=True):
        native.write(beetle + 0x0c, x, y)
        outcome = None
        native.call(entry)
        assert outcome is not None and outcome == actual, (abi, hex(x), hex(y), outcome, actual)
    print(f'{abi}: {len(rows):,} falling-beetle bounds matched')


def verify_burn_sounds(abi, count):
    native = OriginalArm(abi)
    entry, end, register, hooks = {
        'armeabi': (0x1549e0, 0x154a98, UC_ARM_REG_R3, (0x166b70, 0x166ac4, 0x166b40, 0x166b54)),
        'armeabi-v7a': (0x1532b4, 0x153344, UC_ARM_REG_R6, (0x16523c, 0x165188, 0x16520c, 0x165220)),
    }[abi]
    context, bank, base_sound = DATA + 0xa00, DATA + 0xc00, DATA + 0xd00
    native.write(LEVEL + 0x60, context)
    native.write(context + 0xec, 1)
    events = []

    def sound_index():
        return (native.args()[0] - base_sound) // 4

    def change(operation, slot):
        nonlocal changed
        if not changed and slot == 0 and operation == mutate_on:
            changed = True
            native.write(LEVEL + 0x4c, next_burning)
            native.write(bank, base_sound + 4 * size)
            native.write(LEVEL + 0x58, bank + 4 * next_size)

    def query(operation, bits):
        def callback(*_):
            slot = sound_index()
            events.append((operation, slot))
            change(operation, slot)
            native.ret(bool(bits() & (1 << slot)))
        return callback

    def play(*_):
        assert native.args()[1] == 0x3f800000
        events.append(('loop', sound_index()))
        native.ret()

    def pause(*_):
        events.append(('pause' if native.args()[1] else 'resume', sound_index()))
        native.ret()

    for address, callback in zip(hooks, (query('paused', lambda: paused), query('playing', lambda: playing), play, pause), strict=True):
        native.hook(BASE + address, callback)
    native.hook(BASE + end, lambda *_: native.stop())
    rng = Random(0x1532b4)
    reentries = 0
    for _ in range(count):
        size = rng.randrange(1, 9)
        burning, old, next_burning = (rng.randrange(size + 3) for _ in range(3))
        next_size = rng.randrange(1, size + 1)
        paused, playing = (rng.getrandbits(size + 1) for _ in range(2))
        mutate_on = rng.choice((None, 'paused', 'playing'))
        native.write(bank, *(base_sound + 4 * slot for slot in range(size)))
        native.write(LEVEL + 0x54, bank, bank + 4 * size)
        native.write(LEVEL + 0x4c, burning)
        native.write(DATA + 0x1800 + 12, old)
        native.set(UC_ARM_REG_R4, LEVEL)
        native.set(register, burning)
        changed = False
        events.clear()
        native.call(BASE + entry, instruction_limit=2000)
        assert native.get(UC_ARM_REG_PC) == BASE + end

        expected = []
        slots = list(range(size))
        pending = burning
        mutated = False

        def read_query(operation, index, bits):
            nonlocal pending, mutated
            slot = slots[index]
            expected.append((operation, slot))
            if slot == 0 and operation == mutate_on and not mutated:
                slots[0] = size
                del slots[next_size:]
                pending = next_burning
                mutated = True
            return bool(bits & (1 << slot))

        if old != burning:
            index = 0
            while index < pending and index < len(slots):
                if read_query('paused', index, paused):
                    expected.append(('resume', slots[index]))
                elif not read_query('playing', index, playing):
                    expected.append(('loop', slots[index]))
                index += 1
            index = pending
            while index < len(slots):
                if not read_query('paused', index, paused):
                    expected.append(('pause', slots[index]))
                index += 1
        assert events == expected and changed == mutated, (abi, burning, old, next_burning, mutate_on, events, expected)
        assert native.read(LEVEL + 0x4c)[0] == pending
        reentries += mutated
    print(f'{abi}: {count:,} burn sound sequences matched, including {reentries:,} callback mutations', flush=True)


def verify_popup_colors(abi, count):
    native = OriginalArm(abi)
    entry, strlen, memcmp = {
        'armeabi': (0x152bb0, 0x1ee968, 0x1ee818),
        'armeabi-v7a': (0x151874, 0x640fc, 0x64030),
    }[abi]
    colors = {b'red': 0x0e13dd, b'purple': 0xff0f88, b'pink': 0xa544f9, b'lightgreen': 0x00e0ac,
              b'lightblue': 0xe1f123, b'darkgreen': 0x01b029, b'darkblue': 0xff6807, b'yellow': 0x00ffff}
    names = tuple(colors)
    name_slot, representation = DATA + 0x400, DATA + 0x500

    def length(*_):
        address = native.args()[0]
        size = 0
        while native.machine.mem_read(address + size, 1)[0]:
            size += 1
        native.ret(size)

    def compare(*_):
        left, right, size = native.args()
        first = native.machine.mem_read(left, size)
        second = native.machine.mem_read(right, size)
        native.ret((first > second) - (first < second))

    native.hook(BASE + strlen, length)
    native.hook(BASE + memcmp, compare)
    native.write(name_slot, representation + 12)
    random = Random(entry)
    for index in range(count):
        name = names[index % len(names)]
        at = random.randrange(len(name))
        cases = (name, name[:at], name + b'x', name + b'\0x', name[:at] + b'\0' + name[at+1:],
                 name.capitalize(), name[:at] + bytes([random.randrange(256)]) + name[at+1:],
                 random.randbytes(random.randrange(32)))
        value = cases[(index // len(names)) % len(cases)]
        native.write(representation, len(value), len(value), 0)
        native.machine.mem_write(representation + 12, value + b'\0')
        for flag in (0, 1):
            actual = native.call(BASE + entry, 0, name_slot, flag, instruction_limit=1200)
            assert actual == colors.get(value, 0xffffff) and native.get(UC_ARM_REG_PC) == RETURN, (abi, value, flag)
    print(f'{abi}: {count * 2:,} popup color calls matched', flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('--cases', type=int, default=4096)
    options = parser.parse_args()
    rows = list(cases(options.cases))
    payload = ''.join(' '.join(map(str, (size, int(finished), len(removed), *removed))) + '\n'
                      for size, finished, removed in rows)
    process = subprocess.run([str(options.probe.resolve()), '--level-frame-prefix-probe'],
                             input=payload, text=True, check=True, capture_output=True)
    recovered = [list(map(int, line.split())) for line in process.stdout.splitlines()]
    for abi in ENTRIES:
        verify(abi, rows, recovered)

    boundary = (0, 0x80000000, 1, 0x80000001, 0x43a00000, 0x439fffff, 0x43a00001, 0x43f00000,
                0x43efffff, 0x43f00001, 0x7f800000, 0xff800000, 0x7fc01234, 0xffc00000, 0x7f800001)
    inside = (0x3f800000, 0x42200000, 0x43160000, 0x437a0000)
    random = Random(0x154b18)
    positions = [(x, y) for x in boundary for y in boundary]
    positions.extend((random.choice(boundary if i % 2 else inside), random.getrandbits(32))
                     if i % 4 < 2 else (random.getrandbits(32), random.choice(boundary if i % 2 else inside))
                     for i in range(max(0, options.cases - len(positions))))
    payload = ''.join(f'{x} {y}\n' for x, y in positions)
    process = subprocess.run([str(options.probe.resolve()), '--beetle-fall-bounds-probe'],
                             input=payload, text=True, check=True, capture_output=True)
    checks = list(map(int, process.stdout.splitlines()))
    for abi in BEETLE_BOUNDS:
        verify_beetles(abi, positions, checks)
    for abi in ENTRIES:
        verify_burn_sounds(abi, options.cases)
        verify_popup_colors(abi, options.cases)


if __name__ == '__main__':
    main()

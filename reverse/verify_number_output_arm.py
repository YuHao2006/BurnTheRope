"""Check original numeric ostream entries with instrumented facets."""

import argparse
import json
from pathlib import Path
import struct

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import (
    UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1,
    UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP,
)
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EBX, UC_X86_REG_EDX, UC_X86_REG_EIP, UC_X86_REG_ESP

from verify_native_abis import BASE, DATA, RETURN, NativeLibrary


ABIS = {
    "armeabi": (
        (0x1d968c, 0x1d9364, 0x1d9508, 0x1d9800, 0x1d9988, 0x1d9b10, 0x1d9cb0, 0x1d9e38),
        (0x1daf08, 0x1dac20, 0x1dada4, 0x1db05c, 0x1db1c4, 0x1db32c, 0x1db4ac, 0x1db614),
        (0x1d8828, 0x1da098), (0x1bb0c8, 0x1bb564), 0x1ba49c, 0x1cd0e4,
    ),
    "armeabi-v7a": (
        (0x1d6710, 0x1d6400, 0x1d659c, 0x1d687c, 0x1d69f4, 0x1d6b6c, 0x1d6cf4, 0x1d6e6c),
        (0x1d7f04, 0x1d7c34, 0x1d7db0, 0x1d8050, 0x1d81a4, 0x1d82f8, 0x1d845c, 0x1d85b0),
        (0x1d58e4, 0x1d70d0), (0x1b80f0, 0x1b857c), 0x1b7414, 0x1ca1ec,
    ),
}
REGISTERS = (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)
KINDS = ("bool", "long", "ulong", "llong", "ullong", "double", "ldouble", "pointer")
X86_NUMBER_OUTPUT = (
    (0x28b190, 0x28ace0, 0x28af50, 0x28b3b0, 0x28b5f0, 0x28b830, 0x28ba90, 0x28bcc0),
    (0x28d700, 0x28d2b0, 0x28d4f0, 0x28d8f0, 0x28daf0, 0x28dcf0, 0x28df10, 0x28e100),
)
X86_FORWARDERS = (
    (0x28aef0, 0x28af00, 0x28af40, 0x28b160, 0x28b170, 0x28b180, 0x28b3a0,
     0x28b5e0, 0x28b820, 0x28ba50, 0x28ba60, 0x28bcb0, 0x28bed0),
    (0x28d490, 0x28d4a0, 0x28d4e0, 0x28d6d0, 0x28d6e0, 0x28d6f0, 0x28d8e0,
     0x28dae0, 0x28dce0, 0x28ded0, 0x28dee0, 0x28e0f0, 0x28e2e0),
)
FORWARD_SLOTS = (1, 1, 1, 2, 2, 2, 0, 3, 4, 5, 5, 6, 7)
ROOT = Path(__file__).resolve().parent.parent
DIRECT_ENTRIES = {
    "armeabi": ((0x1d87c8, 0x1d87d0, 0x1d87e4, 0x1d87f8), (0x1da038, 0x1da040, 0x1da054, 0x1da068)),
    "armeabi-v7a": ((0x1d5880, 0x1d5888, 0x1d589c, 0x1d58b0), (0x1d706c, 0x1d7074, 0x1d7088, 0x1d709c)),
}
INT64_UNWIND = {
    "armeabi": (
        (0x1d991a, 0x1d994a, 0x1d9978), (0x1d9aa2, 0x1d9ad2, 0x1d9b00),
        (0x1ba388, 0x1ba40c, 0x1baa34, 0x1bab68),
    ),
    "armeabi-v7a": (
        (0x1d698a, 0x1d69ba, 0x1d69e8), (0x1d6b02, 0x1d6b32, 0x1d6b60),
        (0x1b72fc, 0x1b7388, 0x1b799c, 0x1b7ac8),
    ),
}
def read_numeric_call_sites(elf, section, address):
    section = elf.sections[section]
    position = section.offset + address - section.address
    data = elf.data

    def uleb():
        nonlocal position
        value, shift = 0, 0
        while True:
            byte = data[position]
            position += 1
            value |= (byte & 0x7f) << shift
            if byte < 0x80:
                return value
            shift += 7

    assert data[position] == 0xff and data[position + 1] in (0, 0x9b)
    position += 2
    uleb()  # Type table offset.
    assert data[position] == 1  # ULEB128 call sites.
    position += 1
    length = uleb()
    end = position + length
    sites = []
    while position < end:
        start, size, landing, action = (uleb() for _ in range(4))
        sites.append((start, start + size, landing, action))
    assert position == end
    return sites


def find_state_cleanup(sites, return_offset):
    landing, action = next((target, action) for start, end, target, action in sites if start <= return_offset - 1 < end)
    assert landing and action == 0
    return landing


def numeric_output_lsdas(elf, entries):
    entries = set(entries)
    result = {}
    if elf.machine == 40:
        section = elf.sections[".ARM.exidx"]
        extab = elf.sections[".ARM.extab"]

        def prel31(word):
            return word - (1 << 31) if word & (1 << 30) else word

        for i, (start, unwind) in enumerate(struct.iter_unpack(
                "<II", elf.data[section.offset:section.offset + section.size])):
            address = section.address + i * 8
            entry = address + prel31(start)
            if entry in entries:
                assert not unwind & 0x80000000 and unwind != 1
                table = address + 4 + prel31(unwind)
                word, = struct.unpack_from("<I", elf.data, extab.offset + table + 4 - extab.address)
                # The high byte counts extra unwind words before the call-site table.
                result[entry] = table + 8 + 4 * (word >> 24)
    else:
        section = elf.sections[".eh_frame_hdr"]
        frame = elf.sections[".eh_frame"]
        assert elf.data[section.offset:section.offset + 4] == bytes((1, 0x1b, 3, 0x3b))
        for start, pointer in struct.iter_unpack("<ii", elf.data[section.offset + 12:section.offset + section.size]):
            entry = section.address + start
            if entry in entries:
                table = section.address + pointer
                offset = frame.offset + table - frame.address
                assert elf.data[offset + 16] == 4
                # This FDE carries a four-byte PC-relative LSDA in its augmentation.
                encoded, = struct.unpack_from("<i", elf.data, offset + 17)
                result[entry] = table + 17 + encoded
    assert result.keys() == entries
    return result


def verify(abi, data, exception_cases=False, state_failure_cases=False, widen_exceptions=False, all_numeric=False):
    exception_cases = exception_cases or widen_exceptions
    narrow, wide, ties, clears, pending, initialize = data
    source = ROOT / "build/jadx-raw-files/lib" / abi / "libbtr.so"
    library = NativeLibrary(source.read_bytes())
    machine = library.machine
    if state_failure_cases or exception_cases:
        lsdas = numeric_output_lsdas(library.elf, narrow + wide)
    obj, vtable, buffer, bvt, ctype, cvt, facet, fvt, tied, put, sync, widen, stack = (
        DATA + i for i in (0x500, 0x700, 0x800, 0x900, 0xa00, 0xb00, 0xc00, 0xd00,
                           0xe00, 0xf00, 0xf10, 0xf20, 0x1800)
    )

    def word(address, size=4):
        return int.from_bytes(machine.mem_read(address, size), "little")

    def store(address, *values):
        machine.mem_write(address, struct.pack(f"<{len(values)}I", *(value & 0xffffffff for value in values)))

    def reg(index):
        return machine.reg_read(REGISTERS[index])

    def ret(value=0):
        machine.reg_write(UC_ARM_REG_R0, value & 0xffffffff)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def flush_tie(*_):
        assert reg(0) == tied
        events.append("tie")
        if tie_rebind:
            store(ios + buffer_offset, 0 if has_buffer else buffer)
        if tie_fails:
            store(ios + 20, 2)
        ret()

    def clear_state(*_):
        nonlocal propagating
        assert reg(0) == ios
        events.append(("clear", reg(1)))
        state = reg(1) | (not word(ios + buffer_offset))
        store(ios + 20, state)
        if state_failure_cases and state & mask:
            offset = (machine.reg_read(UC_ARM_REG_LR) & ~1) - BASE - entry
            cleanup = find_state_cleanup(sites, offset)
            propagating = True
            machine.reg_write(UC_ARM_REG_PC, (BASE + entry + cleanup) | 1)
            return
        ret()

    def exception_pending(*_):
        events.append("pending")
        ret(unwinding or (propagating and reports_active))

    def resync(*_):
        assert reg(0) == buffer
        events.append("sync")
        ret(-1 if sync_fails else 0)

    def init_widen(*_):
        assert not is_wide and reg(0) == ctype
        events.append("initialize")
        machine.mem_write(ctype + 28, b"\x01")
        ret()

    def enter_catch(exception):
        offset = (machine.reg_read(UC_ARM_REG_LR) & ~1) - BASE - entry
        target, action = next((target, action) for start, end, target, action in sites
                              if start <= offset - 1 < end)
        assert entry + target == landing and action == 3
        machine.reg_write(UC_ARM_REG_R0, exception)
        machine.reg_write(UC_ARM_REG_R1, 1 if forced else 2)
        machine.reg_write(UC_ARM_REG_PC, (BASE + entry + target) | 1)

    def widen_space(*_):
        assert (reg(0), reg(1)) == (ctype, 32)
        events.append("widen")
        if remove_buffer:
            store(ios + buffer_offset, 0)
        if detach_formatter:
            store(ios + buffer_offset + 8, 0)
        if widen_exceptions:
            enter_catch(ctype)
            return
        ret(widened)

    def put_number(*_):
        result, receiver, iterator, failed = map(reg, range(4))
        sp = machine.reg_read(UC_ARM_REG_SP)
        assert (receiver, iterator, failed & 255) == (facet, buffer if has_buffer else 0, not has_buffer)
        assert (word(sp), word(sp + 4)) == (ios, expected_fill)
        assert word(sp + 8, value_size) == value
        events.append("put")
        store(ios + 8, width ^ 5)
        store(ios + 20, child_state)
        if exception_cases:
            enter_catch(result)
            return
        store(result, 0 if iterator else buffer, 0xabcdbc00 | (0x7f if result_failed else 0))
        ret(result)

    def rethrow(*_):
        nonlocal propagating
        propagating = True
        events.append("rethrow")
        machine.reg_write(UC_ARM_REG_PC, (BASE + (forced_cleanup if forced else catch_cleanup)) | 1)

    def end_cleanup(*_):
        events.append("unwind")
        machine.reg_write(UC_ARM_REG_PC, RETURN)

    for address, hook in ((put, put_number), (sync, resync), (widen, widen_space),
                          (BASE + pending, exception_pending), (BASE + initialize, init_widen)):
        machine.hook_add(UC_HOOK_CODE, hook, None, address, address)
    for addresses, hook in ((ties, flush_tie), (clears, clear_state)):
        for address in addresses:
            machine.hook_add(UC_HOOK_CODE, hook, None, BASE + address, BASE + address)
    if exception_cases:
        def catch_event(name):
            def callback(*_):
                events.append(name)
                ret()
            return callback

        for address, hook in zip(INT64_UNWIND[abi][2],
                                 (catch_event("begin catch"), catch_event("end catch"), rethrow, end_cleanup)):
            machine.hook_add(UC_HOOK_CODE, hook, None, BASE + address, BASE + address)
    elif state_failure_cases:
        address = BASE + INT64_UNWIND[abi][2][-1]
        machine.hook_add(UC_HOOK_CODE, end_cleanup, None, address, address)
    store(buffer, bvt)
    store(bvt + 24, sync | 1)
    store(ctype, cvt)
    store(cvt + 24, widen | 1)
    store(cvt + 40, widen | 1)
    store(facet, fvt)

    for is_wide, entries in enumerate((narrow, wide)):
        buffer_offset = 124 if is_wide else 120
        for kind, entry in enumerate(entries):
            if (exception_cases or state_failure_cases and not all_numeric) and (is_wide or kind not in (3, 4)):
                continue
            if exception_cases:
                landing, forced_cleanup, catch_cleanup = INT64_UNWIND[abi][kind - 3]
            if state_failure_cases or exception_cases:
                sites = read_numeric_call_sites(library.elf, ".ARM.extab", lsdas[entry])
            store(fvt, *[put | 1 if slot == kind + 2 else 0 for slot in range(10)])
            value_size = 8 if 3 <= kind <= 6 else 4
            cases = 4096 if exception_cases or state_failure_cases else 1024
            retained_formatters = 0
            for seed in range(cases):
                offset = 8 if seed & 1 else -152
                ios = obj + offset
                initial = seed & 7 if seed % 11 == 0 else 0
                has_tie, tie_fails = bool(seed & 8), seed % 17 == 0
                tie_rebind = not (exception_cases or state_failure_cases) and has_tie and seed % 7 == 0
                tie_fails = tie_fails or tie_rebind
                has_buffer = seed % 19 != 0
                unitbuf, unwinding, sync_fails = bool(seed & 4), seed % 31 == 0, seed % 29 == 0
                reports_active = not (seed & 64)
                if not reports_active and (exception_cases or state_failure_cases):
                    sync_fails = False
                ready, hot = (False, False) if widen_exceptions else (bool(seed & 16), seed % 3 != 0)
                remove_buffer = seed % 5 == 1
                detach_formatter = not is_wide and kind in (3, 4) and not remove_buffer
                width = seed * 2699
                fill = (seed * 53) & (0xffffffff if is_wide else 255)
                cached, widened = (seed * 23) & 255, 0x260 if is_wide else 0xa0
                expected_fill = fill if ready else cached if not is_wide and hot else widened
                result_failed = state_failure_cases or seed % 5 == 0
                child_state = 2 if seed & 32 else 0
                value = seed * 0x45d9f3b & 0xffffffff
                if value_size == 8:
                    value |= (seed * 0x9e3779b9 & 0xffffffff) << 32
                elif kind == 0:
                    value = seed & 1
                forced = bool(seed & 1)
                mask = seed >> 1 & 1 if exception_cases or state_failure_cases else 0
                propagating = False
                if exception_cases or state_failure_cases:
                    initial = tie_fails = unwinding = False
                raises = (exception_cases and (forced or mask)) or (state_failure_cases and mask)

                events = []
                store(vtable, offset, 0, 0, 0)
                store(obj, vtable + 12)
                store(ios + 8, width, 0x2000 if unitbuf else 0, mask, initial)
                store(ios + 112, tied if has_tie else 0)
                store(ios + 116, fill if is_wide else 0xaaa50000 | ready << 8 | fill)
                if is_wide:
                    store(ios + 120, ready)
                store(ios + buffer_offset, buffer if has_buffer else 0, ctype, facet)
                machine.mem_write(ctype + 28, bytes([hot]))
                machine.mem_write(ctype + 61, bytes([cached]))
                args = (obj, 0xdeadbeef, value & 0xffffffff, value >> 32) if value_size == 8 else (obj, value, 0, 0)
                for register, argument in zip(REGISTERS + (UC_ARM_REG_SP, UC_ARM_REG_LR), args + (stack, RETURN)):
                    machine.reg_write(register, argument)
                machine.emu_start((BASE + entry) | 1, RETURN, count=2000)
                assert machine.reg_read(UC_ARM_REG_PC) == RETURN
                assert word(ios + buffer_offset + 8) == (0 if detach_formatter and "widen" in events else facet)
                if detach_formatter and "widen" in events and "put" in events:
                    retained_formatters += 1
                if not raises:
                    assert reg(0) == obj

                expected = []
                state = initial
                if not state and has_tie:
                    expected.append("tie")
                    if tie_fails:
                        state = 2
                    if tie_rebind:
                        has_buffer = not has_buffer
                if state:
                    expected.append(("clear", state | 4))
                    state |= 4 | (not has_buffer)
                else:
                    if not ready:
                        if is_wide or not hot:
                            if not is_wide:
                                expected.append("initialize")
                            expected.append("widen")
                            has_buffer = has_buffer and not remove_buffer
                        if not widen_exceptions:
                            fill, ready = expected_fill, True
                    if not widen_exceptions:
                        expected.append("put")
                        width ^= 5
                        state = child_state
                    if exception_cases:
                        state |= 1
                        expected.append("begin catch")
                        if raises:
                            expected.append("rethrow")
                        expected.append("end catch")
                    elif result_failed:
                        state |= 1
                        expected.append(("clear", state))
                if unitbuf:
                    expected.append("pending")
                    if not (unwinding or (raises and reports_active)) and has_buffer:
                        expected.append("sync")
                        if sync_fails:
                            state |= 1
                            expected.append(("clear", state))
                if raises:
                    expected.append("unwind")
                observed_fill = word(ios + 116)
                observed_ready = word(ios + 120, 1) if is_wide else observed_fill >> 8 & 255
                if not is_wide:
                    assert observed_fill >> 16 == 0xaaa5
                    observed_fill &= 255
                observed = (events, word(ios + 20), word(ios + 8), observed_fill, observed_ready)
                target = (expected, state, width, fill, ready)
                assert observed == target, (abi, hex(entry), seed, observed, target)
            suffix = " widening exception" if widen_exceptions else " unwind" if exception_cases else " failed iterator" if state_failure_cases else ""
            if not is_wide and kind in (3, 4) and not widen_exceptions:
                assert retained_formatters
                suffix += f" ({retained_formatters} detached formatters used)"
            print(f"{abi} {'wide' if is_wide else 'narrow'} {KINDS[kind]}{suffix}: {cases} cases")


def verify_x86_state_failure(all_numeric=False):
    library = NativeLibrary((ROOT / "build/jadx-raw-files/lib/x86/libbtr.so").read_bytes())
    machine = library.machine
    stream, stream_vtable, facet, facet_vtable, buffer, buffer_vtable, put, sync, stack = (
        DATA + x for x in (0x500, 0x700, 0x800, 0x900, 0xa00, 0xb00, 0xc00, 0xc10, 0x1800))
    ios = stream + 8

    def read(address):
        return struct.unpack("<I", machine.mem_read(address, 4))[0]

    def write(address, *words):
        machine.mem_write(address, struct.pack(f"<{len(words)}I", *words))

    def ret(value=0, arguments=0):
        sp = machine.reg_read(UC_X86_REG_ESP)
        machine.reg_write(UC_X86_REG_ESP, sp + 4 + arguments)
        machine.reg_write(UC_X86_REG_EAX, value)
        machine.reg_write(UC_X86_REG_EIP, read(sp))

    def argument(index):
        return read(machine.reg_read(UC_X86_REG_ESP) + 4 + 4 * index)

    def format_number(*_):
        events.append("put")
        assert argument(1) == facet and argument(4) == ios
        assert argument(2) == (0 if has_buffer else buffer)
        assert argument(3) & 255 == int(has_buffer)
        assert argument(6) == low
        if 3 <= kind <= 6:
            assert argument(7) == high
        write(ios + 8, 0)
        write(ios + 12, 0x2000 if unitbuf else 0, mask)
        write(ios + 20, facet_state)
        write(ios + buffer_offset, buffer if has_buffer else 0)
        write(argument(0), argument(2), 1)
        ret(argument(0), 4)

    def clear(*_):
        assert argument(0) == ios and argument(1) == facet_state | 1
        events.append("clear")
        # Let basic_ios::clear update the stream and check its exception mask.

    def raise_failure(*_):
        nonlocal propagating
        assert masked and read(ios + 20) == facet_state | 1
        events.append("failure")
        sp = machine.reg_read(UC_X86_REG_ESP)
        # The clear frame saved EBX and reserved 24 bytes before calling the throw helper.
        caller_sp = sp + 32
        landing = find_state_cleanup(sites, read(caller_sp) - BASE - entry)
        propagating = True
        machine.reg_write(UC_X86_REG_EBX, read(caller_sp - 4))
        machine.reg_write(UC_X86_REG_ESP, caller_sp + 4)
        machine.reg_write(UC_X86_REG_EAX, DATA)
        machine.reg_write(UC_X86_REG_EDX, 0)
        machine.reg_write(UC_X86_REG_EIP, BASE + entry + landing)

    def pending(*_):
        events.append("pending")
        ret(int(propagating and reports_active))

    def synchronize(*_):
        assert argument(0) == buffer
        events.append("sync")
        ret(-1 if sync_fails else 0)

    def unwind(*_):
        events.append("unwind")
        machine.reg_write(UC_X86_REG_EIP, RETURN)

    for address, hook in ((put, format_number), (sync, synchronize), (BASE + 0x258e60, clear),
                          (BASE + 0x259720, clear), (BASE + 0x292010, raise_failure),
                          (BASE + 0x257b70, pending), (BASE + 0x2a8ec1, unwind)):
        machine.hook_add(UC_HOOK_CODE, hook, None, address, address)
    write(stream_vtable, 8, 0, 0, 0)
    write(stream, stream_vtable + 12)
    write(facet, facet_vtable)
    write(buffer, buffer_vtable)
    write(buffer_vtable + 0x18, sync)

    cases = [(wide, kind, entry) for wide, entries in enumerate(X86_NUMBER_OUTPUT)
             for kind, entry in enumerate(entries) if all_numeric or (not wide and kind in (3, 4))]
    lsdas = numeric_output_lsdas(library.elf, (entry for _, _, entry in cases))
    for wide, kind, entry in cases:
        sites = read_numeric_call_sites(library.elf, ".gcc_except_table", lsdas[entry])
        write(facet_vtable, *(put if slot == kind + 2 else 0 for slot in range(10)))
        buffer_offset = 124 if wide else 120
        for index in range(4096):
            unitbuf = bool(index & 2)
            facet_state = (index >> 3 & 3) << 1
            mask = (index >> 5 & 6) | (index & 1)
            masked = bool(mask & (facet_state | 1))
            reports_active = not (index & 4)
            has_buffer = not (index & 0x100)
            sync_fails = not masked and bool(index & 0x200)
            low, high = (index * 0x45d9f3b) & 0xffffffff, (index * 0x9e3779b9) & 0xffffffff
            if kind == 0:
                low &= 1
            if kind in (5, 6):
                high &= 0xffefffff  # Keep the 64-bit floating input finite.
            events = []
            propagating = False
            write(ios + 8, 42, 0 if unitbuf else 0x2000, mask ^ 7, 0)
            if wide:
                write(ios + 112, 0, 0x260, 1, 0 if has_buffer else buffer, 0, facet)
            else:
                write(ios + 112, 0, 0x120, 0 if has_buffer else buffer, 0, facet)
            write(stack, RETURN, stream, low, high)
            machine.reg_write(UC_X86_REG_ESP, stack)
            machine.emu_start(BASE + entry, RETURN, count=1000)
            expected = ["put", "clear"]
            if masked:
                expected.append("failure")
            if unitbuf:
                expected.append("pending")
                if has_buffer and not (masked and reports_active):
                    expected.append("sync")
                    if sync_fails:
                        expected.append("clear")
            if masked:
                expected.append("unwind")
            assert machine.reg_read(UC_X86_REG_EIP) == RETURN
            assert events == expected and read(ios + 20) == facet_state | 1 and read(ios + 8) == 0, (entry, index, events, expected)
        print(f"x86 {'wide' if wide else 'narrow'} {KINDS[kind]} failed iterator: 4096 cases")


def widen_float_bits(value, preserve_signaling):
    if value & 0x7fffffff > 0x7f800000:
        payload = (value & 0x7fffff) << 29
        return ((value & 0x80000000) << 32) | 0x7ff0000000000000 | payload | (
            0 if preserve_signaling else 0x8000000000000
        )
    floating, = struct.unpack("<f", struct.pack("<I", value))
    return int.from_bytes(struct.pack("<d", floating), "little")


def verify_forwarders(abi, data):
    source = ROOT / "build/jadx-raw-files/lib" / abi / "libbtr.so"
    library = NativeLibrary(source.read_bytes())
    machine = library.machine
    obj, vt, stack, return_value = (DATA + x for x in (0x500, 0x700, 0x1800, 0x900))
    seen = []
    pending = json.loads((ROOT / "reverse/recovery.json").read_text(encoding="utf-8-sig"))["matched_local_functions"]
    old_arm = abi == "armeabi"
    float_edges = (0, 0x80000000, 1, 0x807fffff, 0x7f800000, 0xff800000, 0x7fc01234,
                   0xffa12345, 0x7f800001, 0x7f7fffff)
    double_edges = (0, 0x8000000000000000, 1, 0x800fffffffffffff, 0x7ff0000000000000,
                    0xfff0000000000000, 0x7ff8123456789abc, 0xfff0000000000001)

    def store(addr, value):
        machine.mem_write(addr, struct.pack("<I", value & 0xffffffff))

    def capture(_, address, _size, slots):
        slot = slots[address]
        r0, r1, r2, r3 = (machine.reg_read(reg) for reg in REGISTERS)
        bits = r2 | r3 << 32 if 3 <= slot <= 6 else r1
        seen.append((slot, r0, bits))
        machine.reg_write(UC_ARM_REG_R0, return_value)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    for is_wide, originals in enumerate(X86_FORWARDERS):
        slots = {BASE + address: index for index, address in enumerate(data[is_wide])}
        hooks = [machine.hook_add(UC_HOOK_CODE, capture, slots, addr, addr) for addr in slots]
        for index, (x86, slot) in enumerate(zip(originals, FORWARD_SLOTS, strict=True)):
            entry = int(pending[f"0x{x86:08x}"][1 if old_arm else 2], 16)
            for seed in range(1024):
                offset = 16 if seed & 1 else -152
                flags = (0, 0x2, 0x8, 0x40, 0x42, 0x48, 0x4a, 0x0a)[seed // 2 % 8] | (seed & 0x100)
                low = (seed * 0x9e3779b9 & 0xffffffff) ^ 0x89120000
                high = (seed * 0x85ebca6b & 0xffffffff) ^ 0xf00dcafe
                if index == 1:
                    low &= 0xffff
                    if low & 0x8000:
                        low |= 0xffff0000
                elif index == 4:
                    low &= 0xffff
                elif index == 6:
                    low &= 0xff
                elif index == 10 and seed % 7 == 0:
                    low = float_edges[seed // 7 % len(float_edges)]
                elif index in (9, 11) and seed % 7 == 0:
                    value = double_edges[seed // 7 % len(double_edges)]
                    low, high = value & 0xffffffff, value >> 32

                if index == 1 and flags & 0x4a in (0x8, 0x40):
                    expected = low & 0xffff
                elif index == 10:
                    expected = widen_float_bits(low, old_arm)
                elif 3 <= slot <= 6:
                    expected = low | high << 32
                else:
                    expected = low
                args = (obj, 0xdeadbeef, low, high) if 3 <= slot <= 6 and index != 10 else (obj, low, 0, 0)
                store(vt, offset)
                store(obj, vt + 12)
                store(obj + offset + 12, flags)
                seen.clear()
                for register, value in zip(REGISTERS + (UC_ARM_REG_SP, UC_ARM_REG_LR), args + (stack, RETURN)):
                    machine.reg_write(register, value)
                machine.emu_start((BASE + entry) | 1, RETURN, count=300)
                observed = (machine.reg_read(UC_ARM_REG_PC), machine.reg_read(UC_ARM_REG_R0), seen)
                assert observed == (RETURN, return_value, [(slot, obj, expected)]), (abi, hex(entry), seed, observed)
                assert int.from_bytes(machine.mem_read(obj + offset + 12, 4), "little") == flags
            print(f"{abi} {'wide' if is_wide else 'narrow'} forward 0x{entry:x}: 1024 cases")
        for hook in hooks:
            machine.hook_del(hook)


def verify_direct(abi, data):
    source = ROOT / "build/jadx-raw-files/lib" / abi / "libbtr.so"
    library = NativeLibrary(source.read_bytes())
    machine = library.machine
    obj, vt, stack, result, callback, buffer, bvt, text = (
        DATA + x for x in (0x500, 0x700, 0x1800, 0x900, 0xa00, 0xb00, 0xc00, 0xd00)
    )

    def read(address):
        return int.from_bytes(machine.mem_read(address, 4), "little")

    def write(address, value):
        machine.mem_write(address, struct.pack("<I", value & 0xffffffff))

    def ret(value):
        machine.reg_write(UC_ARM_REG_R0, value & 0xffffffff)
        machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))

    def capture(*_):
        r0, r1, r2, _ = (machine.reg_read(reg) for reg in REGISTERS)
        if mode == 3:
            assert (r0, r1, r2) == (buffer, text, count)
            write(ios + 20, read(ios + 20) ^ 2)
            calls.append("write")
            ret(written)
        else:
            assert r0 == (obj if mode == 0 else ios)
            calls.append("manipulate")
            ret(result)

    def clear(*_):
        assert machine.reg_read(UC_ARM_REG_R0) == ios
        state = machine.reg_read(UC_ARM_REG_R1)
        assert state == ((initial ^ 2) | 1)
        calls.append("clear")
        write(ios + 20, state)
        ret(0)

    write(buffer, bvt)
    write(bvt + 48, callback | 1)
    machine.hook_add(UC_HOOK_CODE, capture, None, callback, callback)
    for clear_entry in data[3]:
        machine.hook_add(UC_HOOK_CODE, clear, None, BASE + clear_entry, BASE + clear_entry)
    for wide, addresses in enumerate(DIRECT_ENTRIES[abi]):
        for mode, address in enumerate(addresses):
            for seed in range(1024):
                offset = 16 if seed & 1 else -152
                ios = obj + offset
                write(obj, vt + 12)
                write(vt, offset)
                initial = seed & 7
                write(ios + 20, initial)
                write(ios + 28 * 4, result)
                write(ios + (31 if wide else 30) * 4, buffer)
                count = seed * 0x9e3779b9 & 0xffffffff
                written = count if seed & 2 else count ^ 1
                calls = []
                args = (obj, text, count, 0) if mode == 3 else (obj, callback | 1, 0, 0)
                for register, value in zip(REGISTERS + (UC_ARM_REG_SP, UC_ARM_REG_LR), args + (stack, RETURN)):
                    machine.reg_write(register, value)
                machine.emu_start((BASE + address) | 1, RETURN, count=300)
                assert machine.reg_read(UC_ARM_REG_PC) == RETURN
                if mode == 3:
                    mismatch = count != written
                    assert calls == (["write", "clear"] if mismatch else ["write"])
                    assert read(ios + 20) == ((initial ^ 2) | mismatch)
                else:
                    assert calls == ["manipulate"] and read(ios + 20) == initial
                    assert machine.reg_read(UC_ARM_REG_R0) == (result if mode == 0 else obj)
            print(f"{abi} {'wide' if wide else 'narrow'} direct 0x{address:x}: 1024 cases")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    operations = parser.add_mutually_exclusive_group()
    operations.add_argument("--forwarders", action="store_const", const=verify_forwarders, dest="verify")
    operations.add_argument("--direct", action="store_const", const=verify_direct, dest="verify")
    operations.add_argument("--int64-unwind", action="store_const", dest="verify",
                            const=lambda abi, data: verify(abi, data, exception_cases=True))
    operations.add_argument("--int64-widen-exception", action="store_const", dest="verify",
                            const=lambda abi, data: verify(abi, data, widen_exceptions=True))
    operations.add_argument("--int64-state-fail", action="store_true")
    operations.add_argument("--number-state-fail", action="store_true")
    parser.set_defaults(verify=verify)
    args = parser.parse_args()
    for original_abi, entry_data in ABIS.items():
        if args.int64_state_fail or args.number_state_fail:
            verify(original_abi, entry_data, state_failure_cases=True, all_numeric=args.number_state_fail)
        else:
            args.verify(original_abi, entry_data)
    if args.int64_state_fail or args.number_state_fail:
        verify_x86_state_failure(all_numeric=args.number_state_fail)

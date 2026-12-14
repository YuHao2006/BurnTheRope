"""Decode ARM literal loads, switch tables and statically known branch targets."""

from bisect import bisect_right
from dataclasses import dataclass
import struct

from elf_exception_tables import gcc_call_sites


def arm_literal_reads(elf, read_sources, instructions, blocked):
    """Resolve PC-relative loads corroborated by Ghidra's reference and instruction mode."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_LDR, ARM_INS_LDRB, ARM_INS_LDRH, ARM_INS_LDRSB, ARM_INS_LDRSH
    from capstone.arm_const import ARM_INS_LDRD, ARM_INS_VLDR, ARM_OP_MEM, ARM_OP_REG, ARM_REG_PC

    widths = {ARM_INS_LDR: 4, ARM_INS_LDRB: 1, ARM_INS_LDRH: 2, ARM_INS_LDRSB: 1,
              ARM_INS_LDRSH: 2, ARM_INS_LDRD: 8}
    decoders = {"Thumb": (2, 4, Cs(CS_ARCH_ARM, CS_MODE_THUMB)),
                "ARM": (4, 8, Cs(CS_ARCH_ARM, CS_MODE_ARM))}
    for _, _, decoder in decoders.values():
        decoder.detail = True
    text = elf.sections[".text"]
    allocated = [(name, section.address, section.address + section.size)
                 for name, section in elf.sections.items() if section.flags & 2 and section.size]
    contents = memoryview(elf.data)[text.offset:text.offset + text.size]
    covered = bytearray(text.size)
    for span in (*instructions, *blocked):
        begin, end = max(span.begin - text.address, 0), min(span.end - text.address, text.size)
        if begin < end:
            covered[begin:end] = b"\1" * (end - begin)
    starts = [span.begin for span in instructions]
    seen = set()
    for row in read_sources:
        source, target = int(row["source"], 16), int(row["target"], 16)
        isa, size = row["isa"], int(row["size"])
        key = source, target
        if key in seen:
            continue
        seen.add(key)
        local_target = target - text.address
        local_source = source - text.address
        alignment, bias, decoder = decoders[isa]
        if (not 0 <= local_target < text.size or covered[local_target]
                or not 0 <= local_source <= text.size - size or source % alignment):
            continue
        index = bisect_right(starts, source) - 1
        if index < 0 or source + size > instructions[index].end:
            continue
        insn = next(decoder.disasm(contents[local_source:local_source + size], source, 1), None)
        if insn is None or insn.size != size:
            continue
        width = widths.get(insn.id)
        if insn.id == ARM_INS_VLDR and insn.operands[0].type == ARM_OP_REG:
            width = {"s": 4, "d": 8}.get(insn.reg_name(insn.operands[0].reg)[0])
        if width is None:
            continue
        end = local_target + width
        if target % min(4, width) or end > text.size or any(covered[local_target:end]):
            continue
        operand = insn.operands[-1]
        if (operand.type != ARM_OP_MEM or operand.mem.base != ARM_REG_PC or operand.mem.index
                or insn.writeback or ((source + bias) & ~3) + operand.mem.disp != target):
            continue
        raw = contents[local_target:end]
        use, consumer, resolved = "", None, ""
        if insn.id == ARM_INS_VLDR:
            use, consumer = f"VFP {width * 8}-bit register literal", source
        elif insn.id == ARM_INS_LDR and insn.operands[0].type == ARM_OP_REG:
            use, consumer, resolved = arm_word_use(insn, decoder, contents, text.address,
                                                  instructions[index].end, bias, raw, allocated)
        yield target, target + width, source, isa, insn.mnemonic, raw.hex(), use, consumer, resolved


def arm_literal_sources(elf, paths):
    """Find literal reads on paths with an independently established instruction mode."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_LDR, ARM_INS_LDRB, ARM_INS_LDRH, ARM_INS_LDRSB, ARM_INS_LDRSH
    from capstone.arm_const import ARM_INS_LDRD, ARM_INS_VLDR, ARM_OP_MEM, ARM_REG_PC

    loads = {ARM_INS_LDR, ARM_INS_LDRB, ARM_INS_LDRH, ARM_INS_LDRSB, ARM_INS_LDRSH, ARM_INS_LDRD, ARM_INS_VLDR}
    decoders = {"ARM": (8, Cs(CS_ARCH_ARM, CS_MODE_ARM)), "Thumb": (4, Cs(CS_ARCH_ARM, CS_MODE_THUMB))}
    for _, decoder in decoders.values():
        decoder.detail = True
    text = elf.sections[".text"]
    bias = text.offset - text.address
    for path in paths:
        isa = path.kind.split()[1]
        if isa not in decoders:
            continue
        pc_bias, decoder = decoders[isa]
        for insn in decoder.disasm(elf.data[bias + path.begin:bias + path.end], path.begin):
            if insn.id not in loads or insn.writeback or not insn.operands:
                continue
            operand = insn.operands[-1]
            if operand.type != ARM_OP_MEM or operand.mem.base != ARM_REG_PC or operand.mem.index:
                continue
            target = ((insn.address + pc_bias) & ~3) + operand.mem.disp
            yield {"source": hex(insn.address), "target": hex(target), "isa": isa, "size": str(insn.size)}


def arm_word_use(load, decoder, contents, text_start, limit, bias, raw, allocated):
    from capstone import CS_GRP_CALL, CS_GRP_JUMP, CS_GRP_RET
    from capstone.arm_const import ARM_CC_AL, ARM_INS_ADD, ARM_INS_IT, ARM_OP_MEM, ARM_OP_REG, ARM_REG_PC

    dest = load.operands[0].reg
    if dest == ARM_REG_PC or load.cc != ARM_CC_AL:
        return "", None, ""
    address = load.address + load.size
    offset = address - text_start
    end = min(limit - text_start, offset + 32)
    for insn in decoder.disasm(contents[offset:end], address, 8):
        reads, writes = insn.regs_access()
        if (insn.cc != ARM_CC_AL or insn.id == ARM_INS_IT or ARM_REG_PC in writes
                or any(insn.group(group) for group in (CS_GRP_CALL, CS_GRP_JUMP, CS_GRP_RET))):
            break
        operands = insn.operands
        if insn.id == ARM_INS_ADD and all(op.type == ARM_OP_REG and not op.shift.type for op in operands):
            regs = [op.reg for op in operands]
            inputs = regs[1:] if len(regs) == 3 else regs
            if len(inputs) == 2 and set(inputs) == {dest, ARM_REG_PC}:
                target = (insn.address + bias + int.from_bytes(raw, "little", signed=True)) & 0xffffffff
                for section, begin, stop in allocated:
                    if begin <= target < stop:
                        return "PC-relative address displacement", insn.address, f"{section} 0x{target:x}"
                break
        if any(op.type == ARM_OP_MEM and op.mem.index == dest for op in operands):
            return "memory index", insn.address, ""
        if dest in reads or dest in writes:
            break
    return "", None, ""


@dataclass(frozen=True)
class ThumbSwitch:
    call: int
    guard: int
    begin: int
    end: int
    helper: str
    unwind_entry: int
    targets: tuple[int, ...]

    @property
    def dispatch(self):
        return self.helper if self.helper in ("tbb", "tbh") else "__gnu_thumb1_case_" + self.helper


def thumb_switches(elf, unwind, references, instructions, decoder):
    from capstone.arm_const import ARM_INS_ADD, ARM_INS_B, ARM_INS_BL, ARM_INS_CMP, ARM_INS_MOV
    from capstone.arm_const import ARM_CC_HI, ARM_CC_LS, ARM_OP_IMM, ARM_OP_REG, ARM_REG_R0

    # These helpers access an inline table at the link register and tail-branch.
    widths = {"sqi": "b", "uqi": "B", "shi": "h", "uhi": "H", "si": "i"}
    helpers = {function.address: name.rsplit("_", 1)[-1] for name, function in elf.functions.items()
               if name.startswith("__gnu_thumb1_case_") and name.rsplit("_", 1)[-1] in widths}
    text = elf.sections[".text"]
    text_end = text.address + text.size
    contents = memoryview(elf.data)[text.offset:text.offset + text.size]
    code_starts = [span.begin for span in instructions]
    unwind_starts = sorted(unwind)

    def instruction_at(address):
        index = bisect_right(code_starts, address) - 1
        if index < 0 or not instructions[index].begin <= address < instructions[index].end:
            return None
        offset = address - text.address
        if not 0 <= offset < text.size:
            return None
        return next(decoder.disasm(contents[offset:offset + 4], address, 1), None)

    def case_register(start, call):
        if start == call:
            return ARM_REG_R0
        move = instruction_at(start)
        if (move is None or move.address + move.size != call or move.id not in (ARM_INS_MOV, ARM_INS_ADD)
                or len(move.operands) < 2):
            return None
        dest, src, *rest = move.operands
        if dest.type != ARM_OP_REG or dest.reg != ARM_REG_R0 or src.type != ARM_OP_REG:
            return None
        if rest and (len(rest) != 1 or rest[0].type != ARM_OP_IMM or rest[0].imm):
            return None
        return src.reg

    for helper, suffix in helpers.items():
        for call in sorted(references.get(helper, ())):
            insn = instruction_at(call)
            if insn is None or insn.id != ARM_INS_BL or insn.operands[0].imm != helper:
                continue
            owner = bisect_right(unwind_starts, call) - 1
            if owner < 0:
                continue
            lower = unwind_starts[owner]
            upper = unwind_starts[owner + 1] if owner + 1 < len(unwind_starts) else text_end
            matches = set()
            for start in (call, call - 2, call - 4):
                index_register = case_register(start, call)
                if index_register is None:
                    continue
                for address in {start - 2, start - 4, *references.get(start, ())}:
                    if not lower <= address < start:
                        continue
                    guard = instruction_at(address)
                    if guard is None or guard.id != ARM_INS_B:
                        continue
                    destination = guard.operands[0].imm
                    if not ((guard.cc == ARM_CC_HI and address + guard.size == start and not start <= destination <= call)
                            or (guard.cc == ARM_CC_LS and destination == start and address + guard.size < start)):
                        continue
                    for cmp_address in (address - 2, address - 4):
                        compare = instruction_at(cmp_address)
                        if (compare is None or compare.id != ARM_INS_CMP or cmp_address + compare.size != address
                                or len(compare.operands) != 2):
                            continue
                        reg, limit = compare.operands
                        if reg.type == ARM_OP_REG and reg.reg == index_register and limit.type == ARM_OP_IMM:
                            matches.add((address, limit.imm + 1))
            if len(matches) != 1:
                continue
            guard, count = matches.pop()
            return_address = call + insn.size
            begin = (return_address + 3) & ~3 if suffix == "si" else return_address
            fmt = f"<{count}{widths[suffix]}"
            if not 1 < count <= 4096:
                continue
            end = begin + struct.calcsize(fmt)
            if end >= upper:
                continue
            offsets = struct.unpack_from(fmt, contents, begin - text.address)
            shift = 0 if suffix == "si" else 1
            targets = tuple(begin + (offset << shift) for offset in offsets)
            if all(lower <= target < upper and not (target & 1) and not return_address <= target < end
                   for target in targets):
                yield ThumbSwitch(call, guard, begin, end, suffix, lower, targets)


def thumb_table_branches(elf, boundaries, instructions, decoder):
    """Find Thumb-2 TBB/TBH with a contiguous CMP and unsigned bounds check."""
    from capstone.arm_const import ARM_CC_HI, ARM_INS_B, ARM_INS_CMP, ARM_INS_TBB, ARM_INS_TBH
    from capstone.arm_const import ARM_OP_IMM, ARM_OP_MEM, ARM_OP_REG, ARM_REG_PC

    text = elf.sections[".text"]
    text_end = text.address + text.size
    content = memoryview(elf.data)[text.offset:text.offset + text.size]
    code = bytearray(text.size)
    for span in instructions:
        start, end = max(span.begin, text.address), min(span.end, text_end)
        if start < end:
            code[start - text.address:end - text.address] = b"\1" * (end - start)

    def decode(offset, size):
        if offset < 0 or offset + size > text.size:
            return None
        insn = next(decoder.disasm(content[offset:offset + size], text.address + offset, 1), None)
        return insn if insn is not None and insn.size == size else None

    entries = sorted({*boundaries, text_end})
    offset = -1
    raw = bytes(content)
    while (offset := raw.find(b"\xdf\xe8", offset + 1)) >= 0:
        if offset & 1:
            continue
        branch = decode(offset, 4)
        if branch is None or branch.id not in (ARM_INS_TBB, ARM_INS_TBH):
            continue
        address = branch.address
        operand = branch.operands[0]
        if operand.type != ARM_OP_MEM or operand.mem.base != ARM_REG_PC:
            continue
        owner = bisect_right(entries, address) - 1
        if not 0 <= owner < len(entries) - 1:
            continue
        lower, upper = entries[owner:owner + 2]
        matches = set()
        for guard_size in (2, 4):
            guard = decode(offset - guard_size, guard_size)
            if guard is None or guard.id != ARM_INS_B or guard.cc != ARM_CC_HI:
                continue
            for cmp_size in (2, 4):
                start = offset - guard_size - cmp_size
                compare = decode(start, cmp_size)
                if (compare is None or compare.id != ARM_INS_CMP or compare.address < lower
                        or not all(code[start:offset + 4])):
                    continue
                reg, limit = compare.operands
                if reg.type == ARM_OP_REG and reg.reg == operand.mem.index and limit.type == ARM_OP_IMM:
                    matches.add((guard.address, guard.operands[0].imm, limit.imm + 1))
        if len(matches) != 1:
            continue
        guard, fallback, count = matches.pop()
        width = 1 if branch.id == ARM_INS_TBB else 2
        begin = address + 4
        end = begin + count * width
        if (not 1 < count <= 4096 or end >= upper or not lower <= fallback < upper or begin <= fallback < end
                or any(code[begin - text.address:end - text.address])):
            continue
        targets = tuple(begin + 2 * value for value in struct.unpack_from(
            f"<{count}{'B' if width == 1 else 'H'}", content, begin - text.address))
        if all(end <= target < upper and not (target & 1) for target in targets):
            yield ThumbSwitch(address, guard, begin, end, branch.mnemonic, lower, targets)


def arm_landing_pads(elf, entries, alignment, *, include_without_landing=False):
    """Read the original GCC call-site records for functions with known instruction mode."""
    exidx = elf.sections[".ARM.exidx"]
    extab = elf.sections[".ARM.extab"]
    extab_end = extab.address + extab.size
    text = elf.sections[".text"]

    def prel31(word):
        return (word & 0x3fffffff) - (word & 0x40000000)

    index_contents = memoryview(elf.data)[exidx.offset:exidx.offset + exidx.size]
    extab_contents = memoryview(elf.data)[extab.offset:extab.offset + extab.size]
    for index, (start, unwind) in enumerate(struct.iter_unpack("<II", index_contents)):
        address = exidx.address + 8 * index
        entry = (address + prel31(start)) & ~1
        if entry not in entries or unwind == 1 or unwind & 0x80000000:
            continue
        record = address + 4 + prel31(unwind)
        if not extab.address <= record <= extab_end - 8:
            continue
        offset = record - extab.address
        personality, header = struct.unpack_from("<II", extab_contents, offset)
        personality_entry = record + prel31(personality)
        if personality & 0x80000000 or not (text.address <= (personality_entry & ~1) < text.address + text.size):
            continue
        lsda = offset + 8 + 4 * (header >> 24)
        for begin, end, target, action in gcc_call_sites(extab_contents, lsda, entries[entry] - entry, 0, alignment,
                                                         include_without_landing=include_without_landing):
            yield entry, extab.address + lsda, entry + begin, entry + end, entry + target if target else None, action


def thumb_personality_references(elf):
    """Read Thumb-tagged personality addresses from EHABI generic extab records."""
    exidx = elf.sections[".ARM.exidx"]
    extab = elf.sections[".ARM.extab"]
    text = elf.sections[".text"]

    def prel31(word):
        return (word & 0x3fffffff) - (word & 0x40000000)

    contents = memoryview(elf.data)[exidx.offset:exidx.offset + exidx.size]
    for index, (_, descriptor) in enumerate(struct.iter_unpack("<II", contents)):
        if descriptor == 1 or descriptor & 0x80000000:
            continue
        address = exidx.address + 8 * index + 4 + prel31(descriptor)
        if not extab.address <= address <= extab.address + extab.size - 8:
            continue
        personality, = struct.unpack_from("<I", elf.data, extab.offset + address - extab.address)
        target = address + prel31(personality)
        if (not personality & 0x80000000 and target & 1
                and text.address <= (target & ~1) < text.address + text.size):
            yield address, target & ~1


def trace_arm_targets(elf, unwind, roots, tables, instructions, defined, decoder, limits=None, alignment=2,
                      returning_calls=(), follow_local_bl=False, indirect_return_sites=()):
    """Decode verified ARM paths until existing evidence or an indirect edge."""
    from capstone import CS_GRP_CALL, CS_GRP_JUMP, CS_GRP_RET
    from capstone.arm_const import ARM_CC_AL, ARM_CC_INVALID, ARM_INS_B, ARM_INS_BKPT, ARM_INS_BL, ARM_INS_CBNZ, ARM_INS_CBZ
    from capstone.arm_const import ARM_INS_BX, ARM_INS_HVC, ARM_INS_IT, ARM_INS_POP, ARM_INS_SMC, ARM_INS_SVC
    from capstone.arm_const import ARM_INS_UDF, ARM_OP_IMM, ARM_OP_REG, ARM_REG_LR, ARM_REG_PC

    text = elf.sections[".text"]
    text_end = text.address + text.size
    contents = memoryview(elf.data)[text.offset:text.offset + text.size]
    unavailable = bytearray(text.size)

    def block(begin, end):
        begin, end = max(begin, text.address), min(end, text_end)
        if begin < end:
            unavailable[begin - text.address:end - text.address] = b"\1" * (end - begin)

    for span in (*instructions, *defined):
        block(span.begin, span.end)
    for table in tables:
        block(table.call + 4, table.end)

    def decode_it(offset, address, upper, prefix):
        mask = prefix.bytes[0] & 0xf
        count = 5 - (mask & -mask).bit_length()
        group = list(decoder.disasm(contents[offset:offset + min(2 + 4 * count, upper - address)],
                                    address, count + 1))
        if len(group) != count + 1 or group[0].id != ARM_INS_IT:
            return None
        target = None
        for index, instruction in enumerate(group[1:], 1):
            if (instruction.cc in (ARM_CC_INVALID, ARM_CC_AL)
                    or instruction.id in (ARM_INS_IT, ARM_INS_BKPT, ARM_INS_UDF, ARM_INS_SVC, ARM_INS_HVC, ARM_INS_SMC)):
                return None
            writes_pc = ARM_REG_PC in instruction.regs_access()[1]
            if not (writes_pc or any(instruction.group(kind) for kind in (CS_GRP_CALL, CS_GRP_JUMP, CS_GRP_RET))):
                continue
            if index != count:
                return None
            operand = instruction.operands[-1]
            if instruction.id == ARM_INS_B and operand.type == ARM_OP_IMM:
                target = operand.imm
            elif not ((instruction.id == ARM_INS_BX and operand.type == ARM_OP_REG and operand.reg == ARM_REG_LR)
                      or (instruction.id == ARM_INS_POP and writes_pc)):
                return None
        last = group[-1].address + group[-1].size
        return (last, target) if not any(unavailable[offset:last - text.address]) else None

    starts = sorted(unwind)
    ends = dict(zip(starts, starts[1:] + [text_end], strict=True))
    decoded = []
    pending = sorted(set(roots))
    while pending:
        lower, address = pending.pop()
        upper = min(ends[lower], limits.get(lower, ends[lower])) if limits is not None else ends[lower]
        while lower <= address < upper and address % alignment == 0:
            offset = address - text.address
            if unavailable[offset]:
                break
            insn = next(decoder.disasm(contents[offset:offset + min(4, upper - address)], address, 1), None)
            if insn is None or any(unavailable[offset:offset + insn.size]):
                break
            end = address + insn.size
            if insn.id == ARM_INS_IT:
                it_block = decode_it(offset, address, upper, insn)
                if it_block is not None:
                    it_end, target = it_block
                    block(address, it_end)
                    decoded.append((address, it_end, lower))
                    if target is not None:
                        pending.append((lower, target))
                    address = it_end
                    continue
            block(address, end)
            decoded.append((address, end, lower))
            conditional_arm = alignment == 4 and insn.cc not in (ARM_CC_AL, ARM_CC_INVALID)
            if insn.id in (ARM_INS_IT, ARM_INS_BKPT, ARM_INS_UDF):
                # An IT block needs the preceding predicate.
                break
            if insn.group(CS_GRP_RET):
                if not conditional_arm:
                    break
                address = end
                continue
            if insn.group(CS_GRP_CALL):
                target = insn.operands[-1]
                if (follow_local_bl and insn.id == ARM_INS_BL and target.type == ARM_OP_IMM
                        and lower < target.imm < upper):
                    pending.append((lower, target.imm))
                if (not conditional_arm and address not in indirect_return_sites
                        and (target.type != ARM_OP_IMM or target.imm not in returning_calls)):
                    break
                address = end
                continue
            if insn.id in (ARM_INS_B, ARM_INS_CBNZ, ARM_INS_CBZ):
                operand = insn.operands[-1]
                if operand.type == ARM_OP_IMM:
                    pending.append((lower, operand.imm))
                if insn.id == ARM_INS_B and insn.cc == ARM_CC_AL:
                    break
            elif not conditional_arm and (insn.group(CS_GRP_JUMP) or ARM_REG_PC in insn.regs_access()[1]):
                break
            address = end

    merged = []
    for begin, end, owner in sorted(decoded):
        if merged and merged[-1][1:] == (begin, owner):
            merged[-1] = (merged[-1][0], end, owner)
        else:
            merged.append((begin, end, owner))
    return merged

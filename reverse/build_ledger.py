"""Build the native function, structure and recovery ledger from original APK evidence."""

import argparse
from collections import Counter, defaultdict
import csv
from functools import cache
import hashlib
import json
import os
from pathlib import Path
import re
import struct
import zipfile

from compare_abis import ABIS, Elf, REVERSE, decompiler_index, display_names


ABI_COLUMNS = ("old_arm", "armv7", "x86")
RECOVERY_PATH = REVERSE / "recovery.json"


def read_rows(path):
    with path.open(encoding="utf-8", newline="") as stream:
        return list(csv.DictReader(stream, delimiter="\t"))


def write_rows(path, columns, rows):
    # UTF-8 BOM lets Excel open the Chinese evidence labels without an import wizard.
    with path.open("w", encoding="utf-8-sig", newline="") as stream:
        writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
        writer.writerow(columns)
        writer.writerows(rows)


@cache
def source_lines(file):
    lines = (REVERSE / file).read_text(encoding="utf-8").splitlines()
    return [(index, line) for index, line in enumerate(lines, 1) if not line.lstrip().startswith("//")]


@cache
def source_reference(file, anchor):
    hits = [index for index, line in source_lines(file) if anchor in line]
    if len(hits) != 1:
        raise ValueError(f"{file}: expected one source anchor for {anchor!r}, found {hits}")
    return f"{file}:{hits[0]}"


def normalize_type(name):
    # Keep template arguments significant while matching formatting differences.
    return re.sub(r", *", ", ", name)


def decomp_ref(abi, row):
    return f"decompiled/{abi}/{row['file']}:{row['first_line']}" if row else ""


def arm_linker_veneer(elf, address, body):
    if elf.machine != 40 or not body or body["kind"] != "thunk":
        return None
    size = int(body["body_bytes"])
    if size not in (2, 8):
        return None
    arm = address + 4 if size == 2 else address
    text = elf.sections[".text"]
    offset = arm - text.address
    if offset < 4 or offset + 12 > text.size:
        return None
    position = text.offset + offset
    # Thumb bx pc / nop, then ARM ldr ip, [pc] / add pc, ip, pc.
    if elf.data[position - 4:position + 8] != bytes.fromhex("7847c04600c09fe50ff08ce0"):
        return None
    delta, = struct.unpack_from("<i", elf.data, position + 8)
    target = arm + 12 + delta
    if elf.has_instruction_bytes(target):
        return ("Thumb" if size == 2 else "ARM"), target
    return None


def unwind_index(abi, elf):
    text = elf.sections[".text"]
    entries = {}
    if abi == "x86":
        name = ".eh_frame_hdr"
        header = elf.sections[name]
        frames = elf.sections[".eh_frame"]
        start = header.offset
        # The original uses pcrel/sdata4 for the frame pointer, udata4 for
        # the count, and datarel/sdata4 for each pair in the search table.
        if elf.data[start:start + 4] != b"\x01\x1b\x03\x3b":
            raise ValueError("Unexpected x86 .eh_frame_hdr encoding")
        frame_delta, count = struct.unpack_from("<iI", elf.data, start + 4)
        if header.address + 4 + frame_delta != frames.address or 12 + count * 8 != header.size:
            raise ValueError("Invalid x86 .eh_frame_hdr extent")
        for offset in range(12, header.size, 8):
            code_delta, fde_delta = struct.unpack_from("<ii", elf.data, start + offset)
            address = header.address + code_delta
            fde = header.address + fde_delta
            if not frames.address <= fde < frames.address + frames.size:
                raise ValueError(f"Invalid x86 FDE address 0x{fde:08x}")
            if text.address <= address < text.address + text.size:
                position = frames.offset + fde - frames.address
                length, cie_delta, code_offset, size = struct.unpack_from("<IIiI", elf.data, position)
                if (length < 12 or fde + 4 + length > frames.address + frames.size or not cie_delta or
                        fde + 8 + code_offset != address or address + size > text.address + text.size):
                    raise ValueError(f"Invalid x86 FDE range at 0x{fde:08x}")
                entries[address] = (f"{name}+0x{offset:x} | .eh_frame FDE 0x{fde:08x}", size)
    else:
        name = ".ARM.exidx"
        table = elf.sections[name]
        if table.size % 8:
            raise ValueError(f"Invalid {abi} {name} extent")
        for offset in range(0, table.size, 8):
            encoded, = struct.unpack_from("<I", elf.data, table.offset + offset)
            delta = (encoded & 0x3fffffff) - (encoded & 0x40000000)
            address = (table.address + offset + delta) & ~1
            # The final range marker and records for other sections are
            # outside .text. A record can cover several adjacent routines.
            if text.address <= address < text.address + text.size:
                entries[address] = (f"{name}+0x{offset:x}", None)
    return entries


def verify_local_code(abi, elf, address, snippet, expected_size=None):
    if snippet.startswith("sha256:"):
        _, length, digest = snippet.split(":", 2)
        length = int(length)
        matches = lambda data: hashlib.sha256(data).hexdigest() == digest
    else:
        code = bytes.fromhex(snippet)
        length = len(code)
        matches = lambda data: data == code
    sections = elf.sections
    section = next((sections[name] for name in (".text", ".plt")
                    if sections[name].address <= address < sections[name].address + sections[name].size), None)
    if section is None:
        raise ValueError(f"Local entry outside executable code in {abi} at 0x{address:08x}")
    offset = address - section.address
    start = section.offset + offset
    if (length <= 0 or offset + length > section.size or
            (expected_size is not None and length != expected_size) or not matches(elf.data[start:start + length])):
        raise ValueError(f"Local instruction evidence differs in {abi} at 0x{address:08x}")


def ledger_functions(elves, names, recovery, arm_recovery, matched_locals, matched_arm_locals, upstream_libraries):
    indexed = {abi: decompiler_index(abi) for abi in ABIS}
    bodies = {abi: {int(row["elf_address"], 16): (index, row) for index, row in enumerate(read_rows(
        REVERSE / "decompiled" / abi / "function-bodies.tsv"), 2)} for abi in ABIS}
    unwind = {abi: unwind_index(abi, elf) for abi, elf in elves.items()}
    symbols = sorted(set.union(*(set(elf.functions) for elf in elves.values())),
                     key=lambda item: (names[item], item))
    arm_symbols = elves["armeabi"].functions.keys() | elves["armeabi-v7a"].functions.keys()
    for symbol in arm_recovery:
        if symbol not in arm_symbols or symbol in elves["x86"].functions:
            raise ValueError(f"Expected an ARM-only ELF symbol, got {symbol}")
    aliased = defaultdict(list)
    for symbol in symbols:
        if symbol in elves["x86"].functions:
            aliased[elves["x86"].functions[symbol].address].append(symbol)

    matched_locals = {int(address, 16): item for address, item in matched_locals.items()}
    checked_code = {abi: {} for abi in ABIS}
    for x86, item in matched_locals.items():
        if len(item) != 7:
            continue
        name, old_arm, armv7, size, _, _, snippets = item
        addresses = (int(old_arm, 16) if old_arm else None, int(armv7, 16) if armv7 else None, x86)
        for abi, address, snippet in zip(ABIS, addresses, snippets, strict=True):
            if address is None:
                if snippet:
                    raise ValueError(f"Instruction evidence without a local entry in {abi} for {name}")
                continue
            verify_local_code(abi, elves[abi], address, snippet, size if abi == "x86" else None)
            checked_code[abi][address] = source_reference("recovery.json", f"[{json.dumps(name, ensure_ascii=False)},")

    # Charge the union of verified code ranges once, even if symbols alias or ranges overlap.
    recovered = {}
    covered_to = 0
    for address, info in sorted(recovery.items(), key=lambda item: int(item[0], 16)):
        start = int(address, 16)
        possible = aliased[start]
        status, file, anchor, explanation = info
        if not possible:
            match = matched_locals.get(start)
            if match:
                size = match[3]
                if start not in checked_code["x86"] and (start not in bodies["x86"] or
                        size != int(bodies["x86"][start][1]["body_bytes"])):
                    raise ValueError(f"Local x86 range has no matching disassembly at {address}")
            elif status == "partial" and (start in bodies["x86"] or start in indexed["x86"]):
                recovered[start] = (None, status, source_reference(file, anchor), explanation, 0)
                continue
            else:
                raise ValueError(f"Missing original x86 ELF symbol or confirmed local range at {address}")
        else:
            size = max(elves["x86"].functions[symbol].size for symbol in possible)
        target = possible[0] if possible else None
        end = start + size
        count = max(0, end - max(start, covered_to)) if status == "verified" else 0
        if status == "verified":
            if not size:
                raise ValueError(f"Missing original x86 range for {address}")
            covered_to = max(covered_to, end)
        recovered[start] = (target, status, source_reference(file, anchor), explanation, count)

    def abi_cells(abi, address, size, isa):
        formatted = f"0x{address:08x}"
        body_line, body = bodies[abi].get(address, (None, None))
        row = indexed[abi].get(address)
        state = row["status"] if row else ("thunk" if body["kind"] == "thunk" else "body_only") if body else "symbol_only"
        evidence = f"decompiled/{abi}/function-bodies.tsv:{body_line}" if body_line else ""
        if address in checked_code[abi]:
            if not row and not body:
                state = "machine_code"
            evidence = " | ".join(filter(None, (evidence, checked_code[abi][address])))
        return [formatted, size, body["body_bytes"] if body else "", isa, decomp_ref(abi, row), state, evidence]

    seen = {abi: set() for abi in ABIS}
    rows = []
    for symbol in symbols:
        row = [f"elf:{symbol}", names[symbol], "ELF 函数符号"]
        original = elves["x86"].functions.get(symbol)
        for abi in ABIS:
            function = elves[abi].functions.get(symbol)
            if function is None:
                row.extend([""] * 7)
            else:
                seen[abi].add(function.address)
                row.extend(abi_cells(abi, function.address, function.size, function.isa))
        progress = recovered.get(original.address) if original else None
        if progress:
            target, state, link, explanation, count = progress
            if target != symbol:
                explanation += f"；同地址别名，字节计入 {target}"
            row.extend([state, link, count if target == symbol else 0, explanation])
        elif symbol in arm_recovery:
            file, anchor, explanation = arm_recovery[symbol]
            row.extend(["no_x86", source_reference(file, anchor), 0, explanation])
        else:
            row.extend(["pending" if original else "no_x86", "", 0, ""])
        rows.append(row)

    for x86, (name, old_arm, armv7, _, *details) in sorted(matched_locals.items()):
        modes = (*details[:2], "i386") if details else ("Thumb", "Thumb", "i386")
        if any(mode.endswith(" 内联") for mode in modes):
            identity = "x86 本地入口与 ARM 内联证据"
        elif old_arm and armv7:
            identity = "跨 ABI 已校核的本地入口"
        elif old_arm or armv7:
            arm = "老 ARM" if old_arm else "ARMv7"
            identity = f"x86 与 {arm} 已校核的本地入口"
        else:
            identity = "x86 已校核的本地入口"
        row = [f"x86:{x86:08x}", name, identity]
        addresses = (int(old_arm, 16) if old_arm else None, int(armv7, 16) if armv7 else None, x86)
        for abi, address, isa in zip(ABIS, addresses, modes, strict=True):
            if address is None:
                row.extend([""] * 7)
                continue
            inlined = isa.endswith(" 内联")
            if (not inlined and address in seen[abi]) or (address not in bodies[abi] and address not in indexed[abi] and
                                       address not in checked_code[abi]):
                raise ValueError(f"Missing or duplicate local function evidence in {abi} at 0x{address:08x}")
            cells = abi_cells(abi, address, "", isa)
            if inlined:
                cells[2] = ""
            else:
                seen[abi].add(address)
            row.extend(cells)
        _, state, link, explanation, count = recovered.get(x86, (None, "pending", "", "C++ 待恢复", 0))
        rows.append([*row, state, link, count, explanation])

    for name, file, anchor, explanation, entries in matched_arm_locals:
        evidence = source_reference("recovery.json", f"[{json.dumps(name, ensure_ascii=False)},")
        row = []
        for abi, (entry, isa, snippet) in zip(ABIS[:2], entries, strict=True):
            address = int(entry, 16)
            if address in seen[abi] or address not in unwind[abi] or isa not in ("ARM", "Thumb"):
                raise ValueError(f"Missing or duplicate ARM local entry in {abi} at 0x{address:08x}")
            verify_local_code(abi, elves[abi], address, snippet)
            checked_code[abi][address] = f"{unwind[abi][address][0]} | {evidence}"
            row.extend(abi_cells(abi, address, "", isa))
            seen[abi].add(address)
        rows.append([f"armeabi:{int(entries[0][0], 16):08x}", name, "两版 ARM 已校核的本地入口", *row,
                     *([""] * 7), "no_x86", source_reference(file, anchor), 0, explanation])

    auto = Counter()
    for abi_index, abi in enumerate(ABIS):
        elf = elves[abi]
        symbols_at = {function.address: symbol for symbol, function in reversed(sorted(elf.functions.items()))}
        all_discovered = bodies[abi].keys() | indexed[abi].keys()
        for address in sorted(all_discovered - seen[abi]):
            _, body = bodies[abi].get(address, (None, None))
            row = indexed[abi].get(address)
            function_name = body["name"] if body else row["name"]
            kind = "Ghidra 跳板" if body and body["kind"] == "thunk" else "Ghidra 推断"
            abi_fields = [""] * 21
            cells = abi_cells(abi, address, "", "")
            progress = recovered.get(address) if abi == "x86" else None
            state, link, explanation = progress[1:4] if progress else (
                "pending" if abi == "x86" else "no_x86", "", "")
            evidence = f"跨 ABI 身份待确认。{explanation}" if explanation else "跨 ABI 身份待确认"
            prefix = "<EXTERNAL>::"
            veneer = arm_linker_veneer(elf, address, body)
            if veneer:
                cells[3], target = veneer
                symbol = symbols_at.get(target)
                plt = elf.sections[".plt"]
                if plt.address <= target < plt.address + plt.size:
                    kind, state = "ARM 链接器导入跳板", "import_thunk"
                else:
                    kind, state = "ARM 链接器本地跳板", "internal_thunk"
                evidence = f"已由 .text 指令和 PC 相对位移确认目标 0x{target:08x}"
                if symbol:
                    evidence += f"（{names[symbol]}）"
                    original = elves["x86"].functions.get(symbol)
                    implementation = recovered.get(original.address) if original else None
                    if implementation:
                        link = implementation[2]
                    elif symbol in arm_recovery:
                        source, anchor, _ = arm_recovery[symbol]
                        link = source_reference(source, anchor)
            elif not progress and function_name.startswith(prefix) and function_name[len(prefix):] in elf.imports:
                if elf.has_instruction_bytes(address):
                    kind, state = "ELF 导入跳板", "import_thunk"
                    evidence = "原库的跳转入口，目标实现由动态链接依赖提供"
                else:
                    kind, state = "ELF 外部导入", "external_import"
                    evidence = "原 ELF 动态符号未定义，Ghidra 的占位地址见行 ID"
                    cells[0] = cells[2] = ""
            abi_fields[abi_index * 7:abi_index * 7 + 7] = cells
            rows.append([f"{abi}:{address:08x}", function_name, kind, *abi_fields, state, link, 0, evidence])
            auto[abi] += 1
        for address in sorted(unwind[abi].keys() - all_discovered - seen[abi]):
            kind = "ELF FDE 代码入口" if abi == "x86" else "ELF ARM 展开范围起点"
            label = f"{kind} 0x{address:08x}"
            cells = [f"0x{address:08x}", "", "", "i386" if abi == "x86" else "", "", "unwind_only", unwind[abi][address][0]]
            abi_fields = [""] * 21
            abi_fields[abi_index * 7:abi_index * 7 + 7] = cells
            state = "pending" if abi == "x86" else "no_x86"
            rows.append([f"{abi}:{address:08x}", label, kind, *abi_fields, state, "", 0, "跨 ABI 身份待确认"])
            auto[abi] += 1
    columns = ["id", "function", "identity"]
    for abi in ABI_COLUMNS:
        columns.extend(f"{abi}_{field}" for field in ("elf_address", "symbol_bytes", "ghidra_body_bytes",
                                                       "isa", "decompiled_source", "decompiler_status", "function_evidence"))
    columns.extend(("x86_recovery", "recovered_cpp", "x86_recovered_bytes", "evidence"))
    address_column = columns.index("x86_elf_address")
    state_column = columns.index("x86_recovery")
    pending = {
        row[address_column] for row in rows
        if row[address_column] and row[state_column] == "pending"
    }
    statuses = Counter(value[1] for value in recovered.values())
    statuses["pending"] = len(pending)
    upstream = {}
    for library in upstream_libraries:
        revision = library["revision"]
        if not re.fullmatch(r"[0-9a-f]{40}", revision):
            raise ValueError(f"Upstream revision is not pinned: {revision}")
        for abi, elf in elves.items():
            if library["version_marker"].encode() not in elf.data:
                raise ValueError(f"Missing upstream version marker in {abi}")
        base = f"{library['repository']}/blob/{revision}"
        for symbol, (file, line) in library.get("symbols", {}).items():
            if not all(symbol in elf.functions for elf in elves.values()):
                raise ValueError(f"Missing three-ABI upstream symbol: {symbol}")
            address = f"0x{elves['x86'].functions[symbol].address:08x}"
            upstream[address] = f"{base}/{file}#L{line}"
        for address, (file, line, marker) in library["functions"].items():
            for abi, elf in elves.items():
                if marker.encode() not in elf.data:
                    raise ValueError(f"Missing upstream evidence for {address} in {abi}")
            upstream[address] = f"{base}/{file}#L{line}"
    missing = upstream.keys() - {row[address_column] for row in rows}
    if missing:
        raise ValueError(f"Missing upstream entries in the x86 ledger: {missing}")
    columns.extend(("upstream_source", "x86_fde_bytes"))
    for row in rows:
        address = row[address_column]
        entry = unwind["x86"].get(int(address, 16)) if address else None
        row.extend((upstream.get(address, ""), entry[1] if entry else ""))
    write_rows(REVERSE / "functions-ledger.tsv", columns, rows)
    return len(rows), dict(auto), sum(value[-1] for value in recovered.values()), statuses


def qualified_type(row):
    path = row["ghidra_path"].removeprefix("/Demangler/").lstrip("/")
    if path.startswith(("ELF/", "DWARF/", "PE/")):
        return path
    return normalize_type(path.replace("/", "::"))


def ledger_structures(elves, names, recovery, evidence_functions, matched_locals, local_metadata, verified_fields):
    indexed = {abi: decompiler_index(abi) for abi in ABIS}
    ghidra_types = {abi: defaultdict(list) for abi in ABIS}
    metadata = {abi: defaultdict(list) for abi in ABIS}
    normalized_recovery = {normalize_type(name): info for name, info in recovery.items()}
    evidence_functions = {normalize_type(name): symbol for name, symbol in evidence_functions.items()}
    verified_fields = {normalize_type(name): fields for name, fields in verified_fields.items()}
    for abi in ABIS:
        for index, row in enumerate(read_rows(REVERSE / "decompiled" / abi / "structures.tsv"), 2):
            ghidra_types[abi][qualified_type(row)].append((index, row))
        for symbol, (address, size) in elves[abi].type_objects.items():
            name = names[symbol]
            if name.startswith(("typeinfo for ", "vtable for ")):
                tag, original = name.split(" for ", 1)
                normalized = normalize_type(original)
                if tag == "vtable" or normalized in ghidra_types[abi] or re.match(r"_ZTI(?:N|St|[0-9])", symbol):
                    metadata[abi][normalized].append(f"{tag} 0x{address:08x}/{size}B")
        for name, addresses in local_metadata.items():
            if abi in addresses:
                rtti, vtable = addresses[abi]
                metadata[abi][normalize_type(name)].extend((f"typeinfo {rtti}", f"vtable address point {vtable}"))
    keys = set(normalized_recovery) | verified_fields.keys()
    for abi in ABIS:
        keys.update(ghidra_types[abi])
        keys.update(metadata[abi])
    rows = []
    for name in sorted(keys):
        kinds = {row["kind"] for abi in ABIS for _, row in ghidra_types[abi][name]}
        row = [name, "/".join(sorted(kinds)) if kinds else "type identity"]
        verified_layout = verified_fields.get(name, {})
        for abi_index, abi in enumerate(ABIS):
            layouts = ghidra_types[abi][name]
            refs = [f"decompiled/{abi}/structures.tsv:{index}" for index, _ in layouts]
            identities = evidence_functions.get(name, ())
            if isinstance(identities, str):
                identities = (identities,)
            for identity in identities:
                function = elves[abi].functions.get(identity)
                address = function.address if function else None
                if identity in matched_locals:
                    _, old_arm, armv7, *_ = matched_locals[identity]
                    local_address = (old_arm, armv7, identity)[abi_index]
                    address = int(local_address, 16) if local_address else None
                ref = decomp_ref(abi, indexed[abi].get(address))
                if not ref and address is not None and identity in matched_locals:
                    label = matched_locals[identity][0]
                    ref = source_reference("recovery.json", f"[{json.dumps(label, ensure_ascii=False)},")
                if ref:
                    refs.append(ref)
            if name == "math::TVector<float, 2>" and not refs:
                func = next((entry for entry in indexed[abi].values()
                             if entry["name"] == "game::RopeSegment::distanceFromPoint"), None)
                if func:
                    refs.append(decomp_ref(abi, func))
            # Ghidra uses a synthetic one-byte length for empty demangler placeholders.
            inferred = [row["inferred_size"] for _, row in layouts if int(row["defined_fields"]) > 0]
            members = [row["offset:type:field"] for _, row in layouts if row["offset:type:field"]]
            checked = {**verified_layout.get("common", {}), **verified_layout.get(abi, {})}
            checked_text = " | ".join(f"{offset}: {detail}" for offset, detail in
                                      sorted(checked.items(), key=lambda field: int(field[0], 16)))
            row.extend((" | ".join(refs), " | ".join(inferred), " | ".join(members),
                        " | ".join(sorted(metadata[abi][name])), checked_text))
        if name in normalized_recovery:
            file, anchor, state, notes = normalized_recovery[name]
            row.extend((state, source_reference(file, anchor), notes))
        else:
            row.extend(("待校核", "", ""))
        rows.append(row)
    columns = ["structure", "kind"]
    for abi in ABI_COLUMNS:
        columns.extend(f"{abi}_{field}" for field in ("decompiled_source", "inferred_size",
                                                       "fields", "rtti_vtable", "verified_fields"))
    columns.extend(("x86_layout_recovery", "recovered_cpp", "evidence"))
    write_rows(REVERSE / "structures-ledger.tsv", columns, rows)
    return len(rows)


def build(demangler):
    source_lines.cache_clear()
    source_reference.cache_clear()
    with zipfile.ZipFile(REVERSE.parent / "Burn-the-Rope-1.2.24.apk") as archive:
        elves = {abi: Elf(archive.read(f"lib/{abi}/libbtr.so")) for abi in ABIS}
    names = display_names(demangler, sorted(set.union(*(set(elf.functions) | set(elf.type_objects)
                                                       for elf in elves.values()))))
    recovery = json.loads(RECOVERY_PATH.read_text(encoding="utf-8"))
    matched_locals = recovery.get("matched_local_functions", {})
    functions, auto, recovered_bytes, statuses = ledger_functions(
        elves, names, recovery["functions"], recovery.get("arm_functions", {}), matched_locals,
        recovery.get("matched_arm_local_functions", []),
        recovery.get("upstream_libraries", []))
    structures = ledger_structures(elves, names, recovery["structures"], recovery.get("structure_evidence", {}),
                                  matched_locals, recovery.get("structure_local_metadata", {}),
                                  recovery.get("structure_verified_fields", {}))
    x86 = elves["x86"]
    total = len(x86.data)
    function_total = sum(statuses[state] for state in ("verified", "partial", "pending"))
    function_completion = statuses["verified"] / function_total
    def section_total(names):
        return sum(x86.sections[name].size for name in names.split())

    executable_bytes = sum(section.size for section in x86.sections.values() if section.flags & 4 and section.kind != 8)
    metadata_bytes = section_total(".dynsym .dynstr .hash .rel.dyn .rel.plt .dynamic .got .got.plt")
    unwind_bytes = section_total(".eh_frame .eh_frame_hdr .gcc_except_table")
    constants_bytes = section_total(".rodata")
    initialized_bytes = section_total(".data.rel.ro.local .data.rel.ro .data .init_array .fini_array")
    other_bytes = total - executable_bytes - metadata_bytes - unwind_bytes - constants_bytes - initialized_bytes
    (REVERSE / "LEDGER.md").write_text(f"""# Burn the Rope 反编译总账

| 进度指标 | 当前值 | 统计口径 |
| --- | ---: | --- |
| x86 文件字节覆盖率 | **{recovered_bytes:,} / {total:,}（{recovered_bytes / total:.4%}）** | 已验证代码范围占原版整个 x86 SO 文件的比例 |
| x86 函数恢复完成率 | **{statuses['verified']:,} / {function_total:,}（{function_completion:.4%}）** | 按总账中的不同 x86 函数入口计数。另有 {statuses['partial']} 个部分验证和 {statuses['pending']} 个待恢复入口 |
| 整游戏行为一致性 | 待完整验收 | 还需按原版功能清单核对 Java 壳、各 ABI、结构体及运行时行为 |

| 总账 | 条目 | 字段 |
| --- | ---: | --- |
| [函数总账](functions-ledger.tsv) | {functions:,} | 三版 ELF 地址、原符号字节数、Ghidra 函数体大小、指令模式、伪代码文件和行号、x86 恢复状态、恢复源码、计入字节及已识别的上游源码 |
| [结构体总账](structures-ledger.tsv) | {structures:,} | 三版结构体或联合体布局、已校核字段、RTTI 与虚表证据和 C++ 源码 |

函数总账以原 ELF 符号名匹配三版，并合并已通过调用关系和指令校核的本地入口。其余 Ghidra 入口按 ABI 和地址登记。跳板、未导出伪代码的入口和反编译不完整的函数也登记，证据列可定位原入口。老 ARM 的无名入口有较多重叠和异常跳转，优先保留入口证据和有名函数的伪代码。

`x86_fde_bytes` 是原库 `.eh_frame` 中从该入口开始的展开记录所覆盖的字节数。该列可用于核对 Ghidra 未识别完整的函数体；只有通过对拍的范围才计入恢复字节。

`unwind_only` 表示地址由 ELF 展开表补录。x86 的证据列定位 `.eh_frame_hdr` 槽与对应 FDE，ARM 的证据列定位 `.ARM.exidx` 槽。ARM 展开记录可能覆盖多个相邻函数，故只登记范围起点。经原指令及执行结果确认的两版 ARM 本地入口合为一条，保留两套展开表证据及恢复 C++ 的链接。仅确认 ARM 入口的条目不计入 x86 完成率或字节数。

动态导入根据原 ELF 的未定义符号和可执行节核对。`import_thunk` 保留真实跳板地址，`external_import` 保留外部符号名和 Ghidra 行 ID。两类记录的实现均由原库的动态依赖提供。已核对的 ARM 状态切换跳板记录入口指令集和跳转目标。本地目标使用 `internal_thunk`，能关联已登记函数时链接到其 C++ 实现。

结构体总账登记 Ghidra 推断的结构体和联合体、ELF 可识别的类型与虚表，以及已经恢复的 C++ 布局。只有类型名的记录保留空白大小。Ghidra 的推断大小与 RTTI/虚表本身的大小分别登记。原机码对拍确认的字段按 ABI 写入 `verified_fields` 列，已验证字段可在没有 Ghidra 布局时单独登记。

x86 文件字节覆盖率以原 APK 内 `lib/x86/libbtr.so` 的整个文件为分母。分子按已完整恢复并通过原机器码差分的函数地址范围取并集，有名入口使用 ELF 符号范围，已校核的本地入口使用实测连续指令范围。同地址别名、重叠区间、部分恢复的函数、伪代码及结构体字段均不重复或提前计入。

## x86 文件中未计入覆盖率的字节

| 文件区域 | 字节 | 主要内容 |
| --- | ---: | --- |
| 动态链接 | {metadata_bytes:,} | 符号、字符串、哈希、重定位、GOT 和动态链接参数 |
| 异常处理与栈展开 | {unwind_bytes:,} | `.eh_frame`、索引和处理器范围，目标工具链按新代码重新生成 |
| 只读数据 | {constants_bytes:,} | `.rodata` 内的常量、字符串、查找表和跳转表 |
| 已初始化数据 | {initialized_bytes:,} | 全局初值、虚表和 RTTI 数据、构造及析构入口数组 |
| ELF 头、节表与对齐等 | {other_bytes:,} | 头、段表、节名称、链接器注释及文件填充 |
| 未计入的可执行区 | {executable_bytes - recovered_bytes:,} | 含已实现但部分验证的函数、导入跳板和函数范围之间的未归属字节 |
| **合计** | **{total - recovered_bytes:,}** | |

`.bss` 只占运行内存，在 ELF 文件中没有这些零值的实际字节。只读数据和已初始化数据里的常量即使已在 C++ 中表达，也不计入函数字节。关卡 SVG、贴图和菜单定义作为 APK 资源单独读取。

已用原 x86 数据核对三个例子。`.rodata` 的 `0x2b51d8` 保存 `sys::Math::PI` 的双精度值，与[绳索计算常量](cpp/rope_math.cpp)一致。`0x2b7664` 的碰撞透明度阈值为 `230`，对应[纹理碰撞判断](cpp/texture_image.cpp)的 `alpha > 229`。`.data` 的 `0x334160` 保存光照倍率 `1.5`，对应[光照常量](cpp/particle_presets.hpp)。这三个数据项均已用于游戏。

目前最大的一个未计入 `.text` 间隙在 `0x92687–0x93910`。其中 4,732 字节落在 `0x90f90` 的 SVG 路径解析展开范围内。同一入口已有 [C++ 实现](cpp/level_svg.cpp)，总账按已确认的 5,879 字节计入。另有 82 字节落在 `0x8f970` 的 SVG 单属性解析展开范围内，计数也仍采用原确认范围。展开范围提供定位依据，分支级验证仍需单独记录。

x86 函数恢复完成率按地址去重统计 `verified`、`partial` 和 `pending` 的入口，只有 `verified` 计入分子。外部导入、已识别的导入跳板和仅见于 ARM 的入口另有状态。新识别的函数会增加分母。已计入的函数补齐边界条件时在证据栏记录，只有函数状态变化才会影响完成数。

新增经验证的 C++ 时更新 [recovery.json](recovery.json)，然后运行 `python reverse/build_ledger.py`。三版伪代码和 Java 壳的入口在 [逆向记录](README.md)。
""", encoding="utf-8")
    print(json.dumps({"functions": functions, "structures": structures, "auto_rows": auto,
                      "x86_recovered_bytes": recovered_bytes, "x86_so_bytes": total,
                      "x86_function_total": function_total, "x86_function_completion": function_completion,
                      "x86_recovery": statuses}, ensure_ascii=False, indent=2))


if __name__ == "__main__":
    suffix = ".exe" if os.name == "nt" else ""
    host = "windows-x86_64" if os.name == "nt" else "linux-x86_64"
    ndk = os.environ.get("ANDROID_NDK_ROOT")
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--demangler", default=Path(ndk) / f"toolchains/llvm/prebuilt/{host}/bin/llvm-cxxfilt{suffix}"
                        if ndk else "llvm-cxxfilt")
    build(parser.parse_args().demangler)

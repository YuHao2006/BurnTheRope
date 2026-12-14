#include "legacy_dwarf_cfi.hpp"

#include <cstdlib>
#include <csignal>
#include <cstring>
#include <limits>
#include <utility>
#include <vector>

namespace btr {
namespace {

template<class T>
T readCfi(const std::uint8_t* cursor) noexcept {
    T result;
    std::memcpy(&result, cursor, sizeof(result));
    return result;
}

std::uint32_t readCfiUleb(const std::uint8_t*& cursor) noexcept {
    std::uint32_t value;
    cursor = readLegacyDwarfUleb(cursor, value);
    return value;
}

std::int32_t readCfiSleb(const std::uint8_t*& cursor) noexcept {
    std::int32_t value;
    cursor = readLegacyDwarfSleb(cursor, value);
    return value;
}

std::uintptr_t scaledDataOffset(std::int64_t operand, std::int32_t alignment) noexcept {
    return static_cast<std::uintptr_t>(operand) * static_cast<std::uintptr_t>(alignment);
}

void setRuleKind(LegacyDwarfRules& rules, unsigned index, LegacyDwarfRegisterRule kind) noexcept {
    if (index < rules.registers.size()) rules.registers[index].rule = kind;
}

void setRule(LegacyDwarfRules& rules, unsigned index, LegacyDwarfRegisterRule kind, std::uintptr_t operand) noexcept {
    if (index < rules.registers.size()) rules.registers[index] = {operand, kind};
}

}

void executeLegacyDwarfCfi(const std::uint8_t* cursor, const std::uint8_t* end, LegacyDwarfUnwindContext& context,
        LegacyDwarfFrameState& state) {
    using Rule = LegacyDwarfRegisterRule;
    auto& rules = state.rules;
    rules.savedRules = 0;
    std::array<LegacyDwarfRules, 4> saved;
    std::vector<LegacyDwarfRules> overflow;
    std::size_t depth = 0;
    const auto limit = context.instructionPointer + ((context.flags & LegacyDwarfUnwindContext::signalFrame) != 0);
    while (cursor < end && state.pc < limit) {
        const auto opcode = *cursor++;
        const auto compactOperand = opcode & 0x3f;
        switch (opcode & 0xc0) {
        case 0x40: state.pc += compactOperand * std::uintptr_t(state.codeAlignment); continue;
        case 0x80:
            setRule(rules, compactOperand, Rule::stackOffset, scaledDataOffset(readCfiUleb(cursor), state.dataAlignment));
            continue;
        case 0xc0: setRuleKind(rules, compactOperand, Rule::unchanged); continue;
        }
        switch (opcode) {
        case 0:
        case 0x2d: break;
        case 1:
            cursor = readLegacyDwarfEncodedPointer32(context, state.frameEncoding, cursor, state.pc);
            break;
        case 2:
            state.pc += *cursor++ * std::uintptr_t(state.codeAlignment);
            break;
        case 3:
            state.pc += readCfi<std::uint16_t>(cursor) * std::uintptr_t(state.codeAlignment);
            cursor += 2;
            break;
        case 4:
            state.pc += readCfi<std::uint32_t>(cursor) * std::uintptr_t(state.codeAlignment);
            cursor += 4;
            break;
        case 5:
        case 0x11:
        case 0x14:
        case 0x15:
        case 0x2f: {
            const auto reg = readCfiUleb(cursor);
            const std::int64_t operand = opcode == 0x11 || opcode == 0x15 ?
                std::int64_t(readCfiSleb(cursor)) : std::int64_t(readCfiUleb(cursor));
            auto offset = scaledDataOffset(operand, state.dataAlignment);
            if (opcode == 0x2f) offset = 0 - offset;
            setRule(rules, reg, opcode == 0x14 || opcode == 0x15 ? Rule::valueOffset : Rule::stackOffset, offset);
            break;
        }
        case 6:
        case 7:
        case 8:
            setRuleKind(rules, readCfiUleb(cursor), opcode == 7 ? Rule::undefined : Rule::unchanged);
            break;
        case 9: {
            const auto reg = readCfiUleb(cursor);
            setRule(rules, reg, Rule::savedRegister, readCfiUleb(cursor));
            break;
        }
        case 0x0a:
            if (depth < saved.size()) saved[depth] = rules;
            else overflow.push_back(rules);
            ++depth;
            break;
        case 0x0b:
            if (depth == 0) std::abort();
            if (--depth < saved.size()) rules = saved[depth];
            else {
                rules = overflow.back();
                overflow.pop_back();
            }
            break;
        case 0x0c:
        case 0x12:
            rules.cfaRegister = readCfiUleb(cursor);
            rules.cfaOffset = opcode == 0x0c ? readCfiUleb(cursor) : scaledDataOffset(readCfiSleb(cursor), state.dataAlignment);
            rules.cfaRule = LegacyDwarfCfaRule::registerOffset;
            break;
        case 0x0d:
            rules.cfaRegister = readCfiUleb(cursor);
            rules.cfaRule = LegacyDwarfCfaRule::registerOffset;
            break;
        case 0x0e:
            rules.cfaOffset = readCfiUleb(cursor);
            break;
        case 0x0f: {
            rules.cfaExpression = cursor;
            rules.cfaRule = LegacyDwarfCfaRule::expression;
            const auto size = readCfiUleb(cursor);
            cursor += size;
            break;
        }
        case 0x10:
        case 0x16: {
            const auto reg = readCfiUleb(cursor);
            setRule(rules, reg, opcode == 0x10 ? Rule::addressExpression : Rule::valueExpression,
                reinterpret_cast<std::uintptr_t>(cursor));
            const auto size = readCfiUleb(cursor);
            cursor += size;
            break;
        }
        case 0x13:
            rules.cfaOffset = scaledDataOffset(readCfiSleb(cursor), state.dataAlignment);
            break;
        case 0x2e:
            context.argumentSize = readCfiUleb(cursor);
            break;
        default:
            std::abort();
        }
    }
}

int prepareLegacyDwarfFrameState(LegacyDwarfUnwindContext& context, LegacyDwarfFrameState& state,
        LegacyDwarfFrameLookup lookup) {
    state = {};
    context.argumentSize = 0;
    context.languageSpecificData = 0;
    if (context.instructionPointer == 0) return 5;
    const auto signal = (context.flags & LegacyDwarfUnwindContext::signalFrame) != 0;
    LegacyDwarfFrameBases bases{context.textBase, context.dataBase, context.regionStart};
    const auto* fde = static_cast<const std::uint8_t*>(lookup(context.instructionPointer - 1 + signal, bases));
    context.textBase = bases.textBase;
    context.dataBase = bases.dataBase;
    context.regionStart = bases.function;
    if (!fde) return 5;
    state.pc = context.regionStart;
    const auto* cie = fde + 4 - readCfi<std::uint32_t>(fde + 4);
    const auto version = cie[8];
    const auto* augmentation = reinterpret_cast<const char*>(cie + 9);
    auto* cursor = cie + 10 + std::strlen(augmentation);
    if (augmentation[0] == 'e' && augmentation[1] == 'h') {
        state.ehPointer = readCfi<std::uint32_t>(cursor);
        cursor += 4;
        augmentation += 2;
    }
    if (version >= 4) {
        if (cursor[0] != 4 || cursor[1] != 0) return 3;
        cursor += 2;
    }
    state.codeAlignment = readCfiUleb(cursor);
    state.dataAlignment = readCfiSleb(cursor);
    state.returnRegister = version == 1 ? *cursor++ : readCfiUleb(cursor);
    state.lsdaEncoding = 0xff;
    const std::uint8_t* augmentationEnd = nullptr;
    if (*augmentation == 'z') {
        const auto size = readCfiUleb(cursor);
        augmentationEnd = cursor + size;
        state.hasAugmentationLength = 1;
        ++augmentation;
    }
    for (; *augmentation; ++augmentation) {
        switch (*augmentation) {
        case 'L': state.lsdaEncoding = *cursor++; continue;
        case 'R': state.frameEncoding = *cursor++; continue;
        case 'P': {
            const auto encoding = *cursor++;
            cursor = readLegacyDwarfEncodedPointer32(context, encoding, cursor, state.personality);
            continue;
        }
        case 'S': state.signalFrame = 1; continue;
        default:
            if (!augmentationEnd) return 3;
            break;
        }
        break;
    }
    if (augmentationEnd) cursor = augmentationEnd;
    executeLegacyDwarfCfi(cursor, cie + 4 + readCfi<std::uint32_t>(cie), context, state);

    cursor = fde + 8 + 2 * legacyDwarfFrameEncodingSize(state.frameEncoding);
    augmentationEnd = nullptr;
    if (state.hasAugmentationLength) {
        const auto size = readCfiUleb(cursor);
        augmentationEnd = cursor + size;
    }
    if (state.lsdaEncoding != 0xff)
        cursor = readLegacyDwarfEncodedPointer32(context, state.lsdaEncoding, cursor, context.languageSpecificData);
    if (augmentationEnd) cursor = augmentationEnd;
    executeLegacyDwarfCfi(cursor, fde + 4 + readCfi<std::uint32_t>(fde), context, state);
    return 0;
}

LegacyDwarfFrameSnapshot* legacyDwarfFrameStateFor(std::uintptr_t pc, LegacyDwarfFrameSnapshot& result,
        LegacyDwarfFrameLookup lookup) {
    LegacyDwarfUnwindContext context{};
    context.flags = LegacyDwarfUnwindContext::hasRegisterValues;
    context.instructionPointer = pc + 1;
    LegacyDwarfFrameState state;
    if (prepareLegacyDwarfFrameState(context, state, lookup) != 0 || state.rules.cfaRule == LegacyDwarfCfaRule::expression)
        return nullptr;
    for (unsigned i = 0; i < state.rules.registers.size(); ++i) {
        const auto& reg = state.rules.registers[i];
        result.registerRules[i] = static_cast<std::uint8_t>(reg.rule);
        result.registerOperands[i] = reg.rule == LegacyDwarfRegisterRule::stackOffset ||
            reg.rule == LegacyDwarfRegisterRule::savedRegister ? reg.operand : 0;
    }
    result.cfaOffset = state.rules.cfaOffset;
    result.cfaRegister = static_cast<std::uint16_t>(state.rules.cfaRegister);
    result.returnRegister = static_cast<std::uint16_t>(state.returnRegister);
    result.argumentSize = context.argumentSize;
    result.ehPointer = state.ehPointer;
    return &result;
}

std::uintptr_t evaluateLegacyDwarfExpression(const std::uint8_t* cursor, const std::uint8_t* end,
        const LegacyDwarfUnwindContext& context, std::uintptr_t initial, const LegacyDwarfRegisterSizes& sizes) noexcept {
    using Word = std::uintptr_t;
    using Signed = std::intptr_t;
    constexpr auto shiftMask = std::numeric_limits<Word>::digits - 1;
    std::array<Word, 64> stack;
    std::size_t depth = 1;
    stack[0] = initial;
    const auto require = [&](std::size_t count) {
        if (depth < count) std::abort();
    };
    const auto push = [&](Word value) {
        if (depth == stack.size()) std::abort();
        stack[depth++] = value;
    };
    const auto arithmeticFault = [] {
        std::raise(SIGFPE);
        std::abort();
    };
    const auto registerValue = [&](unsigned reg) {
        return getLegacyUnwindRegister(context, reg, sizes);
    };
    while (cursor < end) {
        const auto op = *cursor++;
        if (op >= 0x30 && op < 0x90) {
            if (op < 0x50) push(op - 0x30);
            else if (op < 0x70) push(registerValue(op - 0x50));
            else push(registerValue(op - 0x70) + static_cast<Word>(readCfiSleb(cursor)));
            continue;
        }
        switch (op) {
        case 0x03:
        case 0x0c: push(readCfi<std::uint32_t>(cursor)); cursor += 4; break;
        case 0x08: push(*cursor++); break;
        case 0x09: push(static_cast<Word>(readCfi<std::int8_t>(cursor++))); break;
        case 0x0a: push(readCfi<std::uint16_t>(cursor)); cursor += 2; break;
        case 0x0b: push(static_cast<Word>(readCfi<std::int16_t>(cursor))); cursor += 2; break;
        case 0x0d: push(static_cast<Word>(readCfi<std::int32_t>(cursor))); cursor += 4; break;
        case 0x0e: push(static_cast<Word>(readCfi<std::uint64_t>(cursor))); cursor += 8; break;
        case 0x0f: push(static_cast<Word>(readCfi<std::int64_t>(cursor))); cursor += 8; break;
        case 0x10: push(readCfiUleb(cursor)); break;
        case 0x11: push(static_cast<Word>(readCfiSleb(cursor))); break;
        case 0x12: require(1); push(stack[depth - 1]); break;
        case 0x13: require(1); --depth; break;
        case 0x14: require(2); push(stack[depth - 2]); break;
        case 0x15: {
            const auto index = *cursor++;
            require(static_cast<std::size_t>(index) + 2);
            push(stack[depth - 1 - index]);
            break;
        }
        case 0x16: require(2); std::swap(stack[depth - 1], stack[depth - 2]); break;
        case 0x17: {
            require(3);
            const auto top = stack[depth - 1];
            stack[depth - 1] = stack[depth - 2];
            stack[depth - 2] = stack[depth - 3];
            stack[depth - 3] = top;
            break;
        }
        case 0x06:
        case 0x94: {
            require(1);
            auto& top = stack[depth - 1];
            const auto* address = reinterpret_cast<const std::uint8_t*>(top);
            const auto width = op == 0x94 ? *cursor++ : sizeof(Word);
            switch (width) {
            case 1: top = readCfi<std::uint8_t>(address); break;
            case 2: top = readCfi<std::uint16_t>(address); break;
            case 4: top = readCfi<std::uint32_t>(address); break;
            case 8: top = readCfi<Word>(address); break;
            default: std::abort();
            }
            break;
        }
        case 0x19:
        case 0x1f:
        case 0x20:
        case 0x23: {
            require(1);
            auto& top = stack[depth - 1];
            if (op == 0x23) top += readCfiUleb(cursor);
            else if (op == 0x20) top = ~top;
            else if (op == 0x1f || static_cast<Signed>(top) < 0) top = 0 - top;
            break;
        }
        case 0x28:
        case 0x2f: {
            const auto displacement = readCfi<std::int16_t>(cursor);
            cursor += 2;
            if (op == 0x2f) cursor += displacement;
            else {
                require(1);
                if (stack[--depth]) cursor += displacement;
            }
            break;
        }
        case 0x90: push(registerValue(readCfiUleb(cursor))); break;
        case 0x92: {
            const auto reg = readCfiUleb(cursor);
            const auto offset = readCfiSleb(cursor);
            push(registerValue(reg) + static_cast<Word>(offset));
            break;
        }
        case 0x96: break;
        case 0xf1: {
            const auto encoding = *cursor++;
            Word address;
            cursor = readLegacyDwarfEncodedPointer32(context, encoding, cursor, address);
            push(address);
            break;
        }
        default: {
            require(2);
            const auto right = stack[--depth];
            auto& left = stack[depth - 1];
            const auto signedLeft = static_cast<Signed>(left);
            const auto signedRight = static_cast<Signed>(right);
            switch (op) {
            case 0x1a: left &= right; break;
            case 0x1b:
                if (right == 0 || (signedLeft == std::numeric_limits<Signed>::min() && signedRight == -1))
                    arithmeticFault();
                left = static_cast<Word>(signedLeft / signedRight);
                break;
            case 0x1c: left -= right; break;
            case 0x1d:
                if (right == 0) arithmeticFault();
                left %= right;
                break;
            case 0x1e: left *= right; break;
            case 0x21: left |= right; break;
            case 0x22: left += right; break;
            case 0x24: left <<= (right & shiftMask); break;
            case 0x25: left >>= (right & shiftMask); break;
            case 0x26: left = static_cast<Word>(signedLeft >> (right & shiftMask)); break;
            case 0x27: left ^= right; break;
            case 0x29: left = left == right; break;
            case 0x2a: left = signedLeft >= signedRight; break;
            case 0x2b: left = signedLeft > signedRight; break;
            case 0x2c: left = signedLeft <= signedRight; break;
            case 0x2d: left = signedLeft < signedRight; break;
            case 0x2e: left = left != right; break;
            default: std::abort();
            }
            break;
        }
        }
    }
    require(1);
    return stack[depth - 1];
}

void applyLegacyDwarfFrameState(LegacyDwarfUnwindContext& context, const LegacyDwarfFrameState& state,
        const LegacyDwarfRegisterSizes& sizes, std::uintptr_t& stackStorage) noexcept {
    using Rule = LegacyDwarfRegisterRule;
    constexpr unsigned sp = 4;
    auto previous = context;
    if (!legacyDwarfRegisterSlot(previous, sp))
        installLegacyDwarfStackPointer(previous, context.canonicalFrameAddress, stackStorage, sizes);
    const bool hasValues = (context.flags & LegacyDwarfUnwindContext::hasRegisterValues) != 0;
    if (hasValues) context.byValue[sp] = 0;
    context.registers[sp] = 0;
    const auto evaluate = [&](const std::uint8_t* cursor, std::uintptr_t initial) {
        const auto length = readCfiUleb(cursor);
        return evaluateLegacyDwarfExpression(cursor, cursor + length, previous, initial, sizes);
    };
    switch (state.rules.cfaRule) {
    case LegacyDwarfCfaRule::registerOffset:
        context.canonicalFrameAddress = state.rules.cfaOffset +
            getLegacyUnwindRegister(previous, state.rules.cfaRegister, sizes);
        break;
    case LegacyDwarfCfaRule::expression:
        context.canonicalFrameAddress = evaluate(state.rules.cfaExpression, 0);
        break;
    default: std::abort();
    }
    const auto cfa = context.canonicalFrameAddress;
    for (std::size_t i = 0; i < state.rules.registers.size(); ++i) {
        const auto& rule = state.rules.registers[i];
        const auto setValue = [&](std::uintptr_t value) {
            if (sizes[i] > 4) std::abort();
            context.byValue[i] = 1;
            context.registers[i] = value;
        };
        const auto setAddress = [&](std::uintptr_t address) {
            if (hasValues) context.byValue[i] = 0;
            context.registers[i] = address;
        };
        switch (rule.rule) {
        case Rule::stackOffset: setAddress(cfa + rule.operand); break;
        case Rule::savedRegister: {
            const auto saved = static_cast<unsigned>(rule.operand);
            if (saved >= previous.registerCount) std::abort();
            if (previous.byValue[saved]) setValue(getLegacyUnwindRegister(previous, saved, sizes));
            else setAddress(reinterpret_cast<std::uintptr_t>(legacyDwarfRegisterSlot(previous, saved)));
            break;
        }
        case Rule::addressExpression: setAddress(evaluate(reinterpret_cast<const std::uint8_t*>(rule.operand), cfa)); break;
        case Rule::valueOffset: setValue(cfa + rule.operand); break;
        case Rule::valueExpression: setValue(evaluate(reinterpret_cast<const std::uint8_t*>(rule.operand), cfa)); break;
        default: break;
        }
    }
    context.flags &= ~LegacyDwarfUnwindContext::signalFrame;
    if (state.signalFrame) context.flags |= LegacyDwarfUnwindContext::signalFrame;
}

void advanceLegacyDwarfContext(LegacyDwarfUnwindContext& context, const LegacyDwarfFrameState& state,
        const LegacyDwarfRegisterSizes& sizes, std::uintptr_t& stackStorage) noexcept {
    applyLegacyDwarfFrameState(context, state, sizes, stackStorage);
    const auto reg = state.returnRegister;
    if (reg >= state.rules.registers.size()) std::abort();
    context.instructionPointer = state.rules.registers[reg].rule == LegacyDwarfRegisterRule::undefined ?
        0 : getLegacyUnwindRegister(context, reg, sizes);
}

std::uintptr_t installLegacyDwarfContext(LegacyDwarfUnwindContext& target, LegacyDwarfUnwindContext& source,
        const LegacyDwarfRegisterSizes& sizes, std::uintptr_t& stackStorage) noexcept {
    constexpr unsigned sp = 4;
    if (!legacyDwarfRegisterSlot(source, sp))
        installLegacyDwarfStackPointer(source, source.canonicalFrameAddress, stackStorage, sizes);

    // The original loop transfers slots 0 through 16.
    for (unsigned i = 0; i < 17; ++i) {
        if (target.byValue[i]) std::abort();
        const auto targetAddress = target.registers[i];
        if (!targetAddress) continue;
        const auto sourceWord = source.registers[i];
        if (source.byValue[i]) {
            if (sizes[i] != 4) std::abort();
            std::memcpy(reinterpret_cast<void*>(targetAddress), &sourceWord, sizeof(sourceWord));
        } else if (sourceWord && targetAddress != sourceWord) {
            const auto width = sizes[i] == 4 ? sizeof(std::uintptr_t) : sizes[i];
            auto* to = reinterpret_cast<std::uint8_t*>(targetAddress);
            const auto* from = reinterpret_cast<const std::uint8_t*>(sourceWord);
            if (targetAddress > sourceWord && targetAddress - sourceWord < width) {
                // Match the i386 forward byte copy when the saved regions overlap.
                for (std::size_t byte = 0; byte < width; ++byte) to[byte] = from[byte];
            } else {
                std::memmove(to, from, width);
            }
        }
    }
    if (legacyDwarfRegisterSlot(target, sp)) return 0;
    return getLegacyUnwindRegister(source, sp, sizes) - target.canonicalFrameAddress + source.argumentSize;
}

}

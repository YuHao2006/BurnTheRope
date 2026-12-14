#include "legacy_demangle.hpp"

#include <algorithm>
#include <array>
#include <charconv>
#include <cstring>
#include <limits>
#include <memory>
#include <new>
#include <string_view>

namespace btr {
namespace {

struct DemangleResult {
    LegacyDemangleBuffer buffer;
    const LegacyDemangleHeap& heap;
};

void appendDecodedName(const char* text, std::size_t size, void* context) {
    auto& result = *static_cast<DemangleResult*>(context);
    appendLegacyDemangleBuffer(result.buffer, text, size, result.heap);
}

char* failedDemangle(int* status, int code) {
    if (status) *status = code;
    return nullptr;
}

LegacyDemangleComponent* reserveComponent(LegacyDemangleParser& parser) noexcept {
    if (parser.usedComponents >= parser.componentCapacity) return nullptr;
    const auto index = parser.usedComponents++;
    return parser.components ? parser.components + index : nullptr;
}

bool addDemangleSubstitution(LegacyDemangleParser& parser, LegacyDemangleComponent* component) noexcept {
    if (!component || parser.usedSubstitutions >= parser.substitutionCapacity) return false;
    parser.substitutions[parser.usedSubstitutions++] = component;
    return true;
}

constexpr LegacyDemangleBuiltinType demangleBuiltinTypes[]{
    {"signed char", 11, "signed char", 11, 0},
    {"bool", 4, "boolean", 7, 7},
    {"char", 4, "byte", 4, 0},
    {"double", 6, "double", 6, 8},
    {"long double", 11, "long double", 11, 8},
    {"float", 5, "float", 5, 8},
    {"__float128", 10, "__float128", 10, 8},
    {"unsigned char", 13, "unsigned char", 13, 0},
    {"int", 3, "int", 3, 1},
    {"unsigned int", 12, "unsigned", 8, 2},
    {},
    {"long", 4, "long", 4, 3},
    {"unsigned long", 13, "unsigned long", 13, 4},
    {"__int128", 8, "__int128", 8, 0},
    {"unsigned __int128", 17, "unsigned __int128", 17, 0},
    {},
    {},
    {},
    {"short", 5, "short", 5, 0},
    {"unsigned short", 14, "unsigned short", 14, 0},
    {},
    {"void", 4, "void", 4, 9},
    {"wchar_t", 7, "char", 4, 0},
    {"long long", 9, "long", 4, 5},
    {"unsigned long long", 18, "unsigned long long", 18, 6},
    {"...", 3, "...", 3, 0},
    {"decimal32", 9, "decimal32", 9, 0},
    {"decimal64", 9, "decimal64", 9, 0},
    {"decimal128", 10, "decimal128", 10, 0},
    {"half", 4, "half", 4, 8},
    {"char16_t", 8, "char16_t", 8, 0},
    {"char32_t", 8, "char32_t", 8, 0},
    {"decltype(nullptr)", 17, "decltype(nullptr)", 17, 0},
};

constexpr bool demangleDigit(char code) noexcept {
    return static_cast<unsigned>(code) - '0' < 10;
}

LegacyDemangleComponent* makeDemangleBuiltin(LegacyDemangleParser& parser, const LegacyDemangleBuiltinType& type) {
    auto* node = reserveComponent(parser);
    if (node) {
        node->kind = 39;
        node->value.builtin = &type;
        parser.expansion += static_cast<std::uint32_t>(type.length);
    }
    return node;
}

LegacyDemangleComponent* attachDemangleQualifiers(LegacyDemangleComponent* head, LegacyDemangleComponent** tail,
        LegacyDemangleComponent* type) {
    *tail = type;
    if (!type) return nullptr;
    if (type->kind - 31u < 2) {
        *tail = type->value.children.left;
        type->value.children.left = head;
        return type;
    }
    return head;
}

constexpr auto componentOperandMasks = [] {
    std::array<unsigned char, 76> masks{};
    for (auto& mask : masks) mask = 4;
    for (const auto kind : {25, 26, 27, 28, 29, 30, 31, 32, 41, 46, 47}) masks[kind] = 0;
    for (const auto kind : {9, 10, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23,
            34, 35, 36, 37, 38, 40, 51, 52, 58, 61, 65, 66, 67, 71, 72, 73}) masks[kind] = 1;
    for (const auto kind : {42, 48}) masks[kind] = 2;
    for (const auto kind : {1, 2, 3, 4, 11, 33, 43, 45, 53, 54, 55, 56, 57, 59, 60, 62, 74, 75}) masks[kind] = 3;
    return masks;
}();

struct StandardSubstitution {
    char code;
    std::string_view shortName, fullName, unqualified;
};

constexpr StandardSubstitution standardSubstitutions[]{
    {'t', "std", "std", {}},
    {'a', "std::allocator", "std::allocator", "allocator"},
    {'b', "std::basic_string", "std::basic_string", "basic_string"},
    {'s', "std::string", "std::basic_string<char, std::char_traits<char>, std::allocator<char> >", "basic_string"},
    {'i', "std::istream", "std::basic_istream<char, std::char_traits<char> >", "basic_istream"},
    {'o', "std::ostream", "std::basic_ostream<char, std::char_traits<char> >", "basic_ostream"},
    {'d', "std::iostream", "std::basic_iostream<char, std::char_traits<char> >", "basic_iostream"},
};

constexpr auto standardSubstitutionIndices = [] {
    std::array<unsigned char, 't' - 'a' + 1> indices{};
    for (std::size_t i = 0; i < std::size(standardSubstitutions); ++i)
        indices[standardSubstitutions[i].code - 'a'] = static_cast<unsigned char>(i + 1);
    return indices;
}();

constexpr LegacyDemangleOperator demangleOperators[]{
    {"aN", "&=", 2, 2},
    {"aS", "=", 1, 2},
    {"aa", "&&", 2, 2},
    {"ad", "&", 1, 1},
    {"an", "&", 1, 2},
    {"at", "alignof ", 8, 1},
    {"az", "alignof ", 8, 1},
    {"cc", "const_cast", 10, 2},
    {"cl", "()", 2, 2},
    {"cm", ",", 1, 2},
    {"co", "~", 1, 1},
    {"dV", "/=", 2, 2},
    {"da", "delete[] ", 9, 1},
    {"dc", "dynamic_cast", 12, 2},
    {"de", "*", 1, 1},
    {"dl", "delete ", 7, 1},
    {"ds", ".*", 2, 2},
    {"dt", ".", 1, 2},
    {"dv", "/", 1, 2},
    {"eO", "^=", 2, 2},
    {"eo", "^", 1, 2},
    {"eq", "==", 2, 2},
    {"ge", ">=", 2, 2},
    {"gs", "::", 2, 1},
    {"gt", ">", 1, 2},
    {"ix", "[]", 2, 2},
    {"lS", "<<=", 3, 2},
    {"le", "<=", 2, 2},
    {"li", "operator\"\" ", 11, 1},
    {"ls", "<<", 2, 2},
    {"lt", "<", 1, 2},
    {"mI", "-=", 2, 2},
    {"mL", "*=", 2, 2},
    {"mi", "-", 1, 2},
    {"ml", "*", 1, 2},
    {"mm", "--", 2, 1},
    {"na", "new[]", 5, 3},
    {"ne", "!=", 2, 2},
    {"ng", "-", 1, 1},
    {"nt", "!", 1, 1},
    {"nw", "new", 3, 3},
    {"oR", "|=", 2, 2},
    {"oo", "||", 2, 2},
    {"or", "|", 1, 2},
    {"pL", "+=", 2, 2},
    {"pl", "+", 1, 2},
    {"pm", "->*", 3, 2},
    {"pp", "++", 2, 1},
    {"ps", "+", 1, 1},
    {"pt", "->", 2, 2},
    {"qu", "?", 1, 3},
    {"rM", "%=", 2, 2},
    {"rS", ">>=", 3, 2},
    {"rc", "reinterpret_cast", 16, 2},
    {"rm", "%", 1, 2},
    {"rs", ">>", 2, 2},
    {"sc", "static_cast", 11, 2},
    {"st", "sizeof ", 7, 1},
    {"sz", "sizeof ", 7, 1},
    {"tr", "throw", 5, 0},
    {"tw", "throw ", 6, 1},
};

constexpr auto demangleOperatorIndices = [] {
    std::array<std::array<unsigned char, 64>, 't' - 'a' + 1> indices{};
    for (std::size_t i = 0; i < std::size(demangleOperators); ++i) {
        const auto* code = demangleOperators[i].code;
        indices[code[0] - 'a'][code[1] - 'A'] = static_cast<unsigned char>(i + 1);
    }
    return indices;
}();

LegacyDemangleComponent* makeStandardName(LegacyDemangleParser& parser, std::string_view name) noexcept {
    auto* node = reserveComponent(parser);
    if (node) {
        node->kind = 24;
        node->value.name = {name.data(), static_cast<std::int32_t>(name.size())};
    }
    return node;
}

}

void appendLegacyDemangleBuffer(LegacyDemangleBuffer& buffer, const char* text, std::size_t size,
        const LegacyDemangleHeap& heap) {
    if (buffer.failed) return;
    const auto written = buffer.length;
    if (size >= buffer.capacity - written) {
        constexpr auto maxSize = std::numeric_limits<std::size_t>::max();
        const auto clear = [&] {
            heap.release(buffer.data);
            buffer = {nullptr, 0, 0, 1};
        };
        if (size >= maxSize - written) {
            clear();
            return;
        }
        const auto length = written + size;
        auto capacity = buffer.capacity ? buffer.capacity : std::size_t(2);
        while (capacity <= length) {
            if (capacity > maxSize / 2) {
                clear();
                return;
            }
            capacity *= 2;
        }
        auto* data = static_cast<char*>(heap.grow(buffer.data, capacity));
        if (!data) {
            clear();
            return;
        }
        buffer.data = data;
        buffer.capacity = capacity;
    }
    auto* destination = buffer.data + written;
    destination[size] = '\0';
    buffer.length = written + size;
    std::memcpy(destination, text, size);
}

char* demangleLegacyName(const char* name, char* buffer, std::size_t* capacity, int* status,
        LegacyDemangleDecoder decode, const LegacyDemangleHeap& heap) {
    if (!name || (buffer && !capacity)) return failedDemangle(status, -3);
    DemangleResult result{{}, heap};
    if (!decode(name, appendDecodedName, &result)) {
        heap.release(result.buffer.data);
        return failedDemangle(status, -2);
    }
    auto* decoded = result.buffer.data;
    if (!decoded) return failedDemangle(status, result.buffer.failed ? -1 : -2);
    if (buffer && result.buffer.length < *capacity) {
        std::memcpy(buffer, decoded, result.buffer.length + 1);
        heap.release(decoded);
        decoded = buffer;
    } else {
        if (buffer) heap.release(buffer);
        if (capacity) *capacity = result.buffer.capacity;
    }
    if (status) *status = 0;
    return decoded;
}

int streamLegacyDemangledName(const char* name, LegacyDemangleOutput output, void* context,
        LegacyDemangleDecoder decode) {
    if (!name || !output) return -3;
    return decode(name, output, context) ? 0 : -2;
}

LegacyDemangleComponent* makeLegacyDemangleComponent(LegacyDemangleParser& parser, std::uint32_t kind,
        LegacyDemangleComponent* left, LegacyDemangleComponent* right) noexcept {
    if (kind >= componentOperandMasks.size()) return nullptr;
    const unsigned missing = 4 | (!left ? 1 : 0) | (!right ? 2 : 0);
    if (componentOperandMasks[kind] & missing) return nullptr;
    auto* component = reserveComponent(parser);
    if (component) {
        component->kind = kind;
        component->value.children = {left, right};
    }
    return component;
}

LegacyDemangleComponent* makeLegacyDemangleName(LegacyDemangleParser& parser, const char* text,
        std::int32_t length) noexcept {
    auto* component = reserveComponent(parser);
    if (!component || !text || !length) return nullptr;
    component->kind = 0;
    component->value.name = {text, length};
    return component;
}

std::int32_t readLegacyDemangleNumber(const char*& cursor) noexcept {
    const bool negative = *cursor == 'n';
    const auto* scan = cursor + negative;
    std::uint32_t number = 0;
    for (unsigned digit = static_cast<unsigned>(*scan) - '0'; digit < 10;
            digit = static_cast<unsigned>(*++scan) - '0')
        number = number * 10u + digit;
    cursor = scan;
    return static_cast<std::int32_t>(negative ? 0u - number : number);
}

LegacyDemangleComponent* readLegacyDemangleNumberNode(LegacyDemangleParser& parser) noexcept {
    auto* result = reserveComponent(parser);
    if (result) {
        result->kind = 64;
        result->value.number = readLegacyDemangleNumber(parser.cursor);
    }
    return result;
}

std::int32_t readLegacyDemangleCompactNumber(LegacyDemangleParser& parser) noexcept {
    if (*parser.cursor == 'n') return -1;
    if (*parser.cursor == '_') {
        ++parser.cursor;
        return 0;
    }
    const auto number = readLegacyDemangleNumber(parser.cursor);
    if (*parser.cursor != '_') return -1;
    ++parser.cursor;
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(number) + 1u);
}

bool readLegacyDemangleDiscriminator(LegacyDemangleParser& parser) noexcept {
    if (*parser.cursor != '_') return true;
    ++parser.cursor;
    return readLegacyDemangleNumber(parser.cursor) >= 0;
}

LegacyDemangleComponent* readLegacyDemangleTemplateParameter(LegacyDemangleParser& parser) noexcept {
    if (*parser.cursor != 'T') return nullptr;
    ++parser.cursor;
    const auto index = readLegacyDemangleCompactNumber(parser);
    if (index < 0) return nullptr;
    ++parser.substitutionReferences;
    auto* result = reserveComponent(parser);
    if (result) {
        result->kind = 5;
        result->value.number = index;
    }
    return result;
}

LegacyDemangleComponent* readLegacyDemangleSourceName(LegacyDemangleParser& parser) noexcept {
    const auto length = readLegacyDemangleNumber(parser.cursor);
    if (length < 1) return nullptr;
    const auto* text = parser.cursor;
    if (length > parser.end - text) {
        parser.lastName = nullptr;
        return nullptr;
    }
    parser.cursor += length;
    if ((parser.options & 4) && *parser.cursor == '$') ++parser.cursor;
    if (length >= 10 && std::memcmp(text, "_GLOBAL_", 8) == 0 &&
            (text[8] == '.' || text[8] == '_' || text[8] == '$') && text[9] == 'N') {
        parser.expansion += 22u - static_cast<std::uint32_t>(length);
        parser.lastName = makeLegacyDemangleName(parser, "(anonymous namespace)", 21);
    } else {
        parser.lastName = makeLegacyDemangleName(parser, text, length);
    }
    return parser.lastName;
}

LegacyDemangleComponent* readLegacyDemangleRefQualifier(LegacyDemangleParser& parser, LegacyDemangleComponent* base) noexcept {
    const char qualifier = *parser.cursor;
    if (qualifier != 'R' && qualifier != 'O') return base;
    const bool rvalue = qualifier == 'O';
    ++parser.cursor;
    parser.expansion += 2u + rvalue;
    return makeLegacyDemangleComponent(parser, 31u + rvalue, base, nullptr);
}

LegacyDemangleComponent* readLegacyDemangleCloneSuffix(LegacyDemangleParser& parser, LegacyDemangleComponent* base) noexcept {
    const auto letters = [](char character) { return static_cast<unsigned>(character) - 'a' < 26 || character == '_'; };
    const auto digit = [](char character) { return static_cast<unsigned>(character) - '0' < 10; };
    const auto* first = parser.cursor;
    auto* scan = first;
    if (*scan == '.' && letters(scan[1])) {
        scan += 2;
        while (letters(*scan)) ++scan;
    }
    while (*scan == '.' && digit(scan[1])) {
        scan += 2;
        while (digit(*scan)) ++scan;
    }
    parser.cursor = scan;
    auto* suffix = makeLegacyDemangleName(parser, first, static_cast<std::int32_t>(scan - first));
    return makeLegacyDemangleComponent(parser, 75, base, suffix);
}

LegacyDemangleComponent** readLegacyDemangleQualifiers(LegacyDemangleParser& parser,
        LegacyDemangleComponent** destination, bool member) noexcept {
    auto** tail = destination;
    for (;;) {
        const char code = *parser.cursor;
        unsigned kind, expansion;
        switch (code) {
        case 'r': kind = 25; expansion = 9; break;
        case 'V': kind = 26; expansion = 9; break;
        case 'K': kind = 27; expansion = 6; break;
        default:
            if (!member && code == 'F') {
                for (auto** slot = destination; slot != tail; slot = &(*slot)->value.children.left)
                    (*slot)->kind += 3;
            }
            return tail;
        }
        ++parser.cursor;
        parser.expansion += expansion;
        *tail = makeLegacyDemangleComponent(parser, kind + (member ? 3 : 0), nullptr, nullptr);
        if (!*tail) return nullptr;
        tail = &(*tail)->value.children.left;
    }
}

LegacyDemangleComponent* readLegacyDemangleSubstitution(LegacyDemangleParser& parser, bool nameContext) noexcept {
    if (*parser.cursor != 'S') return nullptr;
    ++parser.cursor;
    const auto next = [&] { const char code = *parser.cursor; parser.cursor += code != '\0'; return code; };
    const auto digit = [](char code) -> unsigned {
        const unsigned decimal = static_cast<unsigned>(code) - '0';
        if (decimal < 10) return decimal;
        const unsigned letter = static_cast<unsigned>(code) - 'A';
        return letter < 26 ? letter + 10 : 36;
    };
    char code = next();
    if (code == '_' || (code >= '0' && code <= 'Z')) {
        std::uint32_t index = 0;
        if (code != '_') {
            auto value = digit(code);
            if (value == 36) return nullptr;
            do {
                const auto updated = 36u * index + value;
                if (updated < index) return nullptr;
                index = updated;
                code = next();
                value = digit(code);
            } while (value < 36);
            if (code != '_') return nullptr;
            ++index;
        }
        if (index >= static_cast<std::uint32_t>(parser.usedSubstitutions)) return nullptr;
        ++parser.substitutionReferences;
        return parser.substitutions[index];
    }
    const unsigned codeIndex = static_cast<unsigned>(code) - 'a';
    if (codeIndex >= standardSubstitutionIndices.size()) return nullptr;
    const auto index = standardSubstitutionIndices[codeIndex];
    if (!index) return nullptr;
    const auto& substitution = standardSubstitutions[index - 1];
    if (!substitution.unqualified.empty()) parser.lastName = makeStandardName(parser, substitution.unqualified);
    const bool full = (parser.options & 8) || (nameContext && (*parser.cursor == 'C' || *parser.cursor == 'D'));
    const auto name = full ? substitution.fullName : substitution.shortName;
    parser.expansion += static_cast<std::uint32_t>(name.size());
    return makeStandardName(parser, name);
}

LegacyDemangleComponent* readLegacyDemangleLiteral(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops) {
    if (*parser.cursor != 'L') return nullptr;
    ++parser.cursor;
    LegacyDemangleComponent* result = nullptr;
    const bool external = *parser.cursor == 'Z' || *parser.cursor == '_';
    if (external) {
        if (*parser.cursor == '_') ++parser.cursor;
        if (*parser.cursor == 'Z') {
            ++parser.cursor;
            result = ops.encoding(parser);
        }
    } else {
        auto* type = ops.type(parser);
        if (!type) return nullptr;
        if (type->kind == 39 && type->value.builtin->literalFormat != 0)
            parser.expansion -= static_cast<std::uint32_t>(type->value.builtin->length);
        const bool negative = *parser.cursor == 'n';
        parser.cursor += negative;
        const auto* first = parser.cursor;
        while (*parser.cursor && *parser.cursor != 'E') ++parser.cursor;
        if (!*parser.cursor) return nullptr;
        auto* value = makeLegacyDemangleName(parser, first, static_cast<std::int32_t>(parser.cursor - first));
        result = makeLegacyDemangleComponent(parser, negative ? 60 : 59, type, value);
    }
    if (*parser.cursor != 'E') return nullptr;
    ++parser.cursor;
    return result;
}

LegacyDemangleComponent* readLegacyDemangleTemplateArguments(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops) {
    if (*parser.cursor != 'I' && *parser.cursor != 'J') return nullptr;
    auto* lastName = parser.lastName;
    ++parser.cursor;
    if (*parser.cursor == 'E') {
        ++parser.cursor;
        return makeLegacyDemangleComponent(parser, 47, nullptr, nullptr);
    }
    LegacyDemangleComponent* head = nullptr;
    auto** tail = &head;
    do {
        LegacyDemangleComponent* argument;
        switch (*parser.cursor) {
        case 'L': argument = readLegacyDemangleLiteral(parser, ops); break;
        case 'I': case 'J': argument = readLegacyDemangleTemplateArguments(parser, ops); break;
        case 'X':
            ++parser.cursor;
            argument = ops.expression(parser);
            if (*parser.cursor != 'E') return nullptr;
            ++parser.cursor;
            break;
        default: argument = ops.type(parser); break;
        }
        if (!argument) return nullptr;
        *tail = makeLegacyDemangleComponent(parser, 47, argument, nullptr);
        if (!*tail) return nullptr;
        tail = &(*tail)->value.children.right;
    } while (*parser.cursor != 'E');
    ++parser.cursor;
    parser.lastName = lastName;
    return head;
}

LegacyDemangleComponent* readLegacyDemangleExpressionList(LegacyDemangleParser& parser, char terminator,
        LegacyDemangleParse expression) {
    if (*parser.cursor == terminator) {
        ++parser.cursor;
        return makeLegacyDemangleComponent(parser, 46, nullptr, nullptr);
    }
    LegacyDemangleComponent* head = nullptr;
    auto** tail = &head;
    do {
        auto* node = expression(parser);
        if (!node) return nullptr;
        *tail = makeLegacyDemangleComponent(parser, 46, node, nullptr);
        if (!*tail) return nullptr;
        tail = &(*tail)->value.children.right;
    } while (*parser.cursor != terminator);
    ++parser.cursor;
    return head;
}

LegacyDemangleComponent* readLegacyDemangleOperator(LegacyDemangleParser& parser, LegacyDemangleParse type) {
    const char first = *parser.cursor;
    parser.cursor += first != '\0';
    const char second = *parser.cursor;
    parser.cursor += second != '\0';
    if (first == 'v' && static_cast<unsigned>(second) - '0' < 10) {
        auto* name = readLegacyDemangleSourceName(parser);
        auto* node = reserveComponent(parser);
        if (!node || !name) return nullptr;
        node->kind = 50;
        node->value.numberedName = {second - '0', name};
        return node;
    }
    if (first == 'c' && second == 'v')
        return makeLegacyDemangleComponent(parser, 51, type(parser), nullptr);
    const auto row = static_cast<unsigned>(first) - 'a';
    const auto column = static_cast<unsigned>(second) - 'A';
    if (row >= demangleOperatorIndices.size() || column >= demangleOperatorIndices.front().size()) return nullptr;
    const auto index = demangleOperatorIndices[row][column];
    if (!index) return nullptr;
    auto* node = reserveComponent(parser);
    if (node) {
        node->kind = 49;
        node->value.operation = &demangleOperators[index - 1];
    }
    return node;
}

LegacyDemangleComponent* readLegacyDemangleFunctionArguments(LegacyDemangleParser& parser, LegacyDemangleParse type) {
    LegacyDemangleComponent* head = nullptr;
    auto** tail = &head;
    for (;;) {
        const char code = *parser.cursor;
        if (!code || code == 'E' || code == '.' || ((code == 'O' || code == 'R') && parser.cursor[1] == 'E')) break;
        auto* argument = type(parser);
        if (!argument) return nullptr;
        *tail = makeLegacyDemangleComponent(parser, 46, argument, nullptr);
        if (!*tail) return nullptr;
        tail = &(*tail)->value.children.right;
    }
    if (head && !head->value.children.right) {
        const auto* first = head->value.children.left;
        if (first->kind == 39 && first->value.builtin->literalFormat == 9) {
            parser.expansion -= static_cast<std::uint32_t>(first->value.builtin->length);
            head->value.children.left = nullptr;
        }
    }
    return head;
}

LegacyDemangleComponent* readLegacyDemangleFunctionType(LegacyDemangleParser& parser, bool hasReturn, LegacyDemangleParse type) {
    LegacyDemangleComponent* returnType = nullptr;
    if (*parser.cursor == 'J') {
        ++parser.cursor;
        hasReturn = true;
    }
    if (hasReturn) {
        returnType = type(parser);
        if (!returnType) return nullptr;
    }
    auto* arguments = readLegacyDemangleFunctionArguments(parser, type);
    if (!arguments) return nullptr;
    return makeLegacyDemangleComponent(parser, 41, returnType, arguments);
}

LegacyDemangleComponent* readLegacyDemangleUnqualifiedName(LegacyDemangleParser& parser, LegacyDemangleParse type) {
    const auto* first = parser.cursor;
    const char code = *first;
    LegacyDemangleComponent* name = nullptr;
    if (static_cast<unsigned>(code) - '0' < 10) {
        name = readLegacyDemangleSourceName(parser);
    } else if (static_cast<unsigned>(code) - 'a' < 26) {
        name = readLegacyDemangleOperator(parser, type);
        if (name && name->kind == 49) {
            parser.expansion += static_cast<std::uint32_t>(name->value.operation->length) + 7;
            if (std::strcmp(name->value.operation->code, "li") == 0) {
                auto* suffix = readLegacyDemangleSourceName(parser);
                name = makeLegacyDemangleComponent(parser, 53, name, suffix);
            }
        }
    } else if (code == 'C' || code == 'D') {
        auto* base = parser.lastName;
        if (base && (base->kind == 0 || base->kind == 24))
            parser.expansion += static_cast<std::uint32_t>(base->value.name.length);
        const char variant = first[1];
        const auto offset = static_cast<unsigned>(variant) - (code == 'C' ? '1' : '0');
        if (offset >= 3 && variant != '5') return nullptr;
        parser.cursor += 2;
        name = reserveComponent(parser);
        if (name && base) {
            name->kind = code == 'C' ? 7 : 8;
            name->value.numberedName = {variant == '5' ? 4 : static_cast<std::int32_t>(offset + 1), base};
        } else name = nullptr;
    } else if (code == 'L') {
        ++parser.cursor;
        name = readLegacyDemangleSourceName(parser);
        if (!name || !readLegacyDemangleDiscriminator(parser)) return nullptr;
    } else if (code == 'U' && (first[1] == 'l' || first[1] == 't')) {
        const bool lambda = first[1] == 'l';
        parser.cursor += 2;
        LegacyDemangleComponent* parameters = nullptr;
        bool complete = true;
        if (lambda) {
            parameters = readLegacyDemangleFunctionArguments(parser, type);
            complete = parameters && *parser.cursor == 'E';
            if (complete) ++parser.cursor;
        }
        if (complete) {
            const auto index = readLegacyDemangleCompactNumber(parser);
            if (index >= 0) {
                auto* node = reserveComponent(parser);
                if (node) {
                    node->kind = lambda ? 68 : 70;
                    if (lambda) node->value.numberedType = {parameters, index};
                    else node->value.number = index;
                    if (addDemangleSubstitution(parser, node)) name = node;
                }
            }
        }
    } else return nullptr;

    while (*parser.cursor == 'B') {
        ++parser.cursor;
        auto* tag = readLegacyDemangleSourceName(parser);
        name = makeLegacyDemangleComponent(parser, 74, name, tag);
    }
    return name;
}

namespace {

LegacyDemangleComponent* readDemangleNestedName(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops) {
    ++parser.cursor;
    LegacyDemangleComponent* head = nullptr;
    auto** tail = readLegacyDemangleQualifiers(parser, &head, true);
    if (!tail) return nullptr;
    auto* ref = readLegacyDemangleRefQualifier(parser, nullptr);
    LegacyDemangleComponent* prefix = nullptr;
    for (;;) {
        const auto* cursor = parser.cursor;
        const char code = *cursor;
        unsigned joinKind = 1;
        LegacyDemangleComponent* piece;
        switch (code) {
        case 'E':
            *tail = prefix;
            if (!prefix) return nullptr;
            if (ref) {
                ref->value.children.left = head;
                head = ref;
            }
            ++parser.cursor;
            return head;
        case 'M':
            if (!prefix) {
                *tail = nullptr;
                return nullptr;
            }
            ++parser.cursor;
            continue;
        case 'I':
            if (!prefix) {
                *tail = nullptr;
                return nullptr;
            }
            piece = readLegacyDemangleTemplateArguments(parser, ops);
            joinKind = 4;
            break;
        case 'S':
            piece = readLegacyDemangleSubstitution(parser, true);
            break;
        case 'T':
            piece = readLegacyDemangleTemplateParameter(parser);
            break;
        case 'D':
            piece = (cursor[1] == 't' || cursor[1] == 'T') ? ops.type(parser) :
                readLegacyDemangleUnqualifiedName(parser, ops.type);
            break;
        default:
            if (static_cast<unsigned>(code) - '0' >= 10 && static_cast<unsigned>(code) - 'a' >= 26 &&
                    code != 'C' && code != 'U' && code != 'L') {
                *tail = nullptr;
                return nullptr;
            }
            piece = readLegacyDemangleUnqualifiedName(parser, ops.type);
            break;
        }
        prefix = prefix ? makeLegacyDemangleComponent(parser, joinKind, prefix, piece) : piece;
        if (code != 'S' && *parser.cursor != 'E' && !addDemangleSubstitution(parser, prefix)) {
            *tail = nullptr;
            return nullptr;
        }
    }
}

LegacyDemangleComponent* readDemangleLocalName(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops) {
    ++parser.cursor;
    auto* encoding = ops.encoding(parser);
    if (*parser.cursor != 'E') return nullptr;
    ++parser.cursor;
    if (*parser.cursor == 's') {
        ++parser.cursor;
        if (!readLegacyDemangleDiscriminator(parser)) return nullptr;
        auto* literal = makeLegacyDemangleName(parser, "string literal", 14);
        return makeLegacyDemangleComponent(parser, 2, encoding, literal);
    }
    std::int32_t argument = -1;
    if (*parser.cursor == 'd') {
        ++parser.cursor;
        argument = readLegacyDemangleCompactNumber(parser);
        if (argument < 0) return nullptr;
    }
    auto* name = readLegacyDemangleName(parser, ops);
    if (name && name->kind != 68 && name->kind != 70 && !readLegacyDemangleDiscriminator(parser)) return nullptr;
    if (argument != -1) {
        auto* wrapped = reserveComponent(parser);
        if (wrapped) {
            wrapped->kind = 69;
            wrapped->value.numberedType = {name, argument};
        }
        name = wrapped;
    }
    return makeLegacyDemangleComponent(parser, 2, encoding, name);
}

}

LegacyDemangleComponent* readLegacyDemangleName(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops) {
    const char code = *parser.cursor;
    switch (code) {
    case 'N': return readDemangleNestedName(parser, ops);
    case 'Z': return readDemangleLocalName(parser, ops);
    case 'L': case 'U': return readLegacyDemangleUnqualifiedName(parser, ops.type);
    }
    LegacyDemangleComponent* name;
    const bool substitution = code == 'S' && parser.cursor[1] != 't';
    if (substitution) {
        name = readLegacyDemangleSubstitution(parser, false);
    } else if (code == 'S') {
        parser.cursor += 2;
        auto* child = readLegacyDemangleUnqualifiedName(parser, ops.type);
        auto* standard = makeLegacyDemangleName(parser, "std", 3);
        name = makeLegacyDemangleComponent(parser, 1, standard, child);
        parser.expansion += 3;
    } else {
        name = readLegacyDemangleUnqualifiedName(parser, ops.type);
    }
    if (*parser.cursor != 'I') return name;
    if (!substitution && !addDemangleSubstitution(parser, name)) return nullptr;
    auto* arguments = readLegacyDemangleTemplateArguments(parser, ops);
    return makeLegacyDemangleComponent(parser, 4, name, arguments);
}

namespace {

LegacyDemangleComponent* readDemangleArrayType(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops) {
    const auto* first = ++parser.cursor;
    LegacyDemangleComponent* bound = nullptr;
    if (*first != '_') {
        if (demangleDigit(*first)) {
            auto* end = first + 1;
            while (demangleDigit(*end)) ++end;
            parser.cursor = end;
            bound = makeLegacyDemangleName(parser, first, static_cast<std::int32_t>(end - first));
        } else {
            bound = ops.expression(parser);
        }
        if (!bound || *parser.cursor != '_') return nullptr;
    }
    ++parser.cursor;
    auto* element = readLegacyDemangleType(parser, ops);
    return makeLegacyDemangleComponent(parser, 42, bound, element);
}

LegacyDemangleComponent* readDemangleMemberPointer(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops) {
    ++parser.cursor;
    auto* owner = readLegacyDemangleType(parser, ops);
    LegacyDemangleComponent* member = nullptr;
    auto** tail = readLegacyDemangleQualifiers(parser, &member, true);
    if (!tail) return nullptr;
    auto* type = readLegacyDemangleType(parser, ops);
    if (!type) {
        *tail = nullptr;
        return nullptr;
    }
    if (tail != &member) {
        member = attachDemangleQualifiers(member, tail, type);
        if (!*tail || ((*tail)->kind != 41 && !addDemangleSubstitution(parser, member))) return nullptr;
    } else {
        member = type;
    }
    return makeLegacyDemangleComponent(parser, 43, owner, member);
}

LegacyDemangleComponent* readDemangleExtendedType(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops) {
    ++parser.cursor;
    const char code = *parser.cursor;
    if (!code) return nullptr;
    ++parser.cursor;
    std::size_t builtinIndex;
    switch (code) {
    case 'f': builtinIndex = 26; break;
    case 'd': builtinIndex = 27; break;
    case 'e': builtinIndex = 28; break;
    case 'h': builtinIndex = 29; break;
    case 's': builtinIndex = 30; break;
    case 'i': builtinIndex = 31; break;
    case 'n': builtinIndex = 32; break;
    case 'a': return makeLegacyDemangleName(parser, "auto", 4);
    case 'p': {
        auto* element = readLegacyDemangleType(parser, ops);
        auto* node = makeLegacyDemangleComponent(parser, 73, element, nullptr);
        return addDemangleSubstitution(parser, node) ? node : nullptr;
    }
    case 't': case 'T': {
        auto* expression = ops.expression(parser);
        auto* node = makeLegacyDemangleComponent(parser, 65, expression, nullptr);
        if (!node || !*parser.cursor) return nullptr;
        if (*parser.cursor++ != 'E') return nullptr;
        return addDemangleSubstitution(parser, node) ? node : nullptr;
    }
    case 'v': {
        LegacyDemangleComponent* bound;
        if (*parser.cursor == '_') {
            ++parser.cursor;
            bound = ops.expression(parser);
        } else {
            bound = readLegacyDemangleNumberNode(parser);
        }
        if (!bound || *parser.cursor != '_') return nullptr;
        ++parser.cursor;
        auto* element = readLegacyDemangleType(parser, ops);
        auto* node = makeLegacyDemangleComponent(parser, 45, bound, element);
        return addDemangleSubstitution(parser, node) ? node : nullptr;
    }
    case 'F': {
        auto* node = reserveComponent(parser);
        if (!node) return nullptr;
        node->kind = 44;
        node->value.fixedType.accum = demangleDigit(*parser.cursor);
        auto& fixed = node->value.fixedType;
        if (fixed.accum) readLegacyDemangleNumber(parser.cursor);
        fixed.length = readLegacyDemangleType(parser, ops);
        if (!fixed.length) return nullptr;
        readLegacyDemangleNumber(parser.cursor);
        const char suffix = *parser.cursor;
        parser.cursor += suffix != '\0';
        fixed.saturating = suffix == 's';
        return node;
    }
    default: return nullptr;
    }
    return makeDemangleBuiltin(parser, demangleBuiltinTypes[builtinIndex]);
}

}

LegacyDemangleComponent* readLegacyDemangleType(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops) {
    const char code = *parser.cursor;
    const auto builtinIndex = static_cast<unsigned>(code) - 'a';
    if (builtinIndex < 26 && demangleBuiltinTypes[builtinIndex].name) {
        ++parser.cursor;
        return makeDemangleBuiltin(parser, demangleBuiltinTypes[builtinIndex]);
    }
    LegacyDemangleComponent* type;
    switch (code) {
    case 'r': case 'V': case 'K': {
        LegacyDemangleComponent* head = nullptr;
        auto** tail = readLegacyDemangleQualifiers(parser, &head, false);
        if (!tail) return nullptr;
        auto* base = readLegacyDemangleType(parser, ops);
        type = attachDemangleQualifiers(head, tail, base);
        break;
    }
    case 'A': type = readDemangleArrayType(parser, ops); break;
    case 'M': type = readDemangleMemberPointer(parser, ops); break;
    case 'D': return readDemangleExtendedType(parser, ops);
    case 'F':
        ++parser.cursor;
        if (*parser.cursor == 'Y') ++parser.cursor;
        type = readLegacyDemangleFunctionType(parser, true, ops.type);
        type = readLegacyDemangleRefQualifier(parser, type);
        if (*parser.cursor != 'E') return nullptr;
        ++parser.cursor;
        break;
    case 'S': {
        const char next = parser.cursor[1];
        if (!demangleDigit(next) && next != '_' && static_cast<unsigned>(next) - 'A' >= 26) {
            type = readLegacyDemangleName(parser, ops);
            if (type && type->kind == 24) return type;
            break;
        }
        type = readLegacyDemangleSubstitution(parser, false);
        if (*parser.cursor != 'I') return type;
        auto* args = readLegacyDemangleTemplateArguments(parser, ops);
        type = makeLegacyDemangleComponent(parser, 4, type, args);
        break;
    }
    case 'T':
        type = readLegacyDemangleTemplateParameter(parser);
        if (*parser.cursor != 'I') break;
        if (!addDemangleSubstitution(parser, type)) return nullptr;
        type = makeLegacyDemangleComponent(parser, 4, type, readLegacyDemangleTemplateArguments(parser, ops));
        break;
    case 'u':
        ++parser.cursor;
        type = makeLegacyDemangleComponent(parser, 40, readLegacyDemangleSourceName(parser), nullptr);
        break;
    case 'U': {
        ++parser.cursor;
        auto* name = readLegacyDemangleSourceName(parser);
        auto* base = readLegacyDemangleType(parser, ops);
        type = makeLegacyDemangleComponent(parser, 33, base, name);
        break;
    }
    case 'P': case 'R': case 'O': case 'C': case 'G': {
        const unsigned kind = code == 'P' ? 34 : code == 'R' ? 35 : code == 'O' ? 36 : code == 'C' ? 37 : 38;
        ++parser.cursor;
        auto* base = readLegacyDemangleType(parser, ops);
        type = makeLegacyDemangleComponent(parser, kind, base, nullptr);
        break;
    }
    default:
        if (!demangleDigit(code) && code != 'N' && code != 'Z') return nullptr;
        type = readLegacyDemangleName(parser, ops);
        break;
    }
    return addDemangleSubstitution(parser, type) ? type : nullptr;
}

bool readLegacyDemangleCallOffset(LegacyDemangleParser& parser, int kind) noexcept {
    if (!kind) {
        kind = *parser.cursor;
        if (!kind) return false;
        ++parser.cursor;
    }
    if (kind != 'h' && kind != 'v') return false;
    readLegacyDemangleNumber(parser.cursor);
    if (*parser.cursor != '_') return false;
    ++parser.cursor;
    if (kind == 'h') return true;
    readLegacyDemangleNumber(parser.cursor);
    if (*parser.cursor != '_') return false;
    ++parser.cursor;
    return true;
}

namespace {

LegacyDemangleComponent* readDemangleResource(LegacyDemangleParser& parser) {
    auto remaining = readLegacyDemangleNumber(parser.cursor);
    if (remaining <= 1 || !*parser.cursor) return nullptr;
    if (*parser.cursor++ != '_') return nullptr;
    --remaining;
    LegacyDemangleComponent* path = nullptr;
    while (*parser.cursor) {
        LegacyDemangleComponent* part;
        if (*parser.cursor == '$') {
            std::int32_t character;
            switch (parser.cursor[1]) {
            case '$': character = '$'; break;
            case '_': character = '.'; break;
            case 'S': character = '/'; break;
            default: return nullptr;
            }
            part = reserveComponent(parser);
            parser.cursor += 2;
            if (!part) return nullptr;
            part->kind = 63;
            part->value.number = character;
            remaining -= 2;
        } else {
            const auto* start = parser.cursor;
            std::int32_t length = 0;
            while (length < remaining && start[length] && start[length] != '$') ++length;
            part = makeLegacyDemangleName(parser, start, length);
            parser.cursor += length;
            if (!part) return nullptr;
            remaining -= length;
        }
        path = path ? makeLegacyDemangleComponent(parser, 62, path, part) : part;
        if (!path) return nullptr;
        if (remaining <= 0) return makeLegacyDemangleComponent(parser, 61, path, nullptr);
    }
    return nullptr;
}

LegacyDemangleComponent* readDemangleSpecialName(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops) {
    const char prefix = *parser.cursor++;
    parser.expansion += 20;
    const char code = *parser.cursor;
    if (!code) return nullptr;
    ++parser.cursor;
    unsigned kind;
    if (prefix == 'G') {
        switch (code) {
        case 'A': kind = 23; break;
        case 'T': {
            const char transaction = *parser.cursor;
            parser.cursor += transaction != '\0';
            kind = transaction == 'n' ? 72 : 71;
            break;
        }
        case 'V': return makeLegacyDemangleComponent(parser, 19, readLegacyDemangleName(parser, ops), nullptr);
        case 'R': {
            auto* name = readLegacyDemangleName(parser, ops);
            auto* sequence = readLegacyDemangleNumberNode(parser);
            return makeLegacyDemangleComponent(parser, 22, name, sequence);
        }
        case 'r': return readDemangleResource(parser);
        default: return nullptr;
        }
    } else {
        switch (code) {
        case 'T': parser.expansion -= 10; return makeLegacyDemangleComponent(parser, 10, ops.type(parser), nullptr);
        case 'V': parser.expansion -= 5; return makeLegacyDemangleComponent(parser, 9, ops.type(parser), nullptr);
        case 'F': return makeLegacyDemangleComponent(parser, 14, ops.type(parser), nullptr);
        case 'I': return makeLegacyDemangleComponent(parser, 12, ops.type(parser), nullptr);
        case 'J': return makeLegacyDemangleComponent(parser, 18, ops.type(parser), nullptr);
        case 'S': return makeLegacyDemangleComponent(parser, 13, ops.type(parser), nullptr);
        case 'H': return makeLegacyDemangleComponent(parser, 20, readLegacyDemangleName(parser, ops), nullptr);
        case 'W': return makeLegacyDemangleComponent(parser, 21, readLegacyDemangleName(parser, ops), nullptr);
        case 'C': {
            auto* base = ops.type(parser);
            if (readLegacyDemangleNumber(parser.cursor) < 0 || *parser.cursor != '_') return nullptr;
            ++parser.cursor;
            auto* mostDerived = ops.type(parser);
            parser.expansion += 5;
            return makeLegacyDemangleComponent(parser, 11, mostDerived, base);
        }
        case 'h': case 'v':
            if (!readLegacyDemangleCallOffset(parser, code)) return nullptr;
            kind = code == 'h' ? 15 : 16;
            break;
        case 'c':
            if (!readLegacyDemangleCallOffset(parser, 0) || !readLegacyDemangleCallOffset(parser, 0)) return nullptr;
            kind = 17;
            break;
        default: return nullptr;
        }
    }
    auto* child = readLegacyDemangleEncoding(parser, false, ops);
    return makeLegacyDemangleComponent(parser, kind, child, nullptr);
}

LegacyDemangleComponent* stripDemangleMemberQualifiers(LegacyDemangleComponent* node) noexcept {
    while (node && node->kind - 28u < 5) node = node->value.children.left;
    return node;
}

bool demangleHasReturnType(const LegacyDemangleComponent* name) noexcept {
    while (name && name->kind - 28u < 5) name = name->value.children.left;
    if (!name || name->kind != 4) return false;
    auto* base = name->value.children.left;
    while (base && (base->kind == 1 || base->kind == 2)) base = base->value.children.right;
    return !base || (base->kind != 7 && base->kind != 8 && base->kind != 51);
}

}

LegacyDemangleComponent* readLegacyDemangleEncoding(LegacyDemangleParser& parser, bool topLevel,
        const LegacyDemangleParseOps& ops) {
    const char code = *parser.cursor;
    if (code == 'T' || code == 'G') return readDemangleSpecialName(parser, ops);
    auto* name = readLegacyDemangleName(parser, ops);
    if (!name) return nullptr;
    if (topLevel && !(parser.options & 1u)) {
        name = stripDemangleMemberQualifiers(name);
        if (name && name->kind == 2)
            name->value.children.right = stripDemangleMemberQualifiers(name->value.children.right);
        return name;
    }
    if (!*parser.cursor || *parser.cursor == 'E') return name;
    auto* type = readLegacyDemangleFunctionType(parser, demangleHasReturnType(name), ops.type);
    return makeLegacyDemangleComponent(parser, 3, name, type);
}

namespace {

LegacyDemangleComponent* readDemangleExpressionName(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops,
        bool requireName) {
    auto* name = readLegacyDemangleUnqualifiedName(parser, ops.type);
    if ((requireName && !name) || *parser.cursor != 'I') return name;
    auto* arguments = readLegacyDemangleTemplateArguments(parser, ops);
    return makeLegacyDemangleComponent(parser, 4, name, arguments);
}

LegacyDemangleComponent* readDemangleParameterReference(LegacyDemangleParser& parser) {
    parser.cursor += 2;
    std::int32_t index = 0;
    if (*parser.cursor == 'T') {
        ++parser.cursor;
    } else {
        const auto compact = readLegacyDemangleCompactNumber(parser);
        if (compact == -1) return nullptr;
        index = static_cast<std::int32_t>(static_cast<std::uint32_t>(compact) + 1u);
    }
    auto* result = reserveComponent(parser);
    if (result) {
        result->kind = 6;
        result->value.number = index;
    }
    return result;
}

LegacyDemangleComponent* readDemangleTernaryExpression(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops,
        LegacyDemangleComponent* operation, std::string_view code) {
    LegacyDemangleComponent* first;
    LegacyDemangleComponent* second;
    LegacyDemangleComponent* third = nullptr;
    if (code == "qu") {
        first = readLegacyDemangleExpression(parser, ops);
        second = readLegacyDemangleExpression(parser, ops);
        third = readLegacyDemangleExpression(parser, ops);
    } else if (code == "nw" || code == "na") {
        first = readLegacyDemangleExpressionList(parser, '_', ops.expression);
        second = ops.type(parser);
        const char marker = *parser.cursor;
        if (marker == 'E') {
            ++parser.cursor;
        } else if (marker == 'p' && parser.cursor[1] == 'i') {
            parser.cursor += 2;
            third = readLegacyDemangleExpressionList(parser, 'E', ops.expression);
        } else if (marker == 'i' && parser.cursor[1] == 'l') {
            third = readLegacyDemangleExpression(parser, ops);
        } else return nullptr;
    } else return nullptr;
    auto* tail = makeLegacyDemangleComponent(parser, 58, second, third);
    auto* arguments = makeLegacyDemangleComponent(parser, 57, first, tail);
    return makeLegacyDemangleComponent(parser, 56, operation, arguments);
}

LegacyDemangleComponent* readDemangleOperatorExpression(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops,
        LegacyDemangleComponent* operation) {
    if (operation->kind == 51) {
        LegacyDemangleComponent* operand;
        if (*parser.cursor == '_') {
            ++parser.cursor;
            operand = readLegacyDemangleExpressionList(parser, 'E', ops.expression);
        } else {
            operand = readLegacyDemangleExpression(parser, ops);
        }
        return makeLegacyDemangleComponent(parser, 53, operation, operand);
    }
    const LegacyDemangleOperator* descriptor = operation->kind == 49 ? operation->value.operation : nullptr;
    const std::string_view code = descriptor ? std::string_view(descriptor->code, 2) : std::string_view{};
    const auto operands = descriptor ? descriptor->operands : operation->value.numberedName.number;
    if (descriptor) {
        parser.expansion += static_cast<std::uint32_t>(descriptor->length - 2);
        if (code == "st") return makeLegacyDemangleComponent(parser, 53, operation, ops.type(parser));
    }
    switch (operands) {
    case 0: return makeLegacyDemangleComponent(parser, 52, operation, nullptr);
    case 1: {
        bool postfix = code == "pp" || code == "mm";
        if (postfix && *parser.cursor == '_') {
            ++parser.cursor;
            postfix = false;
        }
        auto* operand = readLegacyDemangleExpression(parser, ops);
        if (postfix) operand = makeLegacyDemangleComponent(parser, 55, operand, operand);
        return makeLegacyDemangleComponent(parser, 53, operation, operand);
    }
    case 2: {
        if (!descriptor) return nullptr;
        const bool cast = code[1] == 'c' && (code[0] == 'c' || code[0] == 'd' || code[0] == 'r' || code[0] == 's');
        auto* left = cast ? ops.type(parser) : readLegacyDemangleExpression(parser, ops);
        LegacyDemangleComponent* right;
        if (code == "cl") {
            right = readLegacyDemangleExpressionList(parser, 'E', ops.expression);
        } else if (code == "dt" || code == "pt") {
            right = readDemangleExpressionName(parser, ops, false);
        } else {
            right = readLegacyDemangleExpression(parser, ops);
        }
        auto* arguments = makeLegacyDemangleComponent(parser, 55, left, right);
        return makeLegacyDemangleComponent(parser, 54, operation, arguments);
    }
    case 3: return descriptor ? readDemangleTernaryExpression(parser, ops, operation, code) : nullptr;
    default: return nullptr;
    }
}

}

LegacyDemangleComponent* readLegacyDemangleExpression(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops) {
    const char code = *parser.cursor;
    if (code == 'L') return readLegacyDemangleLiteral(parser, ops);
    if (code == 'T') return readLegacyDemangleTemplateParameter(parser);
    if (demangleDigit(code)) return readDemangleExpressionName(parser, ops, true);
    if (code == 's') {
        if (parser.cursor[1] == 'r') {
            parser.cursor += 2;
            auto* scope = ops.type(parser);
            auto* name = readDemangleExpressionName(parser, ops, false);
            return makeLegacyDemangleComponent(parser, 1, scope, name);
        }
        if (parser.cursor[1] == 'p') {
            parser.cursor += 2;
            auto* expression = readLegacyDemangleExpression(parser, ops);
            return makeLegacyDemangleComponent(parser, 73, expression, nullptr);
        }
    } else if (code == 'f' && parser.cursor[1] == 'p') {
        return readDemangleParameterReference(parser);
    } else if (code == 'o' && parser.cursor[1] == 'n') {
        parser.cursor += 2;
        return readDemangleExpressionName(parser, ops, true);
    } else if ((code == 'i' || code == 't') && parser.cursor[1] == 'l') {
        // The old parser reads a typed initializer's type before skipping the two prefix bytes.
        auto* type = code == 't' ? ops.type(parser) : nullptr;
        if (code == 't' && (!parser.cursor[0] || !parser.cursor[1])) return nullptr;
        parser.cursor += 2;
        auto* elements = readLegacyDemangleExpressionList(parser, 'E', ops.expression);
        return makeLegacyDemangleComponent(parser, 48, type, elements);
    }
    auto* operation = readLegacyDemangleOperator(parser, ops.type);
    return operation ? readDemangleOperatorExpression(parser, ops, operation) : nullptr;
}

namespace {

constexpr std::uint32_t printCapacity = 255;

void flushFullDemanglePrintBuffer(LegacyDemanglePrinter& printer) {
    printer.buffer[printCapacity] = '\0';
    printer.output(printer.buffer, printCapacity, printer.context);
    ++printer.flushes;
    printer.used = 0;
}

template <std::size_t width>
void copyDemangleEdges(char* output, const char* input, std::size_t size) {
    std::memcpy(output, input, width);
    std::memcpy(output + size - width, input + size - width, width);
}

void appendDemangleBytes(LegacyDemanglePrinter& printer, const char* text, std::size_t remaining) {
    while (remaining) {
        if (printer.used == printCapacity) flushFullDemanglePrintBuffer(printer);
        const auto count = std::min<std::size_t>(remaining, printCapacity - printer.used);
        auto* destination = printer.buffer + printer.used;
        if (count > 16) std::memcpy(destination, text, count);
        else if (count >= 8) copyDemangleEdges<8>(destination, text, count);
        else if (count >= 4) copyDemangleEdges<4>(destination, text, count);
        else if (count >= 2) copyDemangleEdges<2>(destination, text, count);
        else *destination = *text;
        printer.used += static_cast<std::uint32_t>(count);
        printer.lastCharacter = text[count - 1];
        text += count;
        remaining -= count;
    }
}

}

void appendLegacyDemangleCharacter(LegacyDemanglePrinter& printer, char character) {
    if (printer.used == printCapacity) flushFullDemanglePrintBuffer(printer);
    printer.buffer[printer.used++] = character;
    printer.lastCharacter = character;
}

void appendLegacyDemangleText(LegacyDemanglePrinter& printer, const char* text) {
    appendDemangleBytes(printer, text, std::strlen(text));
}

void printLegacyDemangleRequired(LegacyDemanglePrinter& printer, const LegacyDemangleComponent* node,
        LegacyDemanglePrint print) {
    if (!node) printer.failed = 1;
    else if (!printer.failed) print(printer, node);
}

namespace {

void printDemangleChild(LegacyDemanglePrinter& printer, const LegacyDemangleComponent* node,
        std::uint32_t options, LegacyDemanglePrintWithOptions print) {
    if (!node) printer.failed = 1;
    else if (!printer.failed) print(printer, node, options);
}

void printPortableDemangleNode(LegacyDemanglePrinter& printer, const LegacyDemangleComponent* node,
    std::uint32_t options);
void printPortableDemangleList(LegacyDemanglePrinter& printer, const LegacyDemangleComponent* node,
    std::uint32_t options);

void flushDemangleListSeparator(LegacyDemanglePrinter& printer) {
    printer.buffer[printer.used] = '\0';
    printer.output(printer.buffer, printer.used, printer.context);
    printer.used = 0;
    ++printer.flushes;
}

void appendDemangleNumber(LegacyDemanglePrinter& printer, std::int32_t number) {
    char digits[12];
    const auto end = std::to_chars(digits, digits + sizeof digits, number);
    appendDemangleBytes(printer, digits, static_cast<std::size_t>(end.ptr - digits));
}

std::int32_t nextDemangleNumber(std::int32_t number) noexcept {
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(number) + 1u);
}

const LegacyDemangleComponent* printDemangleDefaultArgument(LegacyDemanglePrinter& printer,
        const LegacyDemangleComponent* name) {
    if (!name || name->kind != 69) return name;
    appendDemangleBytes(printer, "{default arg#", 13);
    appendDemangleNumber(printer, nextDemangleNumber(name->value.numberedType.number));
    appendDemangleBytes(printer, "}::", 3);
    return name->value.numberedType.name;
}

}

void printLegacyDemangleModifier(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
        std::uint32_t options, LegacyDemanglePrintWithOptions print) {
    switch (node.kind) {
    case 3: printDemangleChild(printer, node.value.children.left, options, print); break;
    case 25: case 28: appendDemangleBytes(printer, " restrict", 9); break;
    case 26: case 29: appendDemangleBytes(printer, " volatile", 9); break;
    case 27: case 30: appendDemangleBytes(printer, " const", 6); break;
    case 31: appendDemangleBytes(printer, " &", 2); break;
    case 32: appendDemangleBytes(printer, " &&", 3); break;
    case 33:
        appendLegacyDemangleCharacter(printer, ' ');
        printDemangleChild(printer, node.value.children.right, options, print);
        break;
    case 34:
        if (!(options & 4u)) appendLegacyDemangleCharacter(printer, '*');
        break;
    case 35: appendLegacyDemangleCharacter(printer, '&'); break;
    case 36: appendDemangleBytes(printer, "&&", 2); break;
    case 37: appendDemangleBytes(printer, "complex ", 8); break;
    case 38: appendDemangleBytes(printer, "imaginary ", 10); break;
    case 43:
        if (printer.lastCharacter != '(') appendLegacyDemangleCharacter(printer, ' ');
        printDemangleChild(printer, node.value.children.left, options, print);
        appendDemangleBytes(printer, "::*", 3);
        break;
    case 45:
        appendDemangleBytes(printer, " __vector(", 10);
        printDemangleChild(printer, node.value.children.left, options, print);
        appendLegacyDemangleCharacter(printer, ')');
        break;
    default:
        if (!printer.failed) print(printer, &node, options);
        break;
    }
}

void printLegacyDemangleTemplateName(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
        std::uint32_t options, LegacyDemanglePrintWithOptions print) {
    if (node.kind != 4) {
        if (!printer.failed) print(printer, &node, options);
        return;
    }
    const LegacyDemangleTemplateFrame frame{printer.templates, &node};
    const auto* modifiers = printer.modifiers;
    printer.templates = &frame;
    printer.modifiers = nullptr;
    printDemangleChild(printer, node.value.children.left, options, print);
    printer.templates = frame.previous;
    if (printer.lastCharacter == '<') appendLegacyDemangleCharacter(printer, ' ');
    appendLegacyDemangleCharacter(printer, '<');
    if (const auto* arguments = node.value.children.right) {
        if (!printer.failed) {
            print(printer, arguments, options);
            if (printer.lastCharacter == '>') appendLegacyDemangleCharacter(printer, ' ');
        }
    } else {
        printer.failed = 1;
    }
    appendLegacyDemangleCharacter(printer, '>');
    printer.modifiers = modifiers;
}

void printLegacyDemangleArraySuffix(LegacyDemanglePrinter& printer, const LegacyDemangleComponent* bound,
        LegacyDemangleModifier* modifiers, std::uint32_t options, const LegacyDemanglePrintOps& ops) {
    auto* pending = modifiers;
    while (pending && pending->printed) pending = pending->next;
    const bool parenthesize = pending && pending->component->kind != 42;
    if (parenthesize) appendDemangleBytes(printer, " (", 2);
    if (modifiers) ops.modifierList(printer, modifiers, false, options);
    if (parenthesize) appendLegacyDemangleCharacter(printer, ')');
    if (!pending || parenthesize) appendLegacyDemangleCharacter(printer, ' ');
    appendLegacyDemangleCharacter(printer, '[');
    if (bound && !printer.failed) ops.node(printer, bound, options);
    appendLegacyDemangleCharacter(printer, ']');
}

void printLegacyDemangleFunctionSuffix(LegacyDemanglePrinter& printer, const LegacyDemangleComponent* arguments,
        LegacyDemangleModifier* modifiers, std::uint32_t options, const LegacyDemanglePrintOps& ops) {
    bool parenthesize = false;
    bool space = false;
    for (auto* pending = modifiers; pending && !pending->printed; pending = pending->next) {
        const auto index = pending->component->kind - 25u;
        if (index >= 19) continue;
        const auto bit = 1u << index;
        if (!(bit & (0x43107u | 0xe00u))) continue;
        parenthesize = true;
        const auto last = static_cast<unsigned char>(printer.lastCharacter);
        space = last != ' ' && (!(bit & 0xe00u) || (last & 0xfdu) != '(');
        break;
    }
    if (space) appendLegacyDemangleCharacter(printer, ' ');
    if (parenthesize) appendLegacyDemangleCharacter(printer, '(');
    const auto* saved = printer.modifiers;
    printer.modifiers = nullptr;
    ops.modifierList(printer, modifiers, false, options);
    if (parenthesize) appendLegacyDemangleCharacter(printer, ')');
    if (!arguments || printer.failed || (ops.node == printPortableDemangleNode &&
            arguments->kind == 46 && !arguments->value.children.left && !arguments->value.children.right)) {
        appendDemangleBytes(printer, "()", 2);
    } else {
        appendLegacyDemangleCharacter(printer, '(');
        if (!printer.failed) ops.node(printer, arguments, options);
        appendLegacyDemangleCharacter(printer, ')');
    }
    ops.modifierList(printer, modifiers, true, options);
    printer.modifiers = saved;
}

void printLegacyDemangleModifierList(LegacyDemanglePrinter& printer, LegacyDemangleModifier* modifiers,
        bool suffix, std::uint32_t options, const LegacyDemanglePrintOps& ops) {
    for (auto* modifier = modifiers; modifier && !printer.failed; modifier = modifier->next) {
        if (modifier->printed) continue;
        const auto* component = modifier->component;
        const auto kind = component->kind;
        if (!suffix && kind - 28u < 5) continue;
        modifier->printed = 1;
        const auto* templates = printer.templates;
        printer.templates = modifier->templates;
        if (kind == 41) {
            printLegacyDemangleFunctionSuffix(printer, component->value.children.right, modifier->next, options, ops);
            printer.templates = templates;
            return;
        }
        if (kind == 42) {
            printLegacyDemangleArraySuffix(printer, component->value.children.left, modifier->next, options, ops);
            printer.templates = templates;
            return;
        }
        if (kind == 2) {
            const auto* saved = printer.modifiers;
            printer.modifiers = nullptr;
            printDemangleChild(printer, component->value.children.left, options, ops.node);
            printer.modifiers = saved;
            if (options & 4) appendLegacyDemangleCharacter(printer, '.');
            else appendDemangleBytes(printer, "::", 2);
            auto* name = printDemangleDefaultArgument(printer, component->value.children.right);
            while (name && name->kind - 28u < 5) name = name->value.children.left;
            printDemangleChild(printer, name, options, ops.node);
            printer.templates = templates;
            return;
        }
        ops.modifier(printer, component, options);
        printer.templates = templates;
    }
}

void printLegacyDemangleOperatorSpelling(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
        std::uint32_t options, LegacyDemanglePrintWithOptions print) {
    if (node.kind == 49) {
        const auto& operation = *node.value.operation;
        const auto length = static_cast<std::uint32_t>(operation.length);
        if (length - 1u < 2 && length <= printCapacity - printer.used) {
            auto* destination = printer.buffer + printer.used;
            destination[0] = operation.spelling[0];
            if (length == 2) destination[1] = operation.spelling[1];
            printer.used += length;
            printer.lastCharacter = destination[length - 1];
        } else {
            appendDemangleBytes(printer, operation.spelling, length);
        }
    } else if (!printer.failed) {
        print(printer, &node, options);
    }
}

void printLegacyDemangleExpressionOperand(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
        std::uint32_t options, LegacyDemanglePrintWithOptions print) {
    const auto kind = node.kind;
    const bool parenthesize = kind > 1 && kind != 48 && kind != 6;
    if (parenthesize) appendLegacyDemangleCharacter(printer, '(');
    if (!printer.failed) print(printer, &node, options);
    if (parenthesize) appendLegacyDemangleCharacter(printer, ')');
}

namespace {

void printDemangleIdentifier(LegacyDemanglePrinter& printer, std::string_view name, std::uint32_t options) {
    if (!(options & 4)) {
        appendDemangleBytes(printer, name.data(), name.size());
        return;
    }
    for (std::size_t i = 0; i < name.size(); ++i) {
        if (name.size() - i > 3 && name.compare(i, 3, "__U") == 0) {
            std::size_t end = i + 3;
            std::uint32_t value = 0;
            for (; end < name.size(); ++end) {
                const auto code = static_cast<unsigned char>(name[end]);
                unsigned digit = code - '0';
                if (digit >= 10) {
                    digit = (code | 32u) - 'a';
                    if (digit >= 6) break;
                    digit += 10;
                }
                value = value * 16u + digit;
            }
            if (end < name.size() && name[end] == '_' && value <= 255) {
                appendLegacyDemangleCharacter(printer, static_cast<char>(value));
                i = end;
                continue;
            }
        }
        appendLegacyDemangleCharacter(printer, name[i]);
    }
}

void printDemangleTypeModifier(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
        const LegacyDemangleComponent* base, std::uint32_t options, const LegacyDemanglePrintOps& ops) {
    LegacyDemangleModifier frame{const_cast<LegacyDemangleModifier*>(
        static_cast<const LegacyDemangleModifier*>(printer.modifiers)), &node, 0, printer.templates};
    if (node.kind - 25u < 3) {
        for (auto* pending = frame.next; pending; pending = pending->next) {
            if (pending->printed) continue;
            if (pending->component->kind - 25u >= 3) break;
            if (pending->component->kind == node.kind) {
                printDemangleChild(printer, base, options, ops.node);
                return;
            }
        }
    }
    printer.modifiers = &frame;
    printDemangleChild(printer, base, options, ops.node);
    if (!frame.printed) ops.modifier(printer, &node, options);
    printer.modifiers = frame.next;
}

const LegacyDemangleComponent* demanglePackedArgument(const LegacyDemangleComponent* argument, std::int32_t index) {
    if (!argument || argument->kind != 47) return argument;
    while (index > 0 && argument && argument->kind == 47) {
        argument = argument->value.children.right;
        --index;
    }
    return index == 0 && argument && argument->kind == 47 ? argument->value.children.left : nullptr;
}

void printDemangleReference(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
        std::uint32_t options, const LegacyDemanglePrintOps& ops) {
    const auto* base = node.value.children.left;
    const auto* effective = base;
    if (base && base->kind == 5) {
        effective = demanglePackedArgument(findLegacyDemangleTemplateArgument(printer, base->value.number), printer.packIndex);
        if (!effective) {
            printer.failed = 1;
            return;
        }
    }
    if (effective && (effective->kind == 35 || effective->kind == node.kind)) {
        printDemangleTypeModifier(printer, *effective, effective->value.children.left, options, ops);
    } else {
        if (effective && effective->kind == 36 && effective->value.children.left)
            base = effective->value.children.left;
        printDemangleTypeModifier(printer, node, base, options, ops);
    }
}

void printDemangleNamedFunction(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
        std::uint32_t options, const LegacyDemanglePrintOps& ops) {
    const auto* savedModifiers = printer.modifiers;
    const auto* name = node.value.children.left;
    const auto* type = node.value.children.right;
    if (ops.node == printPortableDemangleNode && !printer.failed && name && name->kind <= 1 &&
            type && type->kind == 41 && !type->value.children.left) {
        printer.modifiers = nullptr;
        printPortableDemangleNode(printer, name, options);
        const auto* arguments = type->value.children.right;
        if (!arguments || (arguments->kind == 46 && !arguments->value.children.left && !arguments->value.children.right)) {
            appendDemangleBytes(printer, "()", 2);
        } else {
            appendLegacyDemangleCharacter(printer, '(');
            if (!printer.failed) printPortableDemangleNode(printer, arguments, options);
            appendLegacyDemangleCharacter(printer, ')');
        }
        printer.modifiers = savedModifiers;
        return;
    }
    std::array<LegacyDemangleModifier, 4> frames;
    const auto* savedTemplates = printer.templates;
    printer.modifiers = nullptr;
    std::size_t used = 0;
    while (name && used < frames.size()) {
        auto& frame = frames[used];
        frame = {used ? &frames[used - 1] : nullptr, name, 0, savedTemplates};
        printer.modifiers = &frame;
        ++used;
        if (name->kind - 28u >= 5) break;
        name = name->value.children.left;
    }
    if (!name || frames[used - 1].component != name || name->kind - 28u < 5) {
        printer.failed = 1;
        printer.modifiers = savedModifiers;
        return;
    }
    if (name->kind == 2) {
        auto* local = name->value.children.right;
        if (local && local->kind == 69) local = local->value.numberedType.name;
        while (local && local->kind - 28u < 5) {
            if (used == frames.size()) {
                printer.failed = 1;
                printer.modifiers = savedModifiers;
                return;
            }
            auto& previous = frames[used - 1];
            auto& frame = frames[used++];
            frame = {&previous, previous.component, previous.printed, previous.templates};
            previous.component = local;
            previous.printed = 0;
            previous.templates = savedTemplates;
            printer.modifiers = &frame;
            local = local->value.children.left;
        }
    }
    const LegacyDemangleTemplateFrame templates{savedTemplates, name};
    if (name->kind == 4) printer.templates = &templates;
    printDemangleChild(printer, node.value.children.right, options, ops.node);
    if (name->kind == 4) printer.templates = savedTemplates;
    while (used) {
        const auto& frame = frames[--used];
        if (frame.printed) continue;
        appendLegacyDemangleCharacter(printer, ' ');
        ops.modifier(printer, frame.component, options);
    }
    printer.modifiers = savedModifiers;
}

void printDemangleArray(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
        std::uint32_t options, const LegacyDemanglePrintOps& ops) {
    std::array<LegacyDemangleModifier, 4> frames;
    auto* modifiers = const_cast<LegacyDemangleModifier*>(static_cast<const LegacyDemangleModifier*>(printer.modifiers));
    frames[0] = {modifiers, &node, 0, printer.templates};
    std::size_t used = 1;
    for (auto* from = modifiers; from && from->component->kind - 25u < 3; from = from->next) {
        if (from->printed) continue;
        if (used == frames.size()) {
            printer.failed = 1;
            return;
        }
        frames[used] = {&frames[used - 1], from->component, 0, from->templates};
        ++used;
        from->printed = 1;
    }
    printer.modifiers = &frames[used - 1];
    printDemangleChild(printer, node.value.children.right, options, ops.node);
    printer.modifiers = modifiers;
    if (frames[0].printed) return;
    while (used > 1) ops.modifier(printer, frames[--used].component, options);
    printLegacyDemangleArraySuffix(printer, node.value.children.left, modifiers, options, ops);
}

std::string_view demangleOperatorCode(const LegacyDemangleComponent& node) {
    return node.kind == 49 ? std::string_view(node.value.operation->code, 2) : std::string_view{};
}

void printDemangleOperatorExpression(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
        std::uint32_t options, const LegacyDemanglePrintOps& ops) {
    const auto* operation = node.value.children.left;
    const auto* arguments = node.value.children.right;
    if (!operation || !arguments) {
        printer.failed = 1;
        return;
    }
    const auto code = demangleOperatorCode(*operation);
    const auto child = [&](const LegacyDemangleComponent* value) { printDemangleChild(printer, value, options, ops.node); };
    const auto operand = [&](const LegacyDemangleComponent* value) {
        if (value) printLegacyDemangleExpressionOperand(printer, *value, options, ops.node);
        else printer.failed = 1;
    };
    const auto spelling = [&] { printLegacyDemangleOperatorSpelling(printer, *operation, options, ops.node); };
    const auto character = [&](char value) { appendLegacyDemangleCharacter(printer, value); };
    const auto text = [&](std::string_view value) { appendDemangleBytes(printer, value.data(), value.size()); };
    if (node.kind == 53) {
        if (operation->kind == 49) {
            if ((code != "ad" || arguments->kind != 3) && arguments->kind == 55) {
                operand(arguments->value.children.left);
                spelling();
                return;
            }
            if (code == "ad" && arguments->kind == 3 && arguments->value.children.left &&
                    arguments->value.children.left->kind == 1 && arguments->value.children.right &&
                    arguments->value.children.right->kind == 41)
                arguments = arguments->value.children.left;
            spelling();
            if (code == "gs") { child(arguments); return; }
            if (code == "st") {
                character('(');
                child(arguments);
                character(')');
                return;
            }
        } else if (operation->kind == 51) {
            character('(');
            if (auto* type = operation->value.children.left)
                printLegacyDemangleTemplateName(printer, *type, options, ops.node);
            else printer.failed = 1;
            character(')');
        } else {
            spelling();
        }
        operand(arguments);
        return;
    }
    const auto* first = arguments->value.children.left;
    const auto* second = arguments->value.children.right;
    if (node.kind == 54) {
        if (arguments->kind != 55) { printer.failed = 1; return; }
        if (code == "cc" || code == "dc" || code == "rc" || code == "sc") {
            spelling();
            character('<');
            child(first);
            text(">(");
            child(second);
            character(')');
            return;
        }
        const bool greater = operation->kind == 49 && operation->value.operation->length == 1 &&
            *operation->value.operation->spelling == '>';
        if (greater) character('(');
        if (code == "cl" && first && first->kind == 3) {
            if (!first->value.children.right || first->value.children.right->kind != 41) printer.failed = 1;
            first = first->value.children.left;
        }
        operand(first);
        if (code == "ix") {
            character('[');
            child(second);
            character(']');
        } else {
            if (code != "cl") spelling();
            operand(second);
        }
        if (greater) character(')');
        return;
    }
    if (arguments->kind != 57 || !second || second->kind != 58) {
        printer.failed = 1;
        return;
    }
    if (code == "qu") {
        operand(first);
        spelling();
        operand(second->value.children.left);
        text(" : ");
        operand(second->value.children.right);
    } else {
        text("new ");
        if (first && first->value.children.left) {
            operand(first);
            character(' ');
        }
        child(second->value.children.left);
        if (second->value.children.right) operand(second->value.children.right);
    }
}

}

void printLegacyDemangleNode(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
        std::uint32_t options, const LegacyDemanglePrintOps& ops) {
    static constexpr std::string_view specialNames[]{
        "vtable for ", "VTT for ", "construction vtable for ", "typeinfo for ", "typeinfo name for ",
        "typeinfo fn for ", "non-virtual thunk to ", "virtual thunk to ", "covariant return thunk to ",
        "java Class for ", "guard variable for ", "TLS init function for ", "TLS wrapper function for ",
        "reference temporary #", "hidden alias for ",
    };
    const auto kind = node.kind;
    const auto child = [&](const LegacyDemangleComponent* value) {
        printDemangleChild(printer, value, options, ops.node);
    };
    const auto text = [&](std::string_view value) { appendDemangleBytes(printer, value.data(), value.size()); };
    const auto character = [&](char value) { appendLegacyDemangleCharacter(printer, value); };
    if (kind - 9u < std::size(specialNames)) {
        text(specialNames[kind - 9]);
        if (kind == 22) {
            child(node.value.children.right);
            text(" for ");
        }
        child(node.value.children.left);
        if (kind == 11) {
            text("-in-");
            child(node.value.children.right);
        }
        return;
    }
    switch (kind) {
    case 0: printDemangleIdentifier(printer, {node.value.name.text, static_cast<std::size_t>(node.value.name.length)}, options); break;
    case 1: case 2:
        child(node.value.children.left);
        text(options & 4 ? "." : "::");
        child(printDemangleDefaultArgument(printer, node.value.children.right));
        break;
    case 3: printDemangleNamedFunction(printer, node, options, ops); break;
    case 4: {
        const auto* modifiers = printer.modifiers;
        printer.modifiers = nullptr;
        const auto* name = node.value.children.left;
        if ((options & 4) && name && name->kind == 0 && name->value.name.length == 6 &&
                std::memcmp(name->value.name.text, "JArray", 6) == 0) {
            child(node.value.children.right);
            text("[]");
        } else {
            child(name);
            if (printer.lastCharacter == '<') character(' ');
            character('<');
            child(node.value.children.right);
            if (printer.lastCharacter == '>') character(' ');
            character('>');
        }
        printer.modifiers = modifiers;
        break;
    }
    case 5: {
        auto* argument = demanglePackedArgument(findLegacyDemangleTemplateArgument(printer, node.value.number), printer.packIndex);
        if (!argument) printer.failed = 1;
        else {
            const auto* saved = printer.templates;
            printer.templates = saved->previous;
            child(argument);
            printer.templates = saved;
        }
        break;
    }
    case 6:
        if (!node.value.number) text("this");
        else {
            text("{parm#");
            appendDemangleNumber(printer, node.value.number);
            character('}');
        }
        break;
    case 7: case 8:
        if (kind == 8) character('~');
        child(node.value.numberedName.name);
        break;
    case 24: text({node.value.name.text, static_cast<std::size_t>(node.value.name.length)}); break;
    case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32:
    case 33: case 34: case 37: case 38:
        printDemangleTypeModifier(printer, node, node.value.children.left, options, ops);
        break;
    case 35: case 36:
        printDemangleReference(printer, node, options, ops);
        break;
    case 39: {
        const auto& builtin = *node.value.builtin;
        text(options & 4 ? std::string_view(builtin.javaName, builtin.javaLength) :
            std::string_view(builtin.name, builtin.length));
        break;
    }
    case 40: child(node.value.children.left); break;
    case 41: {
        auto* modifiers = const_cast<LegacyDemangleModifier*>(static_cast<const LegacyDemangleModifier*>(printer.modifiers));
        const auto* result = node.value.children.left;
        if (options & 0x20) {
            printLegacyDemangleFunctionSuffix(printer, node.value.children.right, modifiers, options, ops);
            if (result) child(result);
        } else {
            if (result && !(options & 0x40)) {
                LegacyDemangleModifier frame{modifiers, &node, 0, printer.templates};
                printer.modifiers = &frame;
                child(result);
                printer.modifiers = modifiers;
                if (frame.printed) break;
                character(' ');
            }
            printLegacyDemangleFunctionSuffix(printer, node.value.children.right, modifiers, options, ops);
        }
        break;
    }
    case 43: case 45:
        printDemangleTypeModifier(printer, node, node.value.children.right, options, ops);
        break;
    case 42: printDemangleArray(printer, node, options, ops); break;
    case 44: {
        const auto& fixed = node.value.fixedType;
        if (fixed.saturating) text("_Sat ");
        if (!fixed.length || fixed.length->kind != 39 || fixed.length->value.builtin != &demangleBuiltinTypes['i' - 'a']) {
            child(fixed.length);
            character(' ');
        }
        text(fixed.accum ? "_Accum" : "_Fract");
        break;
    }
    case 46: case 47:
        if (ops.node == printPortableDemangleNode) {
            printPortableDemangleList(printer, &node, options);
            break;
        }
        if (node.value.children.left) child(node.value.children.left);
        if (node.value.children.right) {
            if (printer.used > printCapacity - 2) flushDemangleListSeparator(printer);
            text(", ");
            const auto used = printer.used;
            const auto flushes = printer.flushes;
            child(node.value.children.right);
            if (flushes == printer.flushes && used == printer.used) printer.used -= 2;
        }
        break;
    case 48:
        if (node.value.children.left) child(node.value.children.left);
        character('{');
        child(node.value.children.right);
        character('}');
        break;
    case 49: {
        const auto& operation = *node.value.operation;
        text("operator");
        if (static_cast<unsigned>(*operation.spelling) - 'a' < 26) character(' ');
        const auto length = static_cast<std::size_t>(operation.length);
        text({operation.spelling, length - (length && operation.spelling[length - 1] == ' ')});
        break;
    }
    case 50: text("operator "); child(node.value.numberedName.name); break;
    case 51:
        text("operator ");
        if (node.value.children.left) printLegacyDemangleTemplateName(printer, *node.value.children.left, options, ops.node);
        else printer.failed = 1;
        break;
    case 52:
        if (node.value.children.left) printLegacyDemangleOperatorSpelling(printer, *node.value.children.left, options, ops.node);
        else printer.failed = 1;
        break;
    case 53: case 54: case 56:
        printDemangleOperatorExpression(printer, node, options, ops);
        break;
    case 55: case 57: case 58: case 69: printer.failed = 1; break;
    case 59: case 60: {
        const auto* type = node.value.children.left;
        const auto* value = node.value.children.right;
        const auto format = type && type->kind == 39 ? type->value.builtin->literalFormat : 0;
        const bool negative = kind == 60;
        static constexpr std::string_view suffixes[]{"", "", "u", "l", "ul", "ll", "ull"};
        if (value && value->kind == 0) {
            if (format > 0 && static_cast<std::size_t>(format) < std::size(suffixes)) {
                if (negative) character('-');
                child(value);
                text(suffixes[format]);
                break;
            }
            if (format == 7 && !negative && value->value.name.length == 1) {
                if (*value->value.name.text == '0') { text("false"); break; }
                if (*value->value.name.text == '1') { text("true"); break; }
            }
        }
        character('(');
        child(type);
        character(')');
        if (negative) character('-');
        if (format == 8) character('[');
        child(value);
        if (format == 8) character(']');
        break;
    }
    case 61: text("java resource "); child(node.value.children.left); break;
    case 62: child(node.value.children.left); child(node.value.children.right); break;
    case 63: character(static_cast<char>(node.value.number)); break;
    case 64: appendDemangleNumber(printer, node.value.number); break;
    case 65: text("decltype ("); child(node.value.children.left); character(')'); break;
    case 66: text("global constructors keyed to "); child(node.value.children.left); break;
    case 67: text("global destructors keyed to "); child(node.value.children.left); break;
    case 68:
        text("{lambda(");
        child(node.value.numberedType.name);
        text(")#");
        appendDemangleNumber(printer, nextDemangleNumber(node.value.numberedType.number));
        character('}');
        break;
    case 70:
        text("{unnamed type#");
        appendDemangleNumber(printer, nextDemangleNumber(node.value.number));
        character('}');
        break;
    case 71: text("transaction clone for "); child(node.value.children.left); break;
    case 72: text("non-transaction clone for "); child(node.value.children.left); break;
    case 73: {
        const auto* base = node.value.children.left;
        auto* pack = findLegacyDemanglePack(printer, base);
        if (!pack) {
            if (base) printLegacyDemangleExpressionOperand(printer, *base, options, ops.node);
            text("...");
        } else {
            std::int32_t size = 0;
            for (; pack && pack->kind == 47 && pack->value.children.left; pack = pack->value.children.right) ++size;
            for (std::int32_t i = 0; i < size; ++i) {
                printer.packIndex = i;
                child(base);
                if (i + 1 < size) text(", ");
            }
        }
        break;
    }
    case 74: case 75:
        child(node.value.children.left);
        text(kind == 74 ? "[abi:" : " [clone ");
        child(node.value.children.right);
        character(']');
        break;
    default:
        printer.failed = 1;
        break;
    }
}

const LegacyDemangleComponent* findLegacyDemangleTemplateArgument(LegacyDemanglePrinter& printer,
        const std::int32_t& index) noexcept {
    if (!printer.templates) {
        printer.failed = 1;
        return nullptr;
    }
    if (index < 0) return nullptr;
    auto* argument = printer.templates->declaration->value.children.right;
    for (auto remaining = index; argument && argument->kind == 47; --remaining) {
        if (remaining == 0) return argument->value.children.left;
        argument = argument->value.children.right;
    }
    return nullptr;
}

const LegacyDemangleComponent* findLegacyDemanglePack(LegacyDemanglePrinter& printer,
        const LegacyDemangleComponent* component) noexcept {
    while (component) {
        switch (component->kind) {
        case 0: case 6: case 24: case 39: case 49: case 63: case 68: case 70: case 73: case 74:
            return nullptr;
        case 5: {
            const auto* argument = findLegacyDemangleTemplateArgument(printer, component->value.number);
            return argument && argument->kind == 47 ? argument : nullptr;
        }
        case 7: case 8: case 50:
            break;
        default:
            if (const auto* pack = findLegacyDemanglePack(printer, component->value.children.left)) return pack;
            break;
        }
        component = component->value.children.right;
    }
    return nullptr;
}

bool decodeLegacyDemangle(const char* name, LegacyDemangleOutput output, void* context, const LegacyDemangleDecodeOps& ops) {
    const auto length = std::strlen(name);
    if (length > static_cast<std::size_t>(std::numeric_limits<std::int32_t>::max()) / 2 ||
        length > std::numeric_limits<std::size_t>::max() / (2 * sizeof(LegacyDemangleComponent))) return false;
    constexpr std::size_t localCapacity = 96;
    std::array<LegacyDemangleComponent, localCapacity * 2> localComponents;
    std::array<LegacyDemangleComponent*, localCapacity> localSubstitutions;
    std::unique_ptr<LegacyDemangleComponent[]> components;
    std::unique_ptr<LegacyDemangleComponent*[]> substitutions;
    if (length > localCapacity) {
        components.reset(new (std::nothrow) LegacyDemangleComponent[length * 2]);
        substitutions.reset(new (std::nothrow) LegacyDemangleComponent*[length]);
        if (!components || !substitutions) return false;
    }
    LegacyDemangleParser parser{name, name + length, 0x11, name,
        components ? components.get() : localComponents.data(), 0, static_cast<std::int32_t>(length * 2),
        substitutions ? substitutions.get() : localSubstitutions.data(), 0, static_cast<std::int32_t>(length), 0, nullptr, 0};

    LegacyDemangleComponent* root;
    if (length >= 2 && name[0] == '_' && name[1] == 'Z') {
        parser.cursor += 2;
        root = ops.encoding(parser, true);
        while (*parser.cursor == '.') {
            const char next = parser.cursor[1];
            if (static_cast<unsigned>(next) - 'a' >= 26 && static_cast<unsigned>(next) - '0' >= 10 && next != '_') break;
            root = readLegacyDemangleCloneSuffix(parser, root);
        }
    } else if (length >= 11 && std::memcmp(name, "_GLOBAL_", 8) == 0 &&
            (name[8] == '.' || name[8] == '_' || name[8] == '$') &&
            (name[9] == 'I' || name[9] == 'D') && name[10] == '_') {
        parser.cursor += 11;
        LegacyDemangleComponent* key;
        if (parser.cursor[0] == '_' && parser.cursor[1] == 'Z') {
            parser.cursor += 2;
            key = ops.encoding(parser, false);
        } else {
            key = makeLegacyDemangleName(parser, parser.cursor, static_cast<std::int32_t>(parser.end - parser.cursor));
        }
        root = makeLegacyDemangleComponent(parser, name[9] == 'I' ? 66 : 67, key, nullptr);
        parser.cursor = parser.end;
    } else {
        root = ops.type(parser);
    }
    if (!root || *parser.cursor) return false;

    LegacyDemanglePrinter printer;
    printer.used = 0;
    printer.lastCharacter = '\0';
    printer.output = output;
    printer.context = context;
    printer.templates = nullptr;
    printer.modifiers = nullptr;
    printer.failed = 0;
    printer.packIndex = 0;
    printer.flushes = 0;
    ops.print(printer, root);
    printer.buffer[printer.used] = '\0';
    printer.output(printer.buffer, printer.used, printer.context);
    return !printer.failed;
}

namespace {

constexpr LegacyDemangleParseOps demangleParseOps{
    [](LegacyDemangleParser& parser) { return readLegacyDemangleType(parser, demangleParseOps); },
    [](LegacyDemangleParser& parser) { return readLegacyDemangleEncoding(parser, false, demangleParseOps); },
    [](LegacyDemangleParser& parser) { return readLegacyDemangleExpression(parser, demangleParseOps); },
};

constexpr LegacyDemanglePrintOps demanglePrintOps{
    printPortableDemangleNode,
    [](LegacyDemanglePrinter& printer, const LegacyDemangleComponent* node, std::uint32_t options) {
        printLegacyDemangleModifier(printer, *node, options, demanglePrintOps.node);
    },
    [](LegacyDemanglePrinter& printer, LegacyDemangleModifier* list, bool suffix, std::uint32_t options) {
        printLegacyDemangleModifierList(printer, list, suffix, options, demanglePrintOps);
    },
};

void printPortableDemangleNode(LegacyDemanglePrinter& printer, const LegacyDemangleComponent* node,
        std::uint32_t options) {
    if (node->kind == 24 || (node->kind == 0 && !(options & 4u))) {
        appendDemangleBytes(printer, node->value.name.text, static_cast<std::size_t>(node->value.name.length));
        return;
    }
    if (node->kind == 39) {
        const auto& type = *node->value.builtin;
        if (options & 4u) appendDemangleBytes(printer, type.javaName, static_cast<std::size_t>(type.javaLength));
        else appendDemangleBytes(printer, type.name, static_cast<std::size_t>(type.length));
        return;
    }
    printLegacyDemangleNode(printer, *node, options, demanglePrintOps);
}

void printPortableDemangleList(LegacyDemanglePrinter& printer, const LegacyDemangleComponent* node,
        std::uint32_t options) {
    std::uint32_t trailingSeparators = 0;
    for (;;) {
        const auto used = printer.used;
        const auto flushes = printer.flushes;
        if (const auto* value = node->value.children.left; value && !printer.failed)
            printPortableDemangleNode(printer, value, options);
        if (used != printer.used || flushes != printer.flushes) trailingSeparators = 0;

        const auto* next = node->value.children.right;
        if (!next) break;
        if (printer.used > printCapacity - 2) {
            flushDemangleListSeparator(printer);
            trailingSeparators = 0;
        }
        appendDemangleBytes(printer, ", ", 2);
        trailingSeparators += 2;
        if (printer.failed) break;
        if (next->kind - 46u >= 2) {
            const auto start = printer.used;
            const auto segments = printer.flushes;
            printPortableDemangleNode(printer, next, options);
            if (start != printer.used || segments != printer.flushes) trailingSeparators = 0;
            break;
        }
        node = next;
    }
    printer.used -= trailingSeparators;
}

}

bool decodeLegacyDemangle(const char* name, LegacyDemangleOutput output, void* context, LegacyDemanglePrint print) {
    return decodeLegacyDemangle(name, output, context, {demangleParseOps.type,
        [](LegacyDemangleParser& parser, bool topLevel) {
            return readLegacyDemangleEncoding(parser, topLevel, demangleParseOps);
        }, print});
}

bool decodeLegacyDemangle(const char* name, LegacyDemangleOutput output, void* context) {
    return decodeLegacyDemangle(name, output, context, [](LegacyDemanglePrinter& printer, const LegacyDemangleComponent* node) {
        printPortableDemangleNode(printer, node, 0x11);
    });
}

}

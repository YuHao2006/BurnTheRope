#pragma once

#include <cstddef>
#include <cstdint>

namespace btr {

using LegacyDemangleOutput = void (*)(const char*, std::size_t, void*);
using LegacyDemangleDecoder = bool (*)(const char*, LegacyDemangleOutput, void*);

struct LegacyDemangleHeap {
    void* (*grow)(void*, std::size_t);
    void (*release)(void*);
};

struct LegacyDemangleBuffer {
    char* data = nullptr;
    // The stored byte count never exceeds the allocation's capacity.
    std::size_t length = 0;
    std::size_t capacity = 0;
    int failed = 0;
};

// Text is a decoder chunk held outside the output buffer.
void appendLegacyDemangleBuffer(LegacyDemangleBuffer& buffer, const char* text, std::size_t size,
    const LegacyDemangleHeap& heap);
char* demangleLegacyName(const char* name, char* buffer, std::size_t* capacity, int* status,
    LegacyDemangleDecoder decode, const LegacyDemangleHeap& heap);
int streamLegacyDemangledName(const char* name, LegacyDemangleOutput output, void* context,
    LegacyDemangleDecoder decode);

struct LegacyDemangleBuiltinType {
    const char* name;
    std::int32_t length;
    const char* javaName;
    std::int32_t javaLength;
    std::int32_t literalFormat;
};

struct LegacyDemangleOperator {
    const char* code;
    const char* spelling;
    std::int32_t length;
    std::int32_t operands;
};

struct LegacyDemangleComponent {
    std::uint32_t kind;
    union {
        struct { LegacyDemangleComponent* left; LegacyDemangleComponent* right; } children;
        struct { const char* text; std::int32_t length; } name;
        const LegacyDemangleBuiltinType* builtin;
        const LegacyDemangleOperator* operation;
        struct { std::int32_t number; LegacyDemangleComponent* name; } numberedName;
        struct { LegacyDemangleComponent* name; std::int32_t number; } numberedType;
        struct { LegacyDemangleComponent* length; std::uint16_t accum, saturating; } fixedType;
        std::int32_t number;
    } value;
};

struct LegacyDemangleParser;
using LegacyDemangleParse = LegacyDemangleComponent* (*)(LegacyDemangleParser&);

struct LegacyDemangleParseOps {
    LegacyDemangleParse type;
    LegacyDemangleParse encoding;
    LegacyDemangleParse expression;
};

struct LegacyDemangleParser {
    const char* input;
    const char* end;
    std::uint32_t options;
    const char* cursor;
    LegacyDemangleComponent* components;
    std::int32_t usedComponents, componentCapacity;
    LegacyDemangleComponent** substitutions;
    std::int32_t usedSubstitutions, substitutionCapacity;
    std::uint32_t substitutionReferences;
    LegacyDemangleComponent* lastName;
    std::uint32_t expansion;
};

LegacyDemangleComponent* makeLegacyDemangleComponent(LegacyDemangleParser& parser, std::uint32_t kind,
    LegacyDemangleComponent* left, LegacyDemangleComponent* right) noexcept;
LegacyDemangleComponent* makeLegacyDemangleName(LegacyDemangleParser& parser, const char* text, std::int32_t length) noexcept;
std::int32_t readLegacyDemangleNumber(const char*& cursor) noexcept;
LegacyDemangleComponent* readLegacyDemangleNumberNode(LegacyDemangleParser& parser) noexcept;
std::int32_t readLegacyDemangleCompactNumber(LegacyDemangleParser& parser) noexcept;
bool readLegacyDemangleDiscriminator(LegacyDemangleParser& parser) noexcept;
LegacyDemangleComponent* readLegacyDemangleTemplateParameter(LegacyDemangleParser& parser) noexcept;
LegacyDemangleComponent* readLegacyDemangleSourceName(LegacyDemangleParser& parser) noexcept;
LegacyDemangleComponent* readLegacyDemangleRefQualifier(LegacyDemangleParser& parser, LegacyDemangleComponent* base) noexcept;
LegacyDemangleComponent* readLegacyDemangleCloneSuffix(LegacyDemangleParser& parser, LegacyDemangleComponent* base) noexcept;
LegacyDemangleComponent** readLegacyDemangleQualifiers(LegacyDemangleParser& parser,
    LegacyDemangleComponent** destination, bool member) noexcept;
LegacyDemangleComponent* readLegacyDemangleSubstitution(LegacyDemangleParser& parser, bool nameContext) noexcept;
LegacyDemangleComponent* readLegacyDemangleLiteral(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops);
LegacyDemangleComponent* readLegacyDemangleTemplateArguments(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops);
LegacyDemangleComponent* readLegacyDemangleExpressionList(LegacyDemangleParser& parser, char terminator,
    LegacyDemangleParse expression);
LegacyDemangleComponent* readLegacyDemangleOperator(LegacyDemangleParser& parser, LegacyDemangleParse type);
LegacyDemangleComponent* readLegacyDemangleFunctionArguments(LegacyDemangleParser& parser, LegacyDemangleParse type);
LegacyDemangleComponent* readLegacyDemangleFunctionType(LegacyDemangleParser& parser, bool hasReturn, LegacyDemangleParse type);
LegacyDemangleComponent* readLegacyDemangleUnqualifiedName(LegacyDemangleParser& parser, LegacyDemangleParse type);
LegacyDemangleComponent* readLegacyDemangleName(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops);
LegacyDemangleComponent* readLegacyDemangleType(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops);
bool readLegacyDemangleCallOffset(LegacyDemangleParser& parser, int kind) noexcept;
LegacyDemangleComponent* readLegacyDemangleEncoding(LegacyDemangleParser& parser, bool topLevel,
    const LegacyDemangleParseOps& ops);
LegacyDemangleComponent* readLegacyDemangleExpression(LegacyDemangleParser& parser, const LegacyDemangleParseOps& ops);

struct LegacyDemangleTemplateFrame {
    const LegacyDemangleTemplateFrame* previous;
    const LegacyDemangleComponent* declaration;
};

struct LegacyDemanglePrinter {
    char buffer[256];
    std::uint32_t used;
    char lastCharacter;
    LegacyDemangleOutput output;
    void* context;
    const LegacyDemangleTemplateFrame* templates;
    const void* modifiers;
    std::uint32_t failed;
    std::int32_t packIndex;
    std::uint32_t flushes;
};

void appendLegacyDemangleCharacter(LegacyDemanglePrinter& printer, char character);
void appendLegacyDemangleText(LegacyDemanglePrinter& printer, const char* text);
using LegacyDemanglePrint = void (*)(LegacyDemanglePrinter&, const LegacyDemangleComponent*);
struct LegacyDemangleModifier {
    LegacyDemangleModifier* next;
    const LegacyDemangleComponent* component;
    std::uint32_t printed;
    const LegacyDemangleTemplateFrame* templates;
};

using LegacyDemanglePrintWithOptions = void (*)(LegacyDemanglePrinter&, const LegacyDemangleComponent*, std::uint32_t);
using LegacyDemanglePrintModifierList = void (*)(LegacyDemanglePrinter&, LegacyDemangleModifier*, bool, std::uint32_t);
void printLegacyDemangleModifier(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
    std::uint32_t options, LegacyDemanglePrintWithOptions print);
void printLegacyDemangleTemplateName(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
    std::uint32_t options, LegacyDemanglePrintWithOptions print);

struct LegacyDemanglePrintOps {
    LegacyDemanglePrintWithOptions node;
    LegacyDemanglePrintWithOptions modifier;
    LegacyDemanglePrintModifierList modifierList;
};

void printLegacyDemangleArraySuffix(LegacyDemanglePrinter& printer, const LegacyDemangleComponent* bound,
    LegacyDemangleModifier* modifiers, std::uint32_t options, const LegacyDemanglePrintOps& ops);
void printLegacyDemangleFunctionSuffix(LegacyDemanglePrinter& printer, const LegacyDemangleComponent* arguments,
    LegacyDemangleModifier* modifiers, std::uint32_t options, const LegacyDemanglePrintOps& ops);
void printLegacyDemangleModifierList(LegacyDemanglePrinter& printer, LegacyDemangleModifier* modifiers,
    bool suffix, std::uint32_t options, const LegacyDemanglePrintOps& ops);
void printLegacyDemangleOperatorSpelling(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
    std::uint32_t options, LegacyDemanglePrintWithOptions print);
void printLegacyDemangleExpressionOperand(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
    std::uint32_t options, LegacyDemanglePrintWithOptions print);
void printLegacyDemangleNode(LegacyDemanglePrinter& printer, const LegacyDemangleComponent& node,
    std::uint32_t options, const LegacyDemanglePrintOps& ops);
void printLegacyDemangleRequired(LegacyDemanglePrinter& printer, const LegacyDemangleComponent* node,
    LegacyDemanglePrint print);
const LegacyDemangleComponent* findLegacyDemangleTemplateArgument(LegacyDemanglePrinter& printer,
    const std::int32_t& index) noexcept;
const LegacyDemangleComponent* findLegacyDemanglePack(LegacyDemanglePrinter& printer,
    const LegacyDemangleComponent* component) noexcept;

struct LegacyDemangleDecodeOps {
    LegacyDemangleParse type;
    LegacyDemangleComponent* (*encoding)(LegacyDemangleParser&, bool topLevel);
    LegacyDemanglePrint print;
};

bool decodeLegacyDemangle(const char* name, LegacyDemangleOutput output, void* context, const LegacyDemangleDecodeOps& ops);
bool decodeLegacyDemangle(const char* name, LegacyDemangleOutput output, void* context, LegacyDemanglePrint print);
bool decodeLegacyDemangle(const char* name, LegacyDemangleOutput output, void* context);

}

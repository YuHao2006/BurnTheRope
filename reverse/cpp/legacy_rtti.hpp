#pragma once

#include <cstddef>
#include <cstdint>

namespace btr {

struct LegacyClassType;

struct LegacyUpcastResult {
    const void* object = nullptr;
    unsigned path = 0;
    unsigned sourceDetails = 16;
    const LegacyClassType* baseType = nullptr;
};

struct LegacyDynamicCastResult {
    const void* destination = nullptr;
    unsigned wholeToDestination = 0;
    unsigned wholeToSource = 0;
    unsigned destinationToSource = 0;
    unsigned wholeDetails = 16;
};

struct LegacyClassTypeVtable {
    void (*destroy)(LegacyClassType&);
    void (*deleteObject)(LegacyClassType&);
    bool (*isPointer)(const LegacyClassType&);
    bool (*isFunction)(const LegacyClassType&);
    bool (*catchType)(const LegacyClassType&, const LegacyClassType&, const void*&, unsigned);
    bool (*upcastPointer)(const LegacyClassType&, const LegacyClassType&, const void*&);
    bool (*upcast)(const LegacyClassType&, const LegacyClassType&, const void*, LegacyUpcastResult&);
    bool (*dynamicCast)(const LegacyClassType&, std::ptrdiff_t, unsigned, const LegacyClassType&, const void*,
        const LegacyClassType&, const void*, LegacyDynamicCastResult&);
    unsigned (*findPublicSource)(const LegacyClassType&, std::ptrdiff_t, const void*, const LegacyClassType&, const void*);
};

struct LegacyClassType {
    const LegacyClassTypeVtable* vtable;
    const char* name;
};

struct LegacySingleClassType {
    LegacyClassType type;
    const LegacyClassType* base;
};

struct LegacyClassBase {
    const LegacyClassType* type;
    std::ptrdiff_t offsetAndFlags;
};

struct LegacyMultipleClassType {
    LegacyClassType type;
    unsigned flags;
    unsigned baseCount;
    // LegacyClassBase records immediately follow this header.
};

void destroyLegacyClassType(LegacyClassType& type, const LegacyClassTypeVtable* finalVtable) noexcept;
void deleteLegacyClassType(LegacyClassType& type, const LegacyClassTypeVtable* finalVtable, void (*release)(void*) noexcept) noexcept;
bool legacyTypeInfoIsNotPointerOrFunction(const LegacyClassType&) noexcept;
bool catchLegacyTypeInfo(const LegacyClassType& self, const LegacyClassType& thrown, const void*&, unsigned);
bool noLegacyTypeInfoUpcast(const LegacyClassType&, const LegacyClassType&, const void*&) noexcept;
bool catchLegacyClassType(const LegacyClassType& self, const LegacyClassType& thrown, const void*& object, unsigned depth);
bool upcastLegacyClassPointer(const LegacyClassType& self, const LegacyClassType& target, const void*& object);
bool upcastLegacyClass(const LegacyClassType& self, const LegacyClassType& target, const void* object, LegacyUpcastResult& result);
bool upcastLegacySingleClass(const LegacyClassType& self, const LegacyClassType& target, const void* object, LegacyUpcastResult& result);
bool upcastLegacyMultipleClass(const LegacyClassType& self, const LegacyClassType& target, const void* object, LegacyUpcastResult& result);
unsigned findLegacyClassPublicSource(const LegacyClassType& self, std::ptrdiff_t hint, const void* object,
    const LegacyClassType& source, const void* sourceObject);
unsigned findLegacySingleClassPublicSource(const LegacyClassType& self, std::ptrdiff_t hint, const void* object,
    const LegacyClassType& source, const void* sourceObject);
unsigned findLegacyMultipleClassPublicSource(const LegacyClassType& self, std::ptrdiff_t hint, const void* object,
    const LegacyClassType& source, const void* sourceObject);
bool dynamicCastLegacyClass(const LegacyClassType& self, std::ptrdiff_t hint, unsigned path, const LegacyClassType& target,
    const void* object, const LegacyClassType& source, const void* sourceObject, LegacyDynamicCastResult& result);
bool dynamicCastLegacySingleClass(const LegacyClassType& self, std::ptrdiff_t hint, unsigned path, const LegacyClassType& target,
    const void* object, const LegacyClassType& source, const void* sourceObject, LegacyDynamicCastResult& result);
bool dynamicCastLegacyMultipleClass(const LegacyClassType& self, std::ptrdiff_t hint, unsigned path, const LegacyClassType& target,
    const void* object, const LegacyClassType& source, const void* sourceObject, LegacyDynamicCastResult& result);
const void* legacyDynamicCast(const void* sourceObject, const LegacyClassType& source, const LegacyClassType& target, std::ptrdiff_t hint);

}

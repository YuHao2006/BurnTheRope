#include "legacy_rtti.hpp"

#include <cstring>

namespace btr {
namespace {

constexpr unsigned virtualPath = 1, publicPath = 2, containedPath = 4, publicBasePath = containedPath | publicPath;
constexpr unsigned unknownHierarchy = 16, repeatedBase = 1, diamond = 2;
constexpr unsigned notContained = 1, ambiguous = 2;
constexpr unsigned virtualBase = 1, publicBase = 2;

const auto* const nonvirtualBase = reinterpret_cast<const LegacyClassType*>(std::uintptr_t{8});

bool sameType(const LegacyClassType& left, const LegacyClassType& right) noexcept {
    return left.name == right.name || (left.name[0] != '*' && std::strcmp(left.name, right.name) == 0);
}

bool publiclyContained(unsigned path) noexcept {
    return (path & publicBasePath) == publicBasePath;
}

template<class T>
T readVtableEntry(const void* object, std::ptrdiff_t offset) noexcept {
    const std::byte* addressPoint;
    std::memcpy(&addressPoint, object, sizeof(addressPoint));
    T value;
    std::memcpy(&value, addressPoint + offset, sizeof(value));
    return value;
}

const void* offsetObject(const void* object, std::ptrdiff_t offset) noexcept {
    return reinterpret_cast<const void*>(reinterpret_cast<std::uintptr_t>(object) + static_cast<std::uintptr_t>(offset));
}

const void* locateBase(const void* object, std::ptrdiff_t packed) noexcept {
    const auto offset = packed >> 8;
    return offsetObject(object, packed & virtualBase ? readVtableEntry<std::ptrdiff_t>(object, offset) : offset);
}

unsigned findDestinationToSource(const LegacyClassType& destination, std::ptrdiff_t hint, const void* destinationObject,
        const LegacyClassType& source, const void* sourceObject) {
    if (hint >= 0) return offsetObject(destinationObject, hint) == sourceObject ? publicBasePath : notContained;
    if (hint == -2) return notContained;
    return destination.vtable->findPublicSource(destination, hint, destinationObject, source, sourceObject);
}

}

void destroyLegacyClassType(LegacyClassType& type, const LegacyClassTypeVtable* finalVtable) noexcept {
    type.vtable = finalVtable;
}

void deleteLegacyClassType(LegacyClassType& type, const LegacyClassTypeVtable* finalVtable, void (*release)(void*) noexcept) noexcept {
    destroyLegacyClassType(type, finalVtable);
    release(&type);
}

bool legacyTypeInfoIsNotPointerOrFunction(const LegacyClassType&) noexcept { return false; }

bool catchLegacyTypeInfo(const LegacyClassType& self, const LegacyClassType& thrown, const void*&, unsigned) {
    return sameType(self, thrown);
}

bool noLegacyTypeInfoUpcast(const LegacyClassType&, const LegacyClassType&, const void*&) noexcept { return false; }

bool catchLegacyClassType(const LegacyClassType& self, const LegacyClassType& thrown, const void*& object, unsigned depth) {
    return sameType(self, thrown) || (depth < 4 && thrown.vtable->upcastPointer(thrown, self, object));
}

bool upcastLegacyClassPointer(const LegacyClassType& self, const LegacyClassType& target, const void*& object) {
    LegacyUpcastResult result;
    self.vtable->upcast(self, target, object, result);
    if (!publiclyContained(result.path)) return false;
    object = result.object;
    return true;
}

bool upcastLegacyClass(const LegacyClassType& self, const LegacyClassType& target, const void* object, LegacyUpcastResult& result) {
    if (!sameType(self, target)) return false;
    result.object = object;
    result.path = publicBasePath;
    result.baseType = nonvirtualBase;
    return true;
}

bool upcastLegacySingleClass(const LegacyClassType& self, const LegacyClassType& target, const void* object, LegacyUpcastResult& result) {
    if (upcastLegacyClass(self, target, object, result)) return true;
    const auto& base = *reinterpret_cast<const LegacySingleClassType&>(self).base;
    return base.vtable->upcast(base, target, object, result);
}

bool upcastLegacyMultipleClass(const LegacyClassType& self, const LegacyClassType& target, const void* object, LegacyUpcastResult& result) {
    if (upcastLegacyClass(self, target, object, result)) return true;
    const auto& multiple = reinterpret_cast<const LegacyMultipleClassType&>(self);
    const auto* bases = reinterpret_cast<const LegacyClassBase*>(&multiple + 1);
    const auto details = result.sourceDetails & unknownHierarchy ? multiple.flags : result.sourceDetails;
    for (unsigned i = multiple.baseCount; i != 0; --i) {
        const auto& edge = bases[i - 1];
        const bool isPublic = (edge.offsetAndFlags & publicBase) != 0;
        const bool isVirtual = (edge.offsetAndFlags & virtualBase) != 0;
        if (!isPublic && !(details & repeatedBase)) continue;
        LegacyUpcastResult candidate{nullptr, 0, details, nullptr};
        const auto* baseObject = object ? locateBase(object, edge.offsetAndFlags) : nullptr;
        if (!edge.type->vtable->upcast(*edge.type, target, baseObject, candidate)) continue;
        if (candidate.baseType == nonvirtualBase && isVirtual) candidate.baseType = edge.type;
        if (candidate.path >= containedPath && !isPublic) candidate.path &= ~publicPath;
        if (!result.baseType) {
            result = candidate;
            if (candidate.path < containedPath) return true;
            if (candidate.path & publicPath) {
                if (!(multiple.flags & repeatedBase)) return true;
            } else if (!(candidate.path & virtualPath) || !(multiple.flags & diamond)) {
                return true;
            }
        } else {
            if (result.object != candidate.object) {
                result.object = nullptr;
                result.path = ambiguous;
                return true;
            }
            if (!result.object && (candidate.baseType == nonvirtualBase || result.baseType == nonvirtualBase ||
                    !sameType(*candidate.baseType, *result.baseType))) {
                result.path = ambiguous;
                return true;
            }
            result.path |= candidate.path;
        }
    }
    return result.path != 0;
}

unsigned findLegacyClassPublicSource(const LegacyClassType&, std::ptrdiff_t, const void* object,
        const LegacyClassType&, const void* sourceObject) {
    return object == sourceObject ? publicBasePath : notContained;
}

unsigned findLegacySingleClassPublicSource(const LegacyClassType& self, std::ptrdiff_t hint, const void* object,
        const LegacyClassType& source, const void* sourceObject) {
    if (object == sourceObject && sameType(self, source)) return publicBasePath;
    const auto& base = *reinterpret_cast<const LegacySingleClassType&>(self).base;
    return base.vtable->findPublicSource(base, hint, object, source, sourceObject);
}

unsigned findLegacyMultipleClassPublicSource(const LegacyClassType& self, std::ptrdiff_t hint, const void* object,
        const LegacyClassType& source, const void* sourceObject) {
    if (object == sourceObject && sameType(self, source)) return publicBasePath;
    const auto& multiple = reinterpret_cast<const LegacyMultipleClassType&>(self);
    const auto* bases = reinterpret_cast<const LegacyClassBase*>(&multiple + 1);
    for (unsigned i = multiple.baseCount; i != 0; --i) {
        const auto& edge = bases[i - 1];
        if (!(edge.offsetAndFlags & publicBase)) continue;
        const bool isVirtual = (edge.offsetAndFlags & virtualBase) != 0;
        if (isVirtual && hint == -3) continue;
        const auto result = edge.type->vtable->findPublicSource(*edge.type, hint, locateBase(object, edge.offsetAndFlags),
            source, sourceObject);
        if (result >= containedPath) return result | unsigned(isVirtual);
    }
    return notContained;
}

bool dynamicCastLegacyClass(const LegacyClassType& self, std::ptrdiff_t, unsigned path, const LegacyClassType& target,
        const void* object, const LegacyClassType& source, const void* sourceObject, LegacyDynamicCastResult& result) {
    if (object == sourceObject && sameType(self, source)) {
        result.wholeToSource = path;
    } else if (sameType(self, target)) {
        result.destination = object;
        result.wholeToDestination = path;
        result.destinationToSource = notContained;
    }
    return false;
}

bool dynamicCastLegacySingleClass(const LegacyClassType& self, std::ptrdiff_t hint, unsigned path, const LegacyClassType& target,
        const void* object, const LegacyClassType& source, const void* sourceObject, LegacyDynamicCastResult& result) {
    if (sameType(self, target)) {
        result.destination = object;
        result.wholeToDestination = path;
        if (hint >= 0) result.destinationToSource = offsetObject(object, hint) == sourceObject ? publicBasePath : notContained;
        else if (hint == -2) result.destinationToSource = notContained;
        return false;
    }
    if (object == sourceObject && sameType(self, source)) {
        result.wholeToSource = path;
        return false;
    }
    const auto& base = *reinterpret_cast<const LegacySingleClassType&>(self).base;
    return base.vtable->dynamicCast(base, hint, path, target, object, source, sourceObject, result);
}

bool dynamicCastLegacyMultipleClass(const LegacyClassType& self, std::ptrdiff_t hint, unsigned path, const LegacyClassType& target,
        const void* object, const LegacyClassType& source, const void* sourceObject, LegacyDynamicCastResult& result) {
    const auto& multiple = reinterpret_cast<const LegacyMultipleClassType&>(self);
    if (result.wholeDetails & unknownHierarchy) result.wholeDetails = multiple.flags;
    if (object == sourceObject && sameType(self, source)) {
        result.wholeToSource = path;
        return false;
    }
    if (sameType(self, target)) {
        result.destination = object;
        result.wholeToDestination = path;
        if (hint >= 0 || hint == -2)
            result.destinationToSource = findDestinationToSource(target, hint, object, source, sourceObject);
        return false;
    }

    const auto* bases = reinterpret_cast<const LegacyClassBase*>(&multiple + 1);
    const auto guess = hint >= 0 ? reinterpret_cast<std::uintptr_t>(sourceObject) - std::uintptr_t(hint) : 0;
    bool ambiguousDestination = false;
    bool laterBases = false;
    bool skippedBases;
    // A nonnegative hint first searches bases that can contain the predicted destination address.
    do {
        skippedBases = false;
        for (unsigned i = multiple.baseCount; i != 0; --i) {
            const auto& edge = bases[i - 1];
            const auto* baseObject = locateBase(object, edge.offsetAndFlags);
            if (guess && (reinterpret_cast<std::uintptr_t>(baseObject) > guess) != laterBases) {
                skippedBases = true;
                continue;
            }
            unsigned basePath = path;
            if (edge.offsetAndFlags & virtualBase) basePath |= virtualPath;
            if (!(edge.offsetAndFlags & publicBase)) {
                if (hint == -2 && !(result.wholeDetails & (repeatedBase | diamond))) continue;
                basePath &= ~publicPath;
            }
            LegacyDynamicCastResult candidate{nullptr, 0, 0, 0, result.wholeDetails};
            const bool candidateAmbiguous = edge.type->vtable->dynamicCast(*edge.type, hint, basePath, target,
                baseObject, source, sourceObject, candidate);
            result.wholeToSource |= candidate.wholeToSource;
            if ((candidate.destinationToSource & ~containedPath) == publicPath) {
                result.destination = candidate.destination;
                result.wholeToDestination = candidate.wholeToDestination;
                result.destinationToSource = candidate.destinationToSource;
                return candidateAmbiguous;
            }
            if (!ambiguousDestination && !result.destination) {
                result.destination = candidate.destination;
                result.wholeToDestination = candidate.wholeToDestination;
                ambiguousDestination = candidateAmbiguous;
                if (candidate.destination && result.wholeToSource && !(multiple.flags & repeatedBase))
                    return candidateAmbiguous;
            } else if (result.destination && result.destination == candidate.destination) {
                result.wholeToDestination |= candidate.wholeToDestination;
            } else if (candidate.destination || (result.destination && candidateAmbiguous)) {
                auto previousPath = result.destinationToSource;
                auto candidatePath = candidate.destinationToSource;
                const bool knownWholeSource = result.wholeToSource >= containedPath &&
                    (!(result.wholeToSource & virtualPath) || !(result.wholeDetails & diamond));
                if (knownWholeSource) {
                    if (!previousPath) previousPath = notContained;
                    if (!candidatePath && previousPath < containedPath) candidatePath = notContained;
                } else if (!previousPath &&
                        (candidatePath < containedPath || ((candidatePath & virtualPath) && (multiple.flags & diamond)))) {
                    previousPath = findDestinationToSource(target, hint, result.destination, source, sourceObject);
                }
                if (!candidatePath)
                    candidatePath = findDestinationToSource(target, hint, candidate.destination, source, sourceObject);
                if ((candidatePath ^ previousPath) < containedPath) {
                    result.destination = nullptr;
                    if ((candidatePath & previousPath) >= containedPath) {
                        result.destinationToSource = ambiguous;
                        return true;
                    }
                    result.destinationToSource = notContained;
                    ambiguousDestination = true;
                } else {
                    if (candidatePath >= containedPath) {
                        result.destination = candidate.destination;
                        result.wholeToDestination = candidate.wholeToDestination;
                        previousPath = candidatePath;
                        ambiguousDestination = false;
                    }
                    result.destinationToSource = previousPath;
                    if ((previousPath & publicPath) || !(previousPath & virtualPath)) return false;
                }
            }
            if (result.wholeToSource == containedPath) return ambiguousDestination;
        }
        if (laterBases) break;
        laterBases = true;
    } while (skippedBases);
    return ambiguousDestination;
}

const void* legacyDynamicCast(const void* sourceObject, const LegacyClassType& source, const LegacyClassType& target, std::ptrdiff_t hint) {
    const auto offset = readVtableEntry<std::ptrdiff_t>(sourceObject, -2 * std::ptrdiff_t(sizeof(void*)));
    const auto* wholeType = readVtableEntry<const LegacyClassType*>(sourceObject, -std::ptrdiff_t(sizeof(void*)));
    const auto* wholeObject = offsetObject(sourceObject, offset);
    LegacyDynamicCastResult result;
    wholeType->vtable->dynamicCast(*wholeType, hint, publicBasePath, target, wholeObject, source, sourceObject, result);
    if (!result.destination) return nullptr;
    if (publiclyContained(result.destinationToSource) || publiclyContained(result.wholeToDestination & result.wholeToSource))
        return result.destination;
    if ((result.wholeToSource & (containedPath | virtualPath)) == containedPath || result.destinationToSource != 0)
        return nullptr;
    if (hint >= 0) return offsetObject(result.destination, hint) == sourceObject ? result.destination : nullptr;
    if (hint == -2) return nullptr;
    const auto path = target.vtable->findPublicSource(target, hint, result.destination, source, sourceObject);
    return publiclyContained(path) ? result.destination : nullptr;
}

}

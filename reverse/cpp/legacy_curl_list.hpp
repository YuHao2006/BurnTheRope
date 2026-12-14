#pragma once

#include <cstddef>

namespace btr {

struct LegacyCurlListNode {
    void* value;
    LegacyCurlListNode* previous;
    LegacyCurlListNode* next;
};

struct LegacyCurlList {
    LegacyCurlListNode* first;
    LegacyCurlListNode* last;
    void (*destroyValue)(void* context, void* value);
    std::size_t size;
};

LegacyCurlList* allocateLegacyCurlList(void (*destroyValue)(void*, void*), void* (*allocate)(std::size_t));
bool insertLegacyCurlList(LegacyCurlList& list, LegacyCurlListNode* position, void* value, void* (*allocate)(std::size_t));
bool removeLegacyCurlList(LegacyCurlList& list, LegacyCurlListNode* node, void* context, void (*release)(void*));
void destroyLegacyCurlList(LegacyCurlList* list, void* context, void (*release)(void*));
constexpr std::size_t countLegacyCurlList(const LegacyCurlList& list) noexcept { return list.size; }

// A nonempty destination requires a position in that list after the source node is detached.
bool moveLegacyCurlList(LegacyCurlList& source, LegacyCurlListNode* node, LegacyCurlList& destination,
    LegacyCurlListNode* position) noexcept;

struct LegacyCurlStringList {
    char* text;
    LegacyCurlStringList* next;
};

struct LegacyCurlStringListMemory {
    void* (*allocate)(std::size_t);
    char* (*duplicate)(const char*);
    void (*release)(void*);
};

LegacyCurlStringList* appendLegacyCurlStringList(LegacyCurlStringList* first, const char* text,
    const LegacyCurlStringListMemory& memory);
LegacyCurlStringList* duplicateLegacyCurlStringList(const LegacyCurlStringList* first,
    const LegacyCurlStringListMemory& memory);
void freeLegacyCurlStringList(LegacyCurlStringList* first, void (*release)(void*));

} // namespace btr

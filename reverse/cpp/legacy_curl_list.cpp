#include "legacy_curl_list.hpp"

#include <new>

namespace btr {

namespace {

void linkOnlyNode(LegacyCurlList& list, LegacyCurlListNode& node) noexcept {
    node.previous = node.next = nullptr;
    list.first = list.last = &node;
}

void linkAfter(LegacyCurlList& list, LegacyCurlListNode& position, LegacyCurlListNode& node) noexcept {
    auto* next = position.next;
    node.previous = &position;
    node.next = next;
    if (next) next->previous = &node;
    else list.last = &node;
    position.next = &node;
}

void detachNode(LegacyCurlList& list, LegacyCurlListNode& node) noexcept {
    auto* next = node.next;
    if (list.first == &node) {
        list.first = next;
        if (next) next->previous = nullptr;
        else list.last = nullptr;
    } else {
        auto* previous = node.previous;
        previous->next = next;
        if (next) next->previous = previous;
        else list.last = previous;
    }
}

} // namespace

LegacyCurlList* allocateLegacyCurlList(void (*destroyValue)(void*, void*), void* (*allocate)(std::size_t)) {
    auto* storage = allocate(sizeof(LegacyCurlList));
    return storage ? new (storage) LegacyCurlList{nullptr, nullptr, destroyValue, 0} : nullptr;
}

bool insertLegacyCurlList(LegacyCurlList& list, LegacyCurlListNode* position, void* value, void* (*allocate)(std::size_t)) {
    auto* storage = allocate(sizeof(LegacyCurlListNode));
    if (!storage) return false;
    auto& node = *new (storage) LegacyCurlListNode;
    node.value = value;
    if (list.size == 0) {
        linkOnlyNode(list, node);
    } else if (position) {
        linkAfter(list, *position, node);
    } else {
        node.previous = nullptr;
        node.next = list.first;
        list.first->previous = &node;
        list.first = &node;
    }
    ++list.size;
    return true;
}

bool removeLegacyCurlList(LegacyCurlList& list, LegacyCurlListNode* node, void* context, void (*release)(void*)) {
    if (node && list.size) {
        detachNode(list, *node);
        list.destroyValue(context, node->value);
        release(node);
        --list.size;
    }
    return true;
}

void destroyLegacyCurlList(LegacyCurlList* list, void* context, void (*release)(void*)) {
    if (!list) return;
    while (list->size) removeLegacyCurlList(*list, list->last, context, release);
    release(list);
}

bool moveLegacyCurlList(LegacyCurlList& source, LegacyCurlListNode* node, LegacyCurlList& destination,
        LegacyCurlListNode* position) noexcept {
    if (!node || source.size == 0) return false;
    detachNode(source, *node);
    --source.size;
    if (destination.size == 0) linkOnlyNode(destination, *node);
    else linkAfter(destination, *position, *node);
    ++destination.size;
    return true;
}

namespace {

LegacyCurlStringList* newStringListNode(const char* text, const LegacyCurlStringListMemory& memory) {
    auto* storage = memory.allocate(sizeof(LegacyCurlStringList));
    if (!storage) return nullptr;
    auto* copy = memory.duplicate(text);
    if (copy) return new (storage) LegacyCurlStringList{copy, nullptr};
    memory.release(storage);
    return nullptr;
}

} // namespace

LegacyCurlStringList* appendLegacyCurlStringList(LegacyCurlStringList* first, const char* text,
        const LegacyCurlStringListMemory& memory) {
    auto* node = newStringListNode(text, memory);
    if (!first || !node) return node;
    auto* last = first;
    while (last->next) last = last->next;
    last->next = node;
    return first;
}

LegacyCurlStringList* duplicateLegacyCurlStringList(const LegacyCurlStringList* first,
        const LegacyCurlStringListMemory& memory) {
    LegacyCurlStringList* copy = nullptr;
    auto** tail = &copy;
    for (auto* node = first; node; node = node->next) {
        auto* entry = newStringListNode(node->text, memory);
        if (!entry) {
            freeLegacyCurlStringList(copy, memory.release);
            return nullptr;
        }
        *tail = entry;
        tail = &entry->next;
    }
    return copy;
}

void freeLegacyCurlStringList(LegacyCurlStringList* first, void (*release)(void*)) {
    while (first) {
        auto* next = first->next;
        if (first->text) release(first->text);
        release(first);
        first = next;
    }
}

} // namespace btr

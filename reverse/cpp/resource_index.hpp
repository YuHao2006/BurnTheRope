#pragma once

#include <cstddef>
#include <atomic>
#include <cstdint>
#include <memory>
#include <string_view>
#include <vector>

namespace btr {

namespace detail {

template<class Node>
void rotateTree(Node*& root, Node* sentinel, Node* node, unsigned direction) noexcept {
    auto* pivot = node->children[1 - direction];
    auto* middle = pivot->children[direction];
    auto* parent = node->parent;
    node->children[1 - direction] = middle;
    if (middle) middle->parent = node;
    if (parent == sentinel) root = pivot;
    else parent->children[parent->children[1] == node] = pivot;
    pivot->parent = parent;
    pivot->children[direction] = node;
    node->parent = pivot;
}

template<auto Color, auto Red, auto Black, class Node>
void balanceTreeInsertion(Node*& root, Node* sentinel, Node* node) noexcept {
    while (node->parent != sentinel && node->parent->*Color == Red) {
        auto* parent = node->parent;
        auto* grandparent = parent->parent;
        const unsigned side = grandparent->children[1] == parent;
        auto* uncle = grandparent->children[1 - side];
        if (uncle && uncle->*Color == Red) {
            parent->*Color = uncle->*Color = Black;
            grandparent->*Color = Red;
            node = grandparent;
            continue;
        }
        if (node == parent->children[1 - side]) {
            node = parent;
            rotateTree(root, sentinel, node, side);
            parent = node->parent;
        }
        parent->*Color = Black;
        grandparent->*Color = Red;
        rotateTree(root, sentinel, grandparent, 1 - side);
        break;
    }
    root->*Color = Black;
}

template<class Node>
Node* extremeTreeNode(Node* node, unsigned direction) noexcept {
    while (node && node->children[direction]) node = node->children[direction];
    return node;
}

template<class Node>
Node* nextLegacyTreeNode(Node* node) noexcept {
    if (node->children[1]) return extremeTreeNode(node->children[1], 0);
    auto* parent = node->parent;
    while (node == parent->children[1]) {
        node = parent;
        parent = parent->parent;
    }
    return node->children[1] == parent ? node : parent;
}

template<class Node>
Node* previousLegacyTreeNode(Node* node) noexcept {
    if (node->color == 0 && node->parent->parent == node) return node->children[1];
    if (node->children[0]) return extremeTreeNode(node->children[0], 1);
    auto* parent = node->parent;
    while (node == parent->children[0]) {
        node = parent;
        parent = parent->parent;
    }
    return parent;
}

template<class Tree, class KeyOf>
typename Tree::InsertPosition legacyUniqueTreePosition(Tree& tree, std::string_view key, KeyOf keyOf) noexcept {
    auto* parent = tree.sentinel();
    bool left = true;
    for (auto* node = tree.root; node; node = node->children[!left]) {
        parent = node;
        left = key < keyOf(*node);
    }
    auto* candidate = parent;
    if (left) {
        if (parent == tree.leftmost) return {nullptr, parent};
        candidate = previousLegacyTreeNode(parent);
    }
    if (keyOf(*candidate) < key) return {nullptr, parent};
    return {candidate, nullptr};
}

template<class Tree, class KeyOf, class InsertAt>
auto insertUniqueLegacyTreeNode(Tree& tree, typename Tree::Node* hint, std::string_view key,
        KeyOf keyOf, InsertAt insertAt) {
    auto* end = tree.sentinel();
    if (hint == end) {
        if (tree.count && keyOf(*tree.rightmost) < key) return insertAt(tree.rightmost, false);
    } else {
        const auto order = key.compare(keyOf(*hint));
        if (order < 0) {
            if (hint == tree.leftmost) return insertAt(hint, true);
            auto* previous = previousLegacyTreeNode(hint);
            if (keyOf(*previous) < key) {
                if (!previous->children[1]) return insertAt(previous, false);
                return insertAt(hint, true);
            }
        } else if (order > 0) {
            if (hint == tree.rightmost) return insertAt(hint, false);
            auto* next = nextLegacyTreeNode(hint);
            if (key < keyOf(*next)) {
                if (!hint->children[1]) return insertAt(hint, false);
                return insertAt(next, true);
            }
        } else {
            return hint;
        }
    }
    const auto position = legacyUniqueTreePosition(tree, key, keyOf);
    if (!position.parent) return position.existing;
    return insertAt(position.parent, position.parent == end || key < keyOf(*position.parent));
}

template<class Node>
void replaceTreeNode(Node*& root, Node* sentinel, Node* node, Node* replacement) noexcept {
    auto* parent = node->parent;
    if (parent == sentinel) root = replacement;
    else parent->children[parent->children[1] == node] = replacement;
    if (replacement) replacement->parent = parent;
}

template<auto Color, auto Red, auto Black, class Node>
void balanceTreeRemoval(Node*& root, Node* sentinel, Node* node, Node* parent) noexcept {
    const auto red = [](const Node* item) { return item && item->*Color == Red; };
    while (node != root && !red(node)) {
        const unsigned side = parent->children[0] != node;
        auto* sibling = parent->children[1 - side];
        if (red(sibling)) {
            sibling->*Color = Black;
            parent->*Color = Red;
            rotateTree(root, sentinel, parent, side);
            sibling = parent->children[1 - side];
        }
        if (!red(sibling->children[0]) && !red(sibling->children[1])) {
            sibling->*Color = Red;
            node = parent;
            parent = node->parent;
            continue;
        }
        if (!red(sibling->children[1 - side])) {
            sibling->children[side]->*Color = Black;
            sibling->*Color = Red;
            rotateTree(root, sentinel, sibling, 1 - side);
            sibling = parent->children[1 - side];
        }
        sibling->*Color = parent->*Color;
        parent->*Color = Black;
        sibling->children[1 - side]->*Color = Black;
        rotateTree(root, sentinel, parent, side);
        break;
    }
    if (node) node->*Color = Black;
}

template<auto Color, auto Red, auto Black, class Node>
void detachTreeNode(Node*& root, Node* sentinel, Node* node) noexcept {
    auto* parent = node->parent;
    Node* child;
    if (!node->children[0] || !node->children[1]) {
        child = node->children[node->children[0] == nullptr];
        replaceTreeNode(root, sentinel, node, child);
    } else {
        auto* successor = extremeTreeNode(node->children[1], 0);
        child = successor->children[1];
        parent = successor;
        if (successor != node->children[1]) {
            parent = successor->parent;
            replaceTreeNode(root, sentinel, successor, child);
            successor->children[1] = node->children[1];
            successor->children[1]->parent = successor;
        }
        replaceTreeNode(root, sentinel, node, successor);
        successor->children[0] = node->children[0];
        successor->children[0]->parent = successor;
        const auto removedColor = successor->*Color;
        successor->*Color = node->*Color;
        node->*Color = removedColor;
    }
    if (node->*Color == Black) balanceTreeRemoval<Color, Red, Black>(root, sentinel, child, parent);
}

template<class Node, class Dispose>
void eraseResourceSubtree(Node* node, const Dispose& dispose) noexcept {
    while (node) {
        eraseResourceSubtree(node->children[1], dispose);
        auto* left = node->children[0];
        dispose(node);
        node = left;
    }
}

}

struct LegacyNarrowStringStorage;

struct LegacyStringMapEntry {
    const char* key;
    const char* value;
};

void destroyLegacyStringMapEntry(const LegacyStringMapEntry& entry, const LegacyNarrowStringStorage& empty,
    void (*release)(void*) noexcept) noexcept;

struct LegacyStringMapNode {
    std::uint32_t color;
    LegacyStringMapNode* parent;
    LegacyStringMapNode* children[2];
    LegacyStringMapEntry entry;
};

struct LegacyStringMapStorage {
    const LegacyNarrowStringStorage& empty;
    void* (*allocate)(std::size_t);
    void (*release)(void*) noexcept;
};

struct LegacyStringMap {
    using Node = LegacyStringMapNode;
    struct InsertPosition { Node* existing; Node* parent; };

    std::uint32_t allocator = 0;
    alignas(Node) std::uint32_t headerColor = 0;
    Node* root = nullptr;
    Node* leftmost = sentinel();
    Node* rightmost = sentinel();
    std::uint32_t count = 0;

    Node* sentinel() noexcept { return reinterpret_cast<Node*>(&headerColor); }
    InsertPosition uniquePosition(const char* key) noexcept;
    Node* insertUnique(Node* hint, const LegacyStringMapEntry& entry, const LegacyStringMapStorage& storage);
    const char*& findOrInsert(const char* key, const LegacyStringMapStorage& storage);

private:
    Node* insertAt(Node* parent, bool left, const LegacyStringMapEntry& entry, const LegacyStringMapStorage& storage);
};

void eraseLegacyStringMapSubtree(LegacyStringMapNode* node, const LegacyStringMapStorage& storage) noexcept;

enum class ResourceKind { Name, Image, Font };
enum class ResourceType { Any, Texture, OutlineFont, SpriteFont, AeAnimation };

// String storage used by the legacy 32-bit resource descriptors.
struct LegacyResourceNameStorage {
    std::uint32_t length;
    std::uint32_t capacity;
    std::atomic<std::int32_t> ownersMinusOne;
};

struct LegacyResourceDescriptor {
    using ReleaseName = void (*)(LegacyResourceNameStorage*) noexcept;
    using ReleaseObject = void (*)(LegacyResourceDescriptor*) noexcept;

    std::uintptr_t dispatch;
    LegacyResourceNameStorage* name;

    void destroy(std::uintptr_t baseDispatch, const LegacyResourceNameStorage& emptyName,
        ReleaseName releaseName, ReleaseObject releaseObject = nullptr) noexcept;
};

struct ResourceKey {
    ResourceKey(std::string_view path, ResourceKind kind = ResourceKind::Name,
        unsigned first = 0, unsigned second = 0) noexcept;
    bool equal(const ResourceKey& other) const noexcept;
    bool less(const ResourceKey& other) const noexcept;

    std::string_view path;
    std::string_view sortPath;
    ResourceKind kind;
    unsigned first, second;
};

// Key strings are held by the resource while registered.
class ResourceIndex {
public:
    struct Node;
    using Reopen = void (*)(void*, const ResourceKey&);
    ResourceIndex() = default;
    ~ResourceIndex();
    ResourceIndex(const ResourceIndex&) = delete;
    ResourceIndex& operator=(const ResourceIndex&) = delete;

    void* find(const ResourceKey& key) const noexcept;
    void* find(const ResourceKey& key, ResourceType type) const noexcept;
    // A registration slot remains writable until its node is erased.
    Node* add(const ResourceKey& key, void* resource, ResourceType type = ResourceType::Any,
        Reopen reopen = nullptr, Node** registration = nullptr);
    void* remove(const ResourceKey& key) noexcept;
    void erase(Node* node) noexcept;
    void getAllExtension(const char* suffix, std::vector<void*>& output) const;
    void reopen(ResourceType type = ResourceType::Any) const;
    int reopen(int start, int count) const;

    const Node* begin() const noexcept;
    static const Node* next(const Node* node) noexcept;
    static const ResourceKey& key(const Node* node) noexcept;
    static void* resource(const Node* node) noexcept;
    std::size_t size() const noexcept { return size_; }

    template<class Reopen>
    void reacquire(Reopen&& reopen) const {
        for (auto* node = begin(); node; node = next(node)) reopen(*node);
    }

    template<class Reopen>
    int reacquire(int start, int count, Reopen&& reopen) const {
        if (count <= 0) return 0;
        auto* node = begin();
        for (int i = 0; node && i < start; ++i) node = next(node);
        int reopened = 0;
        while (node) {
            reopen(*node);
            if (++reopened == count) break;
            node = next(node);
        }
        return reopened;
    }

private:
    void balanceInsert(Node* node) noexcept;
    Node* match(const ResourceKey& key) const noexcept;

    Node* root_ = nullptr;
    std::size_t size_ = 0;
};

class ResourceRegistration {
public:
    ResourceRegistration() = default;
    ~ResourceRegistration() { reset(); }
    ResourceRegistration(const ResourceRegistration&) = delete;
    ResourceRegistration& operator=(const ResourceRegistration&) = delete;

    void attach(const std::shared_ptr<ResourceIndex>& index, const ResourceKey& key, void* resource,
        ResourceType type, ResourceIndex::Reopen reopen = nullptr);
    void reset() noexcept;

private:
    std::shared_ptr<ResourceIndex> index_;
    ResourceKey key_{""};
    ResourceIndex::Node* node_ = nullptr;
};

}

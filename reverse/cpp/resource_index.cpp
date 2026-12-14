#include "resource_index.hpp"
#include "level_definition.hpp"

namespace btr {

namespace {

std::string_view stringMapKey(const char* text) noexcept {
    return {text, legacyNarrowStringHeader(text).length};
}

std::string_view stringMapNodeKey(const LegacyStringMapNode& node) noexcept {
    return stringMapKey(node.entry.key);
}

void releaseStringMapText(const char* text, const LegacyStringMapStorage& storage) noexcept {
    disposeLegacyNarrowString(legacyNarrowStringHeader(text), storage.empty, storage.release);
}

}

LegacyStringMap::InsertPosition LegacyStringMap::uniquePosition(const char* key) noexcept {
    return detail::legacyUniqueTreePosition(*this, stringMapKey(key), stringMapNodeKey);
}

LegacyStringMap::Node* LegacyStringMap::insertAt(Node* parent, bool left, const LegacyStringMapEntry& entry,
        const LegacyStringMapStorage& storage) {
    auto* allocated = storage.allocate(sizeof(Node));
    if (!allocated) throw std::bad_alloc();
    const char* key;
    const char* value;
    try {
        key = copyLegacyNarrowString(entry.key, storage.empty, storage.allocate);
        try {
            value = copyLegacyNarrowString(entry.value, storage.empty, storage.allocate);
        } catch (...) {
            releaseStringMapText(key, storage);
            throw;
        }
    } catch (...) {
        storage.release(allocated);
        throw;
    }
    auto* node = new (allocated) Node{0, parent, {nullptr, nullptr}, {key, value}};
    auto* end = sentinel();
    if (parent == end) {
        root = leftmost = rightmost = node;
    } else {
        parent->children[!left] = node;
        auto*& edge = left ? leftmost : rightmost;
        if (edge == parent) edge = node;
    }
    detail::balanceTreeInsertion<&Node::color, 0u, 1u>(root, end, node);
    ++count;
    return node;
}

LegacyStringMap::Node* LegacyStringMap::insertUnique(Node* hint, const LegacyStringMapEntry& entry,
        const LegacyStringMapStorage& storage) {
    return detail::insertUniqueLegacyTreeNode(*this, hint, stringMapKey(entry.key), stringMapNodeKey,
        [&](Node* parent, bool left) { return insertAt(parent, left, entry, storage); });
}

const char*& LegacyStringMap::findOrInsert(const char* keyText, const LegacyStringMapStorage& storage) {
    const auto key = stringMapKey(keyText);
    auto* const end = sentinel();
    auto* lower = end;
    for (auto* node = root; node;) {
        if (stringMapNodeKey(*node) < key) {
            node = node->children[1];
        } else {
            lower = node;
            node = node->children[0];
        }
    }
    if (lower != end && key == stringMapNodeKey(*lower)) return lower->entry.value;
    const LegacyStringMapEntry entry{copyLegacyNarrowString(keyText, storage.empty, storage.allocate),
        storage.empty.characters()};
    Node* result;
    try {
        result = insertUnique(lower, entry, storage);
    } catch (...) {
        releaseStringMapText(entry.key, storage);
        throw;
    }
    releaseStringMapText(entry.key, storage);
    return result->entry.value;
}

void destroyLegacyStringMapEntry(const LegacyStringMapEntry& entry, const LegacyNarrowStringStorage& empty,
        LegacyStringRelease release) noexcept {
    const auto* permanent = empty.characters();
    const auto dispose = [&](const char* text) {
        if (text == permanent) return;
        auto& storage = LegacyNarrowStringStorage::fromCharacters(text);
        if (storage.releaseReference()) release(&storage);
    };
    dispose(entry.value);
    dispose(entry.key);
}

void eraseLegacyStringMapSubtree(LegacyStringMapNode* node, const LegacyStringMapStorage& storage) noexcept {
    detail::eraseResourceSubtree(node, [&](LegacyStringMapNode* entry) {
        destroyLegacyStringMapEntry(entry->entry, storage.empty, storage.release);
        storage.release(entry);
    });
}

void LegacyResourceDescriptor::destroy(std::uintptr_t baseDispatch, const LegacyResourceNameStorage& emptyName,
        ReleaseName releaseName, ReleaseObject releaseObject) noexcept {
    dispatch = baseDispatch;
    if (name != &emptyName && name->ownersMinusOne.fetch_sub(1, std::memory_order_acq_rel) <= 0)
        releaseName(name);
    if (releaseObject) releaseObject(this);
}

ResourceKey::ResourceKey(std::string_view path, ResourceKind kind, unsigned first, unsigned second) noexcept
    : path(path), sortPath(path.substr(0, path.find('\0'))), kind(kind), first(first), second(second) {}

bool ResourceKey::equal(const ResourceKey& other) const noexcept {
    if (path != other.path) return false;
    if (kind == ResourceKind::Name) return true;
    return kind == other.kind && first == other.first && second == other.second;
}

bool ResourceKey::less(const ResourceKey& other) const noexcept {
    const auto order = sortPath.compare(other.sortPath);
    if (order != 0) return order < 0;
    if (kind == ResourceKind::Name || kind != other.kind || path != other.path) return false;
    // The font comparison uses OR. Crossed sizes can both compare less than one another.
    return first < other.first || second < other.second;
}

struct ResourceIndex::Node {
    ResourceKey key;
    void* value;
    Node* parent;
    ResourceType type;
    Reopen reopen;
    Node** registration;
    Node* children[2]{};
    bool red = true;

    template<class Pointer>
    static Pointer extreme(Pointer node, unsigned direction) noexcept {
        return detail::extremeTreeNode(node, direction);
    }

    template<class Pointer>
    static Pointer neighbor(Pointer node, unsigned direction) noexcept {
        if (node->children[direction]) return extreme(node->children[direction], 1 - direction);
        auto* parent = node->parent;
        while (parent && node == parent->children[direction]) {
            node = parent;
            parent = parent->parent;
        }
        return parent;
    }
};

ResourceIndex::~ResourceIndex() {
    detail::eraseResourceSubtree(root_, [](Node* node) noexcept {
        if (node->registration) *node->registration = nullptr;
        delete node;
    });
}

const ResourceIndex::Node* ResourceIndex::begin() const noexcept { return Node::extreme(root_, 0); }
const ResourceIndex::Node* ResourceIndex::next(const Node* node) noexcept { return Node::neighbor(node, 1); }
const ResourceKey& ResourceIndex::key(const Node* node) noexcept { return node->key; }
void* ResourceIndex::resource(const Node* node) noexcept { return node->value; }

void ResourceIndex::getAllExtension(const char* suffix, std::vector<void*>& output) const {
    const std::string_view extension(suffix);
    output.clear();
    for (const auto* node = begin(); node; node = next(node)) {
        const auto path = node->key.path;
        if (extension.size() <= path.size() && path.substr(path.size() - extension.size()) == extension)
            output.push_back(node->value);
    }
}

ResourceIndex::Node* ResourceIndex::match(const ResourceKey& key) const noexcept {
    Node* first = nullptr;
    for (auto* node = root_; node;) {
        if (node->key.less(key)) node = node->children[1];
        else {
            first = node;
            node = node->children[0];
        }
    }
    if (!first || key.less(first->key)) return nullptr;
    // The original searches from the lower bound to the end for equality.
    while (first && !first->key.equal(key)) first = Node::neighbor(first, 1);
    return first;
}

void* ResourceIndex::find(const ResourceKey& key) const noexcept {
    if (const auto* node = match(key)) return node->value;
    return nullptr;
}

void* ResourceIndex::find(const ResourceKey& key, ResourceType type) const noexcept {
    const auto* node = match(key);
    return node && node->type == type ? node->value : nullptr;
}

void ResourceIndex::reopen(ResourceType type) const {
    reacquire([&](const Node& node) {
        if (node.reopen && (type == ResourceType::Any || type == node.type)) node.reopen(node.value, node.key);
    });
}

int ResourceIndex::reopen(int start, int count) const {
    return reacquire(start, count, [](const Node& node) {
        if (node.reopen) node.reopen(node.value, node.key);
    });
}

ResourceIndex::Node* ResourceIndex::add(const ResourceKey& key, void* resource, ResourceType type,
        Reopen reopen, Node** registration) {
    Node* parent = nullptr;
    unsigned direction = 0;
    for (auto* node = root_; node; node = node->children[direction]) {
        parent = node;
        direction = !key.less(node->key);
    }
    if (parent) {
        const auto* previous = direction ? parent : Node::neighbor(parent, 0);
        if (previous && !previous->key.less(key)) return nullptr;
    }
    auto* node = new Node{key, resource, parent, type, reopen, registration};
    if (parent) parent->children[direction] = node;
    else root_ = node;
    ++size_;
    balanceInsert(node);
    return node;
}

void ResourceIndex::balanceInsert(Node* node) noexcept {
    detail::balanceTreeInsertion<&Node::red, true, false>(root_, static_cast<Node*>(nullptr), node);
}

void* ResourceIndex::remove(const ResourceKey& key) noexcept {
    auto* node = match(key);
    if (!node) return nullptr;
    auto* value = node->value;
    erase(node);
    return value;
}

void ResourceIndex::erase(Node* node) noexcept {
    detail::detachTreeNode<&Node::red, true, false>(root_, static_cast<Node*>(nullptr), node);
    --size_;
    if (node->registration) *node->registration = nullptr;
    delete node;
}

void ResourceRegistration::attach(const std::shared_ptr<ResourceIndex>& index, const ResourceKey& key, void* resource,
        ResourceType type, ResourceIndex::Reopen reopen) {
    node_ = index->add(key, resource, type, reopen, &node_);
    key_ = key;
    index_ = index;
}

void ResourceRegistration::reset() noexcept {
    if (!index_) return;
    index_->remove(key_);
    // A crossed-key removal can miss this node. Drop it before destroying the resource.
    if (node_) index_->erase(node_);
    index_.reset();
}

}

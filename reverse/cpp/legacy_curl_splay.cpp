#include "legacy_curl_splay.hpp"

namespace btr {

namespace {

constexpr LegacyCurlTimeval duplicateKey{-1, -1};

constexpr bool less(LegacyCurlTimeval left, LegacyCurlTimeval right) noexcept {
    if (left.seconds != right.seconds) return left.seconds < right.seconds;
    return left.microseconds < right.microseconds;
}

constexpr bool equal(LegacyCurlTimeval left, LegacyCurlTimeval right) noexcept {
    return left.seconds == right.seconds && left.microseconds == right.microseconds;
}

LegacyCurlSplayNode* joinSplayBranches(LegacyCurlSplayNode& removed, LegacyCurlTimeval pivot) noexcept {
    if (auto* next = removed.same) {
        next->key = removed.key;
        next->smaller = removed.smaller;
        next->larger = removed.larger;
        return next;
    }
    if (!removed.smaller) return removed.larger;
    auto* next = splayLegacyCurlTree(pivot, removed.smaller);
    next->larger = removed.larger;
    return next;
}

} // namespace

LegacyCurlSplayNode* splayLegacyCurlTree(LegacyCurlTimeval key, LegacyCurlSplayNode* root) noexcept {
    if (!root) return nullptr;
    LegacyCurlSplayNode* smaller = nullptr;
    LegacyCurlSplayNode* larger = nullptr;
    auto** smallerTail = &smaller;
    auto** largerTail = &larger;
    for (;;) {
        const auto current = root->key;
        if (less(key, current)) {
            auto* next = root->smaller;
            if (!next) break;
            if (less(key, next->key)) {
                root->smaller = next->larger;
                next->larger = root;
                root = next;
                next = root->smaller;
                if (!next) break;
            }
            *largerTail = root;
            largerTail = &root->smaller;
            root = next;
        } else if (less(current, key)) {
            auto* next = root->larger;
            if (!next) break;
            if (less(next->key, key)) {
                root->larger = next->smaller;
                next->smaller = root;
                root = next;
                next = root->larger;
                if (!next) break;
            }
            *smallerTail = root;
            smallerTail = &root->larger;
            root = next;
        } else {
            break;
        }
    }
    *smallerTail = root->smaller;
    *largerTail = root->larger;
    root->smaller = smaller;
    root->larger = larger;
    return root;
}

LegacyCurlSplayNode* insertLegacyCurlSplayNode(LegacyCurlTimeval key, LegacyCurlSplayNode* root,
        LegacyCurlSplayNode* node) noexcept {
    if (!node) return root;
    if (!root) {
        node->smaller = node->larger = node->same = nullptr;
        node->key = key;
        return node;
    }
    root = splayLegacyCurlTree(key, root);
    node->key = key;
    if (equal(key, root->key)) {
        node->same = root;
        node->smaller = root->smaller;
        node->larger = root->larger;
        root->smaller = node;
        root->key = duplicateKey;
    } else {
        node->same = nullptr;
        if (less(key, root->key)) {
            node->smaller = root->smaller;
            node->larger = root;
            root->smaller = nullptr;
        } else {
            node->smaller = root;
            node->larger = root->larger;
            root->larger = nullptr;
        }
    }
    return node;
}

LegacyCurlSplayNode* takeLegacyCurlSplayBest(LegacyCurlTimeval key, LegacyCurlSplayNode* root,
        LegacyCurlSplayNode*& removed) noexcept {
    if (root) {
        root = splayLegacyCurlTree(key, root);
        if (less(key, root->key) && root->smaller) root = splayLegacyCurlTree(root->smaller->key, root);
        if (!less(key, root->key)) {
            auto* next = joinSplayBranches(*root, key);
            removed = root;
            return next;
        }
    }
    removed = nullptr;
    return root;
}

int removeLegacyCurlSplayNode(LegacyCurlSplayNode* root, LegacyCurlSplayNode* node,
        LegacyCurlSplayNode*& newRoot) noexcept {
    if (!root || !node) return 1;
    if (equal(node->key, duplicateKey)) {
        auto* previous = node->smaller;
        if (!previous) return 3;
        previous->same = node->same;
        if (node->same) node->same->smaller = previous;
        node->smaller = nullptr;
        newRoot = root;
        return 0;
    }
    root = splayLegacyCurlTree(node->key, root);
    if (root != node) return 2;
    newRoot = joinSplayBranches(*node, node->key);
    return 0;
}

} // namespace btr

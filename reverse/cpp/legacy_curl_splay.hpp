#pragma once

#include "legacy_date.hpp"

namespace btr {

struct LegacyCurlSplayNode {
    LegacyCurlSplayNode* smaller;
    LegacyCurlSplayNode* larger;
    LegacyCurlSplayNode* same;
    LegacyCurlTimeval key;
    void* payload;
};

LegacyCurlSplayNode* splayLegacyCurlTree(LegacyCurlTimeval key, LegacyCurlSplayNode* root) noexcept;
LegacyCurlSplayNode* insertLegacyCurlSplayNode(LegacyCurlTimeval key, LegacyCurlSplayNode* root,
    LegacyCurlSplayNode* node) noexcept;
LegacyCurlSplayNode* takeLegacyCurlSplayBest(LegacyCurlTimeval key, LegacyCurlSplayNode* root,
    LegacyCurlSplayNode*& removed) noexcept;
int removeLegacyCurlSplayNode(LegacyCurlSplayNode* root, LegacyCurlSplayNode* node,
    LegacyCurlSplayNode*& newRoot) noexcept;

} // namespace btr

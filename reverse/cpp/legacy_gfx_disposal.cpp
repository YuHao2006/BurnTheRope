#include "gfx_sprite.hpp"

namespace btr {
namespace {

struct LegacyGfxChildrenCleanup {
    LegacyGfxNodeImage& object;
    const LegacyGfxNodeDisposal& effects;

    ~LegacyGfxChildrenCleanup() {
        for (auto* link = object.children.next; link != &object.children;) {
            auto* next = link->next;
            effects.releaseLink(effects.context, *static_cast<LegacyGfxChildLink*>(link));
            link = next;
        }
        object.dispatch = effects.baseDispatch;
    }
};

}

void destroyLegacyGfxNode(LegacyGfxNodeImage& object, const LegacyGfxNodeDisposal& effects) {
    object.dispatch = effects.gfxDispatch;
    const LegacyGfxChildrenCleanup cleanup{object, effects};
    while (object.children.next != &object.children) effects.setParent(effects.context, object, nullptr);
    if (auto* parent = object.parent) {
        auto& children = parent->children;
        for (auto* link = children.next; link != &children;) {
            auto* next = link->next;
            auto& child = *static_cast<LegacyGfxChildLink*>(link);
            if (child.child == &object) {
                child.unlink();
                effects.releaseLink(effects.context, child);
            }
            link = next;
        }
    } else {
        effects.removeRoot(effects.context, effects.manager, object);
    }
}

}

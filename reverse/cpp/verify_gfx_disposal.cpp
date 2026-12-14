#include "gfx_sprite.hpp"

#include <iostream>

namespace {

using namespace btr;

constexpr unsigned initialDispatch = 7, gfxDispatch = 8, baseDispatch = 9, failure = 99;

struct Fixture {
    LegacyGfxNodeImage object{}, parent{}, unrelated{};
    std::array<LegacyGfxChildLink, 16> links{};
    void* manager = &unrelated;
    unsigned flags = 0, moves = 0;

    unsigned index(const RopeListLink* link) const {
        if (link == &object.children) return 16;
        if (link == &parent.children) return 17;
        for (unsigned i = 0; i < links.size(); ++i) if (link == &links[i]) return i;
        return 18;
    }

    void addResidue() {
        for (unsigned i = 12; i < links.size(); ++i) links[i].linkBefore(object.children);
    }

    static void setParent(void* context, LegacyGfxNodeImage& target, LegacyGfxNodeImage* parent) {
        auto& f = *static_cast<Fixture*>(context);
        std::cout << " 1 " << (&target == &f.object) << ' ' << (parent == nullptr) << ' ' << target.dispatch << ' '
                  << f.index(f.object.children.next);
        ++f.moves;
        if ((f.flags & 0x100) && f.moves == 1 + ((f.flags >> 9) & 1)) throw failure;
        f.object.children.next->unlink();
        if (f.flags & 0x800) f.object.parent = nullptr;
    }

    static void removeRoot(void* context, void* manager, LegacyGfxNodeImage& target) {
        auto& f = *static_cast<Fixture*>(context);
        std::cout << " 2 " << (manager == f.manager) << ' ' << (&target == &f.object) << ' ' << target.dispatch;
        if (f.flags & 0x40) f.addResidue();
        if (f.flags & 0x400) throw failure;
    }

    static void releaseLink(void* context, LegacyGfxChildLink& link) noexcept {
        auto& f = *static_cast<Fixture*>(context);
        const auto index = f.index(&link);
        std::cout << " 3 " << index << ' ' << f.object.dispatch;
        if ((f.flags & 0x40) && index < 8 && f.object.children.next == &f.object.children) f.addResidue();
    }

    static void releaseObject(void* context, LegacyGfxNodeImage& node) noexcept {
        const auto& f = *static_cast<Fixture*>(context);
        std::cout << " 6 " << (&node == &f.object) << ' ' << node.dispatch;
    }

    void run(unsigned input, bool deleting) {
        flags = input;
        object.dispatch = initialDispatch;
        object.parent = flags & 1 ? &parent : nullptr;
        const unsigned siblingCount = (flags >> 1) & 7;
        const unsigned childCount = (flags >> 4) & 3;
        for (unsigned i = 0; i < siblingCount; ++i) {
            auto& link = links[i];
            link.child = ((flags >> 7) + i) % 3 ? &object : &unrelated;
            link.linkBefore(parent.children);
        }
        for (unsigned i = 8; i < 8 + childCount; ++i) links[i].linkBefore(object.children);
        const LegacyGfxNodeDisposal effects{this, gfxDispatch, baseDispatch, manager, setParent, removeRoot, releaseLink};
        try {
            if (deleting) deleteLegacyGfxNode(object, effects, releaseObject);
            else destroyLegacyGfxNode(object, effects);
        } catch (unsigned reason) {
            std::cout << " 4 " << reason << ' ' << object.dispatch;
        }
        std::cout << " 5 " << object.dispatch << ' ' << (object.parent == &parent) << ' ' << moves;
        const auto show = [&](const RopeListLink& link) {
            std::cout << ' ' << index(link.next) << ' ' << index(link.previous);
        };
        show(object.children);
        show(parent.children);
        for (const auto& link : links) show(link);
        std::cout << '\n';
    }
};

}

int main() {
    std::ios::sync_with_stdio(false);
    for (unsigned flags; std::cin >> flags;) {
        bool deleting;
        if (!(std::cin >> deleting)) return 2;
        Fixture fixture;
        fixture.run(flags, deleting);
    }
}

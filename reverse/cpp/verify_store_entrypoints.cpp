#include "menu_currency.hpp"

#include <iostream>

namespace {

using namespace btr;

struct Fixture {
    LegacyStoreBase store{};
    std::array<LegacyStoreInventory, 2> inventories{};
    LegacyStoreGroup group{};
    LegacyStoreItem item{};
    std::array<LegacyStoreItem, 5> slots{};
    const char* groupName = "levels";
    const char* itemName = "pack";
    int flags = 0;
};

Fixture fixture;

int inventoryIndex(const void* inventory) { return inventory == &fixture.inventories[0] ? 0 : 1; }
int stringIndex(const char* const& string) {
    if (&string == &fixture.groupName) return 0;
    if (&string == &fixture.itemName) return 1;
    if (&string == &fixture.item.name) return 2;
    return -1;
}

const LegacyStoreItem* findInInventory(void* inventory, const char* const& group, const char* const& name) {
    std::cout << " 1 " << inventoryIndex(inventory) << ' ' << stringIndex(group) << ' ' << stringIndex(name);
    return fixture.flags & 2 ? &fixture.item : nullptr;
}

const LegacyStoreItem* findInBase(const LegacyStoreBase& store, const char* const& group, const char* const& name) {
    std::cout << " 2 " << (&store == &fixture.store) << ' ' << stringIndex(group) << ' ' << stringIndex(name);
    return fixture.flags & 2 ? &fixture.item : nullptr;
}

void appendToInventory(void* inventory, const LegacyStoreItem& item, const char* const& group) {
    std::cout << " 3 " << inventoryIndex(inventory) << ' ' << (&item == &fixture.item) << ' ' << stringIndex(group);
}

LegacyStoreGroup* selectGroup(LegacyStoreInventory& inventory, const char* const& group) {
    std::cout << " 4 " << inventoryIndex(&inventory) << ' ' << stringIndex(group);
    return fixture.flags & 4 ? &fixture.group : nullptr;
}

const LegacyStoreItem* selectItem(LegacyStoreInventory& inventory, LegacyStoreGroup& group, const char* const& name) {
    std::cout << " 5 " << inventoryIndex(&inventory) << ' ' << (&group == &fixture.group) << ' ' << stringIndex(name);
    if (&name == &fixture.item.name && (fixture.flags & 8)) ++group.items.last;
    return fixture.flags & 2 ? &fixture.item : nullptr;
}

LegacyStoreGroup& selectAppendGroup(LegacyStoreInventory& inventory, const char* const& group) {
    return *selectGroup(inventory, group);
}

void copyItem(LegacyStoreItem& slot, const LegacyStoreItem& item) {
    std::cout << " 6 " << (&slot - fixture.slots.data()) << ' ' << (&item == &fixture.item);
    slot.ownership = item.ownership;
    if (fixture.flags & 32) ++fixture.group.items.last;
}

void growItems(LegacyRecordVector<LegacyStoreItem>& items, LegacyStoreItem* slot, const LegacyStoreItem& item) {
    std::cout << " 7 " << (&items == &fixture.group.items) << ' ' << (slot - fixture.slots.data())
        << ' ' << (&item == &fixture.item);
    items.capacity = fixture.slots.data() + fixture.slots.size();
    items.last = slot + 1;
    slot->ownership = item.ownership;
}

}

int main() {
    std::ios::sync_with_stdio(false);
    for (int operation; std::cin >> operation >> fixture.flags >> fixture.item.ownership;) {
        const int inventory = fixture.flags & 1;
        fixture.store.inventory = &fixture.inventories[inventory];
        const auto& name = fixture.flags & 8 ? fixture.groupName : fixture.itemName;
        bool result = false;
        if (operation == 0) {
            result = findLegacyStoreBaseItem(fixture.store, fixture.groupName, name, findInInventory) == &fixture.item;
        } else if (operation == 1) {
            result = legacyStoreBaseHasItem(fixture.store, fixture.groupName, name, findInBase);
        } else if (operation == 2) {
            appendLegacyStoreBaseItem(fixture.store, fixture.item, fixture.groupName, appendToInventory);
        } else if (operation == 3) {
            result = findLegacyInventoryItem(fixture.inventories[inventory], fixture.groupName, name, selectGroup, selectItem)
                == &fixture.item;
        } else {
            fixture.flags |= 4;
            auto* slots = fixture.slots.data();
            const int last = fixture.flags & 2 ? 1 : 0;
            const int capacity = last + (fixture.flags & 16 ? 2 : 0) + (fixture.flags & 8 ? 1 : 0);
            const int destination = last + (fixture.flags & 8 ? 1 : 0);
            slots[destination].ownership = 173;
            fixture.group.items = {slots, slots + last, slots + capacity};
            appendLegacyInventoryItem(fixture.inventories[inventory], fixture.item, fixture.groupName,
                selectAppendGroup, selectItem, copyItem, growItems);
            std::cout << ' ' << (fixture.group.items.last - slots) << ' ' << (fixture.group.items.capacity - slots)
                << ' ' << slots[destination].ownership;
        }
        std::cout << ' ' << result << '\n';
    }
}

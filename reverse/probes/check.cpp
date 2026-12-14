#include "menu_currency.hpp"
#include "save_data.hpp"
#include <algorithm>
#include <fstream>
#include <iostream>
#include <iterator>
#include <stdexcept>
#include <string>

void require(bool value, const char* failure) {
    if (!value) throw std::runtime_error(failure);
}

int main(int argc, char** argv) try {
    require(argc == 2, "Missing asset path");
    std::ifstream input(argv[1], std::ios::binary);
    const std::string definition((std::istreambuf_iterator<char>(input)), {});
    btr::CurrencyInventory store;
    require(store.load(definition) && store.groupCount() == 4, "Cannot load catalog");
    unsigned count = 0;
    for (const auto& group : store.groups()) {
        for (const auto& item : group.items) {
            require(store.findItem(group.name, item.name) == &item, "Catalog name resolved to the wrong slot");
            ++count;
        }
    }
    require(count == 238, "Incomplete catalog");
    auto* levels = store.findGroup("levels");
    btr::StoreItem root;
    root.name = "local-root";
    btr::StoreItem child;
    child.name = "local-child";
    btr::StoreItem grandchild;
    grandchild.name = "local-grandchild";
    child.children.reserve(6);
    child.children.push_back(grandchild);
    root.children.reserve(8);
    root.children.push_back(child);
    root.children.push_back(grandchild);
    require(store.addItem(root, levels->name), "Cannot append local item");
    const auto* live = &levels->items.back();
    const auto* members = live->children.data();
    for (int i = 0; i < 4096; ++i) {
        require(store.findItem("levels", "local-root") == live, "Root was replaced");
        require(store.findItem("levels", "local-child") == members, "Wrong first child");
        require(store.findItem("levels", "local-grandchild") == &members->children.front(), "Wrong duplicate");
        require(!store.findItem("levels", "missing") && live->children.data() == members, "Lookup mutated tree");
    }
    store.restoreOwnership("levels", "local-grandchild", 37);
    std::vector<btr::StoreOwnershipUpdate> updates(65, {"levels", "local-child", "24"});
    updates.push_back({"pack_levels", "pack_120", "13"});
    store.restoreOwnership(updates);
    require(store.findItem("levels", "local-grandchild")->ownership == 37 &&
            store.findItem("levels", "local-child")->ownership == 24 &&
            store.findItem("pack_levels", "pack_120")->ownership == 13, "Ownership did not persist in memory");
    btr::PersistentSave saved;
    store.writeSave(saved);
    btr::CurrencyInventory reopened;
    require(reopened.load(definition) && reopened.addItem(root, "levels"), "Cannot reconstruct local shop");
    require(btr::deserializeSave(btr::serializeSave(saved), {112,120,7}, saved, &reopened), "Cannot reopen XML save");
    require(reopened.findItem("levels", "local-grandchild")->ownership == 37 &&
            reopened.findItem("levels", "local-child")->ownership == 24 &&
            reopened.findItem("pack_levels", "pack_120")->ownership == 13, "Reload changed item ownership");
    std::cout << "238 catalog items, 4096 stable nested lookups, batch restore and XML reopen passed.\n";
    return 0;
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}

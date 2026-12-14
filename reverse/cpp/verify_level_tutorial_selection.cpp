#include "level_context.hpp"

#include <iostream>
#include <vector>

int main() {
    unsigned seen;
    bool monochrome;
    std::size_t count;
    while (std::cin >> seen >> monochrome >> count) {
        std::vector<int> identifiers(count);
        for (int& id : identifiers) std::cin >> id;
        const auto queued = btr::selectLevelTutorials(identifiers.data(), identifiers.size(), seen, monochrome);
        std::cout << queued.size();
        for (int id : queued) std::cout << ' ' << id;
        std::cout << '\n';
    }
}

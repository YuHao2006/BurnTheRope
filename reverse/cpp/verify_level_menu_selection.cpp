#include "level_context.hpp"

#include <algorithm>
#include <array>
#include <iostream>

int main() {
    constexpr std::array<std::string_view, 7> names{
        "", "__LAST__MENU__", "pause_menu", "some_long_standalone_menu_resource_name_for_the_suffix_branch",
        std::string_view("__LAST__MENU__\0tail", sizeof("__LAST__MENU__\0tail") - 1), std::string_view("\0", 1), "rating_menu"};
    bool pending;
    unsigned length;
    while (std::cin >> pending >> length) {
        std::deque<std::string> history;
        for (unsigned i = 0, id; i < length; ++i) {
            std::cin >> id;
            history.emplace_back(names.at(id));
        }
        const auto result = pending ? btr::takeLevelMenuSelection(history) : btr::LevelMenuSelection{};
        const unsigned action = result.restoreRating ? 1 : result.name.empty() ? 0 : 2;
        const auto identify = [&](std::string_view name) { return std::find(names.begin(), names.end(), name) - names.begin(); };
        std::cout << action << ' ' << identify(result.name) << ' ' << history.size();
        for (const auto& name : history) std::cout << ' ' << identify(name);
        std::cout << '\n';
    }
}

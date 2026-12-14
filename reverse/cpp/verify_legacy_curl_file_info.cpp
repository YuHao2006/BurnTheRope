#include "legacy_curl_file_info.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <new>
#include <vector>

namespace {

using btr::LegacyCurlFileInfo;
using btr::LegacyCurlList;
using btr::LegacyCurlListNode;
using btr::LegacyCurlWildcard;
constexpr unsigned stride = 128;
using Block = std::array<unsigned char, stride>;
alignas(LegacyCurlFileInfo) std::array<Block, 12> blocks;
std::vector<unsigned> events;
unsigned mode, failure, allocation;

void* block(unsigned id) { return blocks[id - 1].data(); }

unsigned id(const void* address) {
    if (!address) return 0;
    for (unsigned i = 1; i <= blocks.size(); ++i) if (address == block(i)) return i;
    std::abort();
}

void* allocate(std::size_t size) {
    ++allocation;
    const auto result = allocation == failure ? 0 : 9 + allocation;
    events.insert(events.end(), {1, size, result});
    if (!result) return nullptr;
    blocks[result - 1].fill(0xa5);
    return block(result);
}

void release(void* address) {
    events.insert(events.end(), {2, id(address)});
}

void onCustom(void* address) {
    events.insert(events.end(), {3, id(address)});
}

const char* environment(const char* name) {
    if (std::strcmp(name, "BTR_LOCAL_VALUE")) std::abort();
    events.push_back(4);
    if (mode & 2) return " offline \xff value ";
    return mode & 1 ? "" : nullptr;
}

char* duplicate(const char* value) {
    if (std::strcmp(value, " offline \xff value ")) std::abort();
    events.push_back(5);
    const auto length = std::strlen(value) + 1;
    auto* destination = static_cast<char*>(allocate(length));
    if (destination) std::memcpy(destination, value, length);
    return destination;
}

std::vector<unsigned> run(unsigned operation) {
    constexpr btr::LegacyCurlWildcardMemory memory{allocate, release};
    events.clear();
    allocation = 0;
    std::vector<unsigned> result;
    auto* info = ::new (block(2)) LegacyCurlFileInfo{};
    info->buffer = mode & 2 ? static_cast<char*>(block(3)) : nullptr;
    if (operation == 0) {
        const auto* created = btr::allocateLegacyCurlFileInfo(allocate);
        result.push_back(id(created));
        if (created) {
            const auto* bytes = reinterpret_cast<const unsigned char*>(created);
            for (unsigned i = 0; i < sizeof(LegacyCurlFileInfo); ++i) if (bytes[i]) std::abort();
            if (bytes[sizeof(LegacyCurlFileInfo)] != 0xa5) std::abort();
            result.push_back(1);
        }
    } else if (operation == 1) {
        btr::destroyLegacyCurlFileInfo(mode & 1 ? info : nullptr, release);
    } else if (operation == 4) {
        const auto* output = btr::copyLegacyCurlEnvironmentValue("BTR_LOCAL_VALUE", environment, duplicate);
        result.push_back(id(output));
        if (output) for (; *output; ++output) result.push_back(static_cast<unsigned char>(*output));
    } else {
        LegacyCurlWildcard state{mode, mode & 4 ? static_cast<char*>(block(4)) : nullptr,
                                 mode & 8 ? static_cast<char*>(block(5)) : nullptr, nullptr,
                                 mode & 16 ? block(6) : nullptr, mode & 32 ? onCustom : nullptr,
                                 mode & 64 ? block(7) : nullptr};
        if (operation == 2) {
            result.push_back(btr::initializeLegacyCurlWildcard(state, memory));
        } else {
            if (mode & 2) {
                if (btr::initializeLegacyCurlWildcard(state, memory)) std::abort();
                if (mode & 128) {
                    auto* node = ::new (block(8)) LegacyCurlListNode{info, nullptr, nullptr};
                    state.files->first = state.files->last = node;
                    state.files->size = 1;
                }
                events.clear();
            }
            btr::destroyLegacyCurlWildcard(mode & 1 ? &state : nullptr, memory);
        }
        result.insert(result.end(), {state.state, id(state.path), id(state.pattern), id(state.files),
                                     id(state.custom), !!state.destroyCustom, id(state.fileCallbackData)});
        if (state.files) {
            result.insert(result.end(), {id(state.files->first), id(state.files->last),
                                         !!state.files->destroyValue, state.files->size});
        }
    }
    result.insert(result.end(), events.begin(), events.end());
    return result;
}

} // namespace

int main() {
    static_assert(sizeof(LegacyCurlFileInfo) == 72 && offsetof(LegacyCurlFileInfo, buffer) == 0x3c);
    static_assert(sizeof(LegacyCurlWildcard) == 28);
    std::ios_base::sync_with_stdio(false);
    unsigned operation;
    while (std::cin >> operation >> mode >> failure) {
        for (const unsigned word : run(operation)) std::cout << word << ' ';
        std::cout << '\n';
    }
}

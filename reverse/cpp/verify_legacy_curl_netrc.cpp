#include "legacy_curl_config.hpp"

#include <algorithm>
#include <array>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

namespace {
using namespace btr;

struct Fixture {
    std::string contents;
    std::array<char, 128> builtPath{};
    char environment[5] = "env!";
    std::vector<unsigned> trace;
    std::size_t offset = 0;
    unsigned flags;

    void emitText(const char* text) {
        const auto size = std::strlen(text);
        trace.push_back(static_cast<unsigned>(size));
        for (std::size_t i = 0; i < size; ++i) trace.push_back(static_cast<unsigned char>(text[i]));
    }

    int run(char* login, char* password) {
        const LegacyCurlNetrcEffects effects{
            this,
            [](void* p, const char* name) -> char* {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.push_back(1); f.emitText(name);
                return f.flags & 2 ? f.environment : nullptr;
            },
            [](void* p) -> std::uint32_t { static_cast<Fixture*>(p)->trace.push_back(2); return 101; },
            [](void* p, std::uint32_t user) -> const char* {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.insert(f.trace.end(), {3, user});
                return f.flags & 4 ? "account" : nullptr;
            },
            [](void* p, const char* directory, const char* separator, const char* basename) -> char* {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.push_back(4); f.emitText(directory); f.emitText(separator); f.emitText(basename);
                if (f.flags & 8) return nullptr;
                const std::string merged = std::string(directory) + separator + basename;
                std::memcpy(f.builtPath.data(), merged.c_str(), merged.size() + 1);
                return f.builtPath.data();
            },
            [](void* p, const char* path) -> void* {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.push_back(5); f.emitText(path);
                return f.flags & 16 ? nullptr : p;
            },
            [](void* p, void*, char* output, std::size_t capacity) {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.insert(f.trace.end(), {6, static_cast<unsigned>(capacity), static_cast<unsigned>(f.offset)});
                if (f.offset == f.contents.size()) return false;
                const auto end = f.contents.find('\n', f.offset);
                const auto available = end == std::string::npos ? f.contents.size() - f.offset : end - f.offset + 1;
                const auto bytes = std::min(available, capacity - 1);
                std::memcpy(output, f.contents.data() + f.offset, bytes);
                output[bytes] = '\0';
                f.offset += bytes;
                return true;
            },
            [](void* p, void*) { static_cast<Fixture*>(p)->trace.push_back(7); },
            [](void* p, char* address) {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.insert(f.trace.end(), {8, address == f.environment ? 1u : 2u});
            },
        };
        return parseLegacyCurlNetrc("rope.test", login, password, flags & 1 ? "explicit" : nullptr, effects);
    }
};
} // namespace

int main() {
    unsigned flags;
    std::string hex;
    while (std::cin >> flags >> hex) {
        Fixture fixture{};
        fixture.flags = flags;
        if (hex != "-") {
            const auto digit = [](char c) { return c <= '9' ? c - '0' : c - 'a' + 10; };
            for (std::size_t i = 0; i < hex.size(); i += 2)
                fixture.contents.push_back(static_cast<char>(digit(hex[i]) * 16 + digit(hex[i + 1])));
        }
        std::array<char, 65> login, password;
        login.fill('L'); password.fill('P');
        login.back() = password.back() = '\0';
        if (flags & 32) std::memcpy(login.data(), "given", 6);
        else login[0] = '\0';
        if (flags & 64) std::memcpy(password.data(), "before", 7);
        else password[0] = '\0';
        const int result = fixture.run(login.data(), password.data());
        std::cout << static_cast<std::uint32_t>(result);
        for (const auto value : login) std::cout << ' ' << unsigned(static_cast<unsigned char>(value));
        for (const auto value : password) std::cout << ' ' << unsigned(static_cast<unsigned char>(value));
        for (const auto value : fixture.trace) std::cout << ' ' << value;
        std::cout << '\n';
    }
}

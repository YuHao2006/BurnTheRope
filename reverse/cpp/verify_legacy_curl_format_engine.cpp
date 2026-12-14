#include "legacy_curl_format.hpp"

#include <array>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <limits>
#include <string>

namespace {

constexpr const char* cases[] = {
    "plain %% text", "%d|%+07i|% u", "%#08x|%#6X|%#.4o", "%.0u|%.0d|%#.0x|%#.0o",
    "%hlx|%lld|%qu|%Od|%zu", "%-6s|%S|%#12.4s", "%#8s|%#.4s|%.5s",
    "%+12p|%9p|%-9p", "%5c%-4c%c", "%2$s/%1$d/%3$u", "%2$s/%1$s/%s",
    "%*d", "%.*s", "%1$.*2$s", "%-3s/%2$s", "%1$3s/%1$6s",
    "%g|%#.3f|%+12.2E|% 09.4e", "%.*f", "%.*g|%f", "abc%n:%02d%hn!%lln",
    "%D|%F|tail", "%003ld|%12.7llu", "%020.10d", "%lf|%Lf",
};

struct Capture {
    unsigned limit;
    std::string bytes;
    unsigned attempted = 0;
};

int writeByte(int byte, void* context) {
    auto& capture = *static_cast<Capture*>(context);
    ++capture.attempted;
    if (capture.bytes.size() == capture.limit) return -1;
    capture.bytes.push_back(static_cast<char>(byte));
    return byte;
}

btr::LegacyCurlFormatAbi abi;
unsigned route;

int renderVa(Capture& capture, const char* format, ...) {
    std::va_list args;
    va_start(args, format);
    const int count = btr::renderLegacyCurlFormatForAbi(&capture, writeByte, format, args, abi);
    va_end(args);
    return count;
}

int printVa(Capture& capture, const btr::LegacyCurlPrintOps& ops, const char* format, ...) {
    std::va_list args;
    va_start(args, format);
    const int result = route == 2 ? btr::legacyCurlVPrint(ops, format, args)
                                  : btr::legacyCurlVPrintFile(&capture, ops, format, args);
    va_end(args);
    return result;
}

int renderSelectedAbi(void* context, btr::LegacyCurlFormatWriter writer, const char* format, std::va_list args) {
    return btr::renderLegacyCurlFormatForAbi(context, writer, format, args, abi);
}

template<typename... Args>
int render(Capture& capture, const char* format, Args... args) {
    if (!route) return renderVa(capture, format, args...);
    Capture wrong{capture.limit, {}};
    const bool standard = route <= 2;
    const btr::LegacyCurlPrintOps ops{standard ? &capture : &wrong, writeByte, renderSelectedAbi};
    int result;
    if (route == 1) result = btr::legacyCurlPrint(ops, format, args...);
    else if (route == 3) result = btr::legacyCurlPrintFile(&capture, ops, format, args...);
    else result = printVa(capture, ops, format, args...);
    if (wrong.attempted) std::abort();
    return result;
}

void checkFileWriter() {
    std::FILE* file = nullptr;
    if (tmpfile_s(&file) || !file) std::abort();
    const btr::LegacyCurlPrintOps ops;
    const auto count = btr::legacyCurlPrintFile(file, ops, "x%c%s", 0, "\xffy");
    std::rewind(file);
    unsigned char bytes[8];
    const std::size_t read = std::fread(bytes, 1, sizeof(bytes), file);
    const int closed = std::fclose(file);
    constexpr unsigned char expected[] = {'x', 0, 255, 'y'};
    if (count != sizeof(expected) || read != sizeof(expected) ||
        std::memcmp(bytes, expected, sizeof(expected)) || closed) std::abort();
}

} // namespace

int main(int argc, char**) {
    static_assert(sizeof(void*) == 4);
    checkFileWriter();
    std::ios::sync_with_stdio(false);
    abi = argc == 1 ? btr::LegacyCurlFormatAbi::x86 : btr::LegacyCurlFormatAbi::arm;
    constexpr char first[] = "Rope\xFF" " and flame";
    constexpr char second[] = "abcdefghi";
    constexpr char third[] = "";
    unsigned id, capacity, seed;
    int integer;
    unsigned value;
    while (std::cin >> id >> capacity >> seed >> integer >> value >> route) {
        Capture result{capacity, {}};
        const char* format = cases[id];
        const auto wide = (static_cast<unsigned long long>(value) << 32) | seed;
        const double floating = static_cast<double>(integer) / 16;
        const auto* text = seed & 1 ? second : first;
        int position = -5;
        short shortPosition = -5;
        long long widePosition = -5;
        int written;
        switch (id) {
        case 0: written = render(result, format); break;
        case 1: written = render(result, format, integer, integer, value); break;
        case 2: written = render(result, format, integer, integer, integer); break;
        case 3: written = render(result, format, 0u, 0, 0, 0); break;
        case 4:
            if (abi == btr::LegacyCurlFormatAbi::arm)
                written = render(result, format, static_cast<long>(integer), static_cast<long long>(wide),
                                 wide, static_cast<long>(seed), static_cast<std::size_t>(value));
            else
                written = render(result, format, static_cast<long>(integer), static_cast<long long>(wide),
                                 wide, static_cast<long long>(wide), static_cast<std::size_t>(value));
            break;
        case 5: written = render(result, format, text, first + 5, second); break;
        case 6: written = render(result, format, static_cast<const char*>(nullptr), static_cast<const char*>(nullptr),
                                 static_cast<const char*>(nullptr)); break;
        case 7: written = render(result, format, reinterpret_cast<void*>(value), static_cast<void*>(nullptr),
                                 static_cast<void*>(nullptr)); break;
        case 8: written = render(result, format, integer, integer ^ 0x80, 0); break;
        case 9: written = render(result, format, integer, text, value); break;
        case 10: written = render(result, format, first, second, third); break;
        case 11: written = render(result, format, integer, static_cast<int>(value)); break;
        case 12: written = render(result, format, integer, text); break;
        case 13: written = render(result, format, integer, text); break;
        case 14: written = render(result, format, text, second); break;
        case 15: written = render(result, format, text); break;
        case 16: written = render(result, format, floating, -floating, floating, -floating); break;
        case 17: written = render(result, format, integer, floating); break;
        case 18: written = render(result, format, integer, floating, -floating); break;
        case 19: written = render(result, format, &position, integer, &shortPosition, &widePosition); break;
        case 20: written = render(result, format, static_cast<void*>(nullptr), static_cast<void*>(nullptr)); break;
        case 21: written = render(result, format, static_cast<long>(integer), wide); break;
        case 22: written = render(result, format, integer); break;
        case 23: written = render(result, format, floating, floating); break;
        default: std::abort();
        }
        std::cout << written << ' ' << position << ' ' << shortPosition << ' ' << widePosition << ' ' << result.attempted;
        for (unsigned char byte : result.bytes) std::cout << ' ' << static_cast<unsigned>(byte);
        std::cout << '\n';
    }
}

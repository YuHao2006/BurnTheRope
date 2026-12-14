#include "legacy_curl_escape.hpp"

#include <array>
#include <cstring>
#include <limits>

namespace btr {

namespace {

constexpr auto unreservedBytes() noexcept {
    std::array<bool, 256> values{};
    for (unsigned char value : "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-._~") {
        if (value) values[value] = true;
    }
    return values;
}

constexpr char hexAlphabet[] = "0123456789ABCDEF";

constexpr auto hexValues() noexcept {
    std::array<unsigned char, 256> values{};
    for (auto& value : values) value = 255;
    for (unsigned char index = 0; index < 16; ++index) {
        values[static_cast<unsigned char>(hexAlphabet[index])] = index;
        if (index >= 10) values['a' + index - 10] = index;
    }
    return values;
}

} // namespace

char* escapeLegacyCurlBytes(const char* input, int length, const LegacyCurlEscapeMemory& memory) {
    if (length < 0) return nullptr;
    const std::size_t size = length ? static_cast<std::size_t>(length) : std::strlen(input);
    constexpr auto maxSize = std::numeric_limits<std::size_t>::max();
    if (size == maxSize) return nullptr;
    std::size_t required = size + 1;
    std::size_t capacity = required;
    auto* buffer = static_cast<char*>(memory.allocate(capacity));
    if (!buffer) return nullptr;

    constexpr static auto unreserved = unreservedBytes();
    std::size_t written = 0;
    for (std::size_t index = 0; index < size; ++index) {
        const auto byte = static_cast<unsigned char>(input[index]);
        if (unreserved[byte]) {
            buffer[written++] = static_cast<char>(byte);
            continue;
        }
        if (capacity - required < 2) {
            if (capacity > maxSize / 2) {
                memory.release(buffer);
                return nullptr;
            }
            capacity *= 2;
            auto* grown = static_cast<char*>(memory.resize(buffer, capacity));
            if (!grown) {
                memory.release(buffer);
                return nullptr;
            }
            buffer = grown;
        }
        required += 2;
        buffer[written] = '%';
        buffer[written + 1] = hexAlphabet[byte >> 4];
        buffer[written + 2] = hexAlphabet[byte & 15];
        written += 3;
        // The original formatter leaves a NUL visible to any later resize callback.
        buffer[written] = '\0';
    }
    buffer[written] = '\0';
    return buffer;
}

char* unescapeLegacyCurlBytes(const char* input, int length, int* decodedLength, void* (*allocate)(std::size_t)) {
    if (length < 0) return nullptr;
    std::size_t remaining = length ? static_cast<std::size_t>(length) : std::strlen(input);
    if (remaining > static_cast<std::size_t>(std::numeric_limits<int>::max())) return nullptr;
    auto* buffer = static_cast<char*>(allocate(remaining + 1));
    if (!buffer) return nullptr;

    constexpr static auto hex = hexValues();
    auto* output = buffer;
    for (; remaining; --remaining, ++input) {
        char byte = *input;
        if (byte == '%' && remaining >= 3) {
            const unsigned high = hex[static_cast<unsigned char>(input[1])];
            const unsigned low = hex[static_cast<unsigned char>(input[2])];
            if ((high | low) < 16) {
                byte = static_cast<char>((high << 4) | low);
                input += 2;
                remaining -= 2;
            }
        }
        *output++ = byte;
    }
    *output = '\0';
    if (decodedLength) *decodedLength = static_cast<int>(output - buffer);
    return buffer;
}

char* escapeLegacyCurlDictWord(std::uint32_t session, const char* input, const LegacyCurlDictEscapeEffects& effects) {
    std::uint32_t length;
    const auto decoded = effects.unescape(effects.context, session, input, length);
    if (!decoded) return nullptr;
    const auto result = effects.allocate(effects.context, length * 2u + 1u);
    // The original returns immediately on allocation failure.
    if (!result) return nullptr;

    auto* output = result;
    for (auto* cursor = decoded; *cursor; ++cursor) {
        const auto byte = static_cast<unsigned char>(*cursor);
        if (byte - 0x21u > 0x5du || byte == '\'' || byte == '"' || byte == '\\') *output++ = '\\';
        *output++ = *cursor;
    }
    *output = '\0';
    effects.release(effects.context, decoded);
    return result;
}

char* escapeLegacyCurlString(const char* input, int length, const LegacyCurlEscapeMemory& memory) {
    return escapeLegacyCurlBytes(input, length, memory);
}

char* unescapeLegacyCurlString(const char* input, int length, void* (*allocate)(std::size_t)) {
    return unescapeLegacyCurlBytes(input, length, nullptr, allocate);
}

void freeLegacyCurlBuffer(void* buffer, void (*release)(void*)) {
    if (buffer) release(buffer);
}

} // namespace btr

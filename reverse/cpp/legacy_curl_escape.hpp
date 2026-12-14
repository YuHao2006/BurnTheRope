#pragma once

#include <cstddef>
#include <cstdint>

namespace btr {

struct LegacyCurlEscapeMemory {
    void* (*allocate)(std::size_t);
    void* (*resize)(void*, std::size_t);
    void (*release)(void*);
};

struct LegacyCurlDictEscapeEffects {
    void* context;
    char* (*unescape)(void*, std::uint32_t session, const char* input, std::uint32_t& length);
    char* (*allocate)(void*, std::size_t);
    void (*release)(void*, char*);
};

char* escapeLegacyCurlDictWord(std::uint32_t session, const char* input, const LegacyCurlDictEscapeEffects& effects);

char* escapeLegacyCurlBytes(const char* input, int length, const LegacyCurlEscapeMemory& memory);
char* unescapeLegacyCurlBytes(const char* input, int length, int* decodedLength, void* (*allocate)(std::size_t));
char* escapeLegacyCurlString(const char* input, int length, const LegacyCurlEscapeMemory& memory);
char* unescapeLegacyCurlString(const char* input, int length, void* (*allocate)(std::size_t));
void freeLegacyCurlBuffer(void* buffer, void (*release)(void*));

} // namespace btr

#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdio>

#include "legacy_curl_escape.hpp"

namespace btr {

using LegacyCurlFormatWriter = int (*)(int, void*);
using LegacyCurlFormatEngine = int (*)(void*, LegacyCurlFormatWriter, const char*, std::va_list);

enum class LegacyCurlFormatAbi { x86, arm };
int renderLegacyCurlFormat(void* context, LegacyCurlFormatWriter writer, const char* format, std::va_list args);
int renderLegacyCurlFormatForAbi(void* context, LegacyCurlFormatWriter writer, const char* format, std::va_list args,
                               LegacyCurlFormatAbi abi);

struct LegacyCurlFormatOps {
    LegacyCurlEscapeMemory memory;
    void* (*allocateZeroed)(std::size_t, std::size_t);
    char* (*duplicate)(const char*);
    LegacyCurlFormatEngine format = renderLegacyCurlFormat;
};

int writeLegacyCurlFileByte(int byte, void* stream);

struct LegacyCurlPrintOps {
    void* standardOutput = stdout;
    LegacyCurlFormatWriter write = writeLegacyCurlFileByte;
    LegacyCurlFormatEngine format = renderLegacyCurlFormat;
};

struct LegacyCurlByteBuffer {
    char* bytes;
    std::size_t capacity;
    std::size_t used;
};

LegacyCurlByteBuffer* createLegacyCurlByteBuffer(const LegacyCurlFormatOps& ops);
// Append consumes the buffer on error and clears the caller's handle.
int appendLegacyCurlByteBuffer(LegacyCurlByteBuffer*& buffer, const void* bytes, std::size_t size,
                               const LegacyCurlEscapeMemory& memory);
int appendLegacyCurlFormattedBuffer(LegacyCurlByteBuffer*& buffer, const LegacyCurlFormatOps& ops,
                                    const char* format, ...);

int legacyCurlVFormatBounded(char* output, std::size_t capacity, LegacyCurlFormatEngine engine,
                            const char* format, std::va_list args);
int legacyCurlFormatBounded(char* output, std::size_t capacity, LegacyCurlFormatEngine engine,
                           const char* format, ...);
int legacyCurlVFormatString(char* output, LegacyCurlFormatEngine engine, const char* format, std::va_list args);
int legacyCurlFormatString(char* output, LegacyCurlFormatEngine engine, const char* format, ...);
char* legacyCurlVFormatAllocated(const LegacyCurlFormatOps& ops, const char* format, std::va_list args);
char* legacyCurlFormatAllocated(const LegacyCurlFormatOps& ops, const char* format, ...);
int legacyCurlVPrintFile(void* stream, const LegacyCurlPrintOps& ops, const char* format, std::va_list args);
int legacyCurlPrintFile(void* stream, const LegacyCurlPrintOps& ops, const char* format, ...);
int legacyCurlVPrint(const LegacyCurlPrintOps& ops, const char* format, std::va_list args);
int legacyCurlPrint(const LegacyCurlPrintOps& ops, const char* format, ...);

} // namespace btr

#include "legacy_curl_format.hpp"

#include <cstring>
#include <limits>
#include <new>

namespace btr {
namespace {

constexpr std::size_t maxSize = std::numeric_limits<std::size_t>::max();
constexpr int outOfMemory = 27;

struct BoundedFormatOutput {
    char* next;
    std::size_t used;
    std::size_t capacity;
};

struct AllocatedFormatOutput {
    char* bytes;
    std::size_t used;
    std::size_t capacity;
    bool failed;
    const LegacyCurlEscapeMemory& memory;
};

int writeBoundedFormatByte(int byte, void* context) {
    auto& output = *static_cast<BoundedFormatOutput*>(context);
    if (output.used >= output.capacity) return -1;
    ++output.used;
    *output.next++ = static_cast<char>(byte);
    return static_cast<unsigned char>(byte);
}

int writeAllocatedFormatByte(int byte, void* context) {
    auto& output = *static_cast<AllocatedFormatOutput*>(context);
    if (!output.bytes) {
        output.bytes = static_cast<char*>(output.memory.allocate(32));
        if (!output.bytes) {
            output.failed = true;
            return -1;
        }
        output.used = 0;
        output.capacity = 32;
    } else if (output.used + 1 >= output.capacity) {
        const std::size_t capacity = output.capacity <= maxSize / 2 ? output.capacity * 2 : 0;
        auto* bytes = capacity ? static_cast<char*>(output.memory.resize(output.bytes, capacity)) : nullptr;
        if (!bytes) {
            output.failed = true;
            return -1;
        }
        output.bytes = bytes;
        output.capacity = capacity;
    }
    const auto value = static_cast<unsigned char>(byte);
    output.bytes[output.used++] = static_cast<char>(value);
    return value;
}

int writeFormatByte(int byte, void* context) {
    auto& next = *static_cast<char**>(context);
    *next++ = static_cast<char>(byte);
    return static_cast<unsigned char>(byte);
}

int discardByteBuffer(LegacyCurlByteBuffer*& buffer, const LegacyCurlEscapeMemory& memory) {
    if (buffer->bytes) memory.release(buffer->bytes);
    memory.release(buffer);
    buffer = nullptr;
    return outOfMemory;
}

} // namespace

LegacyCurlByteBuffer* createLegacyCurlByteBuffer(const LegacyCurlFormatOps& ops) {
    auto* storage = ops.allocateZeroed(1, sizeof(LegacyCurlByteBuffer));
    return storage ? ::new (storage) LegacyCurlByteBuffer{} : nullptr;
}

int appendLegacyCurlByteBuffer(LegacyCurlByteBuffer*& buffer, const void* bytes, std::size_t size,
                               const LegacyCurlEscapeMemory& memory) {
    const std::size_t used = buffer->used;
    if (size > maxSize - used) return discardByteBuffer(buffer, memory);
    const std::size_t required = used + size;
    char* output = buffer->bytes;
    if (!output || required >= buffer->capacity) {
        if (output && required == 0) return 0;
        const std::size_t capacity = required <= maxSize / 2 ? required * 2 : maxSize;
        output = static_cast<char*>(output ? memory.resize(output, capacity) : memory.allocate(capacity));
        if (!output) return discardByteBuffer(buffer, memory);
        buffer->bytes = output;
        buffer->capacity = capacity;
    }
    if (size) std::memcpy(output + used, bytes, size);
    buffer->used = required;
    return 0;
}

int appendLegacyCurlFormattedBuffer(LegacyCurlByteBuffer*& buffer, const LegacyCurlFormatOps& ops,
                                    const char* format, ...) {
    std::va_list args;
    va_start(args, format);
    char* text = legacyCurlVFormatAllocated(ops, format, args);
    va_end(args);
    if (!text) return discardByteBuffer(buffer, ops.memory);
    const int result = appendLegacyCurlByteBuffer(buffer, text, std::strlen(text), ops.memory);
    ops.memory.release(text);
    return result;
}

int legacyCurlVFormatBounded(char* output, std::size_t capacity, LegacyCurlFormatEngine engine,
                            const char* format, std::va_list args) {
    BoundedFormatOutput state{output, 0, capacity};
    const int result = engine(&state, writeBoundedFormatByte, format, args);
    if (capacity) state.next[-static_cast<int>(state.used == capacity)] = '\0';
    return result;
}

int legacyCurlFormatBounded(char* output, std::size_t capacity, LegacyCurlFormatEngine engine,
                           const char* format, ...) {
    std::va_list args;
    va_start(args, format);
    const int result = legacyCurlVFormatBounded(output, capacity, engine, format, args);
    va_end(args);
    return result;
}

int legacyCurlVFormatString(char* output, LegacyCurlFormatEngine engine, const char* format, std::va_list args) {
    const int result = engine(&output, writeFormatByte, format, args);
    *output = '\0';
    return result;
}

int legacyCurlFormatString(char* output, LegacyCurlFormatEngine engine, const char* format, ...) {
    std::va_list args;
    va_start(args, format);
    const int result = legacyCurlVFormatString(output, engine, format, args);
    va_end(args);
    return result;
}

char* legacyCurlVFormatAllocated(const LegacyCurlFormatOps& ops, const char* format, std::va_list args) {
    AllocatedFormatOutput state{nullptr, 0, 0, false, ops.memory};
    if (ops.format(&state, writeAllocatedFormatByte, format, args) == -1 || state.failed) {
        if (state.bytes) ops.memory.release(state.bytes);
        return nullptr;
    }
    if (!state.bytes) return ops.duplicate("");
    state.bytes[state.used] = '\0';
    return state.bytes;
}

char* legacyCurlFormatAllocated(const LegacyCurlFormatOps& ops, const char* format, ...) {
    std::va_list args;
    va_start(args, format);
    char* output = legacyCurlVFormatAllocated(ops, format, args);
    va_end(args);
    return output;
}

int writeLegacyCurlFileByte(int byte, void* stream) {
    return std::fputc(byte, static_cast<std::FILE*>(stream));
}

int legacyCurlVPrintFile(void* stream, const LegacyCurlPrintOps& ops, const char* format, std::va_list args) {
    return ops.format(stream, ops.write, format, args);
}

int legacyCurlPrintFile(void* stream, const LegacyCurlPrintOps& ops, const char* format, ...) {
    std::va_list args;
    va_start(args, format);
    const int result = legacyCurlVPrintFile(stream, ops, format, args);
    va_end(args);
    return result;
}

int legacyCurlVPrint(const LegacyCurlPrintOps& ops, const char* format, std::va_list args) {
    return legacyCurlVPrintFile(ops.standardOutput, ops, format, args);
}

int legacyCurlPrint(const LegacyCurlPrintOps& ops, const char* format, ...) {
    std::va_list args;
    va_start(args, format);
    const int result = legacyCurlVPrint(ops, format, args);
    va_end(args);
    return result;
}

} // namespace btr

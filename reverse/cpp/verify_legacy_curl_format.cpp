#include <array>
#include <cstdlib>
#include <cstdint>
#include <cstring>
#include <iostream>
#include <vector>

// Include the implementation so the oracle can also address the private writers.
#include "legacy_curl_format.cpp"

namespace {

constexpr std::size_t stride = 512;
constexpr std::size_t snapshotSize = 144;
using Block = std::array<unsigned char, stride>;
using Words = std::vector<std::uint32_t>;

struct Fixture {
    alignas(btr::LegacyCurlByteBuffer) std::array<Block, 8> blocks;
    Words events;
    unsigned allocations{};
    unsigned failure{};

    unsigned token(const void* address) const {
        if (!address) return 0;
        for (unsigned i = 0; i < blocks.size(); ++i) {
            if (address == blocks[i].data()) return i + 1;
        }
        std::abort();
    }

    void* block(unsigned kind, std::size_t size, const void* old = nullptr) {
        ++allocations;
        const unsigned target = allocations != failure && size <= stride ? 2 + allocations : 0;
        events.insert(events.end(), {kind, static_cast<std::uint32_t>(size), token(old), target});
        if (!target) return nullptr;
        auto& bytes = blocks.at(target - 1);
        if (old) std::memcpy(bytes.data(), old, stride);
        else bytes.fill(0xa5);
        return bytes.data();
    }
};

Fixture fixture;

void* zero(std::size_t count, std::size_t size) {
    void* result = fixture.block(1, count * size);
    if (result) std::memset(result, 0, count * size);
    return result;
}

void* allocate(std::size_t size) { return fixture.block(2, size); }
void* resize(void* old, std::size_t size) { return fixture.block(3, size, old); }

void release(void* old) {
    fixture.events.insert(fixture.events.end(), {4, 0, fixture.token(old), 0});
}

char* duplicate(const char* text) {
    const auto length = std::strlen(text) + 1;
    auto* result = static_cast<char*>(fixture.block(5, length));
    if (result) std::memcpy(result, text, length);
    return result;
}

int emitFixture(void* context, btr::LegacyCurlFormatWriter writer, const char* text, std::va_list args) {
    if (!*text) return 0;
    const auto* left = va_arg(args, const char*);
    const int byte = va_arg(args, int);
    const auto* right = va_arg(args, const char*);
    int count = 0;
    for (; *left; ++left, ++count) {
        if (writer(static_cast<unsigned char>(*left), context) == -1) return count;
    }
    if (writer(static_cast<unsigned char>(byte), context) == -1) return count;
    ++count;
    for (; *right; ++right, ++count) {
        if (writer(static_cast<unsigned char>(*right), context) == -1) return count;
    }
    return count;
}

constexpr btr::LegacyCurlFormatOps ops{{allocate, resize, release}, zero, duplicate, emitFixture};

int boundedV(char* output, unsigned capacity, const char* format, ...) {
    std::va_list args;
    va_start(args, format);
    const int result = btr::legacyCurlVFormatBounded(output, capacity, emitFixture, format, args);
    va_end(args);
    return result;
}

int rawV(char* output, const char* format, ...) {
    std::va_list args;
    va_start(args, format);
    const int result = btr::legacyCurlVFormatString(output, emitFixture, format, args);
    va_end(args);
    return result;
}

char* allocatedV(const char* format, ...) {
    std::va_list args;
    va_start(args, format);
    char* result = btr::legacyCurlVFormatAllocated(ops, format, args);
    va_end(args);
    return result;
}

void snapshot(Words& result, const void* address) {
    if (!address) return;
    const auto* bytes = static_cast<const unsigned char*>(address);
    result.insert(result.end(), bytes, bytes + snapshotSize);
}

void payload(char* bytes, unsigned count, unsigned offset) {
    for (unsigned i = 0; i < count; ++i) bytes[i] = static_cast<char>(33 + (i * 17 + offset) % 90);
    bytes[count] = '\0';
}

Words run(unsigned op, unsigned cap, unsigned used, unsigned leftSize, unsigned rightSize,
          int byte, unsigned failure, bool empty, bool present) {
    fixture.allocations = 0;
    fixture.failure = failure;
    fixture.events.clear();
    fixture.blocks[1].fill(0xa5);
    auto* data = present ? reinterpret_cast<char*>(fixture.blocks[1].data()) : nullptr;
    auto* buffer = ::new (fixture.blocks[0].data()) btr::LegacyCurlByteBuffer{data, cap, used};
    char left[96], right[40];
    payload(left, leftSize, 1);
    payload(right, rightSize, 2);
    if (op == 1) {
        for (unsigned i = 0; i < leftSize; i += 3) left[i] = static_cast<char>(byte);
    }
    const auto* format = empty ? "" : "%s%c%s";
    Block output;
    output.fill(0xa5);
    auto* dest = reinterpret_cast<char*>(output.data());
    Words result;
    if (op == 0) {
        buffer = btr::createLegacyCurlByteBuffer(ops);
        result.push_back(fixture.token(buffer));
        if (buffer) result.insert(result.end(), {fixture.token(buffer->bytes), buffer->capacity, buffer->used});
    } else if (op <= 2) {
        const int code = op == 1 ? btr::appendLegacyCurlByteBuffer(buffer, left, leftSize, ops.memory)
                                 : btr::appendLegacyCurlFormattedBuffer(buffer, ops, format,
                                                                       static_cast<const char*>(left), byte,
                                                                       static_cast<const char*>(right));
        result.push_back(code);
        if (code && buffer) std::abort();
        if (!code) {
            result.insert(result.end(), {fixture.token(buffer->bytes), buffer->capacity, buffer->used});
            snapshot(result, buffer->bytes);
        }
    } else if (op <= 6) {
        const auto* first = static_cast<const char*>(left);
        const auto* last = static_cast<const char*>(right);
        int code;
        switch (op) {
        case 3: code = btr::legacyCurlFormatBounded(cap ? dest : nullptr, cap, emitFixture, format, first, byte, last); break;
        case 4: code = boundedV(cap ? dest : nullptr, cap, format, first, byte, last); break;
        case 5: code = btr::legacyCurlFormatString(dest, emitFixture, format, first, byte, last); break;
        default: code = rawV(dest, format, first, byte, last); break;
        }
        result.push_back(code);
        snapshot(result, dest);
    } else if (op <= 8) {
        const auto* first = static_cast<const char*>(left);
        const auto* last = static_cast<const char*>(right);
        const auto* address = op == 7 ? btr::legacyCurlFormatAllocated(ops, format, first, byte, last)
                                      : allocatedV(format, first, byte, last);
        result.push_back(fixture.token(address));
        snapshot(result, address);
    } else if (op == 9) {
        btr::BoundedFormatOutput state{dest, used, cap};
        const int code = btr::writeBoundedFormatByte(byte, &state);
        result = {static_cast<std::uint32_t>(code), static_cast<std::uint32_t>(state.next - dest), state.used, cap};
        snapshot(result, dest);
    } else if (op == 10) {
        char* next = dest;
        const int code = btr::writeFormatByte(byte, &next);
        result = {static_cast<std::uint32_t>(code), static_cast<std::uint32_t>(next - dest), used, cap};
        snapshot(result, dest);
    } else {
        btr::AllocatedFormatOutput state{data, used, cap, false, ops.memory};
        const int code = btr::writeAllocatedFormatByte(byte, &state);
        result = {static_cast<std::uint32_t>(code), fixture.token(state.bytes), state.used, state.capacity, state.failed};
        snapshot(result, state.bytes);
    }
    result.insert(result.end(), fixture.events.begin(), fixture.events.end());
    return result;
}

} // namespace

int main() {
    static_assert(sizeof(void*) == 4, "Build the probe as Win32 to compare original size_t boundaries.");
    static_assert(sizeof(btr::LegacyCurlByteBuffer) == 12);
    std::ios_base::sync_with_stdio(false);
    unsigned op, cap, used, left, right, failure;
    bool empty, present;
    int byte;
    while (std::cin >> op >> cap >> used >> left >> right >> byte >> failure >> empty >> present) {
        for (const auto value : run(op, cap, used, left, right, byte, failure, empty, present)) std::cout << value << ' ';
        std::cout << '\n';
    }
}

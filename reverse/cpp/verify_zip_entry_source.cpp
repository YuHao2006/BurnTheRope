#include "legacy_zip.hpp"

#include <algorithm>
#include <array>
#include <cstring>
#include <iostream>

namespace {

using Word = std::uint32_t;
using namespace btr;

struct Fixture {
    LegacyZipEntrySourceImage source{};
    std::array<std::uint8_t, 64> output;
    unsigned flags = 0, reads = 0;

    static int read(void* context, Word file, void* buffer, Word size) noexcept {
        auto& f = *static_cast<Fixture*>(context);
        const bool output = buffer == f.output.data();
        std::cout << " 1 " << file << ' ' << size << ' ' << output;
        ++f.reads;
        if (f.reads == 1) {
            if (f.flags & 0x20) f.source.start = 9112;
            if (f.flags & 0x40) f.source.remaining = f.flags & 0x80 ? -1 : 51;
            if (f.flags & 0x100) f.source.file = 394;
        }
        if (f.flags & 2 && f.reads < 3) return 0;
        if (f.flags & 4) return -7;
        const auto count = std::min(size, f.flags & 8 ? 511u : 8192u);
        if (output) std::fill_n(f.output.begin(), std::min(count, 32u), std::uint8_t{0x27});
        return static_cast<int>(count);
    }

    static void close(void*, Word file) noexcept { std::cout << " 2 " << file; }

    static void error(void*, Word file, void* data) noexcept {
        std::cout << " 3 " << file;
        std::fill_n(static_cast<std::uint8_t*>(data), 8, std::uint8_t{0x26});
    }

    static void release(void* context, LegacyZipEntrySourceImage& source) noexcept {
        std::cout << " 4 " << (&source == &static_cast<Fixture*>(context)->source);
    }

    void run(int command, Word size) {
        output.fill(0xa5);
        source.file = flags & 1 ? 317 : 0;
        for (unsigned i = 0; i < 7; ++i) source.info[i] = (i + 1) * 0x01025374u ^ flags;
        const LegacyZipEntrySourceReplay ops{this, read, close, error, release};
        const auto status = readOriginalLegacyZipEntrySource(source, output.data(), size, command, ops);
        std::cout << " 5 " << status << ' ' << source.file << ' ' << source.start << ' ' << source.remaining;
        for (auto value : output) std::cout << ' ' << static_cast<unsigned>(value);
        std::cout << '\n';
    }
};

using EntryTable = std::array<LegacyZipEntry, 32>;

Word checksum(const EntryTable& values) {
    const auto* bytes = reinterpret_cast<const unsigned char*>(values.data());
    Word hash = 2166136261u;
    for (std::size_t i = 0; i < sizeof(values); ++i) hash = (hash ^ bytes[i]) * 16777619u;
    return hash;
}

struct AllocationFixture {
    LegacyZipArchive archive{};
    EntryTable original, replacement;
    unsigned flags;

    static AllocationFixture* active;

    static void* allocate(std::size_t bytes) noexcept {
        auto& f = *active;
        std::cout << " 1 " << bytes;
        return f.flags & 2 ? nullptr : f.replacement.data();
    }

    static void* reallocate(void* old, std::size_t bytes) noexcept {
        auto& f = *active;
        std::cout << " 2 " << (old == f.original.data()) << ' ' << bytes << ' ' << f.archive.capacity;
        if (f.flags & 2) return nullptr;
        if (old) std::memcpy(f.replacement.data(), old, f.archive.count * sizeof(LegacyZipEntry));
        if (f.flags & 4) ++f.archive.count;
        return f.replacement.data();
    }

    static void error(std::uintptr_t address, int zip, int system) noexcept {
        std::cout << " 3 " << address << ' ' << zip << ' ' << system;
    }

    void run(unsigned input, int count, int capacity) {
        active = this;
        flags = input;
        archive.count = count;
        archive.capacity = capacity;
        archive.changes = capacity ? original.data() : nullptr;
        archive.error = {13, 29, nullptr};
        std::memset(original.data(), 0x59 ^ (input >> 3), sizeof(original));
        std::memset(replacement.data(), 0xa1 ^ (input >> 3), sizeof(replacement));
        constexpr LegacyZipHeap heap{allocate, reallocate, nullptr};
        auto* entry = appendLegacyZipEntry(flags & 1 ? nullptr : &archive, heap, LegacyZipLifecycle::original, error);
        unsigned result = 0;
        for (unsigned i = 0; i < original.size(); ++i) {
            if (entry == &original[i]) result = 100 + i;
            if (entry == &replacement[i]) result = 200 + i;
        }
        std::cout << " 5 " << result << ' ' << archive.count << ' ' << archive.capacity << ' '
                  << (archive.changes == original.data() ? 1 : archive.changes == replacement.data() ? 2 : 0) << ' '
                  << archive.error.zip << ' ' << archive.error.system << ' '
                  << checksum(original) << ' ' << checksum(replacement) << '\n';
    }
};

AllocationFixture* AllocationFixture::active = nullptr;

}

int main() {
    std::ios::sync_with_stdio(false);
    for (char operation; std::cin >> operation;) {
        if (operation == 'a') {
            unsigned flags;
            int count, capacity;
            if (!(std::cin >> flags >> count >> capacity)) return 2;
            AllocationFixture fixture;
            fixture.run(flags, count, capacity);
            continue;
        }
        int command;
        Fixture fixture;
        Word size;
        if (!(std::cin >> command >> size >> fixture.flags >> fixture.source.start >> fixture.source.remaining)) return 2;
        fixture.run(command, size);
    }
}

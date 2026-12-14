#include "legacy_zip.hpp"

#include <algorithm>
#include <array>
#include <cerrno>
#include <charconv>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <limits>
#include <memory>
#include <new>
#include <string_view>
#include <zlib.h>
#ifndef _WIN32
#include <strings.h>
#endif

namespace btr {
namespace {

constexpr int noEntry = 9, memoryError = 14, changedEntry = 15, invalidArgument = 18, inconsistent = 20, deletedEntry = 23;
constexpr unsigned noCase = 1, noDirectory = 2, unchanged = 8;
constexpr int sourceOpen = 0, sourceRead = 1, sourceClose = 2, sourceStat = 3, sourceError = 4, sourceFree = 5;
constexpr int seekError = 4, readError = 5, writeError = 6, crcError = 7, zlibError = 13, unsupportedCompression = 16;
constexpr int unexpectedEnd = 17, inconsistentStream = 21;
constexpr int archiveClosed = 8, invalidHeader = 19;
constexpr std::uint32_t endOfEntry = 1, inflateEntry = 2, checkCrc = 4, readCompressed = 4;
constexpr std::uint32_t inputBufferSize = 8192;

bool directorySize(int count, std::size_t& bytes) noexcept {
    if (count < 0 || static_cast<std::size_t>(count) > std::numeric_limits<std::size_t>::max() / sizeof(LegacyZipDirEntry))
        return false;
    bytes = static_cast<std::size_t>(count) * sizeof(LegacyZipDirEntry);
    return true;
}

void storeZip16(unsigned char*& output, std::uint16_t value) noexcept {
    *output++ = static_cast<unsigned char>(value);
    *output++ = static_cast<unsigned char>(value >> 8);
}

void storeZip32(unsigned char*& output, std::uint32_t value) noexcept {
    storeZip16(output, static_cast<std::uint16_t>(value));
    storeZip16(output, static_cast<std::uint16_t>(value >> 16));
}

int zipWriteStatus(void* stream, LegacyZipError* error, const LegacyZipDirectoryWriteOps& ops) noexcept {
    if (!ops.streamError(stream)) return 0;
    setLegacyZipError(error, writeError, ops.errorNumber());
    return -1;
}

int zipSourceReadError(const LegacyZipSource& source, LegacyZipError* error) {
    std::int32_t codes[2];
    if (source.callback(source.context, codes, sizeof(codes), sourceError) < static_cast<std::int32_t>(sizeof(codes)))
        setLegacyZipError(error, inconsistent, 0);
    else setLegacyZipError(error, codes[0], codes[1]);
    return -1;
}

char* allocateZipField(std::uint32_t length, bool name, LegacyZipError* error,
        void* (*allocate)(std::size_t) noexcept) noexcept {
    const auto bytes = static_cast<std::size_t>(length) + name;
    auto* field = bytes >= length ? static_cast<char*>(allocate(bytes)) : nullptr;
    if (!field) setLegacyZipError(error, memoryError, 0);
    return field;
}

void terminateZipName(char* field, std::uint32_t length) noexcept {
    if (auto* embedded = static_cast<char*>(std::memchr(field, '\0', length)))
        std::replace(embedded, field + length, '\0', ' ');
    field[length] = '\0';
}

std::int32_t zipModifiedTime(std::uint16_t time, std::uint16_t date) noexcept {
    std::tm fields{};
    fields.tm_sec = (time & 31) * 2;
    fields.tm_min = (time >> 5) & 63;
    fields.tm_hour = time >> 11;
    fields.tm_mday = date & 31;
    fields.tm_mon = ((date >> 5) & 15) - 1;
    fields.tm_year = 80 + (date >> 9);
    fields.tm_isdst = -1;
    const auto timestamp = std::mktime(&fields);
    if (timestamp < std::numeric_limits<std::int32_t>::min() || timestamp > std::numeric_limits<std::int32_t>::max()) return -1;
    return static_cast<std::int32_t>(timestamp);
}

// Keep only the last successful conversion within a single directory.
struct ZipDirectoryTimestamp {
    std::uint32_t dosStamp = 0;
    std::int32_t modified = -1;
    int conversionErrno = 0;

    std::int32_t convert(std::uint16_t time, std::uint16_t date) noexcept {
        const auto stamp = static_cast<std::uint32_t>(date) << 16 | time;
        const int previousErrno = errno;
        if (stamp == dosStamp && modified != -1 && previousErrno == conversionErrno) return modified;
        const auto result = zipModifiedTime(time, date);
        dosStamp = stamp;
        conversionErrno = previousErrno;
        modified = errno == previousErrno ? result : -1;
        return result;
    }
};

int compareIgnoringCase(const char* left, const char* right) noexcept {
#ifdef _WIN32
    return _stricmp(left, right);
#else
    return strcasecmp(left, right);
#endif
}

}

void LegacyZipError::clear() noexcept { zip = system = 0; }

void LegacyZipError::copyCodes(const LegacyZipError& source) noexcept {
    zip = source.zip;
    system = source.system;
}

void LegacyZipError::finish(void (*release)(void*) noexcept) noexcept {
    release(message);
    message = nullptr;
}

void LegacyZipError::get(int* zipCode, int* systemCode) const noexcept {
    if (zipCode) *zipCode = zip;
    if (systemCode) *systemCode = legacyZipErrorSystemType(zip) ? system : 0;
}

void LegacyZipError::initialize() noexcept {
    clear();
    message = nullptr;
}

void setLegacyZipError(LegacyZipError* error, int zip, int system) noexcept {
    if (!error) return;
    error->zip = zip;
    error->system = system;
}

int legacyZipErrorSystemType(int error) noexcept {
    constexpr int types[]{0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 1, 1, 2, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0};
    const auto index = static_cast<unsigned>(error);
    return index < sizeof(types) / sizeof(*types) ? types[index] : 0;
}

void reportLegacyZipError(int* code, const LegacyZipError* error, int fallback, int* (*systemError)() noexcept) noexcept {
    if (error) {
        int system;
        error->get(&fallback, &system);
        if (legacyZipErrorSystemType(fallback) == 1) *systemError() = system;
    }
    if (code) *code = fallback;
}

const char* legacyZipErrorMessage(LegacyZipError& error, const LegacyZipHeap& heap,
        const char* (*systemMessage)(int) noexcept) noexcept {
    static constexpr std::array<std::string_view, 24> messages{
        "No error", "Multi-disk zip archives not supported", "Renaming temporary file failed", "Closing zip archive failed",
        "Seek error", "Read error", "Write error", "CRC error", "Containing zip archive was closed", "No such file",
        "File already exists", "Can't open file", "Failure to create temporary file", "Zlib error", "Malloc failure",
        "Entry has been changed", "Compression method not supported", "Premature EOF", "Invalid argument", "Not a zip archive",
        "Internal error", "Zip archive inconsistent", "Can't remove file", "Entry has been deleted"
    };
    error.finish(heap.release);
    std::string_view prefix, detail;
    char number[16];
    if (static_cast<unsigned>(error.zip) >= messages.size()) {
        prefix = "Unknown error ";
        const auto end = std::to_chars(number, number + sizeof(number), error.zip).ptr;
        detail = {number, static_cast<std::size_t>(end - number)};
    } else {
        const auto& message = messages[error.zip];
        const int type = legacyZipErrorSystemType(error.zip);
        const char* underlying = type == 1 ? systemMessage(error.system) : type == 2 ? zError(error.system) : nullptr;
        if (!underlying) return message.data();
        prefix = message;
        detail = underlying;
    }
    const auto separator = static_cast<unsigned>(error.zip) < messages.size() ? std::string_view(": ") : std::string_view{};
    auto* message = static_cast<char*>(heap.allocate(prefix.size() + separator.size() + detail.size() + 1));
    if (!message) return messages[memoryError].data();
    auto* output = message;
    for (auto part : {prefix, separator, detail}) {
        if (!part.empty()) std::memcpy(output, part.data(), part.size());
        output += part.size();
    }
    *output = '\0';
    return error.message = message;
}

void LegacyZipFileInfo::initialize() noexcept {
    name = nullptr;
    index = modified = -1;
    crc = 0;
    size = compressedSize = UINT32_MAX;
    compression = encryption = 0;
}

void LegacyZipDirEntry::initialize() noexcept {
    madeBy = flags = compression = 0;
    needed = 20;
    modified = 0;
    crc = compressedSize = size = 0;
    name = nullptr;
    extra = comment = nullptr;
    nameLength = extraLength = commentLength = disk = internalAttributes = 0;
    externalAttributes = offset = 0;
}

void LegacyZipDirEntry::finish(void (*release)(void*) noexcept) noexcept {
    release(name);
    name = nullptr;
    release(extra);
    extra = nullptr;
    release(comment);
    comment = nullptr;
}

void normalizeLegacyTorrentZipEntry(LegacyZipDirEntry& entry, void (*release)(void*) noexcept) noexcept {
    // TorrentZip uses standard time, regardless of the current daylight saving offset.
    static const auto standardTimestamp = [] {
        std::tm fields{};
        fields.tm_min = 32;
        fields.tm_hour = 23;
        fields.tm_mday = 24;
        fields.tm_mon = 11;
        fields.tm_year = 96;
        return static_cast<std::int32_t>(std::mktime(&fields));
    }();
    entry.modified = standardTimestamp;
    entry.madeBy = 0;
    entry.needed = 20;
    entry.flags = 2;
    entry.compression = 8;
    entry.disk = entry.internalAttributes = 0;
    entry.externalAttributes = entry.offset = 0;
    release(entry.extra);
    entry.extra = nullptr;
    entry.extraLength = 0;
    release(entry.comment);
    entry.comment = nullptr;
    entry.commentLength = 0;
}

int LegacyZipDirectory::grow(int newCount, LegacyZipError* error, const LegacyZipHeap& heap) noexcept {
    std::size_t bytes;
    if (newCount < count || !directorySize(newCount, bytes)) {
        setLegacyZipError(error, inconsistent, 0);
        return -1;
    }
    auto* replacement = static_cast<LegacyZipDirEntry*>(heap.reallocate(entries, bytes));
    if (!replacement) {
        setLegacyZipError(error, memoryError, 0);
        return -1;
    }
    entries = replacement;
    count = newCount;
    return 0;
}

LegacyZipDirectory* newLegacyZipDirectory(int count, LegacyZipError* error, const LegacyZipHeap& heap) noexcept {
    std::size_t bytes;
    if (!directorySize(count, bytes)) {
        setLegacyZipError(error, inconsistent, 0);
        return nullptr;
    }
    auto* directory = static_cast<LegacyZipDirectory*>(heap.allocate(sizeof(LegacyZipDirectory)));
    if (directory) {
        ::new (directory) LegacyZipDirectory;
        directory->entries = static_cast<LegacyZipDirEntry*>(heap.allocate(bytes));
        if (directory->entries) {
            directory->count = count;
            directory->size = directory->offset = 0;
            directory->comment = nullptr;
            directory->commentLength = 0;
            return directory;
        }
        setLegacyZipError(error, memoryError, 0);
        heap.release(directory);
        return nullptr;
    }
    setLegacyZipError(error, memoryError, 0);
    return nullptr;
}

void freeLegacyZipDirectory(LegacyZipDirectory* directory, void (*release)(void*) noexcept) noexcept {
    if (!directory) return;
    for (int i = 0; i < directory->count; ++i) directory->entries[i].finish(release);
    release(directory->comment);
    release(directory->entries);
    release(directory);
}

void LegacyZipEntry::unchangeData(void (*release)(void*) noexcept) {
    if (source) {
        source->callback(source->context, nullptr, 0, sourceFree);
        release(source);
        source = nullptr;
    }
    state = name ? 4 : 0;
}

void LegacyZipEntry::finish(void (*release)(void*) noexcept) {
    release(name);
    name = nullptr;
    release(comment);
    comment = nullptr;
    commentLength = -1;
    unchangeData(release);
}

namespace {

LegacyZipEntry* initializeZipEntrySlot(LegacyZipArchive& archive) noexcept {
    auto* const entry = ::new (archive.changes + archive.count) LegacyZipEntry{0, nullptr, nullptr, nullptr, -1};
    ++archive.count;
    return entry;
}

#if defined(_MSC_VER)
__declspec(noinline)
#elif defined(__GNUC__)
[[gnu::noinline]]
#endif
LegacyZipEntry* growLegacyZipEntryTable(LegacyZipArchive& archive, const LegacyZipHeap& heap,
        LegacyZipLifecycle lifecycle) noexcept {
    const auto oldCapacity = archive.capacity;
    if (oldCapacity > std::numeric_limits<int>::max() - 16 ||
            static_cast<std::size_t>(oldCapacity + 16) > std::numeric_limits<std::size_t>::max() / sizeof(LegacyZipEntry)) {
        setLegacyZipError(&archive.error, memoryError, 0);
        return nullptr;
    }
    const auto capacity = oldCapacity + 16;
    archive.capacity = capacity;
    auto* storage = static_cast<LegacyZipEntry*>(heap.reallocate(archive.changes, capacity * sizeof(LegacyZipEntry)));
    if (!storage) {
        if (lifecycle == LegacyZipLifecycle::original) archive.changes = nullptr;
        else archive.capacity = oldCapacity;
        setLegacyZipError(&archive.error, memoryError, 0);
        return nullptr;
    }
    archive.changes = storage;
    return initializeZipEntrySlot(archive);
}

}

LegacyZipEntry* appendLegacyZipEntry(LegacyZipArchive* archive, const LegacyZipHeap& heap,
        LegacyZipLifecycle lifecycle, LegacyZipEntryError replayError) noexcept {
    if (archive) {
        if (archive->count < archive->capacity - 1) return initializeZipEntrySlot(*archive);
        return growLegacyZipEntryTable(*archive, heap, lifecycle);
    }
    auto* storage = heap.allocate(sizeof(LegacyZipEntry));
    if (storage) return ::new (storage) LegacyZipEntry{0, nullptr, nullptr, nullptr, -1};
    // The old entry point forwards a synthetic error address when no archive exists.
    if (lifecycle == LegacyZipLifecycle::original && replayError) replayError(8, memoryError, 0);
    return nullptr;
}

bool LegacyZipArchive::getFlag(std::uint32_t mask, unsigned options) const noexcept {
    return ((options & unchanged ? flags : changedFlags) & mask) != 0;
}

const char* LegacyZipArchive::getName(int index, unsigned options, LegacyZipError* errors) const noexcept {
    if (index >= 0 && index < count) {
        if (!(options & unchanged)) {
            const auto& entry = changes[index];
            if (entry.state == 1) {
                setLegacyZipError(errors, deletedEntry, 0);
                return nullptr;
            }
            if (entry.name) return entry.name;
        }
        if (directory && index < directory->count) return directory->entries[index].name;
    }
    setLegacyZipError(errors, invalidArgument, 0);
    return nullptr;
}

const char* LegacyZipArchive::getName(int index, unsigned options) noexcept { return getName(index, options, &error); }

int LegacyZipArchive::locateName(const char* name, unsigned options, LegacyZipError* errors) const noexcept {
    if (!name) {
        setLegacyZipError(errors, invalidArgument, 0);
        return -1;
    }
    const auto limit = options & unchanged ? (directory ? directory->count : 0) : count;
    if (!(options & (noCase | noDirectory))) {
        if (options & unchanged) {
            for (int i = 0; i < limit; ++i) {
                const auto* candidate = directory->entries[i].name;
                if (candidate && std::strcmp(name, candidate) == 0) return i;
            }
        } else {
            for (int i = 0; i < limit; ++i) {
                const auto* candidate = getName(i, options, errors);
                if (candidate && std::strcmp(name, candidate) == 0) return i;
            }
        }
    } else {
        const auto compare = options & noCase ? compareIgnoringCase : std::strcmp;
        for (int i = 0; i < limit; ++i) {
            auto* candidate = options & unchanged ? directory->entries[i].name : getName(i, options, errors);
            if (!candidate) continue;
            if (options & noDirectory) {
                if (auto* slash = std::strrchr(candidate, '/')) candidate = slash + 1;
            }
            if (compare(name, candidate) == 0) return i;
        }
    }
    setLegacyZipError(errors, noEntry, 0);
    return -1;
}

int LegacyZipArchive::locateName(const char* name, unsigned options) noexcept { return locateName(name, options, &error); }

int LegacyZipArchive::statIndex(int index, unsigned options, LegacyZipFileInfo& info) {
    const auto* name = getName(index, options);
    if (!name) return -1;
    if (!(options & unchanged) && (changes[index].state == 2 || changes[index].state == 3)) {
        auto* source = changes[index].source;
        if (source->callback(source->context, &info, sizeof(info), sourceStat) < 0) {
            setLegacyZipError(&error, changedEntry, 0);
            return -1;
        }
    } else {
        if (!directory || index >= directory->count) {
            setLegacyZipError(&error, invalidArgument, 0);
            return -1;
        }
        const auto& entry = directory->entries[index];
        info.crc = entry.crc;
        info.modified = entry.modified;
        info.size = entry.size;
        info.compressedSize = entry.compressedSize;
        info.compression = entry.compression;
        info.encryption = !(entry.flags & 1) ? 0 : entry.flags & 0x40 ? UINT16_MAX : 1;
    }
    info.name = name;
    info.index = index;
    return 0;
}

int LegacyZipArchive::stat(const char* name, unsigned options, LegacyZipFileInfo& info) {
    const int index = locateName(name, options);
    return index < 0 ? -1 : statIndex(index, options, info);
}

LegacyZipArchive* newLegacyZipArchive(LegacyZipError* error, void* (*allocate)(std::size_t) noexcept) noexcept {
    auto* memory = allocate(sizeof(LegacyZipArchive));
    if (!memory) {
        setLegacyZipError(error, memoryError, 0);
        return nullptr;
    }
    auto* archive = ::new (memory) LegacyZipArchive{};
    archive->commentLength = -1;
    return archive;
}

LegacyZipArchive* newNamedLegacyZipArchive(const char* path, int* code, const LegacyZipHeap& heap,
        char* (*duplicate)(const char*) noexcept) noexcept {
    LegacyZipError error{};
    auto* archive = newLegacyZipArchive(&error, heap.allocate);
    if (archive) {
        if (duplicate) archive->path = duplicate(path);
        else {
            const auto length = std::strlen(path) + 1;
            archive->path = static_cast<char*>(heap.allocate(length));
            if (archive->path) std::memcpy(archive->path, path, length);
        }
        if (archive->path) return archive;
        freeLegacyZipArchive(archive, heap.release, nullptr);
        error.zip = memoryError;
    }
    if (code) *code = error.zip;
    return nullptr;
}

const char* legacyZipArchiveErrorMessage(LegacyZipArchive& archive, const LegacyZipHeap& heap,
        const char* (*systemMessage)(int) noexcept) noexcept {
    return legacyZipErrorMessage(archive.error, heap, systemMessage);
}

int legacyZipFileCount(const LegacyZipArchive* archive) noexcept { return archive ? archive->count : -1; }

LegacyZipSource* newLegacyZipSource(LegacyZipArchive* archive, LegacyZipSourceCallback callback, void* context,
        void* (*allocate)(std::size_t) noexcept) noexcept {
    if (!archive) return nullptr;
    if (auto* memory = allocate(sizeof(LegacyZipSource))) return ::new (memory) LegacyZipSource{callback, context};
    setLegacyZipError(&archive->error, memoryError, 0);
    return nullptr;
}

void* copyLegacyZipBytes(const void* bytes, std::size_t size, LegacyZipError* error,
        void* (*allocate)(std::size_t) noexcept) noexcept {
    auto* copy = allocate(size);
    if (!copy) setLegacyZipError(error, memoryError, 0);
    else if (size) std::memcpy(copy, bytes, size);
    return copy;
}

std::uint16_t readLegacyZip16(const unsigned char*& cursor) noexcept {
    const auto* bytes = cursor;
    cursor += 2;
    return static_cast<std::uint16_t>(bytes[0] | (std::uint16_t{bytes[1]} << 8));
}

std::uint32_t readLegacyZip32(const unsigned char*& cursor) noexcept {
    const auto* bytes = cursor;
    cursor += 4;
    return std::uint32_t{bytes[0]} | (std::uint32_t{bytes[1]} << 8) |
        (std::uint32_t{bytes[2]} << 16) | (std::uint32_t{bytes[3]} << 24);
}

void writeLegacyZip16(void* stream, std::uint16_t value, LegacyZipWrite write) noexcept {
    unsigned char data[2];
    auto* output = data;
    storeZip16(output, value);
    write(stream, data, sizeof(data));
}

void writeLegacyZip32(void* stream, std::uint32_t value, LegacyZipWrite write) noexcept {
    unsigned char data[4];
    auto* output = data;
    storeZip32(output, value);
    write(stream, data, sizeof(data));
}

int copyLegacyZipFileData(void* input, std::int32_t bytes, void* output, LegacyZipError* error,
        const LegacyZipTransferOps& ops) noexcept {
    std::array<unsigned char, inputBufferSize> buffer;
    while (bytes > 0) {
        const auto desired = std::min(static_cast<std::uint32_t>(bytes), inputBufferSize);
        const auto count = ops.read(input, buffer.data(), desired);
        if (count <= 0 || count > desired) {
            if (!count) setLegacyZipError(error, unexpectedEnd, 0);
            else setLegacyZipError(error, readError, ops.errorNumber());
            return -1;
        }
        if (ops.write(output, buffer.data(), static_cast<std::uint32_t>(count)) != count) {
            setLegacyZipError(error, writeError, ops.errorNumber());
            return -1;
        }
        bytes -= static_cast<std::int32_t>(count);
    }
    return 0;
}

int copyLegacyZipSourceData(const LegacyZipSource& source, std::uint32_t& written, void* output, LegacyZipError* error,
        const LegacyZipTransferOps& ops) {
    std::array<unsigned char, inputBufferSize> buffer;
    written = 0;
    for (;;) {
        const auto count = source.callback(source.context, buffer.data(), inputBufferSize, sourceRead);
        if (count <= 0) return count == 0 ? 0 : zipSourceReadError(source, error);
        if (static_cast<std::uint32_t>(count) > inputBufferSize) {
            setLegacyZipError(error, inconsistent, 0);
            return -1;
        }
        if (ops.write(output, buffer.data(), static_cast<std::uint32_t>(count)) != count) {
            setLegacyZipError(error, writeError, ops.errorNumber());
            return -1;
        }
        written += static_cast<std::uint32_t>(count);
    }
}

int deflateLegacyZipSourceData(LegacyZipArchive& archive, const LegacyZipSource& source, LegacyZipFileInfo& info,
        void* output, const LegacyZipTransferOps& ops, const LegacyZipHeap* heap, LegacyZipLifecycle lifecycle) {
    info.compression = Z_DEFLATED;
    info.compressedSize = info.size = 0;
    info.crc = 0;
    z_stream stream{};
    if (heap) {
        stream.opaque = const_cast<LegacyZipHeap*>(heap);
        stream.zalloc = [](voidpf opaque, uInt items, uInt size) -> voidpf {
            if (size && items > std::numeric_limits<std::size_t>::max() / size) return nullptr;
            return static_cast<const LegacyZipHeap*>(opaque)->allocate(static_cast<std::size_t>(items) * size);
        };
        stream.zfree = [](voidpf opaque, voidpf memory) { static_cast<const LegacyZipHeap*>(opaque)->release(memory); };
    }
    const int memoryLevel = archive.getFlag(1, 0) ? 8 : 9;
    const int init = deflateInit2(&stream, Z_BEST_COMPRESSION, Z_DEFLATED, -MAX_WBITS, memoryLevel, Z_DEFAULT_STRATEGY);
    const bool retainResources = lifecycle == LegacyZipLifecycle::retainResources;
    struct EndDeflate {
        z_stream& stream;
        bool enabled;
        ~EndDeflate() { if (enabled) deflateEnd(&stream); }
    } end{stream, init == Z_OK || !retainResources};
    std::array<unsigned char, inputBufferSize> input, compressed;
    stream.next_out = compressed.data();
    stream.avail_out = inputBufferSize;
    int flush = Z_NO_FLUSH;
    for (;;) {
        if (!stream.avail_in && flush == Z_NO_FLUSH) {
            const auto count = source.callback(source.context, input.data(), inputBufferSize, sourceRead);
            if (count < 0) return zipSourceReadError(source, &archive.error);
            if (!count) flush = Z_FINISH;
            else {
                if (static_cast<std::uint32_t>(count) > inputBufferSize) {
                    setLegacyZipError(&archive.error, inconsistent, 0);
                    return -1;
                }
                stream.next_in = input.data();
                stream.avail_in = static_cast<unsigned>(count);
                info.size += stream.avail_in;
                info.crc = crc32(info.crc, input.data(), stream.avail_in);
            }
        }
        const int status = deflate(&stream, flush);
        if (status != Z_OK && status != Z_STREAM_END) {
            setLegacyZipError(&archive.error, zlibError, status);
            end.enabled &= retainResources;
            return -1;
        }
        const auto count = inputBufferSize - stream.avail_out;
        if (count) {
            if (ops.write(output, compressed.data(), count) != count) {
                setLegacyZipError(&archive.error, writeError, ops.errorNumber());
                end.enabled &= retainResources;
                return -1;
            }
            info.compressedSize += count;
            stream.next_out = compressed.data();
            stream.avail_out = inputBufferSize;
        }
        if (status == Z_STREAM_END) return 0;
    }
}

int writeLegacyZipDirEntry(const LegacyZipDirEntry& entry, void* stream, bool local, LegacyZipError* error,
        const LegacyZipDirectoryWriteOps& ops) noexcept {
    std::tm fields{};
    if (!ops.localTime(entry.modified, fields)) {
        setLegacyZipError(error, writeError, ops.errorNumber());
        return -1;
    }
    unsigned char prefix[46];
    auto* output = prefix;
    storeZip32(output, local ? 0x04034b50u : 0x02014b50u);
    if (!local) storeZip16(output, entry.madeBy);
    storeZip16(output, entry.needed);
    storeZip16(output, entry.flags);
    storeZip16(output, entry.compression);
    storeZip16(output, static_cast<std::uint16_t>(fields.tm_hour * 2048 + fields.tm_min * 32 + (fields.tm_sec >> 1)));
    storeZip16(output, static_cast<std::uint16_t>((fields.tm_year - 80) * 512 + (fields.tm_mon + 1) * 32 + fields.tm_mday));
    storeZip32(output, entry.crc);
    storeZip32(output, entry.compressedSize);
    storeZip32(output, entry.size);
    storeZip16(output, entry.nameLength);
    storeZip16(output, entry.extraLength);
    if (!local) {
        storeZip16(output, entry.commentLength);
        storeZip16(output, entry.disk);
        storeZip16(output, entry.internalAttributes);
        storeZip32(output, entry.externalAttributes);
        storeZip32(output, entry.offset);
    }
    ops.write(stream, prefix, static_cast<std::uint32_t>(output - prefix));
    if (entry.nameLength) ops.write(stream, entry.name, entry.nameLength);
    if (entry.extraLength) ops.write(stream, entry.extra, entry.extraLength);
    if (!local && entry.commentLength) ops.write(stream, entry.comment, entry.commentLength);
    return zipWriteStatus(stream, error, ops);
}

int writeLegacyZipDirectory(LegacyZipDirectory& directory, void* stream, LegacyZipError* error,
        const LegacyZipDirectoryWriteOps& ops) noexcept {
    directory.offset = static_cast<std::uint32_t>(ops.tell(stream));
    for (int i = 0; i < directory.count; ++i) {
        if (writeLegacyZipDirEntry(directory.entries[i], stream, false, error, ops) != 0) return -1;
    }
    directory.size = static_cast<std::uint32_t>(ops.tell(stream)) - directory.offset;
    unsigned char end[22];
    auto* output = end;
    storeZip32(output, 0x06054b50u);
    storeZip32(output, 0);
    storeZip16(output, static_cast<std::uint16_t>(directory.count));
    storeZip16(output, static_cast<std::uint16_t>(directory.count));
    storeZip32(output, directory.size);
    storeZip32(output, directory.offset);
    storeZip16(output, directory.commentLength);
    ops.write(stream, end, sizeof(end));
    if (directory.commentLength) ops.write(stream, directory.comment, directory.commentLength);
    return zipWriteStatus(stream, error, ops);
}

char* readLegacyZipField(void* stream, std::uint32_t length, bool name, LegacyZipError* error,
        const LegacyZipDirectoryReadOps& ops) noexcept {
    auto* field = allocateZipField(length, name, error, ops.heap.allocate);
    if (!field) return nullptr;
    if (ops.io.read(stream, field, length) != length) {
        ops.heap.release(field);
        setLegacyZipError(error, readError, ops.io.errorNumber());
        return nullptr;
    }
    if (name) terminateZipName(field, length);
    return field;
}

char* copyLegacyZipField(const unsigned char*& cursor, std::uint32_t length, bool name, LegacyZipError* error,
        void* (*allocate)(std::size_t) noexcept) noexcept {
    auto* field = allocateZipField(length, name, error, allocate);
    if (!field) return nullptr;
    if (length) std::memcpy(field, cursor, length);
    cursor += length;
    if (name) terminateZipName(field, length);
    return field;
}

namespace {

int readZipDirEntry(LegacyZipDirEntry& entry, void* stream, const unsigned char** cursor,
        std::uint32_t* available, bool local, LegacyZipError* error,
        const LegacyZipDirectoryReadOps& ops, ZipDirectoryTimestamp* timestamp) noexcept {
    const std::uint32_t headerSize = local ? 30 : 46;
    const auto invalid = [&]() { setLegacyZipError(error, invalidHeader, 0); return -1; };
    if ((cursor && (!available || !*cursor)) || (available && *available < headerSize)) return invalid();
    std::array<unsigned char, 46> buffer;
    const unsigned char* bytes = cursor ? *cursor : buffer.data();
    if (!cursor && ops.io.read(stream, buffer.data(), headerSize) != headerSize) {
        setLegacyZipError(error, readError, ops.io.errorNumber());
        return -1;
    }
    if (readLegacyZip32(bytes) != (local ? 0x04034b50u : 0x02014b50u)) return invalid();
    entry.madeBy = local ? 0 : readLegacyZip16(bytes);
    entry.needed = readLegacyZip16(bytes);
    entry.flags = readLegacyZip16(bytes);
    entry.compression = readLegacyZip16(bytes);
    const auto time = readLegacyZip16(bytes);
    const auto date = readLegacyZip16(bytes);
    entry.modified = timestamp ? timestamp->convert(time, date) : zipModifiedTime(time, date);
    entry.crc = readLegacyZip32(bytes);
    entry.compressedSize = readLegacyZip32(bytes);
    entry.size = readLegacyZip32(bytes);
    entry.nameLength = readLegacyZip16(bytes);
    entry.extraLength = readLegacyZip16(bytes);
    entry.commentLength = local ? 0 : readLegacyZip16(bytes);
    entry.disk = local ? 0 : readLegacyZip16(bytes);
    entry.internalAttributes = local ? 0 : readLegacyZip16(bytes);
    entry.externalAttributes = local ? 0 : readLegacyZip32(bytes);
    entry.offset = local ? 0 : readLegacyZip32(bytes);
    entry.name = nullptr;
    entry.extra = entry.comment = nullptr;
    const auto consumed = headerSize + entry.nameLength + entry.extraLength + entry.commentLength;
    if (available && *available < consumed) return invalid();
    const auto field = [&](std::uint32_t length, bool name) {
        return cursor ? copyLegacyZipField(bytes, length, name, error, ops.heap.allocate)
                      : readLegacyZipField(stream, length, name, error, ops);
    };
    if (entry.nameLength && !(entry.name = field(entry.nameLength, true))) return -1;
    if (entry.extraLength && !(entry.extra = field(entry.extraLength, false))) return -1;
    if (entry.commentLength && !(entry.comment = field(entry.commentLength, false))) return -1;
    if (cursor) *cursor = bytes;
    if (available) *available -= consumed;
    return 0;
}

}

int readLegacyZipDirEntry(LegacyZipDirEntry& entry, void* stream, const unsigned char** cursor,
        std::uint32_t* available, bool local, LegacyZipError* error, const LegacyZipDirectoryReadOps& ops) noexcept {
    return readZipDirEntry(entry, stream, cursor, available, local, error, ops, nullptr);
}

int checkLegacyZipDirectory(void* stream, const LegacyZipDirectory& directory, LegacyZipError* error,
        const LegacyZipDirectoryReadOps& ops, LegacyZipLifecycle lifecycle) noexcept {
    if (directory.count <= 0) return 0;
    const auto spanEnd = [](const LegacyZipDirEntry& entry) {
        return entry.offset + 30u + entry.nameLength + entry.compressedSize;
    };
    auto first = directory.entries[0].offset;
    auto end = std::max(first, spanEnd(directory.entries[0]));
    ZipDirectoryTimestamp timestamp;
    for (int i = 0; i < directory.count; ++i) {
        const auto& entry = directory.entries[i];
        if (i) {
            first = std::min(first, entry.offset);
            end = std::max(end, spanEnd(entry));
        }
        if (first > directory.offset || end > directory.offset) break;
        if (ops.io.seek(stream, static_cast<std::int32_t>(entry.offset)) != 0) {
            setLegacyZipError(error, seekError, 0);
            return -1;
        }
        LegacyZipDirEntry local{};
        if (readZipDirEntry(local, stream, nullptr, nullptr, true, error, ops,
                lifecycle == LegacyZipLifecycle::original ? nullptr : &timestamp) < 0) {
            if (lifecycle == LegacyZipLifecycle::retainResources && (local.name || local.extra))
                local.finish(ops.heap.release);
            return -1;
        }
        const bool matches = entry.needed == local.needed && entry.compression == local.compression &&
            entry.modified == local.modified && entry.nameLength == local.nameLength && entry.name && local.name &&
            std::strcmp(entry.name, local.name) == 0 && ((local.flags & 8u) ?
                (local.crc == 0 && local.compressedSize == 0 && local.size == 0) :
                (entry.crc == local.crc && entry.compressedSize == local.compressedSize && entry.size == local.size));
        if (!matches) setLegacyZipError(error, inconsistentStream, 0);
        local.finish(ops.heap.release);
        if (!matches) return -1;
        if (i + 1 == directory.count) return static_cast<int>(end - first);
    }
    setLegacyZipError(error, invalidHeader, 0);
    return -1;
}

namespace {

constexpr std::uint32_t zipEndSize = 22, zipTailSize = 65536 + zipEndSize;

template<LegacyZipLifecycle lifecycle>
LegacyZipDirectory* readZipDirectory(void* stream, const unsigned char* tail, const unsigned char* record,
        const unsigned char* end, bool strict, LegacyZipError& error, const LegacyZipArchiveReadOps& ops) noexcept {
    const auto* bytes = record + 4;
    if (readLegacyZip32(bytes) != 0) {
        setLegacyZipError(&error, 1, 0);
        return nullptr;
    }
    const auto diskCount = readLegacyZip16(bytes);
    const auto total = readLegacyZip16(bytes);
    auto* directory = newLegacyZipDirectory(total, &error, ops.heap);
    if (!directory) return nullptr;
    directory->size = readLegacyZip32(bytes);
    directory->offset = readLegacyZip32(bytes);
    directory->commentLength = readLegacyZip16(bytes);
    const auto discard = [&] {
        freeLegacyZipDirectory(directory, ops.heap.release);
        return static_cast<LegacyZipDirectory*>(nullptr);
    };
    const auto rejectHeader = [&] {
        if constexpr (lifecycle == LegacyZipLifecycle::original) {
            ops.heap.release(directory);
            return static_cast<LegacyZipDirectory*>(nullptr);
        }
        return discard();
    };
    directory->count = 0;
    if (end - bytes < directory->commentLength || diskCount != total) {
        setLegacyZipError(&error, invalidHeader, 0);
        return rejectHeader();
    }
    if (strict && end - bytes != directory->commentLength) {
        setLegacyZipError(&error, inconsistentStream, 0);
        return rejectHeader();
    }
    if (directory->commentLength) {
        directory->comment = copyLegacyZipBytes(bytes, directory->commentLength, &error, ops.heap.allocate);
        if (!directory->comment) return rejectHeader();
    }
    const unsigned char* cursor = nullptr;
    if (directory->size < static_cast<std::size_t>(record - tail)) {
        cursor = record - directory->size;
    } else {
        ops.clearError(stream);
        const auto offset = static_cast<std::int32_t>(directory->offset);
        ops.io.seek(stream, offset);
        if (ops.streamError(stream)) {
            setLegacyZipError(&error, seekError, ops.io.errorNumber());
            return rejectHeader();
        }
        if (ops.tell(stream) != offset) {
            if (ops.streamError(stream)) setLegacyZipError(&error, seekError, ops.io.errorNumber());
            else setLegacyZipError(&error, invalidHeader, 0);
            return rejectHeader();
        }
    }
    std::uint32_t remaining = directory->size;
    int capacity = total;
    const LegacyZipDirectoryReadOps read{ops.heap, ops.io};
    ZipDirectoryTimestamp timestamp;
    do {
        if (directory->count == capacity) {
            if (!remaining) {
                setLegacyZipError(&error, invalidHeader, 0);
                return discard();
            }
            if (capacity > std::numeric_limits<int>::max() - 65536) return discard();
            if (directory->grow(capacity + 65536, &error, ops.heap) < 0) {
                // The original parses one record despite the failed growth and keeps the old count.
                LegacyZipDirEntry discarded{};
                const auto result = readZipDirEntry(discarded, stream, cursor ? &cursor : nullptr, &remaining,
                    false, &error, read, nullptr);
                if constexpr (lifecycle == LegacyZipLifecycle::retainResources) discarded.finish(ops.heap.release);
                if (result == 0) return directory;
                return discard();
            }
            directory->count = capacity;
            capacity += 65536;
        }
        auto& entry = *::new (directory->entries + directory->count) LegacyZipDirEntry;
        // Only these fields can own storage if parsing stops before the header is complete.
        entry.name = nullptr;
        entry.extra = entry.comment = nullptr;
        if (readZipDirEntry(entry, stream, cursor ? &cursor : nullptr, &remaining, false, &error, read,
                lifecycle == LegacyZipLifecycle::original ? nullptr : &timestamp) < 0) {
            if constexpr (lifecycle == LegacyZipLifecycle::retainResources) ++directory->count;
            return discard();
        }
        ++directory->count;
    } while (directory->count < capacity);
    return directory;
}

void readTorrentZipFlag(LegacyZipArchive& archive, const LegacyZipArchiveReadOps& ops) noexcept {
    const auto& directory = *archive.directory;
    constexpr char prefix[] = "TORRENTZIPPED-";
    if (directory.commentLength != 22 || std::memcmp(directory.comment, prefix, sizeof(prefix) - 1) != 0) return;
    char encoded[9]{};
    std::memcpy(encoded, static_cast<const char*>(directory.comment) + sizeof(prefix) - 1, 8);
    *ops.systemError() = 0;
    char* end;
    const auto expected = std::strtoul(encoded, &end, 16);
    if (*end) return;
    std::uint32_t current;
    if (legacyZipFileRangeCrc(archive.stream, static_cast<std::int32_t>(directory.offset), directory.size, current,
            nullptr, ops.io) == 0 && static_cast<std::uint32_t>(expected) == current) archive.flags |= 1;
}

template<LegacyZipLifecycle lifecycle>
LegacyZipArchive* openZipArchive(const char* path, unsigned flags, int* code,
        const LegacyZipArchiveReadOps& ops) noexcept {
    constexpr unsigned create = 1, exclusive = 2, check = 4;
    const auto fail = [&](int value) {
        if (code) *code = value;
        return static_cast<LegacyZipArchive*>(nullptr);
    };
    const auto makeNamed = [&] {
        return newNamedLegacyZipArchive(path, code, ops.heap,
            lifecycle == LegacyZipLifecycle::original ? ops.duplicate : nullptr);
    };
    if (!path) return fail(invalidArgument);
    if (!ops.exists(path)) return flags & create ? makeNamed() : fail(11);
    if (flags & exclusive) return fail(10);
    auto* stream = ops.open(path);
    if (!stream) return fail(11);
    const auto closeFailure = [&](int value) {
        if constexpr (lifecycle == LegacyZipLifecycle::original) fail(value);
        ops.close(stream);
        return lifecycle == LegacyZipLifecycle::original ? nullptr : fail(value);
    };
    ops.seekEnd(stream, 0);
    const auto length = ops.tell(stream);
    if (!length) {
        auto* archive = makeNamed();
        if (archive) archive->stream = stream;
        else ops.close(stream);
        return archive;
    }
    // Mirror the original 32-bit negation, including the minimum signed value.
    const auto tailOffset = length == std::numeric_limits<std::int32_t>::min() ? length :
        -std::min(length, static_cast<std::int32_t>(zipTailSize));
    if (ops.seekEnd(stream, tailOffset) == -1 && ops.io.errorNumber() != 27)
        return closeFailure(seekError);
    auto* tail = static_cast<unsigned char*>(ops.heap.allocate(zipTailSize));
    if (!tail) return closeFailure(memoryError);
    ops.clearError(stream);
    const auto count = ops.io.read(stream, tail, zipTailSize);
    if (count < 0 || count > zipTailSize || ops.streamError(stream)) {
        if constexpr (lifecycle == LegacyZipLifecycle::original) fail(readError);
        ops.heap.release(tail);
        if constexpr (lifecycle == LegacyZipLifecycle::original) {
            ops.close(stream);
            return nullptr;
        }
        return closeFailure(readError);
    }
    LegacyZipDirectory* best = nullptr;
    int score = -1;
    LegacyZipError error{invalidHeader, 0, nullptr};
    if (count >= zipEndSize) {
        const auto* end = tail + count;
        const auto* last = end - zipEndSize + 1;
        const LegacyZipDirectoryReadOps read{ops.heap, ops.io};
        for (const auto* from = static_cast<const unsigned char*>(tail); from < last;) {
            const auto* record = static_cast<const unsigned char*>(std::memchr(from, 0x50, last - from));
            if (!record) break;
            from = record + 1;
            if (std::memcmp(record + 1, "\x4b\x05\x06", 3) != 0) continue;
            auto* directory = readZipDirectory<lifecycle>(stream, tail, record, end, (flags & check) != 0, error, ops);
            if (!directory) continue;
            if (!best) {
                best = directory;
                score = flags & check ? checkLegacyZipDirectory(stream, *best, &error, read, lifecycle) : 0;
            } else {
                if (score < 1) score = checkLegacyZipDirectory(stream, *best, &error, read, lifecycle);
                const int candidate = checkLegacyZipDirectory(stream, *directory, &error, read, lifecycle);
                if (candidate > score) {
                    std::swap(best, directory);
                    score = candidate;
                }
                freeLegacyZipDirectory(directory, ops.heap.release);
            }
        }
    }
    ops.heap.release(tail);
    if (score < 0) {
        reportLegacyZipError(code, &error, 0, ops.systemError);
        freeLegacyZipDirectory(best, ops.heap.release);
        ops.close(stream);
        return nullptr;
    }
    auto* archive = makeNamed();
    if (!archive) {
        freeLegacyZipDirectory(best, ops.heap.release);
        ops.close(stream);
        return nullptr;
    }
    archive->directory = best;
    archive->stream = stream;
    if constexpr (lifecycle == LegacyZipLifecycle::original) {
        const auto bytes = static_cast<std::size_t>(best->count) * sizeof(LegacyZipEntry);
        archive->changes = static_cast<LegacyZipEntry*>(ops.heap.allocate(bytes));
        if (!archive->changes) {
            fail(memoryError);
            freeLegacyZipArchive(archive, ops.heap.release, ops.close, lifecycle);
            return nullptr;
        }
        for (int i = 0; i < best->count; ++i) {
            if (!appendLegacyZipEntry(archive, ops.heap, lifecycle)) {
                if (i + 1 == best->count) break;
                // The next original append would write a zero state through the lost table pointer.
                if (ops.invalidEntryWrite) ops.invalidEntryWrite(static_cast<std::uint32_t>(archive->count) * 20);
                return nullptr;
            }
        }
        readTorrentZipFlag(*archive, ops);
        archive->changedFlags = archive->flags;
        return archive;
    }
    // The entry table grows at indices 0, 15, 31, and so on. Reserve its final capacity once.
    const auto capacity = best->count ? (static_cast<std::size_t>(best->count) / 16 + 1) * 16 : 0;
    if (capacity <= static_cast<std::size_t>(std::numeric_limits<int>::max()) &&
            capacity <= std::numeric_limits<std::size_t>::max() / sizeof(LegacyZipEntry)) {
        archive->changes = static_cast<LegacyZipEntry*>(ops.heap.allocate(capacity * sizeof(LegacyZipEntry)));
        if (archive->changes) {
            archive->capacity = static_cast<int>(capacity);
            std::uninitialized_fill_n(archive->changes, best->count, LegacyZipEntry{0, nullptr, nullptr, nullptr, -1});
            archive->count = best->count;
            readTorrentZipFlag(*archive, ops);
            archive->changedFlags = archive->flags;
            return archive;
        }
    }
    freeLegacyZipArchive(archive, ops.heap.release, ops.close);
    return fail(memoryError);
}

}

LegacyZipArchive* openLegacyZipArchive(const char* path, unsigned flags, int* code,
        const LegacyZipArchiveReadOps& ops, LegacyZipLifecycle lifecycle) noexcept {
    if (lifecycle == LegacyZipLifecycle::original)
        return openZipArchive<LegacyZipLifecycle::original>(path, flags, code, ops);
    return openZipArchive<LegacyZipLifecycle::retainResources>(path, flags, code, ops);
}

int LegacyZipFile::fill(void* output, std::uint32_t bytes, const LegacyZipIo& io) noexcept {
    if (error.zip) return -1;
    if ((flags & endOfEntry) || !compressedRemaining || !bytes) return 0;
    if (!archive || !output) {
        setLegacyZipError(&error, invalidArgument, 0);
        return -1;
    }
    if (io.seek(archive->stream, static_cast<std::int32_t>(offset)) < 0) {
        setLegacyZipError(&error, seekError, io.errorNumber());
        return -1;
    }
    const auto requested = std::min(compressedRemaining, bytes);
    const auto count = io.read(archive->stream, output, requested);
    if (!count) {
        setLegacyZipError(&error, unexpectedEnd, 0);
        return -1;
    }
    if (count < 0 || count > requested || count > std::numeric_limits<int>::max()) {
        setLegacyZipError(&error, readError, io.errorNumber());
        return -1;
    }
    offset += static_cast<std::uint32_t>(count);
    compressedRemaining -= static_cast<std::uint32_t>(count);
    return static_cast<int>(count);
}

void LegacyZipFile::getError(int* zip, int* system) const noexcept { error.get(zip, system); }

int legacyZipRead(LegacyZipFile* file, void* output, std::uint32_t bytes, const LegacyZipIo& io) noexcept {
    if (!file || file->error.zip) return -1;
    if ((file->flags & endOfEntry) || !bytes) return 0;
    const auto checkEnd = [&]() {
        if ((file->flags & checkCrc) && file->crc != file->expectedCrc) {
            setLegacyZipError(&file->error, crcError, 0);
            return -1;
        }
        return 0;
    };
    if (!file->remaining) {
        file->flags |= endOfEntry;
        return checkEnd();
    }
    if (!output || bytes > static_cast<unsigned>(std::numeric_limits<int>::max())) {
        setLegacyZipError(&file->error, invalidArgument, 0);
        return -1;
    }
    const auto wrote = [&](std::uint32_t count) {
        if (count > file->remaining) {
            setLegacyZipError(&file->error, inconsistentStream, 0);
            return -1;
        }
        if (file->flags & checkCrc) file->crc = crc32(file->crc, static_cast<const Bytef*>(output), count);
        file->remaining -= count;
        return static_cast<int>(count);
    };
    if (!(file->flags & inflateEntry)) {
        const int count = file->fill(output, bytes, io);
        return count > 0 ? wrote(static_cast<std::uint32_t>(count)) : count;
    }
    auto& stream = *file->inflater;
    stream.next_out = static_cast<Bytef*>(output);
    stream.avail_out = bytes;
    for (;;) {
        const auto consumedBefore = stream.avail_in;
        const auto pendingBefore = stream.avail_out;
        const int status = inflate(&stream, Z_SYNC_FLUSH);
        const auto written = bytes - stream.avail_out;
        if (status == Z_STREAM_END && !written) return checkEnd();
        if ((status == Z_OK || status == Z_STREAM_END) && (written >= file->remaining || written == bytes))
            return wrote(written);
        if (status == Z_BUF_ERROR && !stream.avail_in) {
            const int count = file->fill(file->buffer, inputBufferSize, io);
            if (count < 0) return -1;
            if (!count) {
                setLegacyZipError(&file->error, inconsistentStream, 0);
                return -1;
            }
            stream.next_in = file->buffer;
            stream.avail_in = static_cast<unsigned>(count);
            continue;
        }
        if ((status == Z_OK || status == Z_STREAM_END) &&
                (consumedBefore != stream.avail_in || pendingBefore != stream.avail_out)) continue;
        setLegacyZipError(&file->error, zlibError, status);
        return -1;
    }
}

int legacyZipClose(LegacyZipFile* file, void (*release)(void*) noexcept) noexcept {
    if (file->inflater) inflateEnd(file->inflater);
    release(file->buffer);
    release(file->inflater);
    if (auto* archive = file->archive; archive && archive->openCount > 0) {
        const int last = archive->openCount - 1;
        auto* tail = archive->openFiles[last];
        if (tail == file) {
            archive->openCount = last;
        } else {
            for (int i = 0; i < last; ++i) {
                if (archive->openFiles[i] == file) {
                    archive->openFiles[i] = tail;
                    archive->openCount = last;
                    break;
                }
            }
        }
    }
    const auto error = !file->error.zip && (file->flags & (endOfEntry | checkCrc)) == (endOfEntry | checkCrc) &&
        file->crc != file->expectedCrc ? crcError : file->error.zip;
    release(file);
    return error;
}

void freeLegacyZipArchive(LegacyZipArchive* archive, void (*release)(void*) noexcept,
        int (*closeStream)(void*) noexcept, LegacyZipLifecycle lifecycle) {
    if (!archive) return;
    if (archive->path) release(archive->path);
    if (archive->stream) closeStream(archive->stream);
    freeLegacyZipDirectory(archive->directory, release);
    if (archive->changes) {
        for (int i = 0; i < archive->count; ++i) archive->changes[i].finish(release);
        release(archive->changes);
    }
    for (int i = 0; i < archive->openCount; ++i) {
        auto* file = static_cast<LegacyZipFile*>(archive->openFiles[i]);
        if (!file->error.zip) setLegacyZipError(&file->error, archiveClosed, 0);
        else if (lifecycle == LegacyZipLifecycle::original) continue;
        file->archive = nullptr;
    }
    release(archive->openFiles);
    release(archive);
}

LegacyZipFile* openLegacyZipIndex(LegacyZipArchive& archive, int index, unsigned options, const LegacyZipOpenOps& ops) noexcept {
    if (index < 0 || index >= archive.count) {
        setLegacyZipError(&archive.error, invalidArgument, 0);
        return nullptr;
    }
    if (!(options & unchanged) && (archive.changes[index].state == 2 || archive.changes[index].state == 3)) {
        setLegacyZipError(&archive.error, changedEntry, 0);
        return nullptr;
    }
    if (!archive.directory || index >= archive.directory->count) {
        if (!archive.directory && ops.replayFault) ops.replayFault(4, false, 0);
        setLegacyZipError(&archive.error, invalidArgument, 0);
        return nullptr;
    }
    const auto compression = archive.directory->entries[index].compression;
    std::uint32_t flags = 0;
    if (compression == 0) flags = checkCrc;
    else if (!(options & readCompressed)) {
        if (compression != 8) {
            setLegacyZipError(&archive.error, unsupportedCompression, 0);
            return nullptr;
        }
        flags = inflateEntry | checkCrc;
    }
    auto* file = static_cast<LegacyZipFile*>(ops.heap.allocate(sizeof(LegacyZipFile)));
    if (!file) {
        setLegacyZipError(&archive.error, memoryError, 0);
        if (ops.replayFault) ops.replayFault(16, true, flags);
        return nullptr;
    }
    if (archive.openCount + 1 >= archive.openCapacity) {
        void** replacement = nullptr;
        constexpr auto maxEntries = std::numeric_limits<std::size_t>::max() / sizeof(void*);
        if (archive.openCapacity <= std::numeric_limits<int>::max() - 10 &&
                static_cast<std::size_t>(archive.openCapacity + 10) <= maxEntries)
            replacement = static_cast<void**>(ops.heap.reallocate(archive.openFiles,
                static_cast<std::size_t>(archive.openCapacity + 10) * sizeof(void*)));
        if (!replacement) {
            setLegacyZipError(&archive.error, memoryError, 0);
            ops.heap.release(file);
            if (ops.replayFault) ops.replayFault(16, true, flags);
            return nullptr;
        }
        archive.openCapacity += 10;
        archive.openFiles = replacement;
    }
    archive.openFiles[archive.openCount++] = file;
    const auto& entry = archive.directory->entries[index];
    ::new (file) LegacyZipFile{&archive, {}, flags, entry.compression, 0, entry.size, entry.compressedSize,
        0, entry.crc, nullptr, nullptr};
    const auto fail = [&](int code, int system = 0) -> LegacyZipFile* {
        if (code) setLegacyZipError(&archive.error, code, system);
        legacyZipClose(file, ops.heap.release);
        return nullptr;
    };
    file->offset = ops.dataOffset(archive, index);
    if (!file->offset) return fail(0);
    if (!(flags & inflateEntry)) {
        file->remaining = file->compressedRemaining;
        return file;
    }
    file->buffer = static_cast<Bytef*>(ops.heap.allocate(inputBufferSize));
    if (!file->buffer) return fail(memoryError);
    const int count = file->fill(file->buffer, inputBufferSize, ops.io);
    if (count < 1) {
        archive.error.copyCodes(file->error);
        return fail(0);
    }
    auto* stream = static_cast<z_stream*>(ops.heap.allocate(sizeof(z_stream)));
    if (!stream) return fail(memoryError);
    file->inflater = ::new (stream) z_stream{};
    stream->next_in = file->buffer;
    stream->avail_in = static_cast<unsigned>(count);
    const int status = inflateInit2(stream, -MAX_WBITS);
    return status == Z_OK ? file : fail(zlibError, status);
}

LegacyZipFile* openLegacyZipFile(LegacyZipArchive& archive, const char* name, unsigned options, const LegacyZipOpenOps& ops) noexcept {
    const int index = archive.locateName(name, options);
    return index < 0 ? nullptr : openLegacyZipIndex(archive, index, options, ops);
}

namespace {

#ifdef _MSC_VER
__declspec(noinline)
#else
[[gnu::noinline]]
#endif
int skipLegacyZipEntrySource(LegacyZipEntrySource& source) noexcept {
    std::array<unsigned char, inputBufferSize> discard;
    for (auto skip = source.start; skip > 0;) {
        const auto count = legacyZipRead(source.file, discard.data(),
            std::min(static_cast<std::uint32_t>(skip), inputBufferSize), source.io);
        if (count <= 0) {
            if (count < 0) source.error.copyCodes(source.file->error);
            else setLegacyZipError(&source.error, unexpectedEnd, 0);
            legacyZipClose(source.file, source.release);
            source.file = nullptr;
            return -1;
        }
        skip -= count;
    }
    return 0;
}

#ifdef _MSC_VER
__declspec(noinline)
#else
[[gnu::noinline]]
#endif
int skipOriginalLegacyZipEntrySource(LegacyZipEntrySourceImage& source, const LegacyZipEntrySourceReplay& ops) noexcept {
    std::array<unsigned char, inputBufferSize> discard;
    for (std::int32_t skipped = 0; skipped < source.start;) {
        const auto request = std::min(static_cast<std::uint32_t>(source.start - skipped), inputBufferSize);
        const auto count = ops.read(ops.context, source.file, discard.data(), request);
        if (count < 0) {
            ops.close(ops.context, source.file);
            source.file = 0;
            return -1;
        }
        skipped += count;
    }
    return 0;
}

}

std::int32_t readOriginalLegacyZipEntrySource(LegacyZipEntrySourceImage& source, void* data, std::uint32_t size,
        int command, const LegacyZipEntrySourceReplay& ops) noexcept {
    switch (command) {
    case sourceOpen:
        return source.start > 0 ? skipOriginalLegacyZipEntrySource(source, ops) : 0;
    case sourceRead: {
        const auto request = source.remaining == -1 ? size : std::min(size, static_cast<std::uint32_t>(source.remaining));
        const auto count = ops.read(ops.context, source.file, data, request);
        if (count < 0) return -1;
        if (source.remaining != -1)
            source.remaining = static_cast<std::int32_t>(static_cast<std::uint32_t>(source.remaining) - count);
        return count;
    }
    case sourceClose:
        return 0;
    case sourceStat:
        if (size < sizeof(source.info)) return -1;
        std::memcpy(data, source.info, sizeof(source.info));
        return sizeof(source.info);
    case sourceError:
        if (size < 2 * sizeof(int)) return -1;
        ops.error(ops.context, source.file, data);
        return 2 * sizeof(int);
    case sourceFree:
        ops.close(ops.context, source.file);
        ops.release(ops.context, source);
        return 0;
    default:
        return -1;
    }
}

std::int32_t readLegacyZipEntrySource(void* context, void* data, std::uint32_t size, int command) {
    auto& source = *static_cast<LegacyZipEntrySource*>(context);
    switch (command) {
    case sourceOpen:
        if (!source.file) return -1;
        return source.start > 0 ? skipLegacyZipEntrySource(source) : 0;
    case sourceRead: {
        if (!source.file) return -1;
        const auto count = legacyZipRead(source.file, data,
            source.remaining == -1 ? size : std::min(size, static_cast<std::uint32_t>(source.remaining)), source.io);
        if (count >= 0 && source.remaining != -1) source.remaining -= count;
        return count;
    }
    case sourceClose:
        return 0;
    case sourceStat:
        if (size < sizeof(source.info) || !data) return -1;
        std::memcpy(data, &source.info, sizeof(source.info));
        return sizeof(source.info);
    case sourceError: {
        if (size < 2 * sizeof(int) || !data) return -1;
        int details[2];
        (source.file ? source.file->error : source.error).get(&details[0], &details[1]);
        std::memcpy(data, details, sizeof(details));
        return sizeof(details);
    }
    case sourceFree:
        if (source.file) legacyZipClose(source.file, source.release);
        source.release(&source);
        return 0;
    default:
        return -1;
    }
}

LegacyZipSource* newLegacyZipEntrySource(LegacyZipArchive* destination, LegacyZipArchive* source,
        int index, unsigned flags, std::int32_t start, std::int32_t length, const LegacyZipOpenOps& ops,
        LegacyZipLifecycle lifecycle) {
    constexpr unsigned forceUncompressed = 16;
    if (!destination) return nullptr;
    const auto fail = [&](int code) {
        setLegacyZipError(&destination->error, code, 0);
        return static_cast<LegacyZipSource*>(nullptr);
    };
    if (!source || start < 0 || length < -1 || index < 0 || index >= source->count) return fail(invalidArgument);
    if (!(flags & unchanged) && (source->changes[index].state == 2 || source->changes[index].state == 3))
        return fail(changedEntry);
    if (length == 0) length = -1;
    const bool compressed = !start && length == -1 && !(flags & forceUncompressed);
    flags = compressed ? flags | readCompressed : flags & ~readCompressed;
    auto* storage = ops.heap.allocate(sizeof(LegacyZipEntrySource));
    if (!storage) return fail(memoryError);
    auto* context = ::new (storage) LegacyZipEntrySource{nullptr, {}, start, length, ops.io, ops.heap.release, {}};
    const auto savedError = source->error;
    if (source->statIndex(index, flags, context->info) >= 0)
        context->file = openLegacyZipIndex(*source, index, flags, ops);
    if (!context->file) {
        ops.heap.release(context);
        destination->error.copyCodes(source->error);
        source->error.copyCodes(savedError);
        return nullptr;
    }
    if (!compressed) {
        context->info.size = context->info.compressedSize = static_cast<std::uint32_t>(length);
        context->info.crc = 0;
        context->info.compression = 0;
    }
    auto* wrapper = newLegacyZipSource(destination, readLegacyZipEntrySource, context, ops.heap.allocate);
    if (!wrapper) {
        if (lifecycle == LegacyZipLifecycle::retainResources) legacyZipClose(context->file, ops.heap.release);
        ops.heap.release(context);
    }
    return wrapper;
}

int compareLegacyZipCloseEntries(const void* left, const void* right) noexcept {
    return compareIgnoringCase(static_cast<const LegacyZipCloseEntry*>(left)->name,
        static_cast<const LegacyZipCloseEntry*>(right)->name);
}

namespace {

int writeZipChangedData(LegacyZipArchive& archive, const LegacyZipSource& source, LegacyZipDirEntry& header,
        void* output, bool torrent, const LegacyZipArchiveCloseOps& ops, LegacyZipLifecycle lifecycle) {
    LegacyZipFileInfo info{};
    const auto call = [&](int command) { return source.callback(source.context, nullptr, 0, command); };
    if (source.callback(source.context, &info, sizeof(info), sourceStat) < static_cast<std::int32_t>(sizeof(info)) ||
            call(sourceOpen) < 0) return zipSourceReadError(source, &archive.error);
    const auto start = ops.directory.tell(output);
    if (writeLegacyZipDirEntry(header, output, true, &archive.error, ops.directory) < 0) {
        if (lifecycle == LegacyZipLifecycle::retainResources) call(sourceClose);
        return -1;
    }
    const int status = info.compression == 0 ? deflateLegacyZipSourceData(archive, source, info, output, ops.transfer, nullptr, lifecycle) :
        copyLegacyZipSourceData(source, info.compressedSize, output, &archive.error, ops.transfer);
    if (status < 0) {
        if (lifecycle == LegacyZipLifecycle::retainResources) call(sourceClose);
        return -1;
    }
    if (call(sourceClose) < 0) return zipSourceReadError(source, &archive.error);
    const auto end = ops.directory.tell(output);
    header.modified = info.modified;
    header.compression = info.compression;
    header.crc = info.crc;
    header.size = info.size;
    header.compressedSize = info.compressedSize;
    if (torrent) normalizeLegacyTorrentZipEntry(header, ops.files.heap.release);
    if (ops.files.io.seek(output, start) >= 0) {
        if (writeLegacyZipDirEntry(header, output, true, &archive.error, ops.directory) < 0) return -1;
        if (ops.files.io.seek(output, end) >= 0) return 0;
    }
    setLegacyZipError(&archive.error, seekError, ops.files.io.errorNumber());
    return -1;
}

int writeZipCloseEntry(LegacyZipArchive& archive, int index, LegacyZipDirEntry& central,
        void* output, bool torrent, bool convert, const LegacyZipArchiveCloseOps& ops, LegacyZipLifecycle lifecycle,
        LegacyZipDirEntry* deferred) {
    const auto& heap = ops.files.heap;
    const auto& io = ops.files.io;
    const auto& change = archive.changes[index];
    const bool changed = change.state == 2 || change.state == 3;
    const LegacyZipDirEntry* original = archive.directory && index < archive.directory->count ?
        archive.directory->entries + index : nullptr;
    LegacyZipDirEntry local{};
    struct Finalize {
        LegacyZipDirEntry& entry;
        void (*release)(void*) noexcept;
        LegacyZipDirEntry* deferred;
        ~Finalize() {
            if (deferred) *deferred = entry;
            else entry.finish(release);
        }
    } finalize{local, heap.release, deferred};
    if (!changed && !convert) {
        if (!original || !archive.stream) {
            setLegacyZipError(&archive.error, invalidArgument, 0);
            return -1;
        }
        if (io.seek(archive.stream, static_cast<std::int32_t>(original->offset)) != 0) {
            setLegacyZipError(&archive.error, seekError, io.errorNumber());
            return -1;
        }
        if (readLegacyZipDirEntry(local, archive.stream, nullptr, nullptr, true, &archive.error, {heap, io}) < 0) return -1;
        central = *original;
        if (local.flags & 8u) {
            local.flags &= ~8u;
            central.flags &= ~8u;
            local.crc = central.crc;
            local.compressedSize = central.compressedSize;
            local.size = central.size;
        }
    } else {
        local.initialize();
        if (torrent) normalizeLegacyTorrentZipEntry(local, heap.release);
        central = local;
    }
    auto header = local;
    if (changed || convert || change.name) {
        const char* name = change.name;
        if (!name) name = original && original->name && change.state != 3 ? original->name : "-";
        const auto size = std::strlen(name);
        if (size > UINT16_MAX && lifecycle != LegacyZipLifecycle::original) {
            setLegacyZipError(&archive.error, invalidArgument, 0);
            return -1;
        }
        central.name = const_cast<char*>(name);
        if (lifecycle == LegacyZipLifecycle::original) {
            if (change.name && local.name) heap.release(local.name);
            if (ops.duplicate) local.name = ops.duplicate(name);
            else {
                local.name = static_cast<char*>(heap.allocate(size + 1));
                if (local.name) std::memcpy(local.name, name, size + 1);
            }
            if (!local.name) {
                const auto fault = ops.files.replayFault;
                if (change.name || !fault) return -1;
                if (change.state != 3) {
                    fault(0, false, 0); // The inherited name is measured after duplication.
                    return -1;
                }
                // The placeholder has a fixed length. The replay writer observes the null read only if it writes the name.
            }
            header.name = local.name;
        } else header.name = central.name;
        central.nameLength = header.nameLength = static_cast<std::uint16_t>(size);
    }
    if (!torrent && change.commentLength != -1) {
        central.comment = change.comment;
        central.commentLength = static_cast<std::uint16_t>(change.commentLength);
    }
    central.offset = static_cast<std::uint32_t>(ops.directory.tell(output));
    if (!changed && !convert) {
        if (writeLegacyZipDirEntry(header, output, true, &archive.error, ops.directory) < 0) return -1;
        const auto status = copyLegacyZipFileData(archive.stream, static_cast<std::int32_t>(central.compressedSize), output,
            &archive.error, ops.transfer);
        if (status == 0) finalize.deferred = nullptr;
        return status;
    }
    auto* temporary = changed ? nullptr : newLegacyZipEntrySource(&archive, &archive, index, 16, 0, -1,
        ops.files, lifecycle);
    auto* source = changed ? change.source : temporary;
    if (!source) return -1;
    const int status = writeZipChangedData(archive, *source, header, output, torrent, ops, lifecycle);
    if (temporary && lifecycle == LegacyZipLifecycle::retainResources) {
        temporary->callback(temporary->context, nullptr, 0, sourceFree);
        heap.release(temporary);
    }
    if (status < 0) return -1;
    central.modified = header.modified;
    central.compression = header.compression;
    central.crc = header.crc;
    central.size = header.size;
    central.compressedSize = header.compressedSize;
    finalize.deferred = nullptr;
    return 0;
}

}

int closeLegacyZipArchive(LegacyZipArchive* archive, const LegacyZipArchiveCloseOps& ops, LegacyZipLifecycle lifecycle) {
    const auto& heap = ops.files.heap;
    const auto& io = ops.files.io;
    if (!archive) return -1;
    const auto fail = [&](int code, int system = 0) { setLegacyZipError(&archive->error, code, system); return -1; };
    bool changed = archive->commentLength != -1 || archive->changedFlags != archive->flags;
    int count = 0;
    for (int i = 0; i < archive->count; ++i) {
        const auto& entry = archive->changes[i];
        changed |= entry.state != 0 || entry.commentLength != -1;
        count += entry.state != 1;
    }
    if (!changed || !count) {
        if (changed && archive->path && archive->stream && ops.remove(archive->path) != 0)
            return fail(22, io.errorNumber());
        freeLegacyZipArchive(archive, heap.release, ops.close, lifecycle);
        return 0;
    }
    const bool original = lifecycle == LegacyZipLifecycle::original;
    if (!archive->path) return fail(invalidArgument);
    const bool torrent = archive->getFlag(1, 0);
    const bool wasTorrent = archive->getFlag(1, unchanged);
    LegacyZipCloseEntry* entries = nullptr;
    if (original || torrent) {
        if (static_cast<std::size_t>(count) > std::numeric_limits<std::size_t>::max() / sizeof(LegacyZipCloseEntry))
            return fail(memoryError);
        entries = static_cast<LegacyZipCloseEntry*>(heap.allocate(static_cast<std::size_t>(count) * sizeof(LegacyZipCloseEntry)));
        if (!entries) return -1;
    }
    auto* directory = newLegacyZipDirectory(count, &archive->error, heap);
    const auto freeEntries = [&] {
        if (entries) heap.release(entries);
        entries = nullptr;
    };
    const auto freeDirectory = [&] {
        if (directory) {
            directory->count = 0; // Output entries borrow the archive's fields.
            if (!original) directory->comment = nullptr;
        }
        freeLegacyZipDirectory(directory, heap.release);
        freeEntries();
    };
    if (!directory) {
        freeDirectory();
        return -1;
    }
    const void* comment = nullptr;
    std::size_t commentSize = 0;
    if (torrent) {
        comment = "TORRENTZIPPED-XXXXXXXX";
        commentSize = 22;
    } else if (!wasTorrent) {
        if (archive->commentLength != -1) {
            comment = archive->comment;
            commentSize = static_cast<std::uint32_t>(archive->commentLength);
        } else if (archive->directory && archive->directory->comment) {
            comment = archive->directory->comment;
            commentSize = archive->directory->commentLength;
        }
    }
    directory->commentLength = static_cast<std::uint16_t>(commentSize);
    if (comment) {
        if (original) {
            directory->comment = copyLegacyZipBytes(comment, commentSize, &archive->error, heap.allocate);
            if (!directory->comment) {
                freeDirectory();
                return -1;
            }
        } else {
            directory->comment = const_cast<void*>(comment);
        }
    }
    const auto length = std::strlen(archive->path);
    constexpr char suffix[] = ".XXXXXX";
    auto* temporary = static_cast<char*>(heap.allocate(length + sizeof(suffix)));
    if (!temporary) {
        setLegacyZipError(&archive->error, memoryError, 0);
        freeDirectory();
        return -1;
    }
    std::memcpy(temporary, archive->path, length);
    std::memcpy(temporary + length, suffix, sizeof(suffix));
    void* output;
    if (const auto* staging = ops.temporaryOps) {
        const int descriptor = staging->create(temporary);
        output = descriptor >= 0 ? staging->open(descriptor, "r+b") : nullptr;
        if (!output) {
            setLegacyZipError(&archive->error, 12, io.errorNumber());
            if (descriptor >= 0) {
                staging->close(descriptor);
                ops.remove(temporary);
            }
        }
    } else {
        output = ops.createTemporary(temporary);
        if (!output) setLegacyZipError(&archive->error, 12, io.errorNumber());
    }
    if (!output) {
        heap.release(temporary);
        freeDirectory();
        return -1;
    }
    int status = 0;
    LegacyZipDirEntry deferred{};
    if (entries) {
        int next = 0;
        for (int i = 0; i < archive->count; ++i) {
            if (archive->changes[i].state == 1) continue;
            const auto* name = archive->getName(i, 0);
            ::new (entries + next++) LegacyZipCloseEntry{i, name ? name : "-"};
        }
        if (torrent) std::qsort(entries, count, sizeof(*entries), compareLegacyZipCloseEntries);
        for (int i = 0; i < count && status == 0; ++i)
            status = writeZipCloseEntry(*archive, entries[i].index, directory->entries[i], output, torrent,
                torrent && !wasTorrent, ops, lifecycle, original ? &deferred : nullptr);
    } else {
        // Preserve the original name lookup error for unnamed additions before writing any entry.
        const int firstNew = archive->directory ? std::max(0, archive->directory->count) : 0;
        for (int i = firstNew; i < archive->count; ++i) {
            const auto& change = archive->changes[i];
            if (change.state != 1 && !change.name) {
                setLegacyZipError(&archive->error, invalidArgument, 0);
                break;
            }
        }
        int next = 0;
        for (int i = 0; i < archive->count && status == 0; ++i) {
            if (archive->changes[i].state != 1)
                status = writeZipCloseEntry(*archive, i, directory->entries[next++], output, false, false, ops,
                    lifecycle, nullptr);
        }
    }
    if (original) freeEntries();
    if (status == 0) status = writeLegacyZipDirectory(*directory, output, &archive->error, ops.directory);
    if (status == 0 && torrent) {
        const auto end = ops.directory.tell(output);
        std::uint32_t crc;
        status = legacyZipFileRangeCrc(output, static_cast<std::int32_t>(directory->offset), directory->size, crc, &archive->error, io);
        if (status == 0) {
            char encoded[8];
            constexpr char hex[] = "0123456789ABCDEF";
            for (int i = 7; i >= 0; --i, crc >>= 4) encoded[i] = hex[crc & 15];
            if (end < 8 || io.seek(output, end - 8) < 0) status = fail(seekError, io.errorNumber());
            else if (ops.transfer.write(output, encoded, sizeof(encoded)) != sizeof(encoded)) status = fail(writeError, io.errorNumber());
        }
    }
    freeDirectory();
    if (original && status < 0) deferred.finish(heap.release);
    if (ops.close(output) != 0 && status == 0) status = fail(3, io.errorNumber());
    if (status == 0) {
        const bool reopen = archive->stream != nullptr;
        if (reopen) ops.close(archive->stream);
        archive->stream = nullptr;
        if (ops.replace(temporary, archive->path) == 0) {
            ops.setArchiveMode(archive->path);
            freeLegacyZipArchive(archive, heap.release, ops.close, lifecycle);
        } else {
            status = fail(2, io.errorNumber());
            ops.remove(temporary);
            heap.release(temporary);
            if (reopen) archive->stream = ops.openRead(archive->path);
            return status;
        }
    }
    if (status < 0) ops.remove(temporary);
    heap.release(temporary);
    return status;
}

int legacyZipFileRangeCrc(void* stream, std::int32_t offset, std::uint32_t bytes, std::uint32_t& crc,
        LegacyZipError* error, const LegacyZipIo& io) noexcept {
    crc = crc32(0, nullptr, 0);
    if (io.seek(stream, offset) != 0) {
        setLegacyZipError(error, seekError, io.errorNumber());
        return -1;
    }
    std::array<Bytef, inputBufferSize> buffer;
    for (auto pending = static_cast<std::int32_t>(bytes); pending > 0;) {
        const auto requested = std::min(static_cast<std::uint32_t>(pending), inputBufferSize);
        const auto count = io.read(stream, buffer.data(), requested);
        if (count <= 0 || count > requested) {
            setLegacyZipError(error, readError, io.errorNumber());
            return -1;
        }
        crc = crc32(crc, buffer.data(), static_cast<unsigned>(count));
        pending -= static_cast<int>(count);
    }
    return 0;
}

std::uint32_t readLegacyZipLocalFileOffset(LegacyZipArchive& archive, int index, const LegacyZipIo& io,
        int (*readLocalHeader)(LegacyZipDirEntry&, void*, LegacyZipError&) noexcept, void (*release)(void*) noexcept) noexcept {
    if (!archive.directory || index < 0 || index >= archive.directory->count) {
        setLegacyZipError(&archive.error, invalidArgument, 0);
        return 0;
    }
    const auto offset = archive.directory->entries[index].offset;
    if (io.seek(archive.stream, static_cast<std::int32_t>(offset)) != 0) {
        setLegacyZipError(&archive.error, seekError, io.errorNumber());
        return 0;
    }
    LegacyZipDirEntry header{};
    if (readLocalHeader(header, archive.stream, archive.error)) {
        if (header.name || header.extra || header.comment) header.finish(release);
        return 0;
    }
    header.finish(release);
    const std::uint32_t headerSize = 30u + header.nameLength + header.extraLength;
    if (offset <= UINT32_MAX - headerSize) return offset + headerSize;
    setLegacyZipError(&archive.error, invalidArgument, 0);
    return 0;
}

}

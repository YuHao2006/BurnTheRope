#pragma once

#include <cstddef>
#include <cstdint>
#include <ctime>

struct z_stream_s;

namespace btr {

struct LegacyZipHeap {
    void* (*allocate)(std::size_t) noexcept;
    void* (*reallocate)(void*, std::size_t) noexcept;
    void (*release)(void*) noexcept;
};

// Replay original ownership transitions with a caller-controlled heap.
enum class LegacyZipLifecycle { retainResources, original };

struct LegacyZipError {
    int zip, system;
    char* message;

    void clear() noexcept;
    void copyCodes(const LegacyZipError& source) noexcept;
    void finish(void (*release)(void*) noexcept) noexcept;
    void get(int* zipCode, int* systemCode) const noexcept;
    void initialize() noexcept;
};

void setLegacyZipError(LegacyZipError* error, int zip, int system) noexcept;
int legacyZipErrorSystemType(int error) noexcept;
void reportLegacyZipError(int* code, const LegacyZipError* error, int fallback, int* (*systemError)() noexcept) noexcept;
const char* legacyZipErrorMessage(LegacyZipError& error, const LegacyZipHeap& heap,
    const char* (*systemMessage)(int) noexcept) noexcept;

struct LegacyZipFileInfo {
    const char* name;
    int index;
    std::uint32_t crc;
    std::int32_t modified;
    std::uint32_t size, compressedSize;
    std::uint16_t compression, encryption;

    void initialize() noexcept;
};

struct LegacyZipDirEntry {
    std::uint16_t madeBy, needed, flags, compression;
    std::int32_t modified;
    std::uint32_t crc, compressedSize, size;
    char* name;
    std::uint16_t nameLength;
    void* extra;
    std::uint16_t extraLength;
    void* comment;
    std::uint16_t commentLength, disk, internalAttributes;
    std::uint32_t externalAttributes, offset;

    void initialize() noexcept;
    void finish(void (*release)(void*) noexcept) noexcept;
};

struct LegacyZipDirectory {
    LegacyZipDirEntry* entries;
    int count;
    std::uint32_t size, offset;
    void* comment;
    std::uint16_t commentLength;

    int grow(int newCount, LegacyZipError* error, const LegacyZipHeap& heap) noexcept;
};

LegacyZipDirectory* newLegacyZipDirectory(int count, LegacyZipError* error, const LegacyZipHeap& heap) noexcept;
void freeLegacyZipDirectory(LegacyZipDirectory* directory, void (*release)(void*) noexcept) noexcept;

using LegacyZipSourceCallback = std::int32_t (*)(void*, void*, std::uint32_t, int);

struct LegacyZipSource {
    LegacyZipSourceCallback callback;
    void* context;
};

struct LegacyZipEntry {
    int state;
    LegacyZipSource* source;
    char* name;
    void* comment;
    int commentLength;

    void unchangeData(void (*release)(void*) noexcept);
    void finish(void (*release)(void*) noexcept);
};

struct LegacyZipArchive {
    char* path;
    void* stream;
    LegacyZipError error;
    std::uint32_t flags, changedFlags;
    LegacyZipDirectory* directory;
    void* comment;
    int commentLength;
    int count, capacity;
    LegacyZipEntry* changes;
    int openCount, openCapacity;
    void** openFiles;

    bool getFlag(std::uint32_t mask, unsigned options) const noexcept;
    const char* getName(int index, unsigned options, LegacyZipError* errors) const noexcept;
    const char* getName(int index, unsigned options) noexcept;
    int locateName(const char* name, unsigned options, LegacyZipError* errors) const noexcept;
    int locateName(const char* name, unsigned options) noexcept;
    int statIndex(int index, unsigned options, LegacyZipFileInfo& info);
    int stat(const char* name, unsigned options, LegacyZipFileInfo& info);
};

LegacyZipArchive* newLegacyZipArchive(LegacyZipError* error, void* (*allocate)(std::size_t) noexcept) noexcept;
const char* legacyZipArchiveErrorMessage(LegacyZipArchive& archive, const LegacyZipHeap& heap,
    const char* (*systemMessage)(int) noexcept) noexcept;
LegacyZipArchive* newNamedLegacyZipArchive(const char* path, int* code, const LegacyZipHeap& heap,
    char* (*duplicate)(const char*) noexcept = nullptr) noexcept;
using LegacyZipEntryError = void (*)(std::uintptr_t address, int zip, int system) noexcept;

LegacyZipEntry* appendLegacyZipEntry(LegacyZipArchive* archive, const LegacyZipHeap& heap,
    LegacyZipLifecycle lifecycle = LegacyZipLifecycle::retainResources, LegacyZipEntryError replayError = nullptr) noexcept;
int legacyZipFileCount(const LegacyZipArchive* archive) noexcept;
LegacyZipSource* newLegacyZipSource(LegacyZipArchive* archive, LegacyZipSourceCallback callback, void* context,
    void* (*allocate)(std::size_t) noexcept) noexcept;
void* copyLegacyZipBytes(const void* bytes, std::size_t size, LegacyZipError* error,
    void* (*allocate)(std::size_t) noexcept) noexcept;

struct LegacyZipIo {
    int (*seek)(void* stream, std::int32_t offset) noexcept;
    std::int64_t (*read)(void* stream, void* output, std::uint32_t count) noexcept;
    int (*errorNumber)() noexcept;
};

struct LegacyZipDirectoryReadOps {
    const LegacyZipHeap& heap;
    const LegacyZipIo& io;
};

using LegacyZipWrite = void (*)(void* stream, const void* data, std::uint32_t size) noexcept;

struct LegacyZipDirectoryWriteOps {
    LegacyZipWrite write;
    std::int32_t (*tell)(void* stream) noexcept;
    bool (*streamError)(void* stream) noexcept;
    int (*errorNumber)() noexcept;
    bool (*localTime)(std::int32_t time, std::tm& fields) noexcept;
};

struct LegacyZipTransferOps {
    std::int64_t (*read)(void* stream, void* data, std::uint32_t size) noexcept;
    std::int64_t (*write)(void* stream, const void* data, std::uint32_t size) noexcept;
    int (*errorNumber)() noexcept;
};

int copyLegacyZipFileData(void* input, std::int32_t bytes, void* output, LegacyZipError* error,
    const LegacyZipTransferOps& ops) noexcept;
int copyLegacyZipSourceData(const LegacyZipSource& source, std::uint32_t& written, void* output, LegacyZipError* error,
    const LegacyZipTransferOps& ops);
int deflateLegacyZipSourceData(LegacyZipArchive& archive, const LegacyZipSource& source, LegacyZipFileInfo& info,
    void* output, const LegacyZipTransferOps& ops, const LegacyZipHeap* heap = nullptr,
    LegacyZipLifecycle lifecycle = LegacyZipLifecycle::retainResources);

void writeLegacyZip16(void* stream, std::uint16_t value, LegacyZipWrite write) noexcept;
void writeLegacyZip32(void* stream, std::uint32_t value, LegacyZipWrite write) noexcept;
int writeLegacyZipDirEntry(const LegacyZipDirEntry& entry, void* stream, bool local, LegacyZipError* error,
    const LegacyZipDirectoryWriteOps& ops) noexcept;
int writeLegacyZipDirectory(LegacyZipDirectory& directory, void* stream, LegacyZipError* error,
    const LegacyZipDirectoryWriteOps& ops) noexcept;
void normalizeLegacyTorrentZipEntry(LegacyZipDirEntry& entry, void (*release)(void*) noexcept) noexcept;

struct LegacyZipArchiveReadOps {
    const LegacyZipHeap& heap;
    const LegacyZipIo& io;
    bool (*exists)(const char* path) noexcept;
    void* (*open)(const char* path) noexcept;
    int (*close)(void* stream) noexcept;
    int (*seekEnd)(void* stream, std::int32_t offset) noexcept;
    std::int32_t (*tell)(void* stream) noexcept;
    void (*clearError)(void* stream) noexcept;
    bool (*streamError)(void* stream) noexcept;
    int* (*systemError)() noexcept;
    char* (*duplicate)(const char* path) noexcept = nullptr;
    // The original lifecycle reports the attempted write before returning control to the replay caller.
    void (*invalidEntryWrite)(std::uint32_t address) noexcept = nullptr;
};

LegacyZipArchive* openLegacyZipArchive(const char* path, unsigned flags, int* code,
    const LegacyZipArchiveReadOps& ops, LegacyZipLifecycle lifecycle = LegacyZipLifecycle::retainResources) noexcept;

std::uint16_t readLegacyZip16(const unsigned char*& cursor) noexcept;
std::uint32_t readLegacyZip32(const unsigned char*& cursor) noexcept;
char* readLegacyZipField(void* stream, std::uint32_t length, bool name, LegacyZipError* error,
    const LegacyZipDirectoryReadOps& ops) noexcept;
char* copyLegacyZipField(const unsigned char*& cursor, std::uint32_t length, bool name, LegacyZipError* error,
    void* (*allocate)(std::size_t) noexcept) noexcept;
int readLegacyZipDirEntry(LegacyZipDirEntry& entry, void* stream, const unsigned char** cursor,
    std::uint32_t* available, bool local, LegacyZipError* error, const LegacyZipDirectoryReadOps& ops) noexcept;
int checkLegacyZipDirectory(void* stream, const LegacyZipDirectory& directory, LegacyZipError* error,
    const LegacyZipDirectoryReadOps& ops, LegacyZipLifecycle lifecycle = LegacyZipLifecycle::retainResources) noexcept;

struct LegacyZipFile {
    LegacyZipArchive* archive;
    LegacyZipError error;
    std::uint32_t flags;
    int compression;
    std::uint32_t offset, remaining, compressedRemaining, crc, expectedCrc;
    unsigned char* buffer;
    z_stream_s* inflater;

    int fill(void* output, std::uint32_t bytes, const LegacyZipIo& io) noexcept;
    void getError(int* zip, int* system) const noexcept;
};

struct LegacyZipOpenOps {
    const LegacyZipHeap& heap;
    const LegacyZipIo& io;
    std::uint32_t (*dataOffset)(LegacyZipArchive& archive, int index) noexcept;
    // Reports the original 32-bit null access without dereferencing it.
    void (*replayFault)(std::uintptr_t address, bool write, std::uint32_t value) noexcept = nullptr;
};

struct LegacyZipTemporaryOps {
    int (*create)(char* path) noexcept;
    void* (*open)(int descriptor, const char* mode) noexcept;
    int (*close)(int descriptor) noexcept;
};

struct LegacyZipArchiveCloseOps {
    const LegacyZipOpenOps& files;
    const LegacyZipDirectoryWriteOps& directory;
    const LegacyZipTransferOps& transfer;
    void* (*openRead)(const char* path) noexcept;
    void* (*createTemporary)(char* path) noexcept;
    int (*close)(void* stream) noexcept;
    int (*remove)(const char* path) noexcept;
    int (*replace)(const char* temporary, const char* path) noexcept;
    void (*setArchiveMode)(const char* path) noexcept;
    char* (*duplicate)(const char* name) noexcept = nullptr;
    const LegacyZipTemporaryOps* temporaryOps = nullptr;
};

struct LegacyZipCloseEntry {
    int index;
    const char* name;
};

int compareLegacyZipCloseEntries(const void* left, const void* right) noexcept;
int closeLegacyZipArchive(LegacyZipArchive* archive, const LegacyZipArchiveCloseOps& ops,
    LegacyZipLifecycle lifecycle = LegacyZipLifecycle::retainResources);

struct LegacyZipEntrySource {
    LegacyZipFile* file;
    LegacyZipFileInfo info;
    std::int32_t start, remaining;
    LegacyZipIo io;
    void (*release)(void*) noexcept;
    LegacyZipError error;
};

struct LegacyZipEntrySourceImage {
    std::uint32_t file;
    // This record contains the original 32-bit string address, followed by the six metadata words.
    std::uint32_t info[7];
    std::int32_t start, remaining;
};

static_assert(sizeof(LegacyZipEntrySourceImage) == 40);
static_assert(offsetof(LegacyZipEntrySourceImage, remaining) == 36);

struct LegacyZipEntrySourceReplay {
    void* context;
    int (*read)(void*, std::uint32_t file, void* buffer, std::uint32_t size) noexcept;
    void (*close)(void*, std::uint32_t file) noexcept;
    void (*error)(void*, std::uint32_t file, void* output) noexcept;
    void (*release)(void*, LegacyZipEntrySourceImage&) noexcept;
};

std::int32_t readOriginalLegacyZipEntrySource(LegacyZipEntrySourceImage& source, void* data, std::uint32_t size,
    int command, const LegacyZipEntrySourceReplay& ops) noexcept;
std::int32_t readLegacyZipEntrySource(void* context, void* data, std::uint32_t size, int command);
LegacyZipSource* newLegacyZipEntrySource(LegacyZipArchive* destination, LegacyZipArchive* source,
    int index, unsigned flags, std::int32_t start, std::int32_t length, const LegacyZipOpenOps& ops,
    LegacyZipLifecycle lifecycle = LegacyZipLifecycle::retainResources);

int legacyZipRead(LegacyZipFile* file, void* output, std::uint32_t bytes, const LegacyZipIo& io) noexcept;
int legacyZipClose(LegacyZipFile* file, void (*release)(void*) noexcept) noexcept;
void freeLegacyZipArchive(LegacyZipArchive* archive, void (*release)(void*) noexcept,
    int (*closeStream)(void*) noexcept, LegacyZipLifecycle lifecycle = LegacyZipLifecycle::retainResources);
LegacyZipFile* openLegacyZipIndex(LegacyZipArchive& archive, int index, unsigned options, const LegacyZipOpenOps& ops) noexcept;
LegacyZipFile* openLegacyZipFile(LegacyZipArchive& archive, const char* name, unsigned options, const LegacyZipOpenOps& ops) noexcept;
int legacyZipFileRangeCrc(void* stream, std::int32_t offset, std::uint32_t bytes, std::uint32_t& crc,
    LegacyZipError* error, const LegacyZipIo& io) noexcept;
// The caller's parser leaves any owned fields in the entry, even when it fails.
std::uint32_t readLegacyZipLocalFileOffset(LegacyZipArchive& archive, int index, const LegacyZipIo& io,
    int (*readLocalHeader)(LegacyZipDirEntry&, void*, LegacyZipError&) noexcept, void (*release)(void*) noexcept) noexcept;

}

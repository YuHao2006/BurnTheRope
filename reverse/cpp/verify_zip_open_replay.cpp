#include "legacy_zip.hpp"

struct ZipOpenProbeCallbacks {
    btr::LegacyZipHeap heap;
    btr::LegacyZipIo io;
    bool (*exists)(const char*) noexcept;
    void* (*open)(const char*) noexcept;
    int (*close)(void*) noexcept;
    int (*seekEnd)(void*, std::int32_t) noexcept;
    std::int32_t (*tell)(void*) noexcept;
    void (*clearError)(void*) noexcept;
    bool (*streamError)(void*) noexcept;
    int* (*systemError)() noexcept;
    char* (*duplicate)(const char*) noexcept;
    void (*invalidEntryWrite)(std::uint32_t) noexcept;
    btr::LegacyZipLifecycle lifecycle;
};

static_assert(sizeof(void*) == 4 && sizeof(btr::LegacyZipArchive) == 64);
static_assert(sizeof(btr::LegacyZipDirEntry) == 60 && sizeof(btr::LegacyZipEntry) == 20);

extern "C" __attribute__((visibility("default"))) btr::LegacyZipArchive* recovered_zip_open(
        const char* path, unsigned flags, int* error, const ZipOpenProbeCallbacks& callbacks) {
    const btr::LegacyZipArchiveReadOps ops{callbacks.heap, callbacks.io, callbacks.exists, callbacks.open,
        callbacks.close, callbacks.seekEnd, callbacks.tell, callbacks.clearError, callbacks.streamError,
        callbacks.systemError, callbacks.duplicate, callbacks.invalidEntryWrite};
    return btr::openLegacyZipArchive(path, flags, error, ops, callbacks.lifecycle);
}

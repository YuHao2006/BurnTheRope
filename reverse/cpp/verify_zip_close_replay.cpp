#include "legacy_zip.hpp"

struct ZipCloseProbeCallbacks {
    btr::LegacyZipHeap heap;
    btr::LegacyZipIo io;
    btr::LegacyZipTransferOps transfer;
    btr::LegacyZipDirectoryWriteOps directory;
    void* (*openRead)(const char*) noexcept;
    void* (*createTemporary)(char*) noexcept;
    int (*close)(void*) noexcept;
    int (*remove)(const char*) noexcept;
    int (*replace)(const char*, const char*) noexcept;
    void (*setArchiveMode)(const char*) noexcept;
    char* (*duplicate)(const char*) noexcept;
    btr::LegacyZipLifecycle lifecycle;
    btr::LegacyZipTemporaryOps temporaryOps;
    void (*fault)(std::uintptr_t, bool, std::uint32_t) noexcept;
};

struct ZipIndexProbeCallbacks {
    btr::LegacyZipHeap heap;
    btr::LegacyZipIo io;
    void (*fault)(std::uintptr_t, bool, std::uint32_t) noexcept;
};

static_assert(sizeof(void*) == 4 && sizeof(btr::LegacyZipArchive) == 64);
static_assert(sizeof(btr::LegacyZipDirEntry) == 60 && sizeof(btr::LegacyZipEntry) == 20);

namespace {

const btr::LegacyZipOpenOps* activeFiles;

int readLocalHeader(btr::LegacyZipDirEntry& entry, void* stream, btr::LegacyZipError& error) noexcept {
    return btr::readLegacyZipDirEntry(entry, stream, nullptr, nullptr, true, &error,
        {activeFiles->heap, activeFiles->io});
}

std::uint32_t dataOffset(btr::LegacyZipArchive& archive, int index) noexcept {
    return btr::readLegacyZipLocalFileOffset(archive, index, activeFiles->io, readLocalHeader,
        activeFiles->heap.release);
}

}

extern "C" __attribute__((visibility("default"))) int recovered_zip_close(
        btr::LegacyZipArchive* archive, const ZipCloseProbeCallbacks& callbacks) {
    const btr::LegacyZipOpenOps files{callbacks.heap, callbacks.io, dataOffset,
        callbacks.lifecycle == btr::LegacyZipLifecycle::original ? callbacks.fault : nullptr};
    activeFiles = &files;
    const btr::LegacyZipArchiveCloseOps ops{files, callbacks.directory, callbacks.transfer,
        callbacks.openRead, callbacks.createTemporary, callbacks.close, callbacks.remove,
        callbacks.replace, callbacks.setArchiveMode, callbacks.duplicate,
        callbacks.temporaryOps.create ? &callbacks.temporaryOps : nullptr};
    const int result = btr::closeLegacyZipArchive(archive, ops, callbacks.lifecycle);
    activeFiles = nullptr;
    return result;
}

extern "C" __attribute__((visibility("default"))) btr::LegacyZipFile* recovered_zip_fopen_index(
        btr::LegacyZipArchive& archive, int index, unsigned flags, const ZipIndexProbeCallbacks& callbacks) {
    const btr::LegacyZipOpenOps files{callbacks.heap, callbacks.io, dataOffset, callbacks.fault};
    activeFiles = &files;
    auto* file = btr::openLegacyZipIndex(archive, index, flags, files);
    activeFiles = nullptr;
    return file;
}

extern "C" __attribute__((visibility("default"))) int recovered_zip_fclose(
        btr::LegacyZipFile* file, void (*release)(void*) noexcept) {
    return btr::legacyZipClose(file, release);
}

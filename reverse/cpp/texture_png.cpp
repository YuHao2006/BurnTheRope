#include "game_file.hpp"
#include "texture_image.hpp"
#include "texture_png.hpp"

#include <algorithm>
#include <charconv>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <new>
#include <numeric>
#include <stdexcept>
#include <zlib.h>

#if defined(__SSE2__) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2) || defined(_M_X64)
#include <emmintrin.h>
#define BTR_PNG_SSE2 1
#elif defined(__ARM_NEON)
#include <arm_neon.h>
#define BTR_PNG_NEON 1
#endif

namespace btr {

template<class Storage>
static void releasePngContainer(Storage& storage) noexcept {
    Storage{}.swap(storage);
}

class PngIoError : public std::runtime_error {
public:
    using std::runtime_error::runtime_error;
};

namespace {
constexpr std::uint32_t pngStripNumber = 0x40000, pngStripText = 0x80000;
constexpr std::uint32_t pngErrorFlags = pngStripNumber | pngStripText;

int pngMessageNumberEnd(const char* message) noexcept {
    int end = 1;
    while (end < 15 && message[end] && message[end] != ' ') ++end;
    return end;
}

void printPngDiagnostic(std::FILE* output, bool warning, const char* message) {
    if (!output) return;
    const char* kind = warning ? "warning" : "error";
    if (*message == '#') {
        const auto end = pngMessageNumberEnd(message);
        if (end >= 2 && end < 15 && message[end] == ' ') {
            std::fprintf(output, "libpng %s no. %.*s: %s\n", kind, end - 1, message + 1, message + end);
            return;
        }
        if (!warning) {
            std::fprintf(output, "libpng error: %s, offset=%d\n", message, message[end] ? end : 15);
            return;
        }
    }
    std::fprintf(output, "libpng %s: %s\n", kind, message);
}
} // namespace

void setPngStripErrorNumbers(PngIoState* state, std::uint32_t mask) noexcept {
    if (state) state->memoryFlags &= mask & ~pngErrorFlags;
}

void reportPngWarning(PngIoState* state, const char* message, std::FILE* diagnostics) {
    if (!state) printPngDiagnostic(diagnostics, true, message);
    else if (state->warning) {
        if ((state->memoryFlags & pngErrorFlags) && *message == '#') message += pngMessageNumberEnd(message);
        state->warning(state->errorContext, message);
    }
}

void reportPngError(PngIoState* state, const char* message, std::FILE* diagnostics) {
    char number[15];
    if (state && (state->memoryFlags & pngErrorFlags)) {
        if (*message == '#') {
            const auto end = pngMessageNumberEnd(message);
            if (state->memoryFlags & pngStripText) {
                std::memcpy(number, message + 1, end - 1);
                number[end - 1] = '\0';
                message = number;
            } else {
                message += end;
            }
        } else if (state->memoryFlags & pngStripText) {
            message = "0";
        }
    }
    if (state && state->fatal) state->fatal(state->errorContext, message);
    printPngDiagnostic(diagnostics, false, message);
    if (state) throw PngIoError(message);
}

void formatPngChunkMessage(const std::uint8_t* name, const char* message, char (&output)[82]) noexcept {
    constexpr char hex[] = "0123456789ABCDEF";
    auto* out = output;
    for (unsigned i = 0; i < 4; ++i) {
        const unsigned byte = name[i];
        if ((byte | 32u) - 'a' <= 'z' - 'a') {
            *out++ = static_cast<char>(byte);
        } else {
            *out++ = '[';
            *out++ = hex[byte >> 4];
            *out++ = hex[byte & 15];
            *out++ = ']';
        }
    }
    if (message) {
        *out++ = ':';
        *out++ = ' ';
        unsigned remaining = 63;
        while (remaining-- && *message) *out++ = *message++;
    }
    *out = '\0';
}

void reportPngChunkWarning(PngIoState* state, const std::uint8_t* name, const char* message, std::FILE* diagnostics) {
    char output[82];
    if (state) formatPngChunkMessage(name, message, output);
    reportPngWarning(state, state ? output : message, diagnostics);
}

void reportPngChunkError(PngIoState* state, const std::uint8_t* name, const char* message, std::FILE* diagnostics) {
    char output[82];
    if (state) formatPngChunkMessage(name, message, output);
    reportPngError(state, state ? output : message, diagnostics);
}

[[noreturn]] static void failPngIo(PngIoState& state, const char* message) {
    reportPngError(&state, message);
    std::abort();
}

void readPngDefaultData(PngIoState* state, std::uint8_t* output, std::uint32_t count) {
    if (state && std::fread(output, 1, count, static_cast<std::FILE*>(state->io)) != count)
        failPngIo(*state, "Read Error");
}

void readPngIoData(void* context, std::uint8_t* output, std::uint32_t count) {
    auto* state = static_cast<PngIoState*>(context);
    if (state->read) state->read(state, output, count);
    else failPngIo(*state, "Call to NULL read function");
}

void setPngReadIo(PngIoState* state, void* io, PngIoRead read) {
    if (!state) return;
    state->io = io;
    state->read = read ? read : readPngDefaultData;
    if (state->write) {
        state->write = nullptr;
        reportPngWarning(state, "It's an error to set both read_data_fn and write_data_fn in the ");
        reportPngWarning(state, "same structure.  Resetting write_data_fn to NULL.");
    }
    state->flush = nullptr;
}

void initPngIo(PngIoState* state, void* io) noexcept {
    if (state) state->io = io;
}

void* getPngIoContext(const PngIoState* state) noexcept {
    return state ? state->io : nullptr;
}

void setPngErrorCallbacks(PngIoState* state, void* context, PngReport fatal, PngReport warning) noexcept {
    if (!state) return;
    state->errorContext = context;
    state->fatal = fatal;
    state->warning = warning;
}

void* getPngErrorContext(const PngIoState* state) noexcept {
    return state ? state->errorContext : nullptr;
}

void readPngLoaderFile(PngIoState* state, std::uint8_t* output, std::uint32_t count) noexcept {
    static_cast<GameFile*>(state->io)->read(output, count);
}

void* allocatePngLoaderMemory(PngIoState*, std::uint32_t count) {
    return ::operator new[](count);
}

void freePngLoaderMemory(PngIoState*, void* buffer) noexcept {
    if (buffer) ::operator delete[](buffer);
}

void setPngMemoryFunctions(PngIoState* state, void* context, PngAllocate allocate, PngFree release) noexcept {
    if (!state) return;
    state->memoryContext = context;
    state->allocate = allocate;
    state->release = release;
}

void* getPngMemoryContext(const PngIoState* state) noexcept {
    return state ? state->memoryContext : nullptr;
}

void* allocatePngDefault(PngIoState* state, std::uint32_t count) noexcept {
    return state && count ? std::malloc(count) : nullptr;
}

void freePngDefault(PngIoState* state, void* buffer) noexcept {
    if (state && buffer) std::free(buffer);
}

constexpr std::uint32_t pngAllowAllocationFailure = 0x100000;

void* allocatePngMemory(PngIoState* state, std::uint32_t count) {
    if (!state || !count) return nullptr;
    auto* buffer = state->allocate ? state->allocate(state, count) : allocatePngDefault(state, count);
    if (!buffer && !(state->memoryFlags & pngAllowAllocationFailure)) failPngIo(*state, "Out of Memory!");
    return buffer;
}

void freePngMemory(PngIoState* state, void* buffer) {
    if (!state || !buffer) return;
    if (state->release) state->release(state, buffer);
    else freePngDefault(state, buffer);
}

void* allocatePngMemoryWarn(PngIoState* state, std::uint32_t count) {
    if (!state) return nullptr;
    struct RestoreFlags {
        std::uint32_t& target;
        std::uint32_t saved;
        ~RestoreFlags() { target = saved; }
    } restore{state->memoryFlags, state->memoryFlags};
    state->memoryFlags |= pngAllowAllocationFailure;
    return allocatePngMemory(state, count);
}

void* allocatePngInflate(void* opaque, unsigned items, unsigned size) {
    auto* state = static_cast<PngIoState*>(opaque);
    const auto bytes = std::uint64_t(items) * size;
    if (bytes > std::numeric_limits<std::uint32_t>::max()) {
        reportPngWarning(state, "Potential overflow in png_zalloc()");
        return nullptr;
    }
    try {
        return allocatePngMemoryWarn(state, static_cast<std::uint32_t>(bytes));
    } catch (const std::bad_alloc&) {
        return nullptr;
    }
}

void freePngInflate(void* opaque, void* buffer) {
    freePngMemory(static_cast<PngIoState*>(opaque), buffer);
}

void copyPngMemory(PngIoState*, void* output, const void* input, std::uint32_t count) noexcept {
    std::memcpy(output, input, count);
}

void fillPngMemory(PngIoState*, void* output, int value, std::uint32_t count) noexcept {
    std::memset(output, value, count);
}

const char* getPngCopyright() noexcept {
    return "\n libpng version 1.2.24 - December 14, 2007\n"
        "   Copyright (c) 1998-2007 Glenn Randers-Pehrson\n"
        "   Copyright (c) 1996-1997 Andreas Dilger\n"
        "   Copyright (c) 1995-1996 Guy Eric Schalnat, Group 42, Inc.\n";
}

const char* getPngLibraryVersion() noexcept { return "1.2.24"; }
const char* getPngHeaderVersion() noexcept { return "1.2.24"; }

const char* getPngHeaderVersionDescription() noexcept {
    return " libpng version 1.2.24 - December 14, 2007\n\n";
}

std::uint32_t getPngVersionNumber() noexcept { return 10224; }
int getPngMmxSupport() noexcept { return -1; }
std::uint32_t getPngAssemblyFlags(const PngIoState*) noexcept { return 0; }
std::uint32_t getPngAssemblyFlagMask(int) noexcept { return 0; }

std::uint32_t getPngMmxFlagMask(int, int* compilerId) noexcept {
    *compilerId = -1;
    return 0;
}

std::uint8_t getPngMmxBitDepthThreshold(const PngIoState*) noexcept { return 0; }
std::uint32_t getPngMmxRowBytesThreshold(const PngIoState*) noexcept { return 0; }

void setPngAssemblyFlags(PngIoState* state, std::uint32_t) noexcept {
    if (state) state->assemblyFlags = 0;
}

void setPngMmxThresholds(PngIoState*, std::uint8_t, std::uint32_t) noexcept {}

const char* formatPngRfc1123(PngIoState* state, const PngChunkMetadata::Time& time) {
    if (!state) return nullptr;
    constexpr unsigned capacity = 29;
    if (!state->timeBuffer) state->timeBuffer = static_cast<char*>(allocatePngMemory(state, capacity));
    auto* buffer = state->timeBuffer;
    if (!buffer) return nullptr;
    static constexpr char months[][4] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
    auto* out = std::to_chars(buffer, buffer + capacity, time.day & 31u).ptr;
    *out++ = ' ';
    if (time.month) {
        std::memcpy(out, months[(time.month - 1u) % 12], 3);
        out += 3;
    }
    *out++ = ' ';
    out = std::to_chars(out, buffer + capacity, time.year).ptr;
    *out++ = ' ';
    const auto pair = [&out](unsigned value) {
        *out++ = static_cast<char>('0' + value / 10);
        *out++ = static_cast<char>('0' + value % 10);
    };
    pair(time.hour % 24u);
    *out++ = ':';
    pair(time.minute % 60u);
    *out++ = ':';
    pair(time.second % 61u);
    std::memcpy(out, " +0000", 7);
    return buffer;
}

struct PngReadSession {
    PngIoState io;
    z_stream inflater{};
    PngReadRows rows{};
    PngRowStream stream{inflater};
    PngChunkReader reader{rows, stream};
    bool inflaterStarted = false;
    PngFree objectRelease = nullptr;
    void* objectMemoryContext = nullptr;

    ~PngReadSession() {
        freePngMemory(&io, stream.scratch);
        rows.allocation.reset();
        releasePngContainer(rows.previous);
        rows.ditherColors.reset();
        releasePngContainer(rows.ditherIndexes);
        const std::array<PngGammaStorage::Table*, 3> gamma{&rows.gamma.output, &rows.gamma.fromLinear, &rows.gamma.toLinear};
        for (auto* table : gamma) releasePngContainer(table->bytes);
        reader.palette.reset();
        reader.alpha.reset();
        reader.histogram.reset();
        for (auto* table : gamma) {
            releasePngContainer(table->samples);
            releasePngContainer(table->banks);
        }
        freePngMemory(&io, io.timeBuffer);
        if (inflaterStarted) inflateEnd(&inflater);
        freePngMemory(&io, reader.progressiveSaveBuffer);
        freePngMemory(&io, reader.progressiveText);
    }
};

void* allocatePngStructWithMemory(PngStructType type, PngAllocate allocate, void* context) {
    std::uint32_t bytes;
    switch (type) {
    case PngStructType::read: bytes = sizeof(PngReadSession); break;
    case PngStructType::info: bytes = sizeof(PngChunkMetadata); break;
    default: return nullptr;
    }
    if (!allocate) return std::calloc(1, bytes);
    PngIoState state;
    state.memoryContext = context;
    auto* buffer = allocate(&state, bytes);
    if (buffer) std::memset(buffer, 0, bytes);
    return buffer;
}

void* allocatePngStruct(PngStructType type) {
    return allocatePngStructWithMemory(type, nullptr, nullptr);
}

void freePngStructWithMemory(void* buffer, PngFree release, void* context) {
    if (!buffer) return;
    if (!release) {
        std::free(buffer);
        return;
    }
    PngIoState state;
    state.memoryContext = context;
    release(&state, buffer);
}

void freePngStruct(void* buffer) {
    freePngStructWithMemory(buffer, nullptr, nullptr);
}

void initializePngInfo(PngChunkMetadata** info, std::uint32_t legacySize) {
    if (!*info) return;
    if (legacySize < 0x120) {
        (*info)->~PngChunkMetadata();
        freePngStruct(*info);
        auto* memory = allocatePngStruct(PngStructType::info);
        *info = memory ? new (memory) PngChunkMetadata{} : nullptr;
    } else {
        **info = PngChunkMetadata{};
    }
}

void initializeLegacyPngInfo(PngChunkMetadata* info, PngIoState* legacyMemory) {
    if (!info) return;
    info->~PngChunkMetadata();
    if (!legacyMemory) {
        freePngStruct(info);
        return;
    }
    freePngStructWithMemory(info, legacyMemory->release, legacyMemory->memoryContext);
    if (legacyMemory->allocate) createPngInfo(legacyMemory);
}

PngChunkMetadata* createPngInfo(PngIoState* state) {
    if (!state) return nullptr;
    auto* memory = allocatePngStructWithMemory(PngStructType::info, state->allocate, state->memoryContext);
    return memory ? new (memory) PngChunkMetadata{} : nullptr;
}

static void releasePngChunkPolicies(PngIoState& state) {
    if (state.reader && state.reader->chunkPolicyCount) {
        state.reader->chunkPolicies = nullptr;
        state.reader->chunkPolicyCount = 0;
        std::vector<std::uint8_t>().swap(state.reader->ownedPolicies);
    }
}

void resetPngInfoData(PngIoState& state, PngChunkMetadata& info) {
    freePngData(state.reader, &info, 0x7fff, -1);
    info = PngChunkMetadata{};
    releasePngChunkPolicies(state);
}

void destroyPngInfo(PngIoState* state, PngChunkMetadata** info) {
    if (!state || !info || !*info) return;
    freePngData(state->reader, *info, 0x7fff, -1);
    (*info)->~PngChunkMetadata();
    releasePngChunkPolicies(*state);
    freePngStructWithMemory(*info, state->release, state->memoryContext);
    *info = nullptr;
}

static void startPngReadSession(PngReadSession& session, bool legacy, std::FILE* diagnostics = stderr) {
    auto& state = session.io;
    auto& stream = session.stream;
    stream.scratchSize = 8192;
    try {
        stream.scratch = static_cast<std::uint8_t*>(allocatePngMemory(&state, stream.scratchSize));
    } catch (const std::bad_alloc&) {
        reportPngError(&state, "Out of Memory!", diagnostics);
    }
    auto& inflate = session.inflater;
    inflate.opaque = &state;
    inflate.zalloc = allocatePngInflate;
    inflate.zfree = freePngInflate;
    const int result = inflateInit(&inflate);
    if (result != Z_OK) {
        const char* text = result == Z_MEM_ERROR || result == Z_STREAM_ERROR ?
            (legacy ? "zlib memory" : "zlib memory error") :
            result == Z_VERSION_ERROR ? (legacy ? "zlib version" : "zlib version error") : "Unknown zlib error";
        reportPngError(&state, text, diagnostics);
    }
    session.inflaterStarted = true;
    inflate.next_out = stream.scratch;
    inflate.avail_out = stream.scratchSize;
    setPngReadIo(&state, nullptr, nullptr);
    stream.context = &state;
    stream.read = readPngIoData;
    stream.warning = [](void* context, const char* message) {
        reportPngWarning(static_cast<PngIoState*>(context), message);
    };
    stream.fatal = [](void* context, const char* message) { failPngIo(*static_cast<PngIoState*>(context), message); };
}

PngReadSession* createPngReadSessionWithMemory(const char* version, void* errorContext, PngReport fatal, PngReport warning,
    void* memoryContext, PngAllocate allocate, PngFree release) {
    void* memory;
    try {
        memory = allocatePngStructWithMemory(PngStructType::read, allocate, memoryContext);
    } catch (const std::bad_alloc&) {
        return nullptr;
    }
    if (!memory) return nullptr;
    auto* session = new (memory) PngReadSession{};
    session->objectRelease = release;
    session->objectMemoryContext = memoryContext;
    const auto cleanup = [release, memoryContext](PngReadSession* value) {
        value->~PngReadSession();
        freePngStructWithMemory(value, release, memoryContext);
    };
    std::unique_ptr<PngReadSession, decltype(cleanup)> guard(session, cleanup);
    auto& state = session->io;
    auto& stream = session->stream;
    state.reader = &session->reader;
    std::memset(stream.chunkName, 0, sizeof(stream.chunkName));
    const auto* compatibleVersion = getPngLibraryVersion();
    setPngMemoryFunctions(&state, memoryContext, allocate, release);
    setPngErrorCallbacks(&state, errorContext, fatal, warning);
    try {
        if (!version || std::strcmp(version, compatibleVersion) != 0) {
            state.memoryFlags |= 0x20000;
            if (!version || version[0] != '1' || !version[1] || version[2] != '2') {
                if (warning) {
                    char text[80];
                    if (version) {
                        std::snprintf(text, sizeof(text), "Application was compiled with png.h from libpng-%.20s", version);
                        warning(errorContext, text);
                    }
                    warning(errorContext, "Application  is  running with png.c from libpng-1.2.24");
                }
                state.memoryFlags = 0;
                failPngIo(state, "Incompatible libpng version in application and library");
            }
        }
        startPngReadSession(*session, false);
        return guard.release();
    } catch (const PngIoError&) {
        return nullptr;
    }
}

PngReadSession* createPngReadSession(const char* version, void* errorContext, PngReport fatal, PngReport warning) {
    return createPngReadSessionWithMemory(version, errorContext, fatal, warning, nullptr, nullptr, nullptr);
}

void initializeLegacyPngReader(PngReadSession** owner, const char* version, std::uint32_t readerSize,
        std::FILE* diagnostics) {
    if (!owner || !*owner) return;
    auto* session = *owner;
    if (!version || std::strcmp(version, getPngLibraryVersion()) != 0) {
        session->io.warning = nullptr;
        reportPngWarning(&session->io, "Application uses deprecated png_read_init() and should be recompiled.", diagnostics);
    }
    const auto release = session->objectRelease;
    auto* memory = session->objectMemoryContext;
    session->~PngReadSession();
    if (readerSize < 0x268) {
        freePngStructWithMemory(session, release, memory);
        *owner = static_cast<PngReadSession*>(allocatePngStruct(PngStructType::read));
        if (!*owner) throw std::bad_alloc();
        session = new (*owner) PngReadSession{};
    } else {
        session = new (session) PngReadSession{};
        session->objectRelease = release;
        session->objectMemoryContext = memory;
    }
    *owner = session;
    session->io.reader = &session->reader;
    startPngReadSession(*session, true, diagnostics);
}

void initializeLegacyPngReaderWithSizes(PngReadSession* session, const char* version,
        std::uint32_t readerSize, std::uint32_t infoSize, std::FILE* diagnostics) {
    if (!session) return;
    auto& io = session->io;
    if (readerSize < 0x268 || infoSize < 0x120) {
        io.warning = nullptr;
        char text[80];
        if (version) {
            std::snprintf(text, sizeof(text), "Application was compiled with png.h from libpng-%.20s", version);
            reportPngWarning(&io, text, diagnostics);
        }
        reportPngWarning(&io, "Application  is  running with png.c from libpng-1.2.24", diagnostics);
        io.fatal = nullptr;
        io.memoryFlags = 0;
        reportPngError(&io, readerSize < 0x268 ?
            "The png struct allocated by the application for reading is too small." :
            "The info struct allocated by application for reading is too small.", diagnostics);
    }
    initializeLegacyPngReader(&session, version, readerSize, diagnostics);
}

void initializeLegacyPngReader(PngReadSession* session, std::FILE* diagnostics) {
    initializeLegacyPngReaderWithSizes(session, "1.0.6 or earlier", 0, 0, diagnostics);
}

PngIoState& pngReadSessionIo(PngReadSession& session) noexcept { return session.io; }
PngChunkReader& pngReadSessionReader(PngReadSession& session) noexcept { return session.reader; }

void setPngCompressionBufferSize(PngReadSession* session, std::uint32_t bytes) {
    if (!session) return;
    auto& stream = session->stream;
    freePngMemory(&session->io, stream.scratch);
    stream.scratch = nullptr;
    stream.inflate.next_out = nullptr;
    stream.inflate.avail_out = 0;
    stream.scratchSize = bytes;
    stream.scratch = static_cast<std::uint8_t*>(allocatePngMemory(&session->io, bytes));
    stream.inflate.next_out = stream.scratch;
    stream.inflate.avail_out = bytes;
}

std::uint32_t getPngCompressionBufferSize(const PngRowStream* stream) noexcept {
    return stream ? stream->scratchSize : 0;
}

std::uint32_t getPngUserWidthLimit(const PngChunkReader* reader) noexcept {
    return reader ? reader->widthLimit : 0;
}

std::uint8_t getPngRgbToGrayStatus(const PngChunkReader* reader) noexcept {
    return reader ? reader->rows.transforms.rgbToGrayStatus : 0;
}

std::uint32_t getPngUserHeightLimit(const PngChunkReader* reader) noexcept {
    return reader ? reader->heightLimit : 0;
}

void setPngInvalid(const PngChunkReader* reader, PngChunkMetadata* info, std::uint32_t mask) noexcept {
    if (reader && info) info->valid &= ~mask;
}

void resetPngReadSession(PngReadSession& session, PngChunkMetadata* info, PngChunkMetadata* endInfo) {
    auto& io = session.io;
    if (info) resetPngInfoData(io, *info);
    if (endInfo && endInfo != info) resetPngInfoData(io, *endInfo);
    const auto fatal = io.fatal;
    const auto warning = io.warning;
    auto* errorContext = io.errorContext;
    const auto release = io.release;
    const auto objectRelease = session.objectRelease;
    auto* objectMemoryContext = session.objectMemoryContext;
    session.~PngReadSession();
    auto* cleared = new (&session) PngReadSession{};
    cleared->objectRelease = objectRelease;
    cleared->objectMemoryContext = objectMemoryContext;
    cleared->io.reader = &cleared->reader;
    cleared->io.release = release;
    setPngErrorCallbacks(&cleared->io, errorContext, fatal, warning);
    cleared->reader.widthLimit = cleared->reader.heightLimit = 0;
    std::memset(cleared->stream.chunkName, 0, sizeof(cleared->stream.chunkName));
}

void destroyPngReadSession(PngReadSession** session, PngChunkMetadata** info, PngChunkMetadata** endInfo) {
    if (!session || !*session) return;
    auto* decoder = *session;
    auto* first = info ? *info : nullptr;
    auto* last = endInfo ? *endInfo : nullptr;
    const auto release = decoder->io.release;
    auto* context = decoder->io.memoryContext;
    const auto objectRelease = decoder->objectRelease;
    auto* objectMemoryContext = decoder->objectMemoryContext;
    if (first) {
        freePngData(&decoder->reader, first, 0x7fff, -1);
        first->~PngChunkMetadata();
    }
    if (last && last != first) {
        freePngData(&decoder->reader, last, 0x7fff, -1);
        last->~PngChunkMetadata();
    }
    if (first || last) releasePngChunkPolicies(decoder->io);
    decoder->~PngReadSession();
    if (first) freePngStructWithMemory(first, release, context);
    if (last && last != first) freePngStructWithMemory(last, release, context);
    if (info) *info = nullptr;
    if (endInfo) *endInfo = nullptr;
    freePngStructWithMemory(decoder, objectRelease, objectMemoryContext);
    *session = nullptr;
}

void setPngReadStatus(PngRowStream* stream, PngRowStatus callback) noexcept {
    if (stream) stream->status = callback;
}

std::uint32_t getPngValid(const PngChunkReader* reader, const PngChunkMetadata* info, std::uint32_t mask) noexcept {
    return reader && info ? info->valid & mask : 0;
}

std::uint32_t getPngRowBytes(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return reader && info ? info->image.row.rowBytes : 0;
}

std::uint8_t* const* getPngRows(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return reader && info ? info->rows : nullptr;
}

void setPngDataFreer(PngChunkReader* reader, PngChunkMetadata* info, int owner, std::uint32_t mask) {
    if (!reader || !info) return;
    if (owner == 1) info->freeFlags |= mask;
    else if (owner == 2) info->freeFlags &= ~mask;
    else if (reader->stream.warning) reader->stream.warning(reader->stream.context, "Unknown freer parameter in png_data_freer.");
}

void freePngData(PngChunkReader* reader, PngChunkMetadata* info, std::uint32_t mask, int index, PngDecodedRows* storage) noexcept {
    if (!reader || !info) return;
    const bool all = index == -1;
    const auto owned = info->freeFlags & mask;
    auto& transforms = reader->rows.transforms;
    if (owned & 0x4000) {
        if (all) releasePngContainer(info->text);
        else if (static_cast<unsigned>(index) < info->text.size()) {
            auto& entry = info->text[index];
            releasePngContainer(entry.keyword);
            releasePngContainer(entry.text);
        }
    }
    if (owned & 0x2000) {
        if (info->alpha == reader->alpha.get()) {
            if (transforms.alpha == info->alpha) transforms.alpha = nullptr;
            reader->alpha.reset();
        }
        info->alpha = nullptr;
        info->valid &= ~0x10u;
    }
    if (owned & 0x100) info->valid &= ~0x4000u;
    if (owned & 0x80) {
        releasePngContainer(info->calibration.purpose);
        releasePngContainer(info->calibration.units);
        releasePngContainer(info->calibration.parameters);
        info->valid &= ~0x400u;
    }
    if (owned & 0x10) {
        releasePngContainer(info->iccName);
        releasePngContainer(info->iccProfile);
        info->valid &= ~0x1000u;
    }
    if (owned & 0x20) {
        if (all) {
            releasePngContainer(info->suggestedPalettes);
            info->valid &= ~0x2000u;
        } else if (static_cast<unsigned>(index) < info->suggestedPalettes.size()) {
            auto& entry = info->suggestedPalettes[index];
            if (!entry.entries.empty()) entry.releasedEntries = static_cast<std::uint32_t>(entry.entries.size());
            releasePngContainer(entry.name);
            releasePngContainer(entry.entries);
        }
    }
    if (!reader->pendingUnknown.data.empty()) releasePngContainer(reader->pendingUnknown.data);
    if (owned & 0x200) {
        if (all) releasePngContainer(info->unknown);
        else if (static_cast<unsigned>(index) < info->unknown.size()) {
            auto& entry = info->unknown[index];
            if (!entry.data.empty()) entry.releasedSize = static_cast<std::uint32_t>(entry.data.size());
            releasePngContainer(entry.data);
        }
    }
    if (owned & 8) {
        if (info->histogram == reader->histogram.get()) reader->histogram.reset();
        info->histogram = nullptr;
        info->valid &= ~0x40u;
    }
    if (owned & 0x1000) {
        if (info->palette == reader->palette.get()) {
            if (transforms.palette == info->palette) transforms.palette = nullptr;
            reader->palette.reset();
        }
        info->palette = nullptr;
        info->paletteCount = 0;
        info->valid &= ~8u;
    }
    if (owned & 0x40) {
        info->rows = nullptr;
        info->valid &= ~0x8000u;
        if (storage) {
            storage->pointers.clear();
            storage->pixels.clear();
        }
    }
    info->freeFlags &= ~(all ? mask : mask & ~0x4220u);
}

void setPngRows(PngChunkReader* reader, PngChunkMetadata* info, PngDecodedRows& storage, std::uint8_t* const* rows) noexcept {
    if (!reader || !info) return;
    if (info->rows && info->rows != rows)
        freePngData(reader, info, 0x40, 0, &storage);
    info->rows = rows;
    if (rows) info->valid |= 0x8000;
}

std::uint32_t getPngImageWidth(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return reader && info ? info->image.row.width : 0;
}

std::uint32_t getPngImageHeight(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return reader && info ? info->height : 0;
}

std::uint8_t getPngBitDepth(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return reader && info ? info->image.row.bitDepth : 0;
}

std::uint8_t getPngColorType(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return reader && info ? info->image.row.color : 0;
}

std::uint8_t getPngFilterType(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return reader && info ? info->filter : 0;
}

std::uint8_t getPngInterlaceType(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return reader && info ? info->interlace : 0;
}

std::uint8_t getPngCompressionType(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return reader && info ? info->compression : 0;
}

std::uint8_t getPngChannels(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return reader && info ? info->image.row.channels : 0;
}

std::uint32_t getPngXPixelsPerMeter(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return getPngValid(reader, info, 0x80) && info->densityUnit == 1 ? info->pixelsPerUnitX : 0;
}

std::uint32_t getPngYPixelsPerMeter(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return getPngValid(reader, info, 0x80) && info->densityUnit == 1 ? info->pixelsPerUnitY : 0;
}

std::uint32_t getPngPixelsPerMeter(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return getPngValid(reader, info, 0x80) && info->densityUnit == 1 && info->pixelsPerUnitX == info->pixelsPerUnitY
        ? info->pixelsPerUnitX : 0;
}

float getPngPixelAspectRatio(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return getPngValid(reader, info, 0x80) && info->pixelsPerUnitX
        ? static_cast<float>(info->pixelsPerUnitY) / static_cast<float>(info->pixelsPerUnitX) : 0.0f;
}

std::int32_t getPngXOffsetMicrons(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return getPngValid(reader, info, 0x100) && info->offsetUnit == 1 ? info->offsetX : 0;
}

std::int32_t getPngYOffsetMicrons(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return getPngValid(reader, info, 0x100) && info->offsetUnit == 1 ? info->offsetY : 0;
}

std::int32_t getPngXOffsetPixels(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return getPngValid(reader, info, 0x100) && info->offsetUnit == 0 ? info->offsetX : 0;
}

std::int32_t getPngYOffsetPixels(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return getPngValid(reader, info, 0x100) && info->offsetUnit == 0 ? info->offsetY : 0;
}

const std::uint8_t* getPngSignature(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept {
    return reader && info ? info->signature : nullptr;
}

std::uint32_t getPngBackgroundColor(const PngChunkReader* reader, const PngChunkMetadata* info, const PngColor16** color) noexcept {
    if (!color || !getPngValid(reader, info, 0x20)) return 0;
    *color = &info->image.background;
    return 0x20;
}

std::uint32_t getPngChromaticity(const PngChunkReader* reader, const PngChunkMetadata* info,
        const std::array<double*, 8>& values) noexcept {
    if (!getPngValid(reader, info, 4)) return 0;
    for (std::size_t i = 0; i < values.size(); ++i) if (values[i]) *values[i] = info->chromaticity[i];
    return 4;
}

std::uint32_t getPngChromaticityFixed(const PngChunkReader* reader, const PngChunkMetadata* info,
        const std::array<std::int32_t*, 8>& values) noexcept {
    if (!getPngValid(reader, info, 4)) return 0;
    for (std::size_t i = 0; i < values.size(); ++i) if (values[i]) *values[i] = info->fixedChromaticity[i];
    return 4;
}

std::uint32_t getPngFileGamma(const PngChunkReader* reader, const PngChunkMetadata* info, double* gamma) noexcept {
    if (!gamma || !getPngValid(reader, info, 1)) return 0;
    *gamma = info->image.fileGamma;
    return 1;
}

std::uint32_t getPngFileGammaFixed(const PngChunkReader* reader, const PngChunkMetadata* info, std::uint32_t* gamma) noexcept {
    if (!gamma || !getPngValid(reader, info, 1)) return 0;
    *gamma = info->image.fixedGamma;
    return 1;
}

std::uint32_t getPngSrgb(const PngChunkReader* reader, const PngChunkMetadata* info, unsigned* intent) noexcept {
    if (!intent || !getPngValid(reader, info, 0x800)) return 0;
    *intent = info->srgbIntent;
    return 0x800;
}

std::uint32_t getPngHistogram(const PngChunkReader* reader, const PngChunkMetadata* info, const std::uint16_t** histogram) noexcept {
    if (!histogram || !getPngValid(reader, info, 0x40)) return 0;
    *histogram = info->histogram;
    return 0x40;
}

std::uint32_t getPngOffset(const PngChunkReader* reader, const PngChunkMetadata* info,
        std::int32_t* x, std::int32_t* y, unsigned* unit) noexcept {
    if (!x || !y || !unit || !getPngValid(reader, info, 0x100)) return 0;
    *x = info->offsetX;
    *y = info->offsetY;
    *unit = info->offsetUnit;
    return 0x100;
}

std::uint32_t getPngDensity(const PngChunkReader* reader, const PngChunkMetadata* info,
        std::uint32_t* x, std::uint32_t* y, unsigned* unit) noexcept {
    if (!getPngValid(reader, info, 0x80)) return 0;
    if (x) *x = info->pixelsPerUnitX;
    if (y) *y = info->pixelsPerUnitY;
    if (unit) *unit = info->densityUnit;
    return (x || y || unit) ? 0x80 : 0;
}

std::uint32_t getPngPalette(const PngChunkReader* reader, const PngChunkMetadata* info, const std::uint8_t** rgb, unsigned* count) noexcept {
    if (!rgb || !getPngValid(reader, info, 8)) return 0;
    *rgb = info->palette;
    *count = info->paletteCount;
    return 8;
}

std::uint32_t getPngSignificantBits(const PngChunkReader* reader, const PngChunkMetadata* info, const PngColor8** color) noexcept {
    if (!color || !getPngValid(reader, info, 2)) return 0;
    *color = &info->significant;
    return 2;
}

std::uint32_t getPngTime(const PngChunkReader* reader, const PngChunkMetadata* info, const PngChunkMetadata::Time** time) noexcept {
    if (!time || !getPngValid(reader, info, 0x200)) return 0;
    *time = &info->time;
    return 0x200;
}

std::uint32_t getPngTransparency(const PngChunkReader* reader, const PngChunkMetadata* info,
        const std::uint8_t** alpha, unsigned* count, const PngColor16** transparent) noexcept {
    if (!getPngValid(reader, info, 0x10)) return 0;
    const bool indexed = info->image.row.color == 3;
    if (alpha) *alpha = indexed ? info->alpha : nullptr;
    if (count) *count = info->image.transparencyCount;
    if (transparent) *transparent = &info->transparent;
    return (count || (indexed ? alpha != nullptr : transparent != nullptr)) ? 0x10 : 0;
}

void setPngTime(const PngChunkReader* reader, PngChunkMetadata* info, const PngChunkMetadata::Time& time) noexcept {
    if (!reader || !info || (reader->rows.transforms.mode & 0x200)) return;
    info->time = time;
    info->valid |= 0x200;
}

void setPngSignificantBits(const PngChunkReader* reader, PngChunkMetadata* info, const PngColor8& significant) noexcept {
    if (!reader || !info) return;
    info->significant = significant;
    info->valid |= 2;
}

void setPngOffset(const PngChunkReader* reader, PngChunkMetadata* info, std::int32_t x, std::int32_t y, std::uint8_t unit) noexcept {
    if (!reader || !info) return;
    info->valid |= 0x100;
    info->offsetX = x;
    info->offsetY = y;
    info->offsetUnit = unit;
}

void setPngDensity(const PngChunkReader* reader, PngChunkMetadata* info, std::uint32_t x, std::uint32_t y, std::uint8_t unit) noexcept {
    if (!reader || !info) return;
    info->valid |= 0x80;
    info->pixelsPerUnitX = x;
    info->pixelsPerUnitY = y;
    info->densityUnit = unit;
}

int comparePngSignature(const std::uint8_t* bytes, std::uint32_t start, std::uint32_t count) noexcept {
    constexpr std::uint8_t signature[]{0x89, 'P', 'N', 'G', 13, 10, 26, 10};
    if (!count || start >= sizeof(signature)) return -1;
    return std::memcmp(bytes + start, signature + start, std::min<std::size_t>(count, sizeof(signature) - start));
}

bool checkPngSignature(const std::uint8_t* bytes, std::uint32_t count) noexcept {
    return comparePngSignature(bytes, 0, count) == 0;
}

void setPngSignatureBytes(std::uint8_t* consumed, int count, PngReport error, void* context) {
    if (!consumed) return;
    if (count > 8) error(context, "Too many bytes for PNG signature.");
    *consumed = static_cast<std::uint8_t>(std::max(0, count));
}

bool checkPngChunkName(const std::uint8_t* name, PngReport error, void* context) {
    for (unsigned i = 0; i < 4; ++i) {
        const unsigned letter = name[i] | 0x20u;
        if (letter < 'a' || letter > 'z') {
            if (error) error(context, "invalid chunk type");
            return false;
        }
    }
    return true;
}

std::uint16_t readPngUInt16(const std::uint8_t* data) noexcept {
    return static_cast<std::uint16_t>((std::uint16_t(data[0]) << 8) | data[1]);
}

std::uint32_t readPngUInt32(const std::uint8_t* data) noexcept {
    return (std::uint32_t(data[0]) << 24) | (std::uint32_t(data[1]) << 16) |
        (std::uint32_t(data[2]) << 8) | data[3];
}

std::int32_t readPngInt32(const std::uint8_t* data) noexcept { return static_cast<std::int32_t>(readPngUInt32(data)); }

std::uint32_t readPngUInt31(const std::uint8_t* data, PngReport error, void* context) {
    const auto value = readPngUInt32(data);
    if (value & 0x80000000u) error(context, "PNG unsigned integer out of range.");
    return value;
}

bool PngChunkCrc::checking() const noexcept { return ancillary ? (flags & 0x300) != 0x300 : (flags & 0x800) == 0; }

void PngChunkCrc::reset() noexcept { value = static_cast<std::uint32_t>(crc32(0, nullptr, 0)); }

void PngChunkCrc::calculate(const std::uint8_t* data, std::uint32_t bytes) noexcept {
    if (checking()) value = static_cast<std::uint32_t>(crc32(value, data, bytes));
}

void readPngCrc(PngChunkCrc* chunk, std::uint8_t* output, std::uint32_t bytes, PngRead source, void* context) {
    if (!chunk) return;
    source(context, output, bytes);
    chunk->calculate(output, bytes);
}

bool PngChunkCrc::error(PngRead source, void* context) const {
    const bool compare = checking();
    std::uint8_t bytes[4];
    source(context, bytes, sizeof(bytes));
    return compare && value != readPngUInt32(bytes);
}

bool PngChunkCrc::finish(std::uint32_t bytes, std::uint8_t* scratch, std::uint32_t scratchSize,
        PngRead source, PngReport warning, PngReport fatal, void* context) {
    while (bytes > scratchSize) {
        readPngCrc(this, scratch, scratchSize, source, context);
        bytes -= scratchSize;
    }
    if (bytes) readPngCrc(this, scratch, bytes, source, context);
    if (!error(source, context)) return false;
    const auto report = ancillary ? ((flags & 0x200) ? fatal : warning) : ((flags & 0x400) ? warning : fatal);
    report(context, "CRC error");
    return true;
}

void setPngCrcAction(PngChunkCrc* chunk, int critical, int ancillary, PngReport warning, void* context) {
    if (!chunk) return;
    if (critical == 2) warning(context, "Can't discard critical data on CRC error.");
    if (critical != 5) chunk->flags = (chunk->flags & ~0xc00u) | (critical == 3 ? 0x400u : critical == 4 ? 0xc00u : 0);
    if (ancillary != 5) chunk->flags = (chunk->flags & ~0x300u) |
        (ancillary == 1 ? 0x200u : ancillary == 3 ? 0x100u : ancillary == 4 ? 0x300u : 0);
}

namespace {

std::uint8_t paeth(int a, int b, int c) noexcept {
    const int p = a + b - c;
    const int left = std::abs(p - a), up = std::abs(p - b), diagonal = std::abs(p - c);
    if (left <= up && left <= diagonal) return static_cast<std::uint8_t>(a);
    return static_cast<std::uint8_t>(up <= diagonal ? b : c);
}

template<unsigned Filter>
void unfilter(std::uint8_t* row, const std::uint8_t* above, std::size_t count, unsigned pixelBytes) noexcept {
    std::size_t i = 0;
    for (; i < pixelBytes; ++i) row[i] += Filter == 3 ? above[i] / 2 : above[i];
    for (; i < count; ++i) {
        const auto a = row[i - pixelBytes], b = above[i];
        if constexpr (Filter == 3) row[i] += (unsigned(a) + b) / 2;
        if constexpr (Filter == 4) row[i] += paeth(a, b, above[i - pixelBytes]);
    }
}

}

bool restorePngRow(std::uint8_t* row, const std::uint8_t* above, std::size_t count,
        unsigned pixelBytes, int filter, PngReport warning, void* context) {
    switch (filter) {
    case 0: break;
    case 1:
        for (auto i = std::size_t{pixelBytes}; i < count; ++i) row[i] += row[i - pixelBytes];
        break;
    case 2:
        if (above) for (std::size_t i = 0; i < count; ++i) row[i] += above[i];
        break;
    case 3:
        if (above) unfilter<3>(row, above, count, pixelBytes);
        else for (auto i = std::size_t{pixelBytes}; i < count; ++i) row[i] += row[i - pixelBytes] / 2;
        break;
    case 4:
        if (above) unfilter<4>(row, above, count, pixelBytes);
        else for (auto i = std::size_t{pixelBytes}; i < count; ++i) row[i] += row[i - pixelBytes];
        break;
    default:
        if (warning) warning(context, "Ignoring bad adaptive filter type");
        if (count) row[0] = 0;
        return false;
    }
    return true;
}

namespace {

void updatePngRowSize(PngRowInfo& info) noexcept {
    info.pixelDepth = static_cast<std::uint8_t>(info.bitDepth * info.channels);
    info.rowBytes = info.pixelDepth < 8 ? (info.width * info.pixelDepth + 7) >> 3
                                        : info.width * (info.pixelDepth >> 3);
}

template<unsigned Depth, bool Scale>
void unpackPngSamples(std::uint8_t* row, unsigned width) noexcept {
    constexpr unsigned samplesPerByte = 8 / Depth;
    constexpr unsigned mask = (1u << Depth) - 1;
    constexpr unsigned multiplier = Scale ? 255 / mask : 1;
    const unsigned fullBytes = width / samplesPerByte;
    if (const auto remaining = width % samplesPerByte) {
        const unsigned packed = row[fullBytes];
        for (unsigned i = 0; i < remaining; ++i)
            row[fullBytes * samplesPerByte + i] = static_cast<std::uint8_t>(
                ((packed >> (8 - Depth * (i + 1))) & mask) * multiplier);
    }
    for (unsigned byte = fullBytes; byte-- != 0;) {
        const unsigned packed = row[byte];
        for (unsigned i = 0; i < samplesPerByte; ++i)
            row[byte * samplesPerByte + i] = static_cast<std::uint8_t>(
                ((packed >> (8 - Depth * (i + 1))) & mask) * multiplier);
    }
}

template<unsigned SampleBytes, bool Alpha>
void expandPngGraySamples(std::uint8_t* row, unsigned width) noexcept {
    constexpr unsigned inputBytes = SampleBytes * (Alpha ? 2 : 1);
    constexpr unsigned outputBytes = SampleBytes * (Alpha ? 4 : 3);
    for (unsigned i = width; i-- != 0;) {
        const auto* src = row + std::size_t(i) * inputBytes;
        auto* dst = row + std::size_t(i) * outputBytes;
        if constexpr (Alpha) {
            for (unsigned b = SampleBytes; b-- != 0;) dst[3 * SampleBytes + b] = src[SampleBytes + b];
        }
        // The first pixels can overlap their own source.
        for (unsigned c = 3; c-- != 0;) {
            for (unsigned b = SampleBytes; b-- != 0;) dst[c * SampleBytes + b] = src[b];
        }
    }
}

template<unsigned SampleBytes, unsigned Channels, bool After>
void fillPngSamples(std::uint8_t* row, unsigned width, std::uint32_t filler) noexcept {
    constexpr unsigned inputBytes = SampleBytes * Channels;
    constexpr unsigned outputBytes = inputBytes + SampleBytes;
    for (unsigned i = width; i > (After ? 1u : 0u);) {
        --i;
        const auto* src = row + std::size_t(i) * inputBytes;
        auto* dst = row + std::size_t(i) * outputBytes;
        auto* samples = dst + (After ? 0 : SampleBytes);
        for (unsigned b = inputBytes; b-- != 0;) samples[b] = src[b];
        auto* value = dst + (After ? inputBytes : 0);
        value[0] = static_cast<std::uint8_t>(filler);
        if constexpr (SampleBytes == 2) value[1] = static_cast<std::uint8_t>(filler >> 8);
    }
    if constexpr (After) {
        if (width) {
            row[inputBytes] = static_cast<std::uint8_t>(filler);
            if constexpr (SampleBytes == 2) row[inputBytes + 1] = static_cast<std::uint8_t>(filler >> 8);
        }
    }
}

template<unsigned SampleBytes, unsigned Channels>
void fillPngSamples(std::uint8_t* row, unsigned width, std::uint32_t filler, bool after) noexcept {
    if (after) fillPngSamples<SampleBytes, Channels, true>(row, width, filler);
    else fillPngSamples<SampleBytes, Channels, false>(row, width, filler);
}

template<unsigned SampleBytes, unsigned Channels>
void expandPngTransparency(std::uint8_t* row, unsigned width, std::uint32_t rowBytes,
        const PngColor16& transparent) noexcept {
    constexpr unsigned inputBytes = SampleBytes * Channels;
    constexpr unsigned outputBytes = inputBytes + SampleBytes;
    const std::uint16_t key[]{Channels == 1 ? transparent.gray : transparent.red, transparent.green, transparent.blue};
    for (unsigned i = width; i-- != 0;) {
        const auto* src = row + rowBytes - std::size_t(width - i) * inputBytes;
        auto* dst = row + std::size_t(i) * outputBytes;
        bool clear = true;
        for (unsigned c = 0; c < Channels; ++c) {
            if constexpr (SampleBytes == 1) clear &= src[c] == static_cast<std::uint8_t>(key[c]);
            else clear &= readPngUInt16(src + c * 2) == key[c];
        }
        for (unsigned b = inputBytes; b-- != 0;) dst[b] = src[b];
        const auto alpha = static_cast<std::uint8_t>(clear ? 0 : 255);
        dst[inputBytes] = alpha;
        if constexpr (SampleBytes == 2) dst[inputBytes + 1] = alpha;
    }
}

}

void chopPngRow(PngRowInfo& info, std::uint8_t* row) noexcept {
    if (info.bitDepth != 16) return;
    info.bitDepth = 8;
    updatePngRowSize(info);
    for (std::uint32_t i = 0; i < info.rowBytes; ++i) row[i] = row[std::size_t(i) * 2];
}

void grayPngRowToRgb(PngRowInfo& info, std::uint8_t* row) noexcept {
    if (info.bitDepth < 8 || (info.color & 2)) return;
    if (info.color == 0) {
        if (info.bitDepth == 8) expandPngGraySamples<1, false>(row, info.width);
        else expandPngGraySamples<2, false>(row, info.width);
    } else if (info.color == 4) {
        if (info.bitDepth == 8) expandPngGraySamples<1, true>(row, info.width);
        else expandPngGraySamples<2, true>(row, info.width);
    }
    info.color |= 2;
    info.channels += 2;
    updatePngRowSize(info);
}

void fillPngRow(PngRowInfo& info, std::uint8_t* row, std::uint32_t filler, std::uint8_t flags) noexcept {
    const bool after = (flags & 0x80) != 0;
    if (info.color == 0) {
        if (info.bitDepth == 8) fillPngSamples<1, 1>(row, info.width, filler, after);
        else if (info.bitDepth == 16) fillPngSamples<2, 1>(row, info.width, filler, after);
        else return;
        info.channels = 2;
    } else if (info.color == 2) {
        if (info.bitDepth == 8) fillPngSamples<1, 3>(row, info.width, filler, after);
        else if (info.bitDepth == 16) fillPngSamples<2, 3>(row, info.width, filler, after);
        else return;
        info.channels = 4;
    } else {
        return;
    }
    updatePngRowSize(info);
}

void expandPngPalette(PngRowInfo& info, std::uint8_t* row, const std::uint8_t* rgb,
        const std::uint8_t* alpha, int alphaCount) noexcept {
    if (info.color != 3 || info.bitDepth > 8) return;
    switch (info.bitDepth) {
    case 1: unpackPngSamples<1, false>(row, info.width); break;
    case 2: unpackPngSamples<2, false>(row, info.width); break;
    case 4: unpackPngSamples<4, false>(row, info.width); break;
    }
    if (alpha) {
        for (unsigned i = info.width; i-- != 0;) {
            const int index = row[i];
            auto* dst = row + std::size_t(i) * 4;
            std::memcpy(dst, rgb + index * 3, 3);
            dst[3] = index < alphaCount ? alpha[index] : 255;
        }
    } else {
        for (unsigned i = info.width; i-- != 0;) {
            const auto index = row[i];
            std::memcpy(row + std::size_t(i) * 3, rgb + index * 3, 3);
        }
    }
    info.bitDepth = 8;
    info.color = alpha ? 6 : 2;
    info.channels = alpha ? 4 : 3;
    updatePngRowSize(info);
}

void expandPngRow(PngRowInfo& info, std::uint8_t* row, const PngColor16* transparent) noexcept {
    if (info.color == 0) {
        auto gray = transparent ? transparent->gray : std::uint16_t{0};
        if (info.bitDepth < 8) {
            switch (info.bitDepth) {
            case 1: unpackPngSamples<1, true>(row, info.width); gray = (gray & 1) * 255; break;
            case 2: unpackPngSamples<2, true>(row, info.width); gray = (gray & 3) * 85; break;
            case 4: unpackPngSamples<4, true>(row, info.width); gray = (gray & 15) * 17; break;
            }
            info.bitDepth = info.pixelDepth = 8;
            info.rowBytes = info.width;
        }
        if (!transparent) return;
        const PngColor16 key{0, 0, 0, 0, gray};
        if (info.bitDepth == 8) expandPngTransparency<1, 1>(row, info.width, info.width, key);
        else if (info.bitDepth == 16) expandPngTransparency<2, 1>(row, info.width, info.rowBytes, key);
        info.color = 4;
        info.channels = 2;
    } else if (info.color == 2 && transparent) {
        if (info.bitDepth == 8) expandPngTransparency<1, 3>(row, info.width, info.rowBytes, *transparent);
        else if (info.bitDepth == 16) expandPngTransparency<2, 3>(row, info.width, info.rowBytes, *transparent);
        info.color = 6;
        info.channels = 4;
    } else {
        return;
    }
    updatePngRowSize(info);
}

void unpackPngRow(PngRowInfo& info, std::uint8_t* row) noexcept {
    if (info.bitDepth >= 8) return;
    switch (info.bitDepth) {
    case 1: unpackPngSamples<1, false>(row, info.width); break;
    case 2: unpackPngSamples<2, false>(row, info.width); break;
    case 4: unpackPngSamples<4, false>(row, info.width); break;
    }
    info.bitDepth = 8;
    updatePngRowSize(info);
}

namespace {

template<unsigned SampleBytes, unsigned Channels, bool Invert>
void changePngAlpha(const PngRowInfo& info, std::uint8_t* row) noexcept {
    constexpr unsigned pixelBytes = SampleBytes * Channels;
    auto* pixel = row + info.rowBytes;
    for (std::uint32_t i = 0; i < info.width; ++i) {
        pixel -= pixelBytes;
        if constexpr (Invert) {
            for (unsigned j = pixelBytes - SampleBytes; j < pixelBytes; ++j) pixel[j] ^= 255;
        } else {
            std::uint8_t alpha[SampleBytes];
            std::memcpy(alpha, pixel + pixelBytes - SampleBytes, SampleBytes);
            for (unsigned j = pixelBytes; j-- > SampleBytes;) pixel[j] = pixel[j - SampleBytes];
            std::memcpy(pixel, alpha, SampleBytes);
        }
    }
}

template<bool Invert>
void changePngAlpha(const PngRowInfo& info, std::uint8_t* row) noexcept {
    if (info.color == 4) {
        if (info.bitDepth == 8) changePngAlpha<1, 2, Invert>(info, row);
        else changePngAlpha<2, 2, Invert>(info, row);
    } else if (info.color == 6) {
        if (info.bitDepth == 8) changePngAlpha<1, 4, Invert>(info, row);
        else changePngAlpha<2, 4, Invert>(info, row);
    }
}

template<unsigned SampleBytes, unsigned Channels, bool AddGreen>
void changePngRgb(std::uint8_t* row, std::uint32_t width) noexcept {
    for (std::uint32_t i = 0; i < width; ++i, row += SampleBytes * Channels) {
        if constexpr (!AddGreen) {
            for (unsigned j = 0; j < SampleBytes; ++j) std::swap(row[j], row[2 * SampleBytes + j]);
        } else if constexpr (SampleBytes == 1) {
            row[0] += row[1];
            row[2] += row[1];
        } else {
            const unsigned green = readPngUInt16(row + 2);
            const unsigned red = readPngUInt16(row) + green;
            const unsigned blue = readPngUInt16(row + 4) + green;
            row[0] = static_cast<std::uint8_t>(red >> 8);
            row[1] = static_cast<std::uint8_t>(red);
            row[4] = static_cast<std::uint8_t>(blue >> 8);
            row[5] = static_cast<std::uint8_t>(blue);
        }
    }
}

template<bool AddGreen>
void changePngRgb(const PngRowInfo& info, std::uint8_t* row) noexcept {
    if (info.color == 2) {
        if (info.bitDepth == 8) changePngRgb<1, 3, AddGreen>(row, info.width);
        else if (info.bitDepth == 16) changePngRgb<2, 3, AddGreen>(row, info.width);
    } else if (info.color == 6) {
        if (info.bitDepth == 8) changePngRgb<1, 4, AddGreen>(row, info.width);
        else if (info.bitDepth == 16) changePngRgb<2, 4, AddGreen>(row, info.width);
    }
}

template<unsigned Depth>
void swapPngPackedSamples(std::uint8_t* row, std::uint32_t count) noexcept {
    for (std::uint32_t i = 0; i < count; ++i) {
        unsigned value = row[i];
        if constexpr (Depth == 1) value = ((value & 0x55) << 1) | ((value >> 1) & 0x55);
        if constexpr (Depth <= 2) value = ((value & 0x33) << 2) | ((value >> 2) & 0x33);
        row[i] = static_cast<std::uint8_t>((value << 4) | (value >> 4));
    }
}

}

void swapPngAlpha(const PngRowInfo& info, std::uint8_t* row) noexcept {
    changePngAlpha<false>(info, row);
}

void invertPngAlpha(const PngRowInfo& info, std::uint8_t* row) noexcept {
    changePngAlpha<true>(info, row);
}

void restorePngIntrapixel(const PngRowInfo& info, std::uint8_t* row) noexcept {
    changePngRgb<true>(info, row);
}

void invertPngGray(const PngRowInfo& info, std::uint8_t* row) noexcept {
    if (info.color == 0) {
        for (std::uint32_t i = 0; i < info.rowBytes; ++i) row[i] ^= 255;
    } else if (info.color == 4 && info.bitDepth == 8) {
        for (std::uint32_t i = 0; i < info.rowBytes; i += 2) row[i] ^= 255;
    } else if (info.color == 4 && info.bitDepth == 16) {
        for (std::uint32_t i = 0; i < info.rowBytes; i += 4) {
            row[i] ^= 255;
            row[i + 1] ^= 255;
        }
    }
}

void swapPngSampleBytes(const PngRowInfo& info, std::uint8_t* row) noexcept {
    if (info.bitDepth != 16) return;
    const auto samples = info.width * info.channels;
    for (std::uint32_t i = 0; i < samples; ++i, row += 2) std::swap(row[0], row[1]);
}

void swapPngPackedSamples(const PngRowInfo& info, std::uint8_t* row) noexcept {
    switch (info.bitDepth) {
    case 1: swapPngPackedSamples<1>(row, info.rowBytes); break;
    case 2: swapPngPackedSamples<2>(row, info.rowBytes); break;
    case 4: swapPngPackedSamples<4>(row, info.rowBytes); break;
    }
}

void swapPngRedBlue(const PngRowInfo& info, std::uint8_t* row) noexcept {
    changePngRgb<false>(info, row);
}

namespace {

template<unsigned Bytes, unsigned Channels>
void unshiftPngSamples(std::uint8_t* row, unsigned width, const std::array<unsigned, 4>& shift) noexcept {
    for (unsigned i = 0; i < width; ++i, row += Bytes * Channels) {
        for (unsigned c = 0; c < Channels; ++c) {
            if constexpr (Bytes == 1) {
                row[c] = static_cast<std::uint8_t>(row[c] >> shift[c]);
            } else {
                const auto value = readPngUInt16(row + 2 * c) >> shift[c];
                row[2 * c] = static_cast<std::uint8_t>(value >> 8);
                row[2 * c + 1] = static_cast<std::uint8_t>(value);
            }
        }
    }
}

template<unsigned Bytes, unsigned Channels>
void stripPngSamples(std::uint8_t* row, unsigned width, bool after) noexcept {
    constexpr unsigned inputBytes = Bytes * (Channels + 1);
    constexpr unsigned outputBytes = Bytes * Channels;
    for (auto i = after && width ? 1u : 0u; i < width; ++i) {
        const auto* src = row + std::size_t(i) * inputBytes + (after ? 0 : Bytes);
        auto* dst = row + std::size_t(i) * outputBytes;
        for (unsigned j = 0; j < outputBytes; ++j) dst[j] = src[j];
    }
}

template<unsigned Channels>
void ditherPngColors(std::uint8_t* row, unsigned width, const std::uint8_t* lookup) noexcept {
    const auto* src = row;
    for (unsigned i = 0; i < width; ++i, src += Channels) {
        const unsigned key = (unsigned(src[0] & 0xf8) << 7) | (unsigned(src[1] & 0xf8) << 2) | (src[2] >> 3);
        row[i] = lookup[key];
    }
}

}

void unshiftPngRow(const PngRowInfo& info, std::uint8_t* row, const PngColor8& significant) noexcept {
    if (info.color == 3) return;
    const int depth = info.bitDepth;
    const auto shiftBits = [depth](int bits) { return static_cast<unsigned>(std::max(0, depth - bits)); };
    const bool rgb = (info.color & 2) != 0, alpha = (info.color & 4) != 0;
    std::array<unsigned, 4> shift{};
    if (rgb) shift = {shiftBits(significant.red), shiftBits(significant.green), shiftBits(significant.blue), 0};
    else shift[0] = shiftBits(significant.gray);
    if (alpha) shift[rgb ? 3 : 1] = shiftBits(significant.alpha);
    if (!(shift[0] | shift[1] | shift[2] | shift[3])) return;
    if (depth == 4) {
        const auto n = shift[0];
        const auto mask = ((0xf0u >> n) & 0xf0u) | (0xfu >> n);
        for (unsigned i = 0; i < info.rowBytes; ++i) row[i] = static_cast<std::uint8_t>((row[i] >> n) & mask);
    } else if (depth == 2) {
        for (unsigned i = 0; i < info.rowBytes; ++i) row[i] = (row[i] >> 1) & 0x55;
    } else if (depth == 8) {
        if (rgb && alpha) unshiftPngSamples<1, 4>(row, info.width, shift);
        else if (rgb) unshiftPngSamples<1, 3>(row, info.width, shift);
        else if (alpha) unshiftPngSamples<1, 2>(row, info.width, shift);
        else unshiftPngSamples<1, 1>(row, info.width, shift);
    } else if (depth == 16) {
        if (rgb && alpha) unshiftPngSamples<2, 4>(row, info.width, shift);
        else if (rgb) unshiftPngSamples<2, 3>(row, info.width, shift);
        else if (alpha) unshiftPngSamples<2, 2>(row, info.width, shift);
        else unshiftPngSamples<2, 1>(row, info.width, shift);
    }
}

void stripPngFiller(PngRowInfo& info, std::uint8_t* row, std::uint32_t flags) noexcept {
    const bool after = (flags & 0x80) != 0;
    const bool stripAlpha = (flags & 0x400000) != 0;
    if ((info.color == 4 || info.color == 6) && !stripAlpha) return;
    if ((info.color == 2 || info.color == 6) && info.channels == 4) {
        if (info.bitDepth == 8) stripPngSamples<1, 3>(row, info.width, after);
        else stripPngSamples<2, 3>(row, info.width, after);
        info.channels = 3;
        info.pixelDepth = info.bitDepth == 8 ? 24 : 48;
        info.rowBytes = info.width * (info.pixelDepth >> 3);
    } else if ((info.color == 0 || info.color == 4) && info.channels == 2) {
        if (info.bitDepth == 8) stripPngSamples<1, 1>(row, info.width, after);
        else stripPngSamples<2, 1>(row, info.width, after);
        info.channels = 1;
        info.pixelDepth = info.bitDepth == 8 ? 8 : 16;
        info.rowBytes = info.width * (info.pixelDepth >> 3);
    }
    if (stripAlpha) info.color &= static_cast<std::uint8_t>(~4u);
}

namespace {

unsigned pngPaletteDistance(const std::uint8_t* a, const std::uint8_t* b) noexcept {
    return std::abs(int(a[0]) - b[0]) + std::abs(int(a[1]) - b[1]) + std::abs(int(a[2]) - b[2]);
}

void reducePngPaletteByFrequency(std::uint8_t* palette, unsigned count, unsigned maximum,
        const std::uint16_t* histogram, std::uint8_t* mapping) {
    std::array<unsigned, 256> order;
    for (unsigned i = 0; i < count; ++i) order[i] = (unsigned(histogram[i]) << 8) | (255 - i);
    for (unsigned end = count - 1; end >= maximum; --end) {
        bool changed = false;
        auto first = order[0];
        for (unsigned i = 0; i < end; ++i) {
            const auto second = order[i + 1];
            if (first < second) {
                order[i] = second;
                changed = true;
            } else {
                order[i] = first;
                first = second;
            }
        }
        order[end] = first;
        if (!changed) break;
    }
    unsigned replacement = count;
    const auto colorAt = [&order](unsigned i) { return 255u - (order[i] & 255u); };
    for (unsigned i = 0; i < maximum; ++i) {
        if (colorAt(i) < maximum) continue;
        do { --replacement; } while (colorAt(replacement) >= maximum);
        if (mapping) {
            std::swap_ranges(palette + i * 3, palette + i * 3 + 3, palette + replacement * 3);
            mapping[replacement] = static_cast<std::uint8_t>(i);
            mapping[i] = static_cast<std::uint8_t>(replacement);
        } else {
            std::memcpy(palette + i * 3, palette + replacement * 3, 3);
        }
    }
    if (!mapping) return;
    for (unsigned i = 0; i < count; ++i) {
        if (mapping[i] < maximum) continue;
        const auto* color = palette + mapping[i] * 3;
        unsigned nearest = 0, nearestDistance = pngPaletteDistance(color, palette);
        for (unsigned j = 1; j < maximum; ++j) {
            const unsigned distance = pngPaletteDistance(color, palette + j * 3);
            if (distance >= nearestDistance) continue;
            nearestDistance = distance;
            nearest = j;
        }
        mapping[i] = static_cast<std::uint8_t>(nearest);
    }
}

void reducePngPaletteByDistance(std::uint8_t* palette, unsigned count, unsigned maximum, std::uint8_t* mapping) {
    struct Pair { std::uint16_t next; std::uint8_t first, second; };
    constexpr auto noPair = std::numeric_limits<std::uint16_t>::max();
    std::array<std::uint8_t, 256> slotOf, indexAt, representative;
    std::iota(slotOf.data(), slotOf.data() + count, 0);
    std::iota(indexAt.data(), indexAt.data() + count, 0);
    if (mapping) std::iota(representative.data(), representative.data() + count, 0);
    std::array<std::uint16_t, 3 * 255 + 1> heads;
    std::vector<Pair> pairs;
    pairs.reserve(count * (count - 1) / 2);
    unsigned active = count;
    bool useLiveIndexes = false;
    for (unsigned limit = 96; active > maximum; limit += 96) {
        const unsigned distanceLimit = std::min<unsigned>(limit, heads.size() - 1);
        const auto previousActive = active;
        std::fill_n(heads.begin(), distanceLimit + 1, noPair);
        pairs.clear();
        for (unsigned first = 0; first + 1 < active; ++first) {
            for (unsigned second = first + 1; second < active; ++second) {
                const auto distance = pngPaletteDistance(palette + first * 3, palette + second * 3);
                if (distance > distanceLimit) continue;
                const auto position = static_cast<std::uint16_t>(pairs.size());
                pairs.push_back({heads[distance], useLiveIndexes ? indexAt[first] : static_cast<std::uint8_t>(first),
                    useLiveIndexes ? indexAt[second] : static_cast<std::uint8_t>(second)});
                heads[distance] = position;
            }
            if (pairs.empty()) break;
        }
        for (unsigned distance = 0; distance <= distanceLimit && active > maximum; ++distance) {
            for (auto link = heads[distance]; link != noPair && active > maximum; link = pairs[link].next) {
                const auto [next, first, second] = pairs[link];
                if (slotOf[first] >= active || slotOf[second] >= active) continue;
                const auto removed = active & 1 ? first : second;
                const auto survivor = active & 1 ? second : first;
                const auto slot = slotOf[removed];
                --active;
                if (active != slot) std::memcpy(palette + slot * 3, palette + active * 3, 3);
                if (mapping) representative[removed] = survivor;
                indexAt[slot] = indexAt[active];
                slotOf[indexAt[active]] = slot;
                slotOf[removed] = static_cast<std::uint8_t>(active);
                indexAt[active] = removed;
            }
        }
        // Once all color distances qualify, the same stale indexes would be retried forever.
        if (active == previousActive && distanceLimit == heads.size() - 1) useLiveIndexes = true;
    }
    // Merged colors keep their original IDs until the final palette slots have settled.
    if (mapping) for (unsigned i = 0; i < count; ++i) {
        unsigned index = i;
        while (representative[index] != index) {
            representative[index] = representative[representative[index]];
            index = representative[index];
        }
        mapping[i] = slotOf[index];
    }
}

void buildPngDitherLookup(std::uint8_t* lookup, const std::uint8_t* palette, unsigned count) {
    constexpr unsigned size = 32 * 32 * 32;
    std::memset(lookup, 0, size);
    if (count < 2) return;
    alignas(32) std::array<std::uint8_t, size> best;
    best.fill(255);
    std::array<std::uint64_t, size / 64> occupied{};
    for (unsigned color = 0; color < count; ++color) {
        const int red = palette[color * 3] >> 3;
        const int green = palette[color * 3 + 1] >> 3;
        const int blue = palette[color * 3 + 2] >> 3;
        const auto cell = (red * 32 + green) * 32 + blue;
        const auto bit = std::uint64_t{1} << (cell % 64);
        if (occupied[cell / 64] & bit) continue;
        occupied[cell / 64] |= bit;
        alignas(32) std::array<std::uint8_t, 32> blueDistance;
        for (int b = 0; b < 32; ++b) blueDistance[b] = static_cast<std::uint8_t>(std::abs(b - blue));
#if BTR_PNG_SSE2
        const auto colorIndex = _mm_set1_epi8(static_cast<char>(color));
#elif BTR_PNG_NEON
        const auto colorIndex = vdupq_n_u8(static_cast<std::uint8_t>(color));
#endif
        for (int r = 0; r < 32; ++r) {
            const auto dr = std::abs(r - red);
            for (int g = 0; g < 32; ++g) {
                const auto dg = std::abs(g - green);
                const auto subtotal = dr + dg;
                const auto longest = std::max(dr, dg);
                const auto offset = (r * 32 + g) * 32;
#if BTR_PNG_SSE2
                const auto sum = _mm_set1_epi8(static_cast<char>(subtotal));
                const auto longestRg = _mm_set1_epi8(static_cast<char>(longest));
                for (int b = 0; b < 32; b += 16) {
                    const auto db = _mm_load_si128(reinterpret_cast<const __m128i*>(blueDistance.data() + b));
                    const auto distance = _mm_add_epi8(_mm_add_epi8(sum, db), _mm_max_epu8(longestRg, db));
                    auto* bestAt = reinterpret_cast<__m128i*>(best.data() + offset + b);
                    auto* lookupAt = reinterpret_cast<__m128i*>(lookup + offset + b);
                    const auto prior = _mm_load_si128(bestAt);
                    const auto closest = _mm_min_epu8(prior, distance);
                    const auto keep = _mm_cmpeq_epi8(prior, closest);
                    _mm_storeu_si128(lookupAt, _mm_or_si128(_mm_and_si128(keep, _mm_loadu_si128(lookupAt)), _mm_andnot_si128(keep, colorIndex)));
                    _mm_store_si128(bestAt, closest);
                }
#elif BTR_PNG_NEON
                const auto sum = vdupq_n_u8(static_cast<std::uint8_t>(subtotal));
                const auto longestRg = vdupq_n_u8(static_cast<std::uint8_t>(longest));
                for (int b = 0; b < 32; b += 16) {
                    const auto db = vld1q_u8(blueDistance.data() + b);
                    const auto distance = vaddq_u8(vaddq_u8(sum, db), vmaxq_u8(longestRg, db));
                    auto* bestAt = best.data() + offset + b;
                    auto* lookupAt = lookup + offset + b;
                    const auto prior = vld1q_u8(bestAt);
                    vst1q_u8(lookupAt, vbslq_u8(vcltq_u8(distance, prior), colorIndex, vld1q_u8(lookupAt)));
                    vst1q_u8(bestAt, vminq_u8(prior, distance));
                }
#else
                for (int b = 0; b < 32; ++b) {
                    const auto db = blueDistance[b];
                    const auto distance = static_cast<std::uint8_t>(subtotal + db + std::max(longest, int(db)));
                    auto& previous = best[offset + b];
                    auto& entry = lookup[offset + b];
                    entry = distance < previous ? static_cast<std::uint8_t>(color) : entry;
                    previous = std::min(previous, distance);
                }
#endif
            }
        }
    }
}

} // namespace

void setPngDither(PngReadRows* rows, std::uint8_t* palette, unsigned count, unsigned maximum,
        const std::uint16_t* histogram, bool full) {
    if (!rows || count > 256 || (count && (!maximum || !palette))) return;
    auto& state = rows->transforms;
    state.settings.transformations |= 0x40;
    std::uint8_t* mapping = nullptr;
    if (!full) {
        rows->ditherIndexes.resize(count);
        std::iota(rows->ditherIndexes.begin(), rows->ditherIndexes.end(), 0);
        mapping = count ? rows->ditherIndexes.data() : nullptr;
        state.ditherIndexes = mapping;
    }
    if (count > maximum) {
        if (histogram) reducePngPaletteByFrequency(palette, count, maximum, histogram, mapping);
        else reducePngPaletteByDistance(palette, count, maximum, mapping);
        count = maximum;
    }
    if (!state.palette) state.palette = palette;
    state.paletteCount = static_cast<std::uint16_t>(count);
    if (full) {
        if (!rows->ditherColors) rows->ditherColors.reset(new std::uint8_t[32768]);
        buildPngDitherLookup(rows->ditherColors.get(), palette, count);
        state.ditherColors = rows->ditherColors.get();
    }
}

void ditherPngRow(PngRowInfo& info, std::uint8_t* row, const std::uint8_t* colorLookup,
        const std::uint8_t* indexLookup) noexcept {
    if (info.bitDepth != 8) return;
    if (info.color == 3) {
        if (indexLookup) {
            for (unsigned i = 0; i < info.width; ++i) row[i] = indexLookup[row[i]];
        }
        return;
    }
    if (!colorLookup) return;
    if (info.color == 2) ditherPngColors<3>(row, info.width, colorLookup);
    else if (info.color == 6) ditherPngColors<4>(row, info.width, colorLookup);
    else return;
    info.color = 3;
    info.channels = 1;
    updatePngRowSize(info);
}

namespace {

template<unsigned Bytes>
unsigned pngSample(const std::uint8_t* sample) noexcept {
    if constexpr (Bytes == 1) return *sample;
    else return readPngUInt16(sample);
}

template<unsigned Bytes>
void writePngSample(std::uint8_t* out, unsigned value) noexcept {
    if constexpr (Bytes == 2) *out++ = static_cast<std::uint8_t>(value >> 8);
    *out = static_cast<std::uint8_t>(value);
}

template<unsigned Bytes>
bool hasPngGamma(PngGammaTable table) noexcept {
    if constexpr (Bytes == 1) return table.bytes != nullptr;
    else return table.words != nullptr;
}

template<unsigned Bytes>
unsigned pngGamma(PngGammaTable table, unsigned value, unsigned shift) noexcept {
    if constexpr (Bytes == 1) return table.bytes[value];
    else return table.words[(value & 255) >> (shift & 31)][(value >> 8) & 255];
}

template<unsigned Depth>
void gammaPngPacked(std::uint8_t* row, unsigned width, const std::uint8_t* table) noexcept {
    constexpr unsigned sampleMask = (1u << Depth) - 1;
    constexpr unsigned perByte = 8 / Depth;
    std::uint8_t mapped[1 << Depth];
    for (unsigned i = 0; i <= sampleMask; ++i) mapped[i] = table[i * (255 / sampleMask)] >> (8 - Depth);
    const auto bytes = (width + perByte - 1) / perByte;
    for (unsigned i = 0; i < bytes; ++i) {
        const unsigned packed = row[i];
        unsigned result = 0;
        for (unsigned bit = 0; bit < 8; bit += Depth) result |= unsigned(mapped[(packed >> bit) & sampleMask]) << bit;
        row[i] = static_cast<std::uint8_t>(result);
    }
}

template<unsigned Bytes, unsigned Colors, bool Alpha>
void gammaPngPixels(std::uint8_t* row, unsigned width, PngGammaTable table, unsigned shift) noexcept {
    if (!hasPngGamma<Bytes>(table)) return;
    for (unsigned i = 0; i < width; ++i, row += Bytes * (Colors + Alpha)) {
        for (unsigned c = 0; c < Colors; ++c) {
            auto* sample = row + Bytes * c;
            writePngSample<Bytes>(sample, pngGamma<Bytes>(table, pngSample<Bytes>(sample), shift));
        }
    }
}

template<unsigned Bytes, bool Alpha, bool CorrectGamma>
bool rgbPngSamplesToGray(std::uint8_t* row, unsigned width, PngGrayCoefficients weight,
        const PngGammaTables& gamma) noexcept {
    const auto* src = row;
    bool colored = false;
    for (unsigned i = 0; i < width; ++i, src += Bytes * (3 + Alpha), row += Bytes * (1 + Alpha)) {
        unsigned r = pngSample<Bytes>(src);
        unsigned g = pngSample<Bytes>(src + Bytes);
        unsigned b = pngSample<Bytes>(src + 2 * Bytes);
        unsigned gray = b;
        if constexpr (CorrectGamma && Bytes == 1) {
            r = pngGamma<1>(gamma.toLinear, r, 0);
            g = pngGamma<1>(gamma.toLinear, g, 0);
            b = pngGamma<1>(gamma.toLinear, b, 0);
        }
        const bool different = r != g || g != b;
        colored |= different;
        constexpr bool preserveGray = (Bytes == 1 && !Alpha) || (Bytes == 2 && CorrectGamma);
        if (!preserveGray || different) {
            if constexpr (CorrectGamma && Bytes == 2) {
                r = pngGamma<2>(gamma.toLinear, r, gamma.shift);
                g = pngGamma<2>(gamma.toLinear, g, gamma.shift);
                b = pngGamma<2>(gamma.toLinear, b, gamma.shift);
            }
            gray = (r * weight.red + g * weight.green + b * weight.blue) >> 15;
            if constexpr (CorrectGamma) gray = pngGamma<Bytes>(gamma.fromLinear, gray, gamma.shift);
        }
        writePngSample<Bytes>(row, gray);
        if constexpr (Alpha) writePngSample<Bytes>(row + Bytes, pngSample<Bytes>(src + 3 * Bytes));
    }
    return colored;
}

template<unsigned Bytes, bool Alpha>
bool rgbPngSamplesToGray(std::uint8_t* row, unsigned width, PngGrayCoefficients weight,
        const PngGammaTables& gamma) noexcept {
    if (hasPngGamma<Bytes>(gamma.toLinear) && hasPngGamma<Bytes>(gamma.fromLinear))
        return rgbPngSamplesToGray<Bytes, Alpha, true>(row, width, weight, gamma);
    return rgbPngSamplesToGray<Bytes, Alpha, false>(row, width, weight, gamma);
}

template<unsigned Depth>
void replacePngPackedBackground(std::uint8_t* row, unsigned width, unsigned key, unsigned background,
        const std::uint8_t* gamma) noexcept {
    constexpr unsigned perByte = 8 / Depth;
    constexpr unsigned sampleMask = (1u << Depth) - 1;
    unsigned mapped[1 << Depth];
    for (unsigned i = 0; i <= sampleMask; ++i) {
        mapped[i] = i == key ? background : gamma ? gamma[i * (255 / sampleMask)] >> (8 - Depth) : i;
    }
    for (unsigned start = 0; start < width; start += perByte) {
        unsigned result = row[start / perByte];
        const auto count = std::min(perByte, width - start);
        for (unsigned j = 0; j < count; ++j) {
            const unsigned bit = 8 - (j + 1) * Depth;
            result = (result & ~(sampleMask << bit)) | (mapped[(result >> bit) & sampleMask] << bit);
        }
        row[start / perByte] = static_cast<std::uint8_t>(result);
    }
}

template<unsigned Colors>
std::array<unsigned, Colors> pngBackgroundComponents(const PngColor16& color) noexcept {
    if constexpr (Colors == 1) return {color.gray};
    else return {color.red, color.green, color.blue};
}

template<unsigned Bytes, unsigned Colors, bool CorrectGamma>
void replacePngBackground(std::uint8_t* row, unsigned width, const PngColor16& transparent,
        const PngColor16& background, const PngGammaTables& gamma) noexcept {
    const auto key = pngBackgroundComponents<Colors>(transparent);
    const auto bg = pngBackgroundComponents<Colors>(background);
    for (unsigned i = 0; i < width; ++i, row += Bytes * Colors) {
        std::array<unsigned, Colors> samples;
        bool matches = true;
        for (unsigned c = 0; c < Colors; ++c) {
            samples[c] = pngSample<Bytes>(row + c * Bytes);
            matches &= samples[c] == key[c];
        }
        if (matches) {
            for (unsigned c = 0; c < Colors; ++c) writePngSample<Bytes>(row + c * Bytes, bg[c]);
        } else if constexpr (CorrectGamma) {
            for (unsigned c = 0; c < Colors; ++c)
                writePngSample<Bytes>(row + c * Bytes, pngGamma<Bytes>(gamma.output, samples[c], gamma.shift));
        }
    }
}

template<unsigned Bytes, unsigned Colors, bool CorrectGamma>
void blendPngBackground(std::uint8_t* row, unsigned width, const PngColor16& background,
        const PngColor16& linearBackground, const PngGammaTables& gamma) noexcept {
    constexpr unsigned maxAlpha = Bytes == 1 ? 255 : 65535;
    constexpr unsigned bits = Bytes * 8;
    const auto bg = pngBackgroundComponents<Colors>(background);
    const auto blendBg = pngBackgroundComponents<Colors>(CorrectGamma || Colors == 1 ? linearBackground : background);
    const auto* src = row;
    for (unsigned i = 0; i < width; ++i, src += Bytes * (Colors + 1), row += Bytes * Colors) {
        const auto alpha = pngSample<Bytes>(src + Bytes * Colors);
        if (!alpha) {
            for (unsigned c = 0; c < Colors; ++c) writePngSample<Bytes>(row + c * Bytes, bg[c]);
        } else if (alpha == maxAlpha) {
            for (unsigned c = 0; c < Colors; ++c) {
                auto value = pngSample<Bytes>(src + c * Bytes);
                if constexpr (CorrectGamma) value = pngGamma<Bytes>(gamma.output, value, gamma.shift);
                writePngSample<Bytes>(row + c * Bytes, value);
            }
        } else {
            for (unsigned c = 0; c < Colors; ++c) {
                auto value = pngSample<Bytes>(src + c * Bytes);
                if constexpr (CorrectGamma) value = pngGamma<Bytes>(gamma.toLinear, value, gamma.shift);
                unsigned back = blendBg[c] * (maxAlpha - alpha);
                if constexpr (Bytes == 1) back &= 65535;
                const auto sum = value * alpha + back + (1u << (bits - 1));
                auto out = (sum + ((sum >> bits) & maxAlpha)) >> bits;
                if constexpr (CorrectGamma) out = pngGamma<Bytes>(gamma.fromLinear, out & maxAlpha, gamma.shift);
                writePngSample<Bytes>(row + c * Bytes, out);
            }
        }
    }
}

template<unsigned Bytes, unsigned Colors>
void composePngSamples(PngRowInfo& info, std::uint8_t* row, const PngColor16& transparent,
        const PngColor16& background, const PngColor16& linearBackground, const PngGammaTables& gamma) noexcept {
    const bool outputGamma = hasPngGamma<Bytes>(gamma.output);
    if (info.color & 4) {
        if (outputGamma && hasPngGamma<Bytes>(gamma.toLinear) && hasPngGamma<Bytes>(gamma.fromLinear))
            blendPngBackground<Bytes, Colors, true>(row, info.width, background, linearBackground, gamma);
        else
            blendPngBackground<Bytes, Colors, false>(row, info.width, background, linearBackground, gamma);
        info.color &= static_cast<std::uint8_t>(~4u);
        --info.channels;
        updatePngRowSize(info);
    } else if (outputGamma) {
        replacePngBackground<Bytes, Colors, true>(row, info.width, transparent, background, gamma);
    } else {
        replacePngBackground<Bytes, Colors, false>(row, info.width, transparent, background, gamma);
    }
}

}

void buildPngGrayscalePalette(int depth, std::uint8_t* rgb) noexcept {
    if (!rgb || (depth != 1 && depth != 2 && depth != 4 && depth != 8)) return;
    const unsigned colors = 1u << depth;
    const unsigned step = 255 / (colors - 1);
    for (unsigned i = 0, value = 0; i < colors; ++i, value += step, rgb += 3) {
        rgb[0] = rgb[1] = rgb[2] = static_cast<std::uint8_t>(value);
    }
}

void gammaCorrectPngRow(const PngRowInfo& info, std::uint8_t* row, PngGammaTable table, unsigned shift) noexcept {
    if (info.bitDepth == 8) {
        switch (info.color) {
        case 0: gammaPngPixels<1, 1, false>(row, info.width, table, shift); break;
        case 2: gammaPngPixels<1, 3, false>(row, info.width, table, shift); break;
        case 4: gammaPngPixels<1, 1, true>(row, info.width, table, shift); break;
        case 6: gammaPngPixels<1, 3, true>(row, info.width, table, shift); break;
        }
    } else if (info.bitDepth == 16) {
        switch (info.color) {
        case 0: gammaPngPixels<2, 1, false>(row, info.width, table, shift); break;
        case 2: gammaPngPixels<2, 3, false>(row, info.width, table, shift); break;
        case 4: gammaPngPixels<2, 1, true>(row, info.width, table, shift); break;
        case 6: gammaPngPixels<2, 3, true>(row, info.width, table, shift); break;
        }
    } else if (info.color == 0 && table.bytes && info.width) {
        if (info.bitDepth == 2) gammaPngPacked<2>(row, info.width, table.bytes);
        else if (info.bitDepth == 4) gammaPngPacked<4>(row, info.width, table.bytes);
    }
}

bool rgbPngRowToGray(PngRowInfo& info, std::uint8_t* row, PngGrayCoefficients weight,
        const PngGammaTables& gamma) noexcept {
    if (!(info.color & 2)) return false;
    bool colored = false;
    if (info.color == 2) {
        if (info.bitDepth == 8) colored = rgbPngSamplesToGray<1, false>(row, info.width, weight, gamma);
        else colored = rgbPngSamplesToGray<2, false>(row, info.width, weight, gamma);
    } else if (info.color == 6) {
        if (info.bitDepth == 8) colored = rgbPngSamplesToGray<1, true>(row, info.width, weight, gamma);
        else colored = rgbPngSamplesToGray<2, true>(row, info.width, weight, gamma);
    }
    info.color &= static_cast<std::uint8_t>(~2u);
    info.channels -= 2;
    updatePngRowSize(info);
    return colored;
}

void composePngBackground(PngRowInfo& info, std::uint8_t* row, const PngColor16* transparent,
        const PngColor16* background, const PngColor16& linearBackground, const PngGammaTables& gamma) noexcept {
    if (!background || !transparent) return;
    switch (info.color) {
    case 0:
        switch (info.bitDepth) {
        case 1: replacePngPackedBackground<1>(row, info.width, transparent->gray, background->gray, nullptr); break;
        case 2: replacePngPackedBackground<2>(row, info.width, transparent->gray, background->gray, gamma.output.bytes); break;
        case 4: replacePngPackedBackground<4>(row, info.width, transparent->gray, background->gray, gamma.output.bytes); break;
        case 8: composePngSamples<1, 1>(info, row, *transparent, *background, linearBackground, gamma); break;
        case 16: composePngSamples<2, 1>(info, row, *transparent, *background, linearBackground, gamma); break;
        }
        break;
    case 2:
    case 6:
        if (info.bitDepth == 8) composePngSamples<1, 3>(info, row, *transparent, *background, linearBackground, gamma);
        else composePngSamples<2, 3>(info, row, *transparent, *background, linearBackground, gamma);
        break;
    case 4:
        if (info.bitDepth == 8) composePngSamples<1, 1>(info, row, *transparent, *background, linearBackground, gamma);
        else composePngSamples<2, 1>(info, row, *transparent, *background, linearBackground, gamma);
        break;
    }
}

void setPngBackground(PngReadColorSettings* settings, const PngColor16& background, int gammaType,
        int expand, double gamma, PngReport warning, void* context) {
    if (!settings) return;
    if (!gammaType) {
        if (warning) warning(context, "Application must supply a known background gamma");
        return;
    }
    settings->transformations |= 0x80u | (expand ? 0x100u : 0u);
    settings->background = background;
    settings->backgroundGammaType = static_cast<std::uint8_t>(gammaType);
    settings->backgroundGamma = static_cast<float>(gamma);
}

void setPngGamma(PngReadColorSettings* settings, double screenGamma, double fileGamma) noexcept {
    if (!settings) return;
    const double product = screenGamma * fileGamma;
    if (std::abs(product - 1.0) > 0.05 || (settings->color & 4) || settings->color == 3)
        settings->transformations |= 0x2000;
    settings->fileGamma = static_cast<float>(fileGamma);
    settings->screenGamma = static_cast<float>(screenGamma);
}

void setPngRgbToGrayFixed(PngReadColorSettings* settings, int action, std::int32_t red, std::int32_t green,
        PngReport warning, void* context) {
    if (!settings) return;
    switch (action) {
    case 1: settings->transformations |= 0x600000; break;
    case 2: settings->transformations |= 0x400000; break;
    case 3: settings->transformations |= 0x200000; break;
    }
    if (settings->color == 3) settings->transformations |= 0x1000;
    const auto sum = static_cast<std::uint32_t>(red) + static_cast<std::uint32_t>(green);
    if (red >= 0 && green >= 0 && (sum < 100000 || (sum & 0x80000000u))) {
        const auto scale = [](std::uint32_t value) { return ((value & 0x1ffff) << 10) / 3125; };
        const auto r = scale(red), g = scale(green);
        settings->gray = {static_cast<std::uint16_t>(r), static_cast<std::uint16_t>(g),
            static_cast<std::uint16_t>(32768u - r - g)};
    } else {
        if (red >= 0 && green >= 0 && warning) warning(context, "ignoring out of range rgb_to_gray coefficients");
        settings->gray = {0x1b38, 0x5b8a, 0x093e};
    }
}

void setPngRgbToGray(PngReadColorSettings* settings, int action, double red, double green,
        PngReport warning, void* context) {
    if (!settings) return;
    const auto fixed = [](double coefficient) {
        const double narrow = static_cast<float>(coefficient);
        const double value = narrow * 100000.0 + 0.5;
        constexpr auto min = std::numeric_limits<std::int32_t>::min();
        if (value >= min && value < 2147483648.0) return static_cast<std::int32_t>(value);
        return min;
    };
    setPngRgbToGrayFixed(settings, action, fixed(red), fixed(green), warning, context);
}

namespace {

enum PngTransform : std::uint32_t {
    bgr = 1, interlaceRows = 2, unpack = 4, unshift = 8, swapBytes = 0x10, invertMono = 0x20,
    dither = 0x40, background = 0x80, expandBackground = 0x100, strip16 = 0x400, expand = 0x1000, correctGamma = 0x2000,
    grayToRgb = 0x4000, readFiller = 0x8000, packSwap = 0x10000, swapAlpha = 0x20000,
    invertAlpha = 0x80000, userTransform = 0x100000, rgbToGray = 0x600000,
    fillerIsAlpha = 0x1000000, expandTransparency = 0x2000000
};
constexpr std::uint32_t rowInitialized = 0x40, fillerAfter = 0x80, stripAlpha = 0x400000;
constexpr std::uint32_t backgroundIsGray = 0x800;

void setPngExpansion(PngReadTransforms& state, std::uint32_t flags) noexcept {
    state.settings.transformations |= flags;
    state.flags &= ~rowInitialized;
}

}

bool applyPngReadTransforms(PngReadTransforms& state, PngRowInfo& info, std::uint8_t* rowBuffer,
        PngReport warning, PngReport fatal, void* context) {
    if (!rowBuffer) {
        if (fatal) {
            char message[50];
            std::snprintf(message, sizeof(message), "NULL row buffer for row %ld, pass %d",
                static_cast<long>(static_cast<std::int32_t>(state.rowNumber)), static_cast<int>(state.pass));
            fatal(context, message);
        }
        return false;
    }
    if (!(state.flags & rowInitialized)) {
        if (fatal) fatal(context, "Uninitialized row");
        return false;
    }
    auto* row = rowBuffer + 1;
    auto transforms = state.settings.transformations;
    if (transforms & expand) {
        if (info.color == 3) expandPngPalette(info, row, state.palette, state.alpha, state.transparencyCount);
        else expandPngRow(info, row,
            state.transparencyCount && (transforms & expandTransparency) ? &state.transparent : nullptr);
    }
    if (state.flags & stripAlpha) stripPngFiller(info, row, stripAlpha | fillerAfter);
    if ((transforms & rgbToGray) && rgbPngRowToGray(info, row, state.settings.gray, state.gamma)) {
        constexpr char message[] = "png_do_rgb_to_gray found nongray pixel";
        state.rgbToGrayStatus = 1;
        if ((transforms & rgbToGray) == 0x400000 && warning) {
            warning(context, message);
            transforms = state.settings.transformations;
        }
        if ((transforms & rgbToGray) == 0x200000) {
            if (fatal) fatal(context, message);
            return false;
        }
    }
    if ((transforms & grayToRgb) && !(state.mode & backgroundIsGray)) grayPngRowToRgb(info, row);
    const bool hasBackground = (transforms & background) && (state.transparencyCount || (state.settings.color & 4));
    if (hasBackground)
        composePngBackground(info, row, &state.transparent, &state.settings.background, state.linearBackground, state.gamma);
    if ((transforms & correctGamma) && !hasBackground && state.settings.color != 3)
        gammaCorrectPngRow(info, row, state.gamma.output, state.gamma.shift);
    if (transforms & strip16) chopPngRow(info, row);
    if (transforms & dither) {
        ditherPngRow(info, row, state.ditherColors, state.ditherIndexes);
        if (!info.rowBytes) {
            if (fatal) fatal(context, "png_do_dither returned rowbytes=0");
            return false;
        }
    }
    if (transforms & invertMono) invertPngGray(info, row);
    if (transforms & unshift) unshiftPngRow(info, row, state.significant);
    if (transforms & unpack) unpackPngRow(info, row);
    if (transforms & bgr) swapPngRedBlue(info, row);
    if (transforms & packSwap) swapPngPackedSamples(info, row);
    if ((transforms & grayToRgb) && (state.mode & backgroundIsGray)) grayPngRowToRgb(info, row);
    if (transforms & readFiller) fillPngRow(info, row, state.filler, static_cast<std::uint8_t>(state.flags));
    if (transforms & invertAlpha) invertPngAlpha(info, row);
    if (transforms & swapAlpha) swapPngAlpha(info, row);
    if (transforms & swapBytes) swapPngSampleBytes(info, row);
    if (transforms & userTransform) {
        if (state.userTransform) state.userTransform(state, info, row);
        if (state.userDepth) info.bitDepth = state.userDepth;
        if (state.userChannels) info.channels = state.userChannels;
        updatePngRowSize(info);
    }
    return true;
}

void updatePngReadInfo(const PngReadTransforms& state, PngReadInfo& info) noexcept {
    const auto transforms = state.settings.transformations;
    auto& row = info.row;
    if (transforms & expand) {
        if (row.color == 3) {
            row.color = state.transparencyCount && (transforms & expandTransparency) ? 6 : 2;
            row.bitDepth = 8;
        } else {
            if (state.transparencyCount) row.color |= (transforms & expandTransparency) ? 4 : 2;
            if (row.bitDepth < 8) row.bitDepth = 8;
        }
        info.transparencyCount = 0;
    }
    if (transforms & background) {
        row.color &= static_cast<std::uint8_t>(~4u);
        info.transparencyCount = 0;
        info.background = state.settings.background;
    }
    if (transforms & correctGamma) {
        info.fileGamma = state.settings.fileGamma;
        info.fixedGamma = state.fixedGamma;
    }
    if ((transforms & strip16) && row.bitDepth == 16) row.bitDepth = 8;
    if (transforms & grayToRgb) row.color |= 2;
    if (transforms & rgbToGray) row.color &= static_cast<std::uint8_t>(~2u);
    if ((transforms & dither) && (row.color & ~4u) == 2 && state.ditherColors && row.bitDepth == 8) {
        row.color = 3;
    } else if ((transforms & unpack) && row.bitDepth < 8) {
        row.bitDepth = 8;
    }
    row.channels = row.color == 3 || !(row.color & 2) ? 1 : 3;
    if (state.flags & stripAlpha) row.color &= static_cast<std::uint8_t>(~4u);
    if (row.color & 4) ++row.channels;
    if ((transforms & readFiller) && (row.color & ~2u) == 0) {
        ++row.channels;
        if (transforms & fillerIsAlpha) row.color |= 4;
    }
    if (transforms & userTransform) {
        row.bitDepth = std::max(row.bitDepth, state.userDepth);
        row.channels = std::max(row.channels, state.userChannels);
    }
    updatePngRowSize(row);
}

void setPngReadUserTransform(PngReadTransforms* state, PngUserTransform transform) noexcept {
    if (!state) return;
    state->settings.transformations |= userTransform;
    state->userTransform = transform;
}

void setPngUserTransformInfo(PngReadTransforms* state, void* context, std::uint8_t depth, std::uint8_t channels) noexcept {
    if (!state) return;
    state->userContext = context;
    state->userDepth = depth;
    state->userChannels = channels;
}

void* getPngUserTransformContext(const PngReadTransforms* state) noexcept {
    return state ? state->userContext : nullptr;
}

void setPngStrip16(PngReadTransforms* state) noexcept {
    if (state) state->settings.transformations |= strip16;
}

void setPngStripAlpha(PngReadTransforms* state) noexcept {
    if (state) state->flags |= stripAlpha;
}

void setPngExpand(PngReadTransforms* state) noexcept {
    if (state) setPngExpansion(*state, expand | expandTransparency);
}

void setPngPaletteToRgb(PngReadTransforms* state) noexcept {
    setPngExpand(state);
}

void setPngExpandGray(PngReadTransforms* state) noexcept {
    if (state) setPngExpansion(*state, expand);
}

void setPngGray1To8(PngReadTransforms* state) noexcept {
    if (state) state->settings.transformations |= expand | expandTransparency;
}

void setPngTransparencyToAlpha(PngReadTransforms& state) noexcept {
    setPngExpansion(state, expand | expandTransparency);
}

void setPngGrayToRgb(PngReadTransforms& state) noexcept {
    setPngExpansion(state, grayToRgb);
}

void setPngBgr(PngReadTransforms* state) noexcept {
    if (state) state->settings.transformations |= bgr;
}

void setPngSwap(PngReadTransforms* state) noexcept {
    if (state && state->bitDepth == 16) state->settings.transformations |= swapBytes;
}

void setPngPacking(PngReadTransforms* state) noexcept {
    if (!state || state->bitDepth >= 8) return;
    state->workingDepth = 8;
    state->settings.transformations |= unpack;
}

void setPngPackSwap(PngReadTransforms* state) noexcept {
    if (state && state->bitDepth < 8) state->settings.transformations |= packSwap;
}

void setPngShift(PngReadTransforms* state, const PngColor8& significant) noexcept {
    if (!state) return;
    state->settings.transformations |= unshift;
    state->significant = significant;
}

int setPngInterlaceHandling(PngReadTransforms* state) noexcept {
    if (!state || !state->interlace) return 1;
    state->settings.transformations |= interlaceRows;
    return 7;
}

void setPngFiller(PngReadTransforms* state, std::uint32_t filler, int position) noexcept {
    if (!state) return;
    state->settings.transformations |= readFiller;
    state->filler = static_cast<std::uint8_t>(filler);
    if (position == 1) state->flags |= fillerAfter;
    else state->flags &= ~fillerAfter;
    if (state->settings.color == 2) state->workingChannels = 4;
    else if (state->settings.color == 0 && state->bitDepth >= 8) state->workingChannels = 2;
}

void setPngAddAlpha(PngReadTransforms* state, std::uint32_t filler, int position) noexcept {
    if (!state) return;
    setPngFiller(state, filler, position);
    state->settings.transformations |= fillerIsAlpha;
}

void setPngSwapAlpha(PngReadTransforms* state) noexcept {
    if (state) state->settings.transformations |= swapAlpha;
}

void setPngInvertAlpha(PngReadTransforms* state) noexcept {
    if (state) state->settings.transformations |= invertAlpha;
}

void setPngInvertMono(PngReadTransforms* state) noexcept {
    if (state) state->settings.transformations |= invertMono;
}

namespace {

unsigned roundPngGamma(double value) noexcept {
    // The original converts with truncation and a signed 32-bit overflow sentinel.
    const auto rounded = value + 0.5;
    return rounded >= 0 && rounded < 2147483648.0 ? static_cast<unsigned>(rounded) : 0;
}

unsigned scalePngGamma(unsigned value, double max, double exponent) noexcept {
    if (exponent == 1.0) return value;
    return roundPngGamma(std::pow(value / max, exponent) * max);
}

const std::uint8_t* buildPngGammaBytes(PngGammaStorage::Table& output, double exponent) {
    auto& bytes = output.bytes;
    bytes.resize(256);
    for (unsigned i = 0; i < bytes.size(); ++i) bytes[i] = static_cast<std::uint8_t>(scalePngGamma(i, 255, exponent));
    return bytes.data();
}

const std::uint16_t* const* buildPngGammaWords(PngGammaStorage::Table& output, unsigned shift, double exponent,
        bool quantize = false) {
    constexpr unsigned bankStep[]{16, 33, 66, 132, 272, 584, 1360, 4080, 0};
    const unsigned bankBits = 8 - shift;
    const unsigned banks = 1u << bankBits;
    auto& samples = output.samples;
    samples.resize(banks * 256);
    auto& pointers = output.banks;
    pointers.resize(banks);
    for (unsigned bank = 0; bank < banks; ++bank) pointers[bank] = samples.data() + bank * 256;
    if (quantize) {
        const auto total = static_cast<unsigned>(samples.size());
        const double inverse = 1.0 / exponent;
        unsigned sample = 0;
        for (unsigned level = 0; level < 256; ++level) {
            const double midpoint = (level + 0.5) / 256.0;
            const auto scaled = (inverse == 1.0 ? midpoint : std::pow(midpoint, inverse)) * total;
            const auto last = scaled < total ? static_cast<unsigned>(scaled) : total - 1;
            for (; sample <= last; ++sample)
                samples[(sample & (banks - 1)) * 256 + (sample >> bankBits)] = static_cast<std::uint16_t>(level * 257);
        }
        for (; sample < total; ++sample) samples[(sample & (banks - 1)) * 256 + (sample >> bankBits)] = 65535;
    } else {
        for (unsigned bank = 0; bank < banks; ++bank) {
            auto* out = samples.data() + bank * 256;
            const auto low = bank * bankStep[shift] >> 4;
            for (unsigned high = 0; high < 256; ++high)
                out[high] = static_cast<std::uint16_t>(scalePngGamma(high * 256 + low, 65535, exponent));
        }
    }
    return pointers.data();
}

void setPngGrayColor(PngColor16& color, std::uint16_t value) noexcept {
    color.red = color.green = color.blue = color.gray = value;
}

std::uint8_t blendPngPaletteValue(unsigned value, unsigned background, unsigned alpha) noexcept {
    const auto sum = value * alpha + background * (255 - alpha) + 128;
    return static_cast<std::uint8_t>((sum + (sum >> 8)) >> 8);
}

void gammaPngBackground(PngReadTransforms& state) {
    auto& settings = state.settings;
    double toLinear = 1.0, toOutput = 1.0;
    switch (settings.backgroundGammaType) {
    case 1: toLinear = settings.screenGamma; break;
    case 2:
        toLinear = 1.0 / settings.fileGamma;
        toOutput = 1.0 / (settings.fileGamma * settings.screenGamma);
        break;
    case 3:
        toLinear = 1.0 / settings.backgroundGamma;
        toOutput = 1.0 / (settings.backgroundGamma * settings.screenGamma);
        break;
    }
    const double max = (1u << (state.bitDepth & 31)) - 1u;
    auto& color = settings.background;
    auto& linear = state.linearBackground;
    linear.gray = static_cast<std::uint16_t>(scalePngGamma(color.gray, max, toLinear));
    color.gray = static_cast<std::uint16_t>(scalePngGamma(color.gray, max, toOutput));
    if (color.red == color.gray && color.green == color.gray && color.blue == color.gray) {
        setPngGrayColor(linear, linear.gray);
        return;
    }
    linear.red = static_cast<std::uint16_t>(scalePngGamma(color.red, max, toLinear));
    linear.green = static_cast<std::uint16_t>(scalePngGamma(color.green, max, toLinear));
    linear.blue = static_cast<std::uint16_t>(scalePngGamma(color.blue, max, toLinear));
    color.red = static_cast<std::uint16_t>(scalePngGamma(color.red, max, toOutput));
    color.green = static_cast<std::uint16_t>(scalePngGamma(color.green, max, toOutput));
    color.blue = static_cast<std::uint16_t>(scalePngGamma(color.blue, max, toOutput));
}

void initializePngPaletteColors(PngReadTransforms& state, bool hasGamma) {
    const auto& settings = state.settings;
    const auto transforms = settings.transformations;
    auto* palette = state.palette;
    if (transforms & background) {
        const auto& bg = settings.background;
        const auto range = hasGamma ? state.paletteCount : state.transparencyCount;
        std::uint8_t out[]{static_cast<std::uint8_t>(bg.red), static_cast<std::uint8_t>(bg.green),
            static_cast<std::uint8_t>(bg.blue)};
        std::uint8_t linear[]{out[0], out[1], out[2]};
        if (hasGamma) {
            if (settings.backgroundGammaType == 2) {
                for (unsigned c = 0; c < 3; ++c) {
                    out[c] = state.gamma.output.bytes[out[c]];
                    linear[c] = state.gamma.toLinear.bytes[linear[c]];
                }
            } else {
                const double toLinear = settings.backgroundGammaType == 1 ? settings.screenGamma :
                    settings.backgroundGammaType == 3 ? 1.0 / settings.backgroundGamma : 1.0;
                const double toOutput = settings.backgroundGammaType == 3 ?
                    1.0 / (settings.backgroundGamma * settings.screenGamma) : 1.0;
                for (unsigned c = 0; c < 3; ++c) {
                    linear[c] = static_cast<std::uint8_t>(scalePngGamma(linear[c], 255, toLinear));
                    if (std::abs(toOutput - 1) >= 0.05)
                        out[c] = static_cast<std::uint8_t>(scalePngGamma(out[c], 255, toOutput));
                }
            }
        }
        for (unsigned i = 0; i < range; ++i, palette += 3) {
            const unsigned alpha = i < state.transparencyCount ? state.alpha[i] : 255;
            if (!alpha) {
                std::memcpy(palette, out, 3);
            } else if (alpha == 255) {
                if (hasGamma) for (unsigned c = 0; c < 3; ++c) palette[c] = state.gamma.output.bytes[palette[c]];
            } else {
                for (unsigned c = 0; c < 3; ++c) {
                    const unsigned source = hasGamma ? state.gamma.toLinear.bytes[palette[c]] : palette[c];
                    const auto blended = blendPngPaletteValue(source, linear[c], alpha);
                    palette[c] = hasGamma ? state.gamma.fromLinear.bytes[blended] : blended;
                }
            }
        }
    } else if (hasGamma) {
        for (unsigned i = 0; i < 3u * state.paletteCount; ++i) palette[i] = state.gamma.output.bytes[palette[i]];
    }
    if (transforms & unshift) {
        const auto& s = state.sourceSignificant;
        const unsigned r = std::max(0, 8 - s.red), g = std::max(0, 8 - s.green), b = std::max(0, 8 - s.blue);
        palette = state.palette;
        for (unsigned i = 0; i < state.paletteCount; ++i, palette += 3) {
            palette[0] >>= r;
            palette[1] >>= g;
            palette[2] >>= b;
        }
    }
}

}

void buildPngGammaTables(PngReadTransforms& state, PngGammaStorage& storage) {
    const auto transforms = state.settings.transformations;
    const auto screen = state.settings.screenGamma, file = state.settings.fileGamma;
    const bool linear = (transforms & (background | rgbToGray)) != 0;
    const auto outputExponent = screen > 1e-6 ? 1.0 / (screen * file) : 1.0;
    const auto toLinearExponent = 1.0 / file;
    const auto fromLinearExponent = screen > 1e-6 ? 1.0 / screen : static_cast<double>(file);
    if (state.bitDepth <= 8) {
        state.gamma.output.bytes = buildPngGammaBytes(storage.output, outputExponent);
        if (linear) {
            state.gamma.toLinear.bytes = buildPngGammaBytes(storage.toLinear, toLinearExponent);
            state.gamma.fromLinear.bytes = buildPngGammaBytes(storage.fromLinear, fromLinearExponent);
        }
        return;
    }
    const auto& bits = state.sourceSignificant;
    const unsigned significant = state.settings.color & 2 ? std::max({bits.red, bits.green, bits.blue}) : bits.gray;
    const auto shift = static_cast<unsigned>(std::clamp(significant ? 16 - static_cast<int>(significant) : 0,
        transforms & strip16 ? 5 : 0, 8));
    state.gamma.shift = shift;
    state.gamma.output.words = buildPngGammaWords(storage.output, shift, outputExponent, (transforms & (strip16 | background)) != 0);
    if (linear) {
        state.gamma.toLinear.words = buildPngGammaWords(storage.toLinear, shift, toLinearExponent);
        state.gamma.fromLinear.words = buildPngGammaWords(storage.fromLinear, shift, fromLinearExponent);
    }
}

void initializePngReadTransforms(PngReadTransforms& state, PngGammaStorage& storage) {
    auto& settings = state.settings;
    auto& transforms = settings.transformations;
    auto& color = settings.background;
    const bool indexed = settings.color == 3;
    const bool gray = (settings.color & 2) == 0;
    if ((transforms & expandBackground) && gray) {
        state.mode |= backgroundIsGray;
    } else if ((transforms & (grayToRgb | background | expandBackground)) == (grayToRgb | background) &&
            color.red == color.green && color.red == color.blue) {
        color.gray = color.red;
        state.mode |= backgroundIsGray;
    }
    if ((transforms & (expand | expandBackground)) == (expand | expandBackground)) {
        if (gray) {
            switch (state.bitDepth) {
            case 1: case 2: case 4: {
                const unsigned scale = 255 / ((1u << state.bitDepth) - 1);
                setPngGrayColor(color, static_cast<std::uint16_t>(color.gray * scale));
                if (!(transforms & expandTransparency))
                    setPngGrayColor(state.transparent, static_cast<std::uint16_t>(state.transparent.gray * scale));
                break;
            }
            case 8: case 16: setPngGrayColor(color, color.gray); break;
            }
        } else if (indexed) {
            const auto* selected = state.palette + 3 * color.index;
            color.red = selected[0];
            color.green = selected[1];
            color.blue = selected[2];
            if ((transforms & invertAlpha) && !(transforms & expandTransparency)) {
                for (unsigned i = 0; i < state.transparencyCount; ++i) state.alpha[i] ^= 255;
            }
        }
    }
    state.linearBackground = color;
    const float gammaProduct = settings.screenGamma * settings.fileGamma;
    if (indexed && state.transparencyCount && std::abs(static_cast<double>(gammaProduct) - 1.0) < 0.05 &&
            std::all_of(state.alpha, state.alpha + state.transparencyCount, [](std::uint8_t value) {
                return value == 0 || value == 255;
            })) {
        transforms &= ~correctGamma;
    }
    const bool hasGamma = (transforms & (correctGamma | rgbToGray)) && settings.fileGamma != 0.0f;
    if (hasGamma) buildPngGammaTables(state, storage);
    if (indexed) initializePngPaletteColors(state, hasGamma);
    else if (hasGamma && (transforms & background)) gammaPngBackground(state);
}

namespace {

struct PngPass {
    unsigned x, y, stepX, stepY;
};

constexpr std::array<PngPass, 7> adam7{{
    {0, 0, 8, 8}, {4, 0, 8, 8}, {0, 4, 4, 8}, {2, 0, 4, 4}, {0, 2, 2, 4}, {1, 0, 2, 2}, {0, 1, 1, 2}
}};
constexpr PngPass wholeImage{0, 0, 1, 1};

std::uint32_t pngPackedRowBytes(std::uint32_t width, unsigned pixelDepth) noexcept {
    return pixelDepth < 8 ? (width * pixelDepth + 7) >> 3 : width * (pixelDepth >> 3);
}

}

bool startPngReadRow(PngReadRows& rows, PngReport fatal, void* context) {
    rows.pendingInput = 0;
    auto& state = rows.transforms;
    initializePngReadTransforms(state, rows.gamma);
    const auto transforms = state.settings.transformations;
    const auto color = state.settings.color;
    if (state.interlace) {
        const auto& pass = adam7[state.pass];
        rows.rowsPerPass = transforms & interlaceRows ? rows.height : (rows.height + 7) / 8;
        rows.passWidth = (rows.width + pass.stepX - 1 - pass.x) / pass.stepX;
        rows.encodedRowBytes = pngPackedRowBytes(rows.passWidth, rows.sourcePixelDepth) + 1;
    } else {
        rows.rowsPerPass = rows.height;
        rows.passWidth = rows.width;
        rows.encodedRowBytes = rows.sourceRowBytes + 1;
    }
    unsigned maxDepth = rows.sourcePixelDepth;
    if ((transforms & unpack) && state.bitDepth < 8) maxDepth = 8;
    if (transforms & expand) {
        if (color == 3) maxDepth = state.transparencyCount ? 32 : 24;
        else if (color == 0) maxDepth = std::max(8u, maxDepth) * (state.transparencyCount ? 2u : 1u);
        else if (color == 2 && state.transparencyCount) maxDepth = maxDepth * 4 / 3;
    }
    if (transforms & readFiller) {
        if (color == 3) maxDepth = 32;
        else if (color == 0) maxDepth = maxDepth < 9 ? 16 : 32;
        else if (color == 2) maxDepth = maxDepth < 33 ? 32 : 64;
    }
    if (transforms & grayToRgb) {
        const bool keepAlpha = (state.transparencyCount && (transforms & expand)) || (transforms & readFiller) || color == 4;
        if (keepAlpha) maxDepth = maxDepth < 17 ? 32 : 64;
        else if (maxDepth < 9) maxDepth = color == 6 ? 32 : 24;
        else maxDepth = color == 6 ? 64 : 48;
    }
    if (transforms & userTransform) maxDepth = std::max(maxDepth, unsigned(state.userDepth) * state.userChannels);
    const auto alignedWidth = (rows.width + 7) & ~7u;
    const auto capacity = pngPackedRowBytes(alignedWidth, maxDepth) + 65 + ((maxDepth + 7) >> 3);
    rows.allocation.reset(new std::uint8_t[capacity]);
    rows.row = rows.allocation.get() + 32;
    rows.rowCapacity = capacity - 32;
    if (rows.sourceRowBytes == 0xffffffffu) {
        if (fatal) fatal(context, "Row has too many bytes to allocate in memory.");
        return false;
    }
    rows.previous.assign(rows.sourceRowBytes + 1u, 0);
    state.flags |= rowInitialized;
    return true;
}

bool startPngReadImage(PngReadRows* rows, PngReport fatal, void* context) {
    return !rows || (rows->transforms.flags & rowInitialized) || startPngReadRow(*rows, fatal, context);
}

bool updatePngReadImageInfo(PngReadRows* rows, PngReadInfo& info, PngReport warning, PngReport fatal, void* context) {
    if (!rows) return true;
    if (rows->transforms.flags & rowInitialized) {
        if (warning) warning(context, "Ignoring extra png_read_update_info() call; row buffer not reallocated");
    } else if (!startPngReadRow(*rows, fatal, context)) {
        return false;
    }
    updatePngReadInfo(rows->transforms, info);
    return true;
}

namespace {

constexpr std::uint32_t imageDataSeen = 4, imageDataDone = 8, inflaterDone = 0x20;
constexpr std::uint8_t pngIdat[]{'I', 'D', 'A', 'T'};
constexpr unsigned passMask[]{128, 8, 136, 34, 170, 85, 255};
constexpr unsigned previewMask[]{255, 15, 255, 51, 255, 85, 255};

bool reportPngRowError(PngRowStream& stream, const char* text) {
    if (stream.fatal) stream.fatal(stream.context, text);
    return false;
}

void warnPngRow(PngRowStream& stream, const char* text) {
    if (stream.warning) stream.warning(stream.context, text);
}

bool feedPngIdat(PngReadRows& rows, PngRowStream& stream) {
    stream.crc.flags = rows.transforms.flags;
    while (!stream.idatRemaining) {
        if (stream.crc.error(stream.read, stream.context)) {
            const auto flags = stream.crc.flags;
            const bool fatal = stream.crc.ancillary ? (flags & 0x200) != 0 : (flags & 0x400) == 0;
            if (fatal) return reportPngRowError(stream, "CRC error");
            warnPngRow(stream, "CRC error");
        }
        std::uint8_t length[4];
        stream.read(stream.context, length, sizeof(length));
        const auto size = readPngUInt32(length);
        if (size & 0x80000000u) return reportPngRowError(stream, "PNG unsigned integer out of range.");
        stream.idatRemaining = size;
        stream.crc.reset();
        stream.read(stream.context, stream.chunkName, sizeof(stream.chunkName));
        stream.crc.ancillary = (stream.chunkName[0] & 32) != 0;
        stream.crc.calculate(stream.chunkName, sizeof(stream.chunkName));
        if (std::memcmp(stream.chunkName, pngIdat, sizeof(pngIdat)) != 0)
            return reportPngRowError(stream, "Not enough image data");
    }
    const auto count = std::min(stream.idatRemaining, stream.scratchSize);
    stream.inflate.next_in = stream.scratch;
    stream.inflate.avail_in = rows.pendingInput = count;
    readPngCrc(&stream.crc, stream.scratch, count, stream.read, stream.context);
    stream.idatRemaining -= count;
    return true;
}

int inflatePngRow(PngReadRows& rows, PngRowStream& stream) noexcept {
    const int status = ::inflate(&stream.inflate, Z_PARTIAL_FLUSH);
    rows.pendingInput = stream.inflate.avail_in;
    return status;
}

void combinePngImageRow(const PngReadRows& rows, std::uint8_t* output, unsigned mask) noexcept {
    combinePngRow(output, rows.row + 1, rows.width, rows.info.pixelDepth, mask,
        (rows.transforms.settings.transformations & packSwap) != 0);
}

}

bool finishPngReadRow(PngReadRows& rows, PngRowStream& stream) {
    auto& state = rows.transforms;
    if (++state.rowNumber < rows.rowsPerPass) return true;
    if (state.interlace) {
        state.rowNumber = 0;
        std::fill(rows.previous.begin(), rows.previous.end(), 0);
        const bool handleInterlace = (state.settings.transformations & interlaceRows) != 0;
        for (++state.pass; state.pass < 7; ++state.pass) {
            const auto& pass = adam7[state.pass];
            rows.passWidth = (rows.width + pass.stepX - 1 - pass.x) / pass.stepX;
            rows.encodedRowBytes = pngPackedRowBytes(rows.passWidth, rows.sourcePixelDepth) + 1;
            if (handleInterlace) return true;
            rows.rowsPerPass = (rows.height + pass.stepY - 1 - pass.y) / pass.stepY;
            if (rows.passWidth) return true;
        }
    }
    auto& z = stream.inflate;
    if (!(state.flags & inflaterDone)) {
        std::uint8_t spare;
        z.next_out = &spare;
        z.avail_out = 1;
        do {
            if (!z.avail_in && !feedPngIdat(rows, stream)) return false;
            const int status = inflatePngRow(rows, stream);
            if (status == Z_STREAM_END) {
                if (!z.avail_out || z.avail_in || stream.idatRemaining) warnPngRow(stream, "Extra compressed data");
                break;
            }
            if (status != Z_OK)
                return reportPngRowError(stream, z.msg ? z.msg : "Decompression Error");
            if (!z.avail_out) {
                warnPngRow(stream, "Extra compressed data.");
                break;
            }
        } while (true);
        state.mode |= imageDataDone;
        state.flags |= inflaterDone;
        z.avail_out = 0;
    }
    if (stream.idatRemaining || z.avail_in) warnPngRow(stream, "Extra compression data");
    inflateReset(&z);
    rows.pendingInput = z.avail_in;
    state.mode |= imageDataDone;
    return true;
}

bool readPngImageRow(PngReadRows* rows, PngRowStream& stream, std::uint8_t* output, std::uint8_t* display) {
    if (!rows) return true;
    auto& state = rows->transforms;
    auto& z = stream.inflate;
    if (!(state.flags & rowInitialized)) {
        z.avail_in = 0;
        if (!startPngReadRow(*rows, stream.fatal, stream.context)) return false;
    }
    const auto transforms = state.settings.transformations;
    const bool handleInterlace = state.interlace && (transforms & interlaceRows);
    if (handleInterlace && state.pass < 7) {
        const auto& pass = adam7[state.pass];
        if (rows->width <= pass.x || (state.rowNumber & (pass.stepY - 1)) != pass.y) {
            const bool hasPreview = state.pass != 6 && (state.pass != 2 || (state.rowNumber & 4)) &&
                (state.pass != 4 || (state.rowNumber & 2));
            if (display && hasPreview) combinePngImageRow(*rows, display, previewMask[state.pass]);
            return finishPngReadRow(*rows, stream);
        }
    }
    if (!(state.mode & imageDataSeen)) return reportPngRowError(stream, "Invalid attempt to read row data");
    z.next_out = rows->row;
    z.avail_out = rows->encodedRowBytes;
    do {
        if (!z.avail_in && !feedPngIdat(*rows, stream)) return false;
        const int status = inflatePngRow(*rows, stream);
        if (status == Z_STREAM_END) {
            if (z.avail_out || z.avail_in || stream.idatRemaining) return reportPngRowError(stream, "Extra compressed data");
            state.mode |= imageDataDone;
            state.flags |= inflaterDone;
            break;
        }
        if (status != Z_OK) return reportPngRowError(stream, z.msg ? z.msg : "Decompression error");
    } while (z.avail_out);
    auto& info = rows->info;
    info = {rows->passWidth, pngPackedRowBytes(rows->passWidth, rows->sourcePixelDepth), state.settings.color,
        state.bitDepth, rows->sourceChannels, rows->sourcePixelDepth};
    auto* input = rows->row;
    if (*input) restorePngRow(input + 1, rows->previous.data() + 1, info.rowBytes, (info.pixelDepth + 7) >> 3,
        static_cast<std::int8_t>(*input), stream.warning, stream.context);
    std::memcpy(rows->previous.data(), input, rows->sourceRowBytes + 1u);
    if (rows->intrapixelAllowed && rows->filterType == 64) restorePngIntrapixel(info, input + 1);
    if ((state.settings.transformations || (state.flags & stripAlpha)) &&
        !applyPngReadTransforms(state, info, input, stream.warning, stream.fatal, stream.context)) return false;
    if (state.interlace && (state.settings.transformations & interlaceRows)) {
        if (state.pass < 6) expandPngInterlacedRow(info, input + 1, state.pass,
            (state.settings.transformations & packSwap) != 0);
        if (display) combinePngImageRow(*rows, display, previewMask[state.pass]);
        if (output) combinePngImageRow(*rows, output, passMask[state.pass]);
    } else {
        if (output) combinePngImageRow(*rows, output, 255);
        if (display) combinePngImageRow(*rows, display, 255);
    }
    if (!finishPngReadRow(*rows, stream)) return false;
    if (stream.status) stream.status(stream.context, state.rowNumber, state.pass);
    return true;
}

bool readPngImageRows(PngReadRows* rows, PngRowStream& stream, std::uint8_t* const* output,
        std::uint8_t* const* display, std::uint32_t count) {
    if (!rows || (!output && !display)) return true;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (!readPngImageRow(rows, stream, output ? output[i] : nullptr, display ? display[i] : nullptr)) return false;
    }
    return true;
}

bool readPngImage(PngReadRows* rows, PngRowStream& stream, std::uint8_t* const* output) {
    if (!rows) return true;
    const int passes = setPngInterlaceHandling(&rows->transforms);
    const auto height = rows->height;
    rows->rowsPerPass = height;
    for (int pass = 0; pass < passes; ++pass) {
        for (std::uint32_t i = 0; i < height; ++i) {
            if (!readPngImageRow(rows, stream, output[i], nullptr)) return false;
        }
    }
    return true;
}

namespace {

constexpr std::uint32_t headerSeen = 1, paletteSeen = 2, endSeen = 0x10, signatureSeen = 0x1000, idatInterrupted = 0x2000;

enum class PngChunkCheck { accepted, discarded, failed };

void readPngChunkBytes(PngChunkReader& reader, std::uint8_t* output, std::uint32_t length) {
    auto& stream = reader.stream;
    stream.crc.flags = reader.rows.transforms.flags;
    readPngCrc(&stream.crc, output, length, stream.read, stream.context);
}

PngChunkCheck finishPngChunk(PngChunkReader& reader, std::uint32_t length) {
    auto& stream = reader.stream;
    while (length) {
        const auto n = std::min(length, stream.scratchSize);
        readPngChunkBytes(reader, stream.scratch, n);
        length -= n;
    }
    stream.crc.flags = reader.rows.transforms.flags;
    if (!stream.crc.error(stream.read, stream.context)) return PngChunkCheck::accepted;
    const auto flags = stream.crc.flags;
    if (stream.crc.ancillary ? (flags & 0x200) != 0 : (flags & 0x400) == 0) {
        reportPngRowError(stream, "CRC error");
        return PngChunkCheck::failed;
    }
    warnPngRow(stream, "CRC error");
    return PngChunkCheck::discarded;
}

bool skipPngChunk(PngChunkReader& reader, std::uint32_t length, const char* warning) {
    warnPngRow(reader.stream, warning);
    return finishPngChunk(reader, length) != PngChunkCheck::failed;
}

void emitPngDiagnostic(PngChunkReader& reader, const char* message) {
    if (reader.diagnostic) reader.diagnostic(reader.stream.context, message);
    else std::fputs(message, stderr);
}

constexpr std::array<std::int32_t, 8> srgbChromaticity{31270, 32900, 64000, 33000, 30000, 60000, 15000, 6000};

bool matchesPngSrgbChromaticity(const std::array<std::int32_t, 8>& values) noexcept {
    for (unsigned i = 0; i < values.size(); ++i) {
        if (std::uint32_t(values[i]) - (srgbChromaticity[i] - 1000u) > 2000u) return false;
    }
    return true;
}

template<bool Offset>
bool handlePngPhysicalChunk(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    const auto mode = reader.rows.transforms.mode;
    if (!(mode & headerSeen))
        return reportPngRowError(reader.stream, Offset ? "Missing IHDR before oFFs" : "Missing IHDR before pHYs");
    if (mode & imageDataSeen) return skipPngChunk(reader, length, Offset ? "Invalid oFFs after IDAT" : "Invalid pHYs after IDAT");
    constexpr unsigned valid = Offset ? 0x100 : 0x80;
    if (info && (info->valid & valid)) return skipPngChunk(reader, length, Offset ? "Duplicate oFFs chunk" : "Duplicate pHYs chunk");
    if (length != 9) return skipPngChunk(reader, length, Offset ? "Incorrect oFFs chunk length" : "Incorrect pHYs chunk length");
    std::uint8_t bytes[9];
    readPngChunkBytes(reader, bytes, sizeof(bytes));
    const auto result = finishPngChunk(reader, 0);
    if (result == PngChunkCheck::accepted) {
        if constexpr (Offset) setPngOffset(&reader, info, readPngInt32(bytes), readPngInt32(bytes + 4), bytes[8]);
        else setPngDensity(&reader, info, readPngUInt32(bytes), readPngUInt32(bytes + 4), bytes[8]);
    }
    return result != PngChunkCheck::failed;
}

constexpr std::uint32_t pngChunkCode(const char* name) noexcept {
    return (std::uint32_t(name[0]) << 24) | (std::uint32_t(name[1]) << 16) | (std::uint32_t(name[2]) << 8) | name[3];
}

bool openPngChunk(PngChunkReader& reader, std::uint32_t& length) {
    auto& stream = reader.stream;
    std::uint8_t size[4];
    stream.read(stream.context, size, sizeof(size));
    length = readPngUInt32(size);
    if (length & 0x80000000u) return reportPngRowError(stream, "PNG unsigned integer out of range.");
    stream.crc.reset();
    stream.read(stream.context, stream.chunkName, sizeof(stream.chunkName));
    stream.crc.flags = reader.rows.transforms.flags;
    stream.crc.ancillary = (stream.chunkName[0] & 32) != 0;
    stream.crc.calculate(stream.chunkName, sizeof(stream.chunkName));
    return true;
}

bool dispatchPngChunk(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length,
        std::uint32_t name, bool unknown) {
    if (!unknown) {
        switch (name) {
        case pngChunkCode("IHDR"): return handlePngHeader(reader, info, length);
        case pngChunkCode("PLTE"): return handlePngPalette(reader, info, length);
        case pngChunkCode("IEND"): return handlePngEnd(reader, length);
        case pngChunkCode("sBIT"): return handlePngSignificantBits(reader, info, length);
        case pngChunkCode("pHYs"): return handlePngDensity(reader, info, length);
        case pngChunkCode("oFFs"): return handlePngOffset(reader, info, length);
        case pngChunkCode("tIME"): return handlePngTime(reader, info, length);
        case pngChunkCode("bKGD"): return handlePngBackground(reader, info, length);
        case pngChunkCode("gAMA"): return handlePngGamma(reader, info, length);
        case pngChunkCode("tRNS"): return handlePngTransparency(reader, info, length);
        case pngChunkCode("hIST"): return handlePngHistogram(reader, info, length);
        case pngChunkCode("cHRM"): return handlePngChromaticity(reader, info, length);
        case pngChunkCode("sRGB"): return handlePngSrgb(reader, info, length);
        case pngChunkCode("tEXt"): return handlePngText(reader, info, length);
        case pngChunkCode("zTXt"): return handlePngCompressedText(reader, info, length);
        case pngChunkCode("iCCP"): return handlePngIccProfile(reader, info, length);
        case pngChunkCode("sPLT"): return handlePngSuggestedPalette(reader, info, length);
        case pngChunkCode("pCAL"): return handlePngCalibration(reader, info, length);
        case pngChunkCode("sCAL"): return handlePngScale(reader, info, length);
        default: break;
        }
    }
    return handlePngUnknownChunk(reader, info, length);
}

bool checkPngImageDataLocation(PngChunkReader& reader) {
    const auto& state = reader.rows.transforms;
    if (!(state.mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before IDAT");
    if (state.settings.color == 3 && !(state.mode & paletteSeen))
        return reportPngRowError(reader.stream, "Missing PLTE before IDAT");
    return true;
}

}

std::uint8_t pngUnknownChunkPolicy(const PngChunkReader* reader, const std::uint8_t* name) noexcept {
    if (!reader || !name) return 0;
    for (int i = reader->chunkPolicyCount; i > 0; --i) {
        const auto* rule = reader->chunkPolicies + std::size_t(i - 1) * 5;
        if (std::memcmp(rule, name, 4) == 0) return rule[4];
    }
    return 0;
}

void setPngKeepUnknownChunks(PngChunkReader* reader, int keep, const std::uint8_t* names, int count) {
    if (!reader) return;
    auto& flags = reader->rows.transforms.flags;
    if (!count) {
        constexpr unsigned keepFlags = 0x18000;
        flags = (flags & ~keepFlags) | (keep == 3 ? keepFlags : keep == 2 ? 0x8000u : 0u);
        return;
    }
    if (!names || count < 0) return;
    auto& rules = reader->ownedPolicies;
    const auto oldSize = std::size_t(std::max(0, reader->chunkPolicyCount)) * 5;
    const auto newSize = oldSize + std::size_t(count) * 5;
    if (reader->chunkPolicies != rules.data()) {
        rules.clear();
        rules.reserve(newSize);
        if (oldSize) rules.insert(rules.end(), reader->chunkPolicies, reader->chunkPolicies + oldSize);
    }
    rules.insert(rules.end(), names, names + std::size_t(count) * 5);
    for (std::size_t offset = oldSize + 4; offset < newSize; offset += 5) rules[offset] = static_cast<std::uint8_t>(keep);
    reader->chunkPolicies = rules.data();
    reader->chunkPolicyCount = static_cast<int>(rules.size() / 5);
    reader->allocationFlags |= 0x400;
}

void setPngReadUserChunk(PngChunkReader* reader, void* context, int (*callback)(PngChunkReader&, PngUnknownChunk&)) noexcept {
    if (!reader) return;
    reader->userChunkContext = context;
    reader->userChunk = callback;
}

void* getPngUserChunkContext(const PngChunkReader* reader) noexcept {
    return reader ? reader->userChunkContext : nullptr;
}

void setPngUnknownChunks(PngChunkReader* reader, PngChunkMetadata* info, const PngUnknownChunk* chunks, int count) {
    if (!reader || !info || count <= 0) return;
    constexpr char message[] = "Out of memory while processing unknown chunk.";
    auto& stored = info->unknown;
    try {
        const auto need = stored.size() + count;
        if (need > stored.capacity()) stored.reserve(std::max(need, stored.capacity() + stored.capacity() / 2));
    } catch (const std::bad_alloc&) {
        warnPngRow(reader->stream, message);
        return;
    }
    for (int i = 0; i < count; ++i) {
        auto& dest = stored.emplace_back();
        std::copy_n(chunks[i].name.begin(), 4, dest.name.begin());
        try {
            if (!chunks[i].data.empty()) {
                dest.data = chunks[i].data;
                dest.location = static_cast<std::uint8_t>(reader->rows.transforms.mode);
                continue;
            }
        } catch (const std::bad_alloc&) {
        }
        warnPngRow(reader->stream, message);
    }
    info->freeFlags |= 0x200;
}

int getPngUnknownChunks(const PngChunkReader* reader, const PngChunkMetadata* info, const PngUnknownChunk** chunks) noexcept {
    if (!reader || !info || !chunks) return 0;
    *chunks = info->unknown.data();
    return static_cast<int>(info->unknown.size());
}

void setPngUnknownChunkLocation(PngChunkReader* reader, PngChunkMetadata* info, int index, std::uint8_t location) noexcept {
    if (reader && info && index >= 0 && static_cast<std::size_t>(index) < info->unknown.size())
        info->unknown[index].location = location;
}

bool handlePngUnknownChunk(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    auto& state = reader.rows.transforms;
    auto& stream = reader.stream;
    if ((state.mode & imageDataSeen) && std::memcmp(stream.chunkName, pngIdat, 4) != 0) state.mode |= imageDataDone;
    if (!checkPngChunkName(stream.chunkName)) return reportPngRowError(stream, "invalid chunk type");
    const auto criticalNotPermitted = [&] {
        return !(stream.chunkName[0] & 32) && pngUnknownChunkPolicy(&reader, stream.chunkName) != 3;
    };
    if (!reader.userChunk && criticalNotPermitted()) return reportPngRowError(stream, "unknown critical chunk");
    if ((state.flags & 0x8000) || reader.userChunk) {
        auto& pending = reader.pendingUnknown;
        std::copy_n(stream.chunkName, 4, pending.name.begin());
        pending.name[4] = 0;
        pending.data.resize(length);
        reader.pendingUnknownLength = length;
        readPngChunkBytes(reader, pending.data.data(), length);
        if (reader.userChunk) {
            const int handled = reader.userChunk(reader, pending);
            if (handled < 0) return reportPngRowError(stream, "error in user chunk");
            if (!handled) {
                if (criticalNotPermitted()) return reportPngRowError(stream, "unknown critical chunk");
                setPngUnknownChunks(&reader, info, &pending, 1);
            }
        }
        std::vector<std::uint8_t>().swap(pending.data);
        length = 0;
    }
    return finishPngChunk(reader, length) != PngChunkCheck::failed;
}

void permitPngEmptyPalette(PngChunkReader* reader, std::uint8_t permitted) noexcept {
    if (reader) reader->mngFeatures = (reader->mngFeatures & 0xfeu) | (permitted & 1u);
}

std::uint32_t permitPngMngFeatures(PngChunkReader* reader, std::uint32_t features) noexcept {
    if (!reader) return 0;
    return reader->mngFeatures = features & 5u;
}

void setPngUserLimits(PngChunkReader* reader, std::uint32_t width, std::uint32_t height) noexcept {
    if (!reader) return;
    reader->widthLimit = width;
    reader->heightLimit = height;
}

bool getPngHeader(const PngChunkReader* reader, const PngChunkMetadata* info, std::uint32_t* width, std::uint32_t* height,
        unsigned* depth, unsigned* color, unsigned* interlace, unsigned* compression, unsigned* filter) {
    if (!reader || !info || !width || !height || !depth || !color) return false;
    const auto& row = info->image.row;
    *width = row.width;
    *height = info->height;
    *depth = row.bitDepth;
    if (row.bitDepth < 1 || row.bitDepth > 16) return reportPngRowError(reader->stream, "Invalid bit depth");
    *color = row.color;
    if (row.color > 6) return reportPngRowError(reader->stream, "Invalid color type");
    if (compression) *compression = info->compression;
    if (filter) *filter = info->filter;
    if (interlace) *interlace = info->interlace;
    if (!*width || (*width & 0x80000000u)) return reportPngRowError(reader->stream, "Invalid image width");
    if (!*height || (*height & 0x80000000u)) return reportPngRowError(reader->stream, "Invalid image height");
    if (row.width > 0x1fffff7e) warnPngRow(reader->stream, "Width too large for libpng to process image data.");
    return true;
}

bool setPngHeader(PngChunkReader* reader, PngChunkMetadata* info, std::uint32_t width, std::uint32_t height,
        int depth, unsigned color, unsigned interlace, int compression, int filter) {
    if (!reader || !info) return true;
    auto& stream = reader->stream;
    if (!width || !height) return reportPngRowError(stream, "Image width or height is zero in IHDR");
    if (width > reader->widthLimit || height > reader->heightLimit)
        return reportPngRowError(stream, "image size exceeds user limits in IHDR");
    if ((width | height) & 0x80000000u) return reportPngRowError(stream, "Invalid image size in IHDR");
    const bool tooWide = width > 0x1fffff7eu;
    if (tooWide) warnPngRow(stream, "Width is too large for libpng to process pixels");
    if (depth != 1 && depth != 2 && depth != 4 && depth != 8 && depth != 16)
        return reportPngRowError(stream, "Invalid bit depth in IHDR");
    const auto baseColor = color & ~4u;
    if (baseColor == 1 || color > 6) return reportPngRowError(stream, "Invalid color type in IHDR");
    if ((color == 3 && depth > 8) || ((baseColor == 2 || color == 4) && depth < 8))
        return reportPngRowError(stream, "Invalid color type/bit depth combination in IHDR");
    if (interlace > 1) return reportPngRowError(stream, "Unknown interlace method in IHDR");
    if (compression) return reportPngRowError(stream, "Unknown compression method in IHDR");
    const bool png = (reader->rows.transforms.mode & signatureSeen) != 0;
    if (png && reader->mngFeatures) warnPngRow(stream, "MNG features are not allowed in a PNG datastream");
    if (filter && (!(reader->mngFeatures & 4) || filter != 64 || png || baseColor != 2))
        return reportPngRowError(stream, "Unknown filter method in IHDR");
    auto& row = info->image.row;
    const unsigned channels = color == 3 ? 1 : ((color & 2) ? 3 : 1) + ((color & 4) ? 1 : 0);
    row = {width, 0, static_cast<std::uint8_t>(color), static_cast<std::uint8_t>(depth), static_cast<std::uint8_t>(channels), 0};
    updatePngRowSize(row);
    if (tooWide) row.rowBytes = 0;
    info->height = height;
    info->compression = static_cast<std::uint8_t>(compression);
    info->filter = static_cast<std::uint8_t>(filter);
    info->interlace = static_cast<std::uint8_t>(interlace);
    return true;
}

bool handlePngHeader(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    auto& rows = reader.rows;
    auto& state = rows.transforms;
    if (state.mode & headerSeen) return reportPngRowError(reader.stream, "Out of place IHDR");
    if (length != 13) return reportPngRowError(reader.stream, "Invalid IHDR chunk");
    state.mode |= headerSeen;
    std::uint8_t bytes[13];
    readPngChunkBytes(reader, bytes, sizeof(bytes));
    if (finishPngChunk(reader, 0) == PngChunkCheck::failed) return false;
    const auto width = readPngUInt32(bytes), height = readPngUInt32(bytes + 4);
    if ((width | height) & 0x80000000u)
        return reportPngRowError(reader.stream, "PNG unsigned integer out of range.");
    rows.width = width;
    rows.height = height;
    state.bitDepth = bytes[8];
    state.settings.color = bytes[9];
    reader.compression = bytes[10];
    rows.filterType = bytes[11];
    state.interlace = bytes[12];
    switch (state.settings.color) {
    case 0: case 3: rows.sourceChannels = 1; break;
    case 2: rows.sourceChannels = 3; break;
    case 4: rows.sourceChannels = 2; break;
    case 6: rows.sourceChannels = 4; break;
    }
    rows.sourcePixelDepth = static_cast<std::uint8_t>(rows.sourceChannels * state.bitDepth);
    rows.sourceRowBytes = pngPackedRowBytes(width, rows.sourcePixelDepth);
    return setPngHeader(&reader, info, width, height, bytes[8], bytes[9], bytes[12], bytes[10], bytes[11]);
}

bool setPngPalette(PngChunkReader* reader, PngChunkMetadata* info, const std::uint8_t* rgb, std::uint32_t count) {
    if (!reader || !info) return true;
    if (count > 256) {
        if (info->image.row.color == 3) return reportPngRowError(reader->stream, "Invalid palette length");
        warnPngRow(reader->stream, "Invalid palette length");
        return true;
    }
    auto palette = std::make_unique<std::uint8_t[]>(768);
    if (count) std::memcpy(palette.get(), rgb, count * 3);
    reader->palette = std::move(palette);
    auto& state = reader->rows.transforms;
    state.palette = reader->palette.get();
    state.paletteCount = static_cast<std::uint16_t>(count);
    info->palette = state.palette;
    info->paletteCount = state.paletteCount;
    info->freeFlags |= 0x1000;
    info->valid |= 8;
    return true;
}

bool handlePngPalette(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    auto& state = reader.rows.transforms;
    if (!(state.mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before PLTE");
    if (state.mode & imageDataSeen) return skipPngChunk(reader, length, "Invalid PLTE after IDAT");
    if (state.mode & paletteSeen) return reportPngRowError(reader.stream, "Duplicate PLTE chunk");
    state.mode |= paletteSeen;
    const auto color = state.settings.color;
    if (!(color & 2)) return skipPngChunk(reader, length, "Ignoring PLTE chunk in grayscale PNG");
    if (length > 768 || length % 3) {
        if (color == 3) return reportPngRowError(reader.stream, "Invalid palette chunk");
        return skipPngChunk(reader, length, "Invalid palette chunk");
    }
    std::uint8_t palette[768];
    for (std::uint32_t i = 0; i < length; i += 3) readPngChunkBytes(reader, palette + i, 3);
    if (finishPngChunk(reader, 0) == PngChunkCheck::failed || !setPngPalette(&reader, info, palette, length / 3))
        return false;
    if (color == 3 && info && (info->valid & 0x10)) {
        const auto count = static_cast<std::uint16_t>(length / 3);
        if (state.transparencyCount > count) {
            warnPngRow(reader.stream, "Truncating incorrect tRNS chunk length");
            state.transparencyCount = count;
        }
        if (info->image.transparencyCount > count) {
            warnPngRow(reader.stream, "Truncating incorrect info tRNS chunk length");
            info->image.transparencyCount = count;
        }
    }
    return true;
}

void setPngChunkBackground(PngChunkReader* reader, PngChunkMetadata* info, const PngColor16& color) noexcept {
    if (!reader || !info) return;
    info->image.background = color;
    info->valid |= 0x20;
}

void setPngTransparency(PngChunkReader* reader, PngChunkMetadata* info, const std::uint8_t* alpha,
        std::uint32_t count, const PngColor16* color) {
    if (!reader || !info) return;
    if (alpha) {
        auto stored = std::make_unique<std::uint8_t[]>(256);
        if (count <= 256) std::memcpy(stored.get(), alpha, count);
        reader->alpha = std::move(stored);
        reader->rows.transforms.alpha = reader->alpha.get();
        info->alpha = reader->alpha.get();
        info->freeFlags |= 0x2000;
    }
    if (color) info->transparent = *color;
    info->image.transparencyCount = static_cast<std::uint16_t>(color && !count ? 1 : count);
    info->valid |= 0x10;
}

void setPngFileGamma(PngChunkReader* reader, PngChunkMetadata* info, double gamma) {
    if (!reader || !info) return;
    if (gamma > 21474.83) {
        warnPngRow(reader->stream, "Limiting gamma to 21474.83");
        info->image.fileGamma = 21474.83f;
        info->image.fixedGamma = 0x7ffffd78;
    } else {
        info->image.fileGamma = static_cast<float>(gamma);
        const double scaled = gamma * 100000.0 + 0.5;
        const auto fixed = scaled >= -2147483648.0 && scaled < 2147483648.0 ?
            static_cast<std::int32_t>(scaled) : std::numeric_limits<std::int32_t>::min();
        info->image.fixedGamma = static_cast<std::uint32_t>(fixed);
    }
    info->valid |= 1;
    if (gamma == 0) warnPngRow(reader->stream, "Setting gamma=0");
}

void setPngFileGammaFixed(PngChunkReader* reader, PngChunkMetadata* info, std::int32_t gamma) {
    if (!reader || !info) return;
    if (gamma < 0) {
        warnPngRow(reader->stream, "Setting negative gamma to zero");
        gamma = 0;
    }
    info->image.fileGamma = static_cast<float>(static_cast<double>(gamma) / 100000.0);
    info->image.fixedGamma = static_cast<std::uint32_t>(gamma);
    info->valid |= 1;
    if (!gamma) warnPngRow(reader->stream, "Setting gamma=0");
}

void setPngHistogram(PngChunkReader* reader, PngChunkMetadata* info, const std::uint16_t* frequencies) {
    if (!reader || !info) return;
    if (!info->paletteCount || info->paletteCount > 256) {
        warnPngRow(reader->stream, "Invalid palette size, hIST allocation skipped.");
        return;
    }
    auto values = std::unique_ptr<std::uint16_t[]>(new (std::nothrow) std::uint16_t[256]);
    if (info->freeFlags & 8) {
        info->histogram = nullptr;
        info->freeFlags &= ~8u;
        info->valid &= ~0x40u;
    }
    if (!values) {
        reader->histogram.reset();
        warnPngRow(reader->stream, "Insufficient memory for hIST chunk data.");
        return;
    }
    std::copy_n(frequencies, info->paletteCount, values.get());
    reader->histogram = std::move(values);
    info->histogram = reader->histogram.get();
    info->valid |= 0x40;
    info->freeFlags |= 8;
}

bool handlePngBackground(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    auto& state = reader.rows.transforms;
    if (!(state.mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before bKGD");
    if (state.mode & imageDataSeen) return skipPngChunk(reader, length, "Invalid bKGD after IDAT");
    const auto color = state.settings.color;
    if (color == 3 && !(state.mode & paletteSeen)) return skipPngChunk(reader, length, "Missing PLTE before bKGD");
    if (info && (info->valid & 0x20)) return skipPngChunk(reader, length, "Duplicate bKGD chunk");
    const unsigned expected = color == 3 ? 1 : color & 2 ? 6 : 2;
    if (length != expected) return skipPngChunk(reader, length, "Incorrect bKGD chunk length");
    std::uint8_t bytes[6];
    readPngChunkBytes(reader, bytes, length);
    const auto result = finishPngChunk(reader, 0);
    if (result != PngChunkCheck::accepted) return result != PngChunkCheck::failed;
    auto& backgroundColor = state.settings.background;
    if (color == 3) {
        backgroundColor.index = bytes[0];
        if (info && info->paletteCount) {
            if (backgroundColor.index > info->paletteCount) {
                warnPngRow(reader.stream, "Incorrect bKGD chunk index value");
                return true;
            }
            const auto* rgb = state.palette + 3 * backgroundColor.index;
            backgroundColor.red = rgb[0];
            backgroundColor.green = rgb[1];
            backgroundColor.blue = rgb[2];
        }
    } else if (color & 2) {
        backgroundColor.red = readPngUInt16(bytes);
        backgroundColor.green = readPngUInt16(bytes + 2);
        backgroundColor.blue = readPngUInt16(bytes + 4);
    } else {
        setPngGrayColor(backgroundColor, readPngUInt16(bytes));
    }
    setPngChunkBackground(&reader, info, backgroundColor);
    return true;
}

bool handlePngTransparency(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    auto& state = reader.rows.transforms;
    if (!(state.mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before tRNS");
    if (state.mode & imageDataSeen) return skipPngChunk(reader, length, "Invalid tRNS after IDAT");
    if (info && (info->valid & 0x10)) return skipPngChunk(reader, length, "Duplicate tRNS chunk");
    const auto color = state.settings.color;
    const auto mask = static_cast<std::uint16_t>((1u << (state.bitDepth & 31)) - 1);
    std::uint8_t payload[256];
    if (color == 3) {
        if (!(state.mode & paletteSeen)) warnPngRow(reader.stream, "Missing PLTE before tRNS");
        if (length > state.paletteCount || length > sizeof(payload))
            return skipPngChunk(reader, length, "Incorrect tRNS chunk length");
        if (!length) return skipPngChunk(reader, length, "Zero length tRNS chunk");
        readPngChunkBytes(reader, payload, length);
        state.transparencyCount = static_cast<std::uint16_t>(length);
    } else if (color == 0 || color == 2) {
        if (length != (color == 0 ? 2u : 6u)) return skipPngChunk(reader, length, "Incorrect tRNS chunk length");
        std::uint8_t key[6];
        readPngChunkBytes(reader, key, length);
        state.transparencyCount = 1;
        if (color == 0) state.transparent.gray = readPngUInt16(key) & mask;
        else {
            state.transparent.red = readPngUInt16(key) & mask;
            state.transparent.green = readPngUInt16(key + 2) & mask;
            state.transparent.blue = readPngUInt16(key + 4) & mask;
        }
        // Only indexed images consume the alpha array. A keyed image stores one unused byte.
        payload[0] = 0;
    } else {
        return skipPngChunk(reader, length, "tRNS chunk not allowed with alpha channel");
    }
    const auto result = finishPngChunk(reader, 0);
    if (result == PngChunkCheck::accepted)
        setPngTransparency(&reader, info, payload, state.transparencyCount, &state.transparent);
    else if (result == PngChunkCheck::discarded)
        state.transparencyCount = 0;
    return result != PngChunkCheck::failed;
}

bool handlePngGamma(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    auto& state = reader.rows.transforms;
    if (!(state.mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before gAMA");
    if (state.mode & imageDataSeen) return skipPngChunk(reader, length, "Invalid gAMA after IDAT");
    if (state.mode & paletteSeen) warnPngRow(reader.stream, "Out of place gAMA chunk");
    if (info && (info->valid & 0x801) == 1) return skipPngChunk(reader, length, "Duplicate gAMA chunk");
    if (length != 4) return skipPngChunk(reader, length, "Incorrect gAMA chunk length");
    std::uint8_t bytes[4];
    readPngChunkBytes(reader, bytes, sizeof(bytes));
    const auto result = finishPngChunk(reader, 0);
    if (result != PngChunkCheck::accepted) return result != PngChunkCheck::failed;
    const auto gamma = readPngInt32(bytes);
    if (!gamma) {
        warnPngRow(reader.stream, "Ignoring gAMA chunk with gamma=0");
    } else if (info && (info->valid & 0x800) && (gamma < 45000 || gamma > 46000)) {
        warnPngRow(reader.stream, "Ignoring incorrect gAMA value when sRGB is also present");
        char message[48];
        std::snprintf(message, sizeof(message), "gamma = (%d/100000)\n", gamma);
        emitPngDiagnostic(reader, message);
    } else {
        state.settings.fileGamma = static_cast<float>(gamma) / 100000.0f;
        setPngFileGamma(&reader, info, state.settings.fileGamma);
        setPngFileGammaFixed(&reader, info, gamma);
    }
    return true;
}

bool handlePngHistogram(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    const auto& state = reader.rows.transforms;
    if (!(state.mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before hIST");
    if (state.mode & imageDataSeen) return skipPngChunk(reader, length, "Invalid hIST after IDAT");
    if (!(state.mode & paletteSeen)) return skipPngChunk(reader, length, "Missing PLTE before hIST");
    if (info && (info->valid & 0x40)) return skipPngChunk(reader, length, "Duplicate hIST chunk");
    const auto count = state.paletteCount;
    if (count != length / 2 || count > 256) return skipPngChunk(reader, length, "Incorrect hIST chunk length");
    std::uint16_t frequencies[256]{};
    for (unsigned i = 0; i < count; ++i) {
        std::uint8_t bytes[2];
        readPngChunkBytes(reader, bytes, sizeof(bytes));
        frequencies[i] = readPngUInt16(bytes);
    }
    const auto result = finishPngChunk(reader, 0);
    if (result == PngChunkCheck::accepted) setPngHistogram(&reader, info, frequencies);
    return result != PngChunkCheck::failed;
}

void setPngChromaticity(PngChunkReader* reader, PngChunkMetadata* info, const std::array<double, 8>& values) {
    if (!reader || !info) return;
    if (std::all_of(values.begin(), values.end(), [](double value) { return value == 0.0; })) {
        warnPngRow(reader->stream, "Ignoring attempt to set all-zero chromaticity values");
        return;
    }
    if (std::any_of(values.begin(), values.end(), [](double value) { return value < 0.0; })) {
        warnPngRow(reader->stream, "Ignoring attempt to set negative chromaticity value");
        return;
    }
    if (std::any_of(values.begin(), values.end(), [](double value) { return value > 21474.83; })) {
        warnPngRow(reader->stream, "Ignoring attempt to set chromaticity value exceeding 21474.83");
        return;
    }
    info->valid |= 4;
    for (unsigned i = 0; i < values.size(); ++i) {
        info->chromaticity[i] = static_cast<float>(values[i]);
        const double scaled = values[i] * 100000.0 + 0.5;
        info->fixedChromaticity[i] = scaled >= 0 && scaled < 2147483648.0 ?
            static_cast<std::int32_t>(scaled) : std::numeric_limits<std::int32_t>::min();
    }
}

void setPngChromaticityFixed(PngChunkReader* reader, PngChunkMetadata* info, const std::array<std::int32_t, 8>& values) {
    if (!reader || !info) return;
    if (std::all_of(values.begin(), values.end(), [](std::int32_t value) { return value == 0; })) {
        warnPngRow(reader->stream, "Ignoring attempt to set all-zero chromaticity values");
        return;
    }
    if (std::any_of(values.begin(), values.end(), [](std::int32_t value) { return value < 0; })) {
        warnPngRow(reader->stream, "Ignoring attempt to set negative chromaticity value");
        return;
    }
    info->valid |= 4;
    info->fixedChromaticity = values;
    for (unsigned i = 0; i < values.size(); ++i)
        info->chromaticity[i] = static_cast<float>(static_cast<double>(values[i]) / 100000.0);
}

void setPngSrgb(PngChunkReader* reader, PngChunkMetadata* info, std::uint8_t intent) noexcept {
    if (!reader || !info) return;
    info->valid |= 0x800;
    info->srgbIntent = intent;
}

void setPngSrgbChromaticity(PngChunkReader* reader, PngChunkMetadata* info, std::uint8_t intent) {
    if (!reader || !info) return;
    setPngSrgb(reader, info, intent);
    setPngFileGammaFixed(reader, info, 45455);
    setPngChromaticityFixed(reader, info, srgbChromaticity);
}

bool handlePngChromaticity(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    const auto mode = reader.rows.transforms.mode;
    if (!(mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before cHRM");
    if (mode & imageDataSeen) return skipPngChunk(reader, length, "Invalid cHRM after IDAT");
    if (mode & paletteSeen) warnPngRow(reader.stream, "Missing PLTE before cHRM");
    if (info && (info->valid & 0x804) == 4) return skipPngChunk(reader, length, "Duplicate cHRM chunk");
    if (length != 32) return skipPngChunk(reader, length, "Incorrect cHRM chunk length");
    constexpr const char* errors[]{"Invalid cHRM white point", "Invalid cHRM red point",
        "Invalid cHRM green point", "Invalid cHRM blue point"};
    std::array<std::int32_t, 8> fixed;
    for (unsigned i = 0; i < fixed.size(); i += 2) {
        std::uint8_t bytes[4];
        readPngChunkBytes(reader, bytes, 4);
        const auto x = readPngUInt32(bytes);
        readPngChunkBytes(reader, bytes, 4);
        const auto y = readPngUInt32(bytes);
        if ((i == 0 && (x > 80000 || y > 80000)) || x + y > 100000)
            return skipPngChunk(reader, 24 - i * 4, errors[i / 2]);
        fixed[i] = static_cast<std::int32_t>(x);
        fixed[i + 1] = static_cast<std::int32_t>(y);
    }
    std::array<double, 8> values;
    for (unsigned i = 0; i < values.size(); ++i) values[i] = static_cast<float>(fixed[i]) / 100000.0f;
    if (info && (info->valid & 0x800)) {
        if (!matchesPngSrgbChromaticity(fixed)) {
            warnPngRow(reader.stream, "Ignoring incorrect cHRM value when sRGB is also present");
            char message[128];
            std::snprintf(message, sizeof(message), "wx=%f, wy=%f, rx=%f, ry=%f\n", values[0], values[1], values[2], values[3]);
            emitPngDiagnostic(reader, message);
            std::snprintf(message, sizeof(message), "gx=%f, gy=%f, bx=%f, by=%f\n", values[4], values[5], values[6], values[7]);
            emitPngDiagnostic(reader, message);
        }
    } else {
        setPngChromaticity(&reader, info, values);
        setPngChromaticityFixed(&reader, info, fixed);
    }
    return finishPngChunk(reader, 0) != PngChunkCheck::failed;
}

bool handlePngSrgb(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    const auto mode = reader.rows.transforms.mode;
    if (!(mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before sRGB");
    if (mode & imageDataSeen) return skipPngChunk(reader, length, "Invalid sRGB after IDAT");
    if (mode & paletteSeen) warnPngRow(reader.stream, "Out of place sRGB chunk");
    if (info && (info->valid & 0x800)) return skipPngChunk(reader, length, "Duplicate sRGB chunk");
    if (length != 1) return skipPngChunk(reader, length, "Incorrect sRGB chunk length");
    std::uint8_t intent;
    readPngChunkBytes(reader, &intent, 1);
    const auto result = finishPngChunk(reader, 0);
    if (result != PngChunkCheck::accepted) return result != PngChunkCheck::failed;
    if (intent > 3) {
        warnPngRow(reader.stream, "Unknown sRGB intent");
        return true;
    }
    if (info && (info->valid & 1) && info->image.fixedGamma - 45000u > 1000u) {
        warnPngRow(reader.stream, "Ignoring incorrect gAMA value when sRGB is also present");
        char message[48];
        std::snprintf(message, sizeof(message), "incorrect gamma=(%d/100000)\n",
            static_cast<std::int32_t>(reader.rows.transforms.fixedGamma));
        emitPngDiagnostic(reader, message);
    }
    if (info && (info->valid & 4) && !matchesPngSrgbChromaticity(info->fixedChromaticity))
        warnPngRow(reader.stream, "Ignoring incorrect cHRM value when sRGB is also present");
    setPngSrgbChromaticity(&reader, info, intent);
    return true;
}

bool decompressPngChunk(PngChunkReader& reader, int method, std::string& bytes, std::size_t prefix) {
    auto& stream = reader.stream;
    if (prefix > bytes.size()) return false;
    if (method) {
        char message[50];
        std::snprintf(message, sizeof(message), "Unknown zTXt compression type %d", method);
        warnPngRow(stream, message);
        bytes.resize(prefix);
        return true;
    }
    auto& z = stream.inflate;
    z.next_in = reinterpret_cast<std::uint8_t*>(bytes.data() + prefix);
    z.avail_in = static_cast<uInt>(bytes.size() - prefix);
    z.next_out = stream.scratch;
    z.avail_out = stream.scratchSize;
    std::string decoded;
    const char* format = "Incomplete compressed datastream in %.4s chunk";
    while (z.avail_in) {
        const int status = ::inflate(&z, Z_PARTIAL_FLUSH);
        if (status != Z_OK && status != Z_STREAM_END) {
            warnPngRow(stream, z.msg ? z.msg : "Error decoding compressed text");
            inflateReset(&z);
            z.avail_in = 0;
            if (status == Z_BUF_ERROR) format = "Buffer error in compressed datastream in %.4s chunk";
            else if (status == Z_DATA_ERROR) format = "Data error in compressed datastream in %.4s chunk";
            break;
        }
        if (!z.avail_out || status == Z_STREAM_END) {
            const auto produced = stream.scratchSize - z.avail_out;
            try {
                if (decoded.empty() && prefix) decoded.assign(bytes.data(), prefix);
                decoded.append(reinterpret_cast<const char*>(stream.scratch), produced);
            } catch (const std::bad_alloc&) {
                return reportPngRowError(stream, "Not enough memory to decompress chunk.");
            }
            if (status == Z_STREAM_END) {
                inflateReset(&z);
                z.avail_in = reader.rows.pendingInput = 0;
                bytes.swap(decoded);
                return true;
            }
            z.next_out = stream.scratch;
            z.avail_out = stream.scratchSize;
        }
    }
    char message[52];
    std::snprintf(message, sizeof(message), format, reinterpret_cast<const char*>(stream.chunkName));
    warnPngRow(stream, message);
    inflateReset(&z);
    z.avail_in = reader.rows.pendingInput = 0;
    bytes.resize(prefix);
    return true;
}

int appendPngText(PngChunkReader* reader, PngChunkMetadata* info, const PngTextInput* input, int count) {
    if (!reader || !info || count <= 0) return 0;
    auto& text = info->text;
    try {
        const auto required = text.size() + count;
        if (required > text.capacity()) {
            text.reserve(required + 8);
            info->freeFlags |= 0x4000;
        }
        for (int i = 0; i < count; ++i) {
            const auto& entry = input[i];
            if (!entry.keyword) continue;
            if (entry.compression >= 1) {
                warnPngRow(reader->stream, "iTXt chunk not supported.");
                continue;
            }
            const auto* value = entry.text ? entry.text : "";
            text.push_back({*value ? entry.compression : -1, entry.keyword, value});
        }
    } catch (const std::bad_alloc&) {
        return 1;
    }
    return 0;
}

bool setPngText(PngChunkReader* reader, PngChunkMetadata* info, const PngTextInput* input, int count) {
    return appendPngText(reader, info, input, count) == 0 || reportPngRowError(reader->stream, "Insufficient memory to store text");
}

int getPngText(const PngChunkReader* reader, const PngChunkMetadata* info, const PngText** text, int* count) noexcept {
    const auto size = reader && info ? static_cast<int>(info->text.size()) : 0;
    if (count) *count = size;
    if (size && text) *text = info->text.data();
    return size;
}

void setPngIccProfile(PngChunkReader* reader, PngChunkMetadata* info, const char* name,
        std::uint8_t compression, const char* profile, std::uint32_t size) {
    if (!reader || !info || !name || !profile) return;
    std::string nameCopy;
    try {
        nameCopy = name;
    } catch (const std::bad_alloc&) {
        warnPngRow(reader->stream, "Insufficient memory to process iCCP chunk.");
        return;
    }
    if (!size) {
        warnPngRow(reader->stream, "Insufficient memory to process iCCP profile.");
        return;
    }
    try {
        std::string profileCopy(profile, size);
        info->iccName = std::move(nameCopy);
        info->iccProfile = std::move(profileCopy);
    } catch (const std::bad_alloc&) {
        warnPngRow(reader->stream, "Insufficient memory to process iCCP profile.");
        return;
    }
    info->iccCompression = compression;
    info->freeFlags |= 0x10;
    info->valid |= 0x1000;
}

std::uint32_t getPngIccProfile(const PngChunkReader* reader, const PngChunkMetadata* info,
        const char** name, unsigned* compression, const char** profile, std::uint32_t* size) noexcept {
    if (!reader || !info || !(info->valid & 0x1000) || !name || !profile || !size || !compression) return 0;
    *name = info->iccName.c_str();
    *profile = info->iccProfile.data();
    *size = static_cast<std::uint32_t>(info->iccProfile.size());
    *compression = info->iccCompression;
    return 0x1000;
}

bool handlePngText(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    auto& mode = reader.rows.transforms.mode;
    if (!(mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before tEXt");
    if (mode & imageDataSeen) mode |= imageDataDone;
    std::string bytes;
    try {
        bytes.resize(length);
    } catch (const std::bad_alloc&) {
        warnPngRow(reader.stream, "No memory to process text chunk.");
        return true;
    }
    readPngChunkBytes(reader, reinterpret_cast<std::uint8_t*>(bytes.data()), length);
    const auto result = finishPngChunk(reader, 0);
    if (result != PngChunkCheck::accepted) return result != PngChunkCheck::failed;
    const auto separator = bytes.find('\0');
    const auto* value = bytes.c_str() + (separator == std::string::npos ? bytes.size() : separator + 1);
    const PngTextInput input{-1, bytes.c_str(), value};
    if (appendPngText(&reader, info, &input, 1)) warnPngRow(reader.stream, "Insufficient memory to process text chunk.");
    return true;
}

bool handlePngCompressedText(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    auto& mode = reader.rows.transforms.mode;
    if (!(mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before zTXt");
    if (mode & imageDataSeen) mode |= imageDataDone;
    std::string bytes;
    try {
        bytes.resize(length);
    } catch (const std::bad_alloc&) {
        warnPngRow(reader.stream, "Out of memory processing zTXt chunk.");
        return true;
    }
    readPngChunkBytes(reader, reinterpret_cast<std::uint8_t*>(bytes.data()), length);
    const auto result = finishPngChunk(reader, 0);
    if (result != PngChunkCheck::accepted) return result != PngChunkCheck::failed;
    const auto separator = bytes.find('\0');
    if (separator == std::string::npos || bytes.size() - separator <= 2) {
        warnPngRow(reader.stream, "Truncated zTXt chunk");
        return true;
    }
    if (bytes[separator + 1]) warnPngRow(reader.stream, "Unknown compression type in zTXt chunk");
    const auto prefix = separator + 2;
    if (!decompressPngChunk(reader, 0, bytes, prefix)) return false;
    const PngTextInput input{0, bytes.c_str(), bytes.c_str() + prefix};
    return appendPngText(&reader, info, &input, 1) == 0 ||
        reportPngRowError(reader.stream, "Insufficient memory to store zTXt chunk.");
}

bool handlePngIccProfile(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    const auto mode = reader.rows.transforms.mode;
    if (!(mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before iCCP");
    if (mode & imageDataSeen) return skipPngChunk(reader, length, "Invalid iCCP after IDAT");
    if (mode & paletteSeen) warnPngRow(reader.stream, "Out of place iCCP chunk");
    if (info && (info->valid & 0x1000)) return skipPngChunk(reader, length, "Duplicate iCCP chunk");
    std::string bytes(length, '\0');
    readPngChunkBytes(reader, reinterpret_cast<std::uint8_t*>(bytes.data()), length);
    const auto result = finishPngChunk(reader, 0);
    if (result != PngChunkCheck::accepted) return result != PngChunkCheck::failed;
    const auto separator = bytes.find('\0');
    if (separator == std::string::npos || bytes.size() - separator <= 2) {
        warnPngRow(reader.stream, "Malformed iCCP chunk");
        return true;
    }
    if (bytes[separator + 1]) warnPngRow(reader.stream, "Ignoring nonzero compression type in iCCP chunk");
    const auto prefix = separator + 2;
    if (!decompressPngChunk(reader, 0, bytes, prefix)) return false;
    const auto actual = bytes.size() - prefix;
    if (actual < 4) {
        warnPngRow(reader.stream, "Profile size field missing from iCCP chunk");
        return true;
    }
    const auto size = readPngUInt32(reinterpret_cast<const std::uint8_t*>(bytes.data() + prefix));
    if (actual < size) {
        warnPngRow(reader.stream, "Ignoring truncated iCCP profile.");
        return true;
    }
    setPngIccProfile(&reader, info, bytes.c_str(), 0, bytes.data() + prefix, size);
    return true;
}

void setPngSuggestedPalettes(PngChunkReader* reader, PngChunkMetadata* info,
        const PngSuggestedPalette* palettes, int count) {
    if (!reader || !info || count < 0) return;
    if (!count && info->suggestedPalettes.empty()) {
        warnPngRow(reader->stream, "No memory for sPLT palettes.");
        return;
    }
    if (count) {
        try {
            info->suggestedPalettes.insert(info->suggestedPalettes.end(), palettes, palettes + count);
        } catch (const std::bad_alloc&) {
            warnPngRow(reader->stream, "No memory for sPLT palettes.");
            return;
        }
    }
    info->valid |= 0x2000;
    info->freeFlags |= 0x20;
}

int getPngSuggestedPalettes(const PngChunkReader* reader, const PngChunkMetadata* info,
        const PngSuggestedPalette** palettes) noexcept {
    if (!reader || !info || !palettes) return 0;
    *palettes = info->suggestedPalettes.data();
    return static_cast<int>(info->suggestedPalettes.size());
}

bool handlePngSuggestedPalette(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    const auto mode = reader.rows.transforms.mode;
    if (!(mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before sPLT");
    if (mode & imageDataSeen) return skipPngChunk(reader, length, "Invalid sPLT after IDAT");
    std::string bytes(length, '\0');
    readPngChunkBytes(reader, reinterpret_cast<std::uint8_t*>(bytes.data()), length);
    const auto result = finishPngChunk(reader, 0);
    if (result != PngChunkCheck::accepted) return result != PngChunkCheck::failed;
    const auto separator = bytes.find('\0');
    if (separator == std::string::npos || bytes.size() - separator <= 2) {
        warnPngRow(reader.stream, "malformed sPLT chunk");
        return true;
    }
    const auto depth = static_cast<std::uint8_t>(bytes[separator + 1]);
    const unsigned bytesPerEntry = depth == 8 ? 6 : 10;
    const auto remaining = bytes.size() - separator - 2;
    if (remaining % bytesPerEntry) {
        warnPngRow(reader.stream, "sPLT chunk has bad length");
        return true;
    }
    const auto count = remaining / bytesPerEntry;
    if (count > 0x19999999) {
        warnPngRow(reader.stream, "sPLT chunk too long");
        return true;
    }
    if (!info) return true;
    PngSuggestedPalette palette;
    palette.depth = depth;
    try {
        palette.entries.resize(count);
    } catch (const std::bad_alloc&) {
        warnPngRow(reader.stream, "sPLT chunk requires too much memory");
        return true;
    }
    const auto* entry = reinterpret_cast<const std::uint8_t*>(bytes.data() + separator + 2);
    for (auto& value : palette.entries) {
        if (depth == 8) value = {entry[0], entry[1], entry[2], entry[3], readPngUInt16(entry + 4)};
        else value = {readPngUInt16(entry), readPngUInt16(entry + 2), readPngUInt16(entry + 4),
            readPngUInt16(entry + 6), readPngUInt16(entry + 8)};
        entry += bytesPerEntry;
    }
    try {
        palette.name.assign(bytes.data(), separator);
        info->suggestedPalettes.push_back(std::move(palette));
    } catch (const std::bad_alloc&) {
        warnPngRow(reader.stream, "No memory for sPLT palettes.");
        return true;
    }
    info->valid |= 0x2000;
    info->freeFlags |= 0x20;
    return true;
}

void setPngCalibration(PngChunkReader* reader, PngChunkMetadata* info, const char* purpose,
        std::int32_t x0, std::int32_t x1, std::uint8_t equation, int count, const char* units, const char* const* parameters) {
    if (!reader || !info || count < 0) return;
    auto& value = info->calibration;
    try {
        value.purpose = purpose;
    } catch (const std::bad_alloc&) {
        warnPngRow(reader->stream, "Insufficient memory for pCAL purpose.");
        return;
    }
    value.x0 = x0;
    value.x1 = x1;
    value.equation = equation;
    value.parameterCount = static_cast<std::uint8_t>(count);
    try {
        value.units = units;
    } catch (const std::bad_alloc&) {
        warnPngRow(reader->stream, "Insufficient memory for pCAL units.");
        return;
    }
    value.parameters.clear();
    try {
        value.parameters.reserve(count);
    } catch (const std::bad_alloc&) {
        warnPngRow(reader->stream, "Insufficient memory for pCAL params.");
        return;
    }
    try {
        for (int i = 0; i < count; ++i) value.parameters.emplace_back(parameters[i]);
    } catch (const std::bad_alloc&) {
        warnPngRow(reader->stream, "Insufficient memory for pCAL parameter.");
        return;
    }
    info->valid |= 0x400;
    info->freeFlags |= 0x80;
}

std::uint32_t getPngCalibration(const PngChunkReader* reader, const PngChunkMetadata* info,
        const PngCalibration** calibration) noexcept {
    if (!reader || !info || !(info->valid & 0x400) || !calibration) return 0;
    *calibration = &info->calibration;
    return 0x400;
}

void setPngScale(PngChunkReader* reader, PngChunkMetadata* info, std::uint8_t unit, double width, double height) noexcept {
    if (!reader || !info) return;
    info->valid |= 0x4000;
    info->scaleUnit = unit;
    info->scaleWidth = width;
    info->scaleHeight = height;
}

std::uint32_t getPngScale(const PngChunkReader* reader, const PngChunkMetadata* info,
        unsigned* unit, double* width, double* height) noexcept {
    if (!reader || !info || !(info->valid & 0x4000)) return 0;
    *unit = info->scaleUnit;
    *width = info->scaleWidth;
    *height = info->scaleHeight;
    return 0x4000;
}

bool handlePngCalibration(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    const auto mode = reader.rows.transforms.mode;
    if (!(mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before pCAL");
    if (mode & imageDataSeen) return skipPngChunk(reader, length, "Invalid pCAL after IDAT");
    if (info && (info->valid & 0x400)) return skipPngChunk(reader, length, "Duplicate pCAL chunk");
    std::string bytes;
    try {
        bytes.resize(length);
    } catch (const std::bad_alloc&) {
        warnPngRow(reader.stream, "No memory for pCAL purpose.");
        return true;
    }
    readPngChunkBytes(reader, reinterpret_cast<std::uint8_t*>(bytes.data()), length);
    const auto result = finishPngChunk(reader, 0);
    if (result != PngChunkCheck::accepted) return result != PngChunkCheck::failed;
    const auto separator = bytes.find('\0');
    if (separator == std::string::npos || bytes.size() - separator <= 12) {
        warnPngRow(reader.stream, "Invalid pCAL data");
        return true;
    }
    const auto* fields = reinterpret_cast<const std::uint8_t*>(bytes.data() + separator);
    const auto equation = fields[9];
    const unsigned count = fields[10];
    constexpr unsigned parameterCounts[]{2, 3, 3, 4};
    if (equation < 4 && count != parameterCounts[equation]) {
        warnPngRow(reader.stream, "Invalid pCAL parameters for equation type");
        return true;
    }
    if (equation >= 4) warnPngRow(reader.stream, "Unrecognized equation type for pCAL chunk");
    if (!count) {
        warnPngRow(reader.stream, "No memory for pCAL params.");
        return true;
    }
    const auto* units = bytes.c_str() + separator + 11;
    const auto* end = bytes.c_str() + bytes.size();
    const auto* current = units + std::strlen(units);
    const char* parameters[255];
    for (unsigned i = 0; i < count; ++i) {
        if (current >= end) {
            warnPngRow(reader.stream, "Invalid pCAL data");
            return true;
        }
        parameters[i] = ++current;
        current += std::strlen(current);
    }
    setPngCalibration(&reader, info, bytes.c_str(), readPngInt32(fields + 1), readPngInt32(fields + 5),
        equation, count, units, parameters);
    return true;
}

bool handlePngScale(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    const auto mode = reader.rows.transforms.mode;
    if (!(mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before sCAL");
    if (mode & imageDataSeen) return skipPngChunk(reader, length, "Invalid sCAL after IDAT");
    if (info && (info->valid & 0x4000)) return skipPngChunk(reader, length, "Duplicate sCAL chunk");
    std::string bytes;
    try {
        bytes.resize(std::max(1u, length));
    } catch (const std::bad_alloc&) {
        warnPngRow(reader.stream, "Out of memory while processing sCAL chunk");
        return true;
    }
    readPngChunkBytes(reader, reinterpret_cast<std::uint8_t*>(bytes.data()), length);
    const auto result = finishPngChunk(reader, 0);
    if (result != PngChunkCheck::accepted) return result != PngChunkCheck::failed;
    const auto unit = static_cast<std::uint8_t>(bytes[0]);
    const auto* widthString = bytes.c_str() + 1;
    char* stop;
    const double width = std::strtod(widthString, &stop);
    if (*stop) {
        warnPngRow(reader.stream, "malformed width string in sCAL chunk");
        return true;
    }
    const unsigned offset = unit ? static_cast<unsigned>(stop - bytes.c_str()) + 1 : 1;
    if (offset > length) {
        warnPngRow(reader.stream, "Truncated sCAL chunk");
        return true;
    }
    const double height = std::strtod(bytes.c_str() + offset, &stop);
    if (*stop) warnPngRow(reader.stream, "malformed height string in sCAL chunk");
    else if ((std::isnan(width) || width > 0) && (std::isnan(height) || height > 0))
        setPngScale(&reader, info, unit, width, height);
    else warnPngRow(reader.stream, "Invalid sCAL data");
    return true;
}

int resetPngInflater(PngRowStream* stream) noexcept {
    return stream ? inflateReset(&stream->inflate) : Z_STREAM_ERROR;
}

bool readPngFile(PngChunkReader* reader, PngChunkMetadata& info, std::uint32_t options, PngDecodedRows& image) {
    if (!reader) return true;
    auto& rows = reader->rows;
    auto& state = rows.transforms;
    auto& stream = reader->stream;
    if (options & 0x400) setPngInvertAlpha(&state);
    if (!readPngInfo(reader, &info)) return false;
    const auto height = getPngImageHeight(reader, &info);
    if (height > 0x3fffffffu)
        return reportPngRowError(stream, "Image is too high to process with png_read_png()");
    if (options & 1) setPngStrip16(&state);
    if (options & 2) setPngStripAlpha(&state);
    if (options & 8) setPngPackSwap(&state);
    if ((options & 0x10) && (state.bitDepth < 8 || state.settings.color == 3 || getPngValid(reader, &info, 0x10)))
        setPngExpand(&state);
    if (options & 0x20) setPngInvertMono(&state);
    const PngColor8* significant;
    if ((options & 0x40) && getPngSignificantBits(reader, &info, &significant)) setPngShift(&state, *significant);
    if (options & 0x80) setPngBgr(&state);
    if (options & 0x100) setPngSwapAlpha(&state);
    if (options & 0x200) setPngSwap(&state);
    if (!updatePngReadImageInfo(&rows, info.image, stream.warning, stream.fatal, stream.context)) return false;
    freePngData(reader, &info, 0x40, 0, &image);
    auto* output = getPngRows(reader, &info);
    if (!output) {
        const auto stride = getPngRowBytes(reader, &info);
        if (height > image.pointers.max_size() || std::uint64_t(height) * stride > image.pixels.max_size())
            return reportPngRowError(stream, "Out of Memory!");
        try {
            image.pixels.resize(std::size_t(height) * stride);
            image.pointers.resize(height);
        } catch (const std::bad_alloc&) {
            return reportPngRowError(stream, "Out of Memory!");
        }
        for (std::size_t y = 0; y < height; ++y)
            image.pointers[y] = stride ? image.pixels.data() + y * stride : nullptr;
        info.rows = output = image.pointers.data();
        info.freeFlags |= 0x40;
    }
    if (!readPngImage(&rows, stream, output)) return false;
    info.valid |= 0x8000;
    return readPngEnd(reader, &info);
}

bool handlePngEnd(PngChunkReader& reader, std::uint32_t length) {
    auto& mode = reader.rows.transforms.mode;
    if ((mode & (headerSeen | imageDataSeen)) != (headerSeen | imageDataSeen))
        return reportPngRowError(reader.stream, "No image in file");
    mode |= imageDataDone | endSeen;
    if (length) warnPngRow(reader.stream, "Incorrect IEND chunk length");
    return finishPngChunk(reader, length) != PngChunkCheck::failed;
}

bool handlePngSignificantBits(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    auto& state = reader.rows.transforms;
    if (!(state.mode & headerSeen)) return reportPngRowError(reader.stream, "Missing IHDR before sBIT");
    if (state.mode & imageDataSeen) return skipPngChunk(reader, length, "Invalid sBIT after IDAT");
    if (state.mode & paletteSeen) warnPngRow(reader.stream, "Out of place sBIT chunk");
    if (info && (info->valid & 2)) return skipPngChunk(reader, length, "Duplicate sBIT chunk");
    const auto color = state.settings.color;
    const auto expected = color == 3 ? 3u : reader.rows.sourceChannels;
    if (length != expected || length > 4) return skipPngChunk(reader, length, "Incorrect sBIT chunk length");
    std::uint8_t bytes[4]{};
    readPngChunkBytes(reader, bytes, length);
    const auto result = finishPngChunk(reader, 0);
    if (result == PngChunkCheck::accepted) {
        auto& significant = state.sourceSignificant;
        if (!(color & 2)) significant = {bytes[0], bytes[0], bytes[0], bytes[0], bytes[1]};
        else {
            significant.red = bytes[0];
            significant.green = bytes[1];
            significant.blue = bytes[2];
            significant.alpha = bytes[3];
        }
        setPngSignificantBits(&reader, info, significant);
    }
    return result != PngChunkCheck::failed;
}

bool handlePngDensity(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    return handlePngPhysicalChunk<false>(reader, info, length);
}

bool handlePngOffset(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    return handlePngPhysicalChunk<true>(reader, info, length);
}

bool handlePngTime(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length) {
    auto& mode = reader.rows.transforms.mode;
    if (!(mode & headerSeen)) return reportPngRowError(reader.stream, "Out of place tIME chunk");
    if (info && (info->valid & 0x200)) return skipPngChunk(reader, length, "Duplicate tIME chunk");
    if (mode & imageDataSeen) mode |= imageDataDone;
    if (length != 7) return skipPngChunk(reader, length, "Incorrect tIME chunk length");
    std::uint8_t bytes[7];
    readPngChunkBytes(reader, bytes, sizeof(bytes));
    const auto result = finishPngChunk(reader, 0);
    if (result == PngChunkCheck::accepted)
        setPngTime(&reader, info, {readPngUInt16(bytes), bytes[2], bytes[3], bytes[4], bytes[5], bytes[6]});
    return result != PngChunkCheck::failed;
}

bool readPngInfo(PngChunkReader* reader, PngChunkMetadata* info) {
    if (!reader) return true;
    auto& stream = reader->stream;
    auto& mode = reader->rows.transforms.mode;
    if (reader->signatureBytes < 8) {
        if (!info) return false;
        const unsigned start = reader->signatureBytes;
        stream.read(stream.context, info->signature + start, 8 - start);
        reader->signatureBytes = 8;
        if (comparePngSignature(info->signature, start, 8 - start))
            return reportPngRowError(stream, start < 4 && comparePngSignature(info->signature, start, 4 - start) ?
                "Not a PNG file" : "PNG file corrupted by ASCII conversion");
        if (start < 3) mode |= signatureSeen;
    }
    for (;;) {
        std::uint32_t length;
        if (!openPngChunk(*reader, length)) return false;
        const auto name = readPngUInt32(stream.chunkName);
        const bool idat = name == pngChunkCode("IDAT");
        if (idat && (mode & imageDataDone)) mode |= idatInterrupted;
        const bool unknown = name != pngChunkCode("IHDR") && name != pngChunkCode("IEND") &&
            pngUnknownChunkPolicy(reader, stream.chunkName) != 0;
        if (idat && !unknown) {
            if (!checkPngImageDataLocation(*reader)) return false;
            mode |= imageDataSeen;
            stream.idatRemaining = length;
            return true;
        }
        if (idat) mode |= imageDataSeen;
        if (!dispatchPngChunk(*reader, info, length, name, unknown)) return false;
        if (unknown && name == pngChunkCode("PLTE")) mode |= paletteSeen;
        if (idat) return checkPngImageDataLocation(*reader);
    }
}

bool readPngEnd(PngChunkReader* reader, PngChunkMetadata* info) {
    if (!reader) return true;
    if (finishPngChunk(*reader, 0) == PngChunkCheck::failed) return false;
    auto& stream = reader->stream;
    auto& mode = reader->rows.transforms.mode;
    do {
        std::uint32_t length;
        if (!openPngChunk(*reader, length)) return false;
        const auto name = readPngUInt32(stream.chunkName);
        const auto policy = name == pngChunkCode("IHDR") || name == pngChunkCode("IEND") ? 0 :
            pngUnknownChunkPolicy(reader, stream.chunkName);
        if (name == pngChunkCode("IDAT")) {
            if (length || (mode & idatInterrupted))
                return reportPngRowError(stream, "Too many IDAT's found");
            if (!policy) {
                if (finishPngChunk(*reader, length) == PngChunkCheck::failed) return false;
                continue;
            }
        }
        if (!dispatchPngChunk(*reader, info, length, name, policy != 0)) return false;
        if (policy && name == pngChunkCode("PLTE")) mode |= paletteSeen;
    } while (!(mode & endSeen));
    return true;
}

namespace {

template<unsigned Depth>
unsigned pngPackedShift(unsigned index, bool swapped) noexcept {
    const unsigned bit = (index * Depth) & 7;
    return swapped ? bit : 8 - Depth - bit;
}

template<unsigned Depth>
void combinePngPacked(std::uint8_t* dst, const std::uint8_t* src, unsigned width,
        unsigned selection, bool swapped) noexcept {
    constexpr unsigned perByte = 8 / Depth;
    constexpr unsigned sample = (1u << Depth) - 1;
    std::uint8_t masks[Depth]{};
    for (unsigned i = 0; i < 8; ++i) {
        if (selection & (0x80u >> i)) masks[i / perByte] |= static_cast<std::uint8_t>(sample << pngPackedShift<Depth>(i, swapped));
    }
    const unsigned blocks = width / 8;
    for (unsigned block = 0; block < blocks; ++block, dst += Depth, src += Depth) {
        for (unsigned i = 0; i < Depth; ++i) dst[i] ^= (src[i] ^ dst[i]) & masks[i];
    }
    for (unsigned i = 0; i < width % 8; ++i) {
        const auto mask = static_cast<std::uint8_t>(sample << pngPackedShift<Depth>(i, swapped));
        const unsigned index = i / perByte;
        dst[index] ^= (src[index] ^ dst[index]) & masks[index] & mask;
    }
}

template<unsigned Depth>
void repeatPngPacked(std::uint8_t* row, unsigned width, unsigned repeats, bool swapped) noexcept {
    constexpr unsigned perByte = 8 / Depth;
    constexpr unsigned sample = (1u << Depth) - 1;
    for (unsigned i = width; i-- != 0;) {
        const auto value = (row[i / perByte] >> pngPackedShift<Depth>(i, swapped)) & sample;
        for (unsigned j = (i + 1) * repeats; j-- > i * repeats;) {
            const auto shift = pngPackedShift<Depth>(j, swapped);
            auto& dst = row[j / perByte];
            dst = static_cast<std::uint8_t>((dst & ~(sample << shift)) | (value << shift));
        }
    }
}

template<unsigned PixelBytes = 0>
void repeatPngPixels(std::uint8_t* row, unsigned width, unsigned repeats, unsigned bytes = PixelBytes) noexcept {
    for (unsigned i = width; i-- != 0;) {
        std::uint8_t pixel[PixelBytes ? PixelBytes : 8];
        std::memcpy(pixel, row + std::size_t(i) * bytes, bytes);
        auto* dst = row + std::size_t(i) * repeats * bytes;
        for (unsigned copy = 0; copy < repeats; ++copy, dst += bytes) std::memcpy(dst, pixel, bytes);
    }
}

template<unsigned PixelBytes = 0>
void combinePngPixels(std::uint8_t* dst, const std::uint8_t* src, unsigned width, unsigned selection,
        unsigned bytes = PixelBytes) noexcept {
    for (unsigned i = 0; i < width; ++i, dst += bytes, src += bytes) {
        if (selection & (0x80u >> (i & 7))) std::memcpy(dst, src, bytes);
    }
}

}

void combinePngRow(std::uint8_t* dst, const std::uint8_t* row, std::uint32_t width,
        std::uint8_t pixelDepth, std::uint32_t mask, bool swapPacked) noexcept {
    if (mask == 255) {
        const auto bytes = pixelDepth < 8 ? (width * pixelDepth + 7) >> 3 : width * (pixelDepth >> 3);
        if (bytes) std::memcpy(dst, row, bytes);
    } else if (mask & 255) {
        switch (pixelDepth) {
        case 1: combinePngPacked<1>(dst, row, width, mask, swapPacked); break;
        case 2: combinePngPacked<2>(dst, row, width, mask, swapPacked); break;
        case 4: combinePngPacked<4>(dst, row, width, mask, swapPacked); break;
        case 8: combinePngPixels<1>(dst, row, width, mask); break;
        case 16: combinePngPixels<2>(dst, row, width, mask); break;
        case 24: combinePngPixels<3>(dst, row, width, mask); break;
        case 32: combinePngPixels<4>(dst, row, width, mask); break;
        case 48: combinePngPixels<6>(dst, row, width, mask); break;
        case 64: combinePngPixels<8>(dst, row, width, mask); break;
        default: combinePngPixels(dst, row, width, mask, pixelDepth >> 3); break;
        }
    }
}

void expandPngInterlacedRow(PngRowInfo& info, std::uint8_t* row, unsigned pass, bool swapPacked) noexcept {
    if (!row) return;
    const auto repeats = adam7[pass].stepX;
    if (repeats > 1) {
        switch (info.pixelDepth) {
        case 1: repeatPngPacked<1>(row, info.width, repeats, swapPacked); break;
        case 2: repeatPngPacked<2>(row, info.width, repeats, swapPacked); break;
        case 4: repeatPngPacked<4>(row, info.width, repeats, swapPacked); break;
        case 8: repeatPngPixels<1>(row, info.width, repeats); break;
        case 16: repeatPngPixels<2>(row, info.width, repeats); break;
        case 24: repeatPngPixels<3>(row, info.width, repeats); break;
        case 32: repeatPngPixels<4>(row, info.width, repeats); break;
        case 48: repeatPngPixels<6>(row, info.width, repeats); break;
        case 64: repeatPngPixels<8>(row, info.width, repeats); break;
        default:
            if (info.pixelDepth < 72) repeatPngPixels(row, info.width, repeats, info.pixelDepth >> 3);
            break;
        }
    }
    info.width *= repeats;
    info.rowBytes = info.pixelDepth < 8 ? (info.width * info.pixelDepth + 7) >> 3 : info.width * (info.pixelDepth >> 3);
}

namespace {

std::uint32_t passExtent(unsigned extent, unsigned origin, unsigned step) noexcept {
    return extent > origin ? 1 + (extent - 1 - origin) / step : 0;
}

template<unsigned Depth>
bool unpackPaletteDepth(std::uint8_t* dst, unsigned stride, const std::uint8_t* scan,
        const std::array<QuadColor, 256>& palette, unsigned size, unsigned width) noexcept {
    constexpr unsigned perByte = 8 / Depth, mask = (1u << Depth) - 1;
    for (unsigned x = 0; x < width; ++x) {
        const auto index = (scan[x / perByte] >> pngPackedShift<Depth>(x, false)) & mask;
        if (index >= size) return false;
        std::memcpy(dst + std::size_t(x) * stride, palette[index].data(), 4);
    }
    return true;
}

bool unpackPalette(std::uint8_t* dst, unsigned stride, const std::uint8_t* scan,
        const std::array<QuadColor, 256>& palette, unsigned size, unsigned width, unsigned depth) noexcept {
    switch (depth) {
    case 1: return unpackPaletteDepth<1>(dst, stride, scan, palette, size, width);
    case 2: return unpackPaletteDepth<2>(dst, stride, scan, palette, size, width);
    case 4: return unpackPaletteDepth<4>(dst, stride, scan, palette, size, width);
    case 8: return unpackPaletteDepth<8>(dst, stride, scan, palette, size, width);
    }
    return false;
}

template<unsigned Channels>
void unpackChannels(std::uint8_t* dst, unsigned stride, const std::uint8_t* scan, unsigned width) noexcept {
    for (unsigned x = 0; x < width; ++x, scan += Channels) {
        auto* pixel = dst + std::size_t(x) * stride;
        if constexpr (Channels < 3) {
            pixel[0] = pixel[1] = pixel[2] = scan[0];
            pixel[3] = Channels == 2 ? scan[1] : 255;
        } else if constexpr (Channels == 3) {
            std::memcpy(pixel, scan, 3);
            pixel[3] = 255;
        } else {
            std::memcpy(pixel, scan, 4);
        }
    }
}
}

std::uint32_t textureBackingExtent(std::uint32_t extent) noexcept {
    --extent;
    for (unsigned n = 1; n < 32; n *= 2) extent |= extent >> n;
    return extent + 1;
}

bool decodeTexturePng(std::string_view bytes, TexturePixels& output) {
    if (bytes.size() < 33) return false;
    const auto* base = reinterpret_cast<const std::uint8_t*>(bytes.data());
    if (!checkPngSignature(base, 8) || readPngUInt32(base + 8) != 13 || bytes.substr(12, 4) != "IHDR") return false;
    const auto width = readPngUInt32(base + 16), height = readPngUInt32(base + 20);
    const unsigned depth = base[24], color = base[25], interlace = base[28];
    if (!width || !height || base[26] || base[27] || interlace > 1) return false;
    const unsigned channels = color == 6 ? 4 : color == 2 ? 3 : color == 4 ? 2 : 1;
    if ((color != 0 && color != 2 && color != 3 && color != 4 && color != 6) ||
        (depth != 8 && (color != 3 || (depth != 1 && depth != 2 && depth != 4)))) return false;
    const auto backingWidth = textureBackingExtent(width), backingHeight = textureBackingExtent(height);
    const auto pixelCount = std::uint64_t(backingWidth) * backingHeight;
    if (!pixelCount || pixelCount > std::numeric_limits<std::uint32_t>::max() / 4 ||
        pixelCount * 4 > std::vector<std::uint8_t>().max_size()) return false;

    std::array<QuadColor, 256> palette{};
    unsigned paletteSize = 0;
    std::string_view imageData;
    std::string chunks;
    bool ended = false;
    for (std::size_t offset = 8; bytes.size() - offset >= 12;) {
        const auto length = readPngUInt32(base + offset);
        if (length > bytes.size() - offset - 12 || length > std::numeric_limits<uInt>::max() - 4) return false;
        const auto type = bytes.substr(offset + 4, 4);
        const auto* chunk = base + offset + 8;
        if (!checkPngChunkName(chunk - 4)) return false;
        PngChunkCrc crc;
        crc.calculate(chunk - 4, length + 4);
        if (crc.value != readPngUInt32(chunk + length)) return false;
        if (type == "PLTE") {
            if (!length || length % 3 || length / 3 > palette.size()) return false;
            paletteSize = length / 3;
            for (unsigned i = 0; i < paletteSize; ++i) {
                palette[i] = {chunk[3 * i], chunk[3 * i + 1], chunk[3 * i + 2], 255};
            }
        } else if (type == "tRNS" && color == 3) {
            if (length > paletteSize) return false;
            for (unsigned i = 0; i < length; ++i) palette[i][3] = chunk[i];
        } else if (type == "IDAT" && length) {
            if (imageData.empty()) {
                imageData = bytes.substr(offset + 8, length);
            } else {
                if (chunks.empty()) chunks.assign(imageData);
                chunks.append(reinterpret_cast<const char*>(chunk), length);
            }
        } else if (type == "IEND") {
            ended = length == 0;
            break;
        }
        offset += std::size_t(length) + 12;
    }
    if (!ended || imageData.empty() || (color == 3 && !paletteSize)) return false;
    if (!chunks.empty()) imageData = chunks;

    const auto* passes = interlace ? adam7.data() : &wholeImage;
    const unsigned passCount = interlace ? static_cast<unsigned>(adam7.size()) : 1;
    const unsigned pixelBytes = std::max(1u, (channels * depth + 7) / 8);
    const auto rowSize = [channels, depth](std::uint32_t w) {
        return (std::uint64_t(w) * channels * depth + 7) / 8;
    };
    std::uint64_t imageSize = 0;
    for (unsigned i = 0; i < passCount; ++i) {
        const auto& pass = passes[i];
        const auto w = passExtent(width, pass.x, pass.stepX), h = passExtent(height, pass.y, pass.stepY);
        if (w) imageSize += (rowSize(w) + 1) * h;
    }
    if (imageSize > std::numeric_limits<uLong>::max() || imageSize > output.rgba.max_size() ||
        imageData.size() > std::numeric_limits<uLong>::max()) return false;
    std::unique_ptr<std::uint8_t[]> rows(new std::uint8_t[static_cast<std::size_t>(imageSize)]);
    auto inflated = static_cast<uLongf>(imageSize);
    if (uncompress(rows.get(), &inflated, reinterpret_cast<const Bytef*>(imageData.data()),
            static_cast<uLong>(imageData.size())) != Z_OK || inflated != imageSize) return false;

    TexturePixels decoded{width, height, {backingWidth, backingHeight, false},
        std::vector<std::uint8_t>(static_cast<std::size_t>(pixelCount) * 4)};
    auto* row = rows.get();
    for (unsigned i = 0; i < passCount; ++i) {
        const auto& pass = passes[i];
        const auto w = passExtent(width, pass.x, pass.stepX), h = passExtent(height, pass.y, pass.stepY);
        if (!w) continue;
        const auto scanBytes = static_cast<std::size_t>(rowSize(w));
        const std::uint8_t* previous = nullptr;
        for (unsigned y = 0; y < h; ++y) {
            auto* scan = row + 1;
            if (!restorePngRow(scan, previous, scanBytes, pixelBytes, *row)) return false;
            auto* dst = decoded.rgba.data() + 4 * (std::size_t(pass.y + y * pass.stepY) * backingWidth + pass.x);
            const auto stride = 4 * pass.stepX;
            switch (color) {
            case 0: unpackChannels<1>(dst, stride, scan, w); break;
            case 2: unpackChannels<3>(dst, stride, scan, w); break;
            case 3:
                if (!unpackPalette(dst, stride, scan, palette, paletteSize, w, depth)) return false;
                break;
            case 4: unpackChannels<2>(dst, stride, scan, w); break;
            case 6:
                if (stride == 4) std::memcpy(dst, scan, scanBytes);
                else unpackChannels<4>(dst, stride, scan, w);
                break;
            }
            previous = scan;
            row += scanBytes + 1;
        }
    }
    output = std::move(decoded);
    return true;
}

}

#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <memory>
#include <string>
#include <vector>

struct z_stream_s;

namespace btr {

using PngReport = void (*)(void* context, const char* message);
using PngRead = void (*)(void* context, std::uint8_t* output, std::uint32_t bytes);

class GameFile;
struct PngIoState;
struct PngChunkReader;
using PngIoRead = void (*)(PngIoState*, std::uint8_t*, std::uint32_t);
using PngIoWrite = void (*)(PngIoState*, const std::uint8_t*, std::uint32_t);
using PngAllocate = void* (*)(PngIoState*, std::uint32_t);
using PngFree = void (*)(PngIoState*, void*);

struct PngIoState {
    void* io = nullptr;
    PngIoRead read = nullptr;
    PngIoWrite write = nullptr;
    void (*flush)(PngIoState*) = nullptr;
    void* errorContext = nullptr;
    PngReport fatal = nullptr, warning = nullptr;
    void* memoryContext = nullptr;
    PngAllocate allocate = nullptr;
    PngFree release = nullptr;
    std::uint32_t memoryFlags = 0;
    std::uint32_t assemblyFlags = 0;
    PngChunkReader* reader = nullptr;
    char* timeBuffer = nullptr;
};

void readPngDefaultData(PngIoState* state, std::uint8_t* output, std::uint32_t count);
void readPngIoData(void* context, std::uint8_t* output, std::uint32_t count);
void setPngReadIo(PngIoState* state, void* io, PngIoRead read);
void initPngIo(PngIoState* state, void* io) noexcept;
void* getPngIoContext(const PngIoState* state) noexcept;
void setPngErrorCallbacks(PngIoState* state, void* context, PngReport fatal, PngReport warning) noexcept;
void setPngStripErrorNumbers(PngIoState* state, std::uint32_t mask) noexcept;
void reportPngWarning(PngIoState* state, const char* message, std::FILE* diagnostics = stderr);
void reportPngError(PngIoState* state, const char* message, std::FILE* diagnostics = stderr);
void formatPngChunkMessage(const std::uint8_t* name, const char* message, char (&output)[82]) noexcept;
void reportPngChunkWarning(PngIoState* state, const std::uint8_t* name, const char* message, std::FILE* diagnostics = stderr);
void reportPngChunkError(PngIoState* state, const std::uint8_t* name, const char* message, std::FILE* diagnostics = stderr);
void* getPngErrorContext(const PngIoState* state) noexcept;
void readPngLoaderFile(PngIoState* state, std::uint8_t* output, std::uint32_t count) noexcept;
void* allocatePngLoaderMemory(PngIoState* state, std::uint32_t count);
void freePngLoaderMemory(PngIoState* state, void* buffer) noexcept;
void setPngMemoryFunctions(PngIoState* state, void* context, PngAllocate allocate, PngFree release) noexcept;
void* getPngMemoryContext(const PngIoState* state) noexcept;
void* allocatePngDefault(PngIoState* state, std::uint32_t count) noexcept;
void freePngDefault(PngIoState* state, void* buffer) noexcept;
void* allocatePngMemory(PngIoState* state, std::uint32_t count);
void freePngMemory(PngIoState* state, void* buffer);
void* allocatePngMemoryWarn(PngIoState* state, std::uint32_t count);
void* allocatePngInflate(void* state, unsigned items, unsigned size);
void freePngInflate(void* state, void* buffer);
void copyPngMemory(PngIoState* state, void* output, const void* input, std::uint32_t count) noexcept;
void fillPngMemory(PngIoState* state, void* output, int value, std::uint32_t count) noexcept;
const char* getPngCopyright() noexcept;
const char* getPngLibraryVersion() noexcept;
const char* getPngHeaderVersion() noexcept;
const char* getPngHeaderVersionDescription() noexcept;
std::uint32_t getPngVersionNumber() noexcept;
int getPngMmxSupport() noexcept;
std::uint32_t getPngAssemblyFlags(const PngIoState* state) noexcept;
std::uint32_t getPngAssemblyFlagMask(int flagSelection) noexcept;
std::uint32_t getPngMmxFlagMask(int flagSelection, int* compilerId) noexcept;
std::uint8_t getPngMmxBitDepthThreshold(const PngIoState* state) noexcept;
std::uint32_t getPngMmxRowBytesThreshold(const PngIoState* state) noexcept;
void setPngAssemblyFlags(PngIoState* state, std::uint32_t flags) noexcept;
void setPngMmxThresholds(PngIoState* state, std::uint8_t bitDepth, std::uint32_t rowBytes) noexcept;

int comparePngSignature(const std::uint8_t* bytes, std::uint32_t start, std::uint32_t count) noexcept;
bool checkPngSignature(const std::uint8_t* bytes, std::uint32_t count) noexcept;
void setPngSignatureBytes(std::uint8_t* consumed, int count, PngReport error, void* context);
bool checkPngChunkName(const std::uint8_t* name, PngReport error = nullptr, void* context = nullptr);
std::uint16_t readPngUInt16(const std::uint8_t* data) noexcept;
std::uint32_t readPngUInt32(const std::uint8_t* data) noexcept;
std::int32_t readPngInt32(const std::uint8_t* data) noexcept;
std::uint32_t readPngUInt31(const std::uint8_t* data, PngReport error, void* context);

struct PngChunkCrc {
    std::uint32_t value = 0;
    std::uint32_t flags = 0;
    bool ancillary = false;

    bool checking() const noexcept;
    void reset() noexcept;
    void calculate(const std::uint8_t* data, std::uint32_t bytes) noexcept;
    bool error(PngRead source, void* context) const;
    bool finish(std::uint32_t bytes, std::uint8_t* scratch, std::uint32_t scratchSize, PngRead source,
        PngReport warning, PngReport fatal, void* context);
};

void readPngCrc(PngChunkCrc* chunk, std::uint8_t* output, std::uint32_t bytes, PngRead source, void* context);
void setPngCrcAction(PngChunkCrc* chunk, int critical, int ancillary, PngReport warning, void* context);
bool restorePngRow(std::uint8_t* row, const std::uint8_t* above, std::size_t count,
    unsigned pixelBytes, int filter, PngReport warning = nullptr, void* context = nullptr);

struct PngRowInfo {
    std::uint32_t width, rowBytes;
    std::uint8_t color, bitDepth, channels, pixelDepth;
};

struct PngColor16 {
    std::uint8_t index;
    std::uint16_t red, green, blue, gray;
};

struct PngColor8 {
    std::uint8_t red, green, blue, gray, alpha;
};

struct PngGammaTable {
    const std::uint8_t* bytes = nullptr;
    const std::uint16_t* const* words = nullptr;
};

struct PngGammaTables {
    PngGammaTable output, fromLinear, toLinear;
    unsigned shift = 0;
};

struct PngGammaStorage {
    struct Table {
        std::vector<std::uint8_t> bytes;
        std::vector<std::uint16_t> samples;
        std::vector<const std::uint16_t*> banks;
    };
    Table output, fromLinear, toLinear;

    PngGammaStorage() = default;
    PngGammaStorage(const PngGammaStorage&) = delete;
    PngGammaStorage& operator=(const PngGammaStorage&) = delete;
};

struct PngGrayCoefficients {
    std::uint16_t red, green, blue;
};

struct PngReadColorSettings {
    std::uint32_t transformations = 0;
    std::uint8_t color = 0;
    std::uint8_t backgroundGammaType = 0;
    float backgroundGamma = 0;
    float fileGamma = 0;
    float screenGamma = 0;
    PngColor16 background{};
    PngGrayCoefficients gray{};
};

struct PngReadTransforms;
using PngUserTransform = void (*)(PngReadTransforms&, PngRowInfo&, std::uint8_t*);

struct PngReadTransforms {
    PngReadColorSettings settings;
    PngGammaTables gamma;
    PngColor16 transparent{}, linearBackground{};
    PngColor8 significant{}, sourceSignificant{};
    std::uint8_t* palette = nullptr;
    std::uint8_t* alpha = nullptr;
    const std::uint8_t* ditherColors = nullptr;
    const std::uint8_t* ditherIndexes = nullptr;
    std::uint32_t flags = 0, mode = 0, rowNumber = 0, fixedGamma = 0;
    std::uint16_t transparencyCount = 0, paletteCount = 0, filler = 0;
    std::uint8_t pass = 0, interlace = 0, bitDepth = 0, workingDepth = 0, workingChannels = 0;
    std::uint8_t userDepth = 0, userChannels = 0, rgbToGrayStatus = 0;
    PngUserTransform userTransform = nullptr;
    void* userContext = nullptr;
};

struct PngReadInfo {
    PngRowInfo row;
    PngColor16 background;
    std::uint16_t transparencyCount;
    float fileGamma;
    std::uint32_t fixedGamma;
};

struct PngReadRows {
    PngReadTransforms transforms;
    PngGammaStorage gamma;
    std::uint32_t width = 0, height = 0, sourceRowBytes = 0;
    std::uint32_t rowsPerPass = 0, passWidth = 0, encodedRowBytes = 0, pendingInput = 0, rowCapacity = 0;
    std::uint8_t sourcePixelDepth = 0, sourceChannels = 0, filterType = 0;
    bool intrapixelAllowed = false;
    PngRowInfo info{};
    std::unique_ptr<std::uint8_t[]> allocation;
    std::uint8_t* row = nullptr;
    std::vector<std::uint8_t> previous;
    std::vector<std::uint8_t> ditherIndexes;
    std::unique_ptr<std::uint8_t[]> ditherColors;
};

using PngRowStatus = void (*)(void* context, std::uint32_t row, std::uint8_t pass);

struct PngRowStream {
    z_stream_s& inflate;
    std::uint8_t* scratch = nullptr;
    std::uint32_t scratchSize = 0, idatRemaining = 0;
    std::uint8_t chunkName[4]{'I', 'D', 'A', 'T'};
    PngChunkCrc crc;
    PngRead read = nullptr;
    PngReport warning = nullptr, fatal = nullptr;
    void* context = nullptr;
    PngRowStatus status = nullptr;
};

void setPngReadStatus(PngRowStream* stream, PngRowStatus callback) noexcept;

struct PngUnknownChunk {
    std::array<std::uint8_t, 5> name{};
    std::vector<std::uint8_t> data;
    std::uint8_t location = 0;
    std::uint32_t releasedSize = 0;
};

struct PngText {
    int compression;
    std::string keyword, text;
};

struct PngTextInput {
    int compression;
    const char* keyword;
    const char* text;
};

struct PngSuggestedPalette {
    struct Entry {
        std::uint16_t red, green, blue, alpha, frequency;
    };
    std::string name;
    std::uint8_t depth = 0;
    std::vector<Entry> entries;
    std::uint32_t releasedEntries = 0;
};

struct PngCalibration {
    std::string purpose, units;
    std::int32_t x0 = 0, x1 = 0;
    std::uint8_t equation = 0, parameterCount = 0;
    std::vector<std::string> parameters;
};

struct PngChunkMetadata {
    PngReadInfo image{};
    std::uint32_t height = 0, valid = 0, freeFlags = 0;
    const std::uint8_t* palette = nullptr;
    const std::uint8_t* alpha = nullptr;
    const std::uint16_t* histogram = nullptr;
    PngColor16 transparent{};
    std::uint16_t paletteCount = 0;
    std::uint32_t pixelsPerUnitX = 0, pixelsPerUnitY = 0;
    std::int32_t offsetX = 0, offsetY = 0;
    std::uint8_t compression = 0, filter = 0, interlace = 0, densityUnit = 0, offsetUnit = 0;
    std::uint8_t srgbIntent = 0;
    std::array<float, 8> chromaticity{};
    std::array<std::int32_t, 8> fixedChromaticity{};
    std::uint8_t signature[8]{};
    std::uint8_t* const* rows = nullptr;
    PngColor8 significant{};
    std::vector<PngUnknownChunk> unknown;
    std::vector<PngText> text;
    std::vector<PngSuggestedPalette> suggestedPalettes;
    std::string iccName, iccProfile;
    std::uint8_t iccCompression = 0;
    PngCalibration calibration;
    double scaleWidth = 0.0, scaleHeight = 0.0;
    std::uint8_t scaleUnit = 0;
    struct Time {
        std::uint16_t year = 0;
        std::uint8_t month = 0, day = 0, hour = 0, minute = 0, second = 0;
    } time;
};

struct PngChunkReader {
    PngReadRows& rows;
    PngRowStream& stream;
    const std::uint8_t* chunkPolicies = nullptr;
    int chunkPolicyCount = 0;
    std::uint32_t widthLimit = 1000000, heightLimit = 1000000, mngFeatures = 0;
    std::uint8_t signatureBytes = 0, compression = 0;
    int (*userChunk)(PngChunkReader&, PngUnknownChunk&) = nullptr;
    void* userChunkContext = nullptr;
    std::vector<std::uint8_t> ownedPolicies;
    PngUnknownChunk pendingUnknown;
    std::uint32_t pendingUnknownLength = 0;
    std::uint32_t allocationFlags = 0;
    PngReport diagnostic = nullptr;
    std::unique_ptr<std::uint8_t[]> palette, alpha;
    std::unique_ptr<std::uint16_t[]> histogram;
    std::uint8_t* progressiveSaveBuffer = nullptr;
    char* progressiveText = nullptr;
};

const char* formatPngRfc1123(PngIoState* state, const PngChunkMetadata::Time& time);

struct PngDecodedRows {
    std::vector<std::uint8_t> pixels;
    std::vector<std::uint8_t*> pointers;
};

enum class PngStructType { read = 1, info = 2 };
struct PngReadSession;

void* allocatePngStructWithMemory(PngStructType type, PngAllocate allocate, void* context);
void* allocatePngStruct(PngStructType type);
void freePngStructWithMemory(void* buffer, PngFree release, void* context);
void freePngStruct(void* buffer);
void initializePngInfo(PngChunkMetadata** info, std::uint32_t legacySize);
// A supplied allocator owns the replacement created by the legacy by-value API.
void initializeLegacyPngInfo(PngChunkMetadata* info, PngIoState* legacyMemory = nullptr);
PngChunkMetadata* createPngInfo(PngIoState* state);
void resetPngInfoData(PngIoState& state, PngChunkMetadata& info);
void destroyPngInfo(PngIoState* state, PngChunkMetadata** info);
PngReadSession* createPngReadSessionWithMemory(const char* version, void* errorContext, PngReport fatal, PngReport warning,
    void* memoryContext, PngAllocate allocate, PngFree release);
PngReadSession* createPngReadSession(const char* version, void* errorContext, PngReport fatal, PngReport warning);
void initializeLegacyPngReader(PngReadSession** session, const char* version, std::uint32_t readerSize,
    std::FILE* diagnostics = stderr);
void initializeLegacyPngReaderWithSizes(PngReadSession* session, const char* version,
    std::uint32_t readerSize, std::uint32_t infoSize, std::FILE* diagnostics = stderr);
void initializeLegacyPngReader(PngReadSession* session, std::FILE* diagnostics = stderr);
PngIoState& pngReadSessionIo(PngReadSession& session) noexcept;
PngChunkReader& pngReadSessionReader(PngReadSession& session) noexcept;
void resetPngReadSession(PngReadSession& session, PngChunkMetadata* info, PngChunkMetadata* endInfo);
void destroyPngReadSession(PngReadSession** session, PngChunkMetadata** info, PngChunkMetadata** endInfo);
void setPngCompressionBufferSize(PngReadSession* session, std::uint32_t bytes);
std::uint32_t getPngCompressionBufferSize(const PngRowStream* stream) noexcept;
std::uint32_t getPngUserWidthLimit(const PngChunkReader* reader) noexcept;
std::uint8_t getPngRgbToGrayStatus(const PngChunkReader* reader) noexcept;
std::uint32_t getPngUserHeightLimit(const PngChunkReader* reader) noexcept;
void setPngInvalid(const PngChunkReader* reader, PngChunkMetadata* info, std::uint32_t mask) noexcept;
void setPngDataFreer(PngChunkReader* reader, PngChunkMetadata* info, int owner, std::uint32_t mask);
void freePngData(PngChunkReader* reader, PngChunkMetadata* info, std::uint32_t mask, int index,
    PngDecodedRows* storage = nullptr) noexcept;

std::uint32_t getPngValid(const PngChunkReader* reader, const PngChunkMetadata* info, std::uint32_t mask) noexcept;
std::uint32_t getPngRowBytes(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::uint8_t* const* getPngRows(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
void setPngRows(PngChunkReader* reader, PngChunkMetadata* info, PngDecodedRows& storage, std::uint8_t* const* rows) noexcept;
std::uint32_t getPngImageWidth(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::uint32_t getPngImageHeight(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::uint8_t getPngBitDepth(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::uint8_t getPngColorType(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::uint8_t getPngFilterType(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::uint8_t getPngInterlaceType(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::uint8_t getPngCompressionType(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::uint8_t getPngChannels(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::uint32_t getPngXPixelsPerMeter(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::uint32_t getPngYPixelsPerMeter(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::uint32_t getPngPixelsPerMeter(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
float getPngPixelAspectRatio(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::int32_t getPngXOffsetMicrons(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::int32_t getPngYOffsetMicrons(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::int32_t getPngXOffsetPixels(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::int32_t getPngYOffsetPixels(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
const std::uint8_t* getPngSignature(const PngChunkReader* reader, const PngChunkMetadata* info) noexcept;
std::uint32_t getPngBackgroundColor(const PngChunkReader* reader, const PngChunkMetadata* info, const PngColor16** color) noexcept;
std::uint32_t getPngChromaticity(const PngChunkReader* reader, const PngChunkMetadata* info,
    const std::array<double*, 8>& values) noexcept;
std::uint32_t getPngChromaticityFixed(const PngChunkReader* reader, const PngChunkMetadata* info,
    const std::array<std::int32_t*, 8>& values) noexcept;
bool getPngHeader(const PngChunkReader* reader, const PngChunkMetadata* info, std::uint32_t* width, std::uint32_t* height,
    unsigned* depth, unsigned* color, unsigned* interlace, unsigned* compression, unsigned* filter);
std::uint32_t getPngFileGamma(const PngChunkReader* reader, const PngChunkMetadata* info, double* gamma) noexcept;
std::uint32_t getPngFileGammaFixed(const PngChunkReader* reader, const PngChunkMetadata* info, std::uint32_t* gamma) noexcept;
std::uint32_t getPngSrgb(const PngChunkReader* reader, const PngChunkMetadata* info, unsigned* intent) noexcept;
std::uint32_t getPngHistogram(const PngChunkReader* reader, const PngChunkMetadata* info, const std::uint16_t** histogram) noexcept;
std::uint32_t getPngOffset(const PngChunkReader* reader, const PngChunkMetadata* info,
    std::int32_t* x, std::int32_t* y, unsigned* unit) noexcept;
std::uint32_t getPngDensity(const PngChunkReader* reader, const PngChunkMetadata* info,
    std::uint32_t* x, std::uint32_t* y, unsigned* unit) noexcept;
std::uint32_t getPngPalette(const PngChunkReader* reader, const PngChunkMetadata* info,
    const std::uint8_t** rgb, unsigned* count) noexcept;
std::uint32_t getPngSignificantBits(const PngChunkReader* reader, const PngChunkMetadata* info, const PngColor8** color) noexcept;
std::uint32_t getPngTime(const PngChunkReader* reader, const PngChunkMetadata* info, const PngChunkMetadata::Time** time) noexcept;
std::uint32_t getPngTransparency(const PngChunkReader* reader, const PngChunkMetadata* info,
    const std::uint8_t** alpha, unsigned* count, const PngColor16** transparent) noexcept;
void setPngTime(const PngChunkReader* reader, PngChunkMetadata* info, const PngChunkMetadata::Time& time) noexcept;
void setPngSignificantBits(const PngChunkReader* reader, PngChunkMetadata* info, const PngColor8& significant) noexcept;
void setPngOffset(const PngChunkReader* reader, PngChunkMetadata* info, std::int32_t x, std::int32_t y, std::uint8_t unit) noexcept;
void setPngDensity(const PngChunkReader* reader, PngChunkMetadata* info, std::uint32_t x, std::uint32_t y, std::uint8_t unit) noexcept;

void chopPngRow(PngRowInfo& info, std::uint8_t* row) noexcept;
void grayPngRowToRgb(PngRowInfo& info, std::uint8_t* row) noexcept;
void fillPngRow(PngRowInfo& info, std::uint8_t* row, std::uint32_t filler, std::uint8_t flags) noexcept;
void expandPngPalette(PngRowInfo& info, std::uint8_t* row, const std::uint8_t* rgb,
    const std::uint8_t* alpha, int alphaCount) noexcept;
void expandPngRow(PngRowInfo& info, std::uint8_t* row, const PngColor16* transparent) noexcept;
void unpackPngRow(PngRowInfo& info, std::uint8_t* row) noexcept;
void swapPngAlpha(const PngRowInfo& info, std::uint8_t* row) noexcept;
void invertPngAlpha(const PngRowInfo& info, std::uint8_t* row) noexcept;
void restorePngIntrapixel(const PngRowInfo& info, std::uint8_t* row) noexcept;
void invertPngGray(const PngRowInfo& info, std::uint8_t* row) noexcept;
void swapPngSampleBytes(const PngRowInfo& info, std::uint8_t* row) noexcept;
void swapPngPackedSamples(const PngRowInfo& info, std::uint8_t* row) noexcept;
void swapPngRedBlue(const PngRowInfo& info, std::uint8_t* row) noexcept;
void unshiftPngRow(const PngRowInfo& info, std::uint8_t* row, const PngColor8& significant) noexcept;
void stripPngFiller(PngRowInfo& info, std::uint8_t* row, std::uint32_t flags) noexcept;
void combinePngRow(std::uint8_t* dst, const std::uint8_t* row, std::uint32_t width,
    std::uint8_t pixelDepth, std::uint32_t mask, bool swapPacked) noexcept;
void expandPngInterlacedRow(PngRowInfo& info, std::uint8_t* row, unsigned pass, bool swapPacked) noexcept;
void ditherPngRow(PngRowInfo& info, std::uint8_t* row, const std::uint8_t* colorLookup,
    const std::uint8_t* indexLookup) noexcept;
void setPngDither(PngReadRows* rows, std::uint8_t* palette, unsigned count, unsigned maximum,
    const std::uint16_t* histogram, bool full);
void buildPngGrayscalePalette(int depth, std::uint8_t* rgb) noexcept;
void gammaCorrectPngRow(const PngRowInfo& info, std::uint8_t* row, PngGammaTable table, unsigned shift) noexcept;
bool rgbPngRowToGray(PngRowInfo& info, std::uint8_t* row, PngGrayCoefficients weight,
    const PngGammaTables& gamma) noexcept;
void composePngBackground(PngRowInfo& info, std::uint8_t* row, const PngColor16* transparent,
    const PngColor16* background, const PngColor16& linearBackground, const PngGammaTables& gamma) noexcept;
void setPngBackground(PngReadColorSettings* settings, const PngColor16& background, int gammaType,
    int expand, double gamma, PngReport warning, void* context);
void setPngGamma(PngReadColorSettings* settings, double screenGamma, double fileGamma) noexcept;
void setPngRgbToGrayFixed(PngReadColorSettings* settings, int action, std::int32_t red, std::int32_t green,
    PngReport warning, void* context);
void setPngRgbToGray(PngReadColorSettings* settings, int action, double red, double green,
    PngReport warning, void* context);
bool applyPngReadTransforms(PngReadTransforms& state, PngRowInfo& info, std::uint8_t* rowBuffer,
    PngReport warning, PngReport fatal, void* context);
void updatePngReadInfo(const PngReadTransforms& state, PngReadInfo& info) noexcept;
void setPngReadUserTransform(PngReadTransforms* state, PngUserTransform transform) noexcept;
void setPngUserTransformInfo(PngReadTransforms* state, void* context, std::uint8_t depth, std::uint8_t channels) noexcept;
void* getPngUserTransformContext(const PngReadTransforms* state) noexcept;
void setPngStrip16(PngReadTransforms* state) noexcept;
void setPngStripAlpha(PngReadTransforms* state) noexcept;
void setPngExpand(PngReadTransforms* state) noexcept;
void setPngPaletteToRgb(PngReadTransforms* state) noexcept;
void setPngExpandGray(PngReadTransforms* state) noexcept;
void setPngGray1To8(PngReadTransforms* state) noexcept;
void setPngTransparencyToAlpha(PngReadTransforms& state) noexcept;
void setPngGrayToRgb(PngReadTransforms& state) noexcept;
void setPngBgr(PngReadTransforms* state) noexcept;
void setPngSwap(PngReadTransforms* state) noexcept;
void setPngPacking(PngReadTransforms* state) noexcept;
void setPngPackSwap(PngReadTransforms* state) noexcept;
void setPngShift(PngReadTransforms* state, const PngColor8& significant) noexcept;
int setPngInterlaceHandling(PngReadTransforms* state) noexcept;
void setPngFiller(PngReadTransforms* state, std::uint32_t filler, int position) noexcept;
void setPngAddAlpha(PngReadTransforms* state, std::uint32_t filler, int position) noexcept;
void setPngSwapAlpha(PngReadTransforms* state) noexcept;
void setPngInvertAlpha(PngReadTransforms* state) noexcept;
void setPngInvertMono(PngReadTransforms* state) noexcept;
void buildPngGammaTables(PngReadTransforms& state, PngGammaStorage& storage);
void initializePngReadTransforms(PngReadTransforms& state, PngGammaStorage& storage);
bool startPngReadRow(PngReadRows& rows, PngReport fatal, void* context);
bool startPngReadImage(PngReadRows* rows, PngReport fatal, void* context);
bool updatePngReadImageInfo(PngReadRows* rows, PngReadInfo& info, PngReport warning, PngReport fatal, void* context);
bool finishPngReadRow(PngReadRows& rows, PngRowStream& stream);
bool readPngImageRow(PngReadRows* rows, PngRowStream& stream, std::uint8_t* output, std::uint8_t* display);
bool readPngImageRows(PngReadRows* rows, PngRowStream& stream, std::uint8_t* const* output,
    std::uint8_t* const* display, std::uint32_t count);
bool readPngImage(PngReadRows* rows, PngRowStream& stream, std::uint8_t* const* output);
std::uint8_t pngUnknownChunkPolicy(const PngChunkReader* reader, const std::uint8_t* name) noexcept;
void setPngKeepUnknownChunks(PngChunkReader* reader, int keep, const std::uint8_t* names, int count);
void setPngReadUserChunk(PngChunkReader* reader, void* context, int (*callback)(PngChunkReader&, PngUnknownChunk&)) noexcept;
void* getPngUserChunkContext(const PngChunkReader* reader) noexcept;
void setPngUnknownChunks(PngChunkReader* reader, PngChunkMetadata* info, const PngUnknownChunk* chunks, int count);
int getPngUnknownChunks(const PngChunkReader* reader, const PngChunkMetadata* info, const PngUnknownChunk** chunks) noexcept;
void setPngUnknownChunkLocation(PngChunkReader* reader, PngChunkMetadata* info, int index, std::uint8_t location) noexcept;
bool handlePngUnknownChunk(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
void permitPngEmptyPalette(PngChunkReader* reader, std::uint8_t permitted) noexcept;
std::uint32_t permitPngMngFeatures(PngChunkReader* reader, std::uint32_t features) noexcept;
void setPngUserLimits(PngChunkReader* reader, std::uint32_t width, std::uint32_t height) noexcept;
bool setPngHeader(PngChunkReader* reader, PngChunkMetadata* info, std::uint32_t width, std::uint32_t height,
    int depth, unsigned color, unsigned interlace, int compression, int filter);
bool handlePngHeader(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool setPngPalette(PngChunkReader* reader, PngChunkMetadata* info, const std::uint8_t* rgb, std::uint32_t count);
bool handlePngPalette(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
void setPngChunkBackground(PngChunkReader* reader, PngChunkMetadata* info, const PngColor16& color) noexcept;
void setPngTransparency(PngChunkReader* reader, PngChunkMetadata* info, const std::uint8_t* alpha,
    std::uint32_t count, const PngColor16* color);
void setPngFileGamma(PngChunkReader* reader, PngChunkMetadata* info, double gamma);
void setPngFileGammaFixed(PngChunkReader* reader, PngChunkMetadata* info, std::int32_t gamma);
void setPngHistogram(PngChunkReader* reader, PngChunkMetadata* info, const std::uint16_t* frequencies);
bool handlePngBackground(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool handlePngTransparency(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool handlePngGamma(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool handlePngHistogram(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
void setPngChromaticity(PngChunkReader* reader, PngChunkMetadata* info, const std::array<double, 8>& values);
void setPngChromaticityFixed(PngChunkReader* reader, PngChunkMetadata* info, const std::array<std::int32_t, 8>& values);
void setPngSrgb(PngChunkReader* reader, PngChunkMetadata* info, std::uint8_t intent) noexcept;
void setPngSrgbChromaticity(PngChunkReader* reader, PngChunkMetadata* info, std::uint8_t intent);
bool handlePngChromaticity(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool handlePngSrgb(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool decompressPngChunk(PngChunkReader& reader, int method, std::string& bytes, std::size_t prefix);
int appendPngText(PngChunkReader* reader, PngChunkMetadata* info, const PngTextInput* input, int count);
bool setPngText(PngChunkReader* reader, PngChunkMetadata* info, const PngTextInput* input, int count);
int getPngText(const PngChunkReader* reader, const PngChunkMetadata* info, const PngText** text, int* count) noexcept;
void setPngIccProfile(PngChunkReader* reader, PngChunkMetadata* info, const char* name,
    std::uint8_t compression, const char* profile, std::uint32_t size);
std::uint32_t getPngIccProfile(const PngChunkReader* reader, const PngChunkMetadata* info,
    const char** name, unsigned* compression, const char** profile, std::uint32_t* size) noexcept;
bool handlePngText(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool handlePngCompressedText(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool handlePngIccProfile(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
void setPngSuggestedPalettes(PngChunkReader* reader, PngChunkMetadata* info,
    const PngSuggestedPalette* palettes, int count);
int getPngSuggestedPalettes(const PngChunkReader* reader, const PngChunkMetadata* info,
    const PngSuggestedPalette** palettes) noexcept;
bool handlePngSuggestedPalette(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
void setPngCalibration(PngChunkReader* reader, PngChunkMetadata* info, const char* purpose,
    std::int32_t x0, std::int32_t x1, std::uint8_t equation, int count, const char* units, const char* const* parameters);
std::uint32_t getPngCalibration(const PngChunkReader* reader, const PngChunkMetadata* info,
    const PngCalibration** calibration) noexcept;
void setPngScale(PngChunkReader* reader, PngChunkMetadata* info, std::uint8_t unit, double width, double height) noexcept;
std::uint32_t getPngScale(const PngChunkReader* reader, const PngChunkMetadata* info,
    unsigned* unit, double* width, double* height) noexcept;
bool handlePngCalibration(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool handlePngScale(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
int resetPngInflater(PngRowStream* stream) noexcept;
bool readPngFile(PngChunkReader* reader, PngChunkMetadata& info, std::uint32_t options, PngDecodedRows& image);
bool handlePngEnd(PngChunkReader& reader, std::uint32_t length);
bool handlePngSignificantBits(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool handlePngDensity(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool handlePngOffset(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool handlePngTime(PngChunkReader& reader, PngChunkMetadata* info, std::uint32_t length);
bool readPngInfo(PngChunkReader* reader, PngChunkMetadata* info);
bool readPngEnd(PngChunkReader* reader, PngChunkMetadata* info);

}

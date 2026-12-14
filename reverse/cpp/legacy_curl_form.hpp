#pragma once

#include <cstddef>
#include <cstdint>

namespace btr {

struct LegacyCurlFormPart {
    LegacyCurlFormPart* next;
    std::uint32_t kind;
    char* payload;
    std::size_t length;
};

struct LegacyCurlFormCursor {
    LegacyCurlFormPart* part;
    std::size_t sent;
    void* stream;
    std::size_t (*readCallback)(char*, std::size_t, std::size_t, void*);
};

struct LegacyCurlFormIo {
    void* (*open)(const char*, const char*);
    std::size_t (*read)(void*, std::size_t, std::size_t, void*);
    int (*close)(void*);
};

struct LegacyCurlStringList;

struct LegacyCurlFormPost {
    LegacyCurlFormPost* next;
    char* name;
    std::int32_t nameLength;
    char* contents;
    std::int32_t contentsLength;
    char* buffer;
    std::int32_t bufferLength;
    char* contentType;
    LegacyCurlStringList* contentHeaders;
    LegacyCurlFormPost* more;
    std::uint32_t flags;
    char* displayFilename;
    void* userData;
};

struct LegacyCurlFormBuilder {
    void* (*allocate)(std::size_t);
    void (*release)(void*);
    char* (*duplicate)(const char*);
    char* (*basename)(char*);
    int (*fileSize)(const char*, std::int64_t&);
    LegacyCurlFormIo io;
    void* standardInput;
    void* errorContext;
    void (*fileError)(void*, const char*);
    std::uint32_t& randomState;
    bool wideTotal;
};

enum class LegacyCurlFormOption : std::uint32_t {
    copyName = 1, borrowName, nameLength, copyContents, borrowContents, contentsLength, fileContents,
    array, file = 10, bufferName, buffer, bufferLength, contentType, headers, displayFilename, end, stream = 19
};

struct LegacyCurlFormArgument {
    LegacyCurlFormOption option;
    std::uintptr_t value;
};

enum class LegacyCurlFormFailureMode { reclaim, original };

struct LegacyCurlFormAddMemory {
    void* (*allocate)(std::size_t);
    void* (*allocateZeroed)(std::size_t, std::size_t);
    char* (*duplicate)(const char*);
    void (*release)(void*);
    LegacyCurlFormFailureMode failureMode = LegacyCurlFormFailureMode::reclaim;
};

struct LegacyCurlFormDraft {
    char* name;
    bool ownsName;
    std::int32_t nameLength;
    char* contents;
    bool ownsContents;
    std::int32_t contentsLength;
    char* contentType;
    bool ownsType;
    std::uint32_t flags;
    char* buffer;
    std::int32_t bufferLength;
    char* filename;
    bool ownsFilename;
    void* userData;
    LegacyCurlStringList* headers;
    LegacyCurlFormDraft* next;
};

LegacyCurlFormDraft* insertLegacyCurlFormDraft(char* contents, char* contentType, LegacyCurlFormDraft& after,
                                              const LegacyCurlFormAddMemory& memory);
int addLegacyCurlForm(LegacyCurlFormPost*& first, LegacyCurlFormPost*& last, const LegacyCurlFormArgument* arguments,
                      const LegacyCurlFormAddMemory& memory);

bool initializeLegacyCurlForm(LegacyCurlFormCursor& cursor, LegacyCurlFormPart* first) noexcept;
char* takeLegacyCurlFormHeader(LegacyCurlFormPart*& head, std::size_t& length) noexcept;
void clearLegacyCurlFormParts(LegacyCurlFormPart*& head, void (*release)(void*));
void freeLegacyCurlFormPosts(LegacyCurlFormPost* first, void (*release)(void*));
std::size_t readLegacyCurlFormStream(LegacyCurlFormCursor& cursor, char* output, std::size_t capacity,
                                     const LegacyCurlFormIo& io);
std::size_t readLegacyCurlForm(LegacyCurlFormCursor& cursor, char* output, std::size_t size, std::size_t count,
                               const LegacyCurlFormIo& io);
std::uint32_t nextLegacyCurlRandom(std::uint32_t& state) noexcept;
void seedLegacyCurlRandom(std::uint32_t& state, std::int32_t (*time)(std::int32_t*));
char* makeLegacyCurlFormBoundary(std::uint32_t& state, void* (*allocate)(std::size_t));
char* stripLegacyCurlFormPath(const char* path, const LegacyCurlFormBuilder& builder);
void* copyLegacyCurlFormValue(const char* source, std::size_t length, const LegacyCurlFormBuilder& builder);
void* copyLegacyCurlFormValue(const char* source, std::size_t length, void* (*allocate)(std::size_t),
                              char* (*duplicate)(const char*));
int appendLegacyCurlFormPart(LegacyCurlFormPart*& tail, std::uint32_t kind, const char* payload, std::size_t length,
                             std::uint64_t* total, const LegacyCurlFormBuilder& builder);
int appendLegacyCurlFormattedFormPart(LegacyCurlFormPart*& tail, std::uint64_t* total,
                                      const LegacyCurlFormBuilder& builder, const char* format, ...);
int buildLegacyCurlFormData(LegacyCurlFormPart*& result, const LegacyCurlFormPost* first, const char* customContentType,
                            std::uint64_t& size, const LegacyCurlFormBuilder& builder);
int serializeLegacyCurlForm(const LegacyCurlFormPost* first, void* context,
                            std::size_t (*append)(void*, const char*, std::size_t), const LegacyCurlFormBuilder& builder);

} // namespace btr

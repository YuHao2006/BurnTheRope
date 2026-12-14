#pragma once
#include "level_result_menu.hpp"
#include "rope_math.hpp"
#include <array>
#include <atomic>
#include <cstring>
#include <ctime>
#include <string>
#include <string_view>
#include <type_traits>
#include <vector>

namespace btr {

struct LevelDefinition {
    std::string layout;
    std::string background;
    std::string bonusLayout;
    MedalThresholds medals{};
    float timeLimit = 0.0f;
    std::uint32_t dark = 0;
    std::vector<std::uint32_t> tutorials;

    LevelDefinition() = default;
    LevelDefinition(const LevelDefinition&) = default;
    LevelDefinition(LevelDefinition&&) noexcept = default;
    LevelDefinition& operator=(const LevelDefinition&) = default;
    LevelDefinition& operator=(LevelDefinition&&) noexcept = default;
    ~LevelDefinition() = default;
};

struct LegacyLevelDefinition {
    const char* layout;
    const char* background;
    const char* bonusLayout;
    MedalThresholds medals;
    float timeLimit;
    std::uint32_t dark;
    std::uint32_t *tutorials, *tutorialEnd, *tutorialCapacity;
};

struct LegacyNarrowStringStorage {
    std::uint32_t length, capacity;
    std::atomic<std::int32_t> references;

    char* characters() noexcept { return reinterpret_cast<char*>(this + 1); }
    const char* characters() const noexcept { return reinterpret_cast<const char*>(this + 1); }
    static LegacyNarrowStringStorage& fromCharacters(const char* text) noexcept {
        return *reinterpret_cast<LegacyNarrowStringStorage*>(reinterpret_cast<std::uintptr_t>(text) - sizeof(LegacyNarrowStringStorage));
    }
    static const LegacyNarrowStringStorage& emptyRepresentation() noexcept;
    bool isExposed() const noexcept { return references.load(std::memory_order_relaxed) < 0; }
    bool isShared() const noexcept { return references.load(std::memory_order_relaxed) > 0; }
    bool releaseReference() noexcept { return references.fetch_sub(1, std::memory_order_acq_rel) <= 0; }
    void setExposed() noexcept { references.store(-1, std::memory_order_relaxed); }
    void setShareable() noexcept { references.store(0, std::memory_order_relaxed); }
};

void finishLegacyNarrowRepresentation(LegacyNarrowStringStorage& storage, std::uint32_t length,
    const LegacyNarrowStringStorage& empty) noexcept;

struct LegacyStreamState {
    std::array<std::uint32_t, 4> format;
    std::uint32_t exceptionMask;
    std::uint32_t state;
    std::array<std::uint32_t, 25> storage;
    std::uint32_t buffer;
};

void clearLegacyStreamState(LegacyStreamState& stream, std::uint32_t state, void (*raise)(const char*));
void setLegacyStreamState(LegacyStreamState& stream, std::uint32_t state, void (*raise)(const char*));
void setLegacyCaughtStreamState(LegacyStreamState& stream, std::uint32_t state);
void replaceLegacyStreamExceptionMask(LegacyStreamState& stream, std::uint32_t mask, void (*raise)(const char*));
void setLegacyOutputBadbit(void* output, void (*raise)(const char*));

inline bool legacyStreamFailed(const LegacyStreamState& stream) noexcept { return (stream.state & 5) != 0; }
inline bool legacyStreamGood(const LegacyStreamState& stream) noexcept { return stream.state == 0; }
inline bool legacyStreamEof(const LegacyStreamState& stream) noexcept { return (stream.state & 2) != 0; }
inline bool legacyStreamBad(const LegacyStreamState& stream) noexcept { return (stream.state & 1) != 0; }
inline std::uint32_t legacyStreamStatus(const LegacyStreamState& stream) noexcept { return stream.state; }
inline std::uint32_t legacyStreamExceptionMask(const LegacyStreamState& stream) noexcept { return stream.exceptionMask; }
inline const LegacyStreamState* legacyStreamTruth(const LegacyStreamState& stream) noexcept {
    return legacyStreamFailed(stream) ? nullptr : &stream;
}

template<class Stream>
void* legacyStreamTie(const Stream& stream) noexcept { return stream.tie; }

template<class Stream>
void* replaceLegacyStreamTie(Stream& stream, void* tie) noexcept {
    auto* previous = stream.tie;
    stream.tie = tie;
    return previous;
}

template<class Stream>
auto legacyStreamBuffer(const Stream& stream) noexcept { return stream.buffer; }

template<class Stream>
auto replaceLegacyStreamBuffer(Stream& stream, decltype(stream.buffer) buffer, void (*raise)(const char*)) {
    auto* previous = stream.buffer;
    stream.buffer = buffer;
    stream.state.buffer = buffer != nullptr;
    clearLegacyStreamState(stream.state, 0, raise);
    return previous;
}

struct LegacyWideFacet {
    void* context;
    char32_t (*widen)(void*, int);
    unsigned char (*narrow)(void*, char32_t, char) = nullptr;
};

struct LegacyWideBuffer {
    char32_t* next;
    char32_t* end;
    void* context;
    std::int32_t (*write)(void*, const char32_t*, std::int32_t);
    std::uint32_t (*overflow)(void*, char32_t);
    int (*sync)(void*);
    const void* locale;
    char32_t* begin = nullptr;
};

inline std::uint32_t overflowLegacyWideBuffer(LegacyWideBuffer& buffer, char32_t value) {
    return buffer.overflow(buffer.context, value);
}

template<class Character>
struct LegacyInputBuffer {
    const Character* next;
    const Character* end;
    void* context;
    std::uint32_t (*underflow)(void*);
    std::uint32_t (*consume)(void*);
    const Character* begin = nullptr;
    std::int32_t (*available)(void*) = nullptr;
    std::int32_t (*read)(void*, Character*, std::int32_t) = nullptr;
    std::uint32_t (*putBack)(void*, std::uint32_t) = nullptr;
    int (*sync)(void*) = nullptr;
};

using LegacyNarrowInputBuffer = LegacyInputBuffer<unsigned char>;
using LegacyWideInputBuffer = LegacyInputBuffer<char32_t>;

template<class Character>
inline std::uint32_t underflowLegacyInputBuffer(const LegacyInputBuffer<Character>& buffer) {
    return buffer.underflow(buffer.context);
}

template<class Character>
inline std::uint32_t consumeLegacyInputBuffer(const LegacyInputBuffer<Character>& buffer) {
    return buffer.consume(buffer.context);
}

struct LegacyNarrowOutputBuffer {
    unsigned char* next;
    unsigned char* end;
    void* context;
    std::uint32_t (*overflow)(void*, unsigned char);
    unsigned char* begin = nullptr;
    std::int32_t (*write)(void*, const unsigned char*, std::int32_t) = nullptr;
    int (*sync)(void*) = nullptr;
};

inline std::uint32_t overflowLegacyNarrowBuffer(const LegacyNarrowOutputBuffer& buffer, unsigned char value) {
    return buffer.overflow(buffer.context, value);
}

template<class Character>
inline const Character* legacyGetBase(const LegacyInputBuffer<Character>& buffer) noexcept {
    return buffer.begin;
}

template<class Character>
inline const Character* legacyGetPointer(const LegacyInputBuffer<Character>& buffer) noexcept {
    return buffer.next;
}

template<class Character>
inline const Character* legacyGetEnd(const LegacyInputBuffer<Character>& buffer) noexcept {
    return buffer.end;
}

template<class Character>
inline void bumpLegacyGet(LegacyInputBuffer<Character>& buffer, std::int32_t count) noexcept {
    buffer.next += count;
}

template<class Character>
inline void setLegacyGet(LegacyInputBuffer<Character>& buffer, const Character* begin,
        const Character* next, const Character* end) noexcept {
    buffer.begin = begin;
    buffer.next = next;
    buffer.end = end;
}

template<class Buffer>
inline auto legacyPutBase(const Buffer& buffer) noexcept {
    return buffer.begin;
}

template<class Buffer>
inline auto legacyPutPointer(const Buffer& buffer) noexcept {
    return buffer.next;
}

template<class Buffer>
inline auto legacyPutEnd(const Buffer& buffer) noexcept {
    return buffer.end;
}

template<class Buffer>
inline void bumpLegacyPut(Buffer& buffer, std::int32_t count) noexcept {
    buffer.next += count;
}

template<class Buffer>
inline void setLegacyPut(Buffer& buffer, decltype(Buffer::next) begin, decltype(Buffer::next) end) noexcept {
    buffer.begin = begin;
    buffer.next = begin;
    buffer.end = end;
}

template<class Character>
inline int syncLegacyStreamBuffer(LegacyInputBuffer<Character>& buffer) {
    return buffer.sync(buffer.context);
}

constexpr const void* legacyStreamBufferAddress(const void* address) noexcept {
    return address;
}

template<class Character>
struct LegacyStreamCharacterValue {
    Character value;
};

template<class Character>
constexpr LegacyStreamCharacterValue<Character> makeLegacyStreamCharacterValue(Character value) noexcept {
    return {value};
}

constexpr std::uint32_t readLegacyStreamStateByte(const std::uint8_t& value) noexcept {
    return value;
}

template<class Character>
inline std::int32_t availableLegacyStreamBuffer(LegacyInputBuffer<Character>& buffer) {
    if (buffer.next == buffer.end) return buffer.available(buffer.context);
    return static_cast<std::int32_t>(buffer.end - buffer.next);
}

template<class Character>
inline std::uint32_t peekLegacyStreamBuffer(LegacyInputBuffer<Character>& buffer) {
    return buffer.next < buffer.end ? *buffer.next : buffer.underflow(buffer.context);
}

template<class Character>
inline std::uint32_t consumeLegacyStreamBuffer(LegacyInputBuffer<Character>& buffer) {
    return buffer.next < buffer.end ? *buffer.next++ : buffer.consume(buffer.context);
}

template<class Character>
inline void skipLegacyStreamBufferUnit(LegacyInputBuffer<Character>& buffer) {
    if (buffer.next < buffer.end) ++buffer.next;
    else buffer.consume(buffer.context);
}

template<class Character>
inline void advanceLegacyGetBySize(LegacyInputBuffer<Character>& buffer, std::int32_t count) noexcept {
    bumpLegacyGet(buffer, count);
}

template<class Buffer>
inline void advanceLegacyPutBySize(Buffer& buffer, std::int32_t count) noexcept {
    bumpLegacyPut(buffer, count);
}

template<class Character>
inline std::uint32_t nextLegacyStreamBuffer(LegacyInputBuffer<Character>& buffer) {
    constexpr auto eof = std::uint32_t(-1);
    if (consumeLegacyStreamBuffer(buffer) == eof) return eof;
    return peekLegacyStreamBuffer(buffer);
}

template<class Character>
inline std::int32_t readLegacyStreamBuffer(LegacyInputBuffer<Character>& buffer,
        Character* destination, std::int32_t count) {
    return buffer.read(buffer.context, destination, count);
}

template<class Character>
inline std::uint32_t putBackLegacyStreamBuffer(LegacyInputBuffer<Character>& buffer, Character value) {
    if (buffer.begin < buffer.next && buffer.next[-1] == value) return *--buffer.next;
    return buffer.putBack(buffer.context, value);
}

template<class Character>
inline std::uint32_t ungetLegacyStreamBuffer(LegacyInputBuffer<Character>& buffer) {
    if (buffer.begin < buffer.next) return *--buffer.next;
    return buffer.putBack(buffer.context, std::uint32_t(-1));
}

template<class Buffer>
inline std::uint32_t putLegacyStreamBuffer(Buffer& buffer, std::remove_pointer_t<decltype(Buffer::next)> value) {
    if (buffer.next >= buffer.end) return buffer.overflow(buffer.context, value);
    *buffer.next++ = value;
    return value;
}

template<class Buffer>
inline std::int32_t writeLegacyStreamBuffer(Buffer& buffer,
        const std::remove_pointer_t<decltype(Buffer::next)>* source, std::int32_t count) {
    return buffer.write(buffer.context, source, count);
}

inline void defaultLegacyStreamBufferImbue(const void*, const void*) noexcept {}

template<class Buffer>
inline Buffer* defaultLegacyStreamBufferSetbuf(Buffer& buffer, decltype(Buffer::next), std::int32_t) noexcept {
    return &buffer;
}

inline int defaultLegacyStreamBufferSync(const void*) noexcept { return 0; }
inline std::int32_t defaultLegacyStreamBufferShowmanyc(const void*) noexcept { return 0; }
inline std::uint32_t defaultLegacyStreamBufferUnderflow(const void*) noexcept { return UINT32_MAX; }
inline std::uint32_t defaultLegacyStreamBufferPutback(const void*, std::uint32_t) noexcept { return UINT32_MAX; }
inline std::uint32_t defaultLegacyStreamBufferOverflow(const void*, std::uint32_t) noexcept { return UINT32_MAX; }

template<class Character>
inline std::uint32_t defaultLegacyStreamBufferUflow(LegacyInputBuffer<Character>& buffer) {
    if (buffer.underflow(buffer.context) == UINT32_MAX) return UINT32_MAX;
    return *buffer.next++;
}

template<class Character>
std::int32_t defaultLegacyStreamBufferRead(LegacyInputBuffer<Character>& buffer,
    Character* destination, std::int32_t count);

template<class Buffer>
std::int32_t defaultLegacyStreamBufferWrite(Buffer& buffer,
    const std::remove_pointer_t<decltype(Buffer::next)>* source, std::int32_t count);

struct LegacyNarrowCType;
struct LegacyLocaleImpl;
struct LegacyLocaleLifetime;
struct LegacyNarrowFormat;

struct LegacyIosWord {
    void* pointer;
    std::int32_t integer;
};

struct LegacyNarrowFormatBuffer {
    const void* locale;
};

struct LegacyNarrowCallback {
    const LegacyNarrowCallback* next;
    void (*call)(int event, LegacyNarrowFormat&, int index);
    int index;
    mutable std::atomic<std::int32_t> extraReferences{0};
};

struct LegacyNarrowFormat {
    LegacyStreamState state;
    LegacyNarrowCType* facet;
    mutable unsigned char fill;
    mutable bool fillReady;
    void* tie = nullptr;
    LegacyNarrowFormatBuffer* buffer = nullptr;
    const void* locale = nullptr;
    const void* numericPut = nullptr;
    const void* numericGet = nullptr;
    const LegacyNarrowCallback* callbacks = nullptr;
    LegacyIosWord failedWord{};
    std::array<LegacyIosWord, 8> localWords{};
    std::int32_t wordCount = 0;
    LegacyIosWord* words = nullptr;
};

LegacyNarrowFormat& setLegacyNarrowFill(LegacyNarrowFormat& stream, unsigned char value);
LegacyNarrowFormat& addLegacyNarrowFlags(LegacyNarrowFormat& stream, std::uint32_t flags) noexcept;
LegacyNarrowFormat& clearLegacyNarrowFlags(LegacyNarrowFormat& stream, std::uint32_t flags) noexcept;
LegacyNarrowFormat& setLegacyNarrowBase(LegacyNarrowFormat& stream, int base) noexcept;
LegacyNarrowFormat& setLegacyNarrowPrecision(LegacyNarrowFormat& stream, std::uint32_t precision) noexcept;
LegacyNarrowFormat& setLegacyNarrowWidth(LegacyNarrowFormat& stream, std::uint32_t width) noexcept;

struct LegacyWideInputCType {
    const void* context;
    bool (*matches)(const void*, unsigned, char32_t);
    char32_t (*widen)(const void*, char) = nullptr;
};

template<class Facet>
struct LegacyInputLocaleOps {
    const Facet& (*lookup)(LegacyLocaleImpl*);
    const LegacyLocaleLifetime& lifetime;
};

template<class Character, class CType>
struct LegacyNumericInputFacet;

template<class Character, class CType>
struct LegacyInputStream {
    unsigned flags;
    unsigned state;
    LegacyInputBuffer<Character>* buffer;
    CType* ctype;
    void* tiedStream;
    void (*flush)(void*);
    void (*clear)(LegacyInputStream&, unsigned);
    unsigned exceptionMask = 0;
    std::int32_t count = 0;
    LegacyLocaleImpl* locale = nullptr;
    std::int32_t width = 0;
    std::uint32_t precision = 0;
    Character fill = 0;
    bool fillReady = false;
    const LegacyNumericInputFacet<Character, CType>* numeric = nullptr;
};

using LegacyNarrowInputStream = LegacyInputStream<unsigned char, LegacyNarrowCType>;
using LegacyWideInputStream = LegacyInputStream<char32_t, const LegacyWideInputCType>;

template<class Character, class CType>
std::int32_t legacyInputCount(const LegacyInputStream<Character, CType>& stream) noexcept {
    return stream.count;
}

void constructLegacyNarrowInputSentry(bool& ready, LegacyNarrowInputStream& stream, bool noSkip);
void constructLegacyWideInputSentry(bool& ready, LegacyWideInputStream& stream, bool noSkip);
LegacyNarrowInputStream& extractLegacyNarrowCharacter(LegacyNarrowInputStream& stream, unsigned char& destination);
LegacyNarrowInputStream& extractLegacySignedCharacter(LegacyNarrowInputStream& stream, signed char& destination);
LegacyNarrowInputStream& extractLegacyUnsignedCharacter(LegacyNarrowInputStream& stream, unsigned char& destination);
LegacyWideInputStream& extractLegacyWideCharacter(LegacyWideInputStream& stream, char32_t& destination);
LegacyNarrowInputStream& skipLegacyNarrowWhitespace(LegacyNarrowInputStream& stream,
    const LegacyInputLocaleOps<LegacyNarrowCType>& ops);
LegacyWideInputStream& skipLegacyWideWhitespace(LegacyWideInputStream& stream,
    const LegacyInputLocaleOps<LegacyWideInputCType>& ops);
LegacyWideInputStream& extractLegacyWideWord(LegacyWideInputStream& stream, char32_t* destination,
    const LegacyInputLocaleOps<LegacyWideInputCType>& ops);
LegacyNarrowInputStream& extractLegacyNarrowWord(LegacyNarrowInputStream& stream, unsigned char* destination,
    const LegacyInputLocaleOps<LegacyNarrowCType>& ops);
LegacyNarrowInputStream& extractLegacySignedWord(LegacyNarrowInputStream& stream, signed char* destination,
    const LegacyInputLocaleOps<LegacyNarrowCType>& ops);
LegacyNarrowInputStream& extractLegacyUnsignedWord(LegacyNarrowInputStream& stream, unsigned char* destination,
    const LegacyInputLocaleOps<LegacyNarrowCType>& ops);
LegacyNarrowInputStream& ignoreLegacyNarrowInput(LegacyNarrowInputStream& stream);
LegacyWideInputStream& ignoreLegacyWideInput(LegacyWideInputStream& stream);
LegacyNarrowInputStream& ignoreLegacyNarrowCount(LegacyNarrowInputStream& stream, std::int32_t count);
LegacyWideInputStream& ignoreLegacyWideCount(LegacyWideInputStream& stream, std::int32_t count);
LegacyNarrowInputStream& ignoreLegacyNarrowUntil(LegacyNarrowInputStream& stream, std::int32_t count, std::uint32_t delimiter);
LegacyWideInputStream& ignoreLegacyWideUntil(LegacyWideInputStream& stream, std::int32_t count, std::uint32_t delimiter);
std::uint32_t peekLegacyNarrowStream(LegacyNarrowInputStream& stream);
std::uint32_t peekLegacyWideStream(LegacyWideInputStream& stream);
LegacyNarrowInputStream& readLegacyNarrowStream(LegacyNarrowInputStream& stream, unsigned char* destination, std::int32_t count);
LegacyWideInputStream& readLegacyWideStream(LegacyWideInputStream& stream, char32_t* destination, std::int32_t count);
std::int32_t readSomeLegacyNarrowStream(LegacyNarrowInputStream& stream, unsigned char* destination, std::int32_t capacity);
std::int32_t readSomeLegacyWideStream(LegacyWideInputStream& stream, char32_t* destination, std::int32_t capacity);
LegacyNarrowInputStream& putBackLegacyNarrowStream(LegacyNarrowInputStream& stream, unsigned char value);
LegacyWideInputStream& putBackLegacyWideStream(LegacyWideInputStream& stream, char32_t value);
LegacyNarrowInputStream& ungetLegacyNarrowStream(LegacyNarrowInputStream& stream);
LegacyWideInputStream& ungetLegacyWideStream(LegacyWideInputStream& stream);
int syncLegacyNarrowInput(LegacyNarrowInputStream& stream);
int syncLegacyWideInput(LegacyWideInputStream& stream);
std::uint32_t getLegacyNarrowStreamCharacter(LegacyNarrowInputStream& stream);
std::uint32_t getLegacyWideStreamCharacter(LegacyWideInputStream& stream);
LegacyNarrowInputStream& getLegacyNarrowStreamCharacter(LegacyNarrowInputStream& stream, unsigned char& destination);
LegacyWideInputStream& getLegacyWideStreamCharacter(LegacyWideInputStream& stream, char32_t& destination);

LegacyNarrowInputStream& extractLegacyNarrowInputToBuffer(LegacyNarrowInputStream& stream, LegacyNarrowOutputBuffer* target);
LegacyWideInputStream& extractLegacyWideInputToBuffer(LegacyWideInputStream& stream, LegacyWideBuffer* target);

LegacyNarrowInputStream& getLegacyNarrowInput(LegacyNarrowInputStream& stream, unsigned char* destination,
    std::int32_t capacity, unsigned char delimiter);
LegacyWideInputStream& getLegacyWideInput(LegacyWideInputStream& stream, char32_t* destination,
    std::int32_t capacity, char32_t delimiter);
LegacyNarrowInputStream& getLegacyNarrowInputToBuffer(LegacyNarrowInputStream& stream,
    LegacyNarrowOutputBuffer& destination, unsigned char delimiter);
LegacyWideInputStream& getLegacyWideInputToBuffer(LegacyWideInputStream& stream,
    LegacyWideBuffer& destination, char32_t delimiter);
LegacyNarrowInputStream& getLegacyNarrowInputToNewline(LegacyNarrowInputStream& stream,
    unsigned char* destination, std::int32_t capacity);
LegacyWideInputStream& getLegacyWideInputToNewline(LegacyWideInputStream& stream,
    char32_t* destination, std::int32_t capacity);
LegacyNarrowInputStream& readLegacyNarrowLine(LegacyNarrowInputStream& stream, unsigned char* destination,
    std::int32_t capacity, unsigned char delimiter);
LegacyWideInputStream& readLegacyWideLine(LegacyWideInputStream& stream, char32_t* destination,
    std::int32_t capacity, char32_t delimiter);
LegacyNarrowInputStream& readLegacyNarrowLineToNewline(LegacyNarrowInputStream& stream, unsigned char* destination,
    std::int32_t capacity);
LegacyWideInputStream& readLegacyWideLineToNewline(LegacyWideInputStream& stream, char32_t* destination,
    std::int32_t capacity);
LegacyNarrowInputStream& getLegacyNarrowInputToBufferUntilNewline(LegacyNarrowInputStream& stream,
    LegacyNarrowOutputBuffer& destination);
LegacyWideInputStream& getLegacyWideInputToBufferUntilNewline(LegacyWideInputStream& stream,
    LegacyWideBuffer& destination);

template<class Character>
struct LegacyInputIterator {
    LegacyInputBuffer<Character>* buffer;
    std::uint32_t cached;
};

using LegacyNarrowInputIterator = LegacyInputIterator<unsigned char>;
using LegacyWideInputIterator = LegacyInputIterator<char32_t>;

// The order is the order of num_get's virtual extraction functions.
enum class LegacyNumericInputKind {
    Boolean, Long, UnsignedShort, UnsignedInt, UnsignedLong, LongLong,
    UnsignedLongLong, Float, Double, LongDouble, Pointer
};

template<class Character, class CType>
struct LegacyNumericInputFacet {
    using Get = void (*)(const void*, LegacyInputIterator<Character>, LegacyInputIterator<Character>,
        LegacyInputStream<Character, CType>&, unsigned&, void*);
    const void* context;
    std::array<Get, static_cast<unsigned>(LegacyNumericInputKind::Pointer) + 1> get;
};

LegacyNarrowInputStream& extractLegacyNarrowNumber(LegacyNarrowInputStream& stream,
    LegacyNumericInputKind kind, void* destination);
LegacyWideInputStream& extractLegacyWideNumber(LegacyWideInputStream& stream,
    LegacyNumericInputKind kind, void* destination);

LegacyNarrowInputStream& extractLegacyNarrowShort(LegacyNarrowInputStream& stream, std::int16_t& destination);
LegacyNarrowInputStream& extractLegacyNarrowInt(LegacyNarrowInputStream& stream, std::int32_t& destination);
LegacyWideInputStream& extractLegacyWideShort(LegacyWideInputStream& stream, std::int16_t& destination);
LegacyWideInputStream& extractLegacyWideInt(LegacyWideInputStream& stream, std::int32_t& destination);

LegacyNarrowInputIterator& advanceLegacyNarrowInput(LegacyNarrowInputIterator& iterator);
LegacyWideInputIterator& advanceLegacyWideInput(LegacyWideInputIterator& iterator);
std::uint32_t peekLegacyNarrowInput(LegacyNarrowInputIterator& iterator);
std::uint32_t peekLegacyWideInput(LegacyWideInputIterator& iterator);
bool equalLegacyNarrowInput(LegacyNarrowInputIterator& left, LegacyNarrowInputIterator& right);
bool equalLegacyWideInput(LegacyWideInputIterator& left, LegacyWideInputIterator& right);

std::uint32_t copyLegacyNarrowBuffer(LegacyNarrowInputBuffer& source, LegacyNarrowOutputBuffer& target, bool& reachedEnd);
std::uint32_t copyLegacyWideBuffer(LegacyWideInputBuffer& source, LegacyWideBuffer& target, bool& reachedEnd);
std::uint32_t copyLegacyNarrowBuffer(LegacyNarrowInputBuffer& source, LegacyNarrowOutputBuffer& target);
std::uint32_t copyLegacyWideBuffer(LegacyWideInputBuffer& source, LegacyWideBuffer& target);

struct LegacyWideOutput;

struct LegacyWideCallback {
    const LegacyWideCallback* next;
    void (*call)(int event, LegacyWideOutput&, int index);
    int index;
    mutable std::atomic<std::int32_t> extraReferences{0};
};

struct LegacyWideOutput {
    LegacyStreamState state;
    const LegacyWideFacet* facet;
    LegacyWideBuffer* buffer;
    void* tie;
    mutable char32_t fill;
    mutable bool fillReady;
    const void* locale;
    const void* numericPut;
    const void* numericGet;
    const LegacyWideCallback* callbacks;
    LegacyIosWord failedWord;
    std::array<LegacyIosWord, 8> localWords;
    std::int32_t wordCount;
    LegacyIosWord* words;
};

enum class LegacyWideFacetKind { character, numericPut, numericGet };

struct LegacyLocaleFacet;

struct LegacyLocaleFacetVtable {
    void (*destroy)(LegacyLocaleFacet*);
    void (*deleteObject)(LegacyLocaleFacet*);
};

struct LegacyLocaleFacet {
    const LegacyLocaleFacetVtable* vtable;
    std::atomic<std::uint32_t> references;
};

inline void constructLegacyStreamFacet(LegacyLocaleFacet& facet, std::uint32_t references,
        const LegacyLocaleFacetVtable* dispatch) noexcept {
    facet.references.store(references != 0, std::memory_order_relaxed);
    facet.vtable = dispatch;
}

inline void constructLegacyNamedStreamFacet(LegacyLocaleFacet& facet, const char*, std::uint32_t references,
        const LegacyLocaleFacetVtable* dispatch) noexcept {
    constructLegacyStreamFacet(facet, references, dispatch);
}

namespace detail {

template<std::size_t Slot, class Function>
Function legacyLocaleFacetMethod(const LegacyLocaleFacet& facet) noexcept {
    static_assert(sizeof(Function) == sizeof(void*));
    const auto* table = reinterpret_cast<const unsigned char*>(facet.vtable);
    Function method;
    std::memcpy(&method, table + sizeof(LegacyLocaleFacetVtable) + Slot * sizeof(Function), sizeof(method));
    return method;
}

}

struct LegacyLocaleImpl {
    std::atomic<std::uint32_t> references;
    LegacyLocaleFacet** facets;
    std::uint32_t facetCount;
    LegacyLocaleFacet** caches;
    char** categoryNames;
};

struct LegacyLocaleId {
    std::atomic<std::uint32_t> value;
};

struct LegacyNarrowCType {
    const void* dispatch;
    std::atomic<std::uint32_t> references;
    void* cLocale;
    std::uint8_t ownsTable;
    const void* upperTable;
    const void* lowerTable;
    const std::uint8_t* classification;
    std::uint8_t widenMode;
    std::array<std::uint8_t, 256> widened;
    std::array<std::uint8_t, 256> narrowed;
    std::uint8_t narrowMode;
};

struct LegacyNarrowCTypeDispatch {
    const std::uint8_t* (*widen)(LegacyNarrowCType*, const std::uint8_t*, const std::uint8_t*, std::uint8_t*);
    const std::uint8_t* (*narrow)(LegacyNarrowCType*, const std::uint8_t*, const std::uint8_t*, std::uint8_t, std::uint8_t*);
    std::uint8_t (*upper)(LegacyNarrowCType*, char);
    std::uint8_t (*lower)(LegacyNarrowCType*, char);
    std::uint8_t (*widenByte)(LegacyNarrowCType*, char);
    std::uint8_t (*narrowByte)(LegacyNarrowCType*, char, char) = nullptr;
};

struct LegacyWideCType {
    const void* dispatch;
    std::atomic<std::uint32_t> references;
    void* cLocale;
    std::uint8_t narrowComplete;
    std::array<std::uint8_t, 128> narrowed;
    std::array<std::uint32_t, 256> widened;
    std::array<std::uint8_t, 16> masks;
    std::array<std::uintptr_t, 16> classes;
};

struct LegacyWideCTypeOps {
    int (*toByte)(std::uint32_t);
    std::uint32_t (*toWide)(int);
    std::uintptr_t (*lookupClass)(const char*);
};

std::uintptr_t legacyWideCTypeClass(std::uint8_t mask, std::uintptr_t (*lookup)(const char*));
void initializeLegacyWideCType(LegacyWideCType& facet, const LegacyWideCTypeOps& ops);
bool isLegacyWideCType(const LegacyWideCType& facet, std::uint8_t mask, std::uint32_t value,
    int (*matches)(std::uint32_t, std::uintptr_t));
const std::uint32_t* classifyLegacyWideCType(const LegacyWideCType& facet, const std::uint32_t* first,
    const std::uint32_t* last, std::uint8_t* output, int (*matches)(std::uint32_t, std::uintptr_t));
const std::uint32_t* scanLegacyWideCTypeMatch(LegacyWideCType& facet, std::uint8_t mask,
    const std::uint32_t* first, const std::uint32_t* last);
const std::uint32_t* scanLegacyWideCTypeMismatch(LegacyWideCType& facet, std::uint8_t mask,
    const std::uint32_t* first, const std::uint32_t* last);
struct LegacyWideCTypeDispatch {
    bool (*matches)(LegacyWideCType*, std::uint8_t, std::uint32_t);
    char32_t (*widenByte)(LegacyWideCType*, char);
    const char* (*widenRange)(LegacyWideCType*, const char*, const char*, char32_t*);
    const char32_t* (*scanNot)(LegacyWideCType*, std::uint8_t, const char32_t*, const char32_t*);
};
std::uint32_t uppercaseLegacyWideCType(std::uint32_t value, std::uint32_t (*convert)(std::uint32_t));
std::uint32_t lowercaseLegacyWideCType(std::uint32_t value, std::uint32_t (*convert)(std::uint32_t));
const std::uint32_t* uppercaseLegacyWideCTypeRange(std::uint32_t* first, const std::uint32_t* last,
    std::uint32_t (*convert)(std::uint32_t));
const std::uint32_t* lowercaseLegacyWideCTypeRange(std::uint32_t* first, const std::uint32_t* last,
    std::uint32_t (*convert)(std::uint32_t));
std::uint32_t widenLegacyWideCType(const LegacyWideCType& facet, std::uint8_t value) noexcept;
const std::uint8_t* widenLegacyWideCTypeRange(const LegacyWideCType& facet, const std::uint8_t* first,
    const std::uint8_t* last, std::uint32_t* output) noexcept;
std::uint8_t narrowLegacyWideCType(const LegacyWideCType& facet, std::uint32_t value,
    std::uint8_t fallback, int (*toByte)(std::uint32_t));
const std::uint32_t* narrowLegacyWideCTypeRange(const LegacyWideCType& facet, const std::uint32_t* first,
    const std::uint32_t* last, std::uint8_t fallback, std::uint8_t* output, int (*toByte)(std::uint32_t));
void constructLegacyWideCType(LegacyWideCType& facet, std::uint32_t references, const void* dispatch,
    const void* baseDispatch, void* (*getClassic)(), const LegacyWideCTypeOps& ops);
void constructLegacyWideCTypeWithLocale(LegacyWideCType& facet, void* locale, std::uint32_t references,
    const void* dispatch, const LegacyWideCTypeOps& ops);
void constructLegacyWideCTypeByName(LegacyWideCType& facet, const char* name, std::uint32_t references,
    const void* dispatch, const void* namedDispatch, const void* baseDispatch, void* (*getClassic)(),
    const LegacyWideCTypeOps& ops, void (*raise)(const char*));
void destroyLegacyWideCType(LegacyWideCType& facet, const void* dispatch, const void* baseDispatch) noexcept;
void destroyLegacyNamedWideCType(LegacyWideCType& facet, const void* named, const void* dispatch, const void* baseDispatch) noexcept;
void deleteLegacyNamedWideCType(LegacyWideCType& facet, const void* named, const void* dispatch, const void* baseDispatch,
    void (*releaseObject)(void*));
void deleteLegacyWideCType(LegacyWideCType& facet, const void* dispatch, const void* baseDispatch,
    void (*releaseObject)(void*));

char* groupLegacyNarrowDigits(char* output, char separator, std::string_view grouping,
    const char* first, const char* last) noexcept;
char32_t* groupLegacyWideDigits(char32_t* output, char32_t separator, std::string_view grouping,
    const char32_t* first, const char32_t* last) noexcept;
void groupLegacyNarrowNumber(char* output, char separator, std::string_view grouping,
    const char* first, int& length) noexcept;
void groupLegacyWideNumber(char32_t* output, char32_t separator, std::string_view grouping,
    const char32_t* first, int& length) noexcept;
void groupLegacyNarrowNumberWithSuffix(char* output, char separator, std::string_view grouping,
    const char* first, int& length, const char* suffix) noexcept;
void groupLegacyWideNumberWithSuffix(char32_t* output, char32_t separator, std::string_view grouping,
    const char32_t* first, int& length, const char32_t* suffix) noexcept;
std::uint8_t initializeAndWidenLegacyCTypeByte(LegacyNarrowCType& facet, char value);
const char* widenLegacyNumericText(LegacyNarrowCType& ctype, const char* first, const char* last, char* output);
void padLegacyNarrowNumber(std::uint32_t flags, char fill, char* output, const char* input, std::size_t width,
    std::size_t length, const void* locale, LegacyNarrowCType* (*facet)(const void*));
void padLegacyWideNumber(std::uint32_t flags, char32_t fill, char32_t* output, const char32_t* input, std::size_t width,
    std::size_t length, const void* locale, LegacyWideCType* (*facet)(const void*));

void padLegacyNarrowNumberAndSetLength(std::uint32_t flags, char fill, char* output, const char* input,
    std::size_t width, std::size_t& length, const void* locale, LegacyNarrowCType* (*getFacet)(const void*));
void padLegacyWideNumberAndSetLength(std::uint32_t flags, char32_t fill, char32_t* output, const char32_t* input,
    std::size_t width, std::size_t& length, const void* locale, LegacyWideCType* (*getFacet)(const void*));

int formatLegacyNarrowUnsigned32(char* end, std::uint32_t value, const char* atoms, std::uint32_t flags,
    bool decimal) noexcept;
int formatLegacyNarrowUnsigned64(char* end, std::uint64_t value, const char* atoms, std::uint32_t flags,
    bool decimal) noexcept;
int formatLegacyWideUnsigned32(char32_t* end, std::uint32_t value, const char32_t* atoms, std::uint32_t flags,
    bool decimal) noexcept;
int formatLegacyWideUnsigned64(char32_t* end, std::uint64_t value, const char32_t* atoms, std::uint32_t flags,
    bool decimal) noexcept;

struct LegacyMoneyOutputIterator {
    void* buffer;
    std::uint32_t state;
};

bool verifyLegacyGrouping(std::string_view widths, std::string_view groups) noexcept;
void makeLegacyFloatFormat(std::uint32_t flags, char* output, char lengthModifier) noexcept;

template<class Character>
struct LegacyMoneyPunctuation {
    LegacyLocaleFacet facet;
    const char* grouping;
    std::uint32_t groupingSize;
    bool useGrouping;
    Character decimalPoint;
    Character thousandsSeparator;
    const Character* currency;
    std::uint32_t currencySize;
    const Character* positiveSign;
    std::uint32_t positiveSignSize;
    const Character* negativeSign;
    std::uint32_t negativeSignSize;
    int fractionDigits;
    std::uint32_t positivePattern;
    std::uint32_t negativePattern;
    std::array<Character, 11> atoms;
    bool allocatedStrings;
};

template<class Cache>
struct LegacyPunctuationFacet {
    LegacyLocaleFacet facet;
    Cache* cache;
};

template<class Character>
using LegacyMoneyLocaleFacet = LegacyPunctuationFacet<LegacyMoneyPunctuation<Character>>;

constexpr std::uint32_t legacyDefaultMoneyPattern() noexcept {
    // money_base::pattern in storage order: symbol, sign, none, value.
    return 0x04000302u;
}

template<class Character>
struct LegacyMoneyAccessDispatch {
    using Facet = LegacyMoneyLocaleFacet<Character>;
    LegacyLocaleFacetVtable lifetime;
    Character (*decimalPoint)(const Facet&);
    Character (*thousandsSeparator)(const Facet&);
    void (*grouping)(const char*&, const Facet&);
    void (*currency)(const Character*&, const Facet&);
    void (*positiveSign)(const Character*&, const Facet&);
    void (*negativeSign)(const Character*&, const Facet&);
    int (*fractionDigits)(const Facet&);
    std::uint32_t (*positivePattern)(const Facet&);
    std::uint32_t (*negativePattern)(const Facet&);
};

template<auto Slot, class Character>
auto forwardLegacyMoneyScalar(const LegacyMoneyLocaleFacet<Character>& facet) {
    const auto& dispatch = *reinterpret_cast<const LegacyMoneyAccessDispatch<Character>*>(facet.facet.vtable);
    return (dispatch.*Slot)(facet);
}

template<auto Slot, class Character, class Unit>
const Unit*& forwardLegacyMoneyString(const Unit*& result, const LegacyMoneyLocaleFacet<Character>& facet) {
    const auto& dispatch = *reinterpret_cast<const LegacyMoneyAccessDispatch<Character>*>(facet.facet.vtable);
    (dispatch.*Slot)(result, facet);
    return result;
}

template<auto Slot, class Character>
std::uint32_t& forwardLegacyMoneyPattern(std::uint32_t& result, const LegacyMoneyLocaleFacet<Character>& facet) {
    result = forwardLegacyMoneyScalar<Slot>(facet);
    return result;
}

template<auto Member, class Character>
auto readLegacyMoneyScalar(const LegacyMoneyLocaleFacet<Character>& facet) noexcept {
    return facet.cache->*Member;
}

template<auto Member, class Character>
std::uint32_t& readLegacyMoneyPattern(std::uint32_t& result, const LegacyMoneyLocaleFacet<Character>& facet) noexcept {
    result = facet.cache->*Member;
    return result;
}

template<auto Member, class Character>
const char*& readLegacyNarrowMoneyString(const char*& result, const LegacyMoneyLocaleFacet<Character>& facet,
    const LegacyNarrowStringStorage& empty, void* (*allocate)(std::size_t));

struct LegacyWideRecordOps;

template<auto Member>
const char32_t*& readLegacyWideMoneyString(const char32_t*& result, const LegacyMoneyLocaleFacet<char32_t>& facet,
    const LegacyWideRecordOps& ops);

using LegacyNarrowMoneyPunctuation = LegacyMoneyPunctuation<char>;
using LegacyWideMoneyPunctuation = LegacyMoneyPunctuation<char32_t>;

struct LegacyClassicMoneyPunctuation {
    const LegacyLocaleFacetVtable* nationalDispatch;
    const LegacyLocaleFacetVtable* internationalDispatch;
    void* (*allocate)(std::size_t);
};

enum class LegacyMoneyText { currency, positiveSign, negativeSign };

template<class Character>
struct LegacyMoneyPunctuationFacet {
    void* context;
    Character (*decimalPoint)(void*);
    Character (*thousandsSeparator)(void*);
    int (*fractionDigits)(void*);
    std::string_view (*grouping)(void*);
    std::basic_string_view<Character> (*text)(void*, LegacyMoneyText);
    std::uint32_t (*pattern)(void*, bool negative);
};

template<class Character>
struct LegacyMoneyPunctuationFillOps {
    LegacyMoneyPunctuationFacet<Character>* (*facet)(LegacyLocaleImpl* const&);
    void* (*allocate)(std::size_t);
    void (*release)(void*);
    void (*releaseGroupString)(const char*);
    void (*releaseTextString)(const Character*);
};

void fillLegacyNarrowMoneyPunctuation(LegacyNarrowMoneyPunctuation& cache, LegacyLocaleImpl* const& locale,
    const LegacyMoneyPunctuationFillOps<char>& ops, LegacyNarrowCType* (*ctype)(LegacyLocaleImpl* const&));
void fillLegacyWideMoneyPunctuation(LegacyWideMoneyPunctuation& cache, LegacyLocaleImpl* const& locale,
    const LegacyMoneyPunctuationFillOps<char32_t>& ops, LegacyWideCType* (*ctype)(LegacyLocaleImpl* const&));

void initializeLegacyNarrowMoneyPunctuation(LegacyNarrowMoneyPunctuation*& cache, bool international,
    const LegacyClassicMoneyPunctuation& ops);
void initializeLegacyWideMoneyPunctuation(LegacyWideMoneyPunctuation*& cache, bool international,
    const LegacyClassicMoneyPunctuation& ops);

template<class Character>
void constructLegacyMoneyFacet(LegacyMoneyLocaleFacet<Character>& facet, LegacyMoneyPunctuation<Character>* cache,
    std::uint32_t references, bool international, const LegacyLocaleFacetVtable* dispatch,
    const LegacyLocaleFacetVtable* baseDispatch, const LegacyClassicMoneyPunctuation& ops);

template<class Character>
void constructLegacyNamedMoneyFacet(LegacyMoneyLocaleFacet<Character>& facet, const char* name,
    std::uint32_t references, bool international, const LegacyLocaleFacetVtable* dispatch,
    const LegacyLocaleFacetVtable* namedDispatch, const LegacyLocaleFacetVtable* baseDispatch,
    const LegacyClassicMoneyPunctuation& ops, void (*raise)(const char*));

template<class Character>
void constructLegacyMoneyPunctuationCache(LegacyMoneyPunctuation<Character>& cache, std::uint32_t references,
    const LegacyLocaleFacetVtable* dispatch) noexcept;

template<class Character>
struct LegacyMoneyPunctuationCacheOps {
    const LegacyLocaleFacetVtable* dispatch;
    void* (*allocate)(std::size_t);
    void (*populate)(LegacyMoneyPunctuation<Character>&, LegacyLocaleImpl* const&);
    void (*discard)(LegacyMoneyPunctuation<Character>*);
    void (*install)(LegacyLocaleImpl&, LegacyMoneyPunctuation<Character>*, std::uint32_t index);
};

LegacyNarrowMoneyPunctuation* useLegacyNarrowMoneyPunctuation(LegacyLocaleImpl* const& locale,
    LegacyLocaleId& id, std::atomic<std::uint32_t>& nextId, const LegacyMoneyPunctuationCacheOps<char>& ops);
LegacyWideMoneyPunctuation* useLegacyWideMoneyPunctuation(LegacyLocaleImpl* const& locale,
    LegacyLocaleId& id, std::atomic<std::uint32_t>& nextId, const LegacyMoneyPunctuationCacheOps<char32_t>& ops);

struct LegacyMoneyFormat {
    LegacyLocaleImpl* locale;
    std::uint32_t width;
    std::uint32_t flags;
    std::int32_t precision = 6;
};

template<class Character>
using LegacyMoneyInputIterator = LegacyInputIterator<std::conditional_t<sizeof(Character) == 1, unsigned char, Character>>;

template<LegacyNumericInputKind Kind, class Character>
LegacyMoneyInputIterator<Character>& forwardLegacyNumericInput(LegacyMoneyInputIterator<Character>& result,
        const LegacyLocaleFacet& facet, LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last,
        LegacyMoneyFormat& format, std::uint32_t& state, void* value) {
    using Iterator = LegacyMoneyInputIterator<Character>;
    using Read = void (*)(Iterator&, const LegacyLocaleFacet&, Iterator, Iterator, LegacyMoneyFormat&, std::uint32_t&, void*);
    const auto read = detail::legacyLocaleFacetMethod<static_cast<std::size_t>(Kind), Read>(facet);
    read(result, facet, first, last, format, state, value);
    return result;
}

template<bool Digits, class Character>
LegacyMoneyInputIterator<Character>& forwardLegacyMoneyInput(LegacyMoneyInputIterator<Character>& result,
        const LegacyLocaleFacet& facet, LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last,
        std::uint8_t international, LegacyMoneyFormat& format, std::uint32_t& state, void* value) {
    using Iterator = LegacyMoneyInputIterator<Character>;
    using Read = void (*)(Iterator&, const LegacyLocaleFacet&, Iterator, Iterator, std::uint8_t,
        LegacyMoneyFormat&, std::uint32_t&, void*);
    const auto read = detail::legacyLocaleFacetMethod<Digits ? 1 : 0, Read>(facet);
    read(result, facet, first, last, international, format, state, value);
    return result;
}

template<bool Digits, class Character>
using LegacyMoneyOutputValue = std::conditional_t<Digits, const Character* const*, std::uint64_t>;

template<bool Digits, class Character>
LegacyMoneyOutputIterator& forwardLegacyMoneyOutput(LegacyMoneyOutputIterator& result, const LegacyLocaleFacet& facet,
        LegacyMoneyOutputIterator output, std::uint8_t international, LegacyMoneyFormat& format, Character fill,
        LegacyMoneyOutputValue<Digits, Character> value) {
    using Write = void (*)(LegacyMoneyOutputIterator&, const LegacyLocaleFacet&, LegacyMoneyOutputIterator,
        std::uint8_t, LegacyMoneyFormat&, Character, LegacyMoneyOutputValue<Digits, Character>);
    const auto write = detail::legacyLocaleFacetMethod<Digits ? 1 : 0, Write>(facet);
    write(result, facet, output, international, format, fill, value);
    return result;
}

template<class Character>
struct LegacyMoneyInputOps {
    using Iterator = LegacyMoneyInputIterator<Character>;
    using Extract = Iterator (*)(const void*, Iterator, Iterator, LegacyMoneyFormat&, std::uint32_t&, const char*&);
    const LegacyNarrowStringStorage& empty;
    void (*release)(void*) noexcept;
    Extract national;
    Extract international;
};

template<class Character, class CType>
struct LegacyMoneyExtractionOps {
    CType* (*ctype)(const void* locale);
    const LegacyMoneyPunctuation<Character>* (*cache)(LegacyLocaleImpl* const&, bool international);
    void (*assign)(const char*&, std::string_view);
};

template<class Character, class CType>
LegacyMoneyInputIterator<Character> extractLegacyMoney(LegacyMoneyInputIterator<Character> first,
    LegacyMoneyInputIterator<Character> last, bool international, LegacyMoneyFormat& format, std::uint32_t& state,
    const char*& digits, const LegacyMoneyExtractionOps<Character, CType>& ops);

struct LegacyMoneyAmountConversion {
    void* (*classicLocale)();
    void (*convert)(const char*, double&, std::uint32_t&, void* const&);
};

template<class Character>
LegacyMoneyInputIterator<Character>& readLegacyMoneyAmount(LegacyMoneyInputIterator<Character>& result,
    const void* facet, LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last,
    bool international, LegacyMoneyFormat& format, std::uint32_t& state, double& amount,
    const LegacyMoneyInputOps<Character>& input, const LegacyMoneyAmountConversion& conversion);

template<class Character, class CType>
struct LegacyMoneyDigitsOutput {
    CType* (*ctype)(const void* locale);
    void (*resize)(const Character*&, std::uint32_t);
    void (*expose)(const Character*&);
};

template<class Character, class CType>
LegacyMoneyInputIterator<Character>& readLegacyMoneyDigits(LegacyMoneyInputIterator<Character>& result,
    const void* facet, LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last,
    bool international, LegacyMoneyFormat& format, std::uint32_t& state, const Character*& digits,
    const LegacyMoneyInputOps<Character>& input, const LegacyMoneyDigitsOutput<Character, CType>& output);

template<class Character, class Value>
using LegacyNumericWrite = void (*)(LegacyMoneyOutputIterator&, void*, LegacyMoneyOutputIterator, LegacyMoneyFormat&,
    Character, Value);

template<class Character, class Value>
LegacyMoneyOutputIterator& forwardLegacyNumericValue(LegacyMoneyOutputIterator& result, void* facet,
        LegacyMoneyOutputIterator output, LegacyMoneyFormat& format, Character fill, Value value,
        LegacyNumericWrite<Character, Value> write) {
    write(result, facet, output, format, fill, value);
    return result;
}

template<class Character>
using LegacyNumericFloatWrite = void (*)(LegacyMoneyOutputIterator&, void*, LegacyMoneyOutputIterator, LegacyMoneyFormat&,
    Character, char modifier, double value);

template<class Character>
LegacyMoneyOutputIterator& forwardLegacyNumericFloat(LegacyMoneyOutputIterator& result, void* facet,
        LegacyMoneyOutputIterator output, LegacyMoneyFormat& format, Character fill, bool extended, double value,
        LegacyNumericFloatWrite<Character> write) {
    write(result, facet, output, format, fill, extended ? 'L' : '\0', value);
    return result;
}

template<class Character>
LegacyMoneyOutputIterator& putLegacyNumericPointer(LegacyMoneyOutputIterator& result, void* facet,
        LegacyMoneyOutputIterator output, LegacyMoneyFormat& format, Character fill, std::uintptr_t value,
        LegacyNumericWrite<Character, std::uintptr_t> write) {
    const auto flags = format.flags;
    format.flags = (flags & ~0x404au) | 0x208;
    LegacyMoneyOutputIterator temporary{};
    write(temporary, facet, output, format, fill, value);
    format.flags = flags;
    result = {temporary.buffer, (output.state & ~0xffu) | (temporary.state & 0xffu)};
    return result;
}

template<class Character>
struct LegacyNumericBoolOps {
    std::basic_string_view<Character> (*name)(LegacyLocaleImpl* const&, bool);
    std::size_t (*write)(void*, const Character*, std::size_t);
    LegacyNumericWrite<Character, std::int32_t> writeInteger;
};

LegacyMoneyOutputIterator& putLegacyNarrowBoolean(LegacyMoneyOutputIterator& result, void* facet,
    LegacyMoneyOutputIterator output, LegacyMoneyFormat& format, char fill, std::uint8_t value,
    const LegacyNumericBoolOps<char>& ops);
LegacyMoneyOutputIterator& putLegacyWideBoolean(LegacyMoneyOutputIterator& result, void* facet,
    LegacyMoneyOutputIterator output, LegacyMoneyFormat& format, char32_t fill, std::uint8_t value,
    const LegacyNumericBoolOps<char32_t>& ops);

template<class Character>
struct LegacyNumericPunctuation {
    LegacyLocaleFacet facet;
    const char* grouping;
    std::uint32_t groupingSize;
    bool useGrouping;
    const Character* trueName;
    std::uint32_t trueNameSize;
    const Character* falseName;
    std::uint32_t falseNameSize;
    Character decimalPoint;
    Character thousandsSeparator;
    std::array<Character, 36> atoms;
    std::array<Character, 26> inputAtoms;
    bool allocatedStrings;
};

template<class Character>
using LegacyNumericCacheLookup = const LegacyNumericPunctuation<Character>* (*)(LegacyLocaleImpl* const&);

template<class Character, class Integer>
LegacyMoneyInputIterator<Character>& extractLegacyInteger(LegacyMoneyInputIterator<Character>& result,
    LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyMoneyFormat& format,
    std::uint32_t& state, Integer& value, LegacyNumericCacheLookup<Character> lookup);

template<class Character, class Integer>
LegacyMoneyInputIterator<Character>& getLegacyInteger(LegacyMoneyInputIterator<Character>& result,
        const void*, LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last,
        LegacyMoneyFormat& format, std::uint32_t& state, Integer& value, LegacyNumericCacheLookup<Character> lookup) {
    return extractLegacyInteger(result, first, last, format, state, value, lookup);
}

template<class Character>
LegacyMoneyInputIterator<Character>& getLegacyBoolean(LegacyMoneyInputIterator<Character>& result,
    LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyMoneyFormat& format,
    std::uint32_t& state, std::uint8_t& value, LegacyNumericCacheLookup<Character> lookup);

template<class Character>
LegacyMoneyInputIterator<Character>& getLegacyPointer(LegacyMoneyInputIterator<Character>& result,
        LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyMoneyFormat& format,
        std::uint32_t& state, std::uint32_t& value, LegacyNumericCacheLookup<Character> lookup) {
    const auto flags = format.flags;
    format.flags = (flags & ~0x4au) | 8u;
    extractLegacyInteger(result, first, last, format, state, value, lookup);
    format.flags = flags;
    return result;
}

template<class Character>
LegacyMoneyInputIterator<Character>& extractLegacyFloatText(LegacyMoneyInputIterator<Character>& result,
    LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyMoneyFormat& format,
    std::uint32_t& state, std::string& text, LegacyNumericCacheLookup<Character> lookup);

template<class Character>
void finishLegacyNumericInput(LegacyMoneyInputIterator<Character>& result,
        LegacyMoneyInputIterator<Character> last, std::uint32_t& state) {
    const bool ended = [&] {
        if constexpr (std::is_same_v<Character, char>) return equalLegacyNarrowInput(result, last);
        else return equalLegacyWideInput(result, last);
    }();
    if (ended) state |= 2;
}

template<class Character, class Number>
LegacyMoneyInputIterator<Character>& getLegacyFloat(LegacyMoneyInputIterator<Character>& result,
        LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyMoneyFormat& format,
        std::uint32_t& state, Number& value, LegacyNumericCacheLookup<Character> lookup,
        void (*convert)(const char*, Number&, std::uint32_t&)) {
    std::string text;
    extractLegacyFloatText(result, first, last, format, state, text, lookup);
    convert(text.c_str(), value, state);
    finishLegacyNumericInput<Character>(result, last, state);
    return result;
}

template<class Character, class CType>
struct LegacyNumericPunctuationFillOps {
    std::string_view (*grouping)(const void*);
    std::basic_string_view<Character> (*name)(const void*, bool);
    Character (*decimalPoint)(const void*);
    Character (*thousandsSeparator)(const void*);
    const void* (*facet)(LegacyLocaleImpl* const&);
    CType* (*ctype)(LegacyLocaleImpl* const&);
    void* (*allocate)(std::size_t);
    void (*release)(void*);
    void (*releaseGrouping)(const char*);
    void (*releaseName)(const Character*);
};

template<class Character, class CType>
void fillLegacyNumericPunctuation(LegacyNumericPunctuation<Character>& cache, LegacyLocaleImpl* const& locale,
    const LegacyNumericPunctuationFillOps<Character, CType>& ops);

template<class Character>
struct LegacyNumericPunctuationCacheOps {
    const LegacyLocaleFacetVtable* dispatch;
    void* (*allocate)(std::size_t);
    void (*populate)(LegacyNumericPunctuation<Character>&, LegacyLocaleImpl* const&);
    void (*install)(LegacyLocaleImpl&, LegacyLocaleFacet*, std::uint32_t);
};

template<class Character>
const LegacyNumericPunctuation<Character>* useLegacyNumericPunctuation(LegacyLocaleImpl* const& locale,
    LegacyLocaleId& id, std::atomic<std::uint32_t>& nextId, const LegacyNumericPunctuationCacheOps<Character>& ops);

struct LegacyPunctuationCacheLifetime {
    const LegacyLocaleFacetVtable* derived;
    const LegacyLocaleFacetVtable* base;
    void (*releaseArray)(const void*);
    void (*releaseObject)(void*);
};

template<class Character>
void destroyLegacyMoneyPunctuation(LegacyMoneyPunctuation<Character>& cache, const LegacyPunctuationCacheLifetime& lifetime);

template<class Character>
void deleteLegacyMoneyPunctuation(LegacyMoneyPunctuation<Character>& cache, const LegacyPunctuationCacheLifetime& lifetime);

template<class Character>
void destroyLegacyNumericPunctuation(LegacyNumericPunctuation<Character>& cache,
    const LegacyPunctuationCacheLifetime& lifetime);

template<class Character>
void deleteLegacyNumericPunctuation(LegacyNumericPunctuation<Character>& cache,
    const LegacyPunctuationCacheLifetime& lifetime);

template<class Character>
using LegacyNumericPunctuationFacet = LegacyPunctuationFacet<LegacyNumericPunctuation<Character>>;

template<bool Thousands, class Character>
Character forwardLegacyNumericPunctuationScalar(const LegacyNumericPunctuationFacet<Character>& facet) {
    using Read = Character (*)(const LegacyNumericPunctuationFacet<Character>&);
    return detail::legacyLocaleFacetMethod<Thousands ? 1 : 0, Read>(facet.facet)(facet);
}

template<std::size_t Slot, class Character, class Text>
const Text*& forwardLegacyNumericPunctuationText(const Text*& result, const LegacyNumericPunctuationFacet<Character>& facet) {
    static_assert(Slot >= 2 && Slot <= 4);
    using Read = void (*)(const Text*&, const LegacyNumericPunctuationFacet<Character>&);
    detail::legacyLocaleFacetMethod<Slot, Read>(facet.facet)(result, facet);
    return result;
}

template<class Character>
Character legacyNumericDecimalPoint(const LegacyNumericPunctuationFacet<Character>& facet) noexcept;

template<class Character>
Character legacyNumericThousandsSeparator(const LegacyNumericPunctuationFacet<Character>& facet) noexcept;

template<class Character>
const char*& readLegacyNumericGrouping(const char*& result, const LegacyNumericPunctuationFacet<Character>& facet,
    const LegacyNarrowStringStorage& empty, void* (*allocate)(std::size_t));

template<bool value>
const char*& readLegacyNarrowNumericName(const char*& result, const LegacyNumericPunctuationFacet<char>& facet,
    const LegacyNarrowStringStorage& empty, void* (*allocate)(std::size_t));

template<bool value>
const char32_t*& readLegacyWideNumericName(const char32_t*& result, const LegacyNumericPunctuationFacet<char32_t>& facet,
    const LegacyWideRecordOps& ops);

template<class Character>
void initializeLegacyClassicNumericPunctuation(LegacyNumericPunctuationFacet<Character>& facet,
    const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocate)(std::size_t));

template<class Character>
void constructLegacyNumericPunctuationCache(LegacyNumericPunctuation<Character>& cache,
    std::uint32_t references, const LegacyLocaleFacetVtable* dispatch) noexcept;

template<class Character>
void constructLegacyNumericFacet(LegacyNumericPunctuationFacet<Character>& facet,
    LegacyNumericPunctuation<Character>* cache, std::uint32_t references, const LegacyLocaleFacetVtable* dispatch,
    const LegacyLocaleFacetVtable* base, const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocate)(std::size_t));

template<class Character>
void constructLegacyNamedNumericFacet(LegacyNumericPunctuationFacet<Character>& facet, const char* name,
    std::uint32_t references, const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* named,
    const LegacyLocaleFacetVtable* base, const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocate)(std::size_t),
    void (*raise)(const char*));

template<class Character>
struct LegacyTimePunctuation {
    LegacyLocaleFacet facet;
    std::array<const Character*, 47> labels;
    bool ownsLabels;
};

template<class Character>
void constructLegacyTimePunctuationCache(LegacyTimePunctuation<Character>& cache, std::uint32_t references,
    const LegacyLocaleFacetVtable* dispatch) noexcept;

template<class Character>
void initializeLegacyClassicTimePunctuation(LegacyPunctuationFacet<LegacyTimePunctuation<Character>>& facet,
    const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocate)(std::size_t));

template<class Character>
struct LegacyTimePunctuationFacet {
    LegacyPunctuationFacet<LegacyTimePunctuation<Character>> punctuation;
    void* cLocale;
    const char* localeName;
};

template<std::size_t First, std::size_t Count, class Character>
void copyLegacyTimeLabels(const LegacyTimePunctuationFacet<Character>& facet, const Character** output) noexcept {
    static_assert(First + Count <= 47);
    const auto* labels = facet.punctuation.cache->labels.data() + First;
    for (std::size_t i = 0; i < Count; ++i) output[i] = labels[i];
}

template<class Character>
void legacyTimeAmPmFormat(const LegacyTimePunctuationFacet<Character>&, const Character*) noexcept {
    // The original accessor takes its output pointer by value.
}

template<class Character>
void constructLegacyDefaultTimeFacet(LegacyTimePunctuationFacet<Character>& facet, std::uint32_t references,
    const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* baseDispatch,
    const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocate)(std::size_t));

template<class Character>
void constructLegacyClassicTimeFacet(LegacyTimePunctuationFacet<Character>& facet, LegacyTimePunctuation<Character>* cache,
    std::uint32_t references, const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* baseDispatch,
    const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocate)(std::size_t));

template<class Character>
void constructLegacyTimeFacetByName(LegacyTimePunctuationFacet<Character>& facet, const char* name, std::uint32_t references,
    const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* baseDispatch,
    const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocateName)(std::size_t), void (*releaseName)(void*),
    void* (*allocateCache)(std::size_t));

void destroyLegacyTimeCache(LegacyLocaleFacet& cache, const LegacyLocaleFacetVtable* base) noexcept;
void deleteLegacyTimeCache(LegacyLocaleFacet& cache, const LegacyLocaleFacetVtable* base, void (*release)(void*));

template<class Character>
void destroyLegacyTimeFacet(LegacyTimePunctuationFacet<Character>& facet, const LegacyLocaleFacetVtable* dispatch,
    const LegacyLocaleFacetVtable* base, void (*releaseName)(void*));

template<class Character>
void deleteLegacyTimeFacet(LegacyTimePunctuationFacet<Character>& facet, const LegacyLocaleFacetVtable* dispatch,
    const LegacyLocaleFacetVtable* base, void (*releaseName)(void*), void (*release)(void*));

template<class Character>
struct LegacyTimeFormatOps {
    const char* (*setLocale)(const char*);
    std::size_t (*format)(Character*, std::size_t, const Character*, const void*);
    void* (*allocate)(std::size_t);
    void (*release)(void*);
};

template<class Character>
void formatLegacyTimePunctuation(const LegacyTimePunctuationFacet<Character>& facet, Character* output,
    std::size_t capacity, const Character* pattern, const void* time, const LegacyTimeFormatOps<Character>& ops);

struct LegacyTimeOutputIterator {
    void* buffer;
    std::uint8_t failed;
};

template<class Character>
struct LegacyTimeOutputDispatch {
    LegacyLocaleFacetVtable lifetime;
    void (*put)(LegacyTimeOutputIterator&, const LegacyLocaleFacet&, LegacyMoneyOutputIterator,
        LegacyMoneyFormat&, Character, const std::tm*, char, char);
};

template<class Character>
LegacyTimeOutputIterator& forwardLegacyTimeOutput(LegacyTimeOutputIterator& result, const LegacyLocaleFacet& facet,
        LegacyMoneyOutputIterator output, LegacyMoneyFormat& format, Character fill,
        const std::tm* time, char conversion, char modifier) {
    const auto& dispatch = *reinterpret_cast<const LegacyTimeOutputDispatch<Character>*>(facet.vtable);
    dispatch.put(result, facet, output, format, fill, time, conversion, modifier);
    return result;
}

template<class Character>
struct LegacyTimeRangeOps {
    using CType = std::conditional_t<std::is_same_v<Character, char>, LegacyNarrowCType, LegacyWideCType>;
    CType* (*ctype)(LegacyLocaleImpl* const&);
    std::uint8_t (*narrow)(CType*, Character, char);
};

template<class Character>
LegacyMoneyOutputIterator& putLegacyTimeRange(LegacyMoneyOutputIterator& result, const LegacyLocaleFacet& facet,
    LegacyMoneyOutputIterator output, LegacyMoneyFormat& format, Character fill, const std::tm* time,
    const Character* first, const Character* last, const LegacyTimeRangeOps<Character>& ops);

enum class LegacyTimeReadSlot { Time, Date, Weekday, Month, Year };

template<class Character>
struct LegacyTimeInputDispatch {
    using Iterator = LegacyMoneyInputIterator<Character>;
    using Read = void (*)(Iterator&, const LegacyLocaleFacet&, Iterator, Iterator,
        LegacyMoneyFormat&, std::uint32_t&, std::tm*);

    LegacyLocaleFacetVtable lifetime;
    int (*dateOrder)(const LegacyLocaleFacet&);
    std::array<Read, 5> read;
};

template<class Character>
int forwardLegacyTimeDateOrder(const LegacyLocaleFacet& facet) {
    const auto& dispatch = *reinterpret_cast<const LegacyTimeInputDispatch<Character>*>(facet.vtable);
    return dispatch.dateOrder(facet);
}

template<LegacyTimeReadSlot Field, class Character>
LegacyMoneyInputIterator<Character>& forwardLegacyTimeInput(LegacyMoneyInputIterator<Character>& result,
        const LegacyLocaleFacet& facet, LegacyMoneyInputIterator<Character> first,
        LegacyMoneyInputIterator<Character> last, LegacyMoneyFormat& format, std::uint32_t& state, std::tm* time) {
    const auto& dispatch = *reinterpret_cast<const LegacyTimeInputDispatch<Character>*>(facet.vtable);
    dispatch.read[static_cast<std::size_t>(Field)](result, facet, first, last, format, state, time);
    return result;
}

template<class Character, class CType>
struct LegacyTimePutOps {
    CType& (*ctype)(LegacyLocaleImpl* const&);
    const LegacyTimePunctuationFacet<Character>& (*punctuation)(LegacyLocaleImpl* const&);
    std::ptrdiff_t (*write)(void*, const Character*, std::ptrdiff_t);
    LegacyTimeFormatOps<Character> format;
};

template<class Character, class CType>
LegacyTimeOutputIterator& putLegacyTime(LegacyTimeOutputIterator& result, LegacyTimeOutputIterator output,
    LegacyLocaleImpl* const& locale, const void* time, char format, char modifier, const LegacyTimePutOps<Character, CType>& ops);

int legacyTimeDateOrder() noexcept;

template<class Character, class CType>
struct LegacyTimeNumberOps {
    CType& (*ctype)(LegacyLocaleImpl* const&);
    std::uint8_t (*narrow)(CType*, Character, char);
};

template<class Character, class CType>
LegacyInputIterator<Character>& extractLegacyTimeNumber(LegacyInputIterator<Character>& result,
    LegacyInputIterator<Character> first, LegacyInputIterator<Character> last, int& value,
    int minimum, int maximum, int width, LegacyLocaleImpl* const& locale, std::uint32_t& state,
    const LegacyTimeNumberOps<Character, CType>& ops);

template<class Character, class CType>
LegacyInputIterator<Character>& readLegacyTimeYear(LegacyInputIterator<Character>& result,
    LegacyInputIterator<Character> first, LegacyInputIterator<Character> last, LegacyLocaleImpl* const& locale,
    std::uint32_t& state, int& year, const LegacyTimeNumberOps<Character, CType>& ops);

template<class Character>
struct LegacyTimeNameOps {
    const void* (*ctype)(LegacyLocaleImpl* const&);
    Character (*upper)(const void*, Character);
    const LegacyTimePunctuationFacet<Character>& (*punctuation)(LegacyLocaleImpl* const&);
};

template<class Character>
LegacyMoneyInputIterator<Character>& extractLegacyTimeName(LegacyMoneyInputIterator<Character>& result,
    LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, int& value,
    const Character* const* names, unsigned count, LegacyLocaleImpl* const& locale, std::uint32_t& state,
    const LegacyTimeNameOps<Character>& ops);

enum class LegacyTimeName { Weekday, Month };

template<class Character>
LegacyMoneyInputIterator<Character>& readLegacyTimeName(LegacyMoneyInputIterator<Character>& result,
    LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyLocaleImpl* const& locale,
    std::uint32_t& state, int& value, LegacyTimeName field, const LegacyTimeNameOps<Character>& ops);

template<class Character>
LegacyMoneyInputIterator<Character>& extractLegacyTimeNameFromList(LegacyMoneyInputIterator<Character>& result,
    LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, int& value,
    const Character* const* names, unsigned count, LegacyLocaleImpl* const& locale, std::uint32_t& state,
    const LegacyTimeNameOps<Character>& ops);

enum class LegacyTimeInputField { Date, Time };

template<class Character, class CType>
struct LegacyTimePatternOps {
    LegacyTimeNameOps<Character> names;
    LegacyTimeNumberOps<std::conditional_t<sizeof(Character) == 1, unsigned char, Character>, CType> numbers;
};

template<class Character, class CType>
LegacyMoneyInputIterator<Character>& extractLegacyTimePattern(LegacyMoneyInputIterator<Character>& result,
    LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyLocaleImpl* const& locale,
    std::uint32_t& state, std::tm& time, const Character* pattern, const LegacyTimePatternOps<Character, CType>& ops);

template<class Character, class CType>
using LegacyTimePatternReader = decltype(&extractLegacyTimePattern<Character, CType>);

template<class Character, class CType>
LegacyMoneyInputIterator<Character>& readLegacyTimeInput(LegacyMoneyInputIterator<Character>& result,
    LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyLocaleImpl* const& locale,
    std::uint32_t& state, std::tm& time, LegacyTimeInputField field, const LegacyTimePatternOps<Character, CType>& ops,
    LegacyTimePatternReader<Character, CType> extract = extractLegacyTimePattern<Character, CType>);

template<class Cache>
void destroyLegacyPunctuationFacet(LegacyPunctuationFacet<Cache>& facet,
    const LegacyLocaleFacetVtable* derived, const LegacyLocaleFacetVtable* base);

template<class Cache>
void deleteLegacyPunctuationFacet(LegacyPunctuationFacet<Cache>& facet,
    const LegacyLocaleFacetVtable* derived, const LegacyLocaleFacetVtable* base, void (*releaseObject)(void*));

template<class Cache>
void destroyLegacyNamedPunctuationFacet(LegacyPunctuationFacet<Cache>& facet, const LegacyLocaleFacetVtable* named,
    const LegacyLocaleFacetVtable* derived, const LegacyLocaleFacetVtable* base);

template<class Cache>
void deleteLegacyNamedPunctuationFacet(LegacyPunctuationFacet<Cache>& facet, const LegacyLocaleFacetVtable* named,
    const LegacyLocaleFacetVtable* derived, const LegacyLocaleFacetVtable* base, void (*releaseObject)(void*));

template<class Character, class CType>
struct LegacyIntegerFormatOps {
    const LegacyNumericPunctuation<Character>* (*cache)(LegacyLocaleImpl* const&);
    CType* (*ctype)(const void* locale);
    std::size_t (*write)(void*, const Character*, std::size_t);
};

template<class Character, class Integer, class CType>
LegacyMoneyOutputIterator& putLegacyFormattedInteger(LegacyMoneyOutputIterator& result, LegacyMoneyOutputIterator output,
    LegacyMoneyFormat& format, Character fill, Integer value, const LegacyIntegerFormatOps<Character, CType>& ops);

template<class Character, class CType>
struct LegacyFloatFormatOps {
    const LegacyIntegerFormatOps<Character, CType>& output;
    void* (*classicLocale)();
    int (*print)(void* const*, char*, std::size_t, const char*, int, double);
};

template<class Character, class CType>
LegacyMoneyOutputIterator& putLegacyFormattedFloat(LegacyMoneyOutputIterator& result, LegacyMoneyOutputIterator output,
    LegacyMoneyFormat& format, Character fill, char modifier, double value, const LegacyFloatFormatOps<Character, CType>& ops);

template<class Character>
struct LegacyMoneyWriteOps {
    const LegacyMoneyPunctuation<Character>* (*cache)(LegacyLocaleImpl* const&, bool international);
    std::size_t (*write)(void* buffer, const Character* text, std::size_t length);
};

LegacyMoneyOutputIterator& writeLegacyNarrowMoney(LegacyMoneyOutputIterator& result, LegacyMoneyOutputIterator output,
    bool international, LegacyMoneyFormat& format, char fill, std::string_view text,
    const LegacyMoneyWriteOps<char>& ops, LegacyNarrowCType* (*ctype)(LegacyLocaleImpl* const&));
LegacyMoneyOutputIterator& writeLegacyWideMoney(LegacyMoneyOutputIterator& result, LegacyMoneyOutputIterator output,
    bool international, LegacyMoneyFormat& format, char32_t fill, std::basic_string_view<char32_t> text,
    const LegacyMoneyWriteOps<char32_t>& ops, LegacyWideCType* (*ctype)(LegacyLocaleImpl* const&));

struct LegacyLocaleLifetime;

template<class Character>
struct LegacyFloatingMoneyOps {
    using Write = void (*)(LegacyMoneyOutputIterator&, void* facet, LegacyMoneyOutputIterator,
        LegacyMoneyFormat&, Character, std::basic_string_view<Character>);
    void* (*classicLocale)();
    int (*formatFixed)(void* const&, char*, std::size_t, const char* format, int precision, double amount);
    Write national;
    Write international;
};

LegacyMoneyOutputIterator& putLegacyNarrowFloatingMoney(LegacyMoneyOutputIterator& result, void* facet,
    LegacyMoneyOutputIterator output, bool international, LegacyMoneyFormat& format, char fill, double amount,
    const LegacyFloatingMoneyOps<char>& ops, const LegacyLocaleLifetime& lifetime,
    LegacyNarrowCType* (*ctype)(LegacyLocaleImpl* const&));
LegacyMoneyOutputIterator& putLegacyWideFloatingMoney(LegacyMoneyOutputIterator& result, void* facet,
    LegacyMoneyOutputIterator output, bool international, LegacyMoneyFormat& format, char32_t fill, double amount,
    const LegacyFloatingMoneyOps<char32_t>& ops, const LegacyLocaleLifetime& lifetime,
    LegacyWideCType* (*ctype)(LegacyLocaleImpl* const&));

template<class Character>
struct LegacyMoneyStringOutput {
    using Write = void (*)(LegacyMoneyOutputIterator&, void* facet, LegacyMoneyOutputIterator,
        void* format, Character fill, const Character* const& text);
    Write national;
    Write international;
};

LegacyMoneyOutputIterator& putLegacyNarrowMoneyString(LegacyMoneyOutputIterator& result, void* facet,
    LegacyMoneyOutputIterator output, bool international, void* format, char fill, const char* const& text,
    const LegacyMoneyStringOutput<char>& ops);
LegacyMoneyOutputIterator& putLegacyWideMoneyString(LegacyMoneyOutputIterator& result, void* facet,
    LegacyMoneyOutputIterator output, bool international, void* format, char32_t fill, const char32_t* const& text,
    const LegacyMoneyStringOutput<char32_t>& ops);

void constructLegacyNarrowCType(LegacyNarrowCType& facet, const LegacyNarrowCTypeDispatch& dispatch,
    const std::uint8_t* classification, std::uint8_t ownsTable, std::uint32_t references,
    const std::uint8_t* defaultClassification) noexcept;
void destroyLegacyFacetBase(const void*& dispatch, const void* baseDispatch) noexcept;
void deleteLegacyFacetBase(void* facet, const void*& dispatch, const void* baseDispatch, void (*releaseObject)(void*));
void destroyLegacyNarrowCType(LegacyNarrowCType& facet, const LegacyNarrowCTypeDispatch& dispatch,
    const void* baseDispatch, void (*releaseArray)(const void*));
void deleteLegacyNarrowCType(LegacyNarrowCType& facet, const LegacyNarrowCTypeDispatch& dispatch,
    const void* baseDispatch, void (*releaseArray)(const void*), void (*releaseObject)(void*));
void constructLegacyNarrowCTypeByName(LegacyNarrowCType& facet, const char* name, std::uint32_t references,
    const LegacyNarrowCTypeDispatch& dispatch, const void* named, const void* baseDispatch,
    const std::uint8_t* defaultClassification, void (*releaseArray)(const void*), void (*raise)(const char*));
void destroyLegacyNamedNarrowCType(LegacyNarrowCType& facet, const void* named, const LegacyNarrowCTypeDispatch& dispatch,
    const void* baseDispatch, void (*releaseArray)(const void*));
void deleteLegacyNamedNarrowCType(LegacyNarrowCType& facet, const void* named, const LegacyNarrowCTypeDispatch& dispatch,
    const void* baseDispatch, void (*releaseArray)(const void*), void (*releaseObject)(void*));
void initializeLegacyCTypeWiden(LegacyNarrowCType& facet);
void initializeLegacyCTypeNarrow(LegacyNarrowCType& facet);
const std::uint8_t* legacyCTypeClassicClassification(const std::uint8_t* table) noexcept;
std::uint8_t widenLegacyCTypeByte(std::uint8_t value) noexcept;
std::uint8_t narrowLegacyCTypeByte(std::uint8_t value, std::uint8_t fallback) noexcept;
const std::uint8_t* widenLegacyCTypeRange(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* output) noexcept;
const std::uint8_t* narrowLegacyCTypeRange(const std::uint8_t* first, const std::uint8_t* last,
    std::uint8_t fallback, std::uint8_t* output) noexcept;
std::uint8_t uppercaseLegacyCTypeByte(const LegacyNarrowCType& facet, std::uint8_t value) noexcept;
std::uint8_t lowercaseLegacyCTypeByte(const LegacyNarrowCType& facet, std::uint8_t value) noexcept;
const std::uint8_t* uppercaseLegacyCTypeRange(LegacyNarrowCType& facet, std::uint8_t* first, const std::uint8_t* last);
const std::uint8_t* lowercaseLegacyCTypeRange(LegacyNarrowCType& facet, std::uint8_t* first, const std::uint8_t* last);

struct LegacyLocaleFacetOps {
    std::atomic<std::uint32_t>& nextId;
    void* (*allocateArray)(std::size_t bytes);
    void (*releaseArray)(void*);
    void (*raiseMissingFacet)(const char*);
};

struct LegacyLocaleCacheLock {
    const std::atomic<bool>& initialized;
    bool (*acquireInitialization)();
    void (*initializeMutex)();
    void (*releaseInitialization)();
    void (*lock)();
    void (*unlock)();
};

std::uint32_t normalizeLegacyLocaleCategory(std::uint32_t category, void (*raise)(const char*));
const char* legacyClassicLocaleName() noexcept;
void createLegacyCLocale(void*& current, const char* name, void (*raise)(const char*));
void initializeLegacyClassicCLocale(void*& current, void (*raise)(const char*));
void destroyLegacyCLocale(void*& current) noexcept;
void* cloneLegacyCLocale(void* current) noexcept;
void* legacyCTypeCLocale(void* current, const char* name) noexcept;
void adoptLegacyLocale(LegacyLocaleImpl*& destination, LegacyLocaleImpl* source) noexcept;
void* legacyClassicCLocale(void* const& current, void* once,
    int (*initializeOnce)(void*, void (*)()), void (*initialize)());

struct LegacyClassicLocaleTables {
    std::array<LegacyLocaleFacet*, 28> facets;
    std::array<LegacyLocaleFacet*, 28> caches;
    std::array<char*, 6> names;
    std::array<char, 2> name;
};

void initializeLegacyClassicLocaleTables(LegacyLocaleImpl& locale, std::uint32_t references,
    LegacyClassicLocaleTables& tables, const char* (*classicName)());

struct LegacyClassicLocaleBootstrap {
    LegacyLocaleImpl& storage;
    LegacyLocaleImpl*& classic;
    std::atomic<LegacyLocaleImpl*>& current;
    void (*construct)(LegacyLocaleImpl&, std::uint32_t);
};

void publishLegacyClassicLocale(const LegacyClassicLocaleBootstrap& locale);
void ensureLegacyClassicLocale(const LegacyClassicLocaleBootstrap& locale, void* once,
    int (*initializeOnce)(void*, void (*)()), void (*initialize)());
void installLegacyLocaleCache(LegacyLocaleImpl& locale, LegacyLocaleFacet* cache,
    std::uint32_t index, const LegacyLocaleCacheLock& mutex);

std::uint32_t legacyLocaleFacetIndex(LegacyLocaleId& id, std::atomic<std::uint32_t>& nextId) noexcept;
struct LegacyClassType;
const void* requireLegacyLocaleFacet(LegacyLocaleImpl* const& locale, LegacyLocaleId& id,
    std::atomic<std::uint32_t>& nextId, const LegacyClassType& source, const LegacyClassType& target);
bool hasLegacyLocaleFacet(LegacyLocaleImpl* const& locale, LegacyLocaleId& id,
    std::atomic<std::uint32_t>& nextId, const LegacyClassType& source, const LegacyClassType& target);
void installLegacyLocaleFacet(LegacyLocaleImpl& locale, LegacyLocaleId& id, LegacyLocaleFacet* facet,
    const LegacyLocaleFacetOps& ops);
void replaceLegacyLocaleFacet(LegacyLocaleImpl& destination, const LegacyLocaleImpl& source,
    LegacyLocaleId& id, const LegacyLocaleFacetOps& ops);
void replaceLegacyLocaleCategory(LegacyLocaleImpl& destination, const LegacyLocaleImpl& source,
    LegacyLocaleId* const* ids, const LegacyLocaleFacetOps& ops);

struct LegacyLocaleLifetime {
    void (*destroy)(LegacyLocaleImpl*);
    void (*releaseStorage)(LegacyLocaleImpl*);
};

struct LegacyDefaultLocaleOps {
    std::atomic<LegacyLocaleImpl*>& current;
    LegacyLocaleImpl*& classic;
    void (*initialize)();
    void (*lock)();
    void (*unlock)();
};

void copyLegacyLocale(LegacyLocaleImpl*& destination, LegacyLocaleImpl* source) noexcept;
void cloneLegacyLocaleImpl(LegacyLocaleImpl& destination, const LegacyLocaleImpl& source, std::uint32_t references,
    void* (*allocateArray)(std::size_t), void (*releaseArray)(void*));
void destroyLegacyLocaleImpl(LegacyLocaleImpl& locale, void (*releaseArray)(void*));
void releaseLegacyLocale(LegacyLocaleImpl* locale, const LegacyLocaleLifetime& ops);
void assignLegacyLocale(LegacyLocaleImpl*& destination, LegacyLocaleImpl* const& source, const LegacyLocaleLifetime& ops);
void constructLegacyDefaultLocale(LegacyLocaleImpl*& destination, const LegacyDefaultLocaleOps& ops);
LegacyLocaleImpl* const& getLegacyClassicLocale(LegacyLocaleImpl*& wrapper, LegacyLocaleImpl* const& classic,
    void (*initialize)());

struct LegacyGlobalLocaleOps {
    std::atomic<LegacyLocaleImpl*>& current;
    void (*initialize)();
    void (*lock)();
    void (*unlock)();
    const char* (*name)(LegacyLocaleImpl* const&);
    void (*setCName)(const char*);
    const LegacyNarrowStringStorage& empty;
    void (*releaseName)(void*) noexcept;
};

LegacyLocaleImpl*& replaceLegacyGlobalLocale(LegacyLocaleImpl*& result, LegacyLocaleImpl* const& source,
    const LegacyGlobalLocaleOps& ops);

struct LegacyWideLocaleOps {
    const void* (*makeDefault)();
    void (*assign)(const void*& destination, const void* source);
    void (*release)(const void*);
    bool (*hasFacet)(const void* locale, LegacyWideFacetKind);
    const void* (*useFacet)(const void* locale, LegacyWideFacetKind);
    const void* (*copy)(const void* locale);
    void (*bufferImbue)(LegacyWideBuffer&, const void* locale);
};

template<class Character>
struct LegacyStreamBufferStorage {
    const void* dispatch;
    const Character* getBegin;
    const Character* getNext;
    const Character* getEnd;
    Character* putBegin;
    Character* putNext;
    Character* putEnd;
    const void* locale;
};

struct LegacyTextStorage;

template<class Character>
struct LegacyStringBufferStorage {
    LegacyStreamBufferStorage<Character> stream;
    std::uint32_t mode;
    const Character* text;
};

template<class Character>
inline Character* legacyStringBufferAt(Character* begin, std::uint64_t offset) noexcept {
    return reinterpret_cast<Character*>(reinterpret_cast<std::uintptr_t>(begin) +
        static_cast<std::uintptr_t>(offset) * sizeof(Character));
}

template<class Character>
inline void setLegacyStringBufferPutArea(LegacyStringBufferStorage<Character>& buffer,
        Character* begin, Character* end, std::int64_t offset) noexcept {
    auto& stream = buffer.stream;
    stream.putBegin = begin;
    stream.putNext = legacyStringBufferAt(begin, offset);
    stream.putEnd = end;
}

template<class Character>
inline void setLegacyStringBufferAreas(LegacyStringBufferStorage<Character>& buffer,
        Character* begin, std::uint32_t getOffset, std::uint32_t putOffset) noexcept {
    using Header = std::conditional_t<std::is_same_v<Character, char>, LegacyNarrowStringStorage, LegacyTextStorage>;
    const auto& storage = Header::fromCharacters(buffer.text);
    const bool internal = begin == buffer.text;
    auto* end = legacyStringBufferAt(begin, std::uint64_t(storage.length) + (internal ? 0 : getOffset));
    auto& stream = buffer.stream;
    if (buffer.mode & 0x08) {
        stream.getBegin = begin;
        stream.getNext = internal ? legacyStringBufferAt(begin, getOffset) : begin;
        stream.getEnd = end;
    }
    if (buffer.mode & 0x10) {
        setLegacyStringBufferPutArea(buffer, begin, internal ? legacyStringBufferAt(begin, storage.capacity) : end,
            putOffset);
        if (!(buffer.mode & 0x08)) stream.getBegin = stream.getNext = stream.getEnd = end;
    }
}

template<class Character>
inline void initializeLegacyStringBufferMode(LegacyStringBufferStorage<Character>& buffer,
        std::uint32_t mode) noexcept {
    using Header = std::conditional_t<std::is_same_v<Character, char>, LegacyNarrowStringStorage, LegacyTextStorage>;
    buffer.mode = mode;
    const auto length = mode & 0x03 ? Header::fromCharacters(buffer.text).length : 0;
    setLegacyStringBufferAreas(buffer, const_cast<Character*>(buffer.text), 0, length);
}

template<class Character>
inline const Character* refreshLegacyStringBufferReadEnd(LegacyStreamBufferStorage<Character>& stream) noexcept {
    if (reinterpret_cast<std::uintptr_t>(stream.putNext) > reinterpret_cast<std::uintptr_t>(stream.getEnd))
        stream.getEnd = stream.putNext;
    return stream.getEnd;
}

template<class Character>
inline std::ptrdiff_t legacyStringBufferDistance(const Character* end, const Character* begin) noexcept {
    const auto bytes = static_cast<std::intptr_t>(reinterpret_cast<std::uintptr_t>(end) -
        reinterpret_cast<std::uintptr_t>(begin));
    if constexpr (sizeof(Character) == 4) return bytes >> 2;
    return bytes;
}

template<class Character>
inline std::ptrdiff_t countLegacyStringBufferAvailable(LegacyStringBufferStorage<Character>& buffer) noexcept {
    if (!(buffer.mode & 0x08)) return -1;
    return legacyStringBufferDistance(refreshLegacyStringBufferReadEnd(buffer.stream), buffer.stream.getNext);
}

template<class Character>
inline std::uint32_t peekLegacyStringBuffer(LegacyStringBufferStorage<Character>& buffer) noexcept {
    if (!(buffer.mode & 0x08)) return UINT32_MAX;
    auto& stream = buffer.stream;
    const auto* end = refreshLegacyStringBufferReadEnd(stream);
    if (reinterpret_cast<std::uintptr_t>(stream.getNext) >= reinterpret_cast<std::uintptr_t>(end)) return UINT32_MAX;
    return static_cast<std::make_unsigned_t<Character>>(*stream.getNext);
}

template<class Character>
inline std::uint32_t putBackLegacyStringBuffer(LegacyStringBufferStorage<Character>& buffer,
        std::uint32_t input) noexcept {
    auto& stream = buffer.stream;
    if (reinterpret_cast<std::uintptr_t>(stream.getBegin) >= reinterpret_cast<std::uintptr_t>(stream.getNext))
        return UINT32_MAX;
    auto* previous = const_cast<Character*>(stream.getNext - 1);
    if (input == UINT32_MAX) {
        stream.getNext = previous;
        return 0;
    }
    using Unsigned = std::make_unsigned_t<Character>;
    const bool replace = static_cast<Unsigned>(*previous) != static_cast<Unsigned>(input);
    if (replace && !(buffer.mode & 0x10)) return UINT32_MAX;
    stream.getNext = previous;
    if (replace) *previous = static_cast<Character>(input);
    return input;
}

template<class Buffer>
inline const void* getLegacyStreamBufferLocale(const Buffer& buffer, const LegacyWideLocaleOps& ops) {
    return ops.copy(buffer.locale);
}

template<class Buffer>
inline const void* imbueLegacyStreamBuffer(Buffer& buffer, const void* const& locale, const LegacyWideLocaleOps& ops,
        void (*notify)(Buffer&, const void*)) {
    const auto* previous = getLegacyStreamBufferLocale(buffer, ops);
    try {
        notify(buffer, locale);
        ops.assign(buffer.locale, locale);
    } catch (...) {
        ops.release(previous);
        throw;
    }
    return previous;
}

template<class Character>
inline void* configureLegacyStreamBuffer(void* buffer, Character* data, std::int32_t count,
        void* (*setbuf)(void*, Character*, std::int32_t)) {
    return setbuf(buffer, data, count);
}

template<class Character>
inline void initializeLegacyStreamBufferPointers(LegacyStreamBufferStorage<Character>& buffer, const void* dispatch) noexcept {
    buffer.dispatch = dispatch;
    buffer.getBegin = buffer.getNext = buffer.getEnd = nullptr;
    buffer.putBegin = buffer.putNext = buffer.putEnd = nullptr;
}

template<class Character>
inline void constructLegacyStreamBuffer(LegacyStreamBufferStorage<Character>& buffer, const void* dispatch,
        const LegacyWideLocaleOps& ops) {
    initializeLegacyStreamBufferPointers(buffer, dispatch);
    buffer.locale = ops.makeDefault();
}

template<class Character, class InitializeLocale = void (*)(const void*&)>
void constructLegacyEmptyStringBuffer(LegacyStringBufferStorage<Character>& buffer, std::uint32_t mode,
        const void* baseDispatch, const void* dispatch, const Character* empty, InitializeLocale initializeLocale) {
    initializeLegacyStreamBufferPointers(buffer.stream, baseDispatch);
    initializeLocale(buffer.stream.locale);
    buffer.stream.dispatch = dispatch;
    buffer.mode = mode;
    buffer.text = empty;
}

template<class Character>
inline void copyConstructLegacyStreamBuffer(LegacyStreamBufferStorage<Character>& buffer,
        const LegacyStreamBufferStorage<Character>& source, const void* dispatch, const LegacyWideLocaleOps& ops) {
    buffer.dispatch = dispatch;
    buffer.getBegin = source.getBegin;
    buffer.getNext = source.getNext;
    buffer.getEnd = source.getEnd;
    buffer.putBegin = source.putBegin;
    buffer.putNext = source.putNext;
    // The original takes the output end from the source cursor.
    buffer.putEnd = source.putNext;
    buffer.locale = getLegacyStreamBufferLocale(source, ops);
}

template<class Character>
inline void destroyLegacyStreamBuffer(LegacyStreamBufferStorage<Character>& buffer, const void* dispatch,
        const LegacyWideLocaleOps& ops) {
    buffer.dispatch = dispatch;
    ops.release(buffer.locale);
}

template<class Character>
inline void deleteLegacyStreamBuffer(LegacyStreamBufferStorage<Character>& buffer, const void* dispatch,
        const LegacyWideLocaleOps& ops, void (*deallocate)(void*)) {
    destroyLegacyStreamBuffer(buffer, dispatch, ops);
    deallocate(&buffer);
}

void initializeLegacyWideFormat(LegacyWideOutput& output, const LegacyWideLocaleOps& ops);
void cacheLegacyWideFacets(LegacyWideOutput& output, const void* locale, const LegacyWideLocaleOps& ops);
void initializeLegacyWideOutput(LegacyWideOutput& output, LegacyWideBuffer* buffer, const LegacyWideLocaleOps& ops);
void cacheLegacyNarrowFacets(LegacyNarrowFormat& output, const void* locale, const LegacyWideLocaleOps& ops);
void initializeLegacyNarrowOutput(LegacyNarrowFormat& output, LegacyNarrowFormatBuffer* buffer,
    const LegacyWideLocaleOps& ops);

template<class Stream>
struct LegacyBasicIosConstructionOps {
    const void* baseDispatch;
    const void* iosDispatch;
    const LegacyWideLocaleOps& locale;
    void (*destroyBase)(const void*& dispatch, Stream&);
};

void constructLegacyNarrowIos(const void*& dispatch, LegacyNarrowFormat& output,
    const LegacyBasicIosConstructionOps<LegacyNarrowFormat>& ops);
void constructLegacyWideIos(const void*& dispatch, LegacyWideOutput& output,
    const LegacyBasicIosConstructionOps<LegacyWideOutput>& ops);
void constructLegacyBoundNarrowIos(const void*& dispatch, LegacyNarrowFormat& output, LegacyNarrowFormatBuffer* buffer,
    const LegacyBasicIosConstructionOps<LegacyNarrowFormat>& ops);
void constructLegacyBoundWideIos(const void*& dispatch, LegacyWideOutput& output, LegacyWideBuffer* buffer,
    const LegacyBasicIosConstructionOps<LegacyWideOutput>& ops);

template<class Stream>
void destroyLegacyBasicIos(const void*& dispatch, const void* iosDispatch, Stream& stream,
        void (*destroyBase)(const void*&, Stream&)) {
    dispatch = iosDispatch;
    destroyBase(dispatch, stream);
}

template<class Stream>
void deleteLegacyBasicIos(const void*& dispatch, const void* iosDispatch, Stream& stream,
        void (*destroyBase)(const void*&, Stream&), void (*releaseObject)(Stream&)) {
    destroyLegacyBasicIos(dispatch, iosDispatch, stream, destroyBase);
    releaseObject(stream);
}

template<class Callback>
struct LegacyCopyFormatOps {
    const LegacyWideLocaleOps& locale;
    LegacyIosWord* (*allocateWords)(std::size_t);
    void (*releaseWords)(LegacyIosWord*);
    void (*releaseCallback)(const Callback*);
    void (*raise)(const char*);
};

LegacyNarrowFormat& copyLegacyNarrowFormat(LegacyNarrowFormat& target, const LegacyNarrowFormat& source,
    const LegacyCopyFormatOps<LegacyNarrowCallback>& ops);
LegacyWideOutput& copyLegacyWideFormat(LegacyWideOutput& target, const LegacyWideOutput& source,
    const LegacyCopyFormatOps<LegacyWideCallback>& ops);

struct LegacyWideInputVtables {
    const void* input;
    const void* ios;
};

template<class Format>
struct LegacyBasicInputObject {
    LegacyWideInputVtables vtables;
    std::int32_t count;
    Format ios;
};

using LegacyNarrowInputObject = LegacyBasicInputObject<LegacyNarrowFormat>;
using LegacyWideInputObject = LegacyBasicInputObject<LegacyWideOutput>;

struct LegacyOutputVtables {
    const void* output;
    const void* ios;
};

template<class Format>
struct LegacyBasicOutputObject {
    LegacyOutputVtables vtables;
    Format ios;
};

template<class Format>
struct LegacyOutputConstructionOps {
    using Buffer = decltype(Format::buffer);
    LegacyOutputVtables completeVtables;
    const void* baseDispatch;
    void (*constructBase)(const void*&, Format&);
    void (*initialize)(Format&, Buffer);
    void (*destroyBase)(Format&);
};

template<class Format>
inline void setLegacyOutputSubobject(LegacyBasicOutputObject<Format>& object, const LegacyOutputVtables& tables) noexcept {
    object.vtables = tables;
}

template<class Format>
inline void initializeLegacyOutputSubobject(LegacyBasicOutputObject<Format>& object, const LegacyOutputVtables& tables,
        typename LegacyOutputConstructionOps<Format>::Buffer buffer,
        void (*initialize)(Format&, typename LegacyOutputConstructionOps<Format>::Buffer)) {
    setLegacyOutputSubobject(object, tables);
    initialize(object.ios, buffer);
}

template<class Format>
void constructLegacyOutputObject(LegacyBasicOutputObject<Format>& object,
    typename LegacyOutputConstructionOps<Format>::Buffer buffer, const LegacyOutputConstructionOps<Format>& ops);

template<class Format>
inline void initializeLegacyUnboundOutputSubobject(LegacyBasicOutputObject<Format>& object,
        const LegacyOutputVtables& tables,
        void (*initialize)(Format&, typename LegacyOutputConstructionOps<Format>::Buffer)) {
    initializeLegacyOutputSubobject(object, tables, nullptr, initialize);
}

template<class Format>
inline void constructLegacyUnboundOutputObject(LegacyBasicOutputObject<Format>& object,
        const LegacyOutputConstructionOps<Format>& ops) {
    constructLegacyOutputObject(object, nullptr, ops);
}

template<class Format>
inline void destroyLegacyOutputObject(LegacyBasicOutputObject<Format>& object, const LegacyOutputVtables& tables,
        void (*destroyBase)(Format&)) {
    setLegacyOutputSubobject(object, tables);
    destroyBase(object.ios);
}

template<class Format>
inline void deleteLegacyOutputObject(LegacyBasicOutputObject<Format>& object, const LegacyOutputVtables& tables,
        void (*destroyBase)(Format&), void (*release)(LegacyBasicOutputObject<Format>&)) {
    destroyLegacyOutputObject(object, tables, destroyBase);
    release(object);
}

namespace detail {
template<class Object>
inline Object& legacyObjectFromVirtualDispatch(const void*& virtualDispatch) noexcept {
    const auto offset = static_cast<const std::ptrdiff_t*>(virtualDispatch)[-3];
    return *reinterpret_cast<Object*>(reinterpret_cast<std::uintptr_t>(&virtualDispatch) + offset);
}
} // namespace detail

template<class Format>
inline void destroyLegacyOutputThroughVirtualBase(const void*& virtualDispatch, const LegacyOutputVtables& tables,
        void (*destroyBase)(Format&)) {
    destroyLegacyOutputObject(detail::legacyObjectFromVirtualDispatch<LegacyBasicOutputObject<Format>>(virtualDispatch),
        tables, destroyBase);
}

template<class Format>
inline void deleteLegacyOutputThroughVirtualBase(const void*& virtualDispatch, const LegacyOutputVtables& tables,
        void (*destroyBase)(Format&), void (*release)(LegacyBasicOutputObject<Format>&)) {
    deleteLegacyOutputObject(detail::legacyObjectFromVirtualDispatch<LegacyBasicOutputObject<Format>>(virtualDispatch),
        tables, destroyBase, release);
}

template<class Format>
void destroyLegacyInputObject(LegacyBasicInputObject<Format>& object, const LegacyWideInputVtables& vtables,
    void (*destroyBase)(Format&));
template<class Format>
void deleteLegacyInputObject(LegacyBasicInputObject<Format>& object, const LegacyWideInputVtables& vtables,
    void (*destroyBase)(Format&), void (*release)(LegacyBasicInputObject<Format>&));
template<class Format>
void destroyLegacyInputThroughVirtualBase(const void*& virtualDispatch, const LegacyWideInputVtables& vtables,
    void (*destroyBase)(Format&));
template<class Format>
void deleteLegacyInputThroughVirtualBase(const void*& virtualDispatch, const LegacyWideInputVtables& vtables,
    void (*destroyBase)(Format&), void (*release)(LegacyBasicInputObject<Format>&));

struct LegacyWideInputConstructionOps {
    LegacyWideInputVtables completeVtables;
    const void* baseDispatch;
    void (*constructBase)(LegacyWideOutput&);
    void (*initialize)(LegacyWideOutput&, LegacyWideBuffer*);
    void (*destroyBase)(LegacyWideOutput&);
};

struct LegacyNarrowInputConstructionOps {
    LegacyWideInputVtables completeVtables;
    const void* baseDispatch;
    void (*constructBase)(LegacyNarrowFormat&);
    void (*initialize)(LegacyNarrowFormat&, LegacyNarrowFormatBuffer*);
    void (*destroyBase)(LegacyNarrowFormat&);
};

void setLegacyNarrowInputSubobject(LegacyNarrowInputObject& object, const LegacyWideInputVtables& vtables) noexcept;
void initializeLegacyNarrowInputSubobject(LegacyNarrowInputObject& object, const LegacyWideInputVtables& vtables,
    LegacyNarrowFormatBuffer* buffer, void (*initialize)(LegacyNarrowFormat&, LegacyNarrowFormatBuffer*));
void constructLegacyNarrowInputObject(LegacyNarrowInputObject& object, LegacyNarrowFormatBuffer* buffer,
    const LegacyNarrowInputConstructionOps& ops);
LegacyNarrowInputObject& applyLegacyNarrowInputManipulator(LegacyNarrowInputObject& object,
    LegacyNarrowInputObject& (*manipulate)(LegacyNarrowInputObject&));
LegacyNarrowInputObject& applyLegacyNarrowInputBaseManipulator(LegacyNarrowInputObject& object,
    LegacyNarrowFormat& (*manipulate)(LegacyNarrowFormat&));

void setLegacyWideInputSubobject(LegacyWideInputObject& object, const LegacyWideInputVtables& vtables) noexcept;
void initializeLegacyWideInputSubobject(LegacyWideInputObject& object, const LegacyWideInputVtables& vtables,
    LegacyWideBuffer* buffer, void (*initialize)(LegacyWideOutput&, LegacyWideBuffer*));
void constructLegacyWideInputObject(LegacyWideInputObject& object, LegacyWideBuffer* buffer,
    const LegacyWideInputConstructionOps& ops);
LegacyWideInputObject& applyLegacyWideInputManipulator(LegacyWideInputObject& object,
    LegacyWideInputObject& (*manipulate)(LegacyWideInputObject&));
LegacyWideInputObject& applyLegacyWideInputBaseManipulator(LegacyWideInputObject& object,
    LegacyWideOutput& (*manipulate)(LegacyWideOutput&));
void dispatchLegacyWideCallbacks(LegacyWideOutput& output, int event);

void constructLegacyIosBase(const void*& dispatch, const void* baseDispatch, LegacyWideOutput& output,
    void (*constructLocale)(const void*&));
std::int32_t allocateLegacyIosIndex(std::atomic<std::uint32_t>& next) noexcept;
void registerLegacyIosCallback(LegacyWideOutput& output,
    void (*call)(int, LegacyWideOutput&, int), int index, LegacyWideCallback* (*allocate)());
void releaseLegacyIosCallbacks(LegacyWideOutput& output, void (*release)(const LegacyWideCallback*));
LegacyIosWord& growLegacyIosWords(LegacyWideOutput& output, std::int32_t index, bool integer,
    LegacyIosWord* (*allocate)(std::size_t), void (*release)(LegacyIosWord*), void (*raise)(const char*));

struct LegacyIosDestructionOps {
    void (*releaseCallback)(const LegacyWideCallback*);
    void (*releaseWords)(LegacyIosWord*);
    void (*releaseLocale)(const void*);
    void (*releaseObject)(LegacyWideOutput&);
};

void destroyLegacyIosBase(const void*& dispatch, const void* baseDispatch, LegacyWideOutput& output,
    const LegacyIosDestructionOps& ops);
void deleteLegacyIosBase(const void*& dispatch, const void* baseDispatch, LegacyWideOutput& output,
    const LegacyIosDestructionOps& ops);
const void* imbueLegacyWideFormat(LegacyWideOutput& output, const void* locale, const LegacyWideLocaleOps& ops);
const void* imbueLegacyWideOutput(LegacyWideOutput& output, const void* locale, const LegacyWideLocaleOps& ops);
const void* imbueLegacyNarrowOutput(LegacyNarrowFormat& output, const void* locale, const LegacyWideLocaleOps& ops,
    void (*bufferImbue)(LegacyNarrowFormatBuffer&, const void*));

LegacyWideOutput& setLegacyWideFill(LegacyWideOutput& output, char32_t value);
char32_t readLegacyWideFill(const LegacyWideOutput& stream);
unsigned char readLegacyNarrowFill(const LegacyNarrowFormat& stream);
char32_t replaceLegacyWideFill(LegacyWideOutput& stream, char32_t fill);
unsigned char replaceLegacyNarrowFill(LegacyNarrowFormat& stream, unsigned char fill);
char32_t widenLegacyStreamByte(const LegacyWideOutput& stream, char value);
unsigned char widenLegacyStreamByte(const LegacyNarrowFormat& stream, char value);
unsigned char narrowLegacyStreamCharacter(const LegacyWideOutput& stream, char32_t value, char fallback);
unsigned char narrowLegacyStreamCharacter(const LegacyNarrowFormat& stream, char value, char fallback);

inline LegacyWideOutput& addLegacyWideFlags(LegacyWideOutput& output, std::uint32_t flags) noexcept {
    output.state.format[3] |= flags;
    return output;
}

inline LegacyWideOutput& clearLegacyWideFlags(LegacyWideOutput& output, std::uint32_t flags) noexcept {
    output.state.format[3] &= ~flags;
    return output;
}

inline std::uint32_t legacyStreamBaseFlags(std::uint32_t flags, int base) noexcept {
    constexpr std::uint32_t basefield = 0x4a;
    const auto flag = base == 8 ? 0x40u : base == 10 ? 2u : base == 16 ? 8u : 0u;
    return (flags & ~basefield) | flag;
}

LegacyWideInputStream& setLegacyWideInputFill(LegacyWideInputStream& stream, char32_t value);

inline LegacyWideInputStream& addLegacyWideInputFlags(LegacyWideInputStream& stream, std::uint32_t flags) noexcept {
    stream.flags |= flags;
    return stream;
}

inline LegacyWideInputStream& clearLegacyWideInputFlags(LegacyWideInputStream& stream, std::uint32_t flags) noexcept {
    stream.flags &= ~flags;
    return stream;
}

inline LegacyWideInputStream& setLegacyWideInputBase(LegacyWideInputStream& stream, int base) noexcept {
    stream.flags = legacyStreamBaseFlags(stream.flags, base);
    return stream;
}

inline LegacyWideInputStream& setLegacyWideInputPrecision(LegacyWideInputStream& stream, std::uint32_t precision) noexcept {
    stream.precision = precision;
    return stream;
}

inline LegacyWideInputStream& setLegacyWideInputWidth(LegacyWideInputStream& stream, std::int32_t width) noexcept {
    stream.width = width;
    return stream;
}

inline LegacyWideOutput& setLegacyWideBase(LegacyWideOutput& output, int base) noexcept {
    output.state.format[3] = legacyStreamBaseFlags(output.state.format[3], base);
    return output;
}

inline LegacyWideOutput& setLegacyWidePrecision(LegacyWideOutput& output, std::uint32_t precision) noexcept {
    output.state.format[1] = precision;
    return output;
}

inline LegacyWideOutput& setLegacyWideWidth(LegacyWideOutput& output, std::uint32_t width) noexcept {
    output.state.format[2] = width;
    return output;
}

struct LegacyWideOutputOps {
    char32_t* (*allocate)(std::size_t bytes);
    void (*release)(char32_t*) noexcept;
    void (*insert)(LegacyWideOutput&, const char32_t*, std::size_t);
    void (*raise)(const char*);
};

// A legacy stream callback can signal forced unwinding with this marker.
struct LegacyStreamForcedUnwind {};

struct LegacyWideSentryOps {
    void (*flushTie)(void*);
    bool (*exceptionPending)();
    void (*raise)(const char*);
};

struct LegacyNarrowOutput {
    LegacyStreamState state;
    LegacyNarrowOutputBuffer* buffer;
    void* tie;
    LegacyNarrowCType* facet = nullptr;
    mutable unsigned char fill = 0;
    mutable bool fillReady = false;
    const void* numericPut = nullptr;
};

enum class LegacyNumericOutputKind {
    Boolean, Long, UnsignedLong, LongLong, UnsignedLongLong, Double, LongDouble, Pointer
};

template<LegacyNumericOutputKind Kind>
using LegacyNumericOutputValue = std::conditional_t<Kind == LegacyNumericOutputKind::Boolean, std::uint8_t,
    std::conditional_t<Kind == LegacyNumericOutputKind::Long || Kind == LegacyNumericOutputKind::UnsignedLong ||
        Kind == LegacyNumericOutputKind::Pointer, std::uint32_t, std::uint64_t>>;

template<LegacyNumericOutputKind Kind, class Character>
LegacyMoneyOutputIterator& forwardLegacyNumericOutput(LegacyMoneyOutputIterator& result, const LegacyLocaleFacet& facet,
        LegacyMoneyOutputIterator output, LegacyMoneyFormat& format, Character fill, LegacyNumericOutputValue<Kind> value) {
    using Write = void (*)(LegacyMoneyOutputIterator&, const LegacyLocaleFacet&, LegacyMoneyOutputIterator,
        LegacyMoneyFormat&, Character, LegacyNumericOutputValue<Kind>);
    const auto write = detail::legacyLocaleFacetMethod<static_cast<std::size_t>(Kind), Write>(facet);
    write(result, facet, output, format, fill, value);
    return result;
}

template<class Character>
struct LegacyNumericOutputFacet {
    using Put = LegacyMoneyOutputIterator (*)(const void*, LegacyMoneyOutputIterator, LegacyStreamState&,
        Character fill, std::uint64_t valueBits);

    const void* context;
    std::array<Put, static_cast<unsigned>(LegacyNumericOutputKind::Pointer) + 1> put;
};

// Bits represent the original ABI value: 32-bit long and pointer, and binary64 for both floating types.
LegacyNarrowOutput& insertLegacyNarrowNumber(LegacyNarrowOutput& output, LegacyNumericOutputKind kind,
    std::uint64_t valueBits, const LegacyWideSentryOps& ops);
LegacyWideOutput& insertLegacyWideNumber(LegacyWideOutput& output, LegacyNumericOutputKind kind,
    std::uint64_t valueBits, const LegacyWideSentryOps& ops);

namespace detail {

template<LegacyNumericOutputKind Kind, class Output>
inline Output& forwardLegacyOutputNumber(Output& output, std::uint64_t bits, const LegacyWideSentryOps& ops) {
    if constexpr (std::is_same_v<Output, LegacyNarrowOutput>) return insertLegacyNarrowNumber(output, Kind, bits, ops);
    else return insertLegacyWideNumber(output, Kind, bits, ops);
}

inline std::uint64_t legacyOutputDoubleBits(double value) noexcept {
    std::uint64_t bits;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

inline std::uint64_t promoteLegacyOutputFloat(float value) noexcept {
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH < 7
    // The original soft-float converter preserves the signaling NaN bit.
    std::uint32_t bits;
    std::memcpy(&bits, &value, sizeof(bits));
    if ((bits & 0x7fffffffu) > 0x7f800000u) {
        return (static_cast<std::uint64_t>(bits & 0x80000000u) << 32) | 0x7ff0000000000000ull |
            (static_cast<std::uint64_t>(bits & 0x007fffffu) << 29);
    }
#endif
    return legacyOutputDoubleBits(static_cast<double>(value));
}

} // namespace detail

template<class Output>
inline Output& insertLegacyOutputNumber(Output& output, std::int32_t value, const LegacyWideSentryOps& ops) {
    return detail::forwardLegacyOutputNumber<LegacyNumericOutputKind::Long>(output, static_cast<std::uint32_t>(value), ops);
}

template<class Output>
inline Output& insertLegacyOutputNumber(Output& output, std::uint32_t value, const LegacyWideSentryOps& ops) {
    return detail::forwardLegacyOutputNumber<LegacyNumericOutputKind::UnsignedLong>(output, value, ops);
}

template<class Output>
inline Output& insertLegacyOutputNumber(Output& output, std::int16_t value, const LegacyWideSentryOps& ops) {
    const auto base = output.state.format[3] & 0x4au;
    const auto promoted = base == 0x8u || base == 0x40u ? static_cast<std::uint16_t>(value) : value;
    return insertLegacyOutputNumber(output, static_cast<std::int32_t>(promoted), ops);
}

template<class Output>
inline Output& insertLegacyOutputNumber(Output& output, std::uint16_t value, const LegacyWideSentryOps& ops) {
    return insertLegacyOutputNumber(output, static_cast<std::uint32_t>(value), ops);
}

// The bool entry zero-extends the byte passed in the original ABI.
template<class Output>
inline Output& insertLegacyOutputBoolean(Output& output, std::uint8_t value, const LegacyWideSentryOps& ops) {
    return detail::forwardLegacyOutputNumber<LegacyNumericOutputKind::Boolean>(output, value, ops);
}

template<class Output>
inline Output& insertLegacyOutputNumber(Output& output, std::int64_t value, const LegacyWideSentryOps& ops) {
    return detail::forwardLegacyOutputNumber<LegacyNumericOutputKind::LongLong>(output, static_cast<std::uint64_t>(value), ops);
}

template<class Output>
inline Output& insertLegacyOutputNumber(Output& output, std::uint64_t value, const LegacyWideSentryOps& ops) {
    return detail::forwardLegacyOutputNumber<LegacyNumericOutputKind::UnsignedLongLong>(output, value, ops);
}

template<class Output>
inline Output& insertLegacyOutputNumber(Output& output, double value, const LegacyWideSentryOps& ops) {
    return detail::forwardLegacyOutputNumber<LegacyNumericOutputKind::Double>(output, detail::legacyOutputDoubleBits(value), ops);
}

template<class Output>
inline Output& insertLegacyOutputNumber(Output& output, float value, const LegacyWideSentryOps& ops) {
    return detail::forwardLegacyOutputNumber<LegacyNumericOutputKind::Double>(output, detail::promoteLegacyOutputFloat(value), ops);
}

template<class Output>
inline Output& insertLegacyOutputLongDouble(Output& output, double value, const LegacyWideSentryOps& ops) {
    return detail::forwardLegacyOutputNumber<LegacyNumericOutputKind::LongDouble>(output, detail::legacyOutputDoubleBits(value), ops);
}

template<class Output>
inline Output& insertLegacyOutputPointer(Output& output, std::uint32_t value, const LegacyWideSentryOps& ops) {
    return detail::forwardLegacyOutputNumber<LegacyNumericOutputKind::Pointer>(output, value, ops);
}

template<class Output>
inline Output& applyLegacyOutputManipulator(Output& output, Output& (*manipulate)(Output&)) {
    return manipulate(output);
}

template<class Output, class Ios>
inline Output& applyLegacyOutputBaseManipulator(Output& output, Ios& (*manipulate)(Ios&)) {
    if constexpr (std::is_same_v<Ios, LegacyStreamState>) manipulate(output.state);
    else manipulate(output);
    return output;
}

template<class Output, class Character>
inline void writeLegacyOutputBlock(Output& output, const Character* text, std::int32_t count,
        const LegacyWideSentryOps& ops) {
    auto& buffer = *output.buffer;
    if (buffer.write(buffer.context, text, count) != count) setLegacyStreamState(output.state, 1, ops.raise);
}

struct LegacyNarrowOutputSentry {
    bool ready;
    LegacyNarrowOutput* output;
};

void beginLegacyNarrowSentry(LegacyNarrowOutputSentry& sentry, LegacyNarrowOutput& output, const LegacyWideSentryOps& ops);
void finishLegacyNarrowSentry(LegacyNarrowOutputSentry& sentry, const LegacyWideSentryOps& ops);
LegacyNarrowOutput& insertLegacyNarrowBuffer(LegacyNarrowOutput& output, LegacyNarrowInputBuffer* source,
    const LegacyWideSentryOps& ops);

LegacyNarrowOutput& setLegacyNarrowOutputFill(LegacyNarrowOutput& output, unsigned char value);
LegacyNarrowOutput& addLegacyNarrowOutputFlags(LegacyNarrowOutput& output, std::uint32_t flags) noexcept;
LegacyNarrowOutput& clearLegacyNarrowOutputFlags(LegacyNarrowOutput& output, std::uint32_t flags) noexcept;
LegacyNarrowOutput& setLegacyNarrowOutputBase(LegacyNarrowOutput& output, int base) noexcept;
LegacyNarrowOutput& setLegacyNarrowOutputPrecision(LegacyNarrowOutput& output, std::uint32_t precision) noexcept;
LegacyNarrowOutput& setLegacyNarrowOutputWidth(LegacyNarrowOutput& output, std::uint32_t width) noexcept;
LegacyNarrowOutput& insertLegacyNarrowByte(LegacyNarrowOutput& output, unsigned char value, const LegacyWideSentryOps& ops);
LegacyNarrowOutput& insertLegacyNarrowCString(LegacyNarrowOutput& output, const char* text, const LegacyWideSentryOps& ops);
LegacyNarrowOutput& insertLegacyNarrowUnits(LegacyNarrowOutput& output, const unsigned char* text,
    std::int32_t count, const LegacyWideSentryOps& ops);
LegacyNarrowOutput& flushLegacyNarrowOutput(LegacyNarrowOutput& output, const LegacyWideSentryOps& ops);
LegacyNarrowOutput& putLegacyNarrowCharacter(LegacyNarrowOutput& output, unsigned char value, const LegacyWideSentryOps& ops);
LegacyNarrowOutput& writeLegacyNarrowUnits(LegacyNarrowOutput& output, const unsigned char* text,
    std::int32_t count, const LegacyWideSentryOps& ops);
LegacyNarrowOutput& endLineLegacyNarrowOutput(LegacyNarrowOutput& output, const LegacyWideSentryOps& ops);
LegacyNarrowOutput& endStringLegacyNarrowOutput(LegacyNarrowOutput& output, const LegacyWideSentryOps& ops);
LegacyNarrowOutput& flushLegacyNarrowManipulator(LegacyNarrowOutput& output, const LegacyWideSentryOps& ops);

bool beginLegacyWideSentry(LegacyWideOutput& output, const LegacyWideSentryOps& ops);
void finishLegacyWideSentry(LegacyWideOutput& output, const LegacyWideSentryOps& ops);
LegacyWideOutput& flushLegacyWideOutput(LegacyWideOutput& output, const LegacyWideSentryOps& ops);
LegacyWideOutput& insertLegacyWideUnits(LegacyWideOutput& output, const char32_t* text,
    std::int32_t count, const LegacyWideSentryOps& ops);
LegacyWideOutput& insertLegacyWideCharacter(LegacyWideOutput& output, char32_t value, const LegacyWideSentryOps& ops);
LegacyWideOutput& insertLegacyNarrowCharacter(LegacyWideOutput& output, char value, const LegacyWideSentryOps& ops);
LegacyWideOutput& putLegacyWideCharacter(LegacyWideOutput& output, char32_t value, const LegacyWideSentryOps& ops);
LegacyWideOutput& insertLegacyWideBuffer(LegacyWideOutput& output, LegacyWideInputBuffer* source,
    const LegacyWideSentryOps& ops);
LegacyWideOutput& writeLegacyWideUnits(LegacyWideOutput& output, const char32_t* text,
    std::int32_t count, const LegacyWideSentryOps& ops);
LegacyWideOutput& endLineLegacyWideOutput(LegacyWideOutput& output, const LegacyWideSentryOps& ops);
LegacyWideOutput& endStringLegacyWideOutput(LegacyWideOutput& output, const LegacyWideSentryOps& ops);

struct LegacyWidePosition {
    std::int64_t offset;
    std::uint32_t conversionState;
};

template<class Character>
inline void refreshLegacyStringBufferSeekEnd(LegacyStringBufferStorage<Character>& buffer) noexcept {
    auto& stream = buffer.stream;
    if (reinterpret_cast<std::uintptr_t>(stream.putNext) > reinterpret_cast<std::uintptr_t>(stream.getEnd)) {
        stream.getEnd = stream.putNext;
        if (!(buffer.mode & 0x08)) stream.getBegin = stream.getNext = stream.putNext;
    }
}

template<class Character>
inline LegacyWidePosition seekLegacyStringBufferPosition(LegacyStringBufferStorage<Character>& buffer,
        LegacyWidePosition position, std::uint32_t mode) noexcept {
    auto& stream = buffer.stream;
    const auto selected = buffer.mode & mode;
    const bool input = selected & 0x08;
    const bool output = selected & 0x10;
    if (!input && !output) return {-1, 0};
    const auto* begin = input ? stream.getBegin : stream.putBegin;
    if (!begin && position.offset != 0) return {-1, 0};
    refreshLegacyStringBufferSeekEnd(buffer);
    if (position.offset < 0 || position.offset > legacyStringBufferDistance(stream.getEnd, begin)) return {-1, 0};
    if (input) stream.getNext = legacyStringBufferAt(stream.getBegin, position.offset);
    if (output) setLegacyStringBufferPutArea(buffer, stream.putBegin, stream.putEnd, position.offset);
    return position;
}

template<class Character>
inline LegacyWidePosition seekLegacyStringBufferOffset(LegacyStringBufferStorage<Character>& buffer,
        std::int64_t offset, std::uint32_t direction, std::uint32_t mode) noexcept {
    auto& stream = buffer.stream;
    const auto selected = buffer.mode & mode;
    const bool both = (selected & 0x18) == 0x18 && direction != 1;
    const bool inputOnly = (selected & 0x08) && !(mode & 0x10);
    const bool outputOnly = (selected & 0x10) && !(mode & 0x08);
    if (!both && !inputOnly && !outputOnly) return {-1, 0};
    const auto* begin = inputOnly ? stream.getBegin : stream.putBegin;
    if (!begin && offset != 0) return {-1, 0};
    refreshLegacyStringBufferSeekEnd(buffer);
    const auto limit = legacyStringBufferDistance(stream.getEnd, begin);
    if (direction == 2) offset = static_cast<std::uint64_t>(offset) + limit;
    if (inputOnly || both) {
        const auto target = direction == 1 ? static_cast<std::int64_t>(static_cast<std::uint64_t>(offset) +
            legacyStringBufferDistance(stream.getNext, begin)) : offset;
        if (target < 0 || target > limit) return {-1, 0};
        stream.getNext = legacyStringBufferAt(stream.getBegin, target);
        if (!both) return {target, 0};
    }
    if (direction == 1) offset = static_cast<std::uint64_t>(offset) + legacyStringBufferDistance(stream.putNext, begin);
    if (offset < 0 || offset > limit) return {-1, 0};
    setLegacyStringBufferPutArea(buffer, stream.putBegin, stream.putEnd, offset);
    return {offset, 0};
}

inline LegacyWidePosition defaultLegacyStreamBufferSeekoff(const void*, std::int64_t,
        std::uint32_t, std::uint32_t) noexcept {
    return {-1, 0};
}

inline LegacyWidePosition defaultLegacyStreamBufferSeekpos(const void*, LegacyWidePosition, std::uint32_t) noexcept {
    return {-1, 0};
}

struct LegacyWidePositionOps {
    LegacyWidePosition (*seekOffset)(void*, std::int64_t, std::uint32_t direction, std::uint32_t mode);
    LegacyWidePosition (*seekPosition)(void*, LegacyWidePosition, std::uint32_t mode);
    void (*raise)(const char*);
};

struct LegacyInputPositionOps {
    void (*seekOffset)(LegacyWidePosition& result, void*, std::int64_t, std::uint32_t direction, std::uint32_t mode);
    void (*seekPosition)(LegacyWidePosition& result, void*, LegacyWidePosition, std::uint32_t mode);
};

inline LegacyWidePosition& seekLegacyStreamBufferOffset(LegacyWidePosition& result, void* buffer, std::int64_t offset,
        std::uint32_t direction, std::uint32_t mode, const LegacyInputPositionOps& ops) {
    ops.seekOffset(result, buffer, offset, direction, mode);
    return result;
}

inline LegacyWidePosition& seekLegacyStreamBufferPosition(LegacyWidePosition& result, void* buffer,
        LegacyWidePosition position, std::uint32_t mode, const LegacyInputPositionOps& ops) {
    ops.seekPosition(result, buffer, position, mode);
    return result;
}

LegacyWidePosition& tellLegacyNarrowInput(LegacyWidePosition& result, LegacyNarrowInputStream& stream,
    const LegacyInputPositionOps& ops);
LegacyWidePosition& tellLegacyWideInput(LegacyWidePosition& result, LegacyWideInputStream& stream,
    const LegacyInputPositionOps& ops);
LegacyNarrowInputStream& seekLegacyNarrowInputPosition(LegacyNarrowInputStream& stream, LegacyWidePosition position,
    const LegacyInputPositionOps& ops);
LegacyWideInputStream& seekLegacyWideInputPosition(LegacyWideInputStream& stream, LegacyWidePosition position,
    const LegacyInputPositionOps& ops);
LegacyNarrowInputStream& seekLegacyNarrowInputOffset(LegacyNarrowInputStream& stream, std::int64_t offset,
    std::uint32_t direction, const LegacyInputPositionOps& ops);
LegacyWideInputStream& seekLegacyWideInputOffset(LegacyWideInputStream& stream, std::int64_t offset,
    std::uint32_t direction, const LegacyInputPositionOps& ops);

LegacyWidePosition tellLegacyWideOutput(LegacyWideOutput& output, const LegacyWidePositionOps& ops);
LegacyWideOutput& seekLegacyWidePosition(LegacyWideOutput& output, LegacyWidePosition position,
    const LegacyWidePositionOps& ops);
LegacyWideOutput& seekLegacyWideOffset(LegacyWideOutput& output, std::int64_t offset, std::uint32_t direction,
    const LegacyWidePositionOps& ops);
LegacyWidePosition tellLegacyNarrowOutput(LegacyNarrowOutput& output, const LegacyWidePositionOps& ops);
LegacyNarrowOutput& seekLegacyNarrowPosition(LegacyNarrowOutput& output, LegacyWidePosition position,
    const LegacyWidePositionOps& ops);
LegacyNarrowOutput& seekLegacyNarrowOffset(LegacyNarrowOutput& output, std::int64_t offset, std::uint32_t direction,
    const LegacyWidePositionOps& ops);

LegacyWideOutput& insertLegacyNarrowCString(LegacyWideOutput& output, const char* text,
    const LegacyWideOutputOps& ops);
LegacyWideOutput& insertLegacyWideCString(LegacyWideOutput& output, const char32_t* text,
    const LegacyWideOutputOps& ops);

using LegacyStringAllocate = void* (*)(std::size_t);
using LegacyStringRelease = void (*)(void*) noexcept;
const char*& readLegacyLocaleName(const char*& result, LegacyLocaleImpl* const& locale,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
bool equalLegacyLocales(LegacyLocaleImpl* const& left, LegacyLocaleImpl* const& right,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
int compareLegacyNarrowCollation(const char* left, const char* right, int (*collate)(const char*, const char*));
int compareLegacyWideCollation(const char32_t* left, const char32_t* right,
    int (*collate)(const char32_t*, const char32_t*));
std::size_t transformLegacyNarrowCollation(char* result, const char* source, std::size_t capacity,
    std::size_t (*transform)(char*, const char*, std::size_t));
std::size_t transformLegacyWideCollation(char32_t* result, const char32_t* source, std::size_t capacity,
    std::size_t (*transform)(char32_t*, const char32_t*, std::size_t));

struct LegacyCollationFacet {
    LegacyLocaleFacet facet;
    void* locale;
};

template<class Character>
struct LegacyCollationDispatch {
    LegacyLocaleFacetVtable lifecycle;
    int (*compare)(const LegacyCollationFacet&, const Character*, const Character*, const Character*, const Character*);
    void (*transform)(std::basic_string<Character>&, const LegacyCollationFacet&, const Character*, const Character*);
    std::uint32_t (*hash)(const LegacyCollationFacet&, const Character*, const Character*);
};

template<class Character>
int dispatchLegacyCollationCompare(const LegacyCollationFacet& facet, const Character* first, const Character* last,
    const Character* second, const Character* secondLast);
template<class Character>
std::basic_string<Character>& dispatchLegacyCollationTransform(std::basic_string<Character>& result,
    const LegacyCollationFacet& facet, const Character* first, const Character* last);
template<class Character>
std::uint32_t dispatchLegacyCollationHash(const LegacyCollationFacet& facet, const Character* first, const Character* last);

void destroyLegacyCollationFacet(LegacyCollationFacet& facet, const LegacyLocaleFacetVtable* base) noexcept;
void deleteLegacyCollationFacet(LegacyCollationFacet& facet, const LegacyLocaleFacetVtable* base, void (*release)(void*));
template<class Character>
int compareLegacyCollationRanges(std::basic_string_view<Character> first, std::basic_string_view<Character> second,
    int (*collate)(const Character*, const Character*));
template<class Character>
std::basic_string<Character> transformLegacyCollationRange(std::basic_string_view<Character> text,
    std::size_t (*transform)(Character*, const Character*, std::size_t));
template<class Character>
std::uint32_t hashLegacyCollationRange(const Character* first, const Character* last) noexcept;

struct LegacyCodecvtFacet {
    LegacyLocaleFacet facet;
    void* locale;
};

struct LegacyMessagesFacet {
    LegacyLocaleFacet facet;
    void* locale;
};

LegacyNarrowInputStream& extractLegacyNarrowString(LegacyNarrowInputStream& stream, const char*& target,
    const LegacyInputLocaleOps<LegacyNarrowCType>& ops, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
LegacyNarrowInputStream& readLegacyNarrowStringLine(LegacyNarrowInputStream& stream, const char*& target,
    unsigned char delimiter, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
LegacyWideInputStream& readLegacyWideStringLine(LegacyWideInputStream& stream, const char32_t*& target,
    char32_t delimiter, const LegacyWideRecordOps& ops);

template<class Character>
struct LegacyMessagesDispatch {
    LegacyLocaleFacetVtable lifecycle;
    int (*open)(const LegacyMessagesFacet&, const char* const&, LegacyLocaleImpl* const&);
    void (*get)(const Character*&, const LegacyMessagesFacet&, int, int, int, const Character* const&);
    void (*close)(const LegacyMessagesFacet&, int);
};

template<class Character>
char* borrowLegacyMessageBytes(const LegacyMessagesFacet&, const Character* const& message) noexcept {
    return reinterpret_cast<char*>(const_cast<Character*>(message));
}

template<class Character, class Storage>
const Character*& makeLegacyEmptyMessage(const Character*& result,
        const LegacyMessagesFacet&, const char*, const Storage& empty) noexcept {
    result = empty.characters();
    return result;
}

int openLegacyMessagesCatalog(const LegacyMessagesFacet& facet, const char* const& name, LegacyLocaleImpl* const& locale) noexcept;
void closeLegacyMessagesCatalog(const LegacyMessagesFacet& facet, int catalog) noexcept;
void constructLegacyMessagesWithLocale(LegacyMessagesFacet& facet, void* locale, const char* name,
    std::uint32_t references, const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* base, void* (*getClassic)());
const char*& copyLegacyMessageFallback(const char*& result, const char* const& fallback,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate);
const char32_t*& copyLegacyMessageFallback(const char32_t*& result, const char32_t* const& fallback,
    const LegacyWideRecordOps& ops);
void destroyLegacyMessagesFacet(LegacyMessagesFacet& facet, const LegacyLocaleFacetVtable* dispatch,
    const LegacyLocaleFacetVtable* base) noexcept;
void deleteLegacyMessagesFacet(LegacyMessagesFacet& facet, const LegacyLocaleFacetVtable* dispatch,
    const LegacyLocaleFacetVtable* base, void (*release)(void*));
void destroyLegacyNamedMessagesFacet(LegacyMessagesFacet& facet, const LegacyLocaleFacetVtable* named,
    const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* base) noexcept;
void deleteLegacyNamedMessagesFacet(LegacyMessagesFacet& facet, const LegacyLocaleFacetVtable* named,
    const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* base, void (*release)(void*));

template<class Character>
int dispatchLegacyMessagesOpen(const LegacyMessagesFacet& facet, const char* const& name, LegacyLocaleImpl* const& locale);
template<class Character>
int dispatchLegacyMessagesOpenInDirectory(const LegacyMessagesFacet& facet, const char* const& name,
    LegacyLocaleImpl* const& locale, const char* directory);
template<class Character>
const Character*& dispatchLegacyMessagesGet(const Character*& result, const LegacyMessagesFacet& facet,
    int catalog, int set, int message, const Character* const& fallback);
template<class Character>
void dispatchLegacyMessagesClose(const LegacyMessagesFacet& facet, int catalog);

template<class Facet>
void constructLegacyClassicLocaleFacet(Facet& facet, std::uint32_t references, const LegacyLocaleFacetVtable* dispatch,
    const LegacyLocaleFacetVtable* base, void* (*getClassic)());
template<class Facet>
void constructLegacyLocaleFacetWithHandle(Facet& facet, void* locale, std::uint32_t references,
    const LegacyLocaleFacetVtable* dispatch) noexcept;
template<class Facet>
void constructLegacyNamedLocaleFacet(Facet& facet, const char* name, std::uint32_t references,
    const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* namedDispatch,
    const LegacyLocaleFacetVtable* base, void* (*getClassic)(), void (*raise)(const char*));

enum class LegacyClassicFacetKind : std::size_t {
    character, conversion, numericPunctuation, numericInput, numericOutput, collation,
    nationalMoney, internationalMoney, moneyInput, moneyOutput, timePunctuation, timeInput, timeOutput, messages, count
};

template<class Character>
struct LegacyClassicLocaleFacets {
    std::conditional_t<std::is_same_v<Character, char>, LegacyNarrowCType, LegacyWideCType> character;
    LegacyCodecvtFacet conversion;
    LegacyNumericPunctuationFacet<Character> numericPunctuation;
    LegacyNumericPunctuation<Character> numericCache;
    LegacyLocaleFacet numericInput, numericOutput;
    LegacyCollationFacet collation;
    std::array<LegacyMoneyLocaleFacet<Character>, 2> money;
    std::array<LegacyMoneyPunctuation<Character>, 2> moneyCaches;
    LegacyLocaleFacet moneyInput, moneyOutput;
    LegacyTimePunctuationFacet<Character> timePunctuation;
    LegacyTimePunctuation<Character> timeCache;
    LegacyLocaleFacet timeInput, timeOutput;
    LegacyMessagesFacet messages;
};

struct LegacyClassicLocaleStorage {
    LegacyClassicLocaleTables tables;
    LegacyClassicLocaleFacets<char> narrow;
    LegacyClassicLocaleFacets<char32_t> wide;
};

struct LegacyClassicLocaleFacetBindings {
    struct Facet {
        LegacyLocaleId* id;
        const LegacyLocaleFacetVtable* dispatch;
    };

    const std::array<Facet, static_cast<std::size_t>(LegacyClassicFacetKind::count)>& facets;
    const LegacyLocaleFacetVtable* numericCache;
    const LegacyLocaleFacetVtable* nationalMoneyCache;
    const LegacyLocaleFacetVtable* internationalMoneyCache;
    const LegacyLocaleFacetVtable* timeCache;
};

struct LegacyClassicLocaleConstruction {
    LegacyClassicLocaleFacetBindings narrow, wide;
    const LegacyLocaleFacetVtable* baseDispatch;
    const std::uint8_t* defaultClassification;
    const LegacyWideCTypeOps& wideCharacter;
    const LegacyLocaleFacetOps& table;
    const char* (*name)();
    void* (*getClassicHandle)();
    void (*unexpected)() = nullptr;
};

void constructLegacyClassicLocale(LegacyLocaleImpl& locale, std::uint32_t references,
    LegacyClassicLocaleStorage& storage, const LegacyClassicLocaleConstruction& ops);

enum class LegacyCodecvtResult { Ok, Partial, Error, NoConversion };
using LegacyConversionState = std::uint32_t;
using LegacyEncodeCharacter = std::size_t (*)(char*, char32_t, LegacyConversionState&);
using LegacyDecodeCharacter = std::size_t (*)(char32_t*, const char*, std::size_t, LegacyConversionState&);

void destroyLegacyCodecvt(LegacyCodecvtFacet& facet, const LegacyLocaleFacetVtable* base) noexcept;
void deleteLegacyCodecvt(LegacyCodecvtFacet& facet, const LegacyLocaleFacetVtable* base, void (*release)(void*));
void destroyLegacyNamedCodecvt(LegacyCodecvtFacet& facet, const LegacyLocaleFacetVtable* named,
    const LegacyLocaleFacetVtable* base) noexcept;
void deleteLegacyNamedCodecvt(LegacyCodecvtFacet& facet, const LegacyLocaleFacetVtable* named,
    const LegacyLocaleFacetVtable* base, void (*release)(void*));
LegacyCodecvtResult convertLegacyCodecvtIdentity(const char* first, const char*& next, char* output, char*& outputNext) noexcept;
LegacyCodecvtResult unshiftLegacyCodecvt(char* output, char*& outputNext) noexcept;
bool legacyCodecvtAlwaysNoConversion(bool wide) noexcept;
int legacyCodecvtSingleByteWidth() noexcept;
int lengthLegacyCodecvtIdentity(const char* first, const char* last, std::size_t limit) noexcept;
LegacyCodecvtResult encodeLegacyCodecvt(LegacyConversionState& state, const char32_t* first, const char32_t* last,
    const char32_t*& next, char* output, char* outputEnd, char*& outputNext, LegacyEncodeCharacter encode,
    std::size_t maximumEncodedSize);
LegacyCodecvtResult decodeLegacyCodecvt(LegacyConversionState& state, const char* first, const char* last,
    const char*& next, char32_t* output, char32_t* outputEnd, char32_t*& outputNext, LegacyDecodeCharacter decode);
int lengthLegacyCodecvtWide(LegacyConversionState& state, const char* first, const char* last,
    std::size_t limit, LegacyDecodeCharacter decode);

char* writableLegacyNarrowStringEnd(const char*& text, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
char* writableLegacyNarrowStringBack(const char*& text, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
char* checkedWritableLegacyNarrowStringAt(const char*& text, std::uint32_t position,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
void clearLegacyNarrowString(const char*& text, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
char* eraseLegacyNarrowStringIterator(const char*& text, const char* position,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
char* eraseLegacyNarrowStringIterators(const char*& text, const char* first, const char* last,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);

const char* createLegacyNarrowString(const char* first, const char* last, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate);
void constructLegacyNarrowString(const char*& target, const char* first, std::uint32_t count,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate);
void constructLegacyNarrowCString(const char*& target, const char* source, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate);
void constructLegacyNarrowSubstring(const char*& target, std::string_view source, std::uint32_t position,
    std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate);
const char*& extractLegacyNarrowSubstring(const char*& target, std::string_view source, std::uint32_t position,
    std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate);
void constructLegacyNarrowAllocatedSubstring(const char*& target, std::string_view source,
    std::uint32_t position, std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate);
void constructLegacyNarrowCheckedIterator(const char*& target, const char* first, const char* last,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate);
void destroyLegacyNarrowStringSlot(const char* const& text,
    const LegacyNarrowStringStorage& empty, LegacyStringRelease release) noexcept;
struct LegacyWideRecordOps;
void destroyLegacyWideStringBuffer(LegacyStringBufferStorage<char32_t>& buffer, const void* dispatch,
    const void* baseDispatch, const LegacyWideRecordOps& textOps, const LegacyWideLocaleOps& localeOps);
void destroyLegacyNarrowStringBuffer(LegacyStringBufferStorage<char>& buffer, const void* dispatch,
    const void* baseDispatch, const LegacyNarrowStringStorage& empty, LegacyStringRelease release,
    const LegacyWideLocaleOps& localeOps);
void deleteLegacyWideStringBuffer(LegacyStringBufferStorage<char32_t>& buffer, const void* dispatch,
    const void* baseDispatch, const LegacyWideRecordOps& textOps, const LegacyWideLocaleOps& localeOps,
    LegacyStringRelease deallocate);
void deleteLegacyNarrowStringBuffer(LegacyStringBufferStorage<char>& buffer, const void* dispatch,
    const void* baseDispatch, const LegacyNarrowStringStorage& empty, LegacyStringRelease release,
    const LegacyWideLocaleOps& localeOps, LegacyStringRelease deallocate);
LegacyStreamBufferStorage<char>& setLegacyNarrowStringBufferStorage(LegacyStringBufferStorage<char>& buffer,
    char* data, std::int32_t size, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate,
    LegacyStringRelease release);
LegacyStreamBufferStorage<char32_t>& setLegacyWideStringBufferStorage(LegacyStringBufferStorage<char32_t>& buffer,
    char32_t* data, std::int32_t size, const LegacyWideRecordOps& textOps);
std::uint32_t overflowLegacyNarrowStringBuffer(LegacyStringBufferStorage<char>& buffer, std::uint32_t character,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
std::uint32_t overflowLegacyWideStringBuffer(LegacyStringBufferStorage<char32_t>& buffer, std::uint32_t character,
    const LegacyWideRecordOps& textOps);
void assignLegacyNarrowStringBuffer(LegacyStringBufferStorage<char>& buffer, const char* const& text,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
void assignLegacyWideStringBuffer(LegacyStringBufferStorage<char32_t>& buffer, const char32_t* const& text,
    const LegacyWideRecordOps& textOps);
void constructLegacyNarrowStringBuffer(LegacyStringBufferStorage<char>& buffer, const char* const& text,
    std::uint32_t mode, const void* dispatch, const void* baseDispatch, const LegacyWideLocaleOps& localeOps,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate);
void constructLegacyWideStringBuffer(LegacyStringBufferStorage<char32_t>& buffer, const char32_t* const& text,
    std::uint32_t mode, const void* dispatch, const void* baseDispatch, const LegacyWideLocaleOps& localeOps,
    const LegacyWideRecordOps& textOps);
const char*& getLegacyNarrowStringBufferText(const char*& result, const LegacyStringBufferStorage<char>& buffer,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate);
const char32_t*& getLegacyWideStringBufferText(const char32_t*& result,
    const LegacyStringBufferStorage<char32_t>& buffer, const LegacyWideRecordOps& textOps);

template<class Character>
struct LegacyOutputStringStreamStorage {
    const void* dispatch;
    LegacyStringBufferStorage<Character> buffer;
    const void* iosDispatch;
};

template<class Character>
struct LegacyInputStringStreamStorage {
    const void* dispatch;
    std::uint32_t count;
    LegacyStringBufferStorage<Character> buffer;
    const void* iosDispatch;
};

template<class Character>
struct LegacyBidirectionalStringStreamStorage {
    const void* dispatch;
    std::uint32_t count;
    const void* outputDispatch;
    LegacyStringBufferStorage<Character> buffer;
    const void* iosDispatch;
};

template<class Stream>
inline auto legacyStringStreamBuffer(const Stream& stream) noexcept {
    return const_cast<decltype(stream.buffer)*>(&stream.buffer);
}

template<class Stream>
inline const char*& getLegacyNarrowStringStreamText(const char*& result, const Stream& stream,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    return getLegacyNarrowStringBufferText(result, stream.buffer, empty, allocate);
}

template<class Stream>
inline const char32_t*& getLegacyWideStringStreamText(const char32_t*& result, const Stream& stream,
        const LegacyWideRecordOps& textOps) {
    return getLegacyWideStringBufferText(result, stream.buffer, textOps);
}

template<class Stream>
inline void assignLegacyNarrowStringStream(Stream& stream, const char* const& text,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    assignLegacyNarrowStringBuffer(stream.buffer, text, empty, allocate, release);
}

template<class Stream>
inline void assignLegacyWideStringStream(Stream& stream, const char32_t* const& text,
        const LegacyWideRecordOps& textOps) {
    assignLegacyWideStringBuffer(stream.buffer, text, textOps);
}

struct LegacyStringStreamDispatch {
    const void* complete;
    const void* completeOutput;
    const void* completeIos;
    const void* buffer;
    const void* bufferBase;
    const void* streamBase;
    const void* outputBase;
    const void* iosBase;
};

template<class Stream, class DestroyBuffer>
inline void destroyLegacyStringStream(Stream& object, const LegacyStringStreamDispatch& tables,
        DestroyBuffer destroyBuffer, void (*destroyIos)(const void*&)) {
    using Character = std::remove_const_t<std::remove_pointer_t<decltype(object.buffer.text)>>;
    constexpr bool bidirectional = std::is_same_v<Stream, LegacyBidirectionalStringStreamStorage<Character>>;
    object.dispatch = tables.complete;
    if constexpr (bidirectional) object.outputDispatch = tables.completeOutput;
    object.iosDispatch = tables.completeIos;
    destroyBuffer(object.buffer, tables.buffer, tables.bufferBase);
    if constexpr (!std::is_same_v<Stream, LegacyOutputStringStreamStorage<Character>>) object.count = 0;
    if constexpr (bidirectional) object.outputDispatch = tables.outputBase;
    object.dispatch = tables.streamBase;
    object.iosDispatch = tables.iosBase;
    destroyIos(object.iosDispatch);
}

template<class Stream, class DestroyBuffer>
inline void deleteLegacyStringStream(Stream& object, const LegacyStringStreamDispatch& tables,
        DestroyBuffer destroyBuffer, void (*destroyIos)(const void*&), LegacyStringRelease deallocate) {
    destroyLegacyStringStream(object, tables, destroyBuffer, destroyIos);
    deallocate(&object);
}

template<class Stream, class DestroyBuffer>
inline void destroyLegacyStringStreamThroughVirtualBase(const void*& dispatch, const LegacyStringStreamDispatch& tables,
        DestroyBuffer destroyBuffer, void (*destroyIos)(const void*&)) {
    destroyLegacyStringStream(detail::legacyObjectFromVirtualDispatch<Stream>(dispatch), tables, destroyBuffer, destroyIos);
}

template<class Stream, class DestroyBuffer>
inline void deleteLegacyStringStreamThroughVirtualBase(const void*& dispatch, const LegacyStringStreamDispatch& tables,
        DestroyBuffer destroyBuffer, void (*destroyIos)(const void*&), LegacyStringRelease deallocate) {
    deleteLegacyStringStream(detail::legacyObjectFromVirtualDispatch<Stream>(dispatch), tables, destroyBuffer, destroyIos, deallocate);
}

namespace detail {

template<class Character>
inline LegacyBidirectionalStringStreamStorage<Character>& legacyStringStreamFromOutput(const void*& dispatch) noexcept {
    using Stream = LegacyBidirectionalStringStreamStorage<Character>;
    return *reinterpret_cast<Stream*>(reinterpret_cast<std::uintptr_t>(&dispatch) - offsetof(Stream, outputDispatch));
}

} // namespace detail

template<class Character, class DestroyBuffer>
inline void destroyLegacyStringStreamThroughOutputBase(const void*& dispatch, const LegacyStringStreamDispatch& tables,
        DestroyBuffer destroyBuffer, void (*destroyIos)(const void*&)) {
    destroyLegacyStringStream(detail::legacyStringStreamFromOutput<Character>(dispatch), tables, destroyBuffer, destroyIos);
}

template<class Character, class DestroyBuffer>
inline void deleteLegacyStringStreamThroughOutputBase(const void*& dispatch, const LegacyStringStreamDispatch& tables,
        DestroyBuffer destroyBuffer, void (*destroyIos)(const void*&), LegacyStringRelease deallocate) {
    deleteLegacyStringStream(detail::legacyStringStreamFromOutput<Character>(dispatch), tables, destroyBuffer, destroyIos, deallocate);
}

template<class Character>
struct LegacyStringStreamIosState {
    const void* tie;
    Character fill;
    bool fillReady;
    const void* buffer;
    const void* characterFacet;
    const void* numericPut;
    const void* numericGet;
};

struct LegacyBidirectionalIoStreamStorage {
    const void* dispatch;
    std::uint32_t count;
    const void* outputDispatch;
    const void* iosDispatch;
};

template<class Character>
struct LegacyBidirectionalIoStreamOps {
    const void* iosBaseDispatch;
    void (*constructIosBase)(const void*&);
    void (*initializeIos)(const void*&, const LegacyStreamBufferStorage<Character>*);
    void (*destroyIosBase)(const void*&);
};

template<class Character>
struct LegacyStringStreamConstructionOps {
    const LegacyWideLocaleOps& locale;
    const void* streamBufferDispatch;
    const void* stringBufferDispatch;
    const Character* empty;
    void (*constructIosBase)(const void*&);
    void (*initializeIos)(const void*&, const LegacyStringBufferStorage<Character>*);
    void (*destroyIosBase)(const void*&);
};

template<class Character>
struct LegacyStringStreamTextOps {
    void (*construct)(const Character*&, const Character*);
    void (*release)(const Character*) noexcept;
};

namespace detail {

inline const void*& legacyStringStreamVirtualBase(const void*& dispatch) noexcept {
    const auto offset = static_cast<const std::ptrdiff_t*>(dispatch)[-3];
    return *reinterpret_cast<const void**>(reinterpret_cast<std::uintptr_t>(&dispatch) + offset);
}

template<class Character>
inline void destroyLegacyBidirectionalIoStreamBase(LegacyBidirectionalStringStreamStorage<Character>& stream,
        const void* const* vtt) noexcept {
    stream.dispatch = vtt[0];
    legacyStringStreamVirtualBase(stream.dispatch) = vtt[5];
    stream.outputDispatch = vtt[6];
    stream.outputDispatch = vtt[3];
    legacyStringStreamVirtualBase(stream.outputDispatch) = vtt[4];
    stream.dispatch = vtt[1];
    legacyStringStreamVirtualBase(stream.dispatch) = vtt[2];
    stream.count = 0;
}

template<bool FixedIos = false, bool InstallFinal = !FixedIos, class Stream, class Buffer>
#if defined(__clang__)
[[clang::always_inline]]
#endif
inline void constructLegacyBidirectionalIoStreamBase(Stream& stream,
        const void* const* vtt, void (*initializeIos)(const void*&, const Buffer*), const Buffer* buffer = nullptr) {
    const auto iosSlot = [&](const void*& dispatch) -> const void*& {
        if constexpr (FixedIos) return stream.iosDispatch;
        else return legacyStringStreamVirtualBase(dispatch);
    };
    const auto restoreInput = [&]() -> const void*& {
        stream.dispatch = vtt[1];
        auto& inputIos = iosSlot(stream.dispatch);
        inputIos = vtt[2];
        stream.count = 0;
        return inputIos;
    };

    initializeIos(restoreInput(), buffer);
    stream.outputDispatch = vtt[3];
    auto& outputIos = iosSlot(stream.outputDispatch);
    outputIos = vtt[4];
    try {
        initializeIos(outputIos, buffer);
    } catch (...) {
        restoreInput();
        throw;
    }
    if constexpr (InstallFinal) {
        stream.dispatch = vtt[0];
        iosSlot(stream.dispatch) = vtt[5];
        stream.outputDispatch = vtt[6];
    }
}

template<class Character>
inline void initializeLegacyStringStreamIosFields(LegacyStringStreamIosState<Character>& fields) noexcept {
    fields.tie = nullptr;
    fields.fill = 0;
    fields.fillReady = false;
    fields.buffer = nullptr;
    fields.characterFacet = nullptr;
    fields.numericPut = nullptr;
    fields.numericGet = nullptr;
}

template<bool WithText, class Character, class IosSlot, class RestoreBase>
#if defined(__clang__)
[[clang::always_inline]]
#endif
inline void initializeLegacyStringStreamBuffer(LegacyStringBufferStorage<Character>& buffer, IosSlot iosSlot,
        std::uint32_t mode, const LegacyStringStreamConstructionOps<Character>& ops,
        const Character* text, const LegacyStringStreamTextOps<Character>* textOps, RestoreBase restoreBase) {
    // The original treats default locale construction as nonthrowing here.
    if constexpr (WithText) {
        [&]() noexcept { constructLegacyStreamBuffer(buffer.stream, ops.streamBufferDispatch, ops.locale); }();
        buffer.stream.dispatch = ops.stringBufferDispatch;
    } else {
        constructLegacyEmptyStringBuffer(buffer, mode, ops.streamBufferDispatch, ops.stringBufferDispatch, ops.empty,
            [&](const void*& locale) noexcept { locale = ops.locale.makeDefault(); });
    }
    bool textConstructed = false;
    try {
        if constexpr (WithText) {
            buffer.mode = 0;
            textOps->construct(buffer.text, text);
            textConstructed = true;
            initializeLegacyStringBufferMode(buffer, mode);
        }
        ops.initializeIos(iosSlot(), &buffer);
    } catch (...) {
        if constexpr (WithText) {
            if (textConstructed) {
                buffer.stream.dispatch = ops.stringBufferDispatch;
                textOps->release(buffer.text);
            }
        }
        destroyLegacyStreamBuffer(buffer.stream, ops.streamBufferDispatch, ops.locale);
        restoreBase();
        throw;
    }
}

template<bool Complete, class Stream>
inline const void*& legacyStringStreamIosSlot(Stream& stream) noexcept {
    if constexpr (Complete) return stream.iosDispatch;
    else return legacyStringStreamVirtualBase(stream.dispatch);
}

template<bool Complete, bool WithText = false, class Character>
inline void initializeLegacyBidirectionalStringStream(LegacyBidirectionalStringStreamStorage<Character>& stream,
        const void* const* vtt, std::uint32_t mode, const LegacyStringStreamConstructionOps<Character>& ops,
        const Character* text = nullptr, const LegacyStringStreamTextOps<Character>* textOps = nullptr) {
    const auto iosSlot = [&]() -> const void*& { return legacyStringStreamIosSlot<Complete>(stream); };
    constructLegacyBidirectionalIoStreamBase<Complete>(stream, vtt + 1, ops.initializeIos);
    stream.dispatch = vtt[0];
    iosSlot() = vtt[8];
    stream.outputDispatch = vtt[9];
    initializeLegacyStringStreamBuffer<WithText>(stream.buffer, iosSlot, mode, ops, text, textOps,
        [&] { destroyLegacyBidirectionalIoStreamBase(stream, vtt + 1); });
}

template<bool Complete, bool WithText, class Stream, class Character>
#if defined(__clang__)
[[clang::always_inline]]
#endif
inline void initializeLegacySingleDirectionStringStream(Stream& stream, const void* const* vtt, std::uint32_t mode,
        const LegacyStringStreamConstructionOps<Character>& ops, const Character* text,
        const LegacyStringStreamTextOps<Character>* textOps) {
    constexpr bool input = std::is_same_v<Stream, LegacyInputStringStreamStorage<Character>>;
    const auto iosSlot = [&]() -> const void*& { return legacyStringStreamIosSlot<Complete>(stream); };
    const auto setStreamBase = [&]() -> const void*& {
        stream.dispatch = vtt[1];
        auto& ios = iosSlot();
        ios = vtt[2];
        if constexpr (std::is_same_v<Stream, LegacyInputStringStreamStorage<Character>>) stream.count = 0;
        return ios;
    };
    ops.initializeIos(setStreamBase(), nullptr);
    stream.dispatch = vtt[0];
    iosSlot() = vtt[3];
    initializeLegacyStringStreamBuffer<WithText>(stream.buffer, iosSlot, mode | (input ? 8u : 16u), ops, text, textOps, setStreamBase);
}

template<bool WithText = false, class Stream, class Character>
#if defined(__clang__)
[[clang::always_inline]]
#endif
inline void constructLegacyCompleteStringStream(Stream& stream,
        LegacyStringStreamIosState<Character>& fields, const void* const* vtt, std::uint32_t mode,
        const void* iosBaseDispatch, const LegacyStringStreamConstructionOps<Character>& ops,
        const Character* text = nullptr, const LegacyStringStreamTextOps<Character>* textOps = nullptr) {
    ops.constructIosBase(stream.iosDispatch);
    initializeLegacyStringStreamIosFields(fields);
    try {
        if constexpr (std::is_same_v<Stream, LegacyBidirectionalStringStreamStorage<Character>>)
            initializeLegacyBidirectionalStringStream<true, WithText>(stream, vtt, mode, ops, text, textOps);
        else initializeLegacySingleDirectionStringStream<true, WithText>(stream, vtt, mode, ops, text, textOps);
    } catch (...) {
        stream.iosDispatch = iosBaseDispatch;
        ops.destroyIosBase(stream.iosDispatch);
        throw;
    }
}

} // namespace detail

template<class Character>
inline LegacyBidirectionalIoStreamStorage& constructLegacyBidirectionalIoStream(LegacyBidirectionalIoStreamStorage& stream,
        LegacyStringStreamIosState<Character>& fields, const void* const* vtt, const LegacyBidirectionalIoStreamOps<Character>& ops,
        const LegacyStreamBufferStorage<Character>* buffer = nullptr) {
    ops.constructIosBase(stream.iosDispatch);
    detail::initializeLegacyStringStreamIosFields(fields);
    try {
        detail::constructLegacyBidirectionalIoStreamBase<true, true>(stream, vtt, ops.initializeIos, buffer);
    } catch (...) {
        stream.iosDispatch = ops.iosBaseDispatch;
        ops.destroyIosBase(stream.iosDispatch);
        throw;
    }
    return stream;
}

template<class Character>
inline LegacyBidirectionalIoStreamStorage& constructLegacyBufferedBidirectionalIoStreamBase(
        LegacyBidirectionalIoStreamStorage& stream, const void* const* vtt, const LegacyStreamBufferStorage<Character>* buffer,
        void (*initializeIos)(const void*&, const LegacyStreamBufferStorage<Character>*)) {
    detail::constructLegacyBidirectionalIoStreamBase(stream, vtt, initializeIos, buffer);
    return stream;
}

inline LegacyBidirectionalIoStreamStorage& destroyLegacyBidirectionalIoStream(LegacyBidirectionalIoStreamStorage& stream,
        const void* const* vtt, const void* iosBaseDispatch, void (*destroyIos)(const void*&)) {
    stream.outputDispatch = vtt[3];
    stream.dispatch = vtt[1];
    stream.count = 0;
    stream.iosDispatch = iosBaseDispatch;
    destroyIos(stream.iosDispatch);
    return stream;
}

inline void deleteLegacyBidirectionalIoStream(LegacyBidirectionalIoStreamStorage& stream, const void* const* vtt,
        const void* iosBaseDispatch, void (*destroyIos)(const void*&), LegacyStringRelease deallocate) {
    destroyLegacyBidirectionalIoStream(stream, vtt, iosBaseDispatch, destroyIos);
    deallocate(&stream);
}

template<bool Deleting>
inline decltype(auto) destroyLegacyBidirectionalIoStreamThroughVirtualBase(const void*& dispatch, const void* const* vtt,
        const void* iosBaseDispatch, void (*destroyIos)(const void*&), LegacyStringRelease deallocate = nullptr) {
    auto& stream = detail::legacyObjectFromVirtualDispatch<LegacyBidirectionalIoStreamStorage>(dispatch);
    if constexpr (Deleting) deleteLegacyBidirectionalIoStream(stream, vtt, iosBaseDispatch, destroyIos, deallocate);
    else return destroyLegacyBidirectionalIoStream(stream, vtt, iosBaseDispatch, destroyIos);
}

template<bool Deleting>
inline decltype(auto) destroyLegacyBidirectionalIoStreamThroughOutputBase(const void*& dispatch, const void* const* vtt,
        const void* iosBaseDispatch, void (*destroyIos)(const void*&), LegacyStringRelease deallocate = nullptr) {
    using Stream = LegacyBidirectionalIoStreamStorage;
    auto& stream = *reinterpret_cast<Stream*>(reinterpret_cast<std::uintptr_t>(&dispatch) - offsetof(Stream, outputDispatch));
    if constexpr (Deleting) deleteLegacyBidirectionalIoStream(stream, vtt, iosBaseDispatch, destroyIos, deallocate);
    else return destroyLegacyBidirectionalIoStream(stream, vtt, iosBaseDispatch, destroyIos);
}

template<class Stream, class DestroyBuffer>
inline Stream& destroyLegacyStringStreamBase(Stream& stream, const void* const* vtt, const void* bufferDispatch,
        const void* streamBufferDispatch, DestroyBuffer destroyBuffer) {
    using Character = std::remove_const_t<std::remove_pointer_t<decltype(stream.buffer.text)>>;
    constexpr bool bidirectional = std::is_same_v<Stream, LegacyBidirectionalStringStreamStorage<Character>>;
    stream.dispatch = vtt[0];
    if constexpr (bidirectional) {
        detail::legacyStringStreamVirtualBase(stream.dispatch) = vtt[8];
        stream.outputDispatch = vtt[9];
    } else {
        detail::legacyStringStreamVirtualBase(stream.dispatch) = vtt[3];
    }
    destroyBuffer(stream.buffer, bufferDispatch, streamBufferDispatch);
    if constexpr (bidirectional) {
        detail::destroyLegacyBidirectionalIoStreamBase(stream, vtt + 1);
    } else {
        stream.dispatch = vtt[1];
        detail::legacyStringStreamVirtualBase(stream.dispatch) = vtt[2];
        if constexpr (!std::is_same_v<Stream, LegacyOutputStringStreamStorage<Character>>) stream.count = 0;
    }
    return stream;
}

template<class Character>
inline void constructLegacyBidirectionalStringStreamBase(LegacyBidirectionalStringStreamStorage<Character>& stream,
        const void* const* vtt, std::uint32_t mode, const LegacyStringStreamConstructionOps<Character>& ops) {
    detail::initializeLegacyBidirectionalStringStream<false>(stream, vtt, mode, ops);
}

template<class Character>
inline void constructLegacyBidirectionalStringStream(LegacyBidirectionalStringStreamStorage<Character>& stream,
        LegacyStringStreamIosState<Character>& fields, const void* const* vtt, std::uint32_t mode,
        const void* iosBaseDispatch, const LegacyStringStreamConstructionOps<Character>& ops) {
    detail::constructLegacyCompleteStringStream(stream, fields, vtt, mode, iosBaseDispatch, ops);
}

template<class Character>
inline void constructLegacyBidirectionalStringStreamBaseFromText(LegacyBidirectionalStringStreamStorage<Character>& stream,
        const void* const* vtt, const Character* const& text, std::uint32_t mode,
        const LegacyStringStreamConstructionOps<Character>& ops, const LegacyStringStreamTextOps<Character>& textOps) {
    detail::initializeLegacyBidirectionalStringStream<false, true>(stream, vtt, mode, ops, text, &textOps);
}

template<class Character>
inline void constructLegacyBidirectionalStringStreamFromText(LegacyBidirectionalStringStreamStorage<Character>& stream,
        LegacyStringStreamIosState<Character>& fields, const void* const* vtt, const Character* const& text, std::uint32_t mode,
        const void* iosBaseDispatch, const LegacyStringStreamConstructionOps<Character>& ops,
        const LegacyStringStreamTextOps<Character>& textOps) {
    detail::constructLegacyCompleteStringStream<true>(stream, fields, vtt, mode, iosBaseDispatch, ops, text, &textOps);
}

template<class Stream, class Character>
inline Stream& constructLegacySingleDirectionStringStreamBase(Stream& stream, const void* const* vtt,
        std::uint32_t mode, const LegacyStringStreamConstructionOps<Character>& ops) {
    detail::initializeLegacySingleDirectionStringStream<false, false, Stream, Character>(stream, vtt, mode, ops, nullptr, nullptr);
    return stream;
}

template<class Stream, class Character>
inline Stream& constructLegacySingleDirectionStringStream(Stream& stream, LegacyStringStreamIosState<Character>& fields,
        const void* const* vtt, std::uint32_t mode, const void* iosBaseDispatch,
        const LegacyStringStreamConstructionOps<Character>& ops) {
    detail::constructLegacyCompleteStringStream(stream, fields, vtt, mode, iosBaseDispatch, ops);
    return stream;
}

template<class Stream, class Character>
inline Stream& constructLegacySingleDirectionStringStreamBaseFromText(Stream& stream, const void* const* vtt,
        const Character* const& text, std::uint32_t mode, const LegacyStringStreamConstructionOps<Character>& ops,
        const LegacyStringStreamTextOps<Character>& textOps) {
    detail::initializeLegacySingleDirectionStringStream<false, true>(stream, vtt, mode, ops, text, &textOps);
    return stream;
}

template<class Stream, class Character>
inline Stream& constructLegacySingleDirectionStringStreamFromText(Stream& stream, LegacyStringStreamIosState<Character>& fields,
        const void* const* vtt, const Character* const& text, std::uint32_t mode, const void* iosBaseDispatch,
        const LegacyStringStreamConstructionOps<Character>& ops, const LegacyStringStreamTextOps<Character>& textOps) {
    detail::constructLegacyCompleteStringStream<true>(stream, fields, vtt, mode, iosBaseDispatch, ops, text, &textOps);
    return stream;
}

void constructLegacyNarrowIterator(const char*& target, const char* first, const char* last,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate);
std::uint32_t copyLegacyNarrowStringOut(std::string_view source, char* destination, std::uint32_t count,
    std::uint32_t position);
void swapLegacyNarrowStrings(const char*& first, const char*& second) noexcept;
const char*& moveAssignLegacyNarrowString(const char*& target, const char*& source) noexcept;
void displayLegacyWideString(std::u32string_view text, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);

struct LegacyNarrowStringDequeIterator {
    const char** current;
    const char** first;
    const char** last;
    const char*** node;
};

struct LegacyNarrowStringDeque {
    const char*** map;
    std::size_t mapSize;
    LegacyNarrowStringDequeIterator start, finish;
};

struct LegacyNarrowStringListNode : RopeListLink {
    const char* text;
};

void destroyLegacyNarrowStringList(RopeListLink& list, const LegacyNarrowStringStorage& empty,
    LegacyStringRelease releaseString, LegacyStringRelease releaseNode) noexcept;

void initializeLegacyNarrowStringDeque(LegacyNarrowStringDeque& deque, std::uint32_t size,
    LegacyStringAllocate allocate, LegacyStringRelease release);
void destroyLegacyNarrowStringDeque(LegacyNarrowStringDeque& deque, const LegacyNarrowStringStorage& empty,
    LegacyStringRelease release) noexcept;

LegacyNarrowStringStorage& legacyNarrowStringHeader(const char* text) noexcept;
LegacyNarrowStringStorage* allocateLegacyNarrowString(std::uint32_t capacity, std::uint32_t previousCapacity,
    LegacyStringAllocate allocate);
const char* fillLegacyNarrowString(std::uint32_t length, char character, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate);
void constructLegacyFilledNarrowString(const char*& target, std::uint32_t length, char character,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate);
const char* cloneLegacyNarrowString(const LegacyNarrowStringStorage& source, std::uint32_t capacity,
    LegacyStringAllocate allocate);
const char* copyLegacyNarrowString(const char* text, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate);
const char** copyLegacyNarrowStringRange(const char* const* first, const char* const* last, const char** output,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& assignLegacyNarrowString(const char*& target, const char* source, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
void reserveLegacyNarrowString(const char*& text, std::uint32_t capacity, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
void shrinkLegacyNarrowString(const char*& text, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release) noexcept;
const char*& concatenateLegacyCharacterAndNarrow(const char*& output, char prefix, const char* const& suffix,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& concatenateLegacyCStringAndNarrow(const char*& target, const char* prefix, const char* suffix,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate);
const char*& concatenateLegacyNarrowStrings(const char*& target, const char* left, const char* right,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& concatenateLegacyNarrowAndCString(const char*& target, const char* left, const char* right,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& appendLegacyNarrowString(const char*& target, const char* const& source, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& appendLegacyNarrowSubstring(const char*& target, const char* const& source, std::uint32_t position,
    std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& appendLegacyNarrowCharacterAndReturn(const char*& target, char character, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
const char* acquireLegacyNarrowRepresentation(LegacyNarrowStringStorage& storage, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate);
const char*& appendLegacyNarrowStringRange(const char*& target, const char* source, std::uint32_t count,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& appendLegacyNarrowCString(const char*& target, const char* source, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& appendLegacyNarrowStringFill(const char*& target, std::uint32_t count, char character,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
void appendLegacyNarrowCharacter(const char*& target, char character, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
void mutateLegacyNarrowString(const char*& text, std::uint32_t position, std::uint32_t remove, std::uint32_t insert,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
void exposeLegacyNarrowString(const char*& text, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
void ensureLegacyNarrowStringWritable(const char*& text, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
char* writableLegacyNarrowStringData(const char*& text, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
char* writableLegacyNarrowStringAt(const char*& text, std::uint32_t position, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
void resizeLegacyNarrowString(const char*& text, std::uint32_t length, char character,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& eraseLegacyNarrowString(const char*& text, std::uint32_t position, std::uint32_t count,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& replaceLegacyNarrowStringFill(const char*& text, std::uint32_t position, std::uint32_t remove,
    std::uint32_t count, char character, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& assignLegacyNarrowStringFill(const char*& text, std::uint32_t count, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& assignLegacyNarrowStringCharacter(const char*& text, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& insertLegacyNarrowStringFill(const char*& text, std::uint32_t position,
        std::uint32_t count, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
char* insertLegacyNarrowStringIteratorCharacter(const char*& text, const char* where, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& replaceLegacyNarrowStringFillClipped(const char*& text, std::uint32_t position,
        std::uint32_t remove, std::uint32_t count, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& replaceLegacyNarrowStringIteratorsFill(const char*& text, const char* first,
        const char* last, std::uint32_t count, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
void insertLegacyNarrowStringIteratorFill(const char*& text, const char* where, std::uint32_t count, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& replaceLegacyNarrowStringRange(const char*& text, std::uint32_t position, std::uint32_t remove,
    const char* source, std::uint32_t count, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& replaceLegacyNarrowSubstring(const char*& text, std::uint32_t position, std::uint32_t remove,
    const char* source, std::uint32_t count, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& replaceLegacyNarrowFromString(const char*& text, std::uint32_t position, std::uint32_t remove,
    std::string_view source, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& replaceLegacyNarrowFromSubstring(const char*& text, std::uint32_t position, std::uint32_t remove,
    std::string_view source, std::uint32_t sourcePosition, std::uint32_t count,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& replaceLegacyNarrowFromCString(const char*& text, std::uint32_t position, std::uint32_t remove,
    const char* source,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& replaceLegacyNarrowIteratorsWithCount(const char*& text, const char* first, const char* last,
    const char* source, std::uint32_t count,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& replaceLegacyNarrowIteratorsWithString(const char*& text, const char* first, const char* last,
    std::string_view source,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& replaceLegacyNarrowIteratorsWithCString(const char*& text, const char* first, const char* last,
    const char* source,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& replaceLegacyNarrowIteratorsWithRange(const char*& text, const char* first, const char* last,
    const char* sourceFirst, const char* sourceLast,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& assignLegacyNarrowStringRange(const char*& text, const char* source, std::uint32_t count,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& assignLegacyNarrowSubstring(const char*& text, const char* source, std::uint32_t position,
    std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& assignLegacyNarrowCString(const char*& text, const char* source, const LegacyNarrowStringStorage& empty,
    LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& insertLegacyNarrowAtIterator(const char*& text, const char* first, const char* source,
    std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& insertLegacyNarrowFromString(const char*& text, std::uint32_t position, std::string_view source,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& insertLegacyNarrowFromSubstring(const char*& text, std::uint32_t position, std::string_view source,
    std::uint32_t first, std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& insertLegacyNarrowFromCString(const char*& text, std::uint32_t position, const char* source,
    const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
void popLegacyNarrowString(const char*& text, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
const char*& insertLegacyNarrowStringRange(const char*& text, std::uint32_t position, const char* source,
    std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release);
void destroyLegacyNarrowString(LegacyNarrowStringStorage& storage, LegacyStringRelease release) noexcept;
void releaseLegacyNarrowString(LegacyNarrowStringStorage& storage, LegacyStringRelease release) noexcept;
void disposeLegacyNarrowString(LegacyNarrowStringStorage& storage, const LegacyNarrowStringStorage& empty,
    LegacyStringRelease release) noexcept;

template<class ReleaseString>
void releaseLegacyLevelDefinition(LegacyLevelDefinition& level, void (*releaseStorage)(void*) noexcept,
        ReleaseString releaseString) noexcept {
    if (level.tutorials) releaseStorage(level.tutorials);
    releaseString(level.bonusLayout);
    releaseString(level.background);
    releaseString(level.layout);
}

template<class ReleaseString>
void releaseLegacyLevelDefinitionRange(LegacyLevelDefinition* first, LegacyLevelDefinition* last,
        void (*releaseStorage)(void*) noexcept, ReleaseString releaseString) noexcept {
    for (auto* level = first; level != last; ++level)
        releaseLegacyLevelDefinition(*level, releaseStorage, releaseString);
    if (first) releaseStorage(first);
}

void destroyLegacyLevelDefinitions(LegacyLevelDefinition* first, LegacyLevelDefinition* last,
    void (*releaseStorage)(void*) noexcept, void (*releaseString)(const char*) noexcept) noexcept;

bool readLevelDefinitions(std::string_view bytes, std::vector<LevelDefinition>& definitions);
bool readLastLevelDefinition(std::string_view bytes, LevelDefinition& definition, unsigned& index);
LevelDefinition* copyLevelDefinitions(const LevelDefinition* begin, const LevelDefinition* end, LevelDefinition* destination);
void fillLevelDefinitions(LevelDefinition* destination, std::size_t count, const LevelDefinition& value);
void insertLevelDefinitions(std::vector<LevelDefinition>& levels, std::size_t offset, std::size_t count,
    const LevelDefinition& value);

}

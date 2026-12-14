#pragma once

#include <array>
#include <atomic>
#include <cstddef>
#include <cstdint>

namespace btr {

struct alignas(16) LegacyUnwindException {
    std::uint64_t exceptionClass;
    void (*cleanup)(int reason, LegacyUnwindException* exception);
    std::array<std::uintptr_t, 2> privateState;
};

struct LegacyExceptionMetadata {
    const void* type;
    void (*destroy)(void*);
    void (*unexpected)();
    void (*terminate)();
};

struct LegacyDependentExceptionMetadata {
    void* primary;
    void (*unexpected)();
    void (*terminate)();
    std::uintptr_t reserved;
};

struct LegacyExceptionHeader {
    union {
        LegacyExceptionMetadata metadata;
        LegacyDependentExceptionMetadata dependent;
    };
    LegacyExceptionHeader* next;
    std::int32_t handlerCount;
    std::int32_t handlerSwitchValue;
    const void* actionRecord;
    const void* languageSpecificData;
    std::uintptr_t catchTemp;
    void* adjustedPointer;
    LegacyUnwindException unwind;
};

struct LegacyPrimaryException {
    std::atomic<std::uint32_t> references{0};
    LegacyExceptionHeader exception;
};

struct LegacyExceptionGlobals {
    LegacyExceptionHeader* caught;
    std::uint32_t uncaught;
};

struct LegacyExceptionDispatch {
    LegacyExceptionGlobals& (*globals)();
    void (*unwind)(LegacyUnwindException& exception);
    void (*terminate)();
};

struct LegacyExceptionPools {
    static constexpr std::size_t slots = 32;
    static constexpr std::size_t primarySlotBytes = 512;
    static constexpr std::size_t dependentSlotBytes = sizeof(LegacyExceptionHeader);
    alignas(16) std::array<std::byte, slots * primarySlotBytes> primary;
    alignas(16) std::array<std::byte, slots * dependentSlotBytes> dependent;
    std::uint32_t primaryUsed = 0;
    std::uint32_t dependentUsed = 0;
};

struct LegacyExceptionAllocationOps {
    void* (*allocate)(std::size_t bytes) noexcept;
    void (*free)(void* memory) noexcept;
    void (*lock)();
    void (*unlock)();
    void (*terminate)();
};

using LegacyNewHandler = void (*)();
using LegacyTerminationHandler = void (*)();

struct LegacyTerminationHandlers {
    LegacyTerminationHandler terminate;
    LegacyTerminationHandler unexpected;
};

struct LegacyClassType;

struct LegacyVerboseTerminationOps {
    const LegacyClassType* (*currentType)();
    char* (*demangle)(const char*, char*, std::size_t*, int*);
    void (*release)(void*);
    std::size_t (*write)(const void*, std::size_t, std::size_t, void*);
    int (*writeString)(const char*, void*);
    int (*writeCharacter)(int, void*);
    void (*rethrow)();
    void (*abortProcess)();
};

[[noreturn]] void verboseLegacyTerminate(std::uint8_t& active, void* output, const LegacyVerboseTerminationOps& ops);

LegacyTerminationHandler exchangeLegacyHandler(LegacyTerminationHandler& slot, LegacyTerminationHandler next) noexcept;
[[noreturn]] void invokeLegacyTerminateHandler(LegacyTerminationHandler handler, void (*abortProcess)());
[[noreturn]] void terminateLegacyRuntime(const LegacyTerminationHandlers& handlers, void (*abortProcess)());
[[noreturn]] void invokeLegacyUnexpectedHandler(LegacyTerminationHandler handler, const LegacyTerminationHandlers& handlers,
    void (*abortProcess)());
[[noreturn]] void unexpectedLegacyRuntime(const LegacyTerminationHandlers& handlers, void (*abortProcess)());

struct LegacySimpleExceptionThrow {
    void* (*allocate)(std::size_t bytes);
    void (*raise)(void* object, const void* type, void (*destroy)(void*));
    const void* vtable;
    const void* type;
    void (*destroy)(void*);
};

[[noreturn]] void throwLegacySimpleException(const LegacySimpleExceptionThrow& operations);

struct LegacyNewOps {
    void* (*allocate)(std::size_t bytes) noexcept;
    void* (*allocateException)(std::size_t bytes);
    void (*throwException)(void* object, const void* type, void (*destroy)(void*));
    const void* badAllocDispatch;
    const void* badAllocType;
    void (*destroyBadAlloc)(void*);
};

LegacyNewHandler setLegacyNewHandler(LegacyNewHandler& current, LegacyNewHandler next) noexcept;
void* allocateLegacyNew(std::size_t bytes, const LegacyNewHandler& handler, const LegacyNewOps& ops);
void* allocateLegacyNewArray(std::size_t bytes, const LegacyNewHandler& handler, const LegacyNewOps& ops);
void* allocateLegacyWordArray(std::uint32_t count, void* (*allocate)(std::size_t));
void freeLegacyNew(void* object, void (*free)(void*) noexcept) noexcept;
void freeLegacyNewArray(void* object, void (*free)(void*) noexcept) noexcept;
const char* legacyBadAllocWhat() noexcept;
const char* legacyBadCastWhat() noexcept;
const char* legacyBadExceptionWhat() noexcept;
const char* legacyBadTypeidWhat() noexcept;
const char* legacyBadFunctionCallWhat() noexcept;
using LegacyDiagnosticWrite = std::intptr_t (*)(int descriptor, const void* text, std::size_t bytes);
[[noreturn]] void legacyPureVirtual(LegacyDiagnosticWrite write, void (*terminate)());
[[noreturn]] void legacyDeletedVirtual(LegacyDiagnosticWrite write, void (*terminate)());

void* allocateLegacyPrimaryException(std::size_t objectBytes, LegacyExceptionPools& pools,
    const LegacyExceptionAllocationOps& ops);
void freeLegacyPrimaryException(void* object, LegacyExceptionPools& pools, const LegacyExceptionAllocationOps& ops);
void* allocateLegacyDependentException(LegacyExceptionPools& pools, const LegacyExceptionAllocationOps& ops);
void freeLegacyDependentException(void* exception, LegacyExceptionPools& pools, const LegacyExceptionAllocationOps& ops);

struct LegacyExceptionTlsKey {
    std::uint32_t key = 0;
    std::uint8_t created = 0;
};

using LegacyTlsDestructor = void (*)(void*);

struct LegacyExceptionTlsInitOps {
    int (*create)(std::uint32_t*, LegacyTlsDestructor);
    int (*registerExit)(LegacyTlsDestructor, void*, void*);
};

void initializeLegacyExceptionTls(LegacyExceptionTlsKey& key, LegacyTlsDestructor destroyGlobals,
    LegacyTlsDestructor destroyKey, void* module, const LegacyExceptionTlsInitOps& ops);
void destroyLegacyExceptionTlsKey(LegacyExceptionTlsKey* key, int (*remove)(std::uint32_t));
void destroyLegacyExceptionTlsGlobals(LegacyExceptionGlobals* globals, void (*release)(void*));

struct LegacyExceptionStorage {
    LegacyExceptionGlobals fallback{};
    LegacyExceptionTlsKey tls{};
};

struct LegacyExceptionStorageOps {
    LegacyExceptionGlobals* (*get)(std::uint32_t key) noexcept;
    LegacyExceptionGlobals* (*allocate)() noexcept;
    int (*set)(std::uint32_t key, LegacyExceptionGlobals* globals) noexcept;
    void (*terminate)();
};

LegacyExceptionGlobals* getLegacyExceptionGlobalsFast(LegacyExceptionStorage& storage,
    const LegacyExceptionStorageOps& ops) noexcept;
LegacyExceptionGlobals& getLegacyExceptionGlobals(LegacyExceptionStorage& storage,
    const LegacyExceptionStorageOps& ops);

void* legacyExceptionPointer(const LegacyUnwindException& unwind) noexcept;
bool isLegacyGnuExceptionClass(std::uint64_t exceptionClass) noexcept;
LegacyExceptionHeader& legacyExceptionHeaderForUnwind(LegacyUnwindException& unwind) noexcept;
const void* inspectLegacyNativeException(LegacyUnwindException& unwind, const void*& object) noexcept;
[[noreturn]] void terminateLegacyCaughtException(LegacyUnwindException* unwind, LegacyExceptionGlobals& (*globals)(),
    void (*terminate)(), void (*terminateWith)(void (*)()));
void deleteLegacyUnwindException(LegacyUnwindException& unwind);
void* beginLegacyCatch(LegacyExceptionGlobals& globals, LegacyUnwindException& unwind, void (*terminate)());
void endLegacyCatch(LegacyExceptionGlobals& globals, void (*terminate)());
bool hasUncaughtLegacyException(const LegacyExceptionGlobals& globals) noexcept;
[[noreturn]] void throwLegacyException(LegacyPrimaryException& primary, const LegacyExceptionMetadata& metadata,
    decltype(LegacyUnwindException::cleanup) cleanup, const LegacyExceptionDispatch& dispatch);
[[noreturn]] void rethrowLegacyException(const LegacyExceptionDispatch& dispatch);

struct LegacyExceptionPointer {
    void* object;
};

struct LegacyFutureResult;
struct LegacyFutureResultDispatch {
    void (*destroy)(LegacyFutureResult*);
};

struct LegacyFutureResult {
    const LegacyFutureResultDispatch* dispatch;
    LegacyExceptionPointer exception;
};

void constructLegacyFutureResult(LegacyFutureResult& result, const LegacyFutureResultDispatch* dispatch) noexcept;
void destroyLegacyFutureResult(LegacyFutureResult& result, const LegacyFutureResultDispatch* dispatch, void (*freePrimary)(void*));
void deleteLegacyFutureResult(LegacyFutureResult& result, const LegacyFutureResultDispatch* dispatch,
    void (*freePrimary)(void*), void (*release)(void*) noexcept);

struct LegacyExceptionPointerBool {
    void (*function)();
    std::ptrdiff_t adjustment;
};

struct LegacyExceptionCleanupOps {
    void (*freePrimary)(void*);
    void (*freeDependent)(void*);
    void (*terminateWith)(void (*)());
};

void initializeLegacyExceptionPointer(LegacyExceptionPointer& pointer) noexcept;
void addLegacyExceptionPointerReference(const LegacyExceptionPointer& pointer) noexcept;
void constructLegacyExceptionPointer(LegacyExceptionPointer& pointer, void* object) noexcept;
void copyLegacyExceptionPointer(LegacyExceptionPointer& pointer, const LegacyExceptionPointer& source) noexcept;
void releaseLegacyExceptionPointer(LegacyExceptionPointer& pointer, void (*freePrimary)(void*));
void* getLegacyExceptionPointer(const LegacyExceptionPointer& pointer) noexcept;
void swapLegacyExceptionPointers(LegacyExceptionPointer& first, LegacyExceptionPointer& second) noexcept;
LegacyExceptionPointer& assignLegacyExceptionPointer(LegacyExceptionPointer& target, const LegacyExceptionPointer& source,
    void (*freePrimary)(void*));
bool legacyExceptionPointerIsEmpty(const LegacyExceptionPointer& pointer) noexcept;
void legacyExceptionPointerBoolTarget() noexcept;
LegacyExceptionPointerBool legacyExceptionPointerBool(const LegacyExceptionPointer& pointer) noexcept;
const void* legacyExceptionPointerType(const LegacyExceptionPointer& pointer) noexcept;
bool legacyExceptionPointersEqual(const LegacyExceptionPointer& first, const LegacyExceptionPointer& second) noexcept;
bool legacyExceptionPointersUnequal(const LegacyExceptionPointer& first, const LegacyExceptionPointer& second) noexcept;
LegacyExceptionPointer captureLegacyCurrentException(const LegacyExceptionGlobals& globals) noexcept;
const void* legacyCurrentExceptionType(const LegacyExceptionGlobals& globals) noexcept;
void cleanupLegacyPrimaryException(int reason, LegacyUnwindException& unwind, const LegacyExceptionCleanupOps& ops);
void cleanupLegacyDependentException(int reason, LegacyUnwindException& unwind, const LegacyExceptionCleanupOps& ops);
[[noreturn]] void rethrowLegacyExceptionPointer(const LegacyExceptionPointer& pointer,
    LegacyExceptionHeader* (*allocateDependent)(), const LegacyTerminationHandlers& handlers,
    decltype(LegacyUnwindException::cleanup) cleanup, const LegacyExceptionDispatch& dispatch);

struct LegacyStandardExceptionObject {
    const void* const* vtable;
};

struct LegacyDiagnosticExceptionObject {
    LegacyStandardExceptionObject base;
    const char* diagnostic;
};

struct LegacyDiagnosticExceptionVtables {
    const void* const* exception;
    const void* const* diagnosticBase;
    const void* const* complete;
};

struct LegacyNarrowStringStorage;

struct LegacyDiagnosticExceptionThrowOps {
    const LegacyDiagnosticExceptionVtables& vtables;
    const LegacyNarrowStringStorage& empty;
    void* (*allocateString)(std::size_t);
    void (*releaseString)(void*) noexcept;
    void* (*allocateException)(std::size_t);
    void (*freeException)(void*) noexcept;
    void (*raise)(void*, const void*, void (*)(void*));
    const void* type;
    void (*destroy)(void*);
};

using LegacyIosFailureThrowOps = LegacyDiagnosticExceptionThrowOps;

struct LegacyRegexErrorObject {
    LegacyDiagnosticExceptionObject base;
    std::uint32_t code;
};

struct LegacyErrorCategory;
using LegacyErrorCategoryMessage = void (*)(const char*&, const LegacyErrorCategory&, int);

struct LegacyFutureErrorObject {
    LegacyDiagnosticExceptionObject base;
    int code;
    const LegacyErrorCategory* category;
};

[[noreturn]] void throwLegacyFutureError(int code, const LegacyDiagnosticExceptionThrowOps& ops,
    const LegacyErrorCategory& (*futureCategory)() noexcept);
std::uintptr_t legacyFutureErrorWhatAddress(const LegacyFutureErrorObject& object, LegacyErrorCategoryMessage message,
    const LegacyNarrowStringStorage& empty, void (*release)(void*) noexcept) noexcept;
void destroyLegacyFutureError(LegacyFutureErrorObject& object, const LegacyDiagnosticExceptionVtables& vtables,
    const LegacyNarrowStringStorage& empty, void (*release)(void*) noexcept) noexcept;
void deleteLegacyFutureError(LegacyFutureErrorObject& object, const LegacyDiagnosticExceptionVtables& vtables,
    const LegacyNarrowStringStorage& empty, void (*release)(void*) noexcept) noexcept;

[[noreturn]] void throwLegacyIosFailure(const char* diagnostic, const LegacyIosFailureThrowOps& ops);

struct LegacySystemErrorObject {
    LegacyDiagnosticExceptionObject base;
    int code;
    const LegacyErrorCategory* category;
};

struct LegacySystemErrorThrowOps {
    const LegacyDiagnosticExceptionThrowOps& lifetime;
    const LegacyErrorCategory& (*genericCategory)() noexcept;
    LegacyErrorCategoryMessage message;
};

[[noreturn]] void throwLegacySystemError(int code, const LegacySystemErrorThrowOps& ops);
void destroyLegacySystemError(LegacySystemErrorObject& object, const LegacyDiagnosticExceptionVtables& vtables,
    const LegacyNarrowStringStorage& empty, void (*release)(void*) noexcept) noexcept;
void deleteLegacySystemError(LegacySystemErrorObject& object, const LegacyDiagnosticExceptionVtables& vtables,
    const LegacyNarrowStringStorage& empty, void (*release)(void*) noexcept) noexcept;

void constructLegacyRegexError(LegacyRegexErrorObject& object, std::uint32_t code,
    const LegacyDiagnosticExceptionVtables& vtables, const LegacyNarrowStringStorage& empty,
    void* (*allocate)(std::size_t), void (*release)(void*) noexcept);
[[noreturn]] void throwLegacyRegexError(std::uint32_t code, const LegacyDiagnosticExceptionThrowOps& ops);
void destroyLegacyRegexError(LegacyRegexErrorObject& object, const LegacyDiagnosticExceptionVtables& vtables,
    const LegacyNarrowStringStorage& empty, void (*release)(void*) noexcept) noexcept;
void deleteLegacyRegexError(LegacyRegexErrorObject& object, const LegacyDiagnosticExceptionVtables& vtables,
    const LegacyNarrowStringStorage& empty, void (*release)(void*) noexcept) noexcept;

const char* readLegacyStandardExceptionDiagnostic() noexcept;
const char* legacyConcurrenceLockErrorWhat() noexcept;
const char* legacyConcurrenceUnlockErrorWhat() noexcept;
void destroyLegacyStandardException(LegacyStandardExceptionObject& object, const void* const* exceptionVtable) noexcept;
void deleteLegacyStandardException(LegacyStandardExceptionObject& object, const void* const* exceptionVtable,
    void (*release)(void*) noexcept) noexcept;
void constructLegacyDiagnosticException(LegacyDiagnosticExceptionObject& object, const char* source,
    const LegacyDiagnosticExceptionVtables& vtables, const LegacyNarrowStringStorage& empty, void* (*allocate)(std::size_t));
void constructLegacyIosFailure(LegacyDiagnosticExceptionObject& object, const char* source,
    const LegacyDiagnosticExceptionVtables& vtables, const LegacyNarrowStringStorage& empty,
    void* (*allocate)(std::size_t), void (*unexpected)() = nullptr);
void destroyLegacyDiagnosticException(LegacyDiagnosticExceptionObject& object, const LegacyDiagnosticExceptionVtables& vtables,
    const LegacyNarrowStringStorage& empty, void (*release)(void*) noexcept) noexcept;
void deleteLegacyDiagnosticException(LegacyDiagnosticExceptionObject& object, const LegacyDiagnosticExceptionVtables& vtables,
    const LegacyNarrowStringStorage& empty, void (*release)(void*) noexcept) noexcept;

inline const char* readLegacyExceptionDiagnostic(const LegacyDiagnosticExceptionObject& object) noexcept {
    return object.diagnostic;
}

[[noreturn]] void throwLegacyLogicError(const char* diagnostic);
[[noreturn]] void throwLegacyDomainError(const char* diagnostic);
[[noreturn]] void throwLegacyInvalidArgument(const char* diagnostic);
[[noreturn]] void throwLegacyLengthError(const char* diagnostic);
[[noreturn]] void throwLegacyOutOfRange(const char* diagnostic);
[[noreturn]] void throwLegacyRuntimeError(const char* diagnostic);
[[noreturn]] void throwLegacyRangeError(const char* diagnostic);
[[noreturn]] void throwLegacyOverflowError(const char* diagnostic);
[[noreturn]] void throwLegacyUnderflowError(const char* diagnostic);

}

#include "legacy_exception.hpp"
#include "legacy_rtti.hpp"
#include "level_definition.hpp"

#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <limits>
#include <new>
#include <stdexcept>
#ifdef _MSC_VER
#include <intrin.h>
#endif

namespace btr {

const char* readLegacyStandardExceptionDiagnostic() noexcept {
    return "std::exception";
}

const char* legacyConcurrenceLockErrorWhat() noexcept {
    return "__gnu_cxx::__concurrence_lock_error";
}

const char* legacyConcurrenceUnlockErrorWhat() noexcept {
    return "__gnu_cxx::__concurrence_unlock_error";
}

void destroyLegacyStandardException(LegacyStandardExceptionObject& object, const void* const* exceptionVtable) noexcept {
    object.vtable = exceptionVtable;
}

void deleteLegacyStandardException(LegacyStandardExceptionObject& object, const void* const* exceptionVtable,
        LegacyStringRelease release) noexcept {
    destroyLegacyStandardException(object, exceptionVtable);
    release(&object);
}

void constructLegacyDiagnosticException(LegacyDiagnosticExceptionObject& object, const char* source,
        const LegacyDiagnosticExceptionVtables& vtables, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    object.base.vtable = vtables.diagnosticBase;
    try {
        object.diagnostic = copyLegacyNarrowString(source, empty, allocate);
    } catch (...) {
        destroyLegacyStandardException(object.base, vtables.exception);
        throw;
    }
    object.base.vtable = vtables.complete;
}

void constructLegacyIosFailure(LegacyDiagnosticExceptionObject& object, const char* source,
        const LegacyDiagnosticExceptionVtables& vtables, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, void (*unexpected)()) {
    object.base.vtable = vtables.complete;
    try {
        object.diagnostic = copyLegacyNarrowString(source, empty, allocate);
    } catch (...) {
        destroyLegacyStandardException(object.base, vtables.exception);
        if (unexpected) unexpected();
        std::terminate();
    }
}

void destroyLegacyDiagnosticException(LegacyDiagnosticExceptionObject& object, const LegacyDiagnosticExceptionVtables& vtables,
        const LegacyNarrowStringStorage& empty, LegacyStringRelease release) noexcept {
    object.base.vtable = vtables.diagnosticBase;
    disposeLegacyNarrowString(LegacyNarrowStringStorage::fromCharacters(object.diagnostic), empty, release);
    destroyLegacyStandardException(object.base, vtables.exception);
}

void deleteLegacyDiagnosticException(LegacyDiagnosticExceptionObject& object, const LegacyDiagnosticExceptionVtables& vtables,
        const LegacyNarrowStringStorage& empty, LegacyStringRelease release) noexcept {
    destroyLegacyDiagnosticException(object, vtables, empty, release);
    release(&object);
}

[[noreturn]] void throwLegacyIosFailure(const char* diagnostic, const LegacyIosFailureThrowOps& ops) {
    auto* object = new (ops.allocateException(sizeof(LegacyDiagnosticExceptionObject))) LegacyDiagnosticExceptionObject;
    const char* temporary;
    try {
        constructLegacyNarrowCString(temporary, diagnostic, ops.empty, ops.allocateString);
    } catch (...) {
        ops.freeException(object);
        throw;
    }
    constructLegacyIosFailure(*object, temporary, ops.vtables, ops.empty, ops.allocateString);
    destroyLegacyNarrowStringSlot(temporary, ops.empty, ops.releaseString);
    ops.raise(object, ops.type, ops.destroy);
    std::terminate();
}

[[noreturn]] void throwLegacySystemError(int code, const LegacySystemErrorThrowOps& ops) {
    const auto& lifetime = ops.lifetime;
    auto* object = new (lifetime.allocateException(sizeof(LegacySystemErrorObject))) LegacySystemErrorObject;
    const auto& category = ops.genericCategory();
    const char* temporary;
    try {
        ops.message(temporary, category, code);
    } catch (...) {
        lifetime.freeException(object);
        throw;
    }
    const auto& tables = lifetime.vtables;
    const LegacyDiagnosticExceptionVtables runtimeError{tables.exception, tables.diagnosticBase, tables.diagnosticBase};
    try {
        constructLegacyDiagnosticException(object->base, temporary, runtimeError, lifetime.empty, lifetime.allocateString);
    } catch (...) {
        destroyLegacyNarrowStringSlot(temporary, lifetime.empty, lifetime.releaseString);
        lifetime.freeException(object);
        throw;
    }
    destroyLegacyNarrowStringSlot(temporary, lifetime.empty, lifetime.releaseString);
    object->category = &category;
    object->base.base.vtable = tables.complete;
    object->code = code;
    lifetime.raise(object, lifetime.type, lifetime.destroy);
    std::terminate();
}

void destroyLegacySystemError(LegacySystemErrorObject& object, const LegacyDiagnosticExceptionVtables& vtables,
        const LegacyNarrowStringStorage& empty, LegacyStringRelease release) noexcept {
    object.base.base.vtable = vtables.complete;
    destroyLegacyDiagnosticException(object.base, vtables, empty, release);
}

void deleteLegacySystemError(LegacySystemErrorObject& object, const LegacyDiagnosticExceptionVtables& vtables,
        const LegacyNarrowStringStorage& empty, LegacyStringRelease release) noexcept {
    destroyLegacySystemError(object, vtables, empty, release);
    release(&object);
}

void constructLegacyRegexError(LegacyRegexErrorObject& object, std::uint32_t code,
        const LegacyDiagnosticExceptionVtables& vtables, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    const char* temporary;
    constructLegacyNarrowString(temporary, "regex_error", 11, empty, allocate);
    const LegacyDiagnosticExceptionVtables runtimeError{vtables.exception, vtables.diagnosticBase, vtables.diagnosticBase};
    try {
        constructLegacyDiagnosticException(object.base, temporary, runtimeError, empty, allocate);
    } catch (...) {
        destroyLegacyNarrowStringSlot(temporary, empty, release);
        throw;
    }
    destroyLegacyNarrowStringSlot(temporary, empty, release);
    object.base.base.vtable = vtables.complete;
    object.code = code;
}

[[noreturn]] void throwLegacyRegexError(std::uint32_t code, const LegacyDiagnosticExceptionThrowOps& ops) {
    auto* object = new (ops.allocateException(sizeof(LegacyRegexErrorObject))) LegacyRegexErrorObject;
    try {
        constructLegacyRegexError(*object, code, ops.vtables, ops.empty, ops.allocateString, ops.releaseString);
    } catch (...) {
        ops.freeException(object);
        throw;
    }
    ops.raise(object, ops.type, ops.destroy);
    std::terminate();
}

void destroyLegacyRegexError(LegacyRegexErrorObject& object, const LegacyDiagnosticExceptionVtables& vtables,
        const LegacyNarrowStringStorage& empty, LegacyStringRelease release) noexcept {
    object.base.base.vtable = vtables.complete;
    destroyLegacyDiagnosticException(object.base, vtables, empty, release);
}

void deleteLegacyRegexError(LegacyRegexErrorObject& object, const LegacyDiagnosticExceptionVtables& vtables,
        const LegacyNarrowStringStorage& empty, LegacyStringRelease release) noexcept {
    destroyLegacyRegexError(object, vtables, empty, release);
    release(&object);
}

[[noreturn]] void throwLegacyFutureError(int code, const LegacyDiagnosticExceptionThrowOps& ops,
        const LegacyErrorCategory& (*futureCategory)() noexcept) {
    auto* object = new (ops.allocateException(sizeof(LegacyFutureErrorObject))) LegacyFutureErrorObject;
    const auto& category = futureCategory();
    const char* temporary = nullptr;
    try {
        constexpr std::string_view message = "std::future_error";
        constructLegacyNarrowString(temporary, message.data(), message.size(), ops.empty, ops.allocateString);
        const auto* logicError = ops.vtables.diagnosticBase;
        constructLegacyDiagnosticException(object->base, temporary, {ops.vtables.exception, logicError, logicError},
            ops.empty, ops.allocateString);
    } catch (...) {
        if (temporary) destroyLegacyNarrowStringSlot(temporary, ops.empty, ops.releaseString);
        ops.freeException(object);
        throw;
    }
    destroyLegacyNarrowStringSlot(temporary, ops.empty, ops.releaseString);
    object->base.base.vtable = ops.vtables.complete;
    object->code = code;
    object->category = &category;
    ops.raise(object, ops.type, ops.destroy);
    std::terminate();
}

std::uintptr_t legacyFutureErrorWhatAddress(const LegacyFutureErrorObject& object, LegacyErrorCategoryMessage message,
        const LegacyNarrowStringStorage& empty, LegacyStringRelease release) noexcept {
    const char* text;
    message(text, *object.category, object.code);
    // The original returns this address even when releasing the last reference.
    const auto address = reinterpret_cast<std::uintptr_t>(text);
    destroyLegacyNarrowStringSlot(text, empty, release);
    return address;
}

void destroyLegacyFutureError(LegacyFutureErrorObject& object, const LegacyDiagnosticExceptionVtables& vtables,
        const LegacyNarrowStringStorage& empty, LegacyStringRelease release) noexcept {
    object.base.base.vtable = vtables.complete;
    destroyLegacyDiagnosticException(object.base, vtables, empty, release);
}

void deleteLegacyFutureError(LegacyFutureErrorObject& object, const LegacyDiagnosticExceptionVtables& vtables,
        const LegacyNarrowStringStorage& empty, LegacyStringRelease release) noexcept {
    destroyLegacyFutureError(object, vtables, empty, release);
    release(&object);
}

[[noreturn]] void throwLegacyLogicError(const char* diagnostic) {
    throw std::logic_error(diagnostic);
}

[[noreturn]] void throwLegacyDomainError(const char* diagnostic) {
    throw std::domain_error(diagnostic);
}

[[noreturn]] void throwLegacyInvalidArgument(const char* diagnostic) {
    throw std::invalid_argument(diagnostic);
}

[[noreturn]] void throwLegacyLengthError(const char* diagnostic) {
    throw std::length_error(diagnostic);
}

[[noreturn]] void throwLegacyOutOfRange(const char* diagnostic) {
    throw std::out_of_range(diagnostic);
}

[[noreturn]] void throwLegacyRuntimeError(const char* diagnostic) {
    throw std::runtime_error(diagnostic);
}

[[noreturn]] void throwLegacyRangeError(const char* diagnostic) {
    throw std::range_error(diagnostic);
}

[[noreturn]] void throwLegacyOverflowError(const char* diagnostic) {
    throw std::overflow_error(diagnostic);
}

[[noreturn]] void throwLegacyUnderflowError(const char* diagnostic) {
    throw std::underflow_error(diagnostic);
}

namespace {

constexpr std::uint64_t gnuExceptionClass = 0x474e5543432b2b00ull;
constexpr std::uint64_t dependentExceptionClass = gnuExceptionClass | 1u;

bool isGnuException(const LegacyUnwindException& unwind) noexcept {
    return isLegacyGnuExceptionClass(unwind.exceptionClass);
}

const LegacyExceptionHeader* legacyHeader(const LegacyUnwindException& unwind) noexcept {
    return reinterpret_cast<const LegacyExceptionHeader*>(
        reinterpret_cast<std::uintptr_t>(&unwind) - offsetof(LegacyExceptionHeader, unwind));
}

LegacyUnwindException& legacyUnwind(LegacyExceptionHeader* exception) noexcept {
    return *reinterpret_cast<LegacyUnwindException*>(
        reinterpret_cast<std::uintptr_t>(exception) + offsetof(LegacyExceptionHeader, unwind));
}

LegacyPrimaryException& primaryForObject(void* object) noexcept {
    return *reinterpret_cast<LegacyPrimaryException*>(
        reinterpret_cast<std::uintptr_t>(object) - sizeof(LegacyPrimaryException));
}

void* primaryObjectForHeader(LegacyExceptionHeader& header) noexcept {
    return &header + 1;
}

void* activePrimaryObject(LegacyExceptionHeader& header) noexcept {
    return header.unwind.exceptionClass & 1u ? header.dependent.primary : primaryObjectForHeader(header);
}

bool dropPrimaryReference(LegacyPrimaryException& primary) noexcept {
    return primary.references.fetch_sub(1, std::memory_order_seq_cst) == 1;
}

void destroyPrimaryIfLast(void* object, void (*freePrimary)(void*)) {
    auto& primary = primaryForObject(object);
    if (!dropPrimaryReference(primary)) return;
    if (const auto destroy = primary.exception.metadata.destroy) destroy(object);
    freePrimary(object);
}

[[noreturn]] void terminateLegacyException(void (*terminate)()) {
    terminate();
    std::terminate();
}

void* allocateExceptionRecord(std::size_t recordBytes, std::size_t headerBytes, std::byte* pool,
        std::size_t slotBytes, std::uint32_t& used, const LegacyExceptionAllocationOps& ops) {
    auto* memory = ops.allocate(recordBytes);
    if (!memory) {
        ops.lock();
        const std::uint32_t freeSlots = ~used;
        if (recordBytes > slotBytes || !freeSlots) terminateLegacyException(ops.terminate);
#ifdef _MSC_VER
        unsigned long slot = 0;
        _BitScanForward(&slot, freeSlots);
#else
        const auto slot = __builtin_ctz(freeSlots);
#endif
        used |= std::uint32_t{1} << slot;
        memory = pool + slotBytes * slot;
        ops.unlock();
    }
    std::memset(memory, 0, headerBytes);
    return memory;
}

void freeExceptionRecord(void* object, std::size_t prefix, std::byte* pool, std::size_t slotBytes,
        std::uint32_t& used, const LegacyExceptionAllocationOps& ops) {
    const auto address = reinterpret_cast<std::uintptr_t>(object);
    const auto offset = address - reinterpret_cast<std::uintptr_t>(pool);
    if (offset >= LegacyExceptionPools::slots * slotBytes) {
        ops.free(reinterpret_cast<void*>(address - prefix));
        return;
    }
    ops.lock();
    used &= ~(std::uint32_t{1} << (offset / slotBytes));
    ops.unlock();
}

}

LegacyNewHandler setLegacyNewHandler(LegacyNewHandler& current, LegacyNewHandler next) noexcept {
    return exchangeLegacyHandler(current, next);
}

LegacyTerminationHandler exchangeLegacyHandler(LegacyTerminationHandler& slot, LegacyTerminationHandler next) noexcept {
    const auto previous = slot;
    slot = next;
    return previous;
}

[[noreturn]] void invokeLegacyTerminateHandler(LegacyTerminationHandler handler, void (*abortProcess)()) {
    try {
        handler();
    } catch (...) {
        abortProcess();
        std::abort();
    }
    abortProcess();
    std::abort();
}

[[noreturn]] void terminateLegacyRuntime(const LegacyTerminationHandlers& handlers, void (*abortProcess)()) {
    invokeLegacyTerminateHandler(handlers.terminate, abortProcess);
}

[[noreturn]] void invokeLegacyUnexpectedHandler(LegacyTerminationHandler handler, const LegacyTerminationHandlers& handlers,
        void (*abortProcess)()) {
    handler();
    terminateLegacyRuntime(handlers, abortProcess);
}

[[noreturn]] void unexpectedLegacyRuntime(const LegacyTerminationHandlers& handlers, void (*abortProcess)()) {
    invokeLegacyUnexpectedHandler(handlers.unexpected, handlers, abortProcess);
}

[[noreturn]] void verboseLegacyTerminate(std::uint8_t& active, void* output, const LegacyVerboseTerminationOps& ops) {
    const auto write = [&](const auto& text) { ops.write(text, 1, sizeof(text) - 1, output); };
    if (active) {
        write("terminate called recursively\n");
        terminateLegacyException(ops.abortProcess);
    }
    active = 1;
    const auto* type = ops.currentType();
    if (!type) {
        write("terminate called without an active exception\n");
        terminateLegacyException(ops.abortProcess);
    }

    const char* name = type->name + (type->name[0] == '*');
    int status = -1;
    char* decoded = ops.demangle(name, nullptr, nullptr, &status);
    write("terminate called after throwing an instance of '");
    ops.writeString(status == 0 ? decoded : name, output);
    write("'\n");
    if (status == 0) ops.release(decoded);

    try {
        ops.rethrow();
    } catch (const std::exception& error) {
        const char* message = error.what();
        write("  what():  ");
        ops.writeString(message, output);
        ops.writeCharacter('\n', output);
    } catch (...) {
    }
    terminateLegacyException(ops.abortProcess);
}

[[noreturn]] void throwLegacySimpleException(const LegacySimpleExceptionThrow& operations) {
    auto* exception = new (operations.allocate(sizeof(LegacyStandardExceptionObject))) LegacyStandardExceptionObject{
        static_cast<const void* const*>(operations.vtable)};
    operations.raise(exception, operations.type, operations.destroy);
    std::terminate();
}

void* allocateLegacyNew(std::size_t bytes, const LegacyNewHandler& handler, const LegacyNewOps& ops) {
    const auto size = bytes ? bytes : std::size_t{1};
    while (true) {
        if (auto* object = ops.allocate(size)) return object;
        if (!handler) break;
        handler();
    }
    throwLegacySimpleException({ops.allocateException, ops.throwException, ops.badAllocDispatch, ops.badAllocType,
        ops.destroyBadAlloc});
}

void* allocateLegacyNewArray(std::size_t bytes, const LegacyNewHandler& handler, const LegacyNewOps& ops) {
    return allocateLegacyNew(bytes, handler, ops);
}

void* allocateLegacyWordArray(std::uint32_t count, void* (*allocate)(std::size_t)) {
    if (count > UINT32_MAX / sizeof(std::uint32_t)) throw std::bad_alloc();
    return allocate(count * sizeof(std::uint32_t));
}

void freeLegacyNew(void* object, void (*free)(void*) noexcept) noexcept {
    if (object) free(object);
}

void freeLegacyNewArray(void* object, void (*free)(void*) noexcept) noexcept {
    freeLegacyNew(object, free);
}

const char* legacyBadAllocWhat() noexcept { return "std::bad_alloc"; }

const char* legacyBadCastWhat() noexcept { return "std::bad_cast"; }

const char* legacyBadExceptionWhat() noexcept { return "std::bad_exception"; }

const char* legacyBadTypeidWhat() noexcept { return "std::bad_typeid"; }

const char* legacyBadFunctionCallWhat() noexcept { return "bad_function_call"; }

[[noreturn]] void legacyPureVirtual(LegacyDiagnosticWrite write, void (*terminate)()) {
    static constexpr char message[] = "pure virtual method called\n";
    write(2, message, sizeof(message) - 1);
    terminateLegacyException(terminate);
}

[[noreturn]] void legacyDeletedVirtual(LegacyDiagnosticWrite write, void (*terminate)()) {
    static constexpr char message[] = "deleted virtual method called\n";
    write(2, message, sizeof(message) - 1);
    terminateLegacyException(terminate);
}

void* allocateLegacyPrimaryException(std::size_t objectBytes, LegacyExceptionPools& pools,
        const LegacyExceptionAllocationOps& ops) {
    constexpr auto prefix = sizeof(LegacyPrimaryException);
    if (objectBytes > std::numeric_limits<std::size_t>::max() - prefix) terminateLegacyException(ops.terminate);
    auto* record = allocateExceptionRecord(prefix + objectBytes, prefix, pools.primary.data(),
        pools.primarySlotBytes, pools.primaryUsed, ops);
    new (record) LegacyPrimaryException;
    return static_cast<std::byte*>(record) + prefix;
}

void freeLegacyPrimaryException(void* object, LegacyExceptionPools& pools, const LegacyExceptionAllocationOps& ops) {
    freeExceptionRecord(object, sizeof(LegacyPrimaryException), pools.primary.data(),
        pools.primarySlotBytes, pools.primaryUsed, ops);
}

void* allocateLegacyDependentException(LegacyExceptionPools& pools, const LegacyExceptionAllocationOps& ops) {
    auto* record = allocateExceptionRecord(pools.dependentSlotBytes, pools.dependentSlotBytes, pools.dependent.data(),
        pools.dependentSlotBytes, pools.dependentUsed, ops);
    return new (record) LegacyExceptionHeader;
}

void freeLegacyDependentException(void* exception, LegacyExceptionPools& pools, const LegacyExceptionAllocationOps& ops) {
    freeExceptionRecord(exception, 0, pools.dependent.data(), pools.dependentSlotBytes, pools.dependentUsed, ops);
}

void initializeLegacyExceptionTls(LegacyExceptionTlsKey& key, LegacyTlsDestructor destroyGlobals,
        LegacyTlsDestructor destroyKey, void* module, const LegacyExceptionTlsInitOps& ops) {
    key.created = 0;
    key.created = ops.create(&key.key, destroyGlobals) == 0;
    ops.registerExit(destroyKey, &key, module);
}

void destroyLegacyExceptionTlsKey(LegacyExceptionTlsKey* key, int (*remove)(std::uint32_t)) {
    if (!key) return;
    if (key->created) remove(key->key);
    key->created = 0;
}

void destroyLegacyExceptionTlsGlobals(LegacyExceptionGlobals* globals, void (*release)(void*)) {
    if (!globals) return;
    for (auto* exception = globals->caught; exception;) {
        auto* next = exception->next;
        deleteLegacyUnwindException(exception->unwind);
        exception = next;
    }
    release(globals);
}

LegacyExceptionGlobals* getLegacyExceptionGlobalsFast(LegacyExceptionStorage& storage,
        const LegacyExceptionStorageOps& ops) noexcept {
    return storage.tls.created ? ops.get(storage.tls.key) : &storage.fallback;
}

LegacyExceptionGlobals& getLegacyExceptionGlobals(LegacyExceptionStorage& storage,
        const LegacyExceptionStorageOps& ops) {
    if (auto* active = getLegacyExceptionGlobalsFast(storage, ops)) return *active;
    auto* created = ops.allocate();
    if (!created || ops.set(storage.tls.key, created) != 0) terminateLegacyException(ops.terminate);
    *created = {};
    return *created;
}

void* legacyExceptionPointer(const LegacyUnwindException& unwind) noexcept {
    return legacyHeader(unwind)->adjustedPointer;
}

bool isLegacyGnuExceptionClass(std::uint64_t exceptionClass) noexcept {
    return (exceptionClass & ~std::uint64_t{1}) == gnuExceptionClass;
}

LegacyExceptionHeader& legacyExceptionHeaderForUnwind(LegacyUnwindException& unwind) noexcept {
    return *const_cast<LegacyExceptionHeader*>(legacyHeader(unwind));
}

const void* inspectLegacyNativeException(LegacyUnwindException& unwind, const void*& object) noexcept {
    auto& header = legacyExceptionHeaderForUnwind(unwind);
    void* payload = activePrimaryObject(header);
    object = payload;
    return primaryForObject(payload).exception.metadata.type;
}

[[noreturn]] void terminateLegacyCaughtException(LegacyUnwindException* unwind, LegacyExceptionGlobals& (*globals)(),
        void (*terminate)(), void (*terminateWith)(void (*)())) {
    if (unwind) {
        beginLegacyCatch(globals(), *unwind, terminate);
        if (isGnuException(*unwind)) {
            const auto& header = legacyExceptionHeaderForUnwind(*unwind);
            // This entry uses the primary-header offset even for dependent exceptions.
            const auto handler = (unwind->exceptionClass & 1u) ?
                reinterpret_cast<void (*)()>(header.dependent.reserved) : header.metadata.terminate;
            terminateWith(handler);
            std::abort();
        }
    }
    terminate();
    std::abort();
}

void deleteLegacyUnwindException(LegacyUnwindException& unwind) {
    if (unwind.cleanup) unwind.cleanup(1, &unwind);
}

void* beginLegacyCatch(LegacyExceptionGlobals& globals, LegacyUnwindException& unwind, void (*terminate)()) {
    auto* exception = const_cast<LegacyExceptionHeader*>(legacyHeader(unwind));
    if (!isGnuException(unwind)) {
        if (globals.caught) terminateLegacyException(terminate);
        globals.caught = exception;
        return nullptr;
    }
    const auto count = static_cast<std::uint32_t>(exception->handlerCount);
    exception->handlerCount = static_cast<std::int32_t>(1 + (exception->handlerCount < 0 ? 0u - count : count));
    --globals.uncaught;
    if (exception != globals.caught) {
        exception->next = globals.caught;
        globals.caught = exception;
    }
    return exception->adjustedPointer;
}

void endLegacyCatch(LegacyExceptionGlobals& globals, void (*terminate)()) {
    auto* exception = globals.caught;
    if (!exception) return;
    auto& unwind = legacyUnwind(exception);
    if (!isGnuException(unwind)) {
        globals.caught = nullptr;
        deleteLegacyUnwindException(unwind);
        return;
    }
    auto& count = exception->handlerCount;
    if (count < 0) {
        if (++count == 0) globals.caught = exception->next;
        return;
    }
    if (count == 1) {
        globals.caught = exception->next;
        deleteLegacyUnwindException(unwind);
    } else {
        if (count == 0) terminateLegacyException(terminate);
        --count;
    }
}

bool hasUncaughtLegacyException(const LegacyExceptionGlobals& globals) noexcept { return globals.uncaught != 0; }

[[noreturn]] void throwLegacyException(LegacyPrimaryException& primary, const LegacyExceptionMetadata& metadata,
        decltype(LegacyUnwindException::cleanup) cleanup, const LegacyExceptionDispatch& dispatch) {
    ++dispatch.globals().uncaught;
    primary.references.store(1, std::memory_order_relaxed);
    auto& exception = primary.exception;
    exception.metadata = metadata;
    exception.unwind.exceptionClass = gnuExceptionClass;
    exception.unwind.cleanup = cleanup;
    dispatch.unwind(exception.unwind);
    beginLegacyCatch(dispatch.globals(), exception.unwind, dispatch.terminate);
    terminateLegacyException(dispatch.terminate);
}

[[noreturn]] void rethrowLegacyException(const LegacyExceptionDispatch& dispatch) {
    auto& globals = dispatch.globals();
    auto* exception = globals.caught;
    ++globals.uncaught;
    if (exception) {
        auto& unwind = legacyUnwind(exception);
        if (isGnuException(unwind))
            exception->handlerCount = static_cast<std::int32_t>(0u - static_cast<std::uint32_t>(exception->handlerCount));
        else globals.caught = nullptr;
        dispatch.unwind(unwind);
        beginLegacyCatch(dispatch.globals(), unwind, dispatch.terminate);
    }
    terminateLegacyException(dispatch.terminate);
}

void initializeLegacyExceptionPointer(LegacyExceptionPointer& pointer) noexcept {
    pointer.object = nullptr;
}

void addLegacyExceptionPointerReference(const LegacyExceptionPointer& pointer) noexcept {
    if (pointer.object) primaryForObject(pointer.object).references.fetch_add(1, std::memory_order_seq_cst);
}

void constructLegacyExceptionPointer(LegacyExceptionPointer& pointer, void* object) noexcept {
    pointer.object = object;
    addLegacyExceptionPointerReference(pointer);
}

void copyLegacyExceptionPointer(LegacyExceptionPointer& pointer, const LegacyExceptionPointer& source) noexcept {
    constructLegacyExceptionPointer(pointer, source.object);
}

void releaseLegacyExceptionPointer(LegacyExceptionPointer& pointer, void (*freePrimary)(void*)) {
    if (!pointer.object) return;
    auto& primary = primaryForObject(pointer.object);
    if (!dropPrimaryReference(primary)) return;
    if (const auto destroy = primary.exception.metadata.destroy) destroy(pointer.object);
    freePrimary(pointer.object);
    pointer.object = nullptr;
}

void constructLegacyFutureResult(LegacyFutureResult& result, const LegacyFutureResultDispatch* dispatch) noexcept {
    result.dispatch = dispatch;
    result.exception.object = nullptr;
}

void destroyLegacyFutureResult(LegacyFutureResult& result, const LegacyFutureResultDispatch* dispatch,
        void (*freePrimary)(void*)) {
    result.dispatch = dispatch;
    releaseLegacyExceptionPointer(result.exception, freePrimary);
}

void deleteLegacyFutureResult(LegacyFutureResult& result, const LegacyFutureResultDispatch* dispatch,
        void (*freePrimary)(void*), void (*release)(void*) noexcept) {
    destroyLegacyFutureResult(result, dispatch, freePrimary);
    release(&result);
}

void* getLegacyExceptionPointer(const LegacyExceptionPointer& pointer) noexcept {
    return pointer.object;
}

void swapLegacyExceptionPointers(LegacyExceptionPointer& first, LegacyExceptionPointer& second) noexcept {
    auto* object = first.object;
    first.object = second.object;
    second.object = object;
}

LegacyExceptionPointer& assignLegacyExceptionPointer(LegacyExceptionPointer& target, const LegacyExceptionPointer& source,
        void (*freePrimary)(void*)) {
    LegacyExceptionPointer previous;
    copyLegacyExceptionPointer(previous, source);
    swapLegacyExceptionPointers(previous, target);
    releaseLegacyExceptionPointer(previous, freePrimary);
    return target;
}

bool legacyExceptionPointerIsEmpty(const LegacyExceptionPointer& pointer) noexcept { return pointer.object == nullptr; }

void legacyExceptionPointerBoolTarget() noexcept {}

LegacyExceptionPointerBool legacyExceptionPointerBool(const LegacyExceptionPointer& pointer) noexcept {
    return {pointer.object ? legacyExceptionPointerBoolTarget : nullptr, 0};
}

const void* legacyExceptionPointerType(const LegacyExceptionPointer& pointer) noexcept {
    return primaryForObject(pointer.object).exception.metadata.type;
}

bool legacyExceptionPointersEqual(const LegacyExceptionPointer& first, const LegacyExceptionPointer& second) noexcept {
    return first.object == second.object;
}

bool legacyExceptionPointersUnequal(const LegacyExceptionPointer& first, const LegacyExceptionPointer& second) noexcept {
    return !legacyExceptionPointersEqual(first, second);
}

LegacyExceptionPointer captureLegacyCurrentException(const LegacyExceptionGlobals& globals) noexcept {
    LegacyExceptionPointer result{};
    if (globals.caught && isGnuException(globals.caught->unwind))
        constructLegacyExceptionPointer(result, activePrimaryObject(*globals.caught));
    return result;
}

const void* legacyCurrentExceptionType(const LegacyExceptionGlobals& globals) noexcept {
    const auto* caught = globals.caught;
    if (!caught) return nullptr;
    if (caught->unwind.exceptionClass & 1u) return primaryForObject(caught->dependent.primary).exception.metadata.type;
    return caught->metadata.type;
}

void cleanupLegacyPrimaryException(int reason, LegacyUnwindException& unwind, const LegacyExceptionCleanupOps& ops) {
    auto& header = *const_cast<LegacyExceptionHeader*>(legacyHeader(unwind));
    if (static_cast<unsigned>(reason) > 1) {
        ops.terminateWith(header.metadata.terminate);
        std::terminate();
    }
    destroyPrimaryIfLast(primaryObjectForHeader(header), ops.freePrimary);
}

void cleanupLegacyDependentException(int reason, LegacyUnwindException& unwind, const LegacyExceptionCleanupOps& ops) {
    auto& header = *const_cast<LegacyExceptionHeader*>(legacyHeader(unwind));
    auto* object = header.dependent.primary;
    if (static_cast<unsigned>(reason) > 1) {
        ops.terminateWith(primaryForObject(object).exception.metadata.terminate);
        std::terminate();
    }
    ops.freeDependent(&header);
    destroyPrimaryIfLast(object, ops.freePrimary);
}

[[noreturn]] void rethrowLegacyExceptionPointer(const LegacyExceptionPointer& pointer,
        LegacyExceptionHeader* (*allocateDependent)(), const LegacyTerminationHandlers& handlers,
        decltype(LegacyUnwindException::cleanup) cleanup, const LegacyExceptionDispatch& dispatch) {
    auto* dependent = allocateDependent();
    dependent->dependent.primary = pointer.object;
    primaryForObject(pointer.object).references.fetch_add(1, std::memory_order_seq_cst);
    dependent->unwind.exceptionClass = dependentExceptionClass;
    dependent->dependent.unexpected = handlers.unexpected;
    dependent->dependent.terminate = handlers.terminate;
    dependent->unwind.cleanup = cleanup;
    dispatch.unwind(dependent->unwind);
    beginLegacyCatch(dispatch.globals(), dependent->unwind, dispatch.terminate);
    terminateLegacyException(dispatch.terminate);
}

}

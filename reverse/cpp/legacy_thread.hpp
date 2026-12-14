#pragma once

#include <atomic>
#include <cstdint>

namespace btr {

struct LegacyMutexInitOps {
    int (*initializeAttributes)(int*) noexcept;
    int (*setType)(int*, int) noexcept;
    int (*initialize)(void*, const int*) noexcept;
    int (*destroyAttributes)(int*) noexcept;
};

using LegacyMutexOperation = int (*)(void*) noexcept;

void initializeLegacyMutex(void* mutex, const LegacyMutexInitOps& ops) noexcept;
void destroyLegacyMutex(void* mutex, LegacyMutexOperation destroy) noexcept;
bool lockLegacyMutex(void* mutex, LegacyMutexOperation lock) noexcept;
bool tryLockLegacyMutex(void* mutex, LegacyMutexOperation tryLock) noexcept;
bool unlockLegacyMutex(void* mutex, LegacyMutexOperation unlock) noexcept;

using LegacyConditionOperation = int (*)(void*) noexcept;
using LegacyConditionWait = int (*)(void*, void*) noexcept;

void constructLegacyCondition(std::uint32_t& condition) noexcept;
void destroyLegacyCondition(void* condition, LegacyConditionOperation destroy) noexcept;
void waitLegacyCondition(void* condition, void* const& mutex, LegacyConditionWait wait, void (*raise)(int));
void notifyLegacyCondition(void* condition, LegacyConditionOperation notify, void (*raise)(int));

struct LegacyConditionAny {
    std::uint32_t condition;
    std::uint32_t mutex;
};

void constructLegacyConditionAny(LegacyConditionAny& object) noexcept;
void destroyLegacyConditionAny(LegacyConditionAny& object, LegacyConditionOperation destroy) noexcept;

struct LegacyFutureResult;

struct LegacyFutureState {
    const void* const* dispatch;
    LegacyFutureResult* result;
    std::uint32_t reserved;
    std::uint32_t condition;
};

void destroyLegacyFutureState(LegacyFutureState& state, const void* const* dispatch, LegacyConditionOperation destroyCondition);
void deleteLegacyFutureState(LegacyFutureState& state, const void* const* dispatch, LegacyConditionOperation destroyCondition,
    void (*release)(void*) noexcept);
void runLegacyFutureStateBaseHook(LegacyFutureState*) noexcept;

struct LegacyThreadClockSample {
    std::int32_t seconds;
    std::int32_t nanoseconds;
};

using LegacyThreadClock = int (*)(int, LegacyThreadClockSample*) noexcept;
using LegacyThreadSleep = int (*)(std::uint32_t) noexcept;
using LegacyThreadYield = int (*)() noexcept;

void sleepLegacyThread(std::uint32_t milliseconds, LegacyThreadSleep sleep) noexcept;
void yieldLegacyThread(LegacyThreadYield yield) noexcept;
std::uint32_t legacyThreadCurrentTime(LegacyThreadClock clock) noexcept;
void niceSleepLegacyThread(std::uint32_t milliseconds, LegacyThreadClock clock,
    LegacyThreadSleep sleep, LegacyThreadYield yield) noexcept;

using LegacyStaticGuard = std::atomic<std::uint32_t>;

struct LegacyGuardWaitOps {
    void (*wait)(LegacyStaticGuard& guard, std::uint32_t expected) noexcept;
    void (*wakeAll)(LegacyStaticGuard& guard) noexcept;
};

bool acquireLegacyStaticGuard(LegacyStaticGuard& guard, const LegacyGuardWaitOps& ops) noexcept;
void abortLegacyStaticGuard(LegacyStaticGuard& guard, const LegacyGuardWaitOps& ops) noexcept;
void releaseLegacyStaticGuard(LegacyStaticGuard& guard, const LegacyGuardWaitOps& ops) noexcept;
std::uint32_t& legacyLocaleMutex(std::uint32_t& mutex, LegacyStaticGuard& guard, const LegacyGuardWaitOps& ops) noexcept;

struct LegacyRunnable;
struct LegacyRunnableDispatch {
    void (*destroy)(LegacyRunnable*);
    void (*deleteObject)(LegacyRunnable*);
    std::uintptr_t (*run)(LegacyRunnable*);
};

struct LegacyRunnable {
    const LegacyRunnableDispatch* dispatch;
    std::uint32_t references;
};

struct LegacyThread;
struct LegacyThreadDispatch {
    void (*destroy)(LegacyThread*);
    void (*deleteObject)(LegacyThread*);
    std::uintptr_t (*run)(LegacyThread*);
};

struct LegacyThread {
    const LegacyThreadDispatch* dispatch;
    LegacyRunnable* runnable;
    std::uintptr_t result;
    std::uint8_t completed;
    std::uint8_t detached;
    std::uintptr_t handle;
};

using LegacyThreadEntry = std::uintptr_t (*)(LegacyThread*);
using LegacyThreadJoin = int (*)(std::uintptr_t, void**) noexcept;
using LegacyThreadRelease = void (*)(void*) noexcept;

struct LegacyThreadStartOps {
    int (*initializeAttributes)(void*) noexcept;
    int (*setScope)(void*, int) noexcept;
    int (*setDetachState)(void*, int) noexcept;
    int (*create)(std::uintptr_t*, const void*, LegacyThreadEntry, LegacyThread*) noexcept;
    int (*destroyAttributes)(void*) noexcept;
};

void initializeLegacyThread(LegacyThread& thread, const LegacyThreadDispatch* dispatch) noexcept;
void initializeLegacyRunnableThread(LegacyThread& thread, const LegacyThreadDispatch* dispatch,
    LegacyRunnable* runnable) noexcept;
void destroyLegacyRunnable(LegacyRunnable& runnable, const LegacyRunnableDispatch* baseDispatch) noexcept;
void deleteLegacyRunnable(LegacyRunnable& runnable, const LegacyRunnableDispatch* baseDispatch,
    LegacyThreadRelease release) noexcept;
void destroyLegacyThread(LegacyThread& thread, const LegacyThreadDispatch* dispatch);
void deleteLegacyThread(LegacyThread& thread, const LegacyThreadDispatch* dispatch, LegacyThreadRelease release);
std::uintptr_t runLegacyThread(LegacyThread*) noexcept;
void completeLegacyThread(LegacyThread& thread) noexcept;
std::uintptr_t callLegacyThread(LegacyThread* thread);
std::uintptr_t callLegacyRunnableThread(LegacyThread* thread);
void startLegacyThread(LegacyThread& thread, void* attributes, const LegacyThreadStartOps& ops) noexcept;
std::uintptr_t joinLegacyThread(LegacyThread& thread, LegacyThreadJoin join) noexcept;

}

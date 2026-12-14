#include "legacy_thread.hpp"
#include "engine_ref.hpp"
#include "legacy_exception.hpp"
#include <exception>

namespace btr {

void initializeLegacyMutex(void* mutex, const LegacyMutexInitOps& ops) noexcept {
    int attributes = 0;
    ops.initializeAttributes(&attributes);
    ops.setType(&attributes, 1);
    ops.initialize(mutex, &attributes);
    ops.destroyAttributes(&attributes);
}

void destroyLegacyMutex(void* mutex, LegacyMutexOperation destroy) noexcept {
    destroy(mutex);
}

bool lockLegacyMutex(void* mutex, LegacyMutexOperation lock) noexcept {
    return lock(mutex) == 0;
}

bool tryLockLegacyMutex(void* mutex, LegacyMutexOperation tryLock) noexcept {
    return tryLock(mutex) == 0;
}

bool unlockLegacyMutex(void* mutex, LegacyMutexOperation unlock) noexcept {
    return unlock(mutex) == 0;
}

void constructLegacyCondition(std::uint32_t& condition) noexcept {
    condition = 0;
}

void destroyLegacyCondition(void* condition, LegacyConditionOperation destroy) noexcept {
    destroy(condition);
}

void constructLegacyConditionAny(LegacyConditionAny& object) noexcept {
    object = {};
}

void destroyLegacyConditionAny(LegacyConditionAny& object, LegacyConditionOperation destroy) noexcept {
    destroyLegacyCondition(&object.condition, destroy);
}

void waitLegacyCondition(void* condition, void* const& mutex, LegacyConditionWait wait, void (*raise)(int)) {
    if (const auto status = wait(condition, mutex)) {
        raise(status);
        std::terminate();
    }
}

void notifyLegacyCondition(void* condition, LegacyConditionOperation notify, void (*raise)(int)) {
    if (const auto status = notify(condition)) {
        raise(status);
        std::terminate();
    }
}

void destroyLegacyFutureState(LegacyFutureState& state, const void* const* dispatch, LegacyConditionOperation destroyCondition) {
    state.dispatch = dispatch;
    destroyLegacyCondition(&state.condition, destroyCondition);
    if (auto* result = state.result) result->dispatch->destroy(result);
    state.result = nullptr;
}

void deleteLegacyFutureState(LegacyFutureState& state, const void* const* dispatch, LegacyConditionOperation destroyCondition,
        void (*release)(void*) noexcept) {
    destroyLegacyFutureState(state, dispatch, destroyCondition);
    release(&state);
}

void runLegacyFutureStateBaseHook(LegacyFutureState*) noexcept {}

void sleepLegacyThread(std::uint32_t milliseconds, LegacyThreadSleep sleep) noexcept {
    sleep(milliseconds * 1000u);
}

void yieldLegacyThread(LegacyThreadYield yield) noexcept {
    yield();
}

std::uint32_t legacyThreadCurrentTime(LegacyThreadClock clock) noexcept {
    LegacyThreadClockSample time{};
    clock(1, &time);
    return static_cast<std::uint32_t>(time.seconds) * 1000u +
        static_cast<std::uint32_t>(time.nanoseconds / 1000000);
}

void niceSleepLegacyThread(std::uint32_t milliseconds, LegacyThreadClock clock,
    LegacyThreadSleep sleep, LegacyThreadYield yield) noexcept {
    const std::uint32_t deadline = legacyThreadCurrentTime(clock) + milliseconds;
    constexpr std::uint32_t yieldWindow = 10;
    if (milliseconds > yieldWindow) sleepLegacyThread(milliseconds - yieldWindow, sleep);
    while (legacyThreadCurrentTime(clock) < deadline) yieldLegacyThread(yield);
}

namespace {
constexpr std::uint32_t guardReady = 1, guardInitializing = 0x100, guardHasWaiters = 0x10000;
}

bool acquireLegacyStaticGuard(LegacyStaticGuard& guard, const LegacyGuardWaitOps& ops) noexcept {
    if (guard.load(std::memory_order_acquire) & 0xffu) return false;
    for (;;) {
        std::uint32_t pending = 0;
        if (guard.compare_exchange_strong(pending, guardInitializing, std::memory_order_acquire)) return true;
        if (pending == guardReady) return false;
        if (pending == guardInitializing) {
            const auto waiting = guardInitializing | guardHasWaiters;
            if (!guard.compare_exchange_strong(pending, waiting, std::memory_order_acquire)) {
                if (pending == guardReady) return false;
                if (pending == 0) continue;
            }
            pending = waiting;
        }
        ops.wait(guard, pending);
    }
}

void abortLegacyStaticGuard(LegacyStaticGuard& guard, const LegacyGuardWaitOps& ops) noexcept {
    if (guard.exchange(0, std::memory_order_release) & guardHasWaiters) ops.wakeAll(guard);
}

void releaseLegacyStaticGuard(LegacyStaticGuard& guard, const LegacyGuardWaitOps& ops) noexcept {
    if (guard.exchange(guardReady, std::memory_order_release) & guardHasWaiters) ops.wakeAll(guard);
}

namespace {

#if defined(_MSC_VER)
__declspec(noinline)
#else
[[gnu::noinline, gnu::cold]]
#endif
std::uint32_t& initializeLegacyLocaleMutex(std::uint32_t& mutex, LegacyStaticGuard& guard,
        const LegacyGuardWaitOps& ops) noexcept {
    if (acquireLegacyStaticGuard(guard, ops)) {
        mutex = 0;
        releaseLegacyStaticGuard(guard, ops);
    }
    return mutex;
}

}  // namespace

std::uint32_t& legacyLocaleMutex(std::uint32_t& mutex, LegacyStaticGuard& guard, const LegacyGuardWaitOps& ops) noexcept {
    if (guard.load(std::memory_order_acquire) & guardReady) return mutex;
    return initializeLegacyLocaleMutex(mutex, guard, ops);
}

void initializeLegacyThread(LegacyThread& thread, const LegacyThreadDispatch* dispatch) noexcept {
    initializeLegacyRunnableThread(thread, dispatch, nullptr);
}

void initializeLegacyRunnableThread(LegacyThread& thread, const LegacyThreadDispatch* dispatch,
    LegacyRunnable* runnable) noexcept {
    thread.dispatch = dispatch;
    thread.runnable = runnable;
    if (runnable) ++runnable->references;
    thread.result = 0;
    thread.completed = 0;
    thread.detached = 0;
}

void destroyLegacyRunnable(LegacyRunnable& runnable, const LegacyRunnableDispatch* baseDispatch) noexcept {
    destroyEngineRefObject(runnable, baseDispatch);
}

void deleteLegacyRunnable(LegacyRunnable& runnable, const LegacyRunnableDispatch* baseDispatch,
    LegacyThreadRelease release) noexcept {
    deleteEngineRefObject(runnable, baseDispatch, release);
}

void destroyLegacyThread(LegacyThread& thread, const LegacyThreadDispatch* dispatch) {
    thread.dispatch = dispatch;
    if (auto* runnable = thread.runnable) {
        if (--runnable->references == 0) runnable->dispatch->deleteObject(runnable);
        thread.runnable = nullptr;
    }
}

void deleteLegacyThread(LegacyThread& thread, const LegacyThreadDispatch* dispatch, LegacyThreadRelease release) {
    destroyLegacyThread(thread, dispatch);
    release(&thread);
}

std::uintptr_t runLegacyThread(LegacyThread*) noexcept {
    return 0;
}

void completeLegacyThread(LegacyThread& thread) noexcept {
    thread.completed = 1;
}

std::uintptr_t callLegacyThread(LegacyThread* thread) {
    thread->result = thread->dispatch->run(thread);
    completeLegacyThread(*thread);
    return thread->result;
}

std::uintptr_t callLegacyRunnableThread(LegacyThread* thread) {
    auto* runnable = thread->runnable;
    thread->result = runnable->dispatch->run(runnable);
    completeLegacyThread(*thread);
    return thread->result;
}

void startLegacyThread(LegacyThread& thread, void* attributes, const LegacyThreadStartOps& ops) noexcept {
    ops.initializeAttributes(attributes);
    ops.setScope(attributes, 0);
    if (thread.detached) ops.setDetachState(attributes, 1);
    ops.create(&thread.handle, attributes, thread.runnable ? callLegacyRunnableThread : callLegacyThread, &thread);
    ops.destroyAttributes(attributes);
}

std::uintptr_t joinLegacyThread(LegacyThread& thread, LegacyThreadJoin join) noexcept {
    join(thread.handle, nullptr);
    return thread.result;
}

}

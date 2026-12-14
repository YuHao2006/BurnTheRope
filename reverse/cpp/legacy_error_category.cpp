#include "legacy_error_category.hpp"
#include "level_definition.hpp"
#include <cstring>
#include <iterator>
#include <string_view>

namespace btr {
namespace {

const LegacyErrorCategoryDispatch genericDispatch{legacyDefaultCondition};
const LegacyErrorCategoryDispatch systemDispatch{legacyDefaultCondition};
const LegacyErrorCategoryDispatch futureDispatch{legacyDefaultCondition};
const LegacyErrorCategoryDispatch baseDispatch{legacyDefaultCondition};

#if defined(_MSC_VER)
__declspec(noinline)
#else
[[gnu::noinline, gnu::cold]]
#endif
const LegacyErrorCategory& initializeLegacyFutureCategory(LegacyErrorCategory& category, LegacyStaticGuard& guard,
        const LegacyGuardWaitOps& wait, LegacyFutureCategoryCleanup cleanup, void* context) {
    if (!acquireLegacyStaticGuard(guard, wait)) return category;
    category.dispatch = &futureDispatch;
    releaseLegacyStaticGuard(guard, wait);
    cleanup(context, category, destroyLegacyErrorCategory);
    return category;
}

}  // namespace

void initializeLegacyErrorCategories(LegacyErrorCategories& categories, LegacyErrorCategoryCleanup cleanup, void* context) {
    categories.generic.dispatch = &genericDispatch;
    cleanup(context, categories.generic);
    categories.system.dispatch = &systemDispatch;
    cleanup(context, categories.system);
}

const LegacyErrorCategory& legacyGenericCategory(const LegacyErrorCategories& categories) noexcept { return categories.generic; }
const LegacyErrorCategory& legacySystemCategory(const LegacyErrorCategories& categories) noexcept { return categories.system; }
const char* legacyGenericCategoryName() noexcept { return "generic"; }
const char* legacySystemCategoryName() noexcept { return "system"; }
const char* legacyFutureCategoryName() noexcept { return "future"; }
std::string legacyErrorCategoryMessage(int code) { return std::strerror(code); }

void initializeLegacyErrorCategoryBase(LegacyErrorCategory& category) noexcept {
    category.dispatch = &baseDispatch;
}

const LegacyErrorCategory& legacyFutureCategory(LegacyErrorCategory& category, LegacyStaticGuard& guard,
        const LegacyGuardWaitOps& wait, LegacyFutureCategoryCleanup cleanup, void* context) {
    if (guard.load(std::memory_order_acquire) & 1u) return category;
    return initializeLegacyFutureCategory(category, guard, wait, cleanup, context);
}

const char*& legacyFutureCategoryMessage(const char*& result, int code,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    constexpr std::string_view messages[]{"Unknown error", "Future already retrieved", "Promise already satisfied",
        "No associated state", "Broken promise"};
    const auto index = static_cast<unsigned>(code);
    const auto message = messages[index < std::size(messages) ? index : 0];
    result = empty.characters();
    return assignLegacyNarrowStringRange(result, message.data(), static_cast<std::uint32_t>(message.size()), empty, allocate, release);
}

LegacyErrorCode legacyDefaultCondition(const LegacyErrorCategory& category, int code) noexcept {
    return {code, &category};
}

LegacyErrorCode legacyConditionForCode(const LegacyErrorCode& code) {
    return code.category->dispatch->defaultCondition(*code.category, code.value);
}

bool legacyEquivalentCondition(const LegacyErrorCategory& category, int code, const LegacyErrorCode& condition) {
    const auto mapped = category.dispatch->defaultCondition(category, code);
    return mapped.category == condition.category && mapped.value == condition.value;
}

bool legacyEquivalentCode(const LegacyErrorCategory& category, const LegacyErrorCode& code, int condition) noexcept {
    return code.category == &category && code.value == condition;
}

void destroyLegacyErrorCategory(LegacyErrorCategory& category) noexcept { initializeLegacyErrorCategoryBase(category); }

void deleteLegacyErrorCategory(LegacyErrorCategory& category, void (*release)(void*)) {
    destroyLegacyErrorCategory(category);
    release(&category);
}

}  // namespace btr

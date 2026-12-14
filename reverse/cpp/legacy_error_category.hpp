#pragma once

#include "legacy_thread.hpp"
#include <cstddef>
#include <string>

namespace btr {

struct LegacyErrorCategory;

struct LegacyErrorCode {
    int value;
    const LegacyErrorCategory* category;
};

struct LegacyErrorCategoryDispatch {
    LegacyErrorCode (*defaultCondition)(const LegacyErrorCategory&, int);
};

struct LegacyErrorCategory {
    const LegacyErrorCategoryDispatch* dispatch;
};

struct LegacyErrorCategories {
    LegacyErrorCategory generic, system;
};

struct LegacyNarrowStringStorage;
using LegacyFutureCategoryCleanup = void (*)(void* context, LegacyErrorCategory&, void (*)(LegacyErrorCategory&) noexcept);
const LegacyErrorCategory& legacyFutureCategory(LegacyErrorCategory& category, LegacyStaticGuard& guard,
    const LegacyGuardWaitOps& wait, LegacyFutureCategoryCleanup cleanup, void* context);
const char* legacyFutureCategoryName() noexcept;
const char*& legacyFutureCategoryMessage(const char*& result, int code,
    const LegacyNarrowStringStorage& empty, void* (*allocate)(std::size_t), void (*release)(void*) noexcept);
void initializeLegacyErrorCategoryBase(LegacyErrorCategory&) noexcept;

using LegacyErrorCategoryCleanup = void (*)(void* context, LegacyErrorCategory&);
void initializeLegacyErrorCategories(LegacyErrorCategories&, LegacyErrorCategoryCleanup, void* context);
const LegacyErrorCategory& legacyGenericCategory(const LegacyErrorCategories&) noexcept;
const LegacyErrorCategory& legacySystemCategory(const LegacyErrorCategories&) noexcept;
const char* legacyGenericCategoryName() noexcept;
const char* legacySystemCategoryName() noexcept;
std::string legacyErrorCategoryMessage(int code);
LegacyErrorCode legacyDefaultCondition(const LegacyErrorCategory&, int code) noexcept;
LegacyErrorCode legacyConditionForCode(const LegacyErrorCode&);
bool legacyEquivalentCondition(const LegacyErrorCategory&, int code, const LegacyErrorCode& condition);
bool legacyEquivalentCode(const LegacyErrorCategory&, const LegacyErrorCode& code, int condition) noexcept;
void destroyLegacyErrorCategory(LegacyErrorCategory&) noexcept;
void deleteLegacyErrorCategory(LegacyErrorCategory&, void (*release)(void*));

}  // namespace btr

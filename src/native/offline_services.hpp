#pragma once

#include <android/log.h>
#include <string_view>

inline void recordAndroidOfflineAction(std::string_view action, std::string_view detail = {}) noexcept {
    if (detail.empty()) {
        __android_log_print(ANDROID_LOG_INFO, "BurnTheRopeOffline", "%.*s",
            static_cast<int>(action.size()), action.data());
        return;
    }
    __android_log_print(ANDROID_LOG_INFO, "BurnTheRopeOffline", "%.*s %.*s",
        static_cast<int>(action.size()), action.data(), static_cast<int>(detail.size()), detail.data());
}


#pragma once

#include "legacy_curl_list.hpp"

#include <cstdint>

namespace btr {

#if defined(__arm__) || defined(_M_ARM)
using LegacyCurlFileSize = long;
#else
using LegacyCurlFileSize = std::int64_t;
#endif

struct LegacyCurlFileInfo {
    char* filename;
    unsigned type;
    std::intptr_t modifiedTime;
    unsigned permissions;
    int userId;
    int groupId;
    LegacyCurlFileSize size;
    long hardlinks;
    struct {
        char* time;
        char* permissions;
        char* user;
        char* group;
        char* linkTarget;
    } strings;
    unsigned flags;
    char* buffer;
    std::size_t capacity;
    std::size_t used;
};

struct LegacyCurlWildcard {
    unsigned state;
    char* path;
    char* pattern;
    LegacyCurlList* files;
    void* custom;
    void (*destroyCustom)(void*);
    void* fileCallbackData;
};

struct LegacyCurlWildcardMemory {
    void* (*allocate)(std::size_t);
    void (*release)(void*);
};

LegacyCurlFileInfo* allocateLegacyCurlFileInfo(void* (*allocate)(std::size_t));
void destroyLegacyCurlFileInfo(LegacyCurlFileInfo* info, void (*release)(void*));
int initializeLegacyCurlWildcard(LegacyCurlWildcard& state, const LegacyCurlWildcardMemory& memory);
void destroyLegacyCurlWildcard(LegacyCurlWildcard* state, const LegacyCurlWildcardMemory& memory);
char* copyLegacyCurlEnvironmentValue(const char* name, const char* (*get)(const char*), char* (*duplicate)(const char*));

} // namespace btr

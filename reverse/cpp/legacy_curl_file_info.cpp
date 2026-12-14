#include "legacy_curl_file_info.hpp"

#include <cstring>
#include <new>

namespace btr {
namespace {

void destroyListFile(void* context, void* value) {
    const auto release = *static_cast<void (**)(void*)>(context);
    destroyLegacyCurlFileInfo(static_cast<LegacyCurlFileInfo*>(value), release);
}

} // namespace

LegacyCurlFileInfo* allocateLegacyCurlFileInfo(void* (*allocate)(std::size_t)) {
    auto* storage = allocate(sizeof(LegacyCurlFileInfo));
    if (!storage) return nullptr;
    std::memset(storage, 0, sizeof(LegacyCurlFileInfo));
    return ::new (storage) LegacyCurlFileInfo;
}

void destroyLegacyCurlFileInfo(LegacyCurlFileInfo* info, void (*release)(void*)) {
    if (!info) return;
    if (info->buffer) release(info->buffer);
    release(info);
}

int initializeLegacyCurlWildcard(LegacyCurlWildcard& state, const LegacyCurlWildcardMemory& memory) {
    state.files = allocateLegacyCurlList(destroyListFile, memory.allocate);
    return state.files ? 0 : 27;
}

void destroyLegacyCurlWildcard(LegacyCurlWildcard* state, const LegacyCurlWildcardMemory& memory) {
    if (!state) return;
    if (state->destroyCustom) {
        state->destroyCustom(state->custom);
        state->destroyCustom = nullptr;
        state->custom = nullptr;
    }
    if (state->files) {
        auto release = memory.release;
        destroyLegacyCurlList(state->files, &release, release);
        state->files = nullptr;
    }
    if (state->path) {
        memory.release(state->path);
        state->path = nullptr;
    }
    if (state->pattern) {
        memory.release(state->pattern);
        state->pattern = nullptr;
    }
    state->fileCallbackData = nullptr;
    state->state = 0;
}

char* copyLegacyCurlEnvironmentValue(const char* name, const char* (*get)(const char*), char* (*duplicate)(const char*)) {
    const char* value = get(name);
    return value && *value ? duplicate(value) : nullptr;
}

} // namespace btr

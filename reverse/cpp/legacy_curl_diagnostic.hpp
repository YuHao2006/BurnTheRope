#pragma once

#include "legacy_curl_format.hpp"

#include <cstdint>

namespace btr {

struct LegacyCurlDiagnosticState {
    void* session;
    void* file;
    void* userData;
    int (*callback)(void*, std::uint32_t, const char*, std::size_t, void*);
    char* firstError;
    bool firstErrorWritten;
    bool verbose;
    bool showHost;
};

struct LegacyCurlDiagnosticEffects {
    std::size_t (*write)(const void*, std::size_t, std::size_t, void*);
    LegacyCurlFormatEngine format = renderLegacyCurlFormat;
};

int dispatchLegacyCurlDiagnostic(const LegacyCurlDiagnosticState& state, std::uint32_t kind,
    const char* text, std::size_t length, const LegacyCurlDiagnosticEffects& effects);
void emitLegacyCurlDiagnostic(const LegacyCurlDiagnosticState& state, std::uint32_t kind,
    const char* text, std::size_t length, const char* host, const LegacyCurlDiagnosticEffects& effects);
void logLegacyCurlInfo(const LegacyCurlDiagnosticState* state, const LegacyCurlDiagnosticEffects& effects,
                       const char* format, ...);
void logLegacyCurlFailure(LegacyCurlDiagnosticState& state, char (&scratch)[16384],
                          const LegacyCurlDiagnosticEffects& effects, const char* format, ...);

} // namespace btr

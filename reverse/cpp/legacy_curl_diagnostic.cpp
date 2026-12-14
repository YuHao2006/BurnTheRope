#include "legacy_curl_diagnostic.hpp"

#include <algorithm>
#include <cstring>
#include <string_view>

namespace btr {

int dispatchLegacyCurlDiagnostic(const LegacyCurlDiagnosticState& state, std::uint32_t kind,
    const char* text, std::size_t length, const LegacyCurlDiagnosticEffects& effects) {
    if (state.callback) return state.callback(state.session, kind, text, length, state.userData);
    constexpr char prefixes[][3]{"* ", "< ", "> "};
    if (kind < 3) {
        effects.write(prefixes[kind], 2, 1, state.file);
        effects.write(text, length, 1, state.file);
    }
    return 0;
}

void emitLegacyCurlDiagnostic(const LegacyCurlDiagnosticState& state, std::uint32_t kind,
    const char* text, std::size_t length, const char* host, const LegacyCurlDiagnosticEffects& effects) {
    if (state.showHost && host && kind >= 1 && kind <= 4) {
        char label[160];
        const std::string_view prefix = kind == 1 ? "[Header from " : kind == 2 ? "[Header to " :
            kind == 3 ? "[Data from " : "[Data to ";
        std::memcpy(label, prefix.data(), prefix.size());
        std::size_t count = prefix.size();
        while (count < sizeof(label) - 1 && *host) label[count++] = *host++;
        if (count < sizeof(label) - 1) label[count++] = ']';
        label[count] = '\0';
        if (dispatchLegacyCurlDiagnostic(state, 0, label, count, effects)) return;
    }
    dispatchLegacyCurlDiagnostic(state, kind, text, length, effects);
}

void logLegacyCurlInfo(const LegacyCurlDiagnosticState* state, const LegacyCurlDiagnosticEffects& effects,
                       const char* format, ...) {
    if (!state || !state->verbose) return;
    char text[2049];
    std::va_list arguments;
    va_start(arguments, format);
    legacyCurlVFormatBounded(text, sizeof(text), effects.format, format, arguments);
    va_end(arguments);
    dispatchLegacyCurlDiagnostic(*state, 0, text, std::strlen(text), effects);
}

void logLegacyCurlFailure(LegacyCurlDiagnosticState& state, char (&scratch)[16384],
                          const LegacyCurlDiagnosticEffects& effects, const char* format, ...) {
    std::va_list arguments;
    va_start(arguments, format);
    legacyCurlVFormatBounded(scratch, sizeof(scratch), effects.format, format, arguments);
    va_end(arguments);
    const bool remember = state.firstError && !state.firstErrorWritten;
    if (!remember && !state.verbose) return;
    auto length = std::strlen(scratch);
    if (remember) {
        const auto copied = std::min(length, std::size_t{255});
        std::memmove(state.firstError, scratch, copied);
        state.firstError[copied] = '\0';
        state.firstErrorWritten = true;
    }
    if (!state.verbose) return;
    if (length < sizeof(scratch) - 1) {
        scratch[length++] = '\n';
        scratch[length] = '\0';
    }
    dispatchLegacyCurlDiagnostic(state, 0, scratch, length, effects);
}

} // namespace btr

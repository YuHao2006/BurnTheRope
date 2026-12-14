#pragma once

#include <cstddef>

namespace btr {

const char* legacyCurlEasyError(int code) noexcept;
const char* legacyCurlMultiError(int code) noexcept;
const char* legacyCurlShareError(int code) noexcept;

char* formatLegacyCurlSystemError(char (&buffer)[256], int code, int& errorNumber,
                                 int (*describe)(int, char*, std::size_t));

} // namespace btr

#pragma once

#include <cstddef>

namespace btr {

void decodeLegacyBase64Block(unsigned char* output, const char* input) noexcept;
std::size_t decodeLegacyBase64(const char* input, unsigned char*& output, void* (*allocate)(std::size_t));
std::size_t encodeLegacyBase64(const char* input, std::size_t length, char*& output, void* (*allocate)(std::size_t));

} // namespace btr

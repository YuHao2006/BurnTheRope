#pragma once

#include <cstddef>
#include <cstdint>

namespace btr {

enum class LegacyCurlSessionAbi { x86, arm };

// Addresses stored inside the original layout are 32-bit tokens. The byte
// storage and callback context can live anywhere in the host address space.
struct LegacyCurlSessionImage {
    std::uint32_t address;
    std::byte* bytes;
};

struct LegacyCurlSessionDefaults {
    std::uint32_t standardInput;
    std::uint32_t standardOutput;
    std::uint32_t standardError;
    std::uint32_t writeFunction;
    std::uint32_t readFunction;
};

struct LegacyCurlSessionMemory {
    void* context;
    LegacyCurlSessionImage (*allocateZeroed)(void*, std::size_t, std::size_t);
    std::uint32_t (*allocate)(void*, std::size_t);
    std::uint32_t (*duplicateString)(void*, std::uint32_t);
    void (*release)(void*, std::uint32_t);
};

struct LegacyCurlSessionCloneEffects {
    void* context;
    std::uint32_t (*readWord)(void*, std::uint32_t address, std::size_t offset);
    std::uint32_t (*initializeCookieJar)(void*, std::uint32_t sourceSession, std::uint32_t filename,
                                         std::uint32_t destinationJar, std::uint8_t newSession);
    std::uint32_t (*duplicateList)(void*, std::uint32_t);
    void (*freeList)(void*, std::uint32_t);
    void (*removeConnectionCache)(void*, std::uint32_t);
};

int replaceLegacyCurlSessionString(std::byte* slot, std::uint32_t source, const LegacyCurlSessionMemory& memory);
void freeLegacyCurlSessionSettings(std::byte* session, LegacyCurlSessionAbi abi, const LegacyCurlSessionMemory& memory);
int duplicateLegacyCurlSessionSettings(std::byte* destination, const std::byte* source, LegacyCurlSessionAbi abi,
                                       const LegacyCurlSessionMemory& memory);
int initializeLegacyCurlUserSettings(std::byte* settings, LegacyCurlSessionAbi abi, const LegacyCurlSessionDefaults& defaults);
void initializeLegacyCurlHandleData(std::byte* session, LegacyCurlSessionAbi abi);
void attachLegacyCurlMulti(std::byte* session, LegacyCurlSessionAbi abi, std::uint32_t multi);
void resetLegacyCurlSession(std::byte* session, LegacyCurlSessionAbi abi, const LegacyCurlSessionDefaults& defaults,
                            const LegacyCurlSessionMemory& memory);
int openLegacyCurlSession(LegacyCurlSessionImage& output, LegacyCurlSessionAbi abi, const LegacyCurlSessionDefaults& defaults,
                          const LegacyCurlSessionMemory& memory);
LegacyCurlSessionImage duplicateLegacyCurlSession(LegacyCurlSessionImage source, LegacyCurlSessionAbi abi,
                                                  const LegacyCurlSessionMemory& memory,
                                                  const LegacyCurlSessionCloneEffects& effects);

} // namespace btr

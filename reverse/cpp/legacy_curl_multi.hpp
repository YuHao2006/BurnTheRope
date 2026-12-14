#pragma once

#include "legacy_curl_runtime.hpp"
#include "legacy_date.hpp"

namespace btr {

std::size_t indexLegacyCurlSocketKey(const void* key, std::size_t length, std::size_t slots) noexcept;
std::size_t compareLegacyCurlSocketKeys(const void* left, std::size_t leftLength,
    const void* right, std::size_t rightLength) noexcept;
void destroyLegacyCurlSocketEntry(void* entry, void (*release)(void*));
void keepLegacyCurlMultiMessage(void* user, void* message) noexcept;
void destroyLegacyCurlMultiTimer(void* user, void* timer, void (*release)(void*));

struct LegacyCurlMultiMembershipEffects {
    LegacyCurlMultiStorage storage;
    std::uint32_t timerDestructor;
    std::uint32_t (*allocateList)(void*, std::uint32_t destructor);
    LegacyCurlRuntimeImage (*allocateZeroed)(void*, std::size_t, std::size_t);
    void (*destroyHash)(void*, std::uint32_t);
    void (*removeCache)(void*, std::uint32_t);
    void (*expire)(void*, std::uint32_t session, int milliseconds);
    int (*resizeCache)(void*, std::uint32_t session, std::uint32_t cache, int maximum);
    int (*removeHandle)(void*, std::uint32_t multi, std::uint32_t session);
    void (*notify)(void*, std::uint32_t multi);
    void (*destroyList)(void*, std::uint32_t list, std::uint32_t user);
    void (*finish)(void*, std::uint32_t connectionSlot, int status, bool premature);
    void (*removePipelines)(void*, std::uint32_t session, std::uint32_t connection);
    void (*disconnect)(void*, std::uint32_t connection, int premature);
    void (*reportDelayed)(void*, std::uint32_t session, std::uint32_t closing);
    void (*close)(void*, std::uint32_t session);
    void (*updateSockets)(void*, std::uint32_t multi, std::uint32_t node);
    void (*removeMessage)(void*, std::uint32_t list, std::uint32_t node, std::uint32_t user);
};

int addLegacyCurlMultiHandle(LegacyCurlRuntimeImage multi, LegacyCurlSessionImage session, LegacyCurlSessionAbi abi,
                             const LegacyCurlMultiMembershipEffects& effects);
int removeLegacyCurlMultiHandle(LegacyCurlRuntimeImage multi, LegacyCurlSessionImage session, LegacyCurlSessionAbi abi,
                                const LegacyCurlMultiMembershipEffects& effects);

enum class LegacyCurlSocketPhase { connecting, doing, active };

struct LegacyCurlMultiInterestEffects {
    LegacyCurlMultiStorage storage;
    std::uint32_t (*query)(void*, LegacyCurlSocketPhase, std::uint32_t connection, int* sockets, int capacity);
};

std::uint32_t legacyCurlMultiInterest(const std::byte* node, LegacyCurlSessionAbi abi, int* sockets,
                                     const LegacyCurlMultiInterestEffects& effects);
int legacyCurlMultiFdSets(LegacyCurlRuntimeImage multi, LegacyCurlSessionAbi abi, std::byte* readSet,
                          std::byte* writeSet, int& maximum,
                          const LegacyCurlMultiInterestEffects& effects);

struct LegacyCurlMultiSocketTableEffects {
    LegacyCurlMultiInterestEffects interest;
    std::uint32_t (*pick)(void*, std::uint32_t table, int socket);
    LegacyCurlRuntimeImage (*allocateZeroed)(void*, std::size_t, std::size_t);
    std::uint32_t (*add)(void*, std::uint32_t table, int socket, std::uint32_t entry);
    void (*remove)(void*, std::uint32_t table, int socket);
    void (*notify)(void*, std::uint32_t callback, std::uint32_t session, int socket, std::uint32_t action,
                   std::uint32_t callbackUser, std::uint32_t socketUser);
};

void updateLegacyCurlMultiSocketTable(std::byte* multi, std::byte* node, LegacyCurlSessionAbi abi,
                                      const LegacyCurlMultiSocketTableEffects& effects);

struct LegacyCurlPipelineAdvanceEffects {
    LegacyCurlMultiStorage storage;
    void (*move)(void*, std::uint32_t source, std::uint32_t entry, std::uint32_t destination, std::uint32_t after);
    void (*progress)(void*, std::uint32_t session, int timer);
    LegacyCurlTimeval (*now)(void*);
    void (*expire)(void*, std::uint32_t session, int milliseconds);
};

int advanceLegacyCurlPipeline(std::byte* connection, const LegacyCurlPipelineAdvanceEffects& effects);

struct LegacyCurlMultiPerformEffects {
    LegacyCurlMultiStorage storage;
    LegacyCurlTimeval (*now)(void*);
    int (*initWildcard)(void*, std::uint32_t);
    void (*destroyWildcard)(void*, std::uint32_t);
    int (*run)(void*, std::uint32_t multi, LegacyCurlTimeval, std::uint32_t node);
    std::uint32_t (*splayBest)(void*, LegacyCurlTimeval, std::uint32_t root, std::uint32_t& expired);
    void (*advanceTimer)(void*, LegacyCurlTimeval, std::uint32_t rootSlot, std::uint32_t session);
    void (*notify)(void*, std::uint32_t multi);
};

int performLegacyCurlMulti(LegacyCurlRuntimeImage multi, LegacyCurlSessionAbi abi, std::uint32_t& running,
                           const LegacyCurlMultiPerformEffects& effects);

struct LegacyCurlMultiSocketStepEffects {
    LegacyCurlMultiStorage storage;
    LegacyCurlTimeval (*now)(void*);
    int (*perform)(void*, std::uint32_t multi, std::uint32_t& running);
    void (*updateSockets)(void*, std::uint32_t multi, std::uint32_t node);
    std::uint32_t (*pick)(void*, std::uint32_t table, int socket);
    int (*run)(void*, std::uint32_t multi, LegacyCurlTimeval, std::uint32_t node);
    std::uint32_t (*splayBest)(void*, LegacyCurlTimeval, std::uint32_t root, std::uint32_t& expired);
    void (*advanceTimer)(void*, LegacyCurlTimeval, std::uint32_t rootSlot, std::uint32_t session);
};

int stepLegacyCurlMultiSocket(LegacyCurlRuntimeImage multi, LegacyCurlSessionAbi abi, bool all, int socket,
                              std::uint32_t flags, std::uint32_t& running,
                              const LegacyCurlMultiSocketStepEffects& effects);

struct LegacyCurlMultiSocketDispatch {
    void* context;
    int (*step)(void*, std::uint32_t multi, bool all, int socket, std::uint32_t flags, std::uint32_t& running);
    void (*notify)(void*, std::uint32_t multi);
};

int legacyCurlMultiSocket(std::uint32_t multi, int socket, std::uint32_t& running, const LegacyCurlMultiSocketDispatch& dispatch);
int legacyCurlMultiSocketAction(std::uint32_t multi, int socket, std::uint32_t flags, std::uint32_t& running,
                                const LegacyCurlMultiSocketDispatch& dispatch);
int legacyCurlMultiSocketAll(std::uint32_t multi, std::uint32_t& running, const LegacyCurlMultiSocketDispatch& dispatch);

} // namespace btr

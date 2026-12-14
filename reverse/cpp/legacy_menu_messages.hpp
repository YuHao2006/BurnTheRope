#pragma once

#include "legacy_menu_assets.hpp"
#include "legacy_thread.hpp"
#include "rope_math.hpp"
#include <new>
#include <string>
#include <string_view>
#include <type_traits>
#include <utility>
#include <vector>

namespace btr {

struct LegacyMenuMessageBase {
    std::uintptr_t dispatch;
    std::int32_t listenerParameter;
};

inline LegacyMenuMessageBase* deserializeLegacyMenuBase(std::string_view) noexcept { return nullptr; }

class LegacyMessageTypeRegistry {
public:
    struct Entry {
        std::string name;
        LegacyMenuMessageBase* (*deserialize)(std::string_view);
    };

    std::size_t registerMessageType(std::string_view qualifiedName) {
        std::string name;
        name.reserve(qualifiedName.size() + 2);
        name.append(qualifiedName);
        name.append(" *");
        const auto id = types_.size();
        types_.push_back({std::move(name), deserializeLegacyMenuBase});
        return id;
    }

    const Entry& operator[](std::size_t id) const noexcept { return types_[id]; }
    std::size_t size() const noexcept { return types_.size(); }

private:
    std::vector<Entry> types_;
};

inline LegacyMessageTypeRegistry& legacyMessageTypeRegistry() {
    static LegacyMessageTypeRegistry registry;
    return registry;
}

struct LegacyMessageRegistryTables {
    LegacyMenuAssetArray<const char*> names;
    LegacyMenuAssetArray<std::uintptr_t> deserializers;
};

inline void destroyLegacyMessageRegistryTables(const LegacyMessageRegistryTables& tables,
        const LegacyMenuAssetOps& ops) noexcept {
    if (tables.deserializers.first) ops.releaseStorage(tables.deserializers.first);
    for (auto* name = tables.names.first; name != tables.names.last; ++name) ops.releaseString(*name);
    if (tables.names.first) ops.releaseStorage(tables.names.first);
}

struct LegacyNamedMenuMessage {
    LegacyMenuMessageBase base;
    const char* sender;
    const char* event;
};

struct LegacyScoreMenuMessage {
    LegacyNamedMenuMessage names;
    std::array<std::uint32_t, 4> payload;
};

template<std::size_t Count>
struct LegacyNamedValueMenuMessage {
    LegacyNamedMenuMessage names;
    std::array<std::uint32_t, Count> payload;
};

template<std::size_t Count>
struct LegacyStringMenuMessage {
    LegacyMenuMessageBase base;
    std::array<const char*, Count> strings;
};

struct LegacyMenuLoadPostMessage {
    LegacyMenuMessageBase base;
    std::uintptr_t menu;
    std::array<const char*, 3> strings;
};

struct LegacyMenuTimerMessage {
    LegacyMenuMessageBase base;
    std::array<const char*, 3> strings;
    std::uint32_t intervalBits;
};

struct LegacyPurchaseDetailsMessage {
    LegacyMenuMessageBase base;
    std::array<const char*, 3> strings;
    std::uint32_t priceBits;
};

struct LegacyBoughtCurrencyMessage {
    LegacyMenuMessageBase base;
    std::int32_t amount;
    std::array<const char*, 1> strings;
};

struct LegacyDownloadErrorMenuMessage {
    LegacyMenuMessageBase base;
    std::int32_t error;
    std::array<const char*, 1> strings;
};

struct LegacyDownloadFinishedMenuMessage {
    LegacyMenuMessageBase base;
    std::int32_t download;
    std::int32_t error;
    std::array<const char*, 2> strings;
};

struct LegacyPurchaseCompleteMessage {
    LegacyMenuMessageBase base;
    std::uint8_t success;
    std::array<const char*, 1> strings;
};

struct LegacyBoughtItemMessage {
    LegacyMenuMessageBase base;
    std::uint8_t success;
    std::int32_t reason;
    std::array<const char*, 1> strings;
    std::uint32_t priceBits;
};

struct LegacyScrollButtonMenuMessage {
    LegacyMenuMessageBase base;
    const char* sender;
    std::uint8_t enabled;
    const char* event;
};

struct LegacyLoadLevelMenuMessage {
    LegacyMenuMessageBase base;
    std::int32_t level;
    std::array<std::uint8_t, 3> flags;
    std::uint32_t scoreBeforeBonusBits;
};

template<class Value, std::size_t Count>
struct LegacyValueMenuMessage {
    LegacyMenuMessageBase base;
    std::array<Value, Count> payload;
};

struct LegacyMenuMessageNode : RopeListLink {
    LegacyMenuMessageBase* message;
};

struct LegacyMenuMessageQueue {
    RopeListLink& messages;
    void* mutex;
    std::uint8_t& pending;
    LegacyMutexOperation lock;
    LegacyMutexOperation unlock;
    void* (*allocate)(std::size_t);
};

inline void appendLegacyMenuMessage(const LegacyMenuMessageQueue& queue, LegacyMenuMessageBase& message) {
    auto* node = new (queue.allocate(sizeof(LegacyMenuMessageNode))) LegacyMenuMessageNode;
    node->message = &message;
    node->linkBefore(queue.messages);
}

template<class Message>
void postLegacyMenuMessage(const LegacyMenuMessageQueue& queue, const Message& message) {
    lockLegacyMutex(queue.mutex, queue.lock);
    queue.pending = 1;
    auto* copy = new (queue.allocate(sizeof(Message))) Message(message);
    if constexpr (std::is_same_v<Message, LegacyMenuMessageBase>) appendLegacyMenuMessage(queue, *copy);
    else appendLegacyMenuMessage(queue, copy->base);
    unlockLegacyMutex(queue.mutex, queue.unlock);
}

inline void postLegacyTapjoyPoints(const LegacyMenuMessageQueue& queue, std::uintptr_t dispatch, std::int32_t points) {
    postLegacyMenuMessage(queue, LegacyValueMenuMessage<std::int32_t, 1>{{dispatch, 0}, {points}});
}

inline void postLegacyMediationFailed(const LegacyMenuMessageQueue& queue, std::uintptr_t dispatch) {
    postLegacyMenuMessage(queue, LegacyMenuMessageBase{dispatch, 0});
}

inline void postLegacyMediationSucceeded(const LegacyMenuMessageQueue& queue, std::uintptr_t dispatch) {
    postLegacyMenuMessage(queue, LegacyMenuMessageBase{dispatch, 0});
}

inline void constructLegacyAdManager(void*) noexcept {}
inline void destroyLegacyAdManager(void*) noexcept {}

using LegacyAdManagerDestructor = void (*)(void*) noexcept;

struct LegacyAdManagerSingletonOps {
    const LegacyGuardWaitOps& guard;
    void* module;
    int (*registerDestructor)(LegacyAdManagerDestructor, void*, void*) noexcept;
    void (*construct)(void*) = constructLegacyAdManager;
};

inline void* legacyAdManagerSingleton(void* instance, LegacyStaticGuard& guard, const LegacyAdManagerSingletonOps& ops) {
    if (guard.load(std::memory_order_acquire) & 0xffu) return instance;
    if (!acquireLegacyStaticGuard(guard, ops.guard)) return instance;
    try {
        ops.construct(instance);
    } catch (...) {
        abortLegacyStaticGuard(guard, ops.guard);
        throw;
    }
    releaseLegacyStaticGuard(guard, ops.guard);
    ops.registerDestructor(destroyLegacyAdManager, instance, ops.module);
    return instance;
}

enum class LegacyAdUnwind { releaseResources, original };

struct LegacyAdStringOps {
    void* context;
    // Each conversion returns one owned string, including the shared empty representation.
    const char* (*convert)(void* context, void* javaString);
    void (*releaseString)(const char*) noexcept;
    void (*releaseStorage)(void*) noexcept;
    LegacyAdUnwind unwind = LegacyAdUnwind::releaseResources;
};

inline void postLegacyAdEvent(const LegacyMenuMessageQueue& queue, std::uintptr_t dispatch,
        const std::array<void*, 3>& javaStrings, const LegacyAdStringOps& ops) {
    using Message = LegacyStringMenuMessage<3>;
    std::array<const char*, 3> strings;
    std::size_t converted = 0;
    try {
        for (; converted < strings.size(); ++converted)
            strings[converted] = ops.convert(ops.context, javaStrings[converted]);

        lockLegacyMutex(queue.mutex, queue.lock);
        queue.pending = 1;
        Message* message = nullptr;
        try {
            // The message takes ownership of the conversion results directly.
            message = new (queue.allocate(sizeof(Message))) Message{{dispatch, 0}, strings};
            appendLegacyMenuMessage(queue, message->base);
        } catch (...) {
            if (ops.unwind == LegacyAdUnwind::original) {
                if (message) converted = 0;
            } else {
                if (message) ops.releaseStorage(message);
                unlockLegacyMutex(queue.mutex, queue.unlock);
            }
            throw;
        }
        unlockLegacyMutex(queue.mutex, queue.unlock);
    } catch (...) {
        while (converted) ops.releaseString(strings[--converted]);
        throw;
    }
}

inline void postLegacyAdDidDismiss(const LegacyMenuMessageQueue& queue, std::uintptr_t dispatch,
        const std::array<void*, 3>& strings, const LegacyAdStringOps& ops) {
    postLegacyAdEvent(queue, dispatch, strings, ops);
}

inline void postLegacyAdDidFail(const LegacyMenuMessageQueue& queue, std::uintptr_t dispatch,
        const std::array<void*, 3>& strings, const LegacyAdStringOps& ops) {
    postLegacyAdEvent(queue, dispatch, strings, ops);
}

inline void postLegacyAdDidLoad(const LegacyMenuMessageQueue& queue, std::uintptr_t dispatch,
        const std::array<void*, 3>& strings, const LegacyAdStringOps& ops) {
    postLegacyAdEvent(queue, dispatch, strings, ops);
}

inline void postLegacyAdDidShow(const LegacyMenuMessageQueue& queue, std::uintptr_t dispatch,
        const std::array<void*, 3>& strings, const LegacyAdStringOps& ops) {
    postLegacyAdEvent(queue, dispatch, strings, ops);
}

inline int legacyMenuMessageTypeId(const int& registeredId) noexcept { return registeredId; }
inline int legacyMenuBaseTypeId() noexcept { return -1; }
inline LegacyMenuMessageBase* cloneLegacyMenuBase() noexcept { return nullptr; }
inline std::string serializeLegacyMenuBase() { return {}; }

inline LegacyMenuMessageBase* cloneLegacyMenuSignal(const LegacyMenuMessageBase& source, std::uintptr_t dispatch,
        const LegacyMenuAssetOps& ops) {
    auto* storage = ops.allocate(sizeof(LegacyMenuMessageBase));
    if (!storage) throw std::bad_alloc();
    return new (storage) LegacyMenuMessageBase{dispatch, source.listenerParameter};
}

template<class Value, std::size_t Count>
LegacyValueMenuMessage<Value, Count>* cloneLegacyValueMenuMessage(const LegacyValueMenuMessage<Value, Count>& source,
        std::uintptr_t dispatch, const LegacyMenuAssetOps& ops) {
    using Message = LegacyValueMenuMessage<Value, Count>;
    auto* storage = ops.allocate(sizeof(Message));
    if (!storage) throw std::bad_alloc();
    return new (storage) Message{{dispatch, source.base.listenerParameter}, source.payload};
}

inline LegacyLoadLevelMenuMessage* cloneLegacyLoadLevelMenuMessage(const LegacyLoadLevelMenuMessage& source,
        std::uintptr_t dispatch, const LegacyMenuAssetOps& ops) {
    auto* storage = ops.allocate(sizeof(LegacyLoadLevelMenuMessage));
    if (!storage) throw std::bad_alloc();
    return new (storage) LegacyLoadLevelMenuMessage{{dispatch, source.base.listenerParameter},
        source.level, source.flags, source.scoreBeforeBonusBits};
}

inline void destroyLegacyMenuMessageBase(LegacyMenuMessageBase& message, std::uintptr_t baseDispatch,
        const LegacyMenuAssetOps& ops, bool deleting) noexcept {
    message.dispatch = baseDispatch;
    if (deleting) ops.releaseStorage(&message);
}

inline void destroyLegacyNamedMenuMessage(LegacyNamedMenuMessage& message, std::uintptr_t derivedDispatch,
        std::uintptr_t baseDispatch, const LegacyMenuAssetOps& ops, bool deleting) noexcept {
    message.base.dispatch = derivedDispatch;
    ops.releaseString(message.event);
    ops.releaseString(message.sender);
    destroyLegacyMenuMessageBase(message.base, baseDispatch, ops, deleting);
}

inline const LegacyNamedMenuMessage& legacyMenuMessageNames(const LegacyNamedMenuMessage& message) noexcept { return message; }
inline LegacyNamedMenuMessage& legacyMenuMessageNames(LegacyNamedMenuMessage& message) noexcept { return message; }
inline const LegacyNamedMenuMessage& legacyMenuMessageNames(const LegacyScoreMenuMessage& message) noexcept { return message.names; }
inline LegacyNamedMenuMessage& legacyMenuMessageNames(LegacyScoreMenuMessage& message) noexcept { return message.names; }

template<std::size_t Count>
const LegacyNamedMenuMessage& legacyMenuMessageNames(const LegacyNamedValueMenuMessage<Count>& message) noexcept {
    return message.names;
}

template<std::size_t Count>
LegacyNamedMenuMessage& legacyMenuMessageNames(LegacyNamedValueMenuMessage<Count>& message) noexcept {
    return message.names;
}

template<class Message>
Message* cloneLegacyNamedMenuMessage(const Message& source, std::uintptr_t dispatch, const LegacyMenuAssetOps& ops) {
    auto* storage = ops.allocate(sizeof(Message));
    if (!storage) throw std::bad_alloc();
    auto* result = new (storage) Message;
    const auto& sourceNames = legacyMenuMessageNames(source);
    auto& names = legacyMenuMessageNames(*result);
    names.base = {dispatch, sourceNames.base.listenerParameter};
    try {
        names.sender = ops.copyString(sourceNames.sender);
        try {
            names.event = ops.copyString(sourceNames.event);
        } catch (...) {
            ops.releaseString(names.sender);
            throw;
        }
    } catch (...) {
        ops.releaseStorage(result);
        throw;
    }
    if constexpr (!std::is_same_v<Message, LegacyNamedMenuMessage>) result->payload = source.payload;
    return result;
}

template<class Message, std::size_t... Index>
auto legacyMenuStringFields(Message& message, std::index_sequence<Index...>) noexcept {
    return std::array{&message.strings[Index]...};
}

template<class Message>
auto legacyMenuOwnedStrings(Message& message) noexcept {
    if constexpr (std::is_same_v<std::remove_const_t<Message>, LegacyScrollButtonMenuMessage>) {
        return std::array{&message.sender, &message.event};
    } else {
        using Strings = decltype(message.strings);
        return legacyMenuStringFields(message, std::make_index_sequence<std::tuple_size_v<Strings>>{});
    }
}

template<class Message>
Message* cloneLegacyStringMenuMessage(const Message& source, std::uintptr_t dispatch, std::uintptr_t baseDispatch,
        const LegacyMenuAssetOps& ops) {
    auto* storage = ops.allocate(sizeof(Message));
    if (!storage) throw std::bad_alloc();
    auto* result = new (storage) Message;
    result->base = {dispatch, source.base.listenerParameter};
    if constexpr (std::is_same_v<Message, LegacyMenuLoadPostMessage>) result->menu = source.menu;
    if constexpr (std::is_same_v<Message, LegacyBoughtCurrencyMessage>) result->amount = source.amount;
    if constexpr (std::is_same_v<Message, LegacyDownloadErrorMenuMessage> || std::is_same_v<Message, LegacyDownloadFinishedMenuMessage>)
        result->error = source.error;
    if constexpr (std::is_same_v<Message, LegacyDownloadFinishedMenuMessage>) result->download = source.download;
    if constexpr (std::is_same_v<Message, LegacyPurchaseCompleteMessage> || std::is_same_v<Message, LegacyBoughtItemMessage>)
        result->success = source.success;
    if constexpr (std::is_same_v<Message, LegacyBoughtItemMessage>) result->reason = source.reason;
    const auto input = legacyMenuOwnedStrings(source);
    const auto output = legacyMenuOwnedStrings(*result);
    std::size_t copied = 0;
    try {
        for (; copied < output.size(); ++copied) {
            *output[copied] = ops.copyString(*input[copied]);
            if constexpr (std::is_same_v<Message, LegacyScrollButtonMenuMessage>) {
                if (copied == 0) result->enabled = source.enabled;
            }
        }
    } catch (...) {
        while (copied) ops.releaseString(*output[--copied]);
        result->base.dispatch = baseDispatch;
        ops.releaseStorage(result);
        throw;
    }
    if constexpr (std::is_same_v<Message, LegacyMenuTimerMessage>) result->intervalBits = source.intervalBits;
    if constexpr (std::is_same_v<Message, LegacyPurchaseDetailsMessage> || std::is_same_v<Message, LegacyBoughtItemMessage>)
        result->priceBits = source.priceBits;
    return result;
}

template<class Message>
void destroyLegacyStringMenuMessage(Message& message, std::uintptr_t derivedDispatch,
        std::uintptr_t baseDispatch, const LegacyMenuAssetOps& ops, bool deleting) noexcept {
    message.base.dispatch = derivedDispatch;
    const auto fields = legacyMenuOwnedStrings(message);
    for (std::size_t i = fields.size(); i; --i) ops.releaseString(*fields[i - 1]);
    destroyLegacyMenuMessageBase(message.base, baseDispatch, ops, deleting);
}

inline void postLegacyPurchaseValidation(const LegacyMenuMessageQueue& queue, std::uintptr_t dispatch,
        std::uintptr_t baseDispatch, const std::array<void*, 2>& javaStrings,
        const LegacyAdStringOps& conversion, const LegacyMenuAssetOps& storage) {
    using Message = LegacyStringMenuMessage<2>;
    std::array<const char*, 2> strings;
    Message source{{dispatch, 0}, {}};
    std::size_t converted = 0, copied = 0;
    const auto releaseLocals = [&] {
        while (copied) storage.releaseString(source.strings[--copied]);
        while (converted) conversion.releaseString(strings[--converted]);
    };
    try {
        for (; converted < strings.size(); ++converted)
            strings[converted] = conversion.convert(conversion.context, javaStrings[converted]);
        for (; copied < strings.size(); ++copied)
            source.strings[copied] = storage.copyString(strings[copied]);
        lockLegacyMutex(queue.mutex, queue.lock);
        queue.pending = 1;
        Message* queued = nullptr;
        try {
            queued = cloneLegacyStringMenuMessage(source, dispatch, baseDispatch, storage);
            appendLegacyMenuMessage(queue, queued->base);
        } catch (...) {
            if (conversion.unwind == LegacyAdUnwind::releaseResources) {
                if (queued) destroyLegacyStringMenuMessage(*queued, dispatch, baseDispatch, storage, true);
                unlockLegacyMutex(queue.mutex, queue.unlock);
            }
            throw;
        }
        unlockLegacyMutex(queue.mutex, queue.unlock);
    } catch (...) {
        releaseLocals();
        throw;
    }
    releaseLocals();
}

}

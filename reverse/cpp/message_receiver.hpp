#pragma once

#include "rope_math.hpp"
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <deque>
#include <list>
#include <map>
#include <memory>
#include <mutex>

namespace btr {

struct LegacyReceiverPointerNode : RopeListLink {
    void* receiver;
};

struct LegacyReceiverInfoNode : RopeListLink {
    void* listener;
    std::intptr_t adjustment;
    std::uintptr_t method;
    void* target;
    void* subscription;
    std::uint8_t removed;
    std::uint32_t addedAt;
    std::int32_t parameter;
};

struct LegacyReceiverRouteNode {
    std::int32_t color;
    LegacyReceiverRouteNode* parent;
    LegacyReceiverRouteNode* left;
    LegacyReceiverRouteNode* right;
    std::int32_t messageId;
    RopeListLink listeners;
};

void destroyLegacyReceiverPointers(RopeListLink& list, void (*release)(void*) noexcept) noexcept;
void copyLegacyReceiverInfos(RopeListLink& list, const RopeListLink& source, void* (*allocate)(std::size_t),
    void (*release)(void*) noexcept);
void eraseLegacyReceiverRoutes(LegacyReceiverRouteNode* node, void (*release)(void*) noexcept) noexcept;

struct ReceivedMessage {
    int listenerParameter = 0;
};

inline constexpr int touchDownMessage = 52, touchDragMessage = 53, touchUpMessage = 56;

struct QueuedMessage : ReceivedMessage {
    virtual ~QueuedMessage() = default;
    virtual int messageId() const = 0;
};

class MessageReceiver;
class MessageListener;

// An engine's receivers register and drain on its dispatch thread.
class MessageReceiverRegistry {
public:
    MessageReceiverRegistry() = default;
    MessageReceiverRegistry(const MessageReceiverRegistry&) = delete;
    MessageReceiverRegistry& operator=(const MessageReceiverRegistry&) = delete;
    void sendAllQueued();

private:
    friend class MessageReceiver;
    MessageReceiver* first_ = nullptr;
    MessageReceiver* last_ = nullptr;
};

class MessageReceiver {
    struct Listener;
    using Listeners = std::list<Listener>;
    using Routes = std::map<int, Listeners>;

public:
    using Handler = void (*)(void*, const ReceivedMessage&);

    explicit MessageReceiver(MessageReceiverRegistry& registry);
    ~MessageReceiver();
    MessageReceiver(const MessageReceiver&) = delete;
    MessageReceiver& operator=(const MessageReceiver&) = delete;

    // The optional enable flag outlives its subscription.
    class Subscription {
    public:
        Subscription(MessageReceiver& receiver, int id, void* target, Handler handler, int parameter = 0,
            const bool* enabled = nullptr);
        Subscription(MessageListener& owner, MessageReceiver& receiver, int id, void* target, Handler handler,
            int parameter = 0);
        ~Subscription();
        Subscription(const Subscription&) = delete;
        Subscription& operator=(const Subscription&) = delete;
        void stop() noexcept;

    private:
        friend class MessageReceiver;
        void detach() noexcept;
        MessageReceiver* receiver_;
        Listener* listener_;
        MessageListener* owner_ = nullptr;
        Subscription* previous_ = nullptr;
        Subscription* next_ = nullptr;
    };

    bool hasListeners(int id) const;
    void send(ReceivedMessage& message, int id);
    void enqueue(std::unique_ptr<QueuedMessage> message);
    bool hasQueuedMessages() const noexcept { return hasQueued_.load(std::memory_order_acquire); }
    void sendQueued();
    void removeAllListeners() noexcept;

private:
    friend class MessageReceiverRegistry;
    struct Listener {
        Subscription* subscription;
        void* target;
        Handler handler;
        int parameter;
        const bool* enabled;
        std::uint32_t addedAt;
        Routes::iterator route;
        Listeners::iterator position;
        Listener* nextRemoval = nullptr;
    };

    Listener* add(Subscription& subscription, int id, void* target, Handler handler, int parameter, const bool* enabled);
    void remove(Listener& listener) noexcept;
    void erase(Listener& listener) noexcept;
    void finishSend() noexcept;

    Routes routes_;
    Listener* firstRemoval_ = nullptr;
    Listener* lastRemoval_ = nullptr;
    std::uint32_t sequence_ = 0;
    unsigned dispatchDepth_ = 0;
    std::recursive_mutex queueMutex_;
    std::deque<std::unique_ptr<QueuedMessage>> queued_;
    std::atomic<bool> hasQueued_{false};
    MessageReceiverRegistry& registry_;
    MessageReceiver* previousReceiver_ = nullptr;
    MessageReceiver* nextReceiver_ = nullptr;
};

class MessageListener {
public:
    MessageListener() = default;
    ~MessageListener();
    MessageListener(const MessageListener&) = delete;
    MessageListener& operator=(const MessageListener&) = delete;

    void setListeningEnabled(bool enabled) noexcept { enabled_ = enabled; }
    void stopAllListening() noexcept;

private:
    friend class MessageReceiver::Subscription;
    MessageReceiver::Subscription* first_ = nullptr;
    MessageReceiver::Subscription* last_ = nullptr;
    bool enabled_ = true;
};

}

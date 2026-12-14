#include "message_receiver.hpp"
#include <new>

namespace btr {

namespace {

void releaseListNodes(RopeListLink& list, void (*release)(void*) noexcept) noexcept {
    auto* node = list.next;
    while (node != &list) {
        auto* next = node->next;
        release(node);
        node = next;
    }
}

}

void destroyLegacyReceiverPointers(RopeListLink& list, void (*release)(void*) noexcept) noexcept {
    releaseListNodes(list, release);
}

void copyLegacyReceiverInfos(RopeListLink& list, const RopeListLink& source, void* (*allocate)(std::size_t),
        void (*release)(void*) noexcept) {
    list.next = list.previous = &list;
    try {
        for (auto* link = source.next; link != &source; link = link->next) {
            const auto& node = *static_cast<const LegacyReceiverInfoNode*>(link);
            auto* copy = ::new (allocate(sizeof node)) LegacyReceiverInfoNode{
                {&list, list.previous}, node.listener, node.adjustment, node.method, node.target,
                node.subscription, node.removed, node.addedAt, node.parameter};
            list.previous->next = copy;
            list.previous = copy;
        }
    } catch (...) {
        releaseListNodes(list, release);
        throw;
    }
}

void eraseLegacyReceiverRoutes(LegacyReceiverRouteNode* node, void (*release)(void*) noexcept) noexcept {
    while (node) {
        if (node->right) eraseLegacyReceiverRoutes(node->right, release);
        auto* left = node->left;
        releaseListNodes(node->listeners, release);
        release(node);
        node = left;
    }
}

MessageReceiver::MessageReceiver(MessageReceiverRegistry& registry)
    : registry_(registry), previousReceiver_(registry.last_) {
    if (previousReceiver_) previousReceiver_->nextReceiver_ = this;
    else registry.first_ = this;
    registry.last_ = this;
}

MessageReceiver::~MessageReceiver() {
    removeAllListeners();
    if (previousReceiver_) previousReceiver_->nextReceiver_ = nextReceiver_;
    else registry_.first_ = nextReceiver_;
    if (nextReceiver_) nextReceiver_->previousReceiver_ = previousReceiver_;
    else registry_.last_ = previousReceiver_;
    while (!queued_.empty()) {
        auto message = std::move(queued_.front());
        queued_.pop_front();
    }
}

void MessageReceiverRegistry::sendAllQueued() {
    for (auto* receiver = first_; receiver; receiver = receiver->nextReceiver_) receiver->sendQueued();
}

MessageReceiver::Subscription::Subscription(MessageReceiver& receiver, int id, void* target, Handler handler,
        int parameter, const bool* enabled)
    : receiver_(&receiver), listener_(receiver.add(*this, id, target, handler, parameter, enabled)) {}

MessageReceiver::Subscription::Subscription(MessageListener& owner, MessageReceiver& receiver, int id, void* target,
        Handler handler, int parameter)
    : Subscription(receiver, id, target, handler, parameter, &owner.enabled_) {
    owner_ = &owner;
    previous_ = owner.last_;
    if (previous_) previous_->next_ = this;
    else owner.first_ = this;
    owner.last_ = this;
}

MessageReceiver::Subscription::~Subscription() {
    stop();
}

void MessageReceiver::Subscription::stop() noexcept {
    if (receiver_) receiver_->remove(*listener_);
}

void MessageReceiver::Subscription::detach() noexcept {
    if (owner_) {
        if (previous_) previous_->next_ = next_;
        else owner_->first_ = next_;
        if (next_) next_->previous_ = previous_;
        else owner_->last_ = previous_;
        owner_ = nullptr;
    }
    receiver_ = nullptr;
    listener_ = nullptr;
}

MessageListener::~MessageListener() {
    stopAllListening();
}

void MessageListener::stopAllListening() noexcept {
    while (first_) first_->stop();
}

MessageReceiver::Listener* MessageReceiver::add(Subscription& subscription, int id, void* target, Handler handler, int parameter,
        const bool* enabled) {
    const auto [route, inserted] = routes_.try_emplace(id);
    try {
        auto& listeners = route->second;
        const auto position = listeners.insert(listeners.end(),
            {&subscription, target, handler, parameter, enabled, sequence_, route, {}});
        position->position = position;
        return &*position;
    } catch (...) {
        if (inserted) routes_.erase(route);
        throw;
    }
}

bool MessageReceiver::hasListeners(int id) const {
    return routes_.find(id) != routes_.end();
}

void MessageReceiver::send(ReceivedMessage& message, int id) {
    ++sequence_;
    const auto route = routes_.find(id);
    if (route == routes_.end()) return;
    ++dispatchDepth_;
    try {
        for (auto& listener : route->second) {
            if (!listener.subscription || listener.addedAt == sequence_ || (listener.enabled && !*listener.enabled)) continue;
            message.listenerParameter = listener.parameter;
            listener.handler(listener.target, message);
        }
    } catch (...) {
        finishSend();
        throw;
    }
    finishSend();
}

void MessageReceiver::enqueue(std::unique_ptr<QueuedMessage> message) {
    const std::lock_guard lock(queueMutex_);
    queued_.push_back(std::move(message));
    hasQueued_.store(true, std::memory_order_release);
}

void MessageReceiver::sendQueued() {
    if (!hasQueuedMessages()) return;
    const std::lock_guard lock(queueMutex_);
    while (!queued_.empty()) {
        auto message = std::move(queued_.front());
        queued_.pop_front();
        const auto id = message->messageId();
        send(*message, id);
    }
    hasQueued_.store(false, std::memory_order_release);
}

void MessageReceiver::remove(Listener& listener) noexcept {
    listener.subscription->detach();
    listener.subscription = nullptr;
    if (dispatchDepth_ == 0) {
        erase(listener);
        return;
    }
    if (lastRemoval_) lastRemoval_->nextRemoval = &listener;
    else firstRemoval_ = &listener;
    lastRemoval_ = &listener;
}

void MessageReceiver::removeAllListeners() noexcept {
    if (dispatchDepth_ != 0) {
        for (auto& [id, listeners] : routes_) {
            for (auto& listener : listeners) if (listener.subscription) remove(listener);
        }
        return;
    }
    for (auto& [id, listeners] : routes_) {
        for (auto& listener : listeners) listener.subscription->detach();
    }
    routes_.clear();
}

void MessageReceiver::erase(Listener& listener) noexcept {
    const auto route = listener.route;
    route->second.erase(listener.position);
    if (route->second.empty()) routes_.erase(route);
}

void MessageReceiver::finishSend() noexcept {
    if (--dispatchDepth_ != 0) return;
    while (firstRemoval_) {
        auto* listener = firstRemoval_;
        firstRemoval_ = listener->nextRemoval;
        erase(*listener);
    }
    lastRemoval_ = nullptr;
}

}

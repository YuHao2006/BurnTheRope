#pragma once

#include <array>
#include <cstdint>
#include <functional>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include "message_receiver.hpp"
#include "legacy_record_vector.hpp"

namespace btr {

struct PersistentSave;
struct MenuLabelMetrics;
struct Vec2;
struct LegacyNarrowStringStorage;
struct LegacyJniEnvironment;
class AndroidJavaBridge;

inline constexpr int currencyUpdateMessage = 1;
inline constexpr int attemptingPurchaseMessage = 2;
inline constexpr int boughtItemMessage = 3;
inline constexpr int purchaseDetailsMessage = 4;
inline constexpr int boughtCurrencyMessage = 5;
inline constexpr int purchaseCompleteMessage = 6;
inline constexpr int purchaseCancelledMessage = 7;
inline constexpr int restoreCurrencyMessage = 8;
inline constexpr int flameDisplayUpdateMessage = 79;
void setCurrencyAmount(int& amount, int balance, MessageReceiver& receiver);

struct BoughtItemMessage final : QueuedMessage {
    BoughtItemMessage(bool success, std::string_view item, int price);
    int messageId() const override { return boughtItemMessage; }

    bool success;
    int reason;
    std::string item;
    float price;
};

struct PurchaseDetailsMessage final : QueuedMessage {
    PurchaseDetailsMessage(std::string_view item, std::string_view group, std::string_view locale, float price);
    int messageId() const override { return purchaseDetailsMessage; }
    std::string item, group, locale;
    float price;
};

struct BoughtCurrencyMessage final : QueuedMessage {
    BoughtCurrencyMessage(std::string_view item, int amount);
    int messageId() const override { return boughtCurrencyMessage; }
    std::string item;
    int amount;
};

struct PurchaseCompleteMessage final : QueuedMessage {
    PurchaseCompleteMessage(std::string_view item, bool success);
    int messageId() const override { return purchaseCompleteMessage; }
    std::string item;
    bool success;
};

struct PurchaseCancelledMessage final : QueuedMessage {
    explicit PurchaseCancelledMessage(std::string_view item) : item(item) {}
    int messageId() const override { return purchaseCancelledMessage; }
    std::string item;
};

struct RestoreCurrencyMessage final : QueuedMessage {
    RestoreCurrencyMessage(std::string_view receiptCurrency, int reportedAmount, std::string_view spendableCurrency);
    int messageId() const override { return restoreCurrencyMessage; }
    std::string receiptCurrency;
    int reportedAmount;
    std::string spendableCurrency;
};

using RealStorePurchase = std::uint32_t (*)(void*, std::string_view, int);

struct VirtualCurrency {
    std::string name, sheet, sprite;
    int amount = 0;
};

struct StorePlatform {
    int platform = 0;
    std::string product;
};

struct StoreItem {
    std::string name;
    std::string title, description, animation;
    int animationFrame = 0, price = 0;
    std::string productCode;
    int requiredOwnership = 0, ownership = 0, currencyAward = 0;
    std::vector<StoreItem> children;
    std::vector<StorePlatform> platforms;
};

struct ItemGroup {
    std::string name, currency;
    std::array<std::string, 3> strings;
    std::vector<StoreItem> items;
};

struct StoreOwnershipUpdate {
    std::string_view group, name, amount;
};

class CurrencyInventory {
public:
    bool load(std::string_view storeDefinition);
    void restoreOwnership(std::string_view group, std::string_view name, int amount);
    void restoreOwnership(const std::vector<StoreOwnershipUpdate>& updates);
    void restoreBalanceAt(std::size_t index, std::uint32_t amount) noexcept;
    void restoreBalance(std::string_view name, std::uint32_t amount) noexcept;
    bool updateCurrency(std::string_view spendable, std::string_view receipt, int reportedAmount, MessageReceiver& receiver);
    bool gotRestoreCurrency(const RestoreCurrencyMessage& message, MessageReceiver& receiver);
    bool gotTapjoyPoints(int points, MessageReceiver& receiver);
    void writeSave(PersistentSave& data, const CurrencyInventory* balanceSource = nullptr) const;
    void writeCurrencySave(PersistentSave& data) const;
    void add(VirtualCurrency currency);
    bool addItem(const StoreItem& item, std::string_view group);
    VirtualCurrency* findCurrency(std::string_view name) noexcept;
    const VirtualCurrency* findCurrency(std::string_view name) const noexcept;
    ItemGroup* findGroup(std::string_view name) noexcept;
    const ItemGroup* findGroup(std::string_view name) const noexcept;
    const ItemGroup& groupAt(std::size_t index) const noexcept { return groups_[index]; }
    std::size_t groupCount() const noexcept { return groups_.size(); }
    const StoreItem* findItem(std::string_view group, std::string_view name);
    static const StoreItem* findItem(ItemGroup& group, std::string_view name);
    static const StoreItem* itemAt(const ItemGroup& group, int index) noexcept;
    const StoreItem* itemAt(std::string_view group, int index) const noexcept;
    int itemIndex(std::string_view group, std::string_view name) const noexcept;
    bool groupAndIndex(std::string_view product, std::string& group, int& index) const;
    bool hasItem(std::string_view group, std::string_view name);
    bool hasItemAt(std::string_view group, int index) const noexcept;
    bool canAfford(std::string_view group, int index) const noexcept;
    bool isConsumable(std::string_view group, int index) const noexcept;
    float realPriceValue(std::string_view group, int index) const noexcept;
    const std::string& itemPriceText(std::string_view group, int index);
    const std::string& realPriceText(std::string_view group, int index);
    std::string copyItemPriceText(std::string_view group, int index);
    static std::string_view realPriceLocale() noexcept { return "USD"; }
    void purchaseComplete(std::string_view group, int index, bool success, MessageReceiver& receiver);
    void purchaseCancelled(std::string_view group, int index, MessageReceiver& receiver);
    std::uint32_t buyItem(std::string_view group, int index, MessageReceiver& receiver,
        RealStorePurchase realPurchase = nullptr, void* context = nullptr);
    std::uint32_t buyItem(int groupIndex, int index, MessageReceiver& receiver,
        RealStorePurchase realPurchase = nullptr, void* context = nullptr);
    const StoreItem& findPlatformItem(std::string_view product, int platform) const noexcept;
    bool hasCurrency(std::string_view name) noexcept { return findCurrency(name) != nullptr; }
    const VirtualCurrency& currencyAt(std::size_t index) const noexcept { return currencies_[index]; }
    std::size_t size() const noexcept { return currencies_.size(); }
    std::string_view packagePrefix() const noexcept { return packagePrefix_; }
    const std::vector<ItemGroup>& groups() const noexcept { return groups_; }
    const StoreItem& defaultItem() const noexcept { return defaultItem_; }

private:
    const std::string& formatPrice(const StoreItem* item, bool real);
    std::string packagePrefix_;
    std::vector<VirtualCurrency> currencies_;
    std::vector<ItemGroup> groups_;
    StoreItem defaultItem_;
    std::string priceText_;
};

class AndroidStoreBridge {
public:
    virtual ~AndroidStoreBridge() = default;
    virtual void requestPurchase(std::string_view product) = 0;
    virtual void checkPurchases() = 0;
    virtual bool attached() const noexcept { return true; }
};

class LegacyAndroidStoreBridge final : public AndroidStoreBridge {
public:
    LegacyAndroidStoreBridge(LegacyJniEnvironment& environment, AndroidJavaBridge& java, void*& receiver) noexcept
        : environment_(environment), java_(java), receiver_(receiver) {}

    void requestPurchase(std::string_view product) override;
    void checkPurchases() override;
    bool attached() const noexcept override;

private:
    LegacyJniEnvironment& environment_;
    AndroidJavaBridge& java_;
    void* const& receiver_;
};

class AndroidStore {
public:
    AndroidStore(CurrencyInventory& inventory, AndroidStoreBridge& bridge, std::string prefix = {});
    AndroidStore(CurrencyInventory& inventory, AndroidStoreBridge* bridge, MessageReceiver& receiver);
    std::uint32_t buyItem(std::string_view group, int index, MessageReceiver& receiver);
    std::uint32_t buyRealItem(std::string_view group, int index) const;
    void checkUnclaimedItems() const;
    void restoreItems() const noexcept {}
    void purchaseResponse(std::string_view product, bool success, MessageReceiver& receiver);
    void purchaseCancelled(std::string_view product, MessageReceiver& receiver);
    bool isConsumable(std::string_view product) const;

private:
    CurrencyInventory& inventory_;
    AndroidStoreBridge* bridge_;
    MessageReceiver* receiver_ = nullptr;
    std::optional<MessageReceiver::Subscription> restoreCurrency_;
    std::string prefix_;
};

struct LegacyStorePlatform {
    static constexpr std::size_t x86Stride = 8;
    std::int32_t platform;
    const char* product;
};

struct LegacyStoreItem {
    static constexpr std::size_t x86Stride = 0x40;
    const char *name, *title, *description, *animation;
    std::int32_t animationFrame, price;
    const char* productCode;
    std::int32_t requiredOwnership, ownership, currencyAward;
    LegacyRecordVector<LegacyStoreItem> children;
    LegacyRecordVector<LegacyStorePlatform> platforms;
};

struct LegacyStoreGroup {
    static constexpr std::size_t x86Stride = 0x20;
    std::array<const char*, 5> names;
    LegacyRecordVector<LegacyStoreItem> items;
};

struct LegacyStoreCurrency {
    static constexpr std::size_t x86Stride = 0x10;
    const char *name, *sheet, *sprite;
    std::int32_t amount;
};

struct LegacyStoreData {
    const char* packagePrefix;
    LegacyRecordVector<LegacyStoreCurrency> currencies;
    LegacyRecordVector<LegacyStoreGroup> groups;
};

struct LegacyStoreInventory {
    LegacyStoreData data;
    LegacyStoreItem fallback;
};

inline void setupLegacyStoreDefaultItem(LegacyStoreInventory&) noexcept {}

struct LegacyStoreStorage {
    const LegacyNarrowStringStorage& empty;
    void (*releaseStorage)(void*) noexcept;
    void* (*allocate)(std::size_t) = nullptr;
};

void initializeLegacyStoreInventory(LegacyStoreInventory& inventory, const LegacyNarrowStringStorage& empty) noexcept;
void copyLegacyStoreItem(LegacyStoreItem& target, const LegacyStoreItem& source, const LegacyStoreStorage& storage);
LegacyRecordVector<LegacyStorePlatform>& assignLegacyStorePlatforms(LegacyRecordVector<LegacyStorePlatform>& target,
    const LegacyRecordVector<LegacyStorePlatform>& source, const LegacyStoreStorage& storage);
void insertLegacyStorePlatforms(LegacyRecordVector<LegacyStorePlatform>& platforms, std::size_t offset,
    std::size_t count, const LegacyStorePlatform& value, const LegacyStoreStorage& storage);
LegacyRecordVector<LegacyStoreItem>& assignLegacyStoreItems(LegacyRecordVector<LegacyStoreItem>& target,
    const LegacyRecordVector<LegacyStoreItem>& source, const LegacyStoreStorage& storage);
void insertLegacyStoreItems(LegacyRecordVector<LegacyStoreItem>& items, std::size_t offset, std::size_t count,
    const LegacyStoreItem& value, const LegacyStoreStorage& storage);
void insertLegacyStoreItem(LegacyRecordVector<LegacyStoreItem>& items, std::size_t offset,
    const LegacyStoreItem& value, const LegacyStoreStorage& storage);
void insertLegacyStoreGroup(LegacyRecordVector<LegacyStoreGroup>& groups, std::size_t offset,
    const LegacyStoreGroup& value, const LegacyStoreStorage& storage);
void insertLegacyStoreGroups(LegacyRecordVector<LegacyStoreGroup>& groups, std::size_t offset, std::size_t count,
    const LegacyStoreGroup& value, const LegacyStoreStorage& storage);
void insertLegacyStoreCurrency(LegacyRecordVector<LegacyStoreCurrency>& currencies, std::size_t offset,
    const LegacyStoreCurrency& value, const LegacyStoreStorage& storage);
void insertLegacyStoreCurrencies(LegacyRecordVector<LegacyStoreCurrency>& currencies, std::size_t offset,
    std::size_t count, const LegacyStoreCurrency& value, const LegacyStoreStorage& storage);
void appendLegacyStoreGroup(LegacyStoreInventory& inventory, const LegacyStoreGroup& group, const LegacyStoreStorage& storage);
void destroyLegacyStoreItem(const LegacyStoreItem& item, const LegacyStoreStorage& storage) noexcept;
void destroyLegacyStoreItems(const LegacyRecordVector<LegacyStoreItem>& items, const LegacyStoreStorage& storage) noexcept;
void destroyLegacyStoreGroup(const LegacyStoreGroup& group, const LegacyStoreStorage& storage) noexcept;
void destroyLegacyStoreCurrency(const LegacyStoreCurrency& currency, const LegacyStoreStorage& storage) noexcept;
void destroyLegacyStoreCurrencies(const LegacyRecordVector<LegacyStoreCurrency>& currencies,
    const LegacyStoreStorage& storage) noexcept;
void destroyLegacyStoreData(const LegacyStoreData& data, const LegacyStoreStorage& storage) noexcept;
void clearLegacyStoreInventory(LegacyStoreInventory& inventory, const LegacyStoreStorage& storage) noexcept;

struct LegacyStoreBase {
    std::uintptr_t dispatch;
    void* inventory;
    const char* priceText;
    std::array<std::uintptr_t, 5> listener;
};

inline const LegacyStoreItem* findLegacyStoreBaseItem(const LegacyStoreBase& store, const char* const& group,
        const char* const& name, const LegacyStoreItem* (*find)(void*, const char* const&, const char* const&)) {
    return find(store.inventory, group, name);
}

inline bool legacyStoreBaseHasItem(const LegacyStoreBase& store, const char* const& group, const char* const& name,
        const LegacyStoreItem* (*find)(const LegacyStoreBase&, const char* const&, const char* const&)) {
    const auto* item = find(store, group, name);
    return item && item->ownership > 0;
}

inline void appendLegacyStoreBaseItem(LegacyStoreBase& store, const LegacyStoreItem& item, const char* const& group,
        void (*append)(void*, const LegacyStoreItem&, const char* const&)) {
    append(store.inventory, item, group);
}

inline const LegacyStoreItem* findLegacyInventoryItem(LegacyStoreInventory& inventory, const char* const& group,
        const char* const& name, LegacyStoreGroup* (*findGroup)(LegacyStoreInventory&, const char* const&),
        const LegacyStoreItem* (*findItem)(LegacyStoreInventory&, LegacyStoreGroup&, const char* const&)) {
    auto* selected = findGroup(inventory, group);
    return selected ? findItem(inventory, *selected, name) : nullptr;
}

inline void appendLegacyInventoryItem(LegacyStoreInventory& inventory, const LegacyStoreItem& item,
        const char* const& group, LegacyStoreGroup& (*findGroup)(LegacyStoreInventory&, const char* const&),
        const LegacyStoreItem* (*findItem)(LegacyStoreInventory&, LegacyStoreGroup&, const char* const&),
        void (*copy)(LegacyStoreItem&, const LegacyStoreItem&),
        void (*grow)(LegacyRecordVector<LegacyStoreItem>&, LegacyStoreItem*, const LegacyStoreItem&)) {
    auto& selected = findGroup(inventory, group);
    findItem(inventory, selected, item.name);
    auto& items = selected.items;
    if (items.last == items.capacity) grow(items, items.last, item);
    else {
        copy(*items.last, item);
        ++items.last;
    }
}

inline float legacyStoreBaseRealPriceValue(const LegacyStoreBase&, std::string_view, int) noexcept { return 0.0f; }
inline std::string_view legacyStoreBaseItemLocale(const LegacyStoreBase&, std::string_view, int) noexcept { return ""; }
inline void legacyStoreBaseRestoreItemComplete(LegacyStoreBase&, std::string_view) noexcept {}

struct LegacyStoreRestoreLink {
    std::uintptr_t next, previous;
    std::array<std::uintptr_t, 2> subscription;
    void* receiver;
};

struct LegacyStoreBaseStartup {
    const LegacyNarrowStringStorage& empty;
    std::uintptr_t storeDispatch, listenerDispatch, restoreCallback;
    unsigned& listenerCount;
    void* receiver;
    int restoreMessage;
    void* (*allocate)(std::size_t);
    void (*releaseStorage)(void*) noexcept;
    std::array<std::uintptr_t, 2> (*registerRestore)(void*, LegacyStoreBase&, int, std::uintptr_t, LegacyStoreRestoreLink&);
};

void initializeLegacyStoreBase(LegacyStoreBase& store, const LegacyStoreBaseStartup& startup);
void appendLegacyStoreGroup(LegacyStoreBase& store, const LegacyStoreGroup& group, const LegacyStoreStorage& storage);

struct LegacyAndroidStore {
    LegacyStoreBase base;
    const char* cachedText;
    std::uint32_t flags;
    std::uintptr_t pending;
    const char* prefix;
};

struct LegacyStoreDisposal {
    std::uintptr_t baseDispatch, androidDispatch, storeDispatch, listenerDispatch;
    void (*destroyDefaultItem)(void*);
    void (*destroyInventory)(void*);
    void (*stopListening)(LegacyStoreBase&);
    void (*releaseString)(const char*);
    void (*releaseStorage)(void*);
};

void destroyLegacyStoreBase(LegacyStoreBase& store, const LegacyStoreDisposal& disposal, bool deleting);
void createLegacyEmptyStoreInventory(LegacyStoreBase& store, const LegacyStoreDisposal& disposal,
    void* (*allocate)(std::size_t), void (*construct)(void*));
void clearLegacyStoreBaseInventory(LegacyStoreBase& store, const LegacyStoreStorage& storage) noexcept;
void createLegacyStoreInventory(LegacyStoreBase& store, const char* const& filename,
    const LegacyStoreDisposal& disposal, void* (*allocate)(std::size_t),
    void (*construct)(void*, const char* const&));
void destroyLegacyAndroidStore(LegacyAndroidStore& store, const LegacyStoreDisposal& disposal, bool deleting);
void destroyLegacyStore(LegacyAndroidStore& store, const LegacyStoreDisposal& disposal, bool deleting);

AndroidStore& getOrCreateAndroidStore(std::optional<AndroidStore>& store, CurrencyInventory& inventory,
    AndroidStoreBridge* bridge, MessageReceiver& receiver);

struct LegacyStoreWrapper {
    LegacyStoreWrapper() noexcept = default;
};

class StoreWrapper : private LegacyStoreWrapper {
public:
    StoreWrapper(CurrencyInventory& inventory, MessageReceiver& receiver, AndroidStoreBridge* bridge) noexcept;
    bool createInventory(std::string_view asset, const std::function<std::string(std::string_view)>& read);
    bool hasItem(std::string_view group, std::string_view name);
    const StoreItem* item(std::string_view group, std::string_view name);
    int currencyAmount(std::string_view name);
    void setCurrencyAmount(std::string_view name, int amount);
    std::string_view currencySprite(std::string_view name);
    std::string_view currencySheet(std::string_view name);
    const ItemGroup* group(std::string_view name);
    std::string_view groupCurrencySprite(std::string_view name);
    std::string_view groupCurrencySheet(std::string_view name);
    std::string_view groupSprite(std::string_view name);
    std::string_view groupSheet(std::string_view name);
    std::string_view groupTitle(std::string_view name);
    std::size_t itemCount(std::string_view group);
    int groupIndex(std::string_view name);
    const ItemGroup* group(int index);
    std::size_t groupCount();
    const StoreItem* item(std::string_view group, int index);
    const std::string& itemPrice(std::string_view group, int index);
    bool hasItem(std::string_view group, int index);
    std::uint32_t buyItem(std::string_view group, int index);
    std::uint32_t buyItem(int groupIndex, int index);
    std::uint32_t buyItemByGroup(std::string_view group, int index);
    void restoreItems();
    bool canAfford(std::string_view group, int index);
    void purchaseComplete(std::string_view group, int index, bool success);
    std::uint32_t buyCurrency(std::string_view group, int index);

private:
    AndroidStore& store();
    CurrencyInventory& inventory();
    CurrencyInventory& inventory_;
    MessageReceiver& receiver_;
    AndroidStoreBridge* const bridge_;
    std::optional<AndroidStore> store_;
};

class MenuCurrencyDisplay {
public:
    void setText(int balance, int award);
    void refresh(int balance) { setText(balance, 0); }
    bool tick(int balance);

    std::u32string_view text() const noexcept { return label_; }
    bool showingAward() const noexcept { return showingAward_; }
    int frame() const noexcept { return frame_; }

private:
    std::u32string label_;
    bool showingAward_ = false;
    int frame_ = 1;
};

class MenuCurrencyConstruction {
public:
    virtual ~MenuCurrencyConstruction() = default;
    virtual void createLabel() = 0;
    virtual void writeLabel(std::u32string_view text) = 0;
    virtual MenuLabelMetrics measureLabel() const = 0;
    virtual void positionLabel(Vec2 position) = 0;
    virtual int flameBalance() const = 0;
    virtual void showLabel(bool visible) = 0;
    virtual void createIcon() = 0;
    virtual void showIcon(bool visible) = 0;
    virtual void listenForBalance(int message) = 0;
};

void initializeMenuCurrency(MenuCurrencyDisplay& display, bool showByDefault, bool adFree, MenuCurrencyConstruction& host);

struct LegacyMenuCurrencyLifetime {
    using Release = void (*)(void*) noexcept;
    using ReleaseName = void (*)(const char*) noexcept;
    struct Disposal {
        std::uintptr_t currencyDispatch, baseDispatch;
        Release releaseLabel, releaseIcon;
        ReleaseName releaseName;
        Release destroyReceiver, destroyListener, releaseObject;
    };

    std::uintptr_t dispatch;
    void* label;
    void* icon;
    const char* name;
    void* receiver;
    void* listener;

    void destroy(const Disposal& effects, bool deleting = false) noexcept;
};

}

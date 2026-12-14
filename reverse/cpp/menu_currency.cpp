#include "menu_currency.hpp"
#include "android_resume.hpp"
#include "game_file.hpp"
#include "level_definition.hpp"
#include "menu_assets.hpp"
#include "menu_construction.hpp"
#include "message_receiver.hpp"
#include "save_data.hpp"
#include <charconv>
#include <cstdint>
#include <cstring>
#include <utility>
#include <algorithm>

namespace btr {
namespace {

int storeSignedWord(std::uint32_t word) noexcept {
    int value;
    std::memcpy(&value, &word, sizeof(word));
    return value;
}

bool meetsOwnership(const StoreItem& item) noexcept {
    return item.requiredOwnership != -1 && item.requiredOwnership <= item.ownership;
}

void queueCurrencyUpdate(MessageReceiver& receiver) {
    struct CurrencyUpdate final : QueuedMessage {
        int messageId() const override { return currencyUpdateMessage; }
    };
    receiver.enqueue(std::make_unique<CurrencyUpdate>());
}

float realPrice(const StoreItem& item) noexcept {
    return static_cast<float>(item.price) * 0.01f;
}

template<class Record, class Read>
bool readStoreRecords(MenuBinaryReader& reader, std::vector<Record>& records, std::size_t minimumSize, const Read& read) {
    std::uint32_t count;
    if (!reader.readWords(&count, 1) || count > reader.remaining() / minimumSize) return false;
    records.resize(count);
    for (auto& record : records) if (!read(reader, record)) return false;
    return true;
}

bool readStoreInt(MenuBinaryReader& reader, int& value) noexcept {
    std::uint32_t word;
    if (!reader.readWords(&word, 1)) return false;
    value = storeSignedWord(word);
    return true;
}

bool readStorePlatform(MenuBinaryReader& reader, StorePlatform& platform) {
    return readStoreInt(reader, platform.platform) && reader.readPaddedString(platform.product);
}

bool readStoreItem(MenuBinaryReader& reader, StoreItem& item) {
    return reader.readPaddedString(item.name) && reader.readPaddedString(item.title) &&
        reader.readPaddedString(item.description) && reader.readPaddedString(item.animation) &&
        readStoreInt(reader, item.animationFrame) && readStoreInt(reader, item.price) &&
        reader.readPaddedString(item.productCode) && readStoreInt(reader, item.requiredOwnership) &&
        readStoreInt(reader, item.ownership) && readStoreInt(reader, item.currencyAward) &&
        readStoreRecords(reader, item.children, 68, readStoreItem) &&
        readStoreRecords(reader, item.platforms, 12, readStorePlatform);
}

bool readStoreGroup(MenuBinaryReader& reader, ItemGroup& group) {
    if (!reader.readPaddedString(group.name) || !reader.readPaddedString(group.currency)) return false;
    for (auto& value : group.strings) if (!reader.readPaddedString(value)) return false;
    return readStoreRecords(reader, group.items, 68, readStoreItem);
}

}

bool CurrencyInventory::load(std::string_view storeDefinition) {
    MenuBinaryReader reader(storeDefinition);
    std::string packagePrefix;
    std::vector<VirtualCurrency> currencies;
    std::vector<ItemGroup> groups;
    const auto readCurrency = [](MenuBinaryReader& input, VirtualCurrency& value) {
        return input.readPaddedString(value.name) && input.readPaddedString(value.sheet) &&
            input.readPaddedString(value.sprite) && readStoreInt(input, value.amount);
    };
    if (!reader.readPaddedString(packagePrefix) || !readStoreRecords(reader, currencies, 28, readCurrency) ||
            !readStoreRecords(reader, groups, 44, readStoreGroup)) return false;
    packagePrefix_ = std::move(packagePrefix);
    currencies_ = std::move(currencies);
    groups_ = std::move(groups);
    return true;
}

void CurrencyInventory::add(VirtualCurrency currency) {
    currencies_.push_back(std::move(currency));
}

bool CurrencyInventory::addItem(const StoreItem& item, std::string_view group) {
    auto* target = findGroup(group);
    if (!target) return false;
    target->items.push_back(item);
    return true;
}

void CurrencyInventory::restoreOwnership(std::string_view group, std::string_view name, int amount) {
    if (auto* item = const_cast<StoreItem*>(findItem(group, name))) item->ownership = amount;
}

void CurrencyInventory::restoreOwnership(const std::vector<StoreOwnershipUpdate>& updates) {
    constexpr std::size_t indexedGroupSize = 64;
    if (updates.size() < indexedGroupSize) {
        for (const auto& update : updates)
            if (auto* item = const_cast<StoreItem*>(findItem(update.group, update.name)))
                item->ownership = readLegacyXmlInteger(update.amount);
        return;
    }

    std::vector<std::optional<std::vector<StoreItem*>>> indexes(groups_.size());
    for (const auto& update : updates) {
        auto* group = findGroup(update.group);
        if (!group) continue;
        auto& index = indexes[group - groups_.data()];
        if (!index) {
            index.emplace();
            auto& items = group->items;
            if (items.size() >= indexedGroupSize && std::none_of(items.begin(), items.end(),
                    [](const auto& item) { return !item.children.empty(); })) {
                index->reserve(items.size());
                for (auto& item : items) index->push_back(&item);
                std::sort(index->begin(), index->end(), [](const auto* lhs, const auto* rhs) {
                    if (lhs->name != rhs->name) return lhs->name < rhs->name;
                    return lhs < rhs;
                });
            }
        }
        if (index->empty()) {
            if (auto* item = const_cast<StoreItem*>(findItem(*group, update.name)))
                item->ownership = readLegacyXmlInteger(update.amount);
            continue;
        }
        const auto found = std::lower_bound(index->begin(), index->end(), update.name,
            [](const auto* item, std::string_view name) { return item->name < name; });
        if (found != index->end() && (*found)->name == update.name)
            (*found)->ownership = readLegacyXmlInteger(update.amount);
    }
}

void CurrencyInventory::restoreBalanceAt(std::size_t index, std::uint32_t amount) noexcept {
    currencies_[index].amount = storeSignedWord(amount);
}

void CurrencyInventory::restoreBalance(std::string_view name, std::uint32_t amount) noexcept {
    if (auto* currency = findCurrency(name)) currency->amount = storeSignedWord(amount);
}

RestoreCurrencyMessage::RestoreCurrencyMessage(std::string_view receiptCurrency, int reportedAmount,
        std::string_view spendableCurrency)
    : receiptCurrency(receiptCurrency), reportedAmount(reportedAmount), spendableCurrency(spendableCurrency) {}

bool CurrencyInventory::updateCurrency(std::string_view spendable, std::string_view receipt, int reportedAmount,
        MessageReceiver& receiver) {
    if (static_cast<std::uint32_t>(reportedAmount) > 1000000) return false;
    auto* recorded = findCurrency(receipt);
    if (!recorded || recorded->amount > reportedAmount) return false;
    auto* balance = findCurrency(spendable);
    if (!balance) return false;

    const auto increase = static_cast<std::uint32_t>(reportedAmount) - static_cast<std::uint32_t>(recorded->amount);
    setCurrencyAmount(recorded->amount, reportedAmount, receiver);
    setCurrencyAmount(balance->amount, storeSignedWord(static_cast<std::uint32_t>(balance->amount) + increase), receiver);
    return true;
}

bool CurrencyInventory::gotRestoreCurrency(const RestoreCurrencyMessage& message, MessageReceiver& receiver) {
    return updateCurrency(message.spendableCurrency, message.receiptCurrency, message.reportedAmount, receiver);
}

bool CurrencyInventory::gotTapjoyPoints(int points, MessageReceiver& receiver) {
    auto* tapjoy = findCurrency("tapjoy");
    auto* flame = findCurrency("flame");
    if (!tapjoy || !flame) return false;
    const auto difference = static_cast<std::uint32_t>(points) - static_cast<std::uint32_t>(tapjoy->amount);
    setCurrencyAmount(tapjoy->amount, points, receiver);
    setCurrencyAmount(flame->amount, storeSignedWord(static_cast<std::uint32_t>(flame->amount) + difference), receiver);
    queueCurrencyUpdate(receiver);
    return true;
}

void CurrencyInventory::writeSave(PersistentSave& data, const CurrencyInventory* balanceSource) const {
    data.store.clear();
    std::size_t rootCount = 0;
    for (const auto& group : groups_) rootCount += group.items.size();
    data.store.reserve(rootCount);
    for (const auto& group : groups_) {
        for (const auto& root : group.items) {
            const auto* item = &root;
            while (true) {
                data.store.push_back({group.name.c_str(), item->name.c_str(), item->ownership});
                if (item->children.empty()) break;
                item = &item->children.front();
            }
        }
    }
    (balanceSource ? *balanceSource : *this).writeCurrencySave(data);
}

void CurrencyInventory::writeCurrencySave(PersistentSave& data) const {
    auto& records = data.storeCurrencies.emplace();
    records.reserve(currencies_.size());
    for (const auto& currency : currencies_) {
        const auto amount = static_cast<std::uint32_t>(currency.amount);
        const std::string_view name(currency.name.c_str());
        const auto* fixed = std::find(std::begin(saveCurrencyNames), std::end(saveCurrencyNames), name);
        if (fixed != std::end(saveCurrencyNames)) data.currencies[fixed - saveCurrencyNames] = amount;
        const auto found = std::find_if(records.begin(), records.end(), [&](const auto& record) { return record.name == name; });
        if (found == records.end()) records.push_back({std::string(name), amount});
        else found->amount = amount;
    }
}

VirtualCurrency* CurrencyInventory::findCurrency(std::string_view name) noexcept {
    return const_cast<VirtualCurrency*>(std::as_const(*this).findCurrency(name));
}

const VirtualCurrency* CurrencyInventory::findCurrency(std::string_view name) const noexcept {
    for (const auto& currency : currencies_) if (currency.name == name) return &currency;
    return nullptr;
}

ItemGroup* CurrencyInventory::findGroup(std::string_view name) noexcept {
    return const_cast<ItemGroup*>(std::as_const(*this).findGroup(name));
}

const ItemGroup* CurrencyInventory::findGroup(std::string_view name) const noexcept {
    for (const auto& group : groups_) if (group.name == name) return &group;
    return nullptr;
}

const StoreItem* CurrencyInventory::findItem(std::string_view group, std::string_view name) {
    auto* found = findGroup(group);
    return found ? findItem(*found, name) : nullptr;
}

const StoreItem* CurrencyInventory::findItem(ItemGroup& group, std::string_view name) {
    const char last = name.empty() ? '\0' : name.back();
    for (const auto& item : group.items) {
        if (item.name.size() == name.size() && (name.empty() ||
                (item.name.back() == last && std::memcmp(item.name.data(), name.data(), name.size() - 1) == 0)))
            return &item;
        // The local save records each root and its first-child chain. Looking
        // up those records must retain their names and ownership for the next save.
        const auto* candidate = &item;
        while (!candidate->children.empty()) {
            candidate = &candidate->children.front();
            if (candidate->name == name) return candidate;
        }
    }
    return nullptr;
}

const StoreItem& CurrencyInventory::findPlatformItem(std::string_view product, int platform) const noexcept {
    const int mapping = platform == 2 ? 1 : (platform == 0 || platform == 1 ? 0 : -1);
    if (mapping != -1) {
        for (const auto& group : groups_) {
            for (const auto& item : group.items) {
                for (const auto& entry : item.platforms) {
                    if (entry.platform == mapping && entry.product == product) return item;
                }
            }
        }
    }
    return defaultItem_;
}

const StoreItem* CurrencyInventory::itemAt(const ItemGroup& group, int index) noexcept {
    if (static_cast<std::size_t>(index) >= group.items.size()) return nullptr;
    const auto* item = &group.items[index];
    while (item->ownership > 0 && !item->children.empty()) item = &item->children.front();
    return item;
}

const StoreItem* CurrencyInventory::itemAt(std::string_view group, int index) const noexcept {
    const auto* found = findGroup(group);
    return found ? itemAt(*found, index) : nullptr;
}

int CurrencyInventory::itemIndex(std::string_view group, std::string_view name) const noexcept {
    const auto* found = findGroup(group);
    if (!found) return -1;
    for (std::size_t i = 0; i < found->items.size(); ++i) {
        if (found->items[i].name == name) return static_cast<int>(i);
    }
    return -1;
}

bool CurrencyInventory::groupAndIndex(std::string_view product, std::string& group, int& index) const {
    for (const auto& entry : groups_) {
        for (std::size_t i = 0; i < entry.items.size(); ++i) {
            const auto& item = entry.items[i];
            std::string_view mapped;
            for (auto row = item.platforms.rbegin(); row != item.platforms.rend(); ++row) {
                if (row->platform != 1) continue;
                mapped = row->product;
                break;
            }
            if ((!mapped.empty() && product == mapped) || (product.size() >= item.name.size() &&
                    product.substr(product.size() - item.name.size()) == item.name)) {
                group = entry.name;
                index = static_cast<int>(i);
                return true;
            }
        }
    }
    group.clear();
    index = 0;
    return false;
}

bool CurrencyInventory::hasItem(std::string_view group, std::string_view name) {
    const auto* item = findItem(group, name);
    return item && item->ownership > 0;
}

bool CurrencyInventory::hasItemAt(std::string_view group, int index) const noexcept {
    const auto* item = itemAt(group, index);
    return item && meetsOwnership(*item);
}

bool CurrencyInventory::canAfford(std::string_view group, int index) const noexcept {
    const auto* entry = findGroup(group);
    const auto* item = entry ? itemAt(*entry, index) : nullptr;
    if (!item || meetsOwnership(*item)) return false;
    const auto* currency = findCurrency(entry->currency);
    return currency && item->price <= currency->amount;
}

bool CurrencyInventory::isConsumable(std::string_view group, int index) const noexcept {
    const auto* item = itemAt(group, index);
    return item && item->requiredOwnership == -1;
}

float CurrencyInventory::realPriceValue(std::string_view group, int index) const noexcept {
    const auto* item = itemAt(group, index);
    return item ? realPrice(*item) : 0.0f;
}

const std::string& CurrencyInventory::itemPriceText(std::string_view group, int index) {
    const auto* entry = findGroup(group);
    return formatPrice(entry ? itemAt(*entry, index) : nullptr, entry && entry->currency == "real");
}

const std::string& CurrencyInventory::realPriceText(std::string_view group, int index) {
    return formatPrice(itemAt(group, index), true);
}

std::string CurrencyInventory::copyItemPriceText(std::string_view group, int index) {
    return itemPriceText(group, index);
}

const std::string& CurrencyInventory::formatPrice(const StoreItem* item, bool real) {
    if (!item) {
        priceText_.clear();
        return priceText_;
    }
    char buffer[32];
    if (real) {
        buffer[0] = '$';
        const auto number = std::to_chars(buffer + 1, buffer + sizeof(buffer), realPrice(*item),
            std::chars_format::general, 6);
        priceText_.assign(buffer, number.ptr);
        priceText_.append(" USD");
    } else {
        const auto number = std::to_chars(buffer, buffer + sizeof(buffer), item->price);
        priceText_.assign(buffer, number.ptr);
    }
    return priceText_;
}

BoughtItemMessage::BoughtItemMessage(bool success, std::string_view item, int price)
    : success(success), reason(success ? 0 : 1), item(item), price(static_cast<float>(price)) {}

PurchaseDetailsMessage::PurchaseDetailsMessage(std::string_view item, std::string_view group,
        std::string_view locale, float price) : item(item), group(group), locale(locale), price(price) {}

BoughtCurrencyMessage::BoughtCurrencyMessage(std::string_view item, int amount) : item(item), amount(amount) {}

PurchaseCompleteMessage::PurchaseCompleteMessage(std::string_view item, bool success) : item(item), success(success) {}

std::uint32_t CurrencyInventory::buyItem(std::string_view group, int index, MessageReceiver& receiver,
        RealStorePurchase realPurchase, void* context) {
    auto* entry = findGroup(group);
    if (!entry) return 0;
    auto* item = const_cast<StoreItem*>(itemAt(*entry, index));
    if (!item || meetsOwnership(*item)) return 0;

    if (entry->currency == "real") {
        struct AttemptingPurchase final : QueuedMessage {
            int messageId() const override { return attemptingPurchaseMessage; }
        };
        receiver.enqueue(std::make_unique<AttemptingPurchase>());
        return realPurchase ? realPurchase(context, group, index) : 0;
    }

    auto* currency = findCurrency(entry->currency);
    if (!currency) return 0;
    const int price = item->price;
    const bool success = price <= currency->amount;
    auto result = std::make_unique<BoughtItemMessage>(success, item->name, price);
    if (success) {
        setCurrencyAmount(currency->amount,
            storeSignedWord(static_cast<std::uint32_t>(currency->amount) - static_cast<std::uint32_t>(price)), receiver);
        item->ownership = storeSignedWord(static_cast<std::uint32_t>(item->ownership) + 1);
    }
    receiver.enqueue(std::move(result));
    return success;
}

std::uint32_t CurrencyInventory::buyItem(int groupIndex, int index, MessageReceiver& receiver,
        RealStorePurchase realPurchase, void* context) {
    if (static_cast<std::size_t>(groupIndex) >= groups_.size()) return 0;
    return buyItem(groups_[groupIndex].name, index, receiver, realPurchase, context);
}

void CurrencyInventory::purchaseComplete(std::string_view group, int index, bool success, MessageReceiver& receiver) {
    auto* entry = findGroup(group);
    if (!entry || static_cast<std::size_t>(index) >= entry->items.size()) return;
    auto& original = entry->items[index];
    if (success) {
        const auto* priced = itemAt(*entry, index);
        receiver.enqueue(std::make_unique<PurchaseDetailsMessage>(original.name, entry->name, realPriceLocale(), realPrice(*priced)));
        if (auto* currency = findCurrency(group)) {
            setCurrencyAmount(currency->amount, storeSignedWord(static_cast<std::uint32_t>(currency->amount) +
                static_cast<std::uint32_t>(original.currencyAward)), receiver);
            receiver.enqueue(std::make_unique<BoughtCurrencyMessage>(original.name, original.currencyAward));
        }
        if (original.requiredOwnership != -1) {
            original.ownership = storeSignedWord(static_cast<std::uint32_t>(original.ownership) + 1);
        }
        receiver.enqueue(std::make_unique<BoughtItemMessage>(true, original.name, 0));
    }
    receiver.enqueue(std::make_unique<PurchaseCompleteMessage>(original.name, success));
}

void CurrencyInventory::purchaseCancelled(std::string_view group, int index, MessageReceiver& receiver) {
    const auto* entry = findGroup(group);
    if (!entry || static_cast<std::size_t>(index) >= entry->items.size()) return;
    const auto& item = entry->items[index].name;
    receiver.enqueue(std::make_unique<PurchaseCancelledMessage>(item));
    receiver.enqueue(std::make_unique<PurchaseCompleteMessage>(item, false));
}

void setCurrencyAmount(int& amount, int balance, MessageReceiver& receiver) {
    amount = balance;
    queueCurrencyUpdate(receiver);
}

void LegacyAndroidStoreBridge::requestPurchase(std::string_view product) {
    const std::string terminated(product);
    auto* argument = java_.newString(terminated.c_str());
    if (!argument) return;
    auto* method = getAndroidJavaMethod(java_, receiver_, "requestPurchase", "(Ljava/lang/String;)V");
    callLegacyJniVoid(&environment_, receiver_, method, argument);
}

void LegacyAndroidStoreBridge::checkPurchases() {
    auto* method = getAndroidJavaMethod(java_, receiver_, "checkPurchases", "()V");
    callLegacyJniVoid(&environment_, receiver_, method);
}

bool LegacyAndroidStoreBridge::attached() const noexcept {
    return !isNullJavaObject(java_, receiver_);
}

AndroidStore::AndroidStore(CurrencyInventory& inventory, AndroidStoreBridge& bridge, std::string prefix)
    : inventory_(inventory), bridge_(&bridge), prefix_(std::move(prefix)) {}

AndroidStore::AndroidStore(CurrencyInventory& inventory, AndroidStoreBridge* bridge, MessageReceiver& receiver)
    : inventory_(inventory), bridge_(bridge), receiver_(&receiver) {
    restoreCurrency_.emplace(receiver, restoreCurrencyMessage, this,
        [](void* context, const ReceivedMessage& value) {
            auto& store = *static_cast<AndroidStore*>(context);
            store.inventory_.gotRestoreCurrency(static_cast<const RestoreCurrencyMessage&>(value), *store.receiver_);
        });
}

AndroidStore& getOrCreateAndroidStore(std::optional<AndroidStore>& store, CurrencyInventory& inventory,
        AndroidStoreBridge* bridge, MessageReceiver& receiver) {
    if (!store) store.emplace(inventory, bridge, receiver);
    return *store;
}

namespace {

void releaseStoreName(const char* name, const LegacyStoreStorage& storage) noexcept {
    disposeLegacyNarrowString(legacyNarrowStringHeader(name), storage.empty, storage.releaseStorage);
}

void releaseStoreCurrencies(const LegacyRecordVector<LegacyStoreCurrency>& currencies, const LegacyStoreStorage& storage) noexcept {
    for (auto* currency = currencies.first; currency != currencies.last; ++currency) destroyLegacyStoreCurrency(*currency, storage);
}

void releaseStoreGroups(const LegacyRecordVector<LegacyStoreGroup>& groups, const LegacyStoreStorage& storage) noexcept {
    for (auto* group = groups.first; group != groups.last; ++group) destroyLegacyStoreGroup(*group, storage);
}

void releaseStorePlatform(const LegacyStorePlatform& platform, const LegacyStoreStorage& storage) noexcept {
    releaseStoreName(platform.product, storage);
}

template<class Record>
Record* allocateStoreRecords(std::size_t count, const LegacyStoreStorage& storage) {
    if (count > std::numeric_limits<std::size_t>::max() / sizeof(Record)) throw std::bad_alloc();
    auto* result = static_cast<Record*>(storage.allocate(count * sizeof(Record)));
    if (!result) throw std::bad_alloc();
    return result;
}

template<class Record, class Copy, class Release>
LegacyRecordVector<Record> copyStoreVector(const LegacyRecordVector<Record>& source,
        const LegacyStoreStorage& storage, Copy copy, Release release) {
    if (source.first == source.last) return {};
    const auto count = static_cast<std::size_t>(source.last - source.first);
    auto* first = allocateStoreRecords<Record>(count, storage);
    try {
        auto* last = detail::copyRecordRange<true>(source.first, source.last, first, storage, copy, release);
        return {first, last, last};
    } catch (...) {
        storage.releaseStorage(first);
        throw;
    }
}

template<class Record, class Copy, class Release, class Assign>
LegacyRecordVector<Record>& assignStoreVector(LegacyRecordVector<Record>& target, const LegacyRecordVector<Record>& source,
        const LegacyStoreStorage& storage, Copy copy, Release release, Assign assign) {
    if (&target == &source) return target;
    const auto count = source.first ? static_cast<std::size_t>(source.last - source.first) : 0;
    const auto capacity = target.first ? static_cast<std::size_t>(target.capacity - target.first) : 0;
    if (count > capacity) {
        const auto replacement = copyStoreVector(source, storage, copy, release);
        detail::destroyRecordArray(target, storage, release);
        target = replacement;
        return target;
    }
    auto* destination = target.first;
    auto* entry = source.first;
    for (; destination != target.last && entry != source.last; ++destination, ++entry)
        assign(*destination, *entry, storage);
    detail::destroyRecordRange(destination, target.last, storage, release);
    target.last = detail::copyRecordRange<true>(entry, source.last, destination, storage, copy, release);
    return target;
}

template<class Record, class Copy, class Release, class Assign>
void insertStoreRecord(LegacyRecordVector<Record>& records, std::size_t offset, const Record& value,
        const LegacyStoreStorage& storage, Copy copy, Release release, Assign assign) {
    if (records.last == records.capacity) {
        detail::insertRecordArray<true, true>(records, offset, 1, value, storage, copy, release, assign, "vector::_M_insert_aux");
        return;
    }
    auto* position = records.first + offset;
    auto* end = records.last;
    if (position == end) {
        copy(*end, value, storage);
        ++records.last;
        return;
    }
    copy(*end, end[-1], storage);
    ++records.last;
    Record saved;
    copy(saved, value, storage);
    try {
        for (auto* entry = end - 1; entry != position; --entry) assign(*entry, entry[-1], storage);
        assign(*position, saved, storage);
    } catch (...) {
        release(saved, storage);
        throw;
    }
    release(saved, storage);
}

void copyStorePlatform(LegacyStorePlatform& target, const LegacyStorePlatform& source, const LegacyStoreStorage& storage) {
    target.platform = source.platform;
    target.product = copyLegacyNarrowString(source.product, storage.empty, storage.allocate);
}

void assignStorePlatform(LegacyStorePlatform& target, const LegacyStorePlatform& source, const LegacyStoreStorage& storage) {
    target.platform = source.platform;
    assignLegacyNarrowString(target.product, source.product, storage.empty, storage.allocate, storage.releaseStorage);
}

void copyStoreCurrency(LegacyStoreCurrency& target, const LegacyStoreCurrency& source, const LegacyStoreStorage& storage) {
    const auto* empty = storage.empty.characters();
    target = {empty, empty, empty, source.amount};
    try {
        target.name = copyLegacyNarrowString(source.name, storage.empty, storage.allocate);
        target.sheet = copyLegacyNarrowString(source.sheet, storage.empty, storage.allocate);
        target.sprite = copyLegacyNarrowString(source.sprite, storage.empty, storage.allocate);
    } catch (...) {
        destroyLegacyStoreCurrency(target, storage);
        throw;
    }
}

void assignStoreCurrency(LegacyStoreCurrency& target, const LegacyStoreCurrency& source, const LegacyStoreStorage& storage) {
    assignLegacyNarrowString(target.name, source.name, storage.empty, storage.allocate, storage.releaseStorage);
    assignLegacyNarrowString(target.sheet, source.sheet, storage.empty, storage.allocate, storage.releaseStorage);
    assignLegacyNarrowString(target.sprite, source.sprite, storage.empty, storage.allocate, storage.releaseStorage);
    target.amount = source.amount;
}

void assignStoreItem(LegacyStoreItem& target, const LegacyStoreItem& source, const LegacyStoreStorage& storage) {
    const auto assign = [&](const char*& to, const char* from) {
        assignLegacyNarrowString(to, from, storage.empty, storage.allocate, storage.releaseStorage);
    };
    assign(target.name, source.name);
    assign(target.title, source.title);
    assign(target.description, source.description);
    assign(target.animation, source.animation);
    target.animationFrame = source.animationFrame;
    target.price = source.price;
    assign(target.productCode, source.productCode);
    target.requiredOwnership = source.requiredOwnership;
    target.ownership = source.ownership;
    target.currencyAward = source.currencyAward;
    assignLegacyStoreItems(target.children, source.children, storage);
    assignLegacyStorePlatforms(target.platforms, source.platforms, storage);
}

void copyStoreGroup(LegacyStoreGroup& target, const LegacyStoreGroup& source, const LegacyStoreStorage& storage) {
    target.names.fill(storage.empty.characters());
    target.items = {};
    try {
        for (std::size_t i = 0; i < target.names.size(); ++i)
            target.names[i] = copyLegacyNarrowString(source.names[i], storage.empty, storage.allocate);
        target.items = copyStoreVector(source.items, storage, copyLegacyStoreItem, destroyLegacyStoreItem);
    } catch (...) {
        destroyLegacyStoreGroup(target, storage);
        throw;
    }
}

void assignStoreGroup(LegacyStoreGroup& target, const LegacyStoreGroup& source, const LegacyStoreStorage& storage) {
    for (std::size_t i = 0; i < target.names.size(); ++i)
        assignLegacyNarrowString(target.names[i], source.names[i], storage.empty, storage.allocate, storage.releaseStorage);
    assignLegacyStoreItems(target.items, source.items, storage);
}

void releaseLegacyStoreInventory(void* inventory, const LegacyStoreDisposal& disposal) {
    if (inventory) {
        disposal.destroyDefaultItem(static_cast<char*>(inventory) + offsetof(LegacyStoreInventory, fallback));
        disposal.destroyInventory(inventory);
        disposal.releaseStorage(inventory);
    }
}

}

void initializeLegacyStoreInventory(LegacyStoreInventory& inventory, const LegacyNarrowStringStorage& empty) noexcept {
    const auto* name = empty.characters();
    inventory.data = {name, {}, {}};
    auto& item = inventory.fallback;
    item.name = item.title = item.description = item.animation = item.productCode = name;
    item.children = {};
    item.platforms = {};
    setupLegacyStoreDefaultItem(inventory);
}

void copyLegacyStoreItem(LegacyStoreItem& target, const LegacyStoreItem& source, const LegacyStoreStorage& storage) {
    const auto* empty = storage.empty.characters();
    target = {empty, empty, empty, empty, source.animationFrame, source.price, empty,
        source.requiredOwnership, source.ownership, source.currencyAward, {}, {}};
    const auto copy = [&](const char* value) { return copyLegacyNarrowString(value, storage.empty, storage.allocate); };
    try {
        target.name = copy(source.name);
        target.title = copy(source.title);
        target.description = copy(source.description);
        target.animation = copy(source.animation);
        target.productCode = copy(source.productCode);
        target.children = copyStoreVector(source.children, storage, copyLegacyStoreItem, destroyLegacyStoreItem);
        target.platforms = copyStoreVector(source.platforms, storage, copyStorePlatform, releaseStorePlatform);
    } catch (...) {
        destroyLegacyStoreItem(target, storage);
        throw;
    }
}

LegacyRecordVector<LegacyStorePlatform>& assignLegacyStorePlatforms(LegacyRecordVector<LegacyStorePlatform>& target,
        const LegacyRecordVector<LegacyStorePlatform>& source, const LegacyStoreStorage& storage) {
    return assignStoreVector(target, source, storage, copyStorePlatform, releaseStorePlatform, assignStorePlatform);
}

void insertLegacyStorePlatforms(LegacyRecordVector<LegacyStorePlatform>& platforms, std::size_t offset,
        std::size_t count, const LegacyStorePlatform& value, const LegacyStoreStorage& storage) {
    detail::insertRecordArray<true, true>(platforms, offset, count, value, storage, copyStorePlatform,
        releaseStorePlatform, assignStorePlatform);
}

LegacyRecordVector<LegacyStoreItem>& assignLegacyStoreItems(LegacyRecordVector<LegacyStoreItem>& target,
        const LegacyRecordVector<LegacyStoreItem>& source, const LegacyStoreStorage& storage) {
    return assignStoreVector(target, source, storage, copyLegacyStoreItem, destroyLegacyStoreItem, assignStoreItem);
}

void insertLegacyStoreItems(LegacyRecordVector<LegacyStoreItem>& items, std::size_t offset,
        std::size_t count, const LegacyStoreItem& value, const LegacyStoreStorage& storage) {
    detail::insertRecordArray<true, true>(items, offset, count, value, storage, copyLegacyStoreItem,
        destroyLegacyStoreItem, assignStoreItem);
}

void insertLegacyStoreItem(LegacyRecordVector<LegacyStoreItem>& items, std::size_t offset,
        const LegacyStoreItem& value, const LegacyStoreStorage& storage) {
    insertStoreRecord(items, offset, value, storage, copyLegacyStoreItem, destroyLegacyStoreItem, assignStoreItem);
}

void insertLegacyStoreGroup(LegacyRecordVector<LegacyStoreGroup>& groups, std::size_t offset,
        const LegacyStoreGroup& value, const LegacyStoreStorage& storage) {
    insertStoreRecord(groups, offset, value, storage, copyStoreGroup, destroyLegacyStoreGroup, assignStoreGroup);
}

void insertLegacyStoreGroups(LegacyRecordVector<LegacyStoreGroup>& groups, std::size_t offset, std::size_t count,
        const LegacyStoreGroup& value, const LegacyStoreStorage& storage) {
    detail::insertRecordArray<true, true>(groups, offset, count, value, storage, copyStoreGroup, destroyLegacyStoreGroup, assignStoreGroup);
}

void insertLegacyStoreCurrency(LegacyRecordVector<LegacyStoreCurrency>& currencies, std::size_t offset,
        const LegacyStoreCurrency& value, const LegacyStoreStorage& storage) {
    insertStoreRecord(currencies, offset, value, storage, copyStoreCurrency, destroyLegacyStoreCurrency, assignStoreCurrency);
}

void insertLegacyStoreCurrencies(LegacyRecordVector<LegacyStoreCurrency>& currencies, std::size_t offset,
        std::size_t count, const LegacyStoreCurrency& value, const LegacyStoreStorage& storage) {
    detail::insertRecordArray<true, true>(currencies, offset, count, value, storage, copyStoreCurrency,
        destroyLegacyStoreCurrency, assignStoreCurrency);
}

void appendLegacyStoreGroup(LegacyStoreInventory& inventory, const LegacyStoreGroup& group, const LegacyStoreStorage& storage) {
    auto& groups = inventory.data.groups;
    const auto used = groups.first ? static_cast<std::size_t>(groups.last - groups.first) : 0;
    insertLegacyStoreGroup(groups, used, group, storage);
}

void appendLegacyStoreGroup(LegacyStoreBase& store, const LegacyStoreGroup& group, const LegacyStoreStorage& storage) {
    appendLegacyStoreGroup(*static_cast<LegacyStoreInventory*>(store.inventory), group, storage);
}

void destroyLegacyStoreItem(const LegacyStoreItem& item, const LegacyStoreStorage& storage) noexcept {
    for (auto* platform = item.platforms.first; platform != item.platforms.last; ++platform) releaseStorePlatform(*platform, storage);
    if (item.platforms.first) storage.releaseStorage(item.platforms.first);
    destroyLegacyStoreItems(item.children, storage);
    releaseStoreName(item.productCode, storage);
    releaseStoreName(item.animation, storage);
    releaseStoreName(item.description, storage);
    releaseStoreName(item.title, storage);
    releaseStoreName(item.name, storage);
}

void destroyLegacyStoreItems(const LegacyRecordVector<LegacyStoreItem>& items, const LegacyStoreStorage& storage) noexcept {
    for (auto* item = items.first; item != items.last; ++item) destroyLegacyStoreItem(*item, storage);
    if (items.first) storage.releaseStorage(items.first);
}

void destroyLegacyStoreGroup(const LegacyStoreGroup& group, const LegacyStoreStorage& storage) noexcept {
    destroyLegacyStoreItems(group.items, storage);
    for (auto name = group.names.rbegin(); name != group.names.rend(); ++name) releaseStoreName(*name, storage);
}

void destroyLegacyStoreCurrency(const LegacyStoreCurrency& currency, const LegacyStoreStorage& storage) noexcept {
    releaseStoreName(currency.sprite, storage);
    releaseStoreName(currency.sheet, storage);
    releaseStoreName(currency.name, storage);
}

void destroyLegacyStoreCurrencies(const LegacyRecordVector<LegacyStoreCurrency>& currencies,
        const LegacyStoreStorage& storage) noexcept {
    releaseStoreCurrencies(currencies, storage);
    if (currencies.first) storage.releaseStorage(currencies.first);
}

void destroyLegacyStoreData(const LegacyStoreData& data, const LegacyStoreStorage& storage) noexcept {
    releaseStoreGroups(data.groups, storage);
    if (data.groups.first) storage.releaseStorage(data.groups.first);
    destroyLegacyStoreCurrencies(data.currencies, storage);
    releaseStoreName(data.packagePrefix, storage);
}

void clearLegacyStoreInventory(LegacyStoreInventory& inventory, const LegacyStoreStorage& storage) noexcept {
    auto& data = inventory.data;
    releaseStoreCurrencies(data.currencies, storage);
    data.currencies.last = data.currencies.first;
    releaseStoreGroups(data.groups, storage);
    data.groups.last = data.groups.first;
}

void initializeLegacyStoreBase(LegacyStoreBase& store, const LegacyStoreBaseStartup& startup) {
    store.dispatch = startup.storeDispatch;
    store.inventory = nullptr;
    store.priceText = startup.empty.characters();
    store.listener[0] = startup.listenerDispatch;
    const auto sentinel = reinterpret_cast<std::uintptr_t>(&store.listener[1]);
    store.listener[1] = store.listener[2] = sentinel;
    store.listener[3] = (store.listener[3] & ~std::uintptr_t{0xff}) | 1;
    store.listener[4] &= ~std::uintptr_t{0xffff};
    ++startup.listenerCount;
    LegacyStoreRestoreLink* link = nullptr;
    try {
        link = static_cast<LegacyStoreRestoreLink*>(startup.allocate(sizeof(LegacyStoreRestoreLink)));
        if (!link) throw std::bad_alloc();
        *link = {sentinel, sentinel, {}, nullptr};
        store.listener[1] = store.listener[2] = reinterpret_cast<std::uintptr_t>(link);
        link->subscription = startup.registerRestore(startup.receiver, store, startup.restoreMessage, startup.restoreCallback, *link);
        link->receiver = startup.receiver;
    } catch (...) {
        store.listener[1] = store.listener[2] = sentinel;
        --startup.listenerCount;
        if (link) startup.releaseStorage(link);
        throw;
    }
}

namespace {

template<class Construct>
void replaceLegacyStoreInventory(LegacyStoreBase& store, const LegacyStoreDisposal& disposal,
        void* (*allocate)(std::size_t), unsigned flagOffset, Construct construct) {
    releaseLegacyStoreInventory(store.inventory, disposal);
    store.inventory = nullptr;
    auto* inventory = allocate(sizeof(LegacyStoreInventory));
    if (!inventory) throw std::bad_alloc();
    try {
        construct(inventory);
    } catch (...) {
        disposal.releaseStorage(inventory);
        throw;
    }
    store.inventory = inventory;
    auto& listenerTail = store.listener.back();
    listenerTail = (listenerTail & ~(std::uintptr_t{0xff} << flagOffset)) | (std::uintptr_t{1} << flagOffset);
}

}

void createLegacyEmptyStoreInventory(LegacyStoreBase& store, const LegacyStoreDisposal& disposal,
        void* (*allocate)(std::size_t), void (*construct)(void*)) {
    replaceLegacyStoreInventory(store, disposal, allocate, 0, construct);
}

void createLegacyStoreInventory(LegacyStoreBase& store, const char* const& filename,
        const LegacyStoreDisposal& disposal, void* (*allocate)(std::size_t),
        void (*construct)(void*, const char* const&)) {
    replaceLegacyStoreInventory(store, disposal, allocate, 8, [&](void* inventory) { construct(inventory, filename); });
}

void clearLegacyStoreBaseInventory(LegacyStoreBase& store, const LegacyStoreStorage& storage) noexcept {
    clearLegacyStoreInventory(*static_cast<LegacyStoreInventory*>(store.inventory), storage);
}

void destroyLegacyStoreBase(LegacyStoreBase& store, const LegacyStoreDisposal& disposal, bool deleting) {
    store.dispatch = disposal.baseDispatch;
    releaseLegacyStoreInventory(store.inventory, disposal);
    store.listener[0] = disposal.listenerDispatch;
    disposal.stopListening(store);
    disposal.releaseString(store.priceText);
    if (deleting) disposal.releaseStorage(&store);
}

void destroyLegacyAndroidStore(LegacyAndroidStore& store, const LegacyStoreDisposal& disposal, bool deleting) {
    store.base.dispatch = disposal.androidDispatch;
    disposal.releaseString(store.prefix);
    disposal.releaseString(store.cachedText);
    destroyLegacyStoreBase(store.base, disposal, false);
    if (deleting) disposal.releaseStorage(&store);
}

void destroyLegacyStore(LegacyAndroidStore& store, const LegacyStoreDisposal& disposal, bool deleting) {
    store.base.dispatch = disposal.storeDispatch;
    destroyLegacyAndroidStore(store, disposal, false);
    if (deleting) disposal.releaseStorage(&store);
}

StoreWrapper::StoreWrapper(CurrencyInventory& inventory, MessageReceiver& receiver, AndroidStoreBridge* bridge) noexcept
    : inventory_(inventory), receiver_(receiver), bridge_(bridge) {}

AndroidStore& StoreWrapper::store() {
    return getOrCreateAndroidStore(store_, inventory_, bridge_, receiver_);
}

CurrencyInventory& StoreWrapper::inventory() {
    store();
    return inventory_;
}

bool StoreWrapper::createInventory(std::string_view asset, const std::function<std::string(std::string_view)>& read) {
    auto& catalog = inventory();
    return catalog.load(read(asset));
}

bool StoreWrapper::hasItem(std::string_view group, std::string_view name) {
    return inventory().hasItem(group, name);
}

const StoreItem* StoreWrapper::item(std::string_view group, std::string_view name) {
    return inventory().findItem(group, name);
}

int StoreWrapper::currencyAmount(std::string_view name) {
    const auto* currency = inventory().findCurrency(name);
    return currency ? currency->amount : 0;
}

void StoreWrapper::setCurrencyAmount(std::string_view name, int amount) {
    if (auto* currency = inventory().findCurrency(name)) btr::setCurrencyAmount(currency->amount, amount, receiver_);
}

std::string_view StoreWrapper::currencySprite(std::string_view name) {
    const auto* currency = inventory().findCurrency(name);
    return currency ? std::string_view(currency->sprite) : std::string_view{};
}

std::string_view StoreWrapper::currencySheet(std::string_view name) {
    const auto* currency = inventory().findCurrency(name);
    return currency ? std::string_view(currency->sheet) : std::string_view{};
}

const ItemGroup* StoreWrapper::group(std::string_view name) { return inventory().findGroup(name); }

std::string_view StoreWrapper::groupCurrencySprite(std::string_view name) {
    const auto* entry = group(name);
    const auto* currency = entry ? inventory_.findCurrency(entry->currency) : nullptr;
    return currency ? std::string_view(currency->sprite) : std::string_view{};
}

std::string_view StoreWrapper::groupCurrencySheet(std::string_view name) {
    const auto* entry = group(name);
    const auto* currency = entry ? inventory_.findCurrency(entry->currency) : nullptr;
    return currency ? std::string_view(currency->sheet) : std::string_view{};
}

std::string_view StoreWrapper::groupSprite(std::string_view name) {
    const auto* entry = group(name);
    return entry ? std::string_view(entry->strings[2]) : std::string_view{};
}

std::string_view StoreWrapper::groupSheet(std::string_view name) {
    const auto* entry = group(name);
    return entry ? std::string_view(entry->strings[1]) : std::string_view{};
}

std::string_view StoreWrapper::groupTitle(std::string_view name) {
    const auto* entry = group(name);
    return entry ? std::string_view(entry->strings[0]) : std::string_view{};
}

std::size_t StoreWrapper::itemCount(std::string_view name) {
    const auto* entry = group(name);
    return entry ? entry->items.size() : 0;
}

int StoreWrapper::groupIndex(std::string_view) {
    store();
    return 0;
}

const ItemGroup* StoreWrapper::group(int index) {
    auto& catalog = inventory();
    return static_cast<std::size_t>(index) < catalog.groupCount() ? &catalog.groupAt(index) : nullptr;
}

std::size_t StoreWrapper::groupCount() { return inventory().groupCount(); }

const StoreItem* StoreWrapper::item(std::string_view group, int index) { return inventory().itemAt(group, index); }

const std::string& StoreWrapper::itemPrice(std::string_view group, int index) { return inventory().itemPriceText(group, index); }

bool StoreWrapper::hasItem(std::string_view group, int index) { return inventory().hasItemAt(group, index); }

std::uint32_t StoreWrapper::buyItem(std::string_view group, int index) { return store().buyItem(group, index, receiver_); }

std::uint32_t StoreWrapper::buyItem(int groupIndex, int index) {
    const auto* selected = group(groupIndex);
    return selected ? store_->buyItem(selected->name, index, receiver_) : 0;
}

std::uint32_t StoreWrapper::buyItemByGroup(std::string_view group, int index) {
    return buyItem(group.substr(0, group.find('\0')), index);
}

void StoreWrapper::restoreItems() { store().restoreItems(); }

bool StoreWrapper::canAfford(std::string_view group, int index) { return inventory().canAfford(group, index); }

void StoreWrapper::purchaseComplete(std::string_view group, int index, bool success) {
    inventory().purchaseComplete(group, index, success, receiver_);
}

std::uint32_t StoreWrapper::buyCurrency(std::string_view group, int index) { return store().buyRealItem(group, index); }

std::uint32_t AndroidStore::buyItem(std::string_view group, int index, MessageReceiver& receiver) {
    return inventory_.buyItem(group, index, receiver,
        [](void* store, std::string_view group, int index) {
            return static_cast<AndroidStore*>(store)->buyRealItem(group, index);
        }, this);
}

std::uint32_t AndroidStore::buyRealItem(std::string_view group, int index) const {
    if (!bridge_) return 0;
    const auto* item = inventory_.itemAt(group, index);
    if (!item) return 0;
    const auto mapping = std::find_if(item->platforms.begin(), item->platforms.end(),
        [](const StorePlatform& entry) { return entry.platform == 1; });
    const std::string_view name(item->name.c_str());
    if (mapping != item->platforms.end() && !mapping->product.empty()) {
        bridge_->requestPurchase(mapping->product.c_str());
    } else if (mapping == item->platforms.end() && prefix_.empty()) {
        bridge_->requestPurchase(name);
    } else {
        const std::string_view prefix = mapping == item->platforms.end() ? std::string_view(prefix_.c_str()) : std::string_view{};
        std::string product;
        product.reserve(prefix.size() + 1 + name.size());
        product.append(prefix).append(1, '.').append(name);
        bridge_->requestPurchase(product);
    }
    return 1;
}

void AndroidStore::checkUnclaimedItems() const {
    if (bridge_) bridge_->checkPurchases();
}

void AndroidStore::purchaseResponse(std::string_view product, bool success, MessageReceiver& receiver) {
    if (!bridge_ || !bridge_->attached()) return;
    std::string group;
    int index;
    if (inventory_.groupAndIndex(product, group, index)) inventory_.purchaseComplete(group, index, success, receiver);
}

void AndroidStore::purchaseCancelled(std::string_view product, MessageReceiver& receiver) {
    if (!bridge_ || !bridge_->attached()) return;
    std::string group;
    int index;
    if (inventory_.groupAndIndex(product, group, index)) inventory_.purchaseCancelled(group, index, receiver);
}

bool AndroidStore::isConsumable(std::string_view product) const {
    if (!bridge_ || !bridge_->attached()) return false;
    std::string group;
    int index;
    return inventory_.groupAndIndex(product, group, index) && inventory_.isConsumable(group, index);
}

void MenuCurrencyDisplay::setText(int balance, int award) {
    showingAward_ = award != 0;
    const std::uint32_t difference = static_cast<std::uint32_t>(balance) - static_cast<std::uint32_t>(award);
    std::int32_t previous;
    std::memcpy(&previous, &difference, sizeof(previous));
    char number[16];
    auto converted = std::to_chars(number, number + sizeof(number), previous);
    label_ = U"= ";
    label_.append(number, converted.ptr);
    if (showingAward_) {
        label_.append(U" + ");
        converted = std::to_chars(number, number + sizeof(number), award);
        label_.append(number, converted.ptr);
    }
}

bool MenuCurrencyDisplay::tick(int balance) {
    if (!showingAward_ || ++frame_ < 121) return false;
    refresh(balance);
    return true;
}

void initializeMenuCurrency(MenuCurrencyDisplay& display, bool showByDefault, bool adFree, MenuCurrencyConstruction& host) {
    host.createLabel();
    host.writeLabel(U"99");
    host.positionLabel(levelInfoLabelOrigin(host.measureLabel()));
    char digits[16];
    const auto balance = std::to_chars(digits, digits + sizeof digits, host.flameBalance());
    char32_t wide[16];
    auto* end = std::copy(digits, balance.ptr, wide);
    host.writeLabel({wide, static_cast<std::size_t>(end - wide)});
    host.showLabel(false);
    host.createIcon();
    host.showIcon(false);
    if (showByDefault && !adFree) {
        host.showIcon(true);
        host.showLabel(true);
        display.refresh(host.flameBalance());
        host.writeLabel(display.text());
    }
    host.listenForBalance(flameDisplayUpdateMessage);
    host.listenForBalance(currencyUpdateMessage);
}

void LegacyMenuCurrencyLifetime::destroy(const Disposal& effects, bool deleting) noexcept {
    dispatch = effects.currencyDispatch;
    if (label) effects.releaseLabel(label);
    if (icon) effects.releaseIcon(icon);
    dispatch = effects.baseDispatch;
    effects.releaseName(name);
    effects.destroyReceiver(receiver);
    effects.destroyListener(listener);
    if (deleting) effects.releaseObject(this);
}

}

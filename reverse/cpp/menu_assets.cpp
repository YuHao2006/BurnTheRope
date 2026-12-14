#include "menu_assets.hpp"
#include "legacy_menu_assets.hpp"
#include "legacy_record_vector.hpp"
#include <cstring>
#include <limits>
#include <memory>
#include <new>
#include <stdexcept>
#include <utility>

namespace btr {
namespace {

using detail::destroyRecordRange;
using detail::copyRecordRange;
using detail::destroyRecordArray;
using detail::fillRecordRange;
using detail::insertRecordArray;

void releaseMenuAssetString(const char* text, const LegacyMenuAssetOps& ops) noexcept {
    if (text) ops.releaseString(text);
}

void destroyMenuAssetSprite(LegacyMenuAssetSprite& sprite, const LegacyMenuAssetOps& ops) noexcept {
    releaseMenuAssetString(sprite.name, ops);
    releaseMenuAssetString(sprite.animation, ops);
    releaseMenuAssetString(sprite.texture, ops);
}

void destroyMenuAssetText(LegacyMenuAssetText& text, const LegacyMenuAssetOps& ops) noexcept {
    releaseMenuAssetString(text.name, ops);
    releaseMenuAssetString(text.font, ops);
    releaseMenuAssetString(text.text, ops);
}

void copyMenuAssetSprite(LegacyMenuAssetSprite& target, const LegacyMenuAssetSprite& source,
        const LegacyMenuAssetOps& ops) {
    target = {};
    try {
        target.texture = ops.copyString(source.texture);
        target.animation = ops.copyString(source.animation);
        target.properties = source.properties;
        target.name = ops.copyString(source.name);
        target.trailing = source.trailing;
    } catch (...) {
        destroyMenuAssetSprite(target, ops);
        throw;
    }
}

void copyMenuAssetText(LegacyMenuAssetText& target, const LegacyMenuAssetText& source, const LegacyMenuAssetOps& ops) {
    target = {};
    try {
        target.text = ops.copyString(source.text);
        target.font = ops.copyString(source.font);
        target.properties = source.properties;
        target.name = ops.copyString(source.name);
        target.trailing = source.trailing;
    } catch (...) {
        destroyMenuAssetText(target, ops);
        throw;
    }
}

template<class Record, class Copy, class Destroy>
void copyMenuAssetArray(LegacyMenuAssetArray<Record>& target, const LegacyMenuAssetArray<Record>& source,
        const LegacyMenuAssetOps& ops, Copy copy, Destroy destroy) {
    target = {};
    if (source.first == source.last) return;
    const auto count = static_cast<std::size_t>(source.last - source.first);
    if (count > std::numeric_limits<std::uint32_t>::max() / Record::x86Stride) throw std::bad_alloc();
    auto* entries = static_cast<Record*>(ops.allocate(count * sizeof(Record)));
    if (!entries) throw std::bad_alloc();
    target = {entries, entries, entries + count};
    try {
        target.last = copyRecordRange(source.first, source.last, entries, ops, copy, destroy);
    } catch (...) {
        ops.releaseStorage(entries);
        target = {};
        throw;
    }
}

template<class Record, class Copy, class Destroy, class Assign>
void assignMenuAssetArray(LegacyMenuAssetArray<Record>& target, const LegacyMenuAssetArray<Record>& source,
        const LegacyMenuAssetOps& ops, Copy copy, Destroy destroy, Assign assign) {
    if (&target == &source) return;
    const auto size = target.first ? static_cast<std::size_t>(target.last - target.first) : 0;
    const auto count = source.first ? static_cast<std::size_t>(source.last - source.first) : 0;
    const auto capacity = target.first ? static_cast<std::size_t>(target.capacity - target.first) : 0;
    if (count > capacity) {
        LegacyMenuAssetArray<Record> replacement;
        copyMenuAssetArray(replacement, source, ops, copy, destroy);
        destroyRecordArray(target, ops, destroy);
        target = replacement;
        return;
    }
    for (std::size_t i = 0; i < std::min(count, size); ++i) assign(target.first[i], source.first[i], ops);
    if (count < size) destroyRecordRange(target.first + count, target.last, ops, destroy);
    if (count > size) copyRecordRange(source.first + size, source.last, target.last, ops, copy, destroy);
    target.last = count ? target.first + count : target.first;
}

template<class Record, class Insert, class Destroy>
void resizeMenuAssetArray(LegacyMenuAssetArray<Record>& target, std::size_t size, const Record& value,
        const LegacyMenuAssetOps& ops, Insert insert, Destroy destroy) {
    const auto used = target.first ? static_cast<std::size_t>(target.last - target.first) : 0;
    if (size > used) insert(target, used, size - used, value, ops);
    else if (size < used) {
        auto* end = target.first + size;
        destroyRecordRange(end, target.last, ops, destroy);
        target.last = end;
    }
}

void assignMenuAssetText(LegacyMenuAssetText& target, const LegacyMenuAssetText& source, const LegacyMenuAssetOps& ops) {
    ops.assignString(target.text, source.text);
    ops.assignString(target.font, source.font);
    target.properties = source.properties;
    ops.assignString(target.name, source.name);
    target.trailing = source.trailing;
}

void assignMenuAssetElement(LegacyMenuAssetElement& target, const LegacyMenuAssetElement& source,
        const LegacyMenuAssetOps& ops) {
    target.properties = source.properties;
    ops.assignString(target.name, source.name);
    target.trailing = source.trailing;
}

void copyMenuAssetLevelElement(LegacyMenuAssetLevelElement& target, const LegacyMenuAssetLevelElement& source,
        const LegacyMenuAssetOps& ops) {
    copyLegacyMenuAssetElement(target.element, source.element, ops);
    try {
        target.resource = ops.copyString(source.resource);
    } catch (...) {
        releaseMenuAssetString(target.element.name, ops);
        throw;
    }
}

void assignMenuAssetLevelElement(LegacyMenuAssetLevelElement& target, const LegacyMenuAssetLevelElement& source,
        const LegacyMenuAssetOps& ops) {
    assignMenuAssetElement(target.element, source.element, ops);
    ops.assignString(target.resource, source.resource);
}

void copyMenuAssetLevelInfo(LegacyMenuAssetLevelInfo& target, const LegacyMenuAssetLevelInfo& source,
        const LegacyMenuAssetOps& ops) {
    copyLegacyMenuAssetElement(target.element, source.element, ops);
    try {
        copyMenuAssetText(target.text, source.text, ops);
    } catch (...) {
        releaseMenuAssetString(target.element.name, ops);
        throw;
    }
}

void assignMenuAssetLevelInfo(LegacyMenuAssetLevelInfo& target, const LegacyMenuAssetLevelInfo& source,
        const LegacyMenuAssetOps& ops) {
    assignMenuAssetElement(target.element, source.element, ops);
    assignMenuAssetText(target.text, source.text, ops);
}

void assignMenuAssetCurrency(LegacyMenuAssetCurrency& target, const LegacyMenuAssetCurrency& source,
        const LegacyMenuAssetOps& ops) {
    assignMenuAssetLevelInfo(target.label, source.label, ops);
    assignLegacyMenuSprite(target.icon, source.icon, ops);
    target.property = source.property;
}

template<std::size_t N>
void destroyMenuAssetSpritePair(LegacyMenuAssetSpritePair<N>& value, const LegacyMenuAssetOps& ops) noexcept {
    destroyMenuAssetSprite(value.sprites[1], ops);
    destroyMenuAssetSprite(value.sprites[0], ops);
}

template<std::size_t N>
void copyMenuAssetSpritePair(LegacyMenuAssetSpritePair<N>& target, const LegacyMenuAssetSpritePair<N>& source,
        const LegacyMenuAssetOps& ops) {
    copyMenuAssetSprite(target.sprites[0], source.sprites[0], ops);
    try {
        copyMenuAssetSprite(target.sprites[1], source.sprites[1], ops);
    } catch (...) {
        destroyMenuAssetSprite(target.sprites[0], ops);
        throw;
    }
    target.properties = source.properties;
}

template<std::size_t N>
void assignMenuAssetSpritePair(LegacyMenuAssetSpritePair<N>& target, const LegacyMenuAssetSpritePair<N>& source,
        const LegacyMenuAssetOps& ops) {
    assignLegacyMenuSprite(target.sprites[0], source.sprites[0], ops);
    assignLegacyMenuSprite(target.sprites[1], source.sprites[1], ops);
    target.properties = source.properties;
}

void copyMenuAssetCreditText(LegacyMenuAssetCreditText& target, const LegacyMenuAssetCreditText& source,
        const LegacyMenuAssetOps& ops) {
    copyMenuAssetText(target.text, source.text, ops);
    target.property = source.property;
}

void assignMenuAssetCreditText(LegacyMenuAssetCreditText& target, const LegacyMenuAssetCreditText& source,
        const LegacyMenuAssetOps& ops) {
    assignMenuAssetText(target.text, source.text, ops);
    target.property = source.property;
}

void destroyMenuAssetCreditText(LegacyMenuAssetCreditText& value, const LegacyMenuAssetOps& ops) noexcept {
    destroyMenuAssetText(value.text, ops);
}

void copyMenuAssetCreditHeader(LegacyMenuAssetCreditHeader& target, const LegacyMenuAssetCreditHeader& source,
        const LegacyMenuAssetOps& ops) {
    target.properties = source.properties;
    target.name = ops.copyString(source.name);
    target.trailing = source.trailing;
}

void assignMenuAssetCreditHeader(LegacyMenuAssetCreditHeader& target, const LegacyMenuAssetCreditHeader& source,
        const LegacyMenuAssetOps& ops) {
    target.properties = source.properties;
    ops.assignString(target.name, source.name);
    target.trailing = source.trailing;
}

void destroyMenuAssetCreditHeader(LegacyMenuAssetCreditHeader& value, const LegacyMenuAssetOps& ops) noexcept {
    releaseMenuAssetString(value.name, ops);
}

void assignMenuAssetCredits(LegacyMenuAssetCredits& target, const LegacyMenuAssetCredits& source,
        const LegacyMenuAssetOps& ops) {
    assignLegacyMenuCreditTexts(target.texts, source.texts, ops);
    assignLegacyMenuCreditHeaders(target.headers, source.headers, ops);
    assignMenuAssetElement(target.element, source.element, ops);
    target.property = source.property;
}

void assignMenuAssetCheckbox(LegacyMenuAssetCheckbox& target, const LegacyMenuAssetCheckbox& source,
        const LegacyMenuAssetOps& ops) {
    assignLegacyMenuButton(target.button, source.button, ops);
    for (std::size_t i = 0; i < target.sprites.size(); ++i)
        assignLegacyMenuSprite(target.sprites[i], source.sprites[i], ops);
}

void copyMenuAssetOptionCheckbox(LegacyMenuAssetOptionCheckbox& target, const LegacyMenuAssetOptionCheckbox& source,
        const LegacyMenuAssetOps& ops) {
    copyLegacyMenuCheckbox(target.checkbox, source.checkbox, ops);
    target.option = source.option;
}

void assignMenuAssetOptionCheckbox(LegacyMenuAssetOptionCheckbox& target, const LegacyMenuAssetOptionCheckbox& source,
        const LegacyMenuAssetOps& ops) {
    assignMenuAssetCheckbox(target.checkbox, source.checkbox, ops);
    target.option = source.option;
}

void destroyMenuAssetOptionCheckbox(LegacyMenuAssetOptionCheckbox& target, const LegacyMenuAssetOps& ops) noexcept {
    destroyLegacyMenuCheckbox(target.checkbox, ops);
}

void assignMenuAssetTutorial(LegacyMenuAssetTutorial& target, const LegacyMenuAssetTutorial& source,
        const LegacyMenuAssetOps& ops) {
    assignLegacyMenuTextArray(target.texts, source.texts, ops);
    assignLegacyMenuSpriteArray(target.sprites, source.sprites, ops);
    assignLegacyMenuButton(target.button, source.button, ops);
    target.property = source.property;
}

void assignMenuAssetUnlockMap(LegacyMenuAssetUnlockMap& target, const LegacyMenuAssetUnlockMap& source,
        const LegacyMenuAssetOps& ops) {
    assignLegacyMenuButton(target.button, source.button, ops);
    assignLegacyMenuSpriteArray(target.sprites, source.sprites, ops);
    assignLegacyMenuTextArray(target.texts, source.texts, ops);
    target.properties = source.properties;
}

void copyMenuAssetMapButton(LegacyMenuAssetMapButton& target, const LegacyMenuAssetMapButton& source,
        const LegacyMenuAssetOps& ops) {
    copyLegacyMenuButton(target.button, source.button, ops);
    try {
        copyMenuAssetSprite(target.marker, source.marker, ops);
    } catch (...) {
        destroyLegacyMenuButton(target.button, ops);
        throw;
    }
    target.property = source.property;
}

void assignMenuAssetMapButton(LegacyMenuAssetMapButton& target, const LegacyMenuAssetMapButton& source,
        const LegacyMenuAssetOps& ops) {
    assignLegacyMenuButton(target.button, source.button, ops);
    assignLegacyMenuSprite(target.marker, source.marker, ops);
    target.property = source.property;
}

void destroyMenuAssetMapButton(LegacyMenuAssetMapButton& target, const LegacyMenuAssetOps& ops) noexcept {
    destroyMenuAssetSprite(target.marker, ops);
    destroyLegacyMenuButton(target.button, ops);
}

LegacyMenuAssetFlame* allocateMenuAssetFlames(std::size_t count, const LegacyMenuAssetOps& ops) {
    if (count > std::numeric_limits<std::uint32_t>::max() / LegacyMenuAssetFlame::x86Stride) throw std::bad_alloc();
    auto* entries = static_cast<LegacyMenuAssetFlame*>(ops.allocate(count * sizeof(LegacyMenuAssetFlame)));
    if (!entries) throw std::bad_alloc();
    return entries;
}

void copyUninitializedMenuAssetFlames(const LegacyMenuAssetFlame* source, std::size_t count, LegacyMenuAssetFlame* target) {
    std::uninitialized_default_construct_n(target, count);
    std::memcpy(target, source, count * sizeof(LegacyMenuAssetFlame));
}

void copyMenuAssetFlameArray(LegacyMenuAssetArray<LegacyMenuAssetFlame>& target,
        const LegacyMenuAssetArray<LegacyMenuAssetFlame>& source, const LegacyMenuAssetOps& ops) {
    target = {};
    if (source.first == source.last) return;
    const auto count = static_cast<std::size_t>(source.last - source.first);
    auto* entries = allocateMenuAssetFlames(count, ops);
    copyUninitializedMenuAssetFlames(source.first, count, entries);
    target = {entries, entries + count, entries + count};
}

void assignMenuAssetFlameArray(LegacyMenuAssetArray<LegacyMenuAssetFlame>& target,
        const LegacyMenuAssetArray<LegacyMenuAssetFlame>& source, const LegacyMenuAssetOps& ops) {
    if (&target == &source) return;
    const auto size = target.first ? static_cast<std::size_t>(target.last - target.first) : 0;
    const auto count = source.first ? static_cast<std::size_t>(source.last - source.first) : 0;
    const auto capacity = target.first ? static_cast<std::size_t>(target.capacity - target.first) : 0;
    if (count > capacity) {
        LegacyMenuAssetArray<LegacyMenuAssetFlame> replacement;
        copyMenuAssetFlameArray(replacement, source, ops);
        if (target.first) ops.releaseStorage(target.first);
        target = replacement;
        return;
    }
    if (count <= size) {
        if (count) std::copy_n(source.first, count, target.first);
    } else {
        if (size) std::copy_n(source.first, size, target.first);
        copyUninitializedMenuAssetFlames(source.first + size, count - size, target.last);
    }
    target.last = count ? target.first + count : target.first;
}

void assignMenuAssetOptionRadio(LegacyMenuAssetOptionRadio& target, const LegacyMenuAssetOptionRadio& source,
        const LegacyMenuAssetOps& ops) {
    assignMenuAssetElement(target.element, source.element, ops);
    assignLegacyMenuOptionCheckboxArray(target.choices, source.choices, ops);
    assignMenuAssetFlameArray(target.flames, source.flames, ops);
}

void copyMenuAssetButtonMapping(LegacyMenuAssetButtonMapping& target, const LegacyMenuAssetButtonMapping& source,
        const LegacyMenuAssetOps& ops) {
    target.key = source.key;
    target.button = ops.copyString(source.button);
}

void assignMenuAssetButtonMapping(LegacyMenuAssetButtonMapping& target, const LegacyMenuAssetButtonMapping& source,
        const LegacyMenuAssetOps& ops) {
    target.key = source.key;
    ops.assignString(target.button, source.button);
}

void destroyMenuAssetButtonMapping(LegacyMenuAssetButtonMapping& target, const LegacyMenuAssetOps& ops) noexcept {
    releaseMenuAssetString(target.button, ops);
}

void assignMenuAssetMessage(LegacyMenuAssetMessage& target, const LegacyMenuAssetMessage& source,
        const LegacyMenuAssetOps& ops) {
    for (std::size_t i = 0; i < target.fields.size(); ++i) ops.assignString(target.fields[i], source.fields[i]);
}

void copyMenuAssetTimer(LegacyMenuAssetTimer& target, const LegacyMenuAssetTimer& source, const LegacyMenuAssetOps& ops) {
    copyLegacyMenuAssetElement(target.element, source.element, ops);
    target.durationBits = source.durationBits;
}

void assignMenuAssetTimer(LegacyMenuAssetTimer& target, const LegacyMenuAssetTimer& source, const LegacyMenuAssetOps& ops) {
    assignMenuAssetElement(target.element, source.element, ops);
    target.durationBits = source.durationBits;
}

void destroyMenuAssetTimer(LegacyMenuAssetTimer& target, const LegacyMenuAssetOps& ops) noexcept {
    releaseMenuAssetString(target.element.name, ops);
}

void copyMenuAssetAnimatedSprite(LegacyMenuAssetAnimatedSprite& target, const LegacyMenuAssetAnimatedSprite& source,
        const LegacyMenuAssetOps& ops) {
    target.animation = ops.copyString(source.animation);
    try {
        copyLegacyMenuAssetElement(target.element, source.element, ops);
    } catch (...) {
        releaseMenuAssetString(target.animation, ops);
        throw;
    }
}

void assignMenuAssetAnimatedSprite(LegacyMenuAssetAnimatedSprite& target, const LegacyMenuAssetAnimatedSprite& source,
        const LegacyMenuAssetOps& ops) {
    ops.assignString(target.animation, source.animation);
    assignMenuAssetElement(target.element, source.element, ops);
}

void assignMenuAssetBox(LegacyMenuAssetBox& target, const LegacyMenuAssetBox& source, const LegacyMenuAssetOps& ops) {
    for (std::size_t i = 0; i < target.textures.size(); ++i) ops.assignString(target.textures[i], source.textures[i]);
    target.properties = source.properties;
    ops.assignString(target.name, source.name);
    target.trailing = source.trailing;
}

void destroyMenuAssetLevelButton(LegacyMenuAssetLevelButton& entry, const LegacyMenuAssetOps& ops) noexcept {
    destroyLegacyMenuButton(entry.button, ops);
}

void copyMenuAssetLevelButton(LegacyMenuAssetLevelButton& target, const LegacyMenuAssetLevelButton& source,
        const LegacyMenuAssetOps& ops) {
    copyLegacyMenuButton(target.button, source.button, ops);
    target.levelIndex = source.levelIndex;
}

void assignMenuAssetLevelButton(LegacyMenuAssetLevelButton& target, const LegacyMenuAssetLevelButton& source,
        const LegacyMenuAssetOps& ops) {
    assignLegacyMenuButton(target.button, source.button, ops);
    target.levelIndex = source.levelIndex;
}

void destroyMenuAssetLevelSelector(LegacyMenuAssetLevelSelector& selector, const LegacyMenuAssetOps& ops) noexcept {
    destroyLegacyMenuButton(selector.button, ops);
    destroyLegacyMenuLevelButtonArray(selector.buttons, ops);
}

void assignMenuAssetLevelSelector(LegacyMenuAssetLevelSelector& target, const LegacyMenuAssetLevelSelector& source,
        const LegacyMenuAssetOps& ops) {
    assignLegacyMenuLevelButtonArray(target.buttons, source.buttons, ops);
    assignLegacyMenuButton(target.button, source.button, ops);
    target.property = source.property;
}

}

void copyLegacyMenuAssetElement(LegacyMenuAssetElement& target, const LegacyMenuAssetElement& source,
        const LegacyMenuAssetOps& ops) {
    target.properties = source.properties;
    target.name = ops.copyString(source.name);
    target.trailing = source.trailing;
}

void copyLegacyMenuBox(LegacyMenuAssetBox& target, const LegacyMenuAssetBox& source, const LegacyMenuAssetOps& ops) {
    std::size_t copied = 0;
    try {
        for (; copied < target.textures.size(); ++copied) target.textures[copied] = ops.copyString(source.textures[copied]);
        target.properties = source.properties;
        target.name = ops.copyString(source.name);
    } catch (...) {
        while (copied) releaseMenuAssetString(target.textures[--copied], ops);
        throw;
    }
    target.trailing = source.trailing;
}

void destroyLegacyMenuBox(LegacyMenuAssetBox& target, const LegacyMenuAssetOps& ops) noexcept {
    releaseMenuAssetString(target.name, ops);
    for (auto i = target.textures.size(); i; --i) releaseMenuAssetString(target.textures[i - 1], ops);
}

LegacyMenuAssetBox* copyLegacyMenuBoxes(const LegacyMenuAssetBox* first, const LegacyMenuAssetBox* last,
        LegacyMenuAssetBox* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyLegacyMenuBox, destroyLegacyMenuBox);
}

void fillLegacyMenuBoxes(LegacyMenuAssetBox* target, std::size_t count, const LegacyMenuAssetBox& value,
        const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyLegacyMenuBox, destroyLegacyMenuBox);
}

void insertLegacyMenuBoxes(LegacyMenuAssetArray<LegacyMenuAssetBox>& target, std::size_t position, std::size_t count,
        const LegacyMenuAssetBox& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray<true>(target, position, count, value, ops, copyLegacyMenuBox, destroyLegacyMenuBox, assignMenuAssetBox);
}

void insertLegacyMenuTotalScores(LegacyMenuAssetArray<LegacyMenuAssetText>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetText& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray<true>(target, position, count, value, ops, copyMenuAssetText, destroyMenuAssetText, assignMenuAssetText);
}

void copyLegacyMenuSpriteArray(LegacyMenuAssetArray<LegacyMenuAssetSprite>& target,
        const LegacyMenuAssetArray<LegacyMenuAssetSprite>& source, const LegacyMenuAssetOps& ops) {
    copyMenuAssetArray(target, source, ops, copyMenuAssetSprite, destroyMenuAssetSprite);
}

void copyLegacyMenuTextArray(LegacyMenuAssetArray<LegacyMenuAssetText>& target,
        const LegacyMenuAssetArray<LegacyMenuAssetText>& source, const LegacyMenuAssetOps& ops) {
    copyMenuAssetArray(target, source, ops, copyMenuAssetText, destroyMenuAssetText);
}

void destroyLegacyMenuSpriteArray(LegacyMenuAssetArray<LegacyMenuAssetSprite>& array, const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordArray(array, ops, destroyMenuAssetSprite);
}

void destroyLegacyMenuTextArray(LegacyMenuAssetArray<LegacyMenuAssetText>& array, const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordArray(array, ops, destroyMenuAssetText);
}

LegacyMenuAssetSprite& assignLegacyMenuSprite(LegacyMenuAssetSprite& target, const LegacyMenuAssetSprite& source,
        const LegacyMenuAssetOps& ops) {
    ops.assignString(target.texture, source.texture);
    ops.assignString(target.animation, source.animation);
    target.properties = source.properties;
    ops.assignString(target.name, source.name);
    target.trailing = source.trailing;
    return target;
}

LegacyMenuAssetArray<LegacyMenuAssetSprite>& assignLegacyMenuSpriteArray(LegacyMenuAssetArray<LegacyMenuAssetSprite>& target,
        const LegacyMenuAssetArray<LegacyMenuAssetSprite>& source, const LegacyMenuAssetOps& ops) {
    assignMenuAssetArray(target, source, ops, copyMenuAssetSprite, destroyMenuAssetSprite, assignLegacyMenuSprite);
    return target;
}

LegacyMenuAssetArray<LegacyMenuAssetText>& assignLegacyMenuTextArray(LegacyMenuAssetArray<LegacyMenuAssetText>& target,
        const LegacyMenuAssetArray<LegacyMenuAssetText>& source, const LegacyMenuAssetOps& ops) {
    assignMenuAssetArray(target, source, ops, copyMenuAssetText, destroyMenuAssetText, assignMenuAssetText);
    return target;
}

void initializeLegacyMenuButton(LegacyMenuAssetButton& target, const char* emptyString) noexcept {
    target.sprites = {};
    target.textGroups = {};
    target.box.textures.fill(emptyString);
    target.box.name = emptyString;
    target.overlaySprites = {};
    target.sound = emptyString;
}

void copyLegacyMenuButton(LegacyMenuAssetButton& target, const LegacyMenuAssetButton& source, const LegacyMenuAssetOps& ops) {
    target = {};
    try {
        copyLegacyMenuSpriteArray(target.sprites, source.sprites, ops);
        for (std::size_t i = 0; i < target.textGroups.size(); ++i)
            copyLegacyMenuTextArray(target.textGroups[i], source.textGroups[i], ops);
        for (std::size_t i = 0; i < target.box.textures.size(); ++i)
            target.box.textures[i] = ops.copyString(source.box.textures[i]);
        target.box.properties = source.box.properties;
        target.box.name = ops.copyString(source.box.name);
        target.box.trailing = source.box.trailing;
        copyLegacyMenuSpriteArray(target.overlaySprites, source.overlaySprites, ops);
        target.sound = ops.copyString(source.sound);
        target.properties = source.properties;
    } catch (...) {
        destroyLegacyMenuButton(target, ops);
        throw;
    }
}

void destroyLegacyMenuButton(LegacyMenuAssetButton& button, const LegacyMenuAssetOps& ops) noexcept {
    releaseMenuAssetString(button.sound, ops);
    destroyLegacyMenuSpriteArray(button.overlaySprites, ops);
    destroyLegacyMenuBox(button.box, ops);
    for (auto i = button.textGroups.size(); i; --i) destroyLegacyMenuTextArray(button.textGroups[i - 1], ops);
    destroyLegacyMenuSpriteArray(button.sprites, ops);
}

LegacyMenuAssetButton& assignLegacyMenuButton(LegacyMenuAssetButton& target, const LegacyMenuAssetButton& source,
        const LegacyMenuAssetOps& ops) {
    assignLegacyMenuSpriteArray(target.sprites, source.sprites, ops);
    for (std::size_t i = 0; i < target.textGroups.size(); ++i)
        assignLegacyMenuTextArray(target.textGroups[i], source.textGroups[i], ops);
    assignMenuAssetBox(target.box, source.box, ops);
    assignLegacyMenuSpriteArray(target.overlaySprites, source.overlaySprites, ops);
    ops.assignString(target.sound, source.sound);
    target.properties = source.properties;
    return target;
}

void destroyLegacyMenuLevelElement(LegacyMenuAssetLevelElement& level, const LegacyMenuAssetOps& ops) noexcept {
    releaseMenuAssetString(level.resource, ops);
    releaseMenuAssetString(level.element.name, ops);
}

void destroyLegacyMenuLevelInfo(LegacyMenuAssetLevelInfo& level, const LegacyMenuAssetOps& ops) noexcept {
    destroyMenuAssetText(level.text, ops);
    releaseMenuAssetString(level.element.name, ops);
}

LegacyMenuAssetLevelElement* copyLegacyMenuLevelElements(const LegacyMenuAssetLevelElement* first,
        const LegacyMenuAssetLevelElement* last, LegacyMenuAssetLevelElement* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetLevelElement, destroyLegacyMenuLevelElement);
}

void fillLegacyMenuLevelElements(LegacyMenuAssetLevelElement* target, std::size_t count,
        const LegacyMenuAssetLevelElement& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyMenuAssetLevelElement, destroyLegacyMenuLevelElement);
}

void insertLegacyMenuLevelElements(LegacyMenuAssetArray<LegacyMenuAssetLevelElement>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetLevelElement& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops,
        copyMenuAssetLevelElement, destroyLegacyMenuLevelElement, assignMenuAssetLevelElement);
}

LegacyMenuAssetLevelInfo* copyLegacyMenuLevelInfos(const LegacyMenuAssetLevelInfo* first,
        const LegacyMenuAssetLevelInfo* last, LegacyMenuAssetLevelInfo* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetLevelInfo, destroyLegacyMenuLevelInfo);
}

void fillLegacyMenuLevelInfos(LegacyMenuAssetLevelInfo* target, std::size_t count,
        const LegacyMenuAssetLevelInfo& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyMenuAssetLevelInfo, destroyLegacyMenuLevelInfo);
}

void insertLegacyMenuLevelInfos(LegacyMenuAssetArray<LegacyMenuAssetLevelInfo>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetLevelInfo& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops,
        copyMenuAssetLevelInfo, destroyLegacyMenuLevelInfo, assignMenuAssetLevelInfo);
}

void copyLegacyMenuCurrency(LegacyMenuAssetCurrency& target, const LegacyMenuAssetCurrency& source,
        const LegacyMenuAssetOps& ops) {
    copyMenuAssetLevelInfo(target.label, source.label, ops);
    try {
        copyMenuAssetSprite(target.icon, source.icon, ops);
    } catch (...) {
        destroyLegacyMenuLevelInfo(target.label, ops);
        throw;
    }
    target.property = source.property;
}

void destroyLegacyMenuCurrency(LegacyMenuAssetCurrency& value, const LegacyMenuAssetOps& ops) noexcept {
    destroyMenuAssetSprite(value.icon, ops);
    destroyLegacyMenuLevelInfo(value.label, ops);
}

LegacyMenuAssetCurrency* copyLegacyMenuCurrencies(const LegacyMenuAssetCurrency* first, const LegacyMenuAssetCurrency* last,
        LegacyMenuAssetCurrency* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyLegacyMenuCurrency, destroyLegacyMenuCurrency);
}

void fillLegacyMenuCurrencies(LegacyMenuAssetCurrency* target, std::size_t count, const LegacyMenuAssetCurrency& value,
        const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyLegacyMenuCurrency, destroyLegacyMenuCurrency);
}

void insertLegacyMenuCurrencies(LegacyMenuAssetArray<LegacyMenuAssetCurrency>& target, std::size_t position, std::size_t count,
        const LegacyMenuAssetCurrency& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops,
        copyLegacyMenuCurrency, destroyLegacyMenuCurrency, assignMenuAssetCurrency);
}

void copyLegacyMenuZoomPicture(LegacyMenuAssetZoomPicture& target, const LegacyMenuAssetZoomPicture& source,
        const LegacyMenuAssetOps& ops) {
    copyMenuAssetSpritePair(target, source, ops);
}

void destroyLegacyMenuZoomPictures(LegacyMenuAssetZoomPicture* first, LegacyMenuAssetZoomPicture* last,
        const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordRange(first, last, ops, destroyMenuAssetSpritePair<4>);
}

LegacyMenuAssetZoomPicture* copyLegacyMenuZoomPictures(const LegacyMenuAssetZoomPicture* first, const LegacyMenuAssetZoomPicture* last,
        LegacyMenuAssetZoomPicture* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetSpritePair<4>, destroyMenuAssetSpritePair<4>);
}

void fillLegacyMenuZoomPictures(LegacyMenuAssetZoomPicture* target, std::size_t count, const LegacyMenuAssetZoomPicture& value,
        const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyMenuAssetSpritePair<4>, destroyMenuAssetSpritePair<4>);
}

void insertLegacyMenuZoomPictures(LegacyMenuAssetArray<LegacyMenuAssetZoomPicture>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetZoomPicture& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops,
        copyMenuAssetSpritePair<4>, destroyMenuAssetSpritePair<4>, assignMenuAssetSpritePair<4>);
}

void destroyLegacyMenuSkies(LegacyMenuAssetSky* first, LegacyMenuAssetSky* last, const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordRange(first, last, ops, destroyMenuAssetSpritePair<6>);
}

LegacyMenuAssetSky* copyLegacyMenuSkies(const LegacyMenuAssetSky* first, const LegacyMenuAssetSky* last,
        LegacyMenuAssetSky* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetSpritePair<6>, destroyMenuAssetSpritePair<6>);
}

void fillLegacyMenuSkies(LegacyMenuAssetSky* target, std::size_t count, const LegacyMenuAssetSky& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyMenuAssetSpritePair<6>, destroyMenuAssetSpritePair<6>);
}

void insertLegacyMenuSkies(LegacyMenuAssetArray<LegacyMenuAssetSky>& target, std::size_t position, std::size_t count,
        const LegacyMenuAssetSky& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops,
        copyMenuAssetSpritePair<6>, destroyMenuAssetSpritePair<6>, assignMenuAssetSpritePair<6>);
}

LegacyMenuAssetCreditText* copyLegacyMenuCreditTexts(const LegacyMenuAssetCreditText* first, const LegacyMenuAssetCreditText* last,
        LegacyMenuAssetCreditText* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetCreditText, destroyMenuAssetCreditText);
}

void fillLegacyMenuCreditTexts(LegacyMenuAssetCreditText* target, std::size_t count,
        const LegacyMenuAssetCreditText& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyMenuAssetCreditText, destroyMenuAssetCreditText);
}

void insertLegacyMenuCreditTexts(LegacyMenuAssetArray<LegacyMenuAssetCreditText>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetCreditText& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops,
        copyMenuAssetCreditText, destroyMenuAssetCreditText, assignMenuAssetCreditText);
}

LegacyMenuAssetArray<LegacyMenuAssetCreditText>& assignLegacyMenuCreditTexts(LegacyMenuAssetArray<LegacyMenuAssetCreditText>& target,
        const LegacyMenuAssetArray<LegacyMenuAssetCreditText>& source, const LegacyMenuAssetOps& ops) {
    assignMenuAssetArray(target, source, ops, copyMenuAssetCreditText, destroyMenuAssetCreditText, assignMenuAssetCreditText);
    return target;
}

void destroyLegacyMenuCreditTexts(LegacyMenuAssetArray<LegacyMenuAssetCreditText>& target, const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordArray(target, ops, destroyMenuAssetCreditText);
}

LegacyMenuAssetCreditHeader* copyLegacyMenuCreditHeaders(const LegacyMenuAssetCreditHeader* first, const LegacyMenuAssetCreditHeader* last,
        LegacyMenuAssetCreditHeader* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetCreditHeader, destroyMenuAssetCreditHeader);
}

void fillLegacyMenuCreditHeaders(LegacyMenuAssetCreditHeader* target, std::size_t count,
        const LegacyMenuAssetCreditHeader& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyMenuAssetCreditHeader, destroyMenuAssetCreditHeader);
}

void insertLegacyMenuCreditHeaders(LegacyMenuAssetArray<LegacyMenuAssetCreditHeader>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetCreditHeader& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops,
        copyMenuAssetCreditHeader, destroyMenuAssetCreditHeader, assignMenuAssetCreditHeader);
}

LegacyMenuAssetArray<LegacyMenuAssetCreditHeader>& assignLegacyMenuCreditHeaders(LegacyMenuAssetArray<LegacyMenuAssetCreditHeader>& target,
        const LegacyMenuAssetArray<LegacyMenuAssetCreditHeader>& source, const LegacyMenuAssetOps& ops) {
    assignMenuAssetArray(target, source, ops, copyMenuAssetCreditHeader, destroyMenuAssetCreditHeader, assignMenuAssetCreditHeader);
    return target;
}

void destroyLegacyMenuCreditHeaders(LegacyMenuAssetArray<LegacyMenuAssetCreditHeader>& target, const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordArray(target, ops, destroyMenuAssetCreditHeader);
}

void copyLegacyMenuCredits(LegacyMenuAssetCredits& target, const LegacyMenuAssetCredits& source,
        const LegacyMenuAssetOps& ops) {
    copyMenuAssetArray(target.texts, source.texts, ops, copyMenuAssetCreditText, destroyMenuAssetCreditText);
    try {
        copyMenuAssetArray(target.headers, source.headers, ops, copyMenuAssetCreditHeader, destroyMenuAssetCreditHeader);
        try {
            copyLegacyMenuAssetElement(target.element, source.element, ops);
        } catch (...) {
            destroyLegacyMenuCreditHeaders(target.headers, ops);
            throw;
        }
    } catch (...) {
        destroyLegacyMenuCreditTexts(target.texts, ops);
        throw;
    }
    target.property = source.property;
}

void destroyLegacyMenuCredits(LegacyMenuAssetCredits& target, const LegacyMenuAssetOps& ops) noexcept {
    releaseMenuAssetString(target.element.name, ops);
    destroyLegacyMenuCreditHeaders(target.headers, ops);
    destroyLegacyMenuCreditTexts(target.texts, ops);
}

LegacyMenuAssetCredits* copyLegacyMenuCreditsRange(const LegacyMenuAssetCredits* first, const LegacyMenuAssetCredits* last,
        LegacyMenuAssetCredits* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyLegacyMenuCredits, destroyLegacyMenuCredits);
}

void insertLegacyMenuCredits(LegacyMenuAssetArray<LegacyMenuAssetCredits>& target, std::size_t position, std::size_t count,
        const LegacyMenuAssetCredits& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops, copyLegacyMenuCredits, destroyLegacyMenuCredits, assignMenuAssetCredits);
}

void copyLegacyMenuCheckbox(LegacyMenuAssetCheckbox& target, const LegacyMenuAssetCheckbox& source,
        const LegacyMenuAssetOps& ops) {
    copyLegacyMenuButton(target.button, source.button, ops);
    try {
        copyRecordRange(source.sprites.data(), source.sprites.data() + source.sprites.size(), target.sprites.data(),
            ops, copyMenuAssetSprite, destroyMenuAssetSprite);
    } catch (...) {
        destroyLegacyMenuButton(target.button, ops);
        throw;
    }
}

void destroyLegacyMenuCheckbox(LegacyMenuAssetCheckbox& target, const LegacyMenuAssetOps& ops) noexcept {
    for (auto i = target.sprites.size(); i; --i) destroyMenuAssetSprite(target.sprites[i - 1], ops);
    destroyLegacyMenuButton(target.button, ops);
}

void copyLegacyMenuConfirm(LegacyMenuAssetConfirm& target, const LegacyMenuAssetConfirm& source,
        const LegacyMenuAssetOps& ops) {
    copyMenuAssetSprite(target.sprite, source.sprite, ops);
    std::size_t textCount = 0;
    std::size_t buttonCount = 0;
    try {
        for (; textCount < target.texts.size(); ++textCount)
            copyMenuAssetText(target.texts[textCount], source.texts[textCount], ops);
        for (; buttonCount < target.buttons.size(); ++buttonCount)
            copyLegacyMenuButton(target.buttons[buttonCount], source.buttons[buttonCount], ops);
        copyLegacyMenuAssetElement(target.element, source.element, ops);
    } catch (...) {
        while (buttonCount) destroyLegacyMenuButton(target.buttons[--buttonCount], ops);
        while (textCount) destroyMenuAssetText(target.texts[--textCount], ops);
        destroyMenuAssetSprite(target.sprite, ops);
        throw;
    }
}

void destroyLegacyMenuConfirm(LegacyMenuAssetConfirm& target, const LegacyMenuAssetOps& ops) noexcept {
    releaseMenuAssetString(target.element.name, ops);
    for (auto i = target.buttons.size(); i; --i) destroyLegacyMenuButton(target.buttons[i - 1], ops);
    for (auto i = target.texts.size(); i; --i) destroyMenuAssetText(target.texts[i - 1], ops);
    destroyMenuAssetSprite(target.sprite, ops);
}

LegacyMenuAssetConfirm& assignLegacyMenuConfirm(LegacyMenuAssetConfirm& target, const LegacyMenuAssetConfirm& source,
        const LegacyMenuAssetOps& ops) {
    assignLegacyMenuSprite(target.sprite, source.sprite, ops);
    for (std::size_t i = 0; i < target.texts.size(); ++i) assignMenuAssetText(target.texts[i], source.texts[i], ops);
    for (std::size_t i = 0; i < target.buttons.size(); ++i) assignLegacyMenuButton(target.buttons[i], source.buttons[i], ops);
    assignMenuAssetElement(target.element, source.element, ops);
    return target;
}

LegacyMenuAssetCheckbox* copyLegacyMenuCheckboxes(const LegacyMenuAssetCheckbox* first,
        const LegacyMenuAssetCheckbox* last, LegacyMenuAssetCheckbox* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyLegacyMenuCheckbox, destroyLegacyMenuCheckbox);
}

void fillLegacyMenuCheckboxes(LegacyMenuAssetCheckbox* target, std::size_t count,
        const LegacyMenuAssetCheckbox& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyLegacyMenuCheckbox, destroyLegacyMenuCheckbox);
}

void insertLegacyMenuCheckboxes(LegacyMenuAssetArray<LegacyMenuAssetCheckbox>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetCheckbox& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops, copyLegacyMenuCheckbox, destroyLegacyMenuCheckbox, assignMenuAssetCheckbox);
}

LegacyMenuAssetConfirm* copyLegacyMenuConfirms(const LegacyMenuAssetConfirm* first,
        const LegacyMenuAssetConfirm* last, LegacyMenuAssetConfirm* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyLegacyMenuConfirm, destroyLegacyMenuConfirm);
}

void fillLegacyMenuConfirms(LegacyMenuAssetConfirm* target, std::size_t count,
        const LegacyMenuAssetConfirm& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyLegacyMenuConfirm, destroyLegacyMenuConfirm);
}

void insertLegacyMenuConfirms(LegacyMenuAssetArray<LegacyMenuAssetConfirm>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetConfirm& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops, copyLegacyMenuConfirm, destroyLegacyMenuConfirm, assignLegacyMenuConfirm);
}

LegacyMenuAssetOptionCheckbox* copyLegacyMenuOptionCheckboxes(const LegacyMenuAssetOptionCheckbox* first,
        const LegacyMenuAssetOptionCheckbox* last, LegacyMenuAssetOptionCheckbox* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetOptionCheckbox, destroyMenuAssetOptionCheckbox);
}

void fillLegacyMenuOptionCheckboxes(LegacyMenuAssetOptionCheckbox* target, std::size_t count,
        const LegacyMenuAssetOptionCheckbox& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyMenuAssetOptionCheckbox, destroyMenuAssetOptionCheckbox);
}

void insertLegacyMenuOptionCheckboxes(LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetOptionCheckbox& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops, copyMenuAssetOptionCheckbox, destroyMenuAssetOptionCheckbox, assignMenuAssetOptionCheckbox);
}

LegacyMenuAssetOptionCheckbox* copyLegacyMenuOptionCheckboxIterator(const LegacyMenuAssetOptionCheckbox* first,
        const LegacyMenuAssetOptionCheckbox* last, LegacyMenuAssetOptionCheckbox* target, const LegacyMenuAssetOps& ops) {
    return copyLegacyMenuOptionCheckboxes(first, last, target, ops);
}

void destroyLegacyMenuOptionCheckboxArray(LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox>& target,
        const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordArray(target, ops, destroyMenuAssetOptionCheckbox);
}

LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox>& assignLegacyMenuOptionCheckboxArray(
        LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox>& target, const LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox>& source,
        const LegacyMenuAssetOps& ops) {
    assignMenuAssetArray(target, source, ops, copyMenuAssetOptionCheckbox, destroyMenuAssetOptionCheckbox, assignMenuAssetOptionCheckbox);
    return target;
}

void resizeLegacyMenuOptionCheckboxes(LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox>& target, std::size_t size,
        const LegacyMenuAssetOptionCheckbox& value, const LegacyMenuAssetOps& ops) {
    resizeMenuAssetArray(target, size, value, ops, insertLegacyMenuOptionCheckboxes, destroyMenuAssetOptionCheckbox);
}

void copyLegacyMenuTutorial(LegacyMenuAssetTutorial& target, const LegacyMenuAssetTutorial& source,
        const LegacyMenuAssetOps& ops) {
    copyLegacyMenuTextArray(target.texts, source.texts, ops);
    try {
        copyLegacyMenuSpriteArray(target.sprites, source.sprites, ops);
        try {
            copyLegacyMenuButton(target.button, source.button, ops);
        } catch (...) {
            destroyLegacyMenuSpriteArray(target.sprites, ops);
            throw;
        }
    } catch (...) {
        destroyLegacyMenuTextArray(target.texts, ops);
        throw;
    }
    target.property = source.property;
}

void destroyLegacyMenuTutorial(LegacyMenuAssetTutorial& target, const LegacyMenuAssetOps& ops) noexcept {
    destroyLegacyMenuButton(target.button, ops);
    destroyLegacyMenuSpriteArray(target.sprites, ops);
    destroyLegacyMenuTextArray(target.texts, ops);
}

void copyLegacyMenuUnlockMap(LegacyMenuAssetUnlockMap& target, const LegacyMenuAssetUnlockMap& source,
        const LegacyMenuAssetOps& ops) {
    copyLegacyMenuButton(target.button, source.button, ops);
    try {
        copyLegacyMenuSpriteArray(target.sprites, source.sprites, ops);
        try {
            copyLegacyMenuTextArray(target.texts, source.texts, ops);
        } catch (...) {
            destroyLegacyMenuSpriteArray(target.sprites, ops);
            throw;
        }
    } catch (...) {
        destroyLegacyMenuButton(target.button, ops);
        throw;
    }
    target.properties = source.properties;
}

void destroyLegacyMenuUnlockMap(LegacyMenuAssetUnlockMap& target, const LegacyMenuAssetOps& ops) noexcept {
    destroyLegacyMenuTextArray(target.texts, ops);
    destroyLegacyMenuSpriteArray(target.sprites, ops);
    destroyLegacyMenuButton(target.button, ops);
}

void destroyLegacyMenuMapButtons(LegacyMenuAssetMapButton* first, LegacyMenuAssetMapButton* last,
        const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordRange(first, last, ops, destroyMenuAssetMapButton);
}

LegacyMenuAssetTutorial* copyLegacyMenuTutorials(const LegacyMenuAssetTutorial* first,
        const LegacyMenuAssetTutorial* last, LegacyMenuAssetTutorial* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyLegacyMenuTutorial, destroyLegacyMenuTutorial);
}

void fillLegacyMenuTutorials(LegacyMenuAssetTutorial* target, std::size_t count,
        const LegacyMenuAssetTutorial& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyLegacyMenuTutorial, destroyLegacyMenuTutorial);
}

void insertLegacyMenuTutorials(LegacyMenuAssetArray<LegacyMenuAssetTutorial>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetTutorial& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops, copyLegacyMenuTutorial, destroyLegacyMenuTutorial, assignMenuAssetTutorial);
}

LegacyMenuAssetUnlockMap* copyLegacyMenuUnlockMaps(const LegacyMenuAssetUnlockMap* first,
        const LegacyMenuAssetUnlockMap* last, LegacyMenuAssetUnlockMap* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyLegacyMenuUnlockMap, destroyLegacyMenuUnlockMap);
}

void fillLegacyMenuUnlockMaps(LegacyMenuAssetUnlockMap* target, std::size_t count,
        const LegacyMenuAssetUnlockMap& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyLegacyMenuUnlockMap, destroyLegacyMenuUnlockMap);
}

void insertLegacyMenuUnlockMaps(LegacyMenuAssetArray<LegacyMenuAssetUnlockMap>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetUnlockMap& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops, copyLegacyMenuUnlockMap, destroyLegacyMenuUnlockMap, assignMenuAssetUnlockMap);
}

LegacyMenuAssetMapButton* copyLegacyMenuMapButtons(const LegacyMenuAssetMapButton* first,
        const LegacyMenuAssetMapButton* last, LegacyMenuAssetMapButton* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetMapButton, destroyMenuAssetMapButton);
}

void fillLegacyMenuMapButtons(LegacyMenuAssetMapButton* target, std::size_t count,
        const LegacyMenuAssetMapButton& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyMenuAssetMapButton, destroyMenuAssetMapButton);
}

void insertLegacyMenuMapButtons(LegacyMenuAssetArray<LegacyMenuAssetMapButton>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetMapButton& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops, copyMenuAssetMapButton, destroyMenuAssetMapButton, assignMenuAssetMapButton);
}

LegacyMenuAssetButton* copyLegacyMenuButtons(const LegacyMenuAssetButton* first,
        const LegacyMenuAssetButton* last, LegacyMenuAssetButton* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyLegacyMenuButton, destroyLegacyMenuButton);
}

void insertLegacyMenuButtons(LegacyMenuAssetArray<LegacyMenuAssetButton>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetButton& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray<true>(target, position, count, value, ops,
        copyLegacyMenuButton, destroyLegacyMenuButton, assignLegacyMenuButton);
}

void insertLegacyMenuFlames(LegacyMenuAssetArray<LegacyMenuAssetFlame>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetFlame& value, const LegacyMenuAssetOps& ops) {
    if (!count) return;
    const auto size = target.first ? static_cast<std::size_t>(target.last - target.first) : 0;
    const auto tail = size - position;
    if (target.first && count <= static_cast<std::size_t>(target.capacity - target.last)) {
        const auto saved = value;
        auto* insertion = target.first + position;
        std::uninitialized_default_construct_n(target.last, count);
        if (tail) std::memmove(insertion + count, insertion, tail * sizeof(LegacyMenuAssetFlame));
        std::fill_n(insertion, count, saved);
        target.last += count;
        return;
    }

    constexpr auto limit = std::numeric_limits<std::uint32_t>::max() / LegacyMenuAssetFlame::x86Stride;
    if (count > limit - size) throw std::length_error("vector::_M_fill_insert");
    const auto capacity = size + std::min(std::max(size, count), limit - size);
    auto* entries = allocateMenuAssetFlames(capacity, ops);
    std::uninitialized_fill_n(entries + position, count, value);
    if (position) copyUninitializedMenuAssetFlames(target.first, position, entries);
    if (tail) copyUninitializedMenuAssetFlames(target.first + position, tail, entries + position + count);
    if (target.first) ops.releaseStorage(target.first);
    target = {entries, entries + size + count, entries + capacity};
}

void copyLegacyMenuOptionRadio(LegacyMenuAssetOptionRadio& target, const LegacyMenuAssetOptionRadio& source,
        const LegacyMenuAssetOps& ops) {
    copyLegacyMenuAssetElement(target.element, source.element, ops);
    try {
        copyMenuAssetArray(target.choices, source.choices, ops, copyMenuAssetOptionCheckbox, destroyMenuAssetOptionCheckbox);
        try {
            copyMenuAssetFlameArray(target.flames, source.flames, ops);
        } catch (...) {
            destroyLegacyMenuOptionCheckboxArray(target.choices, ops);
            throw;
        }
    } catch (...) {
        releaseMenuAssetString(target.element.name, ops);
        throw;
    }
}

void destroyLegacyMenuOptionRadio(LegacyMenuAssetOptionRadio& target, const LegacyMenuAssetOps& ops) noexcept {
    if (target.flames.first) ops.releaseStorage(target.flames.first);
    destroyLegacyMenuOptionCheckboxArray(target.choices, ops);
    releaseMenuAssetString(target.element.name, ops);
}

LegacyMenuAssetOptionRadio* copyLegacyMenuOptionRadios(const LegacyMenuAssetOptionRadio* first,
        const LegacyMenuAssetOptionRadio* last, LegacyMenuAssetOptionRadio* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyLegacyMenuOptionRadio, destroyLegacyMenuOptionRadio);
}

void fillLegacyMenuOptionRadios(LegacyMenuAssetOptionRadio* target, std::size_t count,
        const LegacyMenuAssetOptionRadio& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyLegacyMenuOptionRadio, destroyLegacyMenuOptionRadio);
}

void insertLegacyMenuOptionRadios(LegacyMenuAssetArray<LegacyMenuAssetOptionRadio>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetOptionRadio& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops,
        copyLegacyMenuOptionRadio, destroyLegacyMenuOptionRadio, assignMenuAssetOptionRadio);
}

LegacyMenuAssetButtonMapping* copyLegacyMenuButtonMappings(const LegacyMenuAssetButtonMapping* first,
        const LegacyMenuAssetButtonMapping* last, LegacyMenuAssetButtonMapping* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetButtonMapping, destroyMenuAssetButtonMapping);
}

void insertLegacyMenuButtonMappings(LegacyMenuAssetArray<LegacyMenuAssetButtonMapping>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetButtonMapping& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops,
        copyMenuAssetButtonMapping, destroyMenuAssetButtonMapping, assignMenuAssetButtonMapping);
}

LegacyMenuAssetArray<LegacyMenuAssetButtonMapping>& assignLegacyMenuButtonMappings(
        LegacyMenuAssetArray<LegacyMenuAssetButtonMapping>& target, const LegacyMenuAssetArray<LegacyMenuAssetButtonMapping>& source,
        const LegacyMenuAssetOps& ops) {
    assignMenuAssetArray(target, source, ops, copyMenuAssetButtonMapping, destroyMenuAssetButtonMapping, assignMenuAssetButtonMapping);
    return target;
}

void destroyLegacyMenuButtonMappings(LegacyMenuAssetArray<LegacyMenuAssetButtonMapping>& target,
        const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordArray(target, ops, destroyMenuAssetButtonMapping);
}

void copyLegacyMenuMessage(LegacyMenuAssetMessage& target, const LegacyMenuAssetMessage& source,
        const LegacyMenuAssetOps& ops) {
    std::size_t copied = 0;
    try {
        for (; copied < target.fields.size(); ++copied) target.fields[copied] = ops.copyString(source.fields[copied]);
    } catch (...) {
        while (copied) releaseMenuAssetString(target.fields[--copied], ops);
        throw;
    }
}

void destroyLegacyMenuMessage(LegacyMenuAssetMessage& target, const LegacyMenuAssetOps& ops) noexcept {
    for (auto i = target.fields.size(); i; --i) releaseMenuAssetString(target.fields[i - 1], ops);
}

LegacyMenuAssetMessage* copyLegacyMenuMessages(const LegacyMenuAssetMessage* first, const LegacyMenuAssetMessage* last,
        LegacyMenuAssetMessage* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyLegacyMenuMessage, destroyLegacyMenuMessage);
}

void fillLegacyMenuMessages(LegacyMenuAssetMessage* target, std::size_t count, const LegacyMenuAssetMessage& value,
        const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyLegacyMenuMessage, destroyLegacyMenuMessage);
}

void insertLegacyMenuMessages(LegacyMenuAssetArray<LegacyMenuAssetMessage>& target, std::size_t position, std::size_t count,
        const LegacyMenuAssetMessage& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops, copyLegacyMenuMessage, destroyLegacyMenuMessage, assignMenuAssetMessage);
}

LegacyMenuAssetArray<LegacyMenuAssetMessage>& assignLegacyMenuMessages(LegacyMenuAssetArray<LegacyMenuAssetMessage>& target,
        const LegacyMenuAssetArray<LegacyMenuAssetMessage>& source, const LegacyMenuAssetOps& ops) {
    assignMenuAssetArray(target, source, ops, copyLegacyMenuMessage, destroyLegacyMenuMessage, assignMenuAssetMessage);
    return target;
}

void destroyLegacyMenuMessages(LegacyMenuAssetArray<LegacyMenuAssetMessage>& target, const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordArray(target, ops, destroyLegacyMenuMessage);
}

void destroyLegacyMenuSprite(LegacyMenuAssetSprite& value, const LegacyMenuAssetOps& ops) noexcept {
    destroyMenuAssetSprite(value, ops);
}

void destroyLegacyMenuText(LegacyMenuAssetText& value, const LegacyMenuAssetOps& ops) noexcept {
    destroyMenuAssetText(value, ops);
}

void copyLegacyMenuSprite(LegacyMenuAssetSprite& target, const LegacyMenuAssetSprite& source, const LegacyMenuAssetOps& ops) {
    copyMenuAssetSprite(target, source, ops);
}

LegacyMenuAssetSprite* copyLegacyMenuSprites(const LegacyMenuAssetSprite* first, const LegacyMenuAssetSprite* last,
        LegacyMenuAssetSprite* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetSprite, destroyMenuAssetSprite);
}

void fillLegacyMenuSprites(LegacyMenuAssetSprite* target, std::size_t count, const LegacyMenuAssetSprite& value,
        const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyMenuAssetSprite, destroyMenuAssetSprite);
}

void insertLegacyMenuSprites(LegacyMenuAssetArray<LegacyMenuAssetSprite>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetSprite& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops, copyMenuAssetSprite, destroyMenuAssetSprite, assignLegacyMenuSprite);
}

void resizeLegacyMenuSprites(LegacyMenuAssetArray<LegacyMenuAssetSprite>& target, std::size_t size,
        const LegacyMenuAssetSprite& value, const LegacyMenuAssetOps& ops) {
    resizeMenuAssetArray(target, size, value, ops, insertLegacyMenuSprites, destroyMenuAssetSprite);
}

void copyLegacyMenuText(LegacyMenuAssetText& target, const LegacyMenuAssetText& source, const LegacyMenuAssetOps& ops) {
    copyMenuAssetText(target, source, ops);
}

LegacyMenuAssetText* copyLegacyMenuTexts(const LegacyMenuAssetText* first, const LegacyMenuAssetText* last,
        LegacyMenuAssetText* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetText, destroyMenuAssetText);
}

void fillLegacyMenuTexts(LegacyMenuAssetText* target, std::size_t count, const LegacyMenuAssetText& value,
        const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyMenuAssetText, destroyMenuAssetText);
}

void insertLegacyMenuTexts(LegacyMenuAssetArray<LegacyMenuAssetText>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetText& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops, copyMenuAssetText, destroyMenuAssetText, assignMenuAssetText);
}

void resizeLegacyMenuTexts(LegacyMenuAssetArray<LegacyMenuAssetText>& target, std::size_t size,
        const LegacyMenuAssetText& value, const LegacyMenuAssetOps& ops) {
    resizeMenuAssetArray(target, size, value, ops, insertLegacyMenuTexts, destroyMenuAssetText);
}

LegacyMenuAssetTimer* copyLegacyMenuTimers(const LegacyMenuAssetTimer* first, const LegacyMenuAssetTimer* last,
        LegacyMenuAssetTimer* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetTimer, destroyMenuAssetTimer);
}

void fillLegacyMenuTimers(LegacyMenuAssetTimer* target, std::size_t count, const LegacyMenuAssetTimer& value,
        const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyMenuAssetTimer, destroyMenuAssetTimer);
}

void insertLegacyMenuTimers(LegacyMenuAssetArray<LegacyMenuAssetTimer>& target, std::size_t position, std::size_t count,
        const LegacyMenuAssetTimer& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops, copyMenuAssetTimer, destroyMenuAssetTimer, assignMenuAssetTimer);
}

void destroyLegacyMenuAnimatedSprite(LegacyMenuAssetAnimatedSprite& target, const LegacyMenuAssetOps& ops) noexcept {
    releaseMenuAssetString(target.element.name, ops);
    releaseMenuAssetString(target.animation, ops);
}

LegacyMenuAssetAnimatedSprite* copyLegacyMenuAnimatedSprites(const LegacyMenuAssetAnimatedSprite* first,
        const LegacyMenuAssetAnimatedSprite* last, LegacyMenuAssetAnimatedSprite* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetAnimatedSprite, destroyLegacyMenuAnimatedSprite);
}

void fillLegacyMenuAnimatedSprites(LegacyMenuAssetAnimatedSprite* target, std::size_t count,
        const LegacyMenuAssetAnimatedSprite& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyMenuAssetAnimatedSprite, destroyLegacyMenuAnimatedSprite);
}

void insertLegacyMenuAnimatedSprites(LegacyMenuAssetArray<LegacyMenuAssetAnimatedSprite>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetAnimatedSprite& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops, copyMenuAssetAnimatedSprite,
        destroyLegacyMenuAnimatedSprite, assignMenuAssetAnimatedSprite);
}

void destroyLegacyMenuRoot(LegacyMenuAssetRoot& root, const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordArray(root.tutorials, ops, destroyLegacyMenuTutorial);
    destroyRecordArray(root.skies, ops, destroyMenuAssetSpritePair<6>);
    destroyRecordArray(root.unlockMaps, ops, destroyLegacyMenuUnlockMap);
    destroyLegacyMenuTextArray(root.totalScores, ops);
    destroyRecordArray(root.confirmations, ops, destroyLegacyMenuConfirm);
    destroyRecordArray(root.currencies, ops, destroyLegacyMenuCurrency);
    destroyRecordArray(root.levelInfo, ops, destroyLegacyMenuLevelInfo);
    destroyRecordArray(root.radios, ops, destroyLegacyMenuOptionRadio);
    destroyLegacyMenuOptionCheckboxArray(root.optionCheckboxes, ops);
    destroyRecordArray(root.checkboxes, ops, destroyLegacyMenuCheckbox);
    destroyLegacyMenuTextArray(root.texts, ops);
    destroyRecordArray(root.credits, ops, destroyLegacyMenuCredits);
    destroyRecordArray(root.levelElements, ops, destroyLegacyMenuLevelElement);
    destroyRecordArray(root.flameButtons, ops, destroyLegacyMenuButton);
    destroyRecordArray(root.mapButtons, ops, destroyMenuAssetMapButton);
    destroyRecordArray(root.scrollables, ops, destroyLegacyMenuButton);
    destroyRecordArray(root.levelSelectors, ops, destroyMenuAssetLevelSelector);
    for (auto i = root.levelButtons.size(); i; --i) destroyLegacyMenuLevelButtonArray(root.levelButtons[i - 1], ops);
    destroyRecordArray(root.zoomPictures, ops, destroyMenuAssetSpritePair<4>);
    destroyLegacyMenuButtonMappings(root.buttonMappings, ops);
    destroyLegacyMenuMessages(root.messages, ops);
    destroyRecordArray(root.animatedSprites, ops, destroyLegacyMenuAnimatedSprite);
    destroyRecordArray(root.timers, ops, destroyMenuAssetTimer);
    destroyLegacyMenuSpriteArray(root.sprites, ops);
    destroyRecordArray(root.buttons, ops, destroyLegacyMenuButton);
    destroyRecordArray(root.boxes, ops, destroyLegacyMenuBox);
}

LegacyMenuAssetLevelButton* copyLegacyMenuLevelButtons(const LegacyMenuAssetLevelButton* first,
        const LegacyMenuAssetLevelButton* last, LegacyMenuAssetLevelButton* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyMenuAssetLevelButton, destroyMenuAssetLevelButton);
}

void destroyLegacyMenuLevelButtonArray(LegacyMenuAssetArray<LegacyMenuAssetLevelButton>& array,
        const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordArray(array, ops, destroyMenuAssetLevelButton);
}

LegacyMenuAssetArray<LegacyMenuAssetLevelButton>& assignLegacyMenuLevelButtonArray(
        LegacyMenuAssetArray<LegacyMenuAssetLevelButton>& target, const LegacyMenuAssetArray<LegacyMenuAssetLevelButton>& source,
        const LegacyMenuAssetOps& ops) {
    assignMenuAssetArray(target, source, ops, copyMenuAssetLevelButton, destroyMenuAssetLevelButton, assignMenuAssetLevelButton);
    return target;
}

void insertLegacyMenuLevelButtons(LegacyMenuAssetArray<LegacyMenuAssetLevelButton>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetLevelButton& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops,
        copyMenuAssetLevelButton, destroyMenuAssetLevelButton, assignMenuAssetLevelButton);
}

void resizeLegacyMenuLevelButtons(LegacyMenuAssetArray<LegacyMenuAssetLevelButton>& target, std::size_t size,
        const LegacyMenuAssetLevelButton& value, const LegacyMenuAssetOps& ops) {
    resizeMenuAssetArray(target, size, value, ops, insertLegacyMenuLevelButtons, destroyMenuAssetLevelButton);
}

void copyLegacyMenuLevelSelector(LegacyMenuAssetLevelSelector& target, const LegacyMenuAssetLevelSelector& source,
        const LegacyMenuAssetOps& ops) {
    target.buttons = {};
    copyMenuAssetArray(target.buttons, source.buttons, ops, copyMenuAssetLevelButton, destroyMenuAssetLevelButton);
    try {
        copyLegacyMenuButton(target.button, source.button, ops);
        target.property = source.property;
    } catch (...) {
        destroyLegacyMenuLevelButtonArray(target.buttons, ops);
        target.buttons = {};
        throw;
    }
}

void destroyLegacyMenuLevelSelectors(LegacyMenuAssetLevelSelector* first, LegacyMenuAssetLevelSelector* last,
        const LegacyMenuAssetOps& ops) noexcept {
    destroyRecordRange(first, last, ops, destroyMenuAssetLevelSelector);
}

LegacyMenuAssetLevelSelector* copyLegacyMenuLevelSelectors(const LegacyMenuAssetLevelSelector* first,
        const LegacyMenuAssetLevelSelector* last, LegacyMenuAssetLevelSelector* target, const LegacyMenuAssetOps& ops) {
    return copyRecordRange(first, last, target, ops, copyLegacyMenuLevelSelector, destroyMenuAssetLevelSelector);
}

void fillLegacyMenuLevelSelectors(LegacyMenuAssetLevelSelector* target, std::size_t count,
        const LegacyMenuAssetLevelSelector& value, const LegacyMenuAssetOps& ops) {
    fillRecordRange(target, count, value, ops, copyLegacyMenuLevelSelector, destroyMenuAssetLevelSelector);
}

void insertLegacyMenuLevelSelectors(LegacyMenuAssetArray<LegacyMenuAssetLevelSelector>& target, std::size_t position,
        std::size_t count, const LegacyMenuAssetLevelSelector& value, const LegacyMenuAssetOps& ops) {
    insertRecordArray(target, position, count, value, ops,
        copyLegacyMenuLevelSelector, destroyMenuAssetLevelSelector, assignMenuAssetLevelSelector);
}

namespace {

constexpr std::size_t minimumSpriteBytes = 96;
constexpr std::size_t minimumTextBytes = 92;
constexpr std::size_t minimumBoxBytes = 96;
constexpr std::size_t minimumButtonBytes = 156;
constexpr std::size_t minimumElementBytes = 56;
constexpr std::size_t minimumTimerBytes = minimumElementBytes + 4;
constexpr std::size_t minimumMessageBytes = 40;
constexpr std::size_t minimumLevelButtonBytes = minimumButtonBytes + 4;

template<std::size_t Count>
bool readWords(MenuBinaryReader& reader, std::array<std::uint32_t, Count>& output) {
    return reader.readWords(output.data(), Count);
}

template<class Record, class Read>
bool readList(MenuBinaryReader& reader, std::vector<Record>& records, std::size_t minimumBytes, Read readRecord) {
    std::uint32_t count;
    if (!reader.readWords(&count, 1) || count > reader.remaining() / minimumBytes) return false;
    records.resize(count);
    for (auto& record : records) {
        if (!readRecord(reader, record)) return false;
    }
    return true;
}

bool readMenuBox(MenuBinaryReader& reader, MenuBoxData& box) {
    return reader.readPaddedString(box.textures[0]) && reader.readPaddedString(box.textures[1]) &&
        reader.readPaddedString(box.textures[2]) && readWords(reader, box.properties) &&
        reader.readPaddedString(box.name) && readWords(reader, box.properties44);
}

bool readMenuTimer(MenuBinaryReader& reader, MenuTimerData& timer) {
    return readMenuElement(reader, timer.element) && reader.readWords(&timer.durationBits, 1);
}

bool readMenuMessage(MenuBinaryReader& reader, MenuMessageData& message) {
    for (auto& field : message.fields) {
        if (!reader.readPaddedString(field)) return false;
    }
    return true;
}

bool readMenuAnimatedSprite(MenuBinaryReader& reader, MenuAnimatedSpriteData& sprite) {
    return reader.readPaddedString(sprite.animation) && readMenuElement(reader, sprite.element);
}

bool readMenuButtonMapping(MenuBinaryReader& reader, MenuButtonMappingData& mapping) {
    return reader.readWords(&mapping.key, 1) && reader.readPaddedString(mapping.button);
}

bool readMenuZoomPicture(MenuBinaryReader& reader, MenuZoomPictureData& picture) {
    return readMenuSprite(reader, picture.sprites[0]) && readMenuSprite(reader, picture.sprites[1]) &&
        readWords(reader, picture.properties);
}

bool readMenuLevelButton(MenuBinaryReader& reader, MenuLevelButtonData& button) {
    return readMenuButton(reader, button.button) && reader.readWords(&button.levelIndex, 1);
}

bool readMenuLevelSelector(MenuBinaryReader& reader, MenuLevelSelectorData& selector) {
    return readList(reader, selector.levelButtons, minimumLevelButtonBytes, readMenuLevelButton) &&
        reader.alignToWord() && readMenuButton(reader, selector.button) && reader.readWords(&selector.propertyDC, 1);
}

bool readMenuMapButton(MenuBinaryReader& reader, MenuMapButtonData& button) {
    return readMenuButton(reader, button.button) && readMenuSprite(reader, button.marker) &&
        reader.readWords(&button.property124, 1);
}

bool readMenuLevelElement(MenuBinaryReader& reader, MenuLevelElementData& element) {
    return readMenuElement(reader, element.element) && reader.readPaddedString(element.resource);
}

bool readMenuCreditsLine(MenuBinaryReader& reader, MenuCreditsTextData& line) {
    return readMenuText(reader, line.text) && reader.readWords(&line.property50, 1);
}

bool readMenuCreditsHeader(MenuBinaryReader& reader, MenuCreditsHeaderData& header) {
    return readWords(reader, header.properties) && reader.readPaddedString(header.text) &&
        reader.readWords(&header.property18, 1);
}

bool readMenuCheckbox(MenuBinaryReader& reader, MenuCheckboxData& checkbox) {
    return readMenuButton(reader, checkbox.button) && readMenuSprite(reader, checkbox.sprites[0]) &&
        readMenuSprite(reader, checkbox.sprites[1]);
}

bool readMenuOptionCheckbox(MenuBinaryReader& reader, MenuOptionCheckboxData& checkbox) {
    return readMenuCheckbox(reader, checkbox.checkbox) && reader.readWords(&checkbox.option, 1);
}

bool readMenuTextElement(MenuBinaryReader& reader, MenuTextElementData& element) {
    return readMenuElement(reader, element.element) && readMenuText(reader, element.text);
}

bool readMenuCurrency(MenuBinaryReader& reader, MenuCurrencyData& currency) {
    return readMenuTextElement(reader, currency.label) && readMenuSprite(reader, currency.icon) &&
        reader.readWords(&currency.propertyD8, 1);
}

bool readMenuConfirm(MenuBinaryReader& reader, MenuConfirmData& popup) {
    return readMenuSprite(reader, popup.sprite) && readMenuText(reader, popup.texts[0]) &&
        readMenuText(reader, popup.texts[1]) && readMenuButton(reader, popup.buttons[0]) &&
        readMenuButton(reader, popup.buttons[1]) && readMenuButton(reader, popup.buttons[2]) &&
        readMenuElement(reader, popup.element);
}

bool readMenuSky(MenuBinaryReader& reader, MenuSkyData& sky) {
    return readMenuSprite(reader, sky.sprites[0]) && readMenuSprite(reader, sky.sprites[1]) &&
        readWords(reader, sky.properties);
}

}

bool MenuBinaryReader::alignToWord() noexcept {
    const auto padding = (0u - position()) & 3u;
    if (padding > remaining()) return false;
    reader_.seek(position() + padding);
    return true;
}

bool MenuBinaryReader::readWords(std::uint32_t* output, std::size_t count) noexcept {
    if (count > remaining() / 4) return false;
#if defined(_WIN32) || (defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__)
    reader_.read(output, count * 4);
#else
    const auto* data = reinterpret_cast<const unsigned char*>(reader_.current());
    for (std::size_t i = 0; i < count; ++i, data += 4) {
        output[i] = std::uint32_t(data[0]) | std::uint32_t(data[1]) << 8 |
            std::uint32_t(data[2]) << 16 | std::uint32_t(data[3]) << 24;
    }
    reader_.seek(position() + count * 4);
#endif
    return true;
}

std::size_t MenuBinaryReader::readPaddedString(std::string& output) {
    auto next = *this;
    std::string_view value;
    const auto consumed = next.readPaddedStringView(value);
    if (!consumed) return 0;
    output.assign(value);
    *this = next;
    return consumed;
}

bool MenuBinaryReader::skipWords(std::size_t count) noexcept {
    if (count > remaining() / 4) return false;
    reader_.seek(position() + count * 4);
    return true;
}

std::size_t MenuBinaryReader::readPaddedStringView(std::string_view& output) noexcept {
    auto next = *this;
    std::uint32_t length;
    if (!next.readWords(&length, 1) || length == 0) return 0;
    const std::size_t padded = (static_cast<std::size_t>(length) + 3) & ~std::size_t(3);
    if (padded < length || padded > next.remaining()) return 0;
    const auto* data = next.reader_.current();
    if (length > 1 && data[length - 1] != '\0') return 0;
    output = {data, length - 1};
    next.reader_.seek(next.position() + padded);
    *this = next;
    return padded + 4;
}

bool readMenuSprite(MenuBinaryReader& reader, LevelMenuSpriteData& sprite) {
    std::array<std::uint32_t, 10> layout;
    if (!reader.readPaddedString(sprite.texture) || !reader.readPaddedString(sprite.animation) ||
        !readWords(reader, layout) || !readWords(reader, sprite.properties30) ||
        !reader.readPaddedString(sprite.name) || !readWords(reader, sprite.properties48)) return false;
    sprite.angleDegrees = static_cast<std::int32_t>(layout[0]);
    sprite.property0c = layout[1];
    sprite.left = static_cast<std::int32_t>(layout[2]);
    sprite.top = static_cast<std::int32_t>(layout[3]);
    sprite.right = static_cast<std::int32_t>(layout[4]);
    sprite.bottom = static_cast<std::int32_t>(layout[5]);
    sprite.x = static_cast<std::int32_t>(layout[6]);
    sprite.y = static_cast<std::int32_t>(layout[7]);
    sprite.drawWidth = static_cast<std::int32_t>(layout[8]);
    sprite.drawHeight = static_cast<std::int32_t>(layout[9]);
    return true;
}

bool readMenuText(MenuBinaryReader& reader, MenuTextData& text) {
    return reader.readPaddedString(text.text) && reader.readPaddedString(text.font) &&
        readWords(reader, text.properties) && reader.readPaddedString(text.name) && readWords(reader, text.properties44);
}

bool readMenuElement(MenuBinaryReader& reader, MenuElementData& element) {
    return readWords(reader, element.properties) && reader.readPaddedString(element.name) &&
        readWords(reader, element.properties28);
}

bool readMenuButton(MenuBinaryReader& reader, MenuButtonData& button) {
    if (!readList(reader, button.sprites, minimumSpriteBytes, readMenuSprite) || !reader.alignToWord()) return false;
    for (auto& group : button.textGroups) {
        if (!readList(reader, group, minimumTextBytes, readMenuText)) return false;
    }
    return readMenuBox(reader, button.box) &&
        readList(reader, button.overlaySprites, minimumSpriteBytes, readMenuSprite) && reader.alignToWord() &&
        reader.readPaddedString(button.sound) && readWords(reader, button.propertiesC0);
}

bool readMenuMessages(MenuBinaryReader& reader, std::vector<MenuMessageData>& messages) {
    return readList(reader, messages, minimumMessageBytes, readMenuMessage) && reader.alignToWord();
}

bool readMenuCredits(MenuBinaryReader& reader, MenuCreditsData& credits) {
    return readList(reader, credits.lines, minimumTextBytes + 4, readMenuCreditsLine) && reader.alignToWord() &&
        readList(reader, credits.headers, 32, readMenuCreditsHeader) && reader.alignToWord() &&
        readMenuElement(reader, credits.element) && reader.readWords(&credits.property4c, 1);
}

bool readMenuRadio(MenuBinaryReader& reader, MenuRadioData& radio) {
    return readMenuElement(reader, radio.element) &&
        readList(reader, radio.choices, minimumButtonBytes + minimumSpriteBytes * 2 + 4, readMenuOptionCheckbox) &&
        reader.alignToWord() && readList(reader, radio.flames, 16, readWords<4>);
}

bool readMenuUnlockMap(MenuBinaryReader& reader, MenuUnlockMapData& map) {
    return readMenuButton(reader, map.button) &&
        readList(reader, map.sprites, minimumSpriteBytes, readMenuSprite) && reader.alignToWord() &&
        readList(reader, map.texts, minimumTextBytes, readMenuText) && readWords(reader, map.properties);
}

bool readMenuTutorial(MenuBinaryReader& reader, MenuTutorialData& tutorial) {
    return readList(reader, tutorial.texts, minimumTextBytes, readMenuText) &&
        readList(reader, tutorial.sprites, minimumSpriteBytes, readMenuSprite) && reader.alignToWord() &&
        readMenuButton(reader, tutorial.button) && reader.readWords(&tutorial.propertyE8, 1);
}

bool readMenuLayout(MenuBinaryReader& reader, MenuLayoutData& layout) {
    MenuLayoutData loaded;
    auto next = reader;
    if (!readList(next, loaded.boxes, minimumBoxBytes, readMenuBox) ||
        !readList(next, loaded.buttons, minimumButtonBytes, readMenuButton) ||
        !readList(next, loaded.sprites, minimumSpriteBytes, readMenuSprite) || !next.alignToWord() ||
        !readList(next, loaded.timers, minimumTimerBytes, readMenuTimer) ||
        !readList(next, loaded.animatedSprites, minimumElementBytes + 8, readMenuAnimatedSprite) ||
        !readMenuMessages(next, loaded.messages) ||
        !readList(next, loaded.buttonMappings, 12, readMenuButtonMapping) ||
        !readList(next, loaded.zoomPictures, minimumSpriteBytes * 2 + 16, readMenuZoomPicture) ||
        !readList(next, loaded.levelButtons[0], minimumLevelButtonBytes, readMenuLevelButton) || !next.alignToWord() ||
        !readList(next, loaded.levelButtons[1], minimumLevelButtonBytes, readMenuLevelButton) || !next.alignToWord() ||
        !readList(next, loaded.levelSelectors, minimumButtonBytes + 8, readMenuLevelSelector) || !next.alignToWord() ||
        !readList(next, loaded.scrollables, minimumButtonBytes, readMenuButton) ||
        !readList(next, loaded.mapButtons, minimumButtonBytes + minimumSpriteBytes + 4, readMenuMapButton) ||
        !readList(next, loaded.flameButtons, minimumButtonBytes, readMenuButton) ||
        !readList(next, loaded.levelElements, minimumElementBytes + 8, readMenuLevelElement) ||
        !readList(next, loaded.credits, minimumElementBytes + 12, readMenuCredits) ||
        !readList(next, loaded.texts, minimumTextBytes, readMenuText) ||
        !readList(next, loaded.checkboxes, minimumButtonBytes + minimumSpriteBytes * 2, readMenuCheckbox) ||
        !readList(next, loaded.optionCheckboxes, minimumButtonBytes + minimumSpriteBytes * 2 + 4, readMenuOptionCheckbox) ||
        !next.alignToWord() || !readList(next, loaded.radios, minimumElementBytes + 8, readMenuRadio) ||
        !next.alignToWord() || !readList(next, loaded.levelInfo, minimumElementBytes + minimumTextBytes, readMenuTextElement) ||
        !next.alignToWord() || !readList(next, loaded.currencies, minimumElementBytes + minimumTextBytes +
            minimumSpriteBytes + 4, readMenuCurrency) ||
        !next.alignToWord() || !readList(next, loaded.confirmations,
            minimumSpriteBytes + minimumTextBytes * 2 + minimumButtonBytes * 3 + minimumElementBytes, readMenuConfirm) ||
        !readList(next, loaded.totalScores, minimumTextBytes, readMenuText) ||
        !readList(next, loaded.unlockMaps, minimumButtonBytes + 24, readMenuUnlockMap) ||
        !readList(next, loaded.skies, minimumSpriteBytes * 2 + 24, readMenuSky) ||
        !readList(next, loaded.tutorials, minimumButtonBytes + 12, readMenuTutorial) || !next.alignToWord()) return false;
    layout = std::move(loaded);
    reader = next;
    return true;
}

}

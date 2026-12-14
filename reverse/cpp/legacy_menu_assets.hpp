#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

namespace btr {

template<class Record>
struct LegacyMenuAssetArray {
    Record *first = nullptr, *last = nullptr, *capacity = nullptr;
};

struct LegacyMenuAssetOps {
    void* (*allocate)(std::size_t);
    void (*releaseStorage)(void*) noexcept;
    const char* (*copyString)(const char*);
    void (*releaseString)(const char*) noexcept;
    void (*assignString)(const char*&, const char*);
};

struct LegacyMenuAssetSprite {
    static constexpr std::size_t x86Stride = 0x54;
    const char *texture = nullptr, *animation = nullptr;
    std::array<std::uint32_t, 15> properties{};
    const char* name = nullptr;
    std::array<std::uint32_t, 3> trailing{};
};

struct LegacyMenuAssetText {
    static constexpr std::size_t x86Stride = 0x50;
    const char *text = nullptr, *font = nullptr;
    std::array<std::uint32_t, 14> properties{};
    const char* name = nullptr;
    std::array<std::uint32_t, 3> trailing{};
};

struct LegacyMenuAssetBox {
    static constexpr std::size_t x86Stride = 0x50;
    std::array<const char*, 3> textures{};
    std::array<std::uint32_t, 13> properties{};
    const char* name = nullptr;
    std::array<std::uint32_t, 3> trailing{};
};

struct LegacyMenuAssetButton {
    static constexpr std::size_t x86Stride = 0xd0;
    LegacyMenuAssetArray<LegacyMenuAssetSprite> sprites;
    std::array<LegacyMenuAssetArray<LegacyMenuAssetText>, 7> textGroups;
    LegacyMenuAssetBox box;
    LegacyMenuAssetArray<LegacyMenuAssetSprite> overlaySprites;
    const char* sound = nullptr;
    std::array<std::uint32_t, 4> properties{};
};

struct LegacyMenuAssetLevelButton {
    static constexpr std::size_t x86Stride = 0xd4;
    LegacyMenuAssetButton button;
    std::uint32_t levelIndex = 0;
};

struct LegacyMenuAssetLevelSelector {
    static constexpr std::size_t x86Stride = 0xe0;
    LegacyMenuAssetArray<LegacyMenuAssetLevelButton> buttons;
    LegacyMenuAssetButton button;
    std::uint8_t property = 0;
};

struct LegacyMenuAssetElement {
    std::array<std::uint32_t, 9> properties{};
    const char* name = nullptr;
    std::array<std::uint32_t, 3> trailing{};
};

struct LegacyMenuAssetLevelElement {
    static constexpr std::size_t x86Stride = 0x38;
    LegacyMenuAssetElement element;
    const char* resource = nullptr;
};

struct LegacyMenuAssetLevelInfo {
    static constexpr std::size_t x86Stride = 0x84;
    LegacyMenuAssetElement element;
    LegacyMenuAssetText text;
};

struct LegacyMenuAssetCurrency {
    static constexpr std::size_t x86Stride = 0xdc;
    LegacyMenuAssetLevelInfo label;
    LegacyMenuAssetSprite icon;
    std::uint32_t property = 0;
};

template<std::size_t PropertyCount>
struct LegacyMenuAssetSpritePair {
    static constexpr std::size_t x86Stride = 2 * LegacyMenuAssetSprite::x86Stride + PropertyCount * sizeof(std::uint32_t);
    std::array<LegacyMenuAssetSprite, 2> sprites;
    std::array<std::uint32_t, PropertyCount> properties{};
};

using LegacyMenuAssetZoomPicture = LegacyMenuAssetSpritePair<4>;
using LegacyMenuAssetSky = LegacyMenuAssetSpritePair<6>;

struct LegacyMenuAssetCreditText {
    static constexpr std::size_t x86Stride = 0x54;
    LegacyMenuAssetText text;
    std::uint32_t property = 0;
};

struct LegacyMenuAssetCreditHeader {
    static constexpr std::size_t x86Stride = 0x1c;
    std::array<std::uint32_t, 5> properties{};
    const char* name = nullptr;
    std::uint32_t trailing = 0;
};

struct LegacyMenuAssetCredits {
    static constexpr std::size_t x86Stride = 0x50;
    LegacyMenuAssetArray<LegacyMenuAssetCreditText> texts;
    LegacyMenuAssetArray<LegacyMenuAssetCreditHeader> headers;
    LegacyMenuAssetElement element;
    std::uint32_t property = 0;
};

struct LegacyMenuAssetCheckbox {
    static constexpr std::size_t x86Stride = 0x178;
    LegacyMenuAssetButton button;
    std::array<LegacyMenuAssetSprite, 2> sprites;
};

struct LegacyMenuAssetConfirm {
    static constexpr std::size_t x86Stride = 0x398;
    LegacyMenuAssetSprite sprite;
    std::array<LegacyMenuAssetText, 2> texts;
    std::array<LegacyMenuAssetButton, 3> buttons;
    LegacyMenuAssetElement element;
};

struct LegacyMenuAssetOptionCheckbox {
    static constexpr std::size_t x86Stride = 0x17c;
    LegacyMenuAssetCheckbox checkbox;
    std::uint32_t option = 0;
};

struct LegacyMenuAssetTutorial {
    static constexpr std::size_t x86Stride = 0xec;
    LegacyMenuAssetArray<LegacyMenuAssetText> texts;
    LegacyMenuAssetArray<LegacyMenuAssetSprite> sprites;
    LegacyMenuAssetButton button;
    std::uint32_t property = 0;
};

struct LegacyMenuAssetUnlockMap {
    static constexpr std::size_t x86Stride = 0xf8;
    LegacyMenuAssetButton button;
    LegacyMenuAssetArray<LegacyMenuAssetSprite> sprites;
    LegacyMenuAssetArray<LegacyMenuAssetText> texts;
    std::array<std::uint32_t, 4> properties{};
};

struct LegacyMenuAssetMapButton {
    static constexpr std::size_t x86Stride = 0x128;
    LegacyMenuAssetButton button;
    LegacyMenuAssetSprite marker;
    std::uint32_t property = 0;
};

struct LegacyMenuAssetFlame {
    static constexpr std::size_t x86Stride = 0x10;
    std::array<std::uint32_t, 4> properties;
};

struct LegacyMenuAssetOptionRadio {
    static constexpr std::size_t x86Stride = 0x4c;
    LegacyMenuAssetElement element;
    LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox> choices;
    LegacyMenuAssetArray<LegacyMenuAssetFlame> flames;
};

struct LegacyMenuAssetButtonMapping {
    static constexpr std::size_t x86Stride = 0x08;
    std::uint32_t key = 0;
    const char* button = nullptr;
};

struct LegacyMenuAssetMessage {
    static constexpr std::size_t x86Stride = 0x14;
    std::array<const char*, 5> fields{};
};

struct LegacyMenuAssetTimer {
    static constexpr std::size_t x86Stride = 0x38;
    LegacyMenuAssetElement element;
    std::uint32_t durationBits = 0;
};

struct LegacyMenuAssetAnimatedSprite {
    static constexpr std::size_t x86Stride = 0x38;
    const char* animation = nullptr;
    LegacyMenuAssetElement element;
};

struct LegacyMenuAssetRoot {
    LegacyMenuAssetArray<LegacyMenuAssetBox> boxes;
    LegacyMenuAssetArray<LegacyMenuAssetButton> buttons;
    LegacyMenuAssetArray<LegacyMenuAssetSprite> sprites;
    LegacyMenuAssetArray<LegacyMenuAssetTimer> timers;
    LegacyMenuAssetArray<LegacyMenuAssetAnimatedSprite> animatedSprites;
    LegacyMenuAssetArray<LegacyMenuAssetMessage> messages;
    LegacyMenuAssetArray<LegacyMenuAssetButtonMapping> buttonMappings;
    LegacyMenuAssetArray<LegacyMenuAssetZoomPicture> zoomPictures;
    std::array<LegacyMenuAssetArray<LegacyMenuAssetLevelButton>, 2> levelButtons;
    LegacyMenuAssetArray<LegacyMenuAssetLevelSelector> levelSelectors;
    LegacyMenuAssetArray<LegacyMenuAssetButton> scrollables;
    LegacyMenuAssetArray<LegacyMenuAssetMapButton> mapButtons;
    LegacyMenuAssetArray<LegacyMenuAssetButton> flameButtons;
    LegacyMenuAssetArray<LegacyMenuAssetLevelElement> levelElements;
    LegacyMenuAssetArray<LegacyMenuAssetCredits> credits;
    LegacyMenuAssetArray<LegacyMenuAssetText> texts;
    LegacyMenuAssetArray<LegacyMenuAssetCheckbox> checkboxes;
    LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox> optionCheckboxes;
    LegacyMenuAssetArray<LegacyMenuAssetOptionRadio> radios;
    LegacyMenuAssetArray<LegacyMenuAssetLevelInfo> levelInfo;
    LegacyMenuAssetArray<LegacyMenuAssetCurrency> currencies;
    LegacyMenuAssetArray<LegacyMenuAssetConfirm> confirmations;
    LegacyMenuAssetArray<LegacyMenuAssetText> totalScores;
    LegacyMenuAssetArray<LegacyMenuAssetUnlockMap> unlockMaps;
    LegacyMenuAssetArray<LegacyMenuAssetSky> skies;
    LegacyMenuAssetArray<LegacyMenuAssetTutorial> tutorials;
};

void copyLegacyMenuSpriteArray(LegacyMenuAssetArray<LegacyMenuAssetSprite>& target,
    const LegacyMenuAssetArray<LegacyMenuAssetSprite>& source, const LegacyMenuAssetOps& ops);
void copyLegacyMenuTextArray(LegacyMenuAssetArray<LegacyMenuAssetText>& target,
    const LegacyMenuAssetArray<LegacyMenuAssetText>& source, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuSpriteArray(LegacyMenuAssetArray<LegacyMenuAssetSprite>& array, const LegacyMenuAssetOps& ops) noexcept;
void destroyLegacyMenuTextArray(LegacyMenuAssetArray<LegacyMenuAssetText>& array, const LegacyMenuAssetOps& ops) noexcept;
void destroyLegacyMenuSprite(LegacyMenuAssetSprite& value, const LegacyMenuAssetOps& ops) noexcept;
void destroyLegacyMenuText(LegacyMenuAssetText& value, const LegacyMenuAssetOps& ops) noexcept;
void copyLegacyMenuSprite(LegacyMenuAssetSprite& target, const LegacyMenuAssetSprite& source, const LegacyMenuAssetOps& ops);
LegacyMenuAssetSprite* copyLegacyMenuSprites(const LegacyMenuAssetSprite* first, const LegacyMenuAssetSprite* last,
    LegacyMenuAssetSprite* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuSprites(LegacyMenuAssetSprite* target, std::size_t count, const LegacyMenuAssetSprite& value,
    const LegacyMenuAssetOps& ops);
void insertLegacyMenuSprites(LegacyMenuAssetArray<LegacyMenuAssetSprite>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetSprite& value, const LegacyMenuAssetOps& ops);
void resizeLegacyMenuSprites(LegacyMenuAssetArray<LegacyMenuAssetSprite>& target, std::size_t size,
    const LegacyMenuAssetSprite& value, const LegacyMenuAssetOps& ops);
void copyLegacyMenuText(LegacyMenuAssetText& target, const LegacyMenuAssetText& source, const LegacyMenuAssetOps& ops);
void copyLegacyMenuBox(LegacyMenuAssetBox& target, const LegacyMenuAssetBox& source, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuBox(LegacyMenuAssetBox& box, const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetBox* copyLegacyMenuBoxes(const LegacyMenuAssetBox* first, const LegacyMenuAssetBox* last,
    LegacyMenuAssetBox* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuBoxes(LegacyMenuAssetBox* target, std::size_t count, const LegacyMenuAssetBox& value,
    const LegacyMenuAssetOps& ops);
void insertLegacyMenuBoxes(LegacyMenuAssetArray<LegacyMenuAssetBox>& target, std::size_t position, std::size_t count,
    const LegacyMenuAssetBox& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuTotalScores(LegacyMenuAssetArray<LegacyMenuAssetText>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetText& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetText* copyLegacyMenuTexts(const LegacyMenuAssetText* first, const LegacyMenuAssetText* last,
    LegacyMenuAssetText* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuTexts(LegacyMenuAssetText* target, std::size_t count, const LegacyMenuAssetText& value,
    const LegacyMenuAssetOps& ops);
void insertLegacyMenuTexts(LegacyMenuAssetArray<LegacyMenuAssetText>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetText& value, const LegacyMenuAssetOps& ops);
void resizeLegacyMenuTexts(LegacyMenuAssetArray<LegacyMenuAssetText>& target, std::size_t size,
    const LegacyMenuAssetText& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetSprite& assignLegacyMenuSprite(LegacyMenuAssetSprite& target, const LegacyMenuAssetSprite& source,
    const LegacyMenuAssetOps& ops);
LegacyMenuAssetArray<LegacyMenuAssetSprite>& assignLegacyMenuSpriteArray(LegacyMenuAssetArray<LegacyMenuAssetSprite>& target,
    const LegacyMenuAssetArray<LegacyMenuAssetSprite>& source, const LegacyMenuAssetOps& ops);
LegacyMenuAssetArray<LegacyMenuAssetText>& assignLegacyMenuTextArray(LegacyMenuAssetArray<LegacyMenuAssetText>& target,
    const LegacyMenuAssetArray<LegacyMenuAssetText>& source, const LegacyMenuAssetOps& ops);
void initializeLegacyMenuButton(LegacyMenuAssetButton& target, const char* emptyString) noexcept;
void copyLegacyMenuButton(LegacyMenuAssetButton& target, const LegacyMenuAssetButton& source, const LegacyMenuAssetOps& ops);
void copyLegacyMenuAssetElement(LegacyMenuAssetElement& target, const LegacyMenuAssetElement& source,
    const LegacyMenuAssetOps& ops);
void destroyLegacyMenuButton(LegacyMenuAssetButton& button, const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetButton& assignLegacyMenuButton(LegacyMenuAssetButton& target, const LegacyMenuAssetButton& source,
    const LegacyMenuAssetOps& ops);
void destroyLegacyMenuLevelElement(LegacyMenuAssetLevelElement& level, const LegacyMenuAssetOps& ops) noexcept;
void destroyLegacyMenuLevelInfo(LegacyMenuAssetLevelInfo& level, const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetLevelElement* copyLegacyMenuLevelElements(const LegacyMenuAssetLevelElement* first,
    const LegacyMenuAssetLevelElement* last, LegacyMenuAssetLevelElement* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuLevelElements(LegacyMenuAssetLevelElement* target, std::size_t count,
    const LegacyMenuAssetLevelElement& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuLevelElements(LegacyMenuAssetArray<LegacyMenuAssetLevelElement>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetLevelElement& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetLevelInfo* copyLegacyMenuLevelInfos(const LegacyMenuAssetLevelInfo* first,
    const LegacyMenuAssetLevelInfo* last, LegacyMenuAssetLevelInfo* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuLevelInfos(LegacyMenuAssetLevelInfo* target, std::size_t count,
    const LegacyMenuAssetLevelInfo& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuLevelInfos(LegacyMenuAssetArray<LegacyMenuAssetLevelInfo>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetLevelInfo& value, const LegacyMenuAssetOps& ops);
void copyLegacyMenuCurrency(LegacyMenuAssetCurrency& target, const LegacyMenuAssetCurrency& source, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuCurrency(LegacyMenuAssetCurrency& value, const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetCurrency* copyLegacyMenuCurrencies(const LegacyMenuAssetCurrency* first, const LegacyMenuAssetCurrency* last,
    LegacyMenuAssetCurrency* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuCurrencies(LegacyMenuAssetCurrency* target, std::size_t count, const LegacyMenuAssetCurrency& value,
    const LegacyMenuAssetOps& ops);
void insertLegacyMenuCurrencies(LegacyMenuAssetArray<LegacyMenuAssetCurrency>& target, std::size_t position, std::size_t count,
    const LegacyMenuAssetCurrency& value, const LegacyMenuAssetOps& ops);
void copyLegacyMenuZoomPicture(LegacyMenuAssetZoomPicture& target, const LegacyMenuAssetZoomPicture& source,
    const LegacyMenuAssetOps& ops);
void destroyLegacyMenuZoomPictures(LegacyMenuAssetZoomPicture* first, LegacyMenuAssetZoomPicture* last,
    const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetZoomPicture* copyLegacyMenuZoomPictures(const LegacyMenuAssetZoomPicture* first, const LegacyMenuAssetZoomPicture* last,
    LegacyMenuAssetZoomPicture* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuZoomPictures(LegacyMenuAssetZoomPicture* target, std::size_t count, const LegacyMenuAssetZoomPicture& value,
    const LegacyMenuAssetOps& ops);
void insertLegacyMenuZoomPictures(LegacyMenuAssetArray<LegacyMenuAssetZoomPicture>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetZoomPicture& value, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuSkies(LegacyMenuAssetSky* first, LegacyMenuAssetSky* last, const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetSky* copyLegacyMenuSkies(const LegacyMenuAssetSky* first, const LegacyMenuAssetSky* last,
    LegacyMenuAssetSky* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuSkies(LegacyMenuAssetSky* target, std::size_t count, const LegacyMenuAssetSky& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuSkies(LegacyMenuAssetArray<LegacyMenuAssetSky>& target, std::size_t position, std::size_t count,
    const LegacyMenuAssetSky& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetCreditText* copyLegacyMenuCreditTexts(const LegacyMenuAssetCreditText* first,
    const LegacyMenuAssetCreditText* last, LegacyMenuAssetCreditText* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuCreditTexts(LegacyMenuAssetCreditText* target, std::size_t count,
    const LegacyMenuAssetCreditText& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuCreditTexts(LegacyMenuAssetArray<LegacyMenuAssetCreditText>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetCreditText& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetArray<LegacyMenuAssetCreditText>& assignLegacyMenuCreditTexts(
    LegacyMenuAssetArray<LegacyMenuAssetCreditText>& target, const LegacyMenuAssetArray<LegacyMenuAssetCreditText>& source,
    const LegacyMenuAssetOps& ops);
void destroyLegacyMenuCreditTexts(LegacyMenuAssetArray<LegacyMenuAssetCreditText>& target, const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetCreditHeader* copyLegacyMenuCreditHeaders(const LegacyMenuAssetCreditHeader* first,
    const LegacyMenuAssetCreditHeader* last, LegacyMenuAssetCreditHeader* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuCreditHeaders(LegacyMenuAssetCreditHeader* target, std::size_t count,
    const LegacyMenuAssetCreditHeader& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuCreditHeaders(LegacyMenuAssetArray<LegacyMenuAssetCreditHeader>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetCreditHeader& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetArray<LegacyMenuAssetCreditHeader>& assignLegacyMenuCreditHeaders(
    LegacyMenuAssetArray<LegacyMenuAssetCreditHeader>& target, const LegacyMenuAssetArray<LegacyMenuAssetCreditHeader>& source,
    const LegacyMenuAssetOps& ops);
void destroyLegacyMenuCreditHeaders(LegacyMenuAssetArray<LegacyMenuAssetCreditHeader>& target, const LegacyMenuAssetOps& ops) noexcept;
void copyLegacyMenuCredits(LegacyMenuAssetCredits& target, const LegacyMenuAssetCredits& source, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuCredits(LegacyMenuAssetCredits& target, const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetCredits* copyLegacyMenuCreditsRange(const LegacyMenuAssetCredits* first, const LegacyMenuAssetCredits* last,
    LegacyMenuAssetCredits* target, const LegacyMenuAssetOps& ops);
void insertLegacyMenuCredits(LegacyMenuAssetArray<LegacyMenuAssetCredits>& target, std::size_t position, std::size_t count,
    const LegacyMenuAssetCredits& value, const LegacyMenuAssetOps& ops);
void copyLegacyMenuCheckbox(LegacyMenuAssetCheckbox& target, const LegacyMenuAssetCheckbox& source, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuCheckbox(LegacyMenuAssetCheckbox& target, const LegacyMenuAssetOps& ops) noexcept;
void copyLegacyMenuConfirm(LegacyMenuAssetConfirm& target, const LegacyMenuAssetConfirm& source, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuConfirm(LegacyMenuAssetConfirm& target, const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetConfirm& assignLegacyMenuConfirm(LegacyMenuAssetConfirm& target, const LegacyMenuAssetConfirm& source,
    const LegacyMenuAssetOps& ops);
LegacyMenuAssetCheckbox* copyLegacyMenuCheckboxes(const LegacyMenuAssetCheckbox* first,
    const LegacyMenuAssetCheckbox* last, LegacyMenuAssetCheckbox* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuCheckboxes(LegacyMenuAssetCheckbox* target, std::size_t count,
    const LegacyMenuAssetCheckbox& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuCheckboxes(LegacyMenuAssetArray<LegacyMenuAssetCheckbox>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetCheckbox& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetConfirm* copyLegacyMenuConfirms(const LegacyMenuAssetConfirm* first,
    const LegacyMenuAssetConfirm* last, LegacyMenuAssetConfirm* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuConfirms(LegacyMenuAssetConfirm* target, std::size_t count,
    const LegacyMenuAssetConfirm& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuConfirms(LegacyMenuAssetArray<LegacyMenuAssetConfirm>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetConfirm& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetOptionCheckbox* copyLegacyMenuOptionCheckboxes(const LegacyMenuAssetOptionCheckbox* first,
    const LegacyMenuAssetOptionCheckbox* last, LegacyMenuAssetOptionCheckbox* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuOptionCheckboxes(LegacyMenuAssetOptionCheckbox* target, std::size_t count,
    const LegacyMenuAssetOptionCheckbox& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuOptionCheckboxes(LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetOptionCheckbox& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetOptionCheckbox* copyLegacyMenuOptionCheckboxIterator(const LegacyMenuAssetOptionCheckbox* first,
    const LegacyMenuAssetOptionCheckbox* last, LegacyMenuAssetOptionCheckbox* target, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuOptionCheckboxArray(LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox>& target,
    const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox>& assignLegacyMenuOptionCheckboxArray(
    LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox>& target, const LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox>& source,
    const LegacyMenuAssetOps& ops);
void resizeLegacyMenuOptionCheckboxes(LegacyMenuAssetArray<LegacyMenuAssetOptionCheckbox>& target, std::size_t count,
    const LegacyMenuAssetOptionCheckbox& value, const LegacyMenuAssetOps& ops);
void copyLegacyMenuTutorial(LegacyMenuAssetTutorial& target, const LegacyMenuAssetTutorial& source, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuTutorial(LegacyMenuAssetTutorial& target, const LegacyMenuAssetOps& ops) noexcept;
void copyLegacyMenuUnlockMap(LegacyMenuAssetUnlockMap& target, const LegacyMenuAssetUnlockMap& source, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuUnlockMap(LegacyMenuAssetUnlockMap& target, const LegacyMenuAssetOps& ops) noexcept;
void destroyLegacyMenuMapButtons(LegacyMenuAssetMapButton* first, LegacyMenuAssetMapButton* last,
    const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetTutorial* copyLegacyMenuTutorials(const LegacyMenuAssetTutorial* first,
    const LegacyMenuAssetTutorial* last, LegacyMenuAssetTutorial* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuTutorials(LegacyMenuAssetTutorial* target, std::size_t count,
    const LegacyMenuAssetTutorial& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuTutorials(LegacyMenuAssetArray<LegacyMenuAssetTutorial>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetTutorial& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetUnlockMap* copyLegacyMenuUnlockMaps(const LegacyMenuAssetUnlockMap* first,
    const LegacyMenuAssetUnlockMap* last, LegacyMenuAssetUnlockMap* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuUnlockMaps(LegacyMenuAssetUnlockMap* target, std::size_t count,
    const LegacyMenuAssetUnlockMap& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuUnlockMaps(LegacyMenuAssetArray<LegacyMenuAssetUnlockMap>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetUnlockMap& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetMapButton* copyLegacyMenuMapButtons(const LegacyMenuAssetMapButton* first,
    const LegacyMenuAssetMapButton* last, LegacyMenuAssetMapButton* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuMapButtons(LegacyMenuAssetMapButton* target, std::size_t count,
    const LegacyMenuAssetMapButton& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuMapButtons(LegacyMenuAssetArray<LegacyMenuAssetMapButton>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetMapButton& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetButton* copyLegacyMenuButtons(const LegacyMenuAssetButton* first,
    const LegacyMenuAssetButton* last, LegacyMenuAssetButton* target, const LegacyMenuAssetOps& ops);
void insertLegacyMenuButtons(LegacyMenuAssetArray<LegacyMenuAssetButton>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetButton& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuFlames(LegacyMenuAssetArray<LegacyMenuAssetFlame>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetFlame& value, const LegacyMenuAssetOps& ops);
void copyLegacyMenuOptionRadio(LegacyMenuAssetOptionRadio& target, const LegacyMenuAssetOptionRadio& source,
    const LegacyMenuAssetOps& ops);
void destroyLegacyMenuOptionRadio(LegacyMenuAssetOptionRadio& target, const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetOptionRadio* copyLegacyMenuOptionRadios(const LegacyMenuAssetOptionRadio* first,
    const LegacyMenuAssetOptionRadio* last, LegacyMenuAssetOptionRadio* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuOptionRadios(LegacyMenuAssetOptionRadio* target, std::size_t count,
    const LegacyMenuAssetOptionRadio& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuOptionRadios(LegacyMenuAssetArray<LegacyMenuAssetOptionRadio>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetOptionRadio& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetButtonMapping* copyLegacyMenuButtonMappings(const LegacyMenuAssetButtonMapping* first,
    const LegacyMenuAssetButtonMapping* last, LegacyMenuAssetButtonMapping* target, const LegacyMenuAssetOps& ops);
void insertLegacyMenuButtonMappings(LegacyMenuAssetArray<LegacyMenuAssetButtonMapping>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetButtonMapping& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetArray<LegacyMenuAssetButtonMapping>& assignLegacyMenuButtonMappings(
    LegacyMenuAssetArray<LegacyMenuAssetButtonMapping>& target, const LegacyMenuAssetArray<LegacyMenuAssetButtonMapping>& source,
    const LegacyMenuAssetOps& ops);
void destroyLegacyMenuButtonMappings(LegacyMenuAssetArray<LegacyMenuAssetButtonMapping>& target, const LegacyMenuAssetOps& ops) noexcept;
void copyLegacyMenuMessage(LegacyMenuAssetMessage& target, const LegacyMenuAssetMessage& source, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuMessage(LegacyMenuAssetMessage& target, const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetMessage* copyLegacyMenuMessages(const LegacyMenuAssetMessage* first, const LegacyMenuAssetMessage* last,
    LegacyMenuAssetMessage* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuMessages(LegacyMenuAssetMessage* target, std::size_t count, const LegacyMenuAssetMessage& value,
    const LegacyMenuAssetOps& ops);
void insertLegacyMenuMessages(LegacyMenuAssetArray<LegacyMenuAssetMessage>& target, std::size_t position, std::size_t count,
    const LegacyMenuAssetMessage& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetArray<LegacyMenuAssetMessage>& assignLegacyMenuMessages(LegacyMenuAssetArray<LegacyMenuAssetMessage>& target,
    const LegacyMenuAssetArray<LegacyMenuAssetMessage>& source, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuMessages(LegacyMenuAssetArray<LegacyMenuAssetMessage>& target, const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetTimer* copyLegacyMenuTimers(const LegacyMenuAssetTimer* first, const LegacyMenuAssetTimer* last,
    LegacyMenuAssetTimer* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuTimers(LegacyMenuAssetTimer* target, std::size_t count, const LegacyMenuAssetTimer& value,
    const LegacyMenuAssetOps& ops);
void insertLegacyMenuTimers(LegacyMenuAssetArray<LegacyMenuAssetTimer>& target, std::size_t position, std::size_t count,
    const LegacyMenuAssetTimer& value, const LegacyMenuAssetOps& ops);
LegacyMenuAssetAnimatedSprite* copyLegacyMenuAnimatedSprites(const LegacyMenuAssetAnimatedSprite* first,
    const LegacyMenuAssetAnimatedSprite* last, LegacyMenuAssetAnimatedSprite* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuAnimatedSprites(LegacyMenuAssetAnimatedSprite* target, std::size_t count,
    const LegacyMenuAssetAnimatedSprite& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuAnimatedSprites(LegacyMenuAssetArray<LegacyMenuAssetAnimatedSprite>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetAnimatedSprite& value, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuAnimatedSprite(LegacyMenuAssetAnimatedSprite& target, const LegacyMenuAssetOps& ops) noexcept;
void destroyLegacyMenuRoot(LegacyMenuAssetRoot& root, const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetLevelButton* copyLegacyMenuLevelButtons(const LegacyMenuAssetLevelButton* first,
    const LegacyMenuAssetLevelButton* last, LegacyMenuAssetLevelButton* target, const LegacyMenuAssetOps& ops);
void destroyLegacyMenuLevelButtonArray(LegacyMenuAssetArray<LegacyMenuAssetLevelButton>& array,
    const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetArray<LegacyMenuAssetLevelButton>& assignLegacyMenuLevelButtonArray(
    LegacyMenuAssetArray<LegacyMenuAssetLevelButton>& target, const LegacyMenuAssetArray<LegacyMenuAssetLevelButton>& source,
    const LegacyMenuAssetOps& ops);
void insertLegacyMenuLevelButtons(LegacyMenuAssetArray<LegacyMenuAssetLevelButton>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetLevelButton& value, const LegacyMenuAssetOps& ops);
void resizeLegacyMenuLevelButtons(LegacyMenuAssetArray<LegacyMenuAssetLevelButton>& target, std::size_t size,
    const LegacyMenuAssetLevelButton& value, const LegacyMenuAssetOps& ops);
void copyLegacyMenuLevelSelector(LegacyMenuAssetLevelSelector& target, const LegacyMenuAssetLevelSelector& source,
    const LegacyMenuAssetOps& ops);
void destroyLegacyMenuLevelSelectors(LegacyMenuAssetLevelSelector* first, LegacyMenuAssetLevelSelector* last,
    const LegacyMenuAssetOps& ops) noexcept;
LegacyMenuAssetLevelSelector* copyLegacyMenuLevelSelectors(const LegacyMenuAssetLevelSelector* first,
    const LegacyMenuAssetLevelSelector* last, LegacyMenuAssetLevelSelector* target, const LegacyMenuAssetOps& ops);
void fillLegacyMenuLevelSelectors(LegacyMenuAssetLevelSelector* target, std::size_t count,
    const LegacyMenuAssetLevelSelector& value, const LegacyMenuAssetOps& ops);
void insertLegacyMenuLevelSelectors(LegacyMenuAssetArray<LegacyMenuAssetLevelSelector>& target, std::size_t position,
    std::size_t count, const LegacyMenuAssetLevelSelector& value, const LegacyMenuAssetOps& ops);

}

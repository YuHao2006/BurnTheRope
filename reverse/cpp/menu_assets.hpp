#pragma once
#include "asset_buffer_reader.hpp"
#include <array>
#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>
#include <vector>

namespace btr {

class MenuBinaryReader {
public:
    explicit MenuBinaryReader(std::string_view input) noexcept : reader_(input) {}

    std::size_t position() const noexcept { return reader_.tell(); }
    std::size_t remaining() const noexcept { return reader_.fileSize() - position(); }
    bool alignToWord() noexcept;
    bool readWords(std::uint32_t* output, std::size_t count) noexcept;
    bool skipWords(std::size_t count) noexcept;
    std::size_t readPaddedString(std::string& output);
    std::size_t readPaddedStringView(std::string_view& output) noexcept;

private:
    AssetBufferCursor reader_;
};

struct LevelMenuSpriteData {
    std::string name;
    std::string texture;
    int angleDegrees = 0;
    int left = 0, top = 0, right = 0, bottom = 0;
    int x = 0, y = 0;
    int drawWidth = 0, drawHeight = 0;
    std::string animation;
    std::uint32_t property0c = 0;
    std::array<std::uint32_t, 5> properties30{};
    std::array<std::uint32_t, 3> properties48{};

    std::int32_t maskWidth() const noexcept {
        return static_cast<std::int32_t>(static_cast<std::uint32_t>(right) - left);
    }
    std::int32_t maskHeight() const noexcept {
        return static_cast<std::int32_t>(static_cast<std::uint32_t>(bottom) - top);
    }
};

struct MenuTextData {
    std::string text;
    std::string font;
    std::array<std::uint32_t, 14> properties{};
    std::string name;
    std::array<std::uint32_t, 3> properties44{};
};

struct MenuElementData {
    std::array<std::uint32_t, 9> properties{};
    std::string name;
    std::array<std::uint32_t, 3> properties28{};
};

struct MenuTimerData {
    MenuElementData element;
    std::uint32_t durationBits = 0;
};

struct MenuBoxData {
    std::array<std::string, 3> textures;
    std::array<std::uint32_t, 13> properties{};
    std::string name;
    std::array<std::uint32_t, 3> properties44{};
};

struct MenuButtonData {
    std::vector<LevelMenuSpriteData> sprites;
    std::array<std::vector<MenuTextData>, 7> textGroups;
    MenuBoxData box;
    std::vector<LevelMenuSpriteData> overlaySprites;
    std::string sound;
    std::array<std::uint32_t, 4> propertiesC0{};
};

struct MenuMessageData {
    std::array<std::string, 5> fields;
};

struct MenuAnimatedSpriteData {
    std::string animation;
    MenuElementData element;
};

struct MenuButtonMappingData {
    std::uint32_t key = 0;
    std::string button;
};

struct MenuZoomPictureData {
    std::array<LevelMenuSpriteData, 2> sprites;
    std::array<std::uint32_t, 4> properties{};
};

struct MenuLevelButtonData {
    MenuButtonData button;
    std::uint32_t levelIndex = 0;
};

struct MenuLevelSelectorData {
    std::vector<MenuLevelButtonData> levelButtons;
    MenuButtonData button;
    std::uint32_t propertyDC = 0;
};

struct MenuMapButtonData {
    MenuButtonData button;
    LevelMenuSpriteData marker;
    std::uint32_t property124 = 0;
};

struct MenuLevelElementData {
    MenuElementData element;
    std::string resource;
};

struct MenuCreditsTextData {
    MenuTextData text;
    std::uint32_t property50 = 0;
};

struct MenuCreditsHeaderData {
    std::array<std::uint32_t, 5> properties{};
    std::string text;
    std::uint32_t property18 = 0;
};

struct MenuCreditsData {
    std::vector<MenuCreditsTextData> lines;
    std::vector<MenuCreditsHeaderData> headers;
    MenuElementData element;
    std::uint32_t property4c = 0;
};

struct MenuCheckboxData {
    MenuButtonData button;
    std::array<LevelMenuSpriteData, 2> sprites;
};

struct MenuOptionCheckboxData {
    MenuCheckboxData checkbox;
    std::uint32_t option = 0;
};

struct MenuRadioData {
    MenuElementData element;
    std::vector<MenuOptionCheckboxData> choices;
    std::vector<std::array<std::uint32_t, 4>> flames;
};

struct MenuTextElementData {
    MenuElementData element;
    MenuTextData text;
};

struct MenuCurrencyData {
    MenuTextElementData label;
    LevelMenuSpriteData icon;
    std::uint32_t propertyD8 = 0;
};

struct MenuConfirmData {
    LevelMenuSpriteData sprite;
    std::array<MenuTextData, 2> texts;
    std::array<MenuButtonData, 3> buttons;
    MenuElementData element;
};

struct MenuUnlockMapData {
    MenuButtonData button;
    std::vector<LevelMenuSpriteData> sprites;
    std::vector<MenuTextData> texts;
    std::array<std::uint32_t, 4> properties{};
};

struct MenuSkyData {
    std::array<LevelMenuSpriteData, 2> sprites;
    std::array<std::uint32_t, 6> properties{};
};

struct MenuTutorialData {
    std::vector<MenuTextData> texts;
    std::vector<LevelMenuSpriteData> sprites;
    MenuButtonData button;
    std::uint32_t propertyE8 = 0;
};

struct MenuLayoutData {
    std::vector<MenuBoxData> boxes;
    std::vector<MenuButtonData> buttons;
    std::vector<LevelMenuSpriteData> sprites;
    std::vector<MenuTimerData> timers;
    std::vector<MenuAnimatedSpriteData> animatedSprites;
    std::vector<MenuMessageData> messages;
    std::vector<MenuButtonMappingData> buttonMappings;
    std::vector<MenuZoomPictureData> zoomPictures;
    std::array<std::vector<MenuLevelButtonData>, 2> levelButtons;
    std::vector<MenuLevelSelectorData> levelSelectors;
    std::vector<MenuButtonData> scrollables;
    std::vector<MenuMapButtonData> mapButtons;
    std::vector<MenuButtonData> flameButtons;
    std::vector<MenuLevelElementData> levelElements;
    std::vector<MenuCreditsData> credits;
    std::vector<MenuTextData> texts;
    std::vector<MenuCheckboxData> checkboxes;
    std::vector<MenuOptionCheckboxData> optionCheckboxes;
    std::vector<MenuRadioData> radios;
    std::vector<MenuTextElementData> levelInfo;
    std::vector<MenuCurrencyData> currencies;
    std::vector<MenuConfirmData> confirmations;
    std::vector<MenuTextData> totalScores;
    std::vector<MenuUnlockMapData> unlockMaps;
    std::vector<MenuSkyData> skies;
    std::vector<MenuTutorialData> tutorials;
};

bool readMenuSprite(MenuBinaryReader& reader, LevelMenuSpriteData& sprite);
bool readMenuText(MenuBinaryReader& reader, MenuTextData& text);
bool readMenuElement(MenuBinaryReader& reader, MenuElementData& element);
bool readMenuButton(MenuBinaryReader& reader, MenuButtonData& button);
bool readMenuMessages(MenuBinaryReader& reader, std::vector<MenuMessageData>& messages);
bool readMenuCredits(MenuBinaryReader& reader, MenuCreditsData& credits);
bool readMenuRadio(MenuBinaryReader& reader, MenuRadioData& radio);
bool readMenuUnlockMap(MenuBinaryReader& reader, MenuUnlockMapData& map);
bool readMenuTutorial(MenuBinaryReader& reader, MenuTutorialData& tutorial);
bool readMenuLayout(MenuBinaryReader& reader, MenuLayoutData& layout);

}

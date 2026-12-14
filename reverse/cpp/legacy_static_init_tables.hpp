#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <iterator>

namespace btr {

struct LegacyStaticMessageSlot {
    std::uint32_t guard;
    std::uint32_t id;
};

struct LegacyStaticImage {
    std::array<std::uint32_t, 5> modeMarkers;
    std::array<std::uint32_t, 7> firstStringSlots;
    std::array<std::uint32_t, 12> stringAddresses;
    std::uint32_t stringDestructor, dso;
    std::uint32_t ambient;
    std::array<LegacyStaticMessageSlot, 112> messageSlots;
};

namespace detail {

// The three versions share the logical order. The image tables bind each slot to its ELF offsets.
enum Slot : std::uint8_t {
    MsgAttemptingPurchase, MsgBoughtCurrency, MsgBoughtItem, MsgPurchaseCancelled, MsgPurchaseComplete,
    MsgPurchaseDetails, MsgPurchaseValidationStatus, MsgRestoreCurrency, MsgRestoreItem, MsgUpdateCurrency,
    MsgAccel, MsgActivateLevelButton, MsgActivateTutorial, MsgAdClicked, MsgAdDidDismiss, MsgAdDidFail,
    MsgAdDidLoad, MsgAdDidShow, MsgAnalog, MsgBackground, MsgButtonOnEnterGlobal, MsgButtonOnExitGlobal,
    MsgButtonPressed, MsgButtonPressedGlobal, MsgBuyItem, MsgCheckCasual, MsgCheckNewGame,
    MsgCheckPackLevel, MsgContinueOldGame, MsgDeselectBack, MsgDeselectButton, MsgDoneSelectionScale,
    MsgEnableScrollButton, MsgEraseProfile, MsgExitGame, MsgExitGameAndroid, MsgForeground,
    MsgGameActivated, MsgGetFullVersion, MsgGoToPOTDMenu, MsgGoToPOTD_Level_Or_Ad, MsgHideAllLevelButtons,
    MsgHideLevelInfo, MsgHidePapayaBanner, MsgHideTutorial, MsgInGame, MsgInitGfx, MsgInputButtonDown,
    MsgInputButtonUp, MsgKeyDown, MsgKeyUp, MsgLevelSelected, MsgLoadAppPlace, MsgLoadCottage,
    MsgLoadLevel, MsgLoadMenu, MsgLoadMenuContext, MsgMediationFailed, MsgMediationSucceeded, MsgMenu,
    MsgMenuLevelDone, MsgOnMenuLoad, MsgOnMenuLoadGlobal, MsgOnMenuLoadGlobalPost, MsgOnMenuUnload,
    MsgOnMenuUnloadGlobal, MsgPapayaNews, MsgPapayaRecommend, MsgPapayaScreenAction, MsgPause,
    MsgPlayMusic, MsgPopupJunk, MsgPopupTextResult, MsgPreTouch, MsgSetLevelInfo, MsgSetupPOTD,
    MsgShowAboutMenu, MsgShowAchievements, MsgShowBBBMoreGames, MsgShowBuyAds, MsgShowBuyGame,
    MsgShowBuyPOTD, MsgShowBuyPack, MsgShowFacebook, MsgShowLeaderboard, MsgShowMoreGames,
    MsgShowMusicLibrary, MsgShowOffers, MsgShowPapaya, MsgShowPapayaBanner, MsgShowTapjoy, MsgShowTwitter,
    MsgShowUrl, MsgSlideIn, MsgSpendPapayas, MsgStartAEAnim, MsgStartFader, MsgStartMenuTimer,
    MsgStartNewGame, MsgSwapCheckbox, MsgSwitchFlameSize, MsgTapjoyPoints, MsgTimerFinished, MsgTouchDown,
    MsgTouchDrag, MsgTouchUp, MsgUnpause, MsgUpdate, MsgUpdateFlames, MsgWickmanSound, MsgZoomOut,
    MsgZoomPic,
};

inline constexpr std::uint8_t levelRoutes[]{
    MsgLoadLevel, MsgLoadMenuContext, MsgGoToPOTD_Level_Or_Ad, MsgUpdate, MsgCheckPackLevel,
    MsgPapayaScreenAction, MsgPlayMusic, MsgShowLeaderboard, MsgGoToPOTDMenu, MsgShowBuyGame,
    MsgShowTapjoy, MsgShowBuyPack, MsgShowBuyPOTD, MsgShowBuyAds, MsgShowAchievements, MsgShowPapayaBanner,
    MsgHidePapayaBanner, MsgShowPapaya, MsgPapayaNews, MsgPapayaRecommend, MsgSpendPapayas,
    MsgPopupTextResult, MsgSetupPOTD, MsgShowBBBMoreGames, MsgShowOffers, MsgOnMenuLoadGlobal,
    MsgOnMenuLoadGlobalPost, MsgGameActivated, MsgBackground, MsgForeground, MsgLoadAppPlace,
    MsgExitGameAndroid, MsgUpdateCurrency, MsgBoughtCurrency, MsgBoughtItem, MsgPurchaseDetails,
    MsgAttemptingPurchase, MsgPurchaseComplete, MsgPurchaseCancelled, MsgTapjoyPoints,
    MsgPurchaseValidationStatus, MsgRestoreItem, MsgRestoreCurrency, MsgAdDidDismiss, MsgAdDidShow,
    MsgAdDidLoad, MsgAdDidFail, MsgMediationSucceeded, MsgMediationFailed, MsgInitGfx, MsgPause, MsgKeyUp,
    MsgKeyDown, MsgAnalog, MsgAccel, MsgTouchDrag, MsgTouchUp, MsgTouchDown, MsgInputButtonUp,
    MsgInputButtonDown, MsgBuyItem, MsgGetFullVersion, MsgAdClicked, MsgUpdateFlames, MsgShowTwitter,
    MsgShowFacebook, MsgShowUrl, MsgSwitchFlameSize, MsgShowMoreGames, MsgShowAboutMenu,
    MsgShowMusicLibrary, MsgLoadCottage, MsgStartNewGame, MsgContinueOldGame, MsgPopupJunk, MsgCheckCasual,
    MsgCheckNewGame, MsgUnpause, MsgHideTutorial, MsgActivateTutorial, MsgInGame, MsgWickmanSound,
    MsgExitGame, MsgEraseProfile, MsgEnableScrollButton, MsgHideLevelInfo, MsgSetLevelInfo,
    MsgOnMenuUnloadGlobal, MsgOnMenuUnload, MsgZoomOut, MsgPreTouch, MsgDeselectBack, MsgSlideIn,
    MsgZoomPic, MsgDeselectButton, MsgSwapCheckbox, MsgHideAllLevelButtons, MsgActivateLevelButton,
    MsgOnMenuLoad, MsgStartAEAnim, MsgStartFader, MsgTimerFinished, MsgStartMenuTimer, MsgLoadMenu,
    MsgButtonOnExitGlobal, MsgButtonOnEnterGlobal, MsgButtonPressedGlobal, MsgDoneSelectionScale,
    MsgLevelSelected, MsgMenuLevelDone, MsgButtonPressed, MsgMenu,
};

inline constexpr LegacyStaticImage x86StaticImage{
    {0x2b59fc, 0x2b6ac8, 0x2b77e8, 0x2b7838, 0x2b7984},
    {0x334948, 0x334acc, 0x334bf0, 0x334c38, 0x334d94, 0x334e14, 0x334e44},
    {0x2aff70, 0x2b0258, 0x2ab113, 0x2ab128, 0x2ab134, 0x2ab147,
     0x2b0280, 0x2ab160, 0x2ab166, 0x2ab17c, 0x2ab160, 0x2b02ac},
    0x293b90, 0x334000, 0x334d44,
    {{
        {0x334378, 0x3343b0}, // MsgAttemptingPurchase
        {0x334360, 0x3343bc}, // MsgBoughtCurrency
        {0x334368, 0x3343b8}, // MsgBoughtItem
        {0x334388, 0x3343a8}, // MsgPurchaseCancelled
        {0x334380, 0x3343ac}, // MsgPurchaseComplete
        {0x334370, 0x3343b4}, // MsgPurchaseDetails
        {0x334398, 0x3343a0}, // MsgPurchaseValidationStatus
        {0x3343c8, 0x3343d0}, // MsgRestoreCurrency
        {0x334390, 0x3343a4}, // MsgRestoreItem
        {0x334358, 0x3343c0}, // MsgUpdateCurrency
        {0x334ae8, 0x334afc}, // MsgAccel
        {0x334580, 0x3347bc}, // MsgActivateLevelButton
        {0x334620, 0x33476c}, // MsgActivateTutorial
        {0x3346e0, 0x33470c}, // MsgAdClicked
        {0x334cc8, 0x334cd0}, // MsgAdDidDismiss
        {0x334cb0, 0x334cdc}, // MsgAdDidFail
        {0x334cb8, 0x334cd8}, // MsgAdDidLoad
        {0x334cc0, 0x334cd4}, // MsgAdDidShow
        {0x334af0, 0x334af8}, // MsgAnalog
        {0x334478, 0x334840}, // MsgBackground
        {0x3344b0, 0x334824}, // MsgButtonOnEnterGlobal
        {0x3344b8, 0x334820}, // MsgButtonOnExitGlobal
        {0x334488, 0x334838}, // MsgButtonPressed
        {0x3344a8, 0x334828}, // MsgButtonPressedGlobal
        {0x3346f8, 0x334700}, // MsgBuyItem
        {0x334648, 0x334758}, // MsgCheckCasual
        {0x334640, 0x33475c}, // MsgCheckNewGame
        {0x3345e8, 0x334788}, // MsgCheckPackLevel
        {0x334658, 0x334750}, // MsgContinueOldGame
        {0x3345b0, 0x3347a4}, // MsgDeselectBack
        {0x334598, 0x3347b0}, // MsgDeselectButton
        {0x3344a0, 0x33482c}, // MsgDoneSelectionScale
        {0x3345f8, 0x334780}, // MsgEnableScrollButton
        {0x334600, 0x33477c}, // MsgEraseProfile
        {0x334608, 0x334778}, // MsgExitGame
        {0x334690, 0x334734}, // MsgExitGameAndroid
        {0x334858, 0x334890}, // MsgForeground
        {0x3346e8, 0x334708}, // MsgGameActivated
        {0x3346f0, 0x334704}, // MsgGetFullVersion
        {0x3344e0, 0x33480c}, // MsgGoToPOTDMenu
        {0x3346c8, 0x334718}, // MsgGoToPOTD_Level_Or_Ad
        {0x334588, 0x3347b8}, // MsgHideAllLevelButtons
        {0x3345e0, 0x33478c}, // MsgHideLevelInfo
        {0x334518, 0x3347f0}, // MsgHidePapayaBanner
        {0x334628, 0x334768}, // MsgHideTutorial
        {0x334618, 0x334770}, // MsgInGame
        {0x334860, 0x334894}, // MsgInitGfx
        {0x334a70, 0x334a80}, // MsgInputButtonDown
        {0x334a78, 0x334a84}, // MsgInputButtonUp
        {0x334888, 0x3348a8}, // MsgKeyDown
        {0x334880, 0x3348a4}, // MsgKeyUp
        {0x334498, 0x334830}, // MsgLevelSelected
        {0x334688, 0x334738}, // MsgLoadAppPlace
        {0x334668, 0x334748}, // MsgLoadCottage
        {0x3344c8, 0x334818}, // MsgLoadLevel
        {0x3344c0, 0x33481c}, // MsgLoadMenu
        {0x3344d0, 0x334814}, // MsgLoadMenuContext
        {0x334ca0, 0x334ce4}, // MsgMediationFailed
        {0x334ca8, 0x334ce0}, // MsgMediationSucceeded
        {0x334480, 0x33483c}, // MsgMenu
        {0x334490, 0x334834}, // MsgMenuLevelDone
        {0x334568, 0x3347c8}, // MsgOnMenuLoad
        {0x334570, 0x3347c4}, // MsgOnMenuLoadGlobal
        {0x334578, 0x3347c0}, // MsgOnMenuLoadGlobalPost
        {0x3345c8, 0x334798}, // MsgOnMenuUnload
        {0x3345d0, 0x334794}, // MsgOnMenuUnloadGlobal
        {0x334528, 0x3347e8}, // MsgPapayaNews
        {0x334530, 0x3347e4}, // MsgPapayaRecommend
        {0x3345f0, 0x334784}, // MsgPapayaScreenAction
        {0x334470, 0x334844}, // MsgPause
        {0x334540, 0x3347dc}, // MsgPlayMusic
        {0x334650, 0x334754}, // MsgPopupJunk
        {0x334868, 0x334898}, // MsgPopupTextResult
        {0x3345b8, 0x3347a0}, // MsgPreTouch
        {0x3345d8, 0x334790}, // MsgSetLevelInfo
        {0x334630, 0x334764}, // MsgSetupPOTD
        {0x334678, 0x334740}, // MsgShowAboutMenu
        {0x334508, 0x3347f8}, // MsgShowAchievements
        {0x3346a0, 0x33472c}, // MsgShowBBBMoreGames
        {0x334500, 0x3347fc}, // MsgShowBuyAds
        {0x3344e8, 0x334808}, // MsgShowBuyGame
        {0x3344f8, 0x334800}, // MsgShowBuyPOTD
        {0x3344f0, 0x334804}, // MsgShowBuyPack
        {0x3346b8, 0x334720}, // MsgShowFacebook
        {0x3344d8, 0x334810}, // MsgShowLeaderboard
        {0x334680, 0x33473c}, // MsgShowMoreGames
        {0x334670, 0x334744}, // MsgShowMusicLibrary
        {0x3346a8, 0x334728}, // MsgShowOffers
        {0x334520, 0x3347ec}, // MsgShowPapaya
        {0x334510, 0x3347f4}, // MsgShowPapayaBanner
        {0x3346d0, 0x334714}, // MsgShowTapjoy
        {0x3346c0, 0x33471c}, // MsgShowTwitter
        {0x3346b0, 0x334724}, // MsgShowUrl
        {0x3345a8, 0x3347a8}, // MsgSlideIn
        {0x334538, 0x3347e0}, // MsgSpendPapayas
        {0x334560, 0x3347cc}, // MsgStartAEAnim
        {0x334558, 0x3347d0}, // MsgStartFader
        {0x334548, 0x3347d8}, // MsgStartMenuTimer
        {0x334660, 0x33474c}, // MsgStartNewGame
        {0x334590, 0x3347b4}, // MsgSwapCheckbox
        {0x334698, 0x334730}, // MsgSwitchFlameSize
        {0x334ce8, 0x334cf0}, // MsgTapjoyPoints
        {0x334550, 0x3347d4}, // MsgTimerFinished
        {0x334458, 0x334850}, // MsgTouchDown
        {0x334468, 0x334848}, // MsgTouchDrag
        {0x334460, 0x33484c}, // MsgTouchUp
        {0x334638, 0x334760}, // MsgUnpause
        {0x334878, 0x3348a0}, // MsgUpdate
        {0x3346d8, 0x334710}, // MsgUpdateFlames
        {0x334610, 0x334774}, // MsgWickmanSound
        {0x3345c0, 0x33479c}, // MsgZoomOut
        {0x3345a0, 0x3347ac}, // MsgZoomPic
    }},
};

struct X86LevelRouteGuardWindows {
    std::array<std::uint32_t, 56> pairs{};
    std::array<std::uint32_t, 112> singles{};
    std::size_t pairCount = 0;
    std::size_t singleCount = 0;
};

constexpr X86LevelRouteGuardWindows makeX86LevelRouteGuardWindows() {
    std::array<std::uint32_t, std::size(levelRoutes)> sorted{};
    std::size_t used = 0;
    for (const auto slot : levelRoutes) {
        const auto guard = x86StaticImage.messageSlots[slot].guard;
        auto index = used++;
        while (index && sorted[index - 1] > guard) {
            sorted[index] = sorted[index - 1];
            --index;
        }
        sorted[index] = guard;
    }
    X86LevelRouteGuardWindows windows;
    for (std::size_t index = 0; index < sorted.size(); ++index) {
        if (index + 1 < sorted.size() && sorted[index + 1] == sorted[index] + 8) {
            windows.pairs[windows.pairCount++] = sorted[index++];
        } else {
            windows.singles[windows.singleCount++] = sorted[index];
        }
    }
    return windows;
}

inline constexpr auto x86LevelRouteGuardWindows = makeX86LevelRouteGuardWindows();

}
}

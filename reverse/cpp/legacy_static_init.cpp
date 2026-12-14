#include "legacy_static_init.hpp"

#include <iterator>

namespace btr {
namespace {

using namespace detail;

constexpr std::uint8_t menuUnload[]{
    MsgOnMenuUnload, MsgOnMenuUnloadGlobal, MsgHideAllLevelButtons, MsgLoadMenu, MsgLoadLevel,
    MsgCheckPackLevel, MsgPapayaScreenAction, MsgLoadMenuContext, MsgShowLeaderboard, MsgGoToPOTDMenu,
    MsgShowBuyGame, MsgShowBuyPack, MsgShowBuyPOTD, MsgShowBuyAds, MsgShowPapayaBanner,
    MsgHidePapayaBanner, MsgShowAchievements, MsgShowPapaya, MsgPapayaNews, MsgPapayaRecommend,
    MsgSpendPapayas, MsgPlayMusic, MsgStartMenuTimer, MsgStartFader, MsgActivateLevelButton,
    MsgStartAEAnim, MsgDeselectButton, MsgZoomPic, MsgSlideIn, MsgZoomOut, MsgSwapCheckbox,
    MsgEraseProfile, MsgExitGame, MsgWickmanSound, MsgSetupPOTD, MsgHideTutorial, MsgActivateTutorial,
    MsgStartNewGame, MsgContinueOldGame, MsgLoadCottage, MsgCheckNewGame, MsgShowTapjoy, MsgCheckCasual,
    MsgShowMusicLibrary, MsgShowMoreGames, MsgLoadAppPlace, MsgExitGameAndroid, MsgGetFullVersion,
    MsgSwitchFlameSize, MsgShowBBBMoreGames, MsgShowOffers, MsgShowAboutMenu, MsgShowUrl,
    MsgGoToPOTD_Level_Or_Ad, MsgBuyItem, MsgOnMenuLoad, MsgPopupTextResult, MsgInputButtonUp,
    MsgInputButtonDown, MsgPurchaseValidationStatus, MsgRestoreItem, MsgPurchaseCancelled,
    MsgPurchaseComplete, MsgAttemptingPurchase, MsgRestoreCurrency, MsgPurchaseDetails, MsgBoughtItem,
    MsgBoughtCurrency, MsgUpdateCurrency, MsgTouchDrag, MsgTouchUp, MsgTouchDown, MsgUpdate,
    MsgGameActivated, MsgAdClicked, MsgUpdateFlames, MsgShowTwitter, MsgShowFacebook, MsgPopupJunk,
    MsgUnpause, MsgInGame, MsgEnableScrollButton, MsgHideLevelInfo, MsgSetLevelInfo, MsgPreTouch,
    MsgDeselectBack, MsgOnMenuLoadGlobalPost, MsgOnMenuLoadGlobal, MsgTimerFinished, MsgButtonOnExitGlobal,
    MsgButtonOnEnterGlobal, MsgButtonPressedGlobal, MsgDoneSelectionScale, MsgLevelSelected,
    MsgMenuLevelDone, MsgButtonPressed, MsgMenu,
};

constexpr std::uint8_t menuLoad[]{
    MsgOnMenuLoadGlobal, MsgOnMenuLoadGlobalPost, MsgOnMenuLoad, MsgUpdate, MsgLoadMenu, MsgStartFader,
    MsgTouchDrag, MsgTouchUp, MsgTouchDown, MsgInputButtonUp, MsgInputButtonDown, MsgBuyItem,
    MsgGetFullVersion, MsgGameActivated, MsgAdClicked, MsgPopupTextResult, MsgUpdateFlames, MsgShowTapjoy,
    MsgGoToPOTD_Level_Or_Ad, MsgShowTwitter, MsgShowFacebook, MsgShowUrl, MsgShowOffers,
    MsgShowBBBMoreGames, MsgSwitchFlameSize, MsgExitGameAndroid, MsgLoadAppPlace, MsgShowMoreGames,
    MsgShowAboutMenu, MsgShowMusicLibrary, MsgLoadCottage, MsgStartNewGame, MsgContinueOldGame,
    MsgPopupJunk, MsgCheckCasual, MsgCheckNewGame, MsgUnpause, MsgSetupPOTD, MsgHideTutorial,
    MsgActivateTutorial, MsgInGame, MsgWickmanSound, MsgExitGame, MsgEraseProfile, MsgEnableScrollButton,
    MsgPapayaScreenAction, MsgCheckPackLevel, MsgHideLevelInfo, MsgSetLevelInfo, MsgOnMenuUnloadGlobal,
    MsgOnMenuUnload, MsgZoomOut, MsgPreTouch, MsgDeselectBack, MsgSlideIn, MsgZoomPic, MsgDeselectButton,
    MsgSwapCheckbox, MsgHideAllLevelButtons, MsgActivateLevelButton, MsgStartAEAnim, MsgTimerFinished,
    MsgStartMenuTimer, MsgPlayMusic, MsgSpendPapayas, MsgPapayaRecommend, MsgPapayaNews, MsgShowPapaya,
    MsgHidePapayaBanner, MsgShowPapayaBanner, MsgShowAchievements, MsgShowBuyAds, MsgShowBuyPOTD,
    MsgShowBuyPack, MsgShowBuyGame, MsgGoToPOTDMenu, MsgShowLeaderboard, MsgLoadMenuContext, MsgLoadLevel,
    MsgButtonOnExitGlobal, MsgButtonOnEnterGlobal, MsgButtonPressedGlobal, MsgDoneSelectionScale,
    MsgLevelSelected, MsgMenuLevelDone, MsgButtonPressed, MsgMenu,
};

constexpr std::uint8_t frameUpdate[]{
    MsgUpdate,
};


constexpr std::uint8_t levelContext[]{
    MsgActivateTutorial, MsgButtonPressedGlobal, MsgLoadLevel, MsgLoadMenuContext, MsgInGame, MsgKeyDown,
    MsgKeyUp, MsgTouchDown, MsgTouchUp, MsgAccel, MsgAnalog, MsgAdClicked, MsgPause, MsgTouchDrag,
    MsgButtonOnEnterGlobal, MsgButtonOnExitGlobal, MsgPopupTextResult, MsgHideTutorial, MsgLoadMenu,
    MsgPurchaseValidationStatus, MsgRestoreItem, MsgPurchaseCancelled, MsgPurchaseComplete,
    MsgAttemptingPurchase, MsgRestoreCurrency, MsgPurchaseDetails, MsgBoughtItem, MsgBoughtCurrency,
    MsgUpdateCurrency, MsgInputButtonUp, MsgInputButtonDown, MsgUpdate, MsgInitGfx, MsgBuyItem,
    MsgGetFullVersion, MsgGameActivated, MsgUpdateFlames, MsgShowTapjoy, MsgGoToPOTD_Level_Or_Ad,
    MsgShowTwitter, MsgShowFacebook, MsgShowUrl, MsgShowOffers, MsgShowBBBMoreGames, MsgSwitchFlameSize,
    MsgExitGameAndroid, MsgLoadAppPlace, MsgShowMoreGames, MsgShowAboutMenu, MsgShowMusicLibrary,
    MsgLoadCottage, MsgStartNewGame, MsgContinueOldGame, MsgPopupJunk, MsgCheckCasual, MsgCheckNewGame,
    MsgUnpause, MsgSetupPOTD, MsgWickmanSound, MsgExitGame, MsgEraseProfile, MsgEnableScrollButton,
    MsgPapayaScreenAction, MsgCheckPackLevel, MsgHideLevelInfo, MsgSetLevelInfo, MsgOnMenuUnloadGlobal,
    MsgOnMenuUnload, MsgZoomOut, MsgPreTouch, MsgDeselectBack, MsgSlideIn, MsgZoomPic, MsgDeselectButton,
    MsgSwapCheckbox, MsgHideAllLevelButtons, MsgActivateLevelButton, MsgOnMenuLoadGlobalPost,
    MsgOnMenuLoadGlobal, MsgOnMenuLoad, MsgStartAEAnim, MsgStartFader, MsgTimerFinished, MsgStartMenuTimer,
    MsgPlayMusic, MsgSpendPapayas, MsgPapayaRecommend, MsgPapayaNews, MsgShowPapaya, MsgHidePapayaBanner,
    MsgShowPapayaBanner, MsgShowAchievements, MsgShowBuyAds, MsgShowBuyPOTD, MsgShowBuyPack,
    MsgShowBuyGame, MsgGoToPOTDMenu, MsgShowLeaderboard, MsgDoneSelectionScale, MsgLevelSelected,
    MsgMenuLevelDone, MsgButtonPressed, MsgMenu, MsgBackground, MsgForeground,
};

constexpr std::uint8_t adMessages[]{
    MsgAdDidDismiss, MsgAdDidShow, MsgAdDidLoad, MsgAdDidFail, MsgMediationSucceeded, MsgMediationFailed,
    MsgTapjoyPoints,
};


}

constexpr std::array<LegacyStaticImage, 3> legacyStaticImages{{
    { // armeabi
        {0x212cd8, 0x212f68, 0x213844, 0x213940, 0x2139dc},
        {0x235710, 0x235880, 0x23597c, 0x2359c0, 0x235a9c, 0x235b4c, 0x235b7c},
        {0x20cf20, 0x20d208, 0x20d230, 0x20d248, 0x20d254, 0x20d268,
         0x20d284, 0x20d2b0, 0x20d2b8, 0x20d2d0, 0x20d2b0, 0x20d2e8},
        0x1de4ed, 0x235000, 0x235adc,
        {{
            {0x235328, 0x23534c}, // MsgAttemptingPurchase
            {0x23531c, 0x235358}, // MsgBoughtCurrency
            {0x235320, 0x235354}, // MsgBoughtItem
            {0x235330, 0x235344}, // MsgPurchaseCancelled
            {0x23532c, 0x235348}, // MsgPurchaseComplete
            {0x235324, 0x235350}, // MsgPurchaseDetails
            {0x235338, 0x23533c}, // MsgPurchaseValidationStatus
            {0x235360, 0x235364}, // MsgRestoreCurrency
            {0x235334, 0x235340}, // MsgRestoreItem
            {0x235318, 0x23535c}, // MsgUpdateCurrency
            {0x2358c0, 0x2358cc}, // MsgAccel
            {0x235458, 0x2355d4}, // MsgActivateLevelButton
            {0x2354a8, 0x235584}, // MsgActivateTutorial
            {0x235508, 0x235524}, // MsgAdClicked
            {0x235a40, 0x235a44}, // MsgAdDidDismiss
            {0x235a34, 0x235a50}, // MsgAdDidFail
            {0x235a38, 0x235a4c}, // MsgAdDidLoad
            {0x235a3c, 0x235a48}, // MsgAdDidShow
            {0x2358c4, 0x2358c8}, // MsgAnalog
            {0x2353d4, 0x235658}, // MsgBackground
            {0x2353f0, 0x23563c}, // MsgButtonOnEnterGlobal
            {0x2353f4, 0x235638}, // MsgButtonOnExitGlobal
            {0x2353dc, 0x235650}, // MsgButtonPressed
            {0x2353ec, 0x235640}, // MsgButtonPressedGlobal
            {0x235514, 0x235518}, // MsgBuyItem
            {0x2354bc, 0x235570}, // MsgCheckCasual
            {0x2354b8, 0x235574}, // MsgCheckNewGame
            {0x23548c, 0x2355a0}, // MsgCheckPackLevel
            {0x2354c4, 0x235568}, // MsgContinueOldGame
            {0x235470, 0x2355bc}, // MsgDeselectBack
            {0x235464, 0x2355c8}, // MsgDeselectButton
            {0x2353e8, 0x235644}, // MsgDoneSelectionScale
            {0x235494, 0x235598}, // MsgEnableScrollButton
            {0x235498, 0x235594}, // MsgEraseProfile
            {0x23549c, 0x235590}, // MsgExitGame
            {0x2354e0, 0x23554c}, // MsgExitGameAndroid
            {0x23566c, 0x235688}, // MsgForeground
            {0x23550c, 0x235520}, // MsgGameActivated
            {0x235510, 0x23551c}, // MsgGetFullVersion
            {0x235408, 0x235624}, // MsgGoToPOTDMenu
            {0x2354fc, 0x235530}, // MsgGoToPOTD_Level_Or_Ad
            {0x23545c, 0x2355d0}, // MsgHideAllLevelButtons
            {0x235488, 0x2355a4}, // MsgHideLevelInfo
            {0x235424, 0x235608}, // MsgHidePapayaBanner
            {0x2354ac, 0x235580}, // MsgHideTutorial
            {0x2354a4, 0x235588}, // MsgInGame
            {0x235670, 0x23568c}, // MsgInitGfx
            {0x235858, 0x235860}, // MsgInputButtonDown
            {0x23585c, 0x235864}, // MsgInputButtonUp
            {0x235684, 0x2356a0}, // MsgKeyDown
            {0x235680, 0x23569c}, // MsgKeyUp
            {0x2353e4, 0x235648}, // MsgLevelSelected
            {0x2354dc, 0x235550}, // MsgLoadAppPlace
            {0x2354cc, 0x235560}, // MsgLoadCottage
            {0x2353fc, 0x235630}, // MsgLoadLevel
            {0x2353f8, 0x235634}, // MsgLoadMenu
            {0x235400, 0x23562c}, // MsgLoadMenuContext
            {0x235a2c, 0x235a58}, // MsgMediationFailed
            {0x235a30, 0x235a54}, // MsgMediationSucceeded
            {0x2353d8, 0x235654}, // MsgMenu
            {0x2353e0, 0x23564c}, // MsgMenuLevelDone
            {0x23544c, 0x2355e0}, // MsgOnMenuLoad
            {0x235450, 0x2355dc}, // MsgOnMenuLoadGlobal
            {0x235454, 0x2355d8}, // MsgOnMenuLoadGlobalPost
            {0x23547c, 0x2355b0}, // MsgOnMenuUnload
            {0x235480, 0x2355ac}, // MsgOnMenuUnloadGlobal
            {0x23542c, 0x235600}, // MsgPapayaNews
            {0x235430, 0x2355fc}, // MsgPapayaRecommend
            {0x235490, 0x23559c}, // MsgPapayaScreenAction
            {0x2353d0, 0x23565c}, // MsgPause
            {0x235438, 0x2355f4}, // MsgPlayMusic
            {0x2354c0, 0x23556c}, // MsgPopupJunk
            {0x235674, 0x235690}, // MsgPopupTextResult
            {0x235474, 0x2355b8}, // MsgPreTouch
            {0x235484, 0x2355a8}, // MsgSetLevelInfo
            {0x2354b0, 0x23557c}, // MsgSetupPOTD
            {0x2354d4, 0x235558}, // MsgShowAboutMenu
            {0x23541c, 0x235610}, // MsgShowAchievements
            {0x2354e8, 0x235544}, // MsgShowBBBMoreGames
            {0x235418, 0x235614}, // MsgShowBuyAds
            {0x23540c, 0x235620}, // MsgShowBuyGame
            {0x235414, 0x235618}, // MsgShowBuyPOTD
            {0x235410, 0x23561c}, // MsgShowBuyPack
            {0x2354f4, 0x235538}, // MsgShowFacebook
            {0x235404, 0x235628}, // MsgShowLeaderboard
            {0x2354d8, 0x235554}, // MsgShowMoreGames
            {0x2354d0, 0x23555c}, // MsgShowMusicLibrary
            {0x2354ec, 0x235540}, // MsgShowOffers
            {0x235428, 0x235604}, // MsgShowPapaya
            {0x235420, 0x23560c}, // MsgShowPapayaBanner
            {0x235500, 0x23552c}, // MsgShowTapjoy
            {0x2354f8, 0x235534}, // MsgShowTwitter
            {0x2354f0, 0x23553c}, // MsgShowUrl
            {0x23546c, 0x2355c0}, // MsgSlideIn
            {0x235434, 0x2355f8}, // MsgSpendPapayas
            {0x235448, 0x2355e4}, // MsgStartAEAnim
            {0x235444, 0x2355e8}, // MsgStartFader
            {0x23543c, 0x2355f0}, // MsgStartMenuTimer
            {0x2354c8, 0x235564}, // MsgStartNewGame
            {0x235460, 0x2355cc}, // MsgSwapCheckbox
            {0x2354e4, 0x235548}, // MsgSwitchFlameSize
            {0x235a5c, 0x235a60}, // MsgTapjoyPoints
            {0x235440, 0x2355ec}, // MsgTimerFinished
            {0x2353c4, 0x235668}, // MsgTouchDown
            {0x2353cc, 0x235660}, // MsgTouchDrag
            {0x2353c8, 0x235664}, // MsgTouchUp
            {0x2354b4, 0x235578}, // MsgUnpause
            {0x23567c, 0x235698}, // MsgUpdate
            {0x235504, 0x235528}, // MsgUpdateFlames
            {0x2354a0, 0x23558c}, // MsgWickmanSound
            {0x235478, 0x2355b4}, // MsgZoomOut
            {0x235468, 0x2355c4}, // MsgZoomPic
        }},
    },
    { // armeabi-v7a
        {0x210040, 0x2102d0, 0x210bac, 0x210ca8, 0x210d44},
        {0x22c710, 0x22c880, 0x22c97c, 0x22c9c0, 0x22ca9c, 0x22cb4c, 0x22cb7c},
        {0x204cf0, 0x204fd8, 0x205000, 0x205018, 0x205024, 0x205038,
         0x205054, 0x205080, 0x205088, 0x2050a0, 0x205080, 0x2050b8},
        0x1db41d, 0x22c000, 0x22cadc,
        {{
            {0x22c328, 0x22c34c}, // MsgAttemptingPurchase
            {0x22c31c, 0x22c358}, // MsgBoughtCurrency
            {0x22c320, 0x22c354}, // MsgBoughtItem
            {0x22c330, 0x22c344}, // MsgPurchaseCancelled
            {0x22c32c, 0x22c348}, // MsgPurchaseComplete
            {0x22c324, 0x22c350}, // MsgPurchaseDetails
            {0x22c338, 0x22c33c}, // MsgPurchaseValidationStatus
            {0x22c360, 0x22c364}, // MsgRestoreCurrency
            {0x22c334, 0x22c340}, // MsgRestoreItem
            {0x22c318, 0x22c35c}, // MsgUpdateCurrency
            {0x22c8c0, 0x22c8cc}, // MsgAccel
            {0x22c458, 0x22c5d4}, // MsgActivateLevelButton
            {0x22c4a8, 0x22c584}, // MsgActivateTutorial
            {0x22c508, 0x22c524}, // MsgAdClicked
            {0x22ca40, 0x22ca44}, // MsgAdDidDismiss
            {0x22ca34, 0x22ca50}, // MsgAdDidFail
            {0x22ca38, 0x22ca4c}, // MsgAdDidLoad
            {0x22ca3c, 0x22ca48}, // MsgAdDidShow
            {0x22c8c4, 0x22c8c8}, // MsgAnalog
            {0x22c3d4, 0x22c658}, // MsgBackground
            {0x22c3f0, 0x22c63c}, // MsgButtonOnEnterGlobal
            {0x22c3f4, 0x22c638}, // MsgButtonOnExitGlobal
            {0x22c3dc, 0x22c650}, // MsgButtonPressed
            {0x22c3ec, 0x22c640}, // MsgButtonPressedGlobal
            {0x22c514, 0x22c518}, // MsgBuyItem
            {0x22c4bc, 0x22c570}, // MsgCheckCasual
            {0x22c4b8, 0x22c574}, // MsgCheckNewGame
            {0x22c48c, 0x22c5a0}, // MsgCheckPackLevel
            {0x22c4c4, 0x22c568}, // MsgContinueOldGame
            {0x22c470, 0x22c5bc}, // MsgDeselectBack
            {0x22c464, 0x22c5c8}, // MsgDeselectButton
            {0x22c3e8, 0x22c644}, // MsgDoneSelectionScale
            {0x22c494, 0x22c598}, // MsgEnableScrollButton
            {0x22c498, 0x22c594}, // MsgEraseProfile
            {0x22c49c, 0x22c590}, // MsgExitGame
            {0x22c4e0, 0x22c54c}, // MsgExitGameAndroid
            {0x22c66c, 0x22c688}, // MsgForeground
            {0x22c50c, 0x22c520}, // MsgGameActivated
            {0x22c510, 0x22c51c}, // MsgGetFullVersion
            {0x22c408, 0x22c624}, // MsgGoToPOTDMenu
            {0x22c4fc, 0x22c530}, // MsgGoToPOTD_Level_Or_Ad
            {0x22c45c, 0x22c5d0}, // MsgHideAllLevelButtons
            {0x22c488, 0x22c5a4}, // MsgHideLevelInfo
            {0x22c424, 0x22c608}, // MsgHidePapayaBanner
            {0x22c4ac, 0x22c580}, // MsgHideTutorial
            {0x22c4a4, 0x22c588}, // MsgInGame
            {0x22c670, 0x22c68c}, // MsgInitGfx
            {0x22c858, 0x22c860}, // MsgInputButtonDown
            {0x22c85c, 0x22c864}, // MsgInputButtonUp
            {0x22c684, 0x22c6a0}, // MsgKeyDown
            {0x22c680, 0x22c69c}, // MsgKeyUp
            {0x22c3e4, 0x22c648}, // MsgLevelSelected
            {0x22c4dc, 0x22c550}, // MsgLoadAppPlace
            {0x22c4cc, 0x22c560}, // MsgLoadCottage
            {0x22c3fc, 0x22c630}, // MsgLoadLevel
            {0x22c3f8, 0x22c634}, // MsgLoadMenu
            {0x22c400, 0x22c62c}, // MsgLoadMenuContext
            {0x22ca2c, 0x22ca58}, // MsgMediationFailed
            {0x22ca30, 0x22ca54}, // MsgMediationSucceeded
            {0x22c3d8, 0x22c654}, // MsgMenu
            {0x22c3e0, 0x22c64c}, // MsgMenuLevelDone
            {0x22c44c, 0x22c5e0}, // MsgOnMenuLoad
            {0x22c450, 0x22c5dc}, // MsgOnMenuLoadGlobal
            {0x22c454, 0x22c5d8}, // MsgOnMenuLoadGlobalPost
            {0x22c47c, 0x22c5b0}, // MsgOnMenuUnload
            {0x22c480, 0x22c5ac}, // MsgOnMenuUnloadGlobal
            {0x22c42c, 0x22c600}, // MsgPapayaNews
            {0x22c430, 0x22c5fc}, // MsgPapayaRecommend
            {0x22c490, 0x22c59c}, // MsgPapayaScreenAction
            {0x22c3d0, 0x22c65c}, // MsgPause
            {0x22c438, 0x22c5f4}, // MsgPlayMusic
            {0x22c4c0, 0x22c56c}, // MsgPopupJunk
            {0x22c674, 0x22c690}, // MsgPopupTextResult
            {0x22c474, 0x22c5b8}, // MsgPreTouch
            {0x22c484, 0x22c5a8}, // MsgSetLevelInfo
            {0x22c4b0, 0x22c57c}, // MsgSetupPOTD
            {0x22c4d4, 0x22c558}, // MsgShowAboutMenu
            {0x22c41c, 0x22c610}, // MsgShowAchievements
            {0x22c4e8, 0x22c544}, // MsgShowBBBMoreGames
            {0x22c418, 0x22c614}, // MsgShowBuyAds
            {0x22c40c, 0x22c620}, // MsgShowBuyGame
            {0x22c414, 0x22c618}, // MsgShowBuyPOTD
            {0x22c410, 0x22c61c}, // MsgShowBuyPack
            {0x22c4f4, 0x22c538}, // MsgShowFacebook
            {0x22c404, 0x22c628}, // MsgShowLeaderboard
            {0x22c4d8, 0x22c554}, // MsgShowMoreGames
            {0x22c4d0, 0x22c55c}, // MsgShowMusicLibrary
            {0x22c4ec, 0x22c540}, // MsgShowOffers
            {0x22c428, 0x22c604}, // MsgShowPapaya
            {0x22c420, 0x22c60c}, // MsgShowPapayaBanner
            {0x22c500, 0x22c52c}, // MsgShowTapjoy
            {0x22c4f8, 0x22c534}, // MsgShowTwitter
            {0x22c4f0, 0x22c53c}, // MsgShowUrl
            {0x22c46c, 0x22c5c0}, // MsgSlideIn
            {0x22c434, 0x22c5f8}, // MsgSpendPapayas
            {0x22c448, 0x22c5e4}, // MsgStartAEAnim
            {0x22c444, 0x22c5e8}, // MsgStartFader
            {0x22c43c, 0x22c5f0}, // MsgStartMenuTimer
            {0x22c4c8, 0x22c564}, // MsgStartNewGame
            {0x22c460, 0x22c5cc}, // MsgSwapCheckbox
            {0x22c4e4, 0x22c548}, // MsgSwitchFlameSize
            {0x22ca5c, 0x22ca60}, // MsgTapjoyPoints
            {0x22c440, 0x22c5ec}, // MsgTimerFinished
            {0x22c3c4, 0x22c668}, // MsgTouchDown
            {0x22c3cc, 0x22c660}, // MsgTouchDrag
            {0x22c3c8, 0x22c664}, // MsgTouchUp
            {0x22c4b4, 0x22c578}, // MsgUnpause
            {0x22c67c, 0x22c698}, // MsgUpdate
            {0x22c504, 0x22c528}, // MsgUpdateFlames
            {0x22c4a0, 0x22c58c}, // MsgWickmanSound
            {0x22c478, 0x22c5b4}, // MsgZoomOut
            {0x22c468, 0x22c5c4}, // MsgZoomPic
        }},
    },
    detail::x86StaticImage,
}};

namespace {

template<std::size_t abi, std::size_t count>
constexpr auto resolveSequence(const std::uint8_t (&sequence)[count]) {
    std::array<LegacyStaticMessageSlot, count> result{};
    for (std::size_t i = 0; i < count; ++i) result[i] = legacyStaticImages[abi].messageSlots[sequence[i]];
    return result;
}

template<std::size_t abi>
struct ImageSequences {
    static constexpr auto unload = resolveSequence<abi>(menuUnload);
    static constexpr auto load = resolveSequence<abi>(menuLoad);
    static constexpr auto update = resolveSequence<abi>(frameUpdate);
    static constexpr auto routes = resolveSequence<abi>(levelRoutes);
    static constexpr auto context = resolveSequence<abi>(levelContext);
    static constexpr auto ads = resolveSequence<abi>(adMessages);
    static constexpr std::array<LegacyStaticMessageSequence, 7> values{{
        {unload.data(), unload.size()}, {load.data(), load.size()}, {update.data(), update.size()},
        {routes.data(), routes.size()}, {context.data(), context.size()}, {nullptr, 0}, {ads.data(), ads.size()},
    }};
};

}

const std::array<std::array<LegacyStaticMessageSequence, 7>, 3> legacyStaticMessageSequences{
    ImageSequences<0>::values, ImageSequences<1>::values, ImageSequences<2>::values,
};

}

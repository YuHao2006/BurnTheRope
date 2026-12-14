#include "legacy_startup_messages.hpp"
#include <cstring>

namespace btr {
namespace {

constexpr std::string_view messageNames[]{
    "sys::msg::MsgKeyDown",
    "sys::msg::MsgKeyUp",
    "sys::msg::MsgUpdate",
    "sys::msg::MsgUIKeyboardResult",
    "sys::msg::MsgPopupTextResult",
    "sys::msg::MsgInitGfx",
    "sys::msg::MsgForeground",
    "sys::msg::MsgBuyItem",
    "sys::msg::MsgGetFullVersion",
    "sys::msg::MsgGameActivated",
    "sys::msg::MsgAdClicked",
    "sys::msg::MsgUpdateFlames",
    "sys::msg::MsgShowTapjoy",
    "sys::msg::MsgGoToPOTD_Level_Or_Ad",
    "sys::msg::MsgShowTwitter",
    "sys::msg::MsgShowFacebook",
    "sys::msg::MsgShowUrl",
    "sys::msg::MsgShowOffers",
    "sys::msg::MsgShowBBBMoreGames",
    "sys::msg::MsgSwitchFlameSize",
    "sys::msg::MsgExitGameAndroid",
    "sys::msg::MsgLoadAppPlace",
    "sys::msg::MsgShowMoreGames",
    "sys::msg::MsgShowAboutMenu",
    "sys::msg::MsgShowMusicLibrary",
    "sys::msg::MsgLoadCottage",
    "sys::msg::MsgStartNewGame",
    "sys::msg::MsgContinueOldGame",
    "sys::msg::MsgPopupJunk",
    "sys::msg::MsgCheckCasual",
    "sys::msg::MsgCheckNewGame",
    "sys::msg::MsgUnpause",
    "sys::msg::MsgSetupPOTD",
    "sys::msg::MsgHideTutorial",
    "sys::msg::MsgActivateTutorial",
    "sys::msg::MsgInGame",
    "sys::msg::MsgWickmanSound",
    "sys::msg::MsgExitGame",
    "sys::msg::MsgEraseProfile",
    "sys::msg::MsgEnableScrollButton",
    "sys::msg::MsgPapayaScreenAction",
    "sys::msg::MsgCheckPackLevel",
    "sys::msg::MsgHideLevelInfo",
    "sys::msg::MsgSetLevelInfo",
    "sys::msg::MsgOnMenuUnloadGlobal",
    "sys::msg::MsgOnMenuUnload",
    "sys::msg::MsgZoomOut",
    "sys::msg::MsgPreTouch",
    "sys::msg::MsgDeselectBack",
    "sys::msg::MsgSlideIn",
    "sys::msg::MsgZoomPic",
    "sys::msg::MsgDeselectButton",
    "sys::msg::MsgSwapCheckbox",
    "sys::msg::MsgHideAllLevelButtons",
    "sys::msg::MsgActivateLevelButton",
    "sys::msg::MsgOnMenuLoadGlobalPost",
    "sys::msg::MsgOnMenuLoadGlobal",
    "sys::msg::MsgOnMenuLoad",
    "sys::msg::MsgStartAEAnim",
    "sys::msg::MsgStartFader",
    "sys::msg::MsgTimerFinished",
    "sys::msg::MsgStartMenuTimer",
    "sys::msg::MsgPlayMusic",
    "sys::msg::MsgSpendPapayas",
    "sys::msg::MsgPapayaRecommend",
    "sys::msg::MsgPapayaNews",
    "sys::msg::MsgShowPapaya",
    "sys::msg::MsgHidePapayaBanner",
    "sys::msg::MsgShowPapayaBanner",
    "sys::msg::MsgShowAchievements",
    "sys::msg::MsgShowBuyAds",
    "sys::msg::MsgShowBuyPOTD",
    "sys::msg::MsgShowBuyPack",
    "sys::msg::MsgShowBuyGame",
    "sys::msg::MsgGoToPOTDMenu",
    "sys::msg::MsgShowLeaderboard",
    "sys::msg::MsgLoadMenuContext",
    "sys::msg::MsgLoadLevel",
    "sys::msg::MsgLoadMenu",
    "sys::msg::MsgButtonOnExitGlobal",
    "sys::msg::MsgButtonOnEnterGlobal",
    "sys::msg::MsgButtonPressedGlobal",
    "sys::msg::MsgDoneSelectionScale",
    "sys::msg::MsgLevelSelected",
    "sys::msg::MsgMenuLevelDone",
    "sys::msg::MsgButtonPressed",
    "sys::msg::MsgMenu",
    "sys::msg::MsgBackground",
    "sys::msg::MsgPause",
    "sys::msg::MsgTouchDrag",
    "sys::msg::MsgTouchUp",
    "sys::msg::MsgTouchDown",
    "sys::msg::MsgInputButtonUp",
    "sys::msg::MsgInputButtonDown",
    "store::msg::MsgRestoreCurrency",
    "store::msg::MsgPurchaseValidationStatus",
    "store::msg::MsgRestoreItem",
    "store::msg::MsgPurchaseCancelled",
    "store::msg::MsgPurchaseComplete",
    "store::msg::MsgAttemptingPurchase",
    "store::msg::MsgPurchaseDetails",
    "store::msg::MsgBoughtItem",
    "store::msg::MsgBoughtCurrency",
    "store::msg::MsgUpdateCurrency",
    "sys::msg::MsgAnalog",
    "sys::msg::MsgAccel",
    "sys::msg::MsgDownloadProgress",
    "sys::msg::MsgFinishedDownload",
    "sys::msg::MsgNetworkTransferEnd",
    "sys::msg::MsgNetworkTransferBegin",
    "sys::msg::MsgNetworkError",
};

static_assert(std::size(messageNames) == LegacyStartupMessageState::messageCount);

constexpr unsigned init2Order[]{
    94, 95, 96, 97, 98, 99, 100, 101, 102, 103,
};

constexpr unsigned init4Order[]{
    95, 96, 97, 98, 99, 94, 100, 101, 102, 103,
};

constexpr unsigned init5Order[]{
    95, 96, 97, 98, 99, 94, 100, 101, 102, 103,
};

constexpr unsigned init6Order[]{
    95, 96, 97, 98, 99, 94, 100, 101, 102, 103,
};

constexpr unsigned init7Order[]{
    95, 96, 97, 98, 99, 94, 100, 101, 102, 103,
};

constexpr unsigned inputOrder[]{
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15,
    16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31,
    32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47,
    48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63,
    64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79,
    80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91,
};

constexpr unsigned updateOrder[]{
    2,
};

constexpr unsigned init13Order[]{
    2, 5,
};

constexpr unsigned gfxOrder[]{
    5,
};

constexpr unsigned touchOrder[]{
    91, 90, 89, 2,
};

constexpr unsigned animationOrder[]{
    60, 58, 92, 93, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17,
    18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33,
    34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49,
    50, 51, 52, 53, 54, 55, 56, 57, 59, 61, 62, 63, 64, 65, 66, 67,
    68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83,
    84, 85, 86, 2,
};

constexpr unsigned menuOrder[]{
    47, 85, 81, 77, 80, 79, 91, 90, 89, 19, 2, 5, 92, 93, 7, 8,
    9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 20, 21, 22, 23, 24,
    25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40,
    41, 42, 43, 44, 45, 46, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57,
    58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73,
    74, 75, 76, 78, 82, 83, 84, 86,
};

constexpr unsigned optionsOrder[]{
    52, 92, 93, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18,
    19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34,
    35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50,
    51, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67,
    68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83,
    84, 85, 86, 89, 90, 91,
};

constexpr unsigned init24Order[]{
    39, 77, 59, 76, 81, 5, 95, 96, 97, 98, 99, 94, 100, 101, 102, 103,
    92, 93, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19,
    20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35,
    36, 37, 38, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52,
    53, 54, 55, 56, 57, 58, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69,
    70, 71, 72, 73, 74, 75, 78, 79, 80, 82, 83, 84, 85, 86, 89, 90,
    91,
};

constexpr unsigned init26Order[]{
    85, 5, 92, 93, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17,
    18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33,
    34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49,
    50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65,
    66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81,
    82, 83, 84, 86,
};

constexpr unsigned init27Order[]{
    11, 103, 2, 5, 92, 93, 95, 96, 97, 98, 99, 94, 100, 101, 102, 7,
    8, 9, 10, 4, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23,
    24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39,
    40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55,
    56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71,
    72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86,
};

constexpr unsigned init28Order[]{
    92, 93, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19,
    20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35,
    36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51,
    52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67,
    68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83,
    84, 85, 86,
};

constexpr unsigned init29Order[]{
    84, 5, 87, 6, 88, 1, 0, 104, 105, 89, 90, 91, 92, 93, 7, 8,
    9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23,
    24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39,
    40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55,
    56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71,
    72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 85, 86,
};

constexpr unsigned init30Order[]{
    43, 42, 5, 92, 93, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16,
    17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32,
    33, 34, 35, 36, 37, 38, 39, 40, 41, 44, 45, 46, 47, 48, 49, 50,
    51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66,
    67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82,
    83, 84, 85, 86,
};

constexpr unsigned init31Order[]{
    53, 83, 82, 54, 49, 4, 48, 5, 95, 96, 97, 98, 99, 94, 100, 101,
    102, 103, 2, 92, 93, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17,
    18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33,
    34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 50, 51,
    52, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69,
    70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 84, 85, 86, 89,
    90, 91,
};

constexpr unsigned init32Order[]{
    42, 48, 43, 53, 91, 51, 89, 39, 2, 92, 93, 95, 96, 97, 98, 99,
    94, 100, 101, 102, 103, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16,
    17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32,
    33, 34, 35, 36, 37, 38, 40, 41, 44, 45, 46, 47, 49, 50, 52, 54,
    55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70,
    71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86,
    90,
};

constexpr unsigned init33Order[]{
    50, 57, 2, 92, 93, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16,
    17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32,
    33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48,
    49, 51, 52, 53, 54, 55, 56, 58, 59, 60, 61, 62, 63, 64, 65, 66,
    67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82,
    83, 84, 85, 86, 89, 90, 91,
};

constexpr unsigned init34Order[]{
    2, 92, 93, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18,
    19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34,
    35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50,
    51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66,
    67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82,
    83, 84, 85, 86, 89, 90, 91,
};

constexpr unsigned init35Order[]{
    52, 4, 2, 92, 93, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17,
    18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33,
    34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49,
    50, 51, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66,
    67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82,
    83, 84, 85, 86, 89, 90, 91,
};

constexpr unsigned init36Order[]{
    95, 96, 97, 98, 99, 94, 100, 101, 102, 103, 2, 7, 8, 9, 10, 4,
    11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26,
    27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42,
    43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58,
    59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74,
    75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 89, 90, 91,
};

constexpr unsigned init37Order[]{
    5, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20,
    21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36,
    37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52,
    53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68,
    69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84,
    85, 86, 89, 90, 91,
};

constexpr unsigned init38Order[]{
    91, 90, 89, 92, 93, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16,
    17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32,
    33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48,
    49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64,
    65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80,
    81, 82, 83, 84, 85, 86,
};

constexpr unsigned init39Order[]{
    7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21,
    22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37,
    38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53,
    54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69,
    70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85,
    86,
};

constexpr unsigned init40Order[]{
    2,
};

constexpr unsigned init41Order[]{
    2, 5, 92, 93, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17,
    18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33,
    34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49,
    50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65,
    66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81,
    82, 83, 84, 85, 86,
};

constexpr unsigned init42Order[]{
    60, 61, 92, 93, 89, 90, 91, 7, 8, 9, 10, 4, 11, 12, 13, 14,
    15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30,
    31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46,
    47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 62, 63, 64,
    65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80,
    81, 82, 83, 84, 85, 86,
};

constexpr unsigned init43Order[]{
    2, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20,
    21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36,
    37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52,
    53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68,
    69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84,
    85, 86,
};

constexpr unsigned init44Order[]{
    34, 33, 2, 92, 93, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16,
    17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32,
    35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50,
    51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66,
    67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82,
    83, 84, 85, 86, 89, 90, 91,
};

constexpr unsigned init45Order[]{
    76, 92, 93, 5, 2, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16,
    17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32,
    33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48,
    49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64,
    65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 77, 78, 79, 80, 81,
    82, 83, 84, 85, 86, 89, 90, 91,
};

constexpr unsigned init46Order[]{
    50, 46, 92, 93, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17,
    18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33,
    34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 47, 48, 49, 51,
    52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67,
    68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83,
    84, 85, 86,
};

constexpr unsigned init47Order[]{
    106, 107, 108, 109, 110,
};

constexpr unsigned init48Order[]{
    108, 109, 110, 2, 106, 107,
};

constexpr unsigned init49Order[]{
    107, 2, 108, 109, 110, 106,
};

constexpr unsigned init57Order[]{
    95, 96, 97, 98, 99, 94, 100, 101, 102, 103, 2,
};

constexpr unsigned init61Order[]{
    5, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20,
    21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36,
    37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52,
    53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68,
    69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84,
    85, 86, 87, 6, 88, 1, 0, 104, 105, 89, 90, 91,
};

constexpr unsigned init63Order[]{
    7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21,
    22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37,
    38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53,
    54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69,
    70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85,
    86, 87, 6, 88, 1, 0, 104, 105, 89, 90, 91, 5,
};

constexpr unsigned init65Order[]{
    5, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20,
    21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36,
    37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52,
    53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68,
    69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84,
    85, 86, 87, 6, 88, 1, 0, 104, 105, 89, 90, 91,
};

constexpr unsigned init67Order[]{
    2, 5, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19,
    20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35,
    36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51,
    52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67,
    68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83,
    84, 85, 86, 87, 6, 88, 1, 0, 104, 105, 89, 90, 91,
};

constexpr unsigned init68Order[]{
    7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21,
    22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37,
    38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53,
    54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69,
    70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85,
    86, 87, 6, 88, 1, 0, 104, 105, 89, 90, 91, 5,
};

constexpr unsigned init62Order[]{
    5, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20,
    21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36,
    37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52,
    53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68,
    69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84,
    85, 86, 87, 6, 88, 1, 0, 104, 105, 89, 90, 91, 2,
};

constexpr unsigned init70Order[]{
    87, 88, 91, 90, 89, 105, 76, 95, 96, 97, 98, 99, 94, 100, 101, 102,
    103, 2, 7, 8, 9, 10, 4, 11, 12, 13, 14, 15, 16, 17, 18, 19,
    20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35,
    36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51,
    52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67,
    68, 69, 70, 71, 72, 73, 74, 75, 77, 78, 79, 80, 81, 82, 83, 84,
    85, 86, 6,
};

template<std::size_t Size>
constexpr LegacyStartupMessageState::MessageMask messageMask(const unsigned (&order)[Size]) {
    LegacyStartupMessageState::MessageMask mask{};
    for (const auto index : order)
        mask[index / 32] |= std::uint32_t{1} << (index % 32);
    return mask;
}

enum class LocalStartupState { None, FlameLight, ArchivePath };

template<auto& Order, int ByteOrderSlot = -1, LocalStartupState Local = LocalStartupState::None>
void initialize(std::uint8_t marker, LegacyMessageTypeRegistry& registry, LegacyStartupMessageState& state) {
    if constexpr (ByteOrderSlot >= 0)
        state.byteOrders[ByteOrderSlot] = legacyStartupByteOrder(marker);
    if constexpr (Local == LocalStartupState::FlameLight)
        state.flameLightRgb = legacyFlameLightRgb;
    if constexpr (Local == LocalStartupState::ArchivePath)
        state.archivePath.clear();
    if constexpr (std::size(Order) > 1) {
        constexpr auto mask = messageMask(Order);
        if (state.containsMessages(mask))
            return;
    }
    for (const auto index : Order) {
        const auto slot = state.message(index);
        if (!slot.guard) {
            state.setMessage(index, {1, slot.id});
            state.setMessageId(index, static_cast<int>(registry.registerMessageType(messageNames[index])));
        }
    }
}

}  // namespace

void initializeLegacyStartupGuards(std::array<std::uint8_t, 12>& guards) noexcept {
    constexpr std::uint32_t lowBits = 0x7f7f7f7f;
    constexpr std::uint32_t highBits = 0x80808080;
    for (std::size_t offset = 0; offset < guards.size(); offset += sizeof(std::uint32_t)) {
        std::uint32_t word;
        std::memcpy(&word, guards.data() + offset, sizeof(word));
        // Adding 0x7f to each low seven-bit value marks nonzero lanes without a carry across bytes.
        const auto nonzero = ((word & lowBits) + lowBits) | word;
        word |= (~nonzero & highBits) >> 7;
        std::memcpy(guards.data() + offset, &word, sizeof(word));
    }
}

void resetLegacyStartupWord(unsigned& word) noexcept { word = 0; }

LegacyStartupMessageInitializer legacyStartupMessageInitializer(LegacyStartupMessagePhase phase) noexcept {
    switch (phase) {
    case LegacyStartupMessagePhase::init2: return initialize<init2Order, 0>;
    case LegacyStartupMessagePhase::init4: return initialize<init4Order, 1>;
    case LegacyStartupMessagePhase::init5: return initialize<init5Order, 2>;
    case LegacyStartupMessagePhase::init6: return initialize<init6Order, 3>;
    case LegacyStartupMessagePhase::init7: return initialize<init7Order, 4>;
    case LegacyStartupMessagePhase::input: return initialize<inputOrder, 5>;
    case LegacyStartupMessagePhase::update: return initialize<updateOrder>;
    case LegacyStartupMessagePhase::init13: return initialize<init13Order, 6>;
    case LegacyStartupMessagePhase::gfx: return initialize<gfxOrder>;
    case LegacyStartupMessagePhase::touch: return initialize<touchOrder>;
    case LegacyStartupMessagePhase::animation: return initialize<animationOrder, 7>;
    case LegacyStartupMessagePhase::menu: return initialize<menuOrder, 8>;
    case LegacyStartupMessagePhase::options: return initialize<optionsOrder, 9>;
    case LegacyStartupMessagePhase::init24: return initialize<init24Order, 10>;
    case LegacyStartupMessagePhase::init26: return initialize<init26Order, 11>;
    case LegacyStartupMessagePhase::init27: return initialize<init27Order, 12>;
    case LegacyStartupMessagePhase::init28: return initialize<init28Order, 13>;
    case LegacyStartupMessagePhase::init29: return initialize<init29Order, 14>;
    case LegacyStartupMessagePhase::init30: return initialize<init30Order, 15>;
    case LegacyStartupMessagePhase::init31: return initialize<init31Order, 16>;
    case LegacyStartupMessagePhase::init32: return initialize<init32Order, 17>;
    case LegacyStartupMessagePhase::init33: return initialize<init33Order, 18>;
    case LegacyStartupMessagePhase::init34: return initialize<init34Order, 19>;
    case LegacyStartupMessagePhase::init35: return initialize<init35Order, 20>;
    case LegacyStartupMessagePhase::init36: return initialize<init36Order, 21>;
    case LegacyStartupMessagePhase::init37: return initialize<init37Order, 22>;
    case LegacyStartupMessagePhase::init38: return initialize<init38Order, 23>;
    case LegacyStartupMessagePhase::init39: return initialize<init39Order, 24>;
    case LegacyStartupMessagePhase::init40: return initialize<init40Order, 25>;
    case LegacyStartupMessagePhase::init41: return initialize<init41Order, 26>;
    case LegacyStartupMessagePhase::init42: return initialize<init42Order, 27>;
    case LegacyStartupMessagePhase::init43: return initialize<init43Order, 28>;
    case LegacyStartupMessagePhase::init44: return initialize<init44Order, 29>;
    case LegacyStartupMessagePhase::init45: return initialize<init45Order, 30>;
    case LegacyStartupMessagePhase::init46: return initialize<init46Order, 31>;
    case LegacyStartupMessagePhase::init47: return initialize<init47Order>;
    case LegacyStartupMessagePhase::init48: return initialize<init48Order>;
    case LegacyStartupMessagePhase::init49: return initialize<init49Order>;
    case LegacyStartupMessagePhase::init57: return initialize<init57Order, 32>;
    case LegacyStartupMessagePhase::init61: return initialize<init61Order, 33>;
    case LegacyStartupMessagePhase::init63: return initialize<init63Order, 34>;
    case LegacyStartupMessagePhase::init65: return initialize<init65Order, 35>;
    case LegacyStartupMessagePhase::init67: return initialize<init67Order, 36>;
    case LegacyStartupMessagePhase::init68: return initialize<init68Order, 37>;
    case LegacyStartupMessagePhase::init62: return initialize<init62Order, 38, LocalStartupState::FlameLight>;
    case LegacyStartupMessagePhase::init70: return initialize<init70Order, 39, LocalStartupState::ArchivePath>;
    }
    return nullptr;
}

}  // namespace btr

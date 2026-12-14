/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00065cc0 _FINI_0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _FINI_0(void)

{
  __cxa_finalize(&PTR_LOOP_00344000);
  return;
}



/* 0x00065cf0 _INIT_0 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x00075d06) */

void _INIT_0(void)

{
  DAT_003442c4 = 1;
  return;
}



/* 0x00065d20 _INIT_1 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00075d40) */

void _INIT_1(void)

{
  DAT_003442e0 = 1;
  HGE::HGEParticleSystem::particleInfoCache_._4_4_ = 0;
  HGE::HGEParticleSystem::particleInfoCache_._8_4_ = 0;
  HGE::HGEParticleSystem::particleInfoCache_._20_4_ = 0;
  HGE::HGEParticleSystem::particleInfoCache_._12_4_ = 0x3442cc;
  HGE::HGEParticleSystem::particleInfoCache_._16_4_ = 0x3442cc;
  __cxa_atexit(std::
               map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
               ::~map,HGE::HGEParticleSystem::particleInfoCache_,&PTR_LOOP_00344000);
  return;
}



/* 0x00065da0 _INIT_2 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00075dc0) */

void _INIT_2(void)

{
  DAT_003442f8 = 1;
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  return;
}



/* 0x00065f20 _INIT_3 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x00075f36) */

void _INIT_3(void)

{
  DAT_003443e8 = 1;
  return;
}



/* 0x00065f50 _INIT_4 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00075f6f) */

void _INIT_4(void)

{
  DAT_003443ec = 1;
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  return;
}



/* 0x000660e0 _INIT_5 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x000760ff) */

void _INIT_5(void)

{
  DAT_003443f0 = 1;
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  return;
}



/* 0x00066270 _INIT_6 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0007628f) */

void _INIT_6(void)

{
  DAT_003443f4 = 1;
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  return;
}



/* 0x00066400 _INIT_7 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0007641f) */

void _INIT_7(void)

{
  DAT_003443fc = 1;
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  return;
}



/* 0x00066590 _INIT_8 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x000765b0) */

void _INIT_8(void)

{
  DAT_00344400 = 1;
  if (Msg<sys::msg::MsgKeyDown>::myid == '\0') {
    Msg<sys::msg::MsgKeyDown>::myid = '\x01';
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if (Msg<sys::msg::MsgKeyUp>::myid == '\0') {
    Msg<sys::msg::MsgKeyUp>::myid = '\x01';
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgUIKeyboardResult>::myid == '\0') {
    Msg<sys::msg::MsgUIKeyboardResult>::myid = '\x01';
    Msg<sys::msg::MsgUIKeyboardResult>::myid = initID<sys::msg::MsgUIKeyboardResult>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgForeground>::myid == '\0') {
    Msg<sys::msg::MsgForeground>::myid = '\x01';
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgBackground>::myid == '\0') {
    Msg<sys::msg::MsgBackground>::myid = '\x01';
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if (Msg<sys::msg::MsgPause>::myid == '\0') {
    Msg<sys::msg::MsgPause>::myid = '\x01';
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x00067290 _INIT_9 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_9(void)

{
  DAT_003448b8 = 0;
  DAT_003448bc = 0;
  DAT_003448c0 = 0;
  __cxa_atexit(std::vector<unsigned_char*,std::allocator<unsigned_char*>>::~vector,&DAT_003448b8,
               &PTR_LOOP_00344000);
  return;
}



/* 0x000672f0 _INIT_10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_10(void)

{
  sys::Math::fastRand = 0x75bcd15;
  DAT_003448d0 = 0;
  DAT_003448cc = 0;
  DAT_003448c8 = 0;
  __cxa_atexit(sys::RNG::~RNG,&sys::Math::fastRand,&PTR_LOOP_00344000);
  return;
}



/* 0x00067350 _INIT_11 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_11(void)

{
  MsgReceiver::_receivers = &MsgReceiver::_receivers;
  DAT_003448d8 = &MsgReceiver::_receivers;
  __cxa_atexit(std::list<MsgReceiver*,std::allocator<MsgReceiver*>>::~list,&MsgReceiver::_receivers,
               &PTR_LOOP_00344000);
  return;
}



/* 0x00067390 _INIT_12 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_12(void)

{
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x000673d0 _INIT_13 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x000773f0) */

void _INIT_13(void)

{
  DAT_003448e8 = 1;
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  return;
}



/* 0x00067440 _INIT_14 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_14(void)

{
  sys::gfx::VBO_Pool::VBO_Pool((VBO_Pool *)sys::gfx::vbopool);
  __cxa_atexit(sys::gfx::VBO_Pool::~VBO_Pool,sys::gfx::vbopool,&PTR_LOOP_00344000);
  sys::gfx::quadpool = 0;
  DAT_003448f0 = 0;
  DAT_003448f4 = 0;
  __cxa_atexit(sys::gfx::QuadPool::~QuadPool,&sys::gfx::quadpool,&PTR_LOOP_00344000);
  return;
}



/* 0x000674c0 _INIT_15 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x000774d6) */

void _INIT_15(void)

{
  DAT_00344904 = 1;
  return;
}



/* 0x000674f0 _INIT_16 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x00077506) */

void _INIT_16(void)

{
  DAT_00344914 = 1;
  return;
}



/* 0x00067520 _INIT_17 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_17(void)

{
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  return;
}



/* 0x00067560 _INIT_18 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x00077576) */

void _INIT_18(void)

{
  DAT_00344918 = 1;
  return;
}



/* 0x00067590 _INIT_19 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x000775b3) */

void _INIT_19(void)

{
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x7759e;
  DAT_0034494c = 1;
  FUN_002a5b70(&DAT_00344948,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344948,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344944,"c01e30ba-fc93-41ec-9de5-bbee48a72c73",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344944,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344940,"YVCZsKvLRvT0qjrE5jJC",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344940,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_0034493c,"com.bbb.btr",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_0034493c,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344938,"Burn the Rope Free",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344938,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344934,"544f9ad3bfe0847629af403e",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344934,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344930,"a2b5aadc6773ea2202a6369d29d372312821e6b6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344930,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_0034492c,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_0034492c,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344928,"app0ecc540ff6c74dc0a6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344928,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344924,"vzce5eaad94fdf486ba3",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344924,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344920,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344920,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_0034491c,
               "ggEm0fPT3Oca0IWeOcmEcaPtzZt1UTTA8ox9RKiUiJ3kbaM_B7DphcffBWgg_Er80nIR5_xpI_WvZuum_6ThiC"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_0034491c,&PTR_LOOP_00344000);
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x000685e0 _INIT_20 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_20(void)

{
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x00068670 _INIT_21 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00078690) */

void _INIT_21(void)

{
  DAT_00344a90 = 1;
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x00069250 _INIT_22 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00079270) */

void _INIT_22(void)

{
  DAT_00344a94 = 1;
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x00069ec0 _INIT_23 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00079ee0) */

void _INIT_23(void)

{
  DAT_00344a98 = 1;
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x0006aaf0 _INIT_24 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0007ab10) */

void _INIT_24(void)

{
  DAT_00344a9c = 1;
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x0006b8a0 _INIT_25 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0007b8c3) */

void _INIT_25(void)

{
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x7b8ae;
  DAT_00344ad0 = 1;
  FUN_002a5b70(&DAT_00344acc,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344acc,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344ac8,"c01e30ba-fc93-41ec-9de5-bbee48a72c73",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344ac8,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344ac4,"YVCZsKvLRvT0qjrE5jJC",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344ac4,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344ac0,"com.bbb.btr",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344ac0,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344abc,"Burn the Rope Free",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344abc,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344ab8,"544f9ad3bfe0847629af403e",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344ab8,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344ab4,"a2b5aadc6773ea2202a6369d29d372312821e6b6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344ab4,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344ab0,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344ab0,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344aac,"app0ecc540ff6c74dc0a6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344aac,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344aa8,"vzce5eaad94fdf486ba3",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344aa8,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344aa4,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344aa4,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344aa0,
               "ggEm0fPT3Oca0IWeOcmEcaPtzZt1UTTA8ox9RKiUiJ3kbaM_B7DphcffBWgg_Er80nIR5_xpI_WvZuum_6ThiC"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344aa0,&PTR_LOOP_00344000);
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0006c780 _INIT_26 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0007c7a0) */

void _INIT_26(void)

{
  DAT_00344ad4 = 1;
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0006d360 _INIT_27 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0007d380) */

void _INIT_27(void)

{
  DAT_00344ad8 = 1;
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0006e0d0 _INIT_28 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0007e0ef) */

void _INIT_28(void)

{
  DAT_00344adc = 1;
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0006eca0 _INIT_29 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0007ecc0) */

void _INIT_29(void)

{
  DAT_00344ae0 = 1;
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgBackground>::myid == '\0') {
    Msg<sys::msg::MsgBackground>::myid = '\x01';
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if (Msg<sys::msg::MsgForeground>::myid == '\0') {
    Msg<sys::msg::MsgForeground>::myid = '\x01';
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if (Msg<sys::msg::MsgPause>::myid == '\0') {
    Msg<sys::msg::MsgPause>::myid = '\x01';
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if (Msg<sys::msg::MsgKeyUp>::myid == '\0') {
    Msg<sys::msg::MsgKeyUp>::myid = '\x01';
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if (Msg<sys::msg::MsgKeyDown>::myid == '\0') {
    Msg<sys::msg::MsgKeyDown>::myid = '\x01';
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if (Msg<sys::msg::MsgAnalog>::myid == '\0') {
    Msg<sys::msg::MsgAnalog>::myid = '\x01';
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if (Msg<sys::msg::MsgAccel>::myid == '\0') {
    Msg<sys::msg::MsgAccel>::myid = '\x01';
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0006f9f0 _INIT_30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0007fa10) */

void _INIT_30(void)

{
  DAT_00344b00 = 1;
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x000705d0 _INIT_31 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x000805f0) */

void _INIT_31(void)

{
  DAT_00344b08 = 1;
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x000713b0 _INIT_32 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x000813d0) */

void _INIT_32(void)

{
  DAT_00344b0c = 1;
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  return;
}



/* 0x00072160 _INIT_33 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00082180) */

void _INIT_33(void)

{
  DAT_00344b10 = 1;
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x00072db0 _INIT_34 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00082dcf) */

void _INIT_34(void)

{
  DAT_00344b14 = 1;
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x00073a10 _INIT_35 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00083a30) */

void _INIT_35(void)

{
  DAT_00344b18 = 1;
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x00074660 _INIT_36 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0008467f) */

void _INIT_36(void)

{
  DAT_00344b1c = 1;
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x000753e0 _INIT_37 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x000853ff) */

void _INIT_37(void)

{
  DAT_00344b20 = 1;
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x00076000 _INIT_38 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00086020) */

void _INIT_38(void)

{
  DAT_00344b24 = 1;
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x00076c30 _INIT_39 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00086c4f) */

void _INIT_39(void)

{
  DAT_00344b2c = 1;
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x000777c0 _INIT_40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x000877db) */

void _INIT_40(void)

{
  DAT_00344b34 = 1;
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x00077820 _INIT_41 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0008783f) */

void _INIT_41(void)

{
  DAT_00344b38 = 1;
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x00078440 _INIT_42 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00088460) */

void _INIT_42(void)

{
  DAT_00344b3c = 1;
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x00079070 _INIT_43 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0008908f) */

void _INIT_43(void)

{
  DAT_00344b40 = 1;
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x00079c20 _INIT_44 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00089c40) */

void _INIT_44(void)

{
  DAT_00344b44 = 1;
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x0007a870 _INIT_45 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0008a890) */

void _INIT_45(void)

{
  DAT_00344b48 = 1;
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x0007b4e0 _INIT_46 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0008b500) */

void _INIT_46(void)

{
  DAT_00344b4c = 1;
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0007c0a0 _INIT_47 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_47(void)

{
  if (Msg<sys::msg::MsgDownloadProgress>::myid == '\0') {
    Msg<sys::msg::MsgDownloadProgress>::myid = '\x01';
    Msg<sys::msg::MsgDownloadProgress>::myid = initID<sys::msg::MsgDownloadProgress>();
  }
  if (Msg<sys::msg::MsgFinishedDownload>::myid == '\0') {
    Msg<sys::msg::MsgFinishedDownload>::myid = '\x01';
    Msg<sys::msg::MsgFinishedDownload>::myid = initID<sys::msg::MsgFinishedDownload>();
  }
  if (Msg<sys::msg::MsgNetworkTransferEnd>::myid == '\0') {
    Msg<sys::msg::MsgNetworkTransferEnd>::myid = '\x01';
    Msg<sys::msg::MsgNetworkTransferEnd>::myid = initID<sys::msg::MsgNetworkTransferEnd>();
  }
  if (Msg<sys::msg::MsgNetworkTransferBegin>::myid == '\0') {
    Msg<sys::msg::MsgNetworkTransferBegin>::myid = '\x01';
    Msg<sys::msg::MsgNetworkTransferBegin>::myid = initID<sys::msg::MsgNetworkTransferBegin>();
  }
  if (Msg<sys::msg::MsgNetworkError>::myid == '\0') {
    Msg<sys::msg::MsgNetworkError>::myid = '\x01';
    Msg<sys::msg::MsgNetworkError>::myid = initID<sys::msg::MsgNetworkError>();
  }
  return;
}



/* 0x0007c150 _INIT_48 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_48(void)

{
  if (Msg<sys::msg::MsgNetworkTransferEnd>::myid == '\0') {
    Msg<sys::msg::MsgNetworkTransferEnd>::myid = '\x01';
    Msg<sys::msg::MsgNetworkTransferEnd>::myid = initID<sys::msg::MsgNetworkTransferEnd>();
  }
  if (Msg<sys::msg::MsgNetworkTransferBegin>::myid == '\0') {
    Msg<sys::msg::MsgNetworkTransferBegin>::myid = '\x01';
    Msg<sys::msg::MsgNetworkTransferBegin>::myid = initID<sys::msg::MsgNetworkTransferBegin>();
  }
  if (Msg<sys::msg::MsgNetworkError>::myid == '\0') {
    Msg<sys::msg::MsgNetworkError>::myid = '\x01';
    Msg<sys::msg::MsgNetworkError>::myid = initID<sys::msg::MsgNetworkError>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgDownloadProgress>::myid == '\0') {
    Msg<sys::msg::MsgDownloadProgress>::myid = '\x01';
    Msg<sys::msg::MsgDownloadProgress>::myid = initID<sys::msg::MsgDownloadProgress>();
  }
  if (Msg<sys::msg::MsgFinishedDownload>::myid == '\0') {
    Msg<sys::msg::MsgFinishedDownload>::myid = '\x01';
    Msg<sys::msg::MsgFinishedDownload>::myid = initID<sys::msg::MsgFinishedDownload>();
  }
  return;
}



/* 0x0007c220 _INIT_49 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_49(void)

{
  if (Msg<sys::msg::MsgFinishedDownload>::myid == '\0') {
    Msg<sys::msg::MsgFinishedDownload>::myid = '\x01';
    Msg<sys::msg::MsgFinishedDownload>::myid = initID<sys::msg::MsgFinishedDownload>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgNetworkTransferEnd>::myid == '\0') {
    Msg<sys::msg::MsgNetworkTransferEnd>::myid = '\x01';
    Msg<sys::msg::MsgNetworkTransferEnd>::myid = initID<sys::msg::MsgNetworkTransferEnd>();
  }
  if (Msg<sys::msg::MsgNetworkTransferBegin>::myid == '\0') {
    Msg<sys::msg::MsgNetworkTransferBegin>::myid = '\x01';
    Msg<sys::msg::MsgNetworkTransferBegin>::myid = initID<sys::msg::MsgNetworkTransferBegin>();
  }
  if (Msg<sys::msg::MsgNetworkError>::myid == '\0') {
    Msg<sys::msg::MsgNetworkError>::myid = '\x01';
    Msg<sys::msg::MsgNetworkError>::myid = initID<sys::msg::MsgNetworkError>();
  }
  if (Msg<sys::msg::MsgDownloadProgress>::myid == '\0') {
    Msg<sys::msg::MsgDownloadProgress>::myid = '\x01';
    Msg<sys::msg::MsgDownloadProgress>::myid = initID<sys::msg::MsgDownloadProgress>();
  }
  return;
}



/* 0x0007c2f0 _INIT_50 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x0008c306) */

void _INIT_50(void)

{
  DAT_00344b98 = 1;
  return;
}



/* 0x0007c320 _INIT_51 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x0008c336) */

void _INIT_51(void)

{
  DAT_00344ba0 = 1;
  return;
}



/* 0x0007c350 _INIT_52 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_52(void)

{
  DAT_00344bac = 0;
  DAT_00344bb0 = 0;
  DAT_00344bb4 = 0;
  DAT_00344bb8 = 0;
  __cxa_atexit(sys::res::UniqueIDGenerator::~UniqueIDGenerator,&DAT_00344bac,&PTR_LOOP_00344000);
  return;
}



/* 0x0007c3b0 _INIT_53 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x0008c3c6) */

void _INIT_53(void)

{
  DAT_00344bbc = 1;
  return;
}



/* 0x0007c3e0 _INIT_54 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x0008c3f6) */

void _INIT_54(void)

{
  DAT_00344bc0 = 1;
  return;
}



/* 0x0007c410 _INIT_55 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0008c433) */

void _INIT_55(void)

{
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x8c41e;
  DAT_00344bf4 = 1;
  FUN_002a5b70(&DAT_00344bf0,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344bf0,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344bec,"c01e30ba-fc93-41ec-9de5-bbee48a72c73",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344bec,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344be8,"YVCZsKvLRvT0qjrE5jJC",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344be8,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344be4,"com.bbb.btr",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344be4,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344be0,"Burn the Rope Free",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344be0,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344bdc,"544f9ad3bfe0847629af403e",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344bdc,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344bd8,"a2b5aadc6773ea2202a6369d29d372312821e6b6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344bd8,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344bd4,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344bd4,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344bd0,"app0ecc540ff6c74dc0a6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344bd0,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344bcc,"vzce5eaad94fdf486ba3",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344bcc,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344bc8,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344bc8,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344bc4,
               "ggEm0fPT3Oca0IWeOcmEcaPtzZt1UTTA8ox9RKiUiJ3kbaM_B7DphcffBWgg_Er80nIR5_xpI_WvZuum_6ThiC"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344bc4,&PTR_LOOP_00344000);
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x0007c6e0 _INIT_56 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0008c703) */

void _INIT_56(void)

{
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x8c6ee;
  DAT_00344c3c = 1;
  FUN_002a5b70(&DAT_00344c38,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344c38,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344c34,"c01e30ba-fc93-41ec-9de5-bbee48a72c73",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344c34,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344c30,"YVCZsKvLRvT0qjrE5jJC",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344c30,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344c2c,"com.bbb.btr",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344c2c,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344c28,"Burn the Rope Free",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344c28,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344c24,"544f9ad3bfe0847629af403e",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344c24,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344c20,"a2b5aadc6773ea2202a6369d29d372312821e6b6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344c20,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344c1c,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344c1c,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344c18,"app0ecc540ff6c74dc0a6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344c18,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344c14,"vzce5eaad94fdf486ba3",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344c14,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344c10,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344c10,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344c0c,
               "ggEm0fPT3Oca0IWeOcmEcaPtzZt1UTTA8ox9RKiUiJ3kbaM_B7DphcffBWgg_Er80nIR5_xpI_WvZuum_6ThiC"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344c0c,&PTR_LOOP_00344000);
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgBackground>::myid == '\0') {
    Msg<sys::msg::MsgBackground>::myid = '\x01';
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if (Msg<sys::msg::MsgForeground>::myid == '\0') {
    Msg<sys::msg::MsgForeground>::myid = '\x01';
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<sys::msg::MsgTapjoyPoints>::myid == '\0') {
    Msg<sys::msg::MsgTapjoyPoints>::myid = '\x01';
    Msg<sys::msg::MsgTapjoyPoints>::myid = initID<sys::msg::MsgTapjoyPoints>();
  }
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<sys::msg::MsgAdDidDismiss>::myid == '\0') {
    Msg<sys::msg::MsgAdDidDismiss>::myid = '\x01';
    Msg<sys::msg::MsgAdDidDismiss>::myid = initID<sys::msg::MsgAdDidDismiss>();
  }
  if (Msg<sys::msg::MsgAdDidShow>::myid == '\0') {
    Msg<sys::msg::MsgAdDidShow>::myid = '\x01';
    Msg<sys::msg::MsgAdDidShow>::myid = initID<sys::msg::MsgAdDidShow>();
  }
  if (Msg<sys::msg::MsgAdDidLoad>::myid == '\0') {
    Msg<sys::msg::MsgAdDidLoad>::myid = '\x01';
    Msg<sys::msg::MsgAdDidLoad>::myid = initID<sys::msg::MsgAdDidLoad>();
  }
  if (Msg<sys::msg::MsgAdDidFail>::myid == '\0') {
    Msg<sys::msg::MsgAdDidFail>::myid = '\x01';
    Msg<sys::msg::MsgAdDidFail>::myid = initID<sys::msg::MsgAdDidFail>();
  }
  if (Msg<sys::msg::MsgMediationSucceeded>::myid == '\0') {
    Msg<sys::msg::MsgMediationSucceeded>::myid = '\x01';
    Msg<sys::msg::MsgMediationSucceeded>::myid = initID<sys::msg::MsgMediationSucceeded>();
  }
  if (Msg<sys::msg::MsgMediationFailed>::myid == '\0') {
    Msg<sys::msg::MsgMediationFailed>::myid = '\x01';
    Msg<sys::msg::MsgMediationFailed>::myid = initID<sys::msg::MsgMediationFailed>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgPause>::myid == '\0') {
    Msg<sys::msg::MsgPause>::myid = '\x01';
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if (Msg<sys::msg::MsgKeyUp>::myid == '\0') {
    Msg<sys::msg::MsgKeyUp>::myid = '\x01';
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if (Msg<sys::msg::MsgKeyDown>::myid == '\0') {
    Msg<sys::msg::MsgKeyDown>::myid = '\x01';
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if (Msg<sys::msg::MsgAnalog>::myid == '\0') {
    Msg<sys::msg::MsgAnalog>::myid = '\x01';
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if (Msg<sys::msg::MsgAccel>::myid == '\0') {
    Msg<sys::msg::MsgAccel>::myid = '\x01';
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0007d950 _INIT_57 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0008d96f) */

void _INIT_57(void)

{
  DAT_00344d0c = 1;
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x0007db00 _INIT_58 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x0008db16) */

void _INIT_58(void)

{
  DAT_00344d10 = 1;
  return;
}



/* 0x0007db30 _INIT_59 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x0008db46) */

void _INIT_59(void)

{
  DAT_00344d14 = 1;
  return;
}



/* 0x0007db60 _INIT_60 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x0008db76) */

void _INIT_60(void)

{
  DAT_00344d18 = 1;
  return;
}



/* 0x0007db90 _INIT_61 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0008dbaf) */

void _INIT_61(void)

{
  DAT_00344d1c = 1;
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgBackground>::myid == '\0') {
    Msg<sys::msg::MsgBackground>::myid = '\x01';
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if (Msg<sys::msg::MsgForeground>::myid == '\0') {
    Msg<sys::msg::MsgForeground>::myid = '\x01';
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if (Msg<sys::msg::MsgPause>::myid == '\0') {
    Msg<sys::msg::MsgPause>::myid = '\x01';
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if (Msg<sys::msg::MsgKeyUp>::myid == '\0') {
    Msg<sys::msg::MsgKeyUp>::myid = '\x01';
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if (Msg<sys::msg::MsgKeyDown>::myid == '\0') {
    Msg<sys::msg::MsgKeyDown>::myid = '\x01';
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if (Msg<sys::msg::MsgAnalog>::myid == '\0') {
    Msg<sys::msg::MsgAnalog>::myid = '\x01';
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if (Msg<sys::msg::MsgAccel>::myid == '\0') {
    Msg<sys::msg::MsgAccel>::myid = '\x01';
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x0007e8a0 _INIT_62 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0008e8bf) */

void _INIT_62(void)

{
  DAT_00344d2c = 1;
  LIGHT_COLOR = 0xff;
  DAT_00344d24 = 0xf0;
  DAT_00344d28 = 200;
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgBackground>::myid == '\0') {
    Msg<sys::msg::MsgBackground>::myid = '\x01';
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if (Msg<sys::msg::MsgForeground>::myid == '\0') {
    Msg<sys::msg::MsgForeground>::myid = '\x01';
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if (Msg<sys::msg::MsgPause>::myid == '\0') {
    Msg<sys::msg::MsgPause>::myid = '\x01';
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if (Msg<sys::msg::MsgKeyUp>::myid == '\0') {
    Msg<sys::msg::MsgKeyUp>::myid = '\x01';
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if (Msg<sys::msg::MsgKeyDown>::myid == '\0') {
    Msg<sys::msg::MsgKeyDown>::myid = '\x01';
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if (Msg<sys::msg::MsgAnalog>::myid == '\0') {
    Msg<sys::msg::MsgAnalog>::myid = '\x01';
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if (Msg<sys::msg::MsgAccel>::myid == '\0') {
    Msg<sys::msg::MsgAccel>::myid = '\x01';
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x0007f5f0 _INIT_63 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0008f60f) */

void _INIT_63(void)

{
  DAT_00344d30 = 1;
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgBackground>::myid == '\0') {
    Msg<sys::msg::MsgBackground>::myid = '\x01';
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if (Msg<sys::msg::MsgForeground>::myid == '\0') {
    Msg<sys::msg::MsgForeground>::myid = '\x01';
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if (Msg<sys::msg::MsgPause>::myid == '\0') {
    Msg<sys::msg::MsgPause>::myid = '\x01';
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if (Msg<sys::msg::MsgKeyUp>::myid == '\0') {
    Msg<sys::msg::MsgKeyUp>::myid = '\x01';
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if (Msg<sys::msg::MsgKeyDown>::myid == '\0') {
    Msg<sys::msg::MsgKeyDown>::myid = '\x01';
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if (Msg<sys::msg::MsgAnalog>::myid == '\0') {
    Msg<sys::msg::MsgAnalog>::myid = '\x01';
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if (Msg<sys::msg::MsgAccel>::myid == '\0') {
    Msg<sys::msg::MsgAccel>::myid = '\x01';
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  return;
}



/* 0x00080300 _INIT_64 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00090323) */

void _INIT_64(void)

{
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x9030e;
  DAT_00344d98 = 1;
  FUN_002a5b70(&DAT_00344d94,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344d94,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344d90,"c01e30ba-fc93-41ec-9de5-bbee48a72c73",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344d90,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344d8c,"YVCZsKvLRvT0qjrE5jJC",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344d8c,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344d88,"com.bbb.btr",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344d88,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344d84,"Burn the Rope Free",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344d84,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344d80,"544f9ad3bfe0847629af403e",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344d80,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344d7c,"a2b5aadc6773ea2202a6369d29d372312821e6b6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344d7c,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344d78,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344d78,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344d74,"app0ecc540ff6c74dc0a6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344d74,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344d70,"vzce5eaad94fdf486ba3",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344d70,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344d6c,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344d6c,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344d68,
               "ggEm0fPT3Oca0IWeOcmEcaPtzZt1UTTA8ox9RKiUiJ3kbaM_B7DphcffBWgg_Er80nIR5_xpI_WvZuum_6ThiC"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344d68,&PTR_LOOP_00344000);
  darkModeAmbient = 0;
  DAT_00344d60 = 0;
  normModeAmbient = 0x3f800000;
  DAT_00344d54 = 0x3f800000;
  DAT_00344d58 = 0x3f800000;
  whiteAmbient = 0x3f800000;
  DAT_00344d48 = 0x3f800000;
  DAT_00344d4c = 0x3f800000;
  DAT_00344d64 = 0;
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgKeyDown>::myid == '\0') {
    Msg<sys::msg::MsgKeyDown>::myid = '\x01';
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if (Msg<sys::msg::MsgKeyUp>::myid == '\0') {
    Msg<sys::msg::MsgKeyUp>::myid = '\x01';
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgAccel>::myid == '\0') {
    Msg<sys::msg::MsgAccel>::myid = '\x01';
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if (Msg<sys::msg::MsgAnalog>::myid == '\0') {
    Msg<sys::msg::MsgAnalog>::myid = '\x01';
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPause>::myid == '\0') {
    Msg<sys::msg::MsgPause>::myid = '\x01';
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  if (Msg<sys::msg::MsgInputButtonUp>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonUp>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonUp>::myid = initID<sys::msg::MsgInputButtonUp>();
  }
  if (Msg<sys::msg::MsgInputButtonDown>::myid == '\0') {
    Msg<sys::msg::MsgInputButtonDown>::myid = '\x01';
    Msg<sys::msg::MsgInputButtonDown>::myid = initID<sys::msg::MsgInputButtonDown>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgBackground>::myid == '\0') {
    Msg<sys::msg::MsgBackground>::myid = '\x01';
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if (Msg<sys::msg::MsgForeground>::myid == '\0') {
    Msg<sys::msg::MsgForeground>::myid = '\x01';
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  return;
}



/* 0x000814e0 _INIT_65 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x000914ff) */

void _INIT_65(void)

{
  DAT_00344da0 = 1;
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgBackground>::myid == '\0') {
    Msg<sys::msg::MsgBackground>::myid = '\x01';
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if (Msg<sys::msg::MsgForeground>::myid == '\0') {
    Msg<sys::msg::MsgForeground>::myid = '\x01';
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if (Msg<sys::msg::MsgPause>::myid == '\0') {
    Msg<sys::msg::MsgPause>::myid = '\x01';
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if (Msg<sys::msg::MsgKeyUp>::myid == '\0') {
    Msg<sys::msg::MsgKeyUp>::myid = '\x01';
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if (Msg<sys::msg::MsgKeyDown>::myid == '\0') {
    Msg<sys::msg::MsgKeyDown>::myid = '\x01';
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if (Msg<sys::msg::MsgAnalog>::myid == '\0') {
    Msg<sys::msg::MsgAnalog>::myid = '\x01';
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if (Msg<sys::msg::MsgAccel>::myid == '\0') {
    Msg<sys::msg::MsgAccel>::myid = '\x01';
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x000821f0 _INIT_66 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x00092206) */

void _INIT_66(void)

{
  DAT_00344da4 = 1;
  return;
}



/* 0x00082220 _INIT_67 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0009223f) */

void _INIT_67(void)

{
  DAT_00344da8 = 1;
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgBackground>::myid == '\0') {
    Msg<sys::msg::MsgBackground>::myid = '\x01';
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if (Msg<sys::msg::MsgForeground>::myid == '\0') {
    Msg<sys::msg::MsgForeground>::myid = '\x01';
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if (Msg<sys::msg::MsgPause>::myid == '\0') {
    Msg<sys::msg::MsgPause>::myid = '\x01';
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if (Msg<sys::msg::MsgKeyUp>::myid == '\0') {
    Msg<sys::msg::MsgKeyUp>::myid = '\x01';
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if (Msg<sys::msg::MsgKeyDown>::myid == '\0') {
    Msg<sys::msg::MsgKeyDown>::myid = '\x01';
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if (Msg<sys::msg::MsgAnalog>::myid == '\0') {
    Msg<sys::msg::MsgAnalog>::myid = '\x01';
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if (Msg<sys::msg::MsgAccel>::myid == '\0') {
    Msg<sys::msg::MsgAccel>::myid = '\x01';
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x00082f60 _INIT_68 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00092f7f) */

void _INIT_68(void)

{
  DAT_00344dac = 1;
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgBackground>::myid == '\0') {
    Msg<sys::msg::MsgBackground>::myid = '\x01';
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if (Msg<sys::msg::MsgForeground>::myid == '\0') {
    Msg<sys::msg::MsgForeground>::myid = '\x01';
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if (Msg<sys::msg::MsgPause>::myid == '\0') {
    Msg<sys::msg::MsgPause>::myid = '\x01';
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if (Msg<sys::msg::MsgKeyUp>::myid == '\0') {
    Msg<sys::msg::MsgKeyUp>::myid = '\x01';
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if (Msg<sys::msg::MsgKeyDown>::myid == '\0') {
    Msg<sys::msg::MsgKeyDown>::myid = '\x01';
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if (Msg<sys::msg::MsgAnalog>::myid == '\0') {
    Msg<sys::msg::MsgAnalog>::myid = '\x01';
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if (Msg<sys::msg::MsgAccel>::myid == '\0') {
    Msg<sys::msg::MsgAccel>::myid = '\x01';
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgInitGfx>::myid == '\0') {
    Msg<sys::msg::MsgInitGfx>::myid = '\x01';
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  return;
}



/* 0x00083c70 _INIT_69 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Removing unreachable block (ram,0x00093c86) */

void _INIT_69(void)

{
  DAT_00344db0 = 1;
  return;
}



/* 0x00083ca0 _INIT_70 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00093cc0) */

void _INIT_70(void)

{
  DAT_00344de4 = 1;
  DAT_00344dd4 = &DAT_0034a944;
  __cxa_atexit(&LAB_002a3b90,&DAT_00344dd4,&PTR_LOOP_00344000);
  if (Msg<sys::msg::MsgBackground>::myid == '\0') {
    Msg<sys::msg::MsgBackground>::myid = '\x01';
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if (Msg<sys::msg::MsgPause>::myid == '\0') {
    Msg<sys::msg::MsgPause>::myid = '\x01';
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if (Msg<sys::msg::MsgTouchDown>::myid == '\0') {
    Msg<sys::msg::MsgTouchDown>::myid = '\x01';
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if (Msg<sys::msg::MsgTouchUp>::myid == '\0') {
    Msg<sys::msg::MsgTouchUp>::myid = '\x01';
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if (Msg<sys::msg::MsgTouchDrag>::myid == '\0') {
    Msg<sys::msg::MsgTouchDrag>::myid = '\x01';
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if (Msg<sys::msg::MsgAccel>::myid == '\0') {
    Msg<sys::msg::MsgAccel>::myid = '\x01';
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if (Msg<sys::msg::MsgLoadMenuContext>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenuContext>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if (Msg<store::msg::MsgPurchaseValidationStatus>::myid == '\0') {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = '\x01';
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if (Msg<store::msg::MsgRestoreItem>::myid == '\0') {
    Msg<store::msg::MsgRestoreItem>::myid = '\x01';
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if (Msg<store::msg::MsgPurchaseCancelled>::myid == '\0') {
    Msg<store::msg::MsgPurchaseCancelled>::myid = '\x01';
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if (Msg<store::msg::MsgPurchaseComplete>::myid == '\0') {
    Msg<store::msg::MsgPurchaseComplete>::myid = '\x01';
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if (Msg<store::msg::MsgAttemptingPurchase>::myid == '\0') {
    Msg<store::msg::MsgAttemptingPurchase>::myid = '\x01';
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if (Msg<store::msg::MsgRestoreCurrency>::myid == '\0') {
    Msg<store::msg::MsgRestoreCurrency>::myid = '\x01';
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if (Msg<store::msg::MsgPurchaseDetails>::myid == '\0') {
    Msg<store::msg::MsgPurchaseDetails>::myid = '\x01';
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if (Msg<store::msg::MsgBoughtItem>::myid == '\0') {
    Msg<store::msg::MsgBoughtItem>::myid = '\x01';
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if (Msg<store::msg::MsgBoughtCurrency>::myid == '\0') {
    Msg<store::msg::MsgBoughtCurrency>::myid = '\x01';
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if (Msg<store::msg::MsgUpdateCurrency>::myid == '\0') {
    Msg<store::msg::MsgUpdateCurrency>::myid = '\x01';
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  if (Msg<sys::msg::MsgUpdate>::myid == '\0') {
    Msg<sys::msg::MsgUpdate>::myid = '\x01';
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if (Msg<sys::msg::MsgBuyItem>::myid == '\0') {
    Msg<sys::msg::MsgBuyItem>::myid = '\x01';
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
  }
  if (Msg<sys::msg::MsgGetFullVersion>::myid == '\0') {
    Msg<sys::msg::MsgGetFullVersion>::myid = '\x01';
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
  }
  if (Msg<sys::msg::MsgGameActivated>::myid == '\0') {
    Msg<sys::msg::MsgGameActivated>::myid = '\x01';
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
  }
  if (Msg<sys::msg::MsgAdClicked>::myid == '\0') {
    Msg<sys::msg::MsgAdClicked>::myid = '\x01';
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
  }
  if (Msg<sys::msg::MsgPopupTextResult>::myid == '\0') {
    Msg<sys::msg::MsgPopupTextResult>::myid = '\x01';
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if (Msg<sys::msg::MsgUpdateFlames>::myid == '\0') {
    Msg<sys::msg::MsgUpdateFlames>::myid = '\x01';
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
  }
  if (Msg<sys::msg::MsgShowTapjoy>::myid == '\0') {
    Msg<sys::msg::MsgShowTapjoy>::myid = '\x01';
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
  }
  if (Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
  }
  if (Msg<sys::msg::MsgShowTwitter>::myid == '\0') {
    Msg<sys::msg::MsgShowTwitter>::myid = '\x01';
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
  }
  if (Msg<sys::msg::MsgShowFacebook>::myid == '\0') {
    Msg<sys::msg::MsgShowFacebook>::myid = '\x01';
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
  }
  if (Msg<sys::msg::MsgShowUrl>::myid == '\0') {
    Msg<sys::msg::MsgShowUrl>::myid = '\x01';
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
  }
  if (Msg<sys::msg::MsgShowOffers>::myid == '\0') {
    Msg<sys::msg::MsgShowOffers>::myid = '\x01';
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
  }
  if (Msg<sys::msg::MsgShowBBBMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
  }
  if (Msg<sys::msg::MsgSwitchFlameSize>::myid == '\0') {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = '\x01';
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if (Msg<sys::msg::MsgExitGameAndroid>::myid == '\0') {
    Msg<sys::msg::MsgExitGameAndroid>::myid = '\x01';
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
  }
  if (Msg<sys::msg::MsgLoadAppPlace>::myid == '\0') {
    Msg<sys::msg::MsgLoadAppPlace>::myid = '\x01';
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
  }
  if (Msg<sys::msg::MsgShowMoreGames>::myid == '\0') {
    Msg<sys::msg::MsgShowMoreGames>::myid = '\x01';
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
  }
  if (Msg<sys::msg::MsgShowAboutMenu>::myid == '\0') {
    Msg<sys::msg::MsgShowAboutMenu>::myid = '\x01';
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
  }
  if (Msg<sys::msg::MsgShowMusicLibrary>::myid == '\0') {
    Msg<sys::msg::MsgShowMusicLibrary>::myid = '\x01';
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
  }
  if (Msg<sys::msg::MsgLoadCottage>::myid == '\0') {
    Msg<sys::msg::MsgLoadCottage>::myid = '\x01';
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
  }
  if (Msg<sys::msg::MsgStartNewGame>::myid == '\0') {
    Msg<sys::msg::MsgStartNewGame>::myid = '\x01';
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
  }
  if (Msg<sys::msg::MsgContinueOldGame>::myid == '\0') {
    Msg<sys::msg::MsgContinueOldGame>::myid = '\x01';
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
  }
  if (Msg<sys::msg::MsgPopupJunk>::myid == '\0') {
    Msg<sys::msg::MsgPopupJunk>::myid = '\x01';
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
  }
  if (Msg<sys::msg::MsgCheckCasual>::myid == '\0') {
    Msg<sys::msg::MsgCheckCasual>::myid = '\x01';
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
  }
  if (Msg<sys::msg::MsgCheckNewGame>::myid == '\0') {
    Msg<sys::msg::MsgCheckNewGame>::myid = '\x01';
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
  }
  if (Msg<sys::msg::MsgUnpause>::myid == '\0') {
    Msg<sys::msg::MsgUnpause>::myid = '\x01';
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
  }
  if (Msg<sys::msg::MsgSetupPOTD>::myid == '\0') {
    Msg<sys::msg::MsgSetupPOTD>::myid = '\x01';
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if (Msg<sys::msg::MsgHideTutorial>::myid == '\0') {
    Msg<sys::msg::MsgHideTutorial>::myid = '\x01';
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if (Msg<sys::msg::MsgActivateTutorial>::myid == '\0') {
    Msg<sys::msg::MsgActivateTutorial>::myid = '\x01';
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if (Msg<sys::msg::MsgInGame>::myid == '\0') {
    Msg<sys::msg::MsgInGame>::myid = '\x01';
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if (Msg<sys::msg::MsgWickmanSound>::myid == '\0') {
    Msg<sys::msg::MsgWickmanSound>::myid = '\x01';
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if (Msg<sys::msg::MsgExitGame>::myid == '\0') {
    Msg<sys::msg::MsgExitGame>::myid = '\x01';
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if (Msg<sys::msg::MsgEraseProfile>::myid == '\0') {
    Msg<sys::msg::MsgEraseProfile>::myid = '\x01';
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if (Msg<sys::msg::MsgEnableScrollButton>::myid == '\0') {
    Msg<sys::msg::MsgEnableScrollButton>::myid = '\x01';
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if (Msg<sys::msg::MsgPapayaScreenAction>::myid == '\0') {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = '\x01';
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if (Msg<sys::msg::MsgCheckPackLevel>::myid == '\0') {
    Msg<sys::msg::MsgCheckPackLevel>::myid = '\x01';
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if (Msg<sys::msg::MsgHideLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgHideLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if (Msg<sys::msg::MsgSetLevelInfo>::myid == '\0') {
    Msg<sys::msg::MsgSetLevelInfo>::myid = '\x01';
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if (Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuUnload>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuUnload>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if (Msg<sys::msg::MsgZoomOut>::myid == '\0') {
    Msg<sys::msg::MsgZoomOut>::myid = '\x01';
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if (Msg<sys::msg::MsgPreTouch>::myid == '\0') {
    Msg<sys::msg::MsgPreTouch>::myid = '\x01';
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if (Msg<sys::msg::MsgDeselectBack>::myid == '\0') {
    Msg<sys::msg::MsgDeselectBack>::myid = '\x01';
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if (Msg<sys::msg::MsgSlideIn>::myid == '\0') {
    Msg<sys::msg::MsgSlideIn>::myid = '\x01';
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if (Msg<sys::msg::MsgZoomPic>::myid == '\0') {
    Msg<sys::msg::MsgZoomPic>::myid = '\x01';
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if (Msg<sys::msg::MsgDeselectButton>::myid == '\0') {
    Msg<sys::msg::MsgDeselectButton>::myid = '\x01';
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if (Msg<sys::msg::MsgSwapCheckbox>::myid == '\0') {
    Msg<sys::msg::MsgSwapCheckbox>::myid = '\x01';
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if (Msg<sys::msg::MsgHideAllLevelButtons>::myid == '\0') {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = '\x01';
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if (Msg<sys::msg::MsgActivateLevelButton>::myid == '\0') {
    Msg<sys::msg::MsgActivateLevelButton>::myid = '\x01';
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if (Msg<sys::msg::MsgOnMenuLoadGlobal>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if (Msg<sys::msg::MsgOnMenuLoad>::myid == '\0') {
    Msg<sys::msg::MsgOnMenuLoad>::myid = '\x01';
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if (Msg<sys::msg::MsgStartAEAnim>::myid == '\0') {
    Msg<sys::msg::MsgStartAEAnim>::myid = '\x01';
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if (Msg<sys::msg::MsgStartFader>::myid == '\0') {
    Msg<sys::msg::MsgStartFader>::myid = '\x01';
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if (Msg<sys::msg::MsgTimerFinished>::myid == '\0') {
    Msg<sys::msg::MsgTimerFinished>::myid = '\x01';
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if (Msg<sys::msg::MsgStartMenuTimer>::myid == '\0') {
    Msg<sys::msg::MsgStartMenuTimer>::myid = '\x01';
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if (Msg<sys::msg::MsgPlayMusic>::myid == '\0') {
    Msg<sys::msg::MsgPlayMusic>::myid = '\x01';
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if (Msg<sys::msg::MsgSpendPapayas>::myid == '\0') {
    Msg<sys::msg::MsgSpendPapayas>::myid = '\x01';
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if (Msg<sys::msg::MsgPapayaRecommend>::myid == '\0') {
    Msg<sys::msg::MsgPapayaRecommend>::myid = '\x01';
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if (Msg<sys::msg::MsgPapayaNews>::myid == '\0') {
    Msg<sys::msg::MsgPapayaNews>::myid = '\x01';
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if (Msg<sys::msg::MsgShowPapaya>::myid == '\0') {
    Msg<sys::msg::MsgShowPapaya>::myid = '\x01';
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if (Msg<sys::msg::MsgHidePapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowPapayaBanner>::myid == '\0') {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = '\x01';
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if (Msg<sys::msg::MsgShowAchievements>::myid == '\0') {
    Msg<sys::msg::MsgShowAchievements>::myid = '\x01';
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if (Msg<sys::msg::MsgShowBuyAds>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyAds>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if (Msg<sys::msg::MsgShowBuyPOTD>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if (Msg<sys::msg::MsgShowBuyPack>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyPack>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if (Msg<sys::msg::MsgShowBuyGame>::myid == '\0') {
    Msg<sys::msg::MsgShowBuyGame>::myid = '\x01';
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if (Msg<sys::msg::MsgGoToPOTDMenu>::myid == '\0') {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = '\x01';
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if (Msg<sys::msg::MsgShowLeaderboard>::myid == '\0') {
    Msg<sys::msg::MsgShowLeaderboard>::myid = '\x01';
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if (Msg<sys::msg::MsgLoadLevel>::myid == '\0') {
    Msg<sys::msg::MsgLoadLevel>::myid = '\x01';
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if (Msg<sys::msg::MsgLoadMenu>::myid == '\0') {
    Msg<sys::msg::MsgLoadMenu>::myid = '\x01';
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if (Msg<sys::msg::MsgButtonOnExitGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if (Msg<sys::msg::MsgButtonOnEnterGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if (Msg<sys::msg::MsgButtonPressedGlobal>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if (Msg<sys::msg::MsgDoneSelectionScale>::myid == '\0') {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = '\x01';
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if (Msg<sys::msg::MsgLevelSelected>::myid == '\0') {
    Msg<sys::msg::MsgLevelSelected>::myid = '\x01';
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if (Msg<sys::msg::MsgMenuLevelDone>::myid == '\0') {
    Msg<sys::msg::MsgMenuLevelDone>::myid = '\x01';
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if (Msg<sys::msg::MsgButtonPressed>::myid == '\0') {
    Msg<sys::msg::MsgButtonPressed>::myid = '\x01';
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if (Msg<sys::msg::MsgMenu>::myid == '\0') {
    Msg<sys::msg::MsgMenu>::myid = '\x01';
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if (Msg<sys::msg::MsgForeground>::myid == '\0') {
    Msg<sys::msg::MsgForeground>::myid = '\x01';
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  return;
}



/* 0x00084ad0 _INIT_71 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_71(void)

{
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x94ad9;
  FUN_002a5b70(&DAT_00344e14,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e14,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e10,"c01e30ba-fc93-41ec-9de5-bbee48a72c73",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e10,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e0c,"YVCZsKvLRvT0qjrE5jJC",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e0c,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e08,"com.bbb.btr",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e08,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e04,"Burn the Rope Free",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e04,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e00,"544f9ad3bfe0847629af403e",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e00,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344dfc,"a2b5aadc6773ea2202a6369d29d372312821e6b6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344dfc,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344df8,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344df8,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344df4,"app0ecc540ff6c74dc0a6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344df4,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344df0,"vzce5eaad94fdf486ba3",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344df0,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344dec,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344dec,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344de8,
               "ggEm0fPT3Oca0IWeOcmEcaPtzZt1UTTA8ox9RKiUiJ3kbaM_B7DphcffBWgg_Er80nIR5_xpI_WvZuum_6ThiC"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344de8,&PTR_LOOP_00344000);
  return;
}



/* 0x00084d60 _INIT_72 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_72(void)

{
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x94d69;
  FUN_002a5b70(&DAT_00344e44,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e44,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e40,"c01e30ba-fc93-41ec-9de5-bbee48a72c73",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e40,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e3c,"YVCZsKvLRvT0qjrE5jJC",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e3c,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e38,"com.bbb.btr",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e38,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e34,"Burn the Rope Free",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e34,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e30,"544f9ad3bfe0847629af403e",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e30,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e2c,"a2b5aadc6773ea2202a6369d29d372312821e6b6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e2c,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e28,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e28,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e24,"app0ecc540ff6c74dc0a6",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e24,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e20,"vzce5eaad94fdf486ba3",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e20,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e1c,"EMPTY",local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e1c,&PTR_LOOP_00344000);
  FUN_002a5b70(&DAT_00344e18,
               "ggEm0fPT3Oca0IWeOcmEcaPtzZt1UTTA8ox9RKiUiJ3kbaM_B7DphcffBWgg_Er80nIR5_xpI_WvZuum_6ThiC"
               ,local_1d);
  __cxa_atexit(&LAB_002a3b90,&DAT_00344e18,&PTR_LOOP_00344000);
  if (Msg<sys::msg::MsgAdDidDismiss>::myid == '\0') {
    Msg<sys::msg::MsgAdDidDismiss>::myid = '\x01';
    Msg<sys::msg::MsgAdDidDismiss>::myid = initID<sys::msg::MsgAdDidDismiss>();
  }
  if (Msg<sys::msg::MsgAdDidShow>::myid == '\0') {
    Msg<sys::msg::MsgAdDidShow>::myid = '\x01';
    Msg<sys::msg::MsgAdDidShow>::myid = initID<sys::msg::MsgAdDidShow>();
  }
  if (Msg<sys::msg::MsgAdDidLoad>::myid == '\0') {
    Msg<sys::msg::MsgAdDidLoad>::myid = '\x01';
    Msg<sys::msg::MsgAdDidLoad>::myid = initID<sys::msg::MsgAdDidLoad>();
  }
  if (Msg<sys::msg::MsgAdDidFail>::myid == '\0') {
    Msg<sys::msg::MsgAdDidFail>::myid = '\x01';
    Msg<sys::msg::MsgAdDidFail>::myid = initID<sys::msg::MsgAdDidFail>();
  }
  if (Msg<sys::msg::MsgMediationSucceeded>::myid == '\0') {
    Msg<sys::msg::MsgMediationSucceeded>::myid = '\x01';
    Msg<sys::msg::MsgMediationSucceeded>::myid = initID<sys::msg::MsgMediationSucceeded>();
  }
  if (Msg<sys::msg::MsgMediationFailed>::myid == '\0') {
    Msg<sys::msg::MsgMediationFailed>::myid = '\x01';
    Msg<sys::msg::MsgMediationFailed>::myid = initID<sys::msg::MsgMediationFailed>();
  }
  if (Msg<sys::msg::MsgTapjoyPoints>::myid == '\0') {
    Msg<sys::msg::MsgTapjoyPoints>::myid = '\x01';
    Msg<sys::msg::MsgTapjoyPoints>::myid = initID<sys::msg::MsgTapjoyPoints>();
  }
  return;
}



/* 0x000850d0 _INIT_73 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_73(void)

{
  int iVar1;
  
  DAT_00344ebc = 0;
  iVar1 = pthread_key_create(&DAT_00344eb8,(__destr_function *)&LAB_00267ce0);
  DAT_00344ebc = iVar1 == 0;
  __cxa_atexit(&LAB_00267ca0,&DAT_00344eb8,&PTR_LOOP_00344000);
  return;
}



/* 0x00085130 _INIT_74 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

void _INIT_74(void)

{
  DAT_00344ec8 = 0;
  return;
}



/* 0x00085150 _INIT_75 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

void _INIT_75(void)

{
  if (DAT_00349968 == '\0') {
    DAT_00349968 = '\x01';
  }
  if (DAT_00349960 == '\0') {
    DAT_00349960 = '\x01';
  }
  if (DAT_00349958 == '\0') {
    DAT_00349958 = '\x01';
  }
  if (DAT_00349950 == '\0') {
    DAT_00349950 = '\x01';
  }
  if (DAT_00349948 == '\0') {
    DAT_00349948 = '\x01';
  }
  if (DAT_00349940 == '\0') {
    DAT_00349940 = '\x01';
  }
  if (DAT_00349938 == '\0') {
    DAT_00349938 = '\x01';
  }
  if (DAT_00349930 == '\0') {
    DAT_00349930 = '\x01';
  }
  if (DAT_00349928 == '\0') {
    DAT_00349928 = '\x01';
  }
  if (DAT_00349920 == '\0') {
    DAT_00349920 = '\x01';
  }
  if (DAT_00349918 == '\0') {
    DAT_00349918 = '\x01';
  }
  if (DAT_00349910 == '\0') {
    DAT_00349910 = '\x01';
  }
  return;
}



/* 0x00085220 _INIT_76 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

void _INIT_76(void)

{
  if (DAT_0034a8e0 == '\0') {
    DAT_0034a8e0 = '\x01';
  }
  if (DAT_0034a8d8 == '\0') {
    DAT_0034a8d8 = '\x01';
  }
  if (DAT_0034a8d0 == '\0') {
    DAT_0034a8d0 = '\x01';
  }
  if (DAT_0034a8c8 == '\0') {
    DAT_0034a8c8 = '\x01';
  }
  if (DAT_0034a8c0 == '\0') {
    DAT_0034a8c0 = '\x01';
  }
  if (DAT_0034a8b8 == '\0') {
    DAT_0034a8b8 = '\x01';
  }
  if (DAT_0034a8b0 == '\0') {
    DAT_0034a8b0 = '\x01';
  }
  if (DAT_0034a8a8 == '\0') {
    DAT_0034a8a8 = '\x01';
  }
  if (DAT_0034a8a0 == '\0') {
    DAT_0034a8a0 = '\x01';
  }
  if (DAT_0034a898 == '\0') {
    DAT_0034a898 = '\x01';
  }
  if (DAT_0034a890 == '\0') {
    DAT_0034a890 = '\x01';
  }
  if (DAT_0034a888 == '\0') {
    DAT_0034a888 = '\x01';
  }
  return;
}



/* 0x000852f0 _INIT_77 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _INIT_77(void)

{
  DAT_0034a94c = &PTR_LAB_00342a28;
  __cxa_atexit(&LAB_002ae530,&DAT_0034a94c,&PTR_LOOP_00344000);
  DAT_0034a948 = &PTR_LAB_00342a68;
  __cxa_atexit(&LAB_002ae510,&DAT_0034a948,&PTR_LOOP_00344000);
  return;
}



/* 0x000853e0 __i686.get_pc_thunk.bx */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_bx(void)

{
  return;
}



/* 0x000854a6 __i686.get_pc_thunk.cx */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_cx(void)

{
  return;
}



/* 0x000854b0 EndianSwap<float> */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* void EndianSwap<float>(float&) */

void EndianSwap<float>(float *param_1)

{
  float fVar1;
  
  if (DAT_003442c4 == 0) {
    fVar1 = *param_1;
    *param_1 = (float)((uint)fVar1 >> 0x18 | ((uint)fVar1 & 0xff0000) >> 8 |
                       ((uint)fVar1 & 0xff00) << 8 | (int)fVar1 << 0x18);
  }
  return;
}



/* 0x000854d0 EndianSwap<HGE::HGEColor> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void EndianSwap<HGE::HGEColor>(HGE::HGEColor&) */

void EndianSwap<HGE::HGEColor>(HGEColor *param_1)

{
  EndianSwap<float>((float *)param_1);
  EndianSwap<float>((float *)(param_1 + 4));
  EndianSwap<float>((float *)(param_1 + 8));
  EndianSwap<float>((float *)(param_1 + 0xc));
  return;
}



/* 0x00085520 EndianSwap<HGE::hgeVector> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void EndianSwap<HGE::hgeVector>(HGE::hgeVector&) */

void EndianSwap<HGE::hgeVector>(hgeVector *param_1)

{
  EndianSwap<float>((float *)param_1);
  EndianSwap<float>((float *)(param_1 + 4));
  return;
}



/* 0x00085550 EndianSwap<math::TVector<float,3>> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void EndianSwap<math::TVector<float, 3> >(math::TVector<float, 3>&) */

void EndianSwap<math::TVector<float,3>>(TVector *param_1)

{
  EndianSwap<float>((float *)param_1);
  EndianSwap<float>((float *)(param_1 + 4));
  EndianSwap<float>((float *)(param_1 + 8));
  return;
}



/* 0x00085590 EndianSwap<HGE::HGEParticleSystemInfo> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void EndianSwap<HGE::HGEParticleSystemInfo>(HGE::HGEParticleSystemInfo&) */

void EndianSwap<HGE::HGEParticleSystemInfo>(HGEParticleSystemInfo *param_1)

{
  uint uVar1;
  
  if (DAT_003442c4 == 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) =
         uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  }
  EndianSwap<float>((float *)(param_1 + 8));
  EndianSwap<float>((float *)(param_1 + 0xc));
  EndianSwap<float>((float *)(param_1 + 0x10));
  EndianSwap<float>((float *)(param_1 + 0x14));
  EndianSwap<float>((float *)(param_1 + 0x18));
  EndianSwap<float>((float *)(param_1 + 0x20));
  EndianSwap<float>((float *)(param_1 + 0x24));
  EndianSwap<float>((float *)(param_1 + 0x28));
  EndianSwap<float>((float *)(param_1 + 0x2c));
  EndianSwap<float>((float *)(param_1 + 0x30));
  EndianSwap<float>((float *)(param_1 + 0x34));
  EndianSwap<float>((float *)(param_1 + 0x38));
  EndianSwap<float>((float *)(param_1 + 0x3c));
  EndianSwap<float>((float *)(param_1 + 0x40));
  EndianSwap<float>((float *)(param_1 + 0x44));
  EndianSwap<float>((float *)(param_1 + 0x48));
  EndianSwap<float>((float *)(param_1 + 0x4c));
  EndianSwap<float>((float *)(param_1 + 0x50));
  EndianSwap<float>((float *)(param_1 + 0x54));
  EndianSwap<HGE::HGEColor>((HGEColor *)(param_1 + 0x58));
  EndianSwap<HGE::HGEColor>((HGEColor *)(param_1 + 0x68));
  EndianSwap<float>((float *)(param_1 + 0x78));
  EndianSwap<float>((float *)(param_1 + 0x7c));
  return;
}



/* 0x00085a40 ReaderHelper */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* ReaderHelper(sys::File&, unsigned char*, unsigned int) */

uint ReaderHelper(File *param_1,uchar *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = sys::File::Read((char *)param_1,(uint)param_2,SUB41(param_3,0));
  uVar2 = 0;
  if (cVar1 != '\0') {
    uVar2 = param_3;
  }
  return uVar2;
}



/* 0x000881f0 std::map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>::operator[] */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::map<std::string, HGE::HGEParticleSystemInfo2*, std::less<std::string >,
   std::allocator<std::pair<std::string const, HGE::HGEParticleSystemInfo2*> >
   >::operator[](std::string const&) */

map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
* __thiscall
std::
map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
::operator[](map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
             *this,string *param_1)

{
  int *piVar1;
  void *pvVar2;
  map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *pmVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *pmVar7;
  uint uVar8;
  map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *pmVar9;
  map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *pmVar10;
  size_t __n;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  void *__s2;
  map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *local_3c;
  void *local_34;
  undefined1 local_25;
  void *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x981f9;
  pmVar3 = this + 4;
  if (*(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
        **)(this + 8) ==
      (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
       *)0x0) {
LAB_00098508:
    FUN_002a50f0(&local_24,param_1);
    local_20 = 0;
    if (*(int *)(this + 0x14) != 0) {
      pmVar7 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                 **)(this + 0x10);
      uVar12 = *(uint *)((int)local_24 + -0xc);
      pvVar2 = *(void **)(pmVar7 + 0x10);
      uVar13 = *(uint *)((int)pvVar2 + -0xc);
      uVar8 = uVar13;
      if (uVar12 <= uVar13) {
        uVar8 = uVar12;
      }
      iVar4 = memcmp(pvVar2,local_24,uVar8);
      if (iVar4 == 0) {
        iVar4 = uVar13 - uVar12;
      }
      if (-1 < iVar4) goto LAB_00098569;
LAB_000984c4:
      local_3c = pmVar7;
      if (pmVar3 == local_3c) {
        uVar12 = 1;
      }
      else {
        uVar13 = *(uint *)((int)*(void **)(local_3c + 0x10) + -0xc);
        uVar12 = *(uint *)((int)local_24 + -0xc);
        uVar8 = uVar13;
        if (uVar12 <= uVar13) {
          uVar8 = uVar12;
        }
        uVar5 = memcmp(local_24,*(void **)(local_3c + 0x10),uVar8);
LAB_000984f2:
        uVar12 = uVar12 - uVar13;
        if (uVar5 != 0) {
          uVar12 = uVar5;
        }
        uVar12 = uVar12 >> 0x1f;
      }
      goto LAB_000983f3;
    }
LAB_00098569:
    pvVar2 = local_24;
    if (*(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
          **)(this + 8) ==
        (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
         *)0x0) {
      pmVar7 = pmVar3;
LAB_000986b9:
      if (*(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
            **)(this + 0xc) != pmVar7) {
        local_3c = (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                    *)FUN_0026a090(pmVar7);
        __s2 = *(void **)(local_3c + 0x10);
        uVar13 = *(uint *)((int)__s2 + -0xc);
        uVar12 = *(uint *)((int)local_24 + -0xc);
        local_34 = local_24;
        __n = uVar13;
        if (uVar12 <= uVar13) {
          __n = uVar12;
        }
        goto LAB_000986f5;
      }
LAB_00098709:
      if (pmVar7 != (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                     *)0x0) goto LAB_000984c4;
      local_3c = (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                  *)0x0;
    }
    else {
      uVar12 = *(uint *)((int)local_24 + -0xc);
      local_34 = local_24;
      pmVar7 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                 **)(this + 8);
      while( true ) {
        __s2 = *(void **)(pmVar7 + 0x10);
        uVar13 = *(uint *)((int)__s2 + -0xc);
        __n = uVar13;
        if (uVar12 <= uVar13) {
          __n = uVar12;
        }
        iVar4 = memcmp(pvVar2,__s2,__n);
        if (iVar4 == 0) {
          iVar4 = uVar12 - uVar13;
        }
        if (iVar4 < 0) {
          pmVar10 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                      **)(pmVar7 + 8);
        }
        else {
          pmVar10 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                      **)(pmVar7 + 0xc);
        }
        if (pmVar10 ==
            (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
             *)0x0) break;
        pmVar7 = pmVar10;
      }
      local_3c = pmVar7;
      if (iVar4 < 0) goto LAB_000986b9;
LAB_000986f5:
      iVar4 = memcmp(__s2,local_34,__n);
      if (iVar4 == 0) {
        iVar4 = uVar13 - uVar12;
      }
      if (iVar4 < 0) goto LAB_00098709;
    }
LAB_00098344:
    puVar11 = (undefined4 *)((int)local_24 + -0xc);
    if (puVar11 == &DAT_0034a938) goto LAB_000982a8;
  }
  else {
    pvVar2 = *(void **)param_1;
    uVar12 = *(uint *)((int)pvVar2 + -0xc);
    pmVar7 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
               **)(this + 8);
    local_3c = pmVar3;
    do {
      while( true ) {
        pmVar10 = pmVar7;
        uVar13 = *(uint *)((int)*(void **)(pmVar10 + 0x10) + -0xc);
        uVar8 = uVar13;
        if (uVar12 <= uVar13) {
          uVar8 = uVar12;
        }
        iVar4 = memcmp(*(void **)(pmVar10 + 0x10),pvVar2,uVar8);
        if (iVar4 == 0) {
          iVar4 = uVar13 - uVar12;
        }
        if (-1 < iVar4) break;
        pmVar7 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                   **)(pmVar10 + 0xc);
        if (*(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
              **)(pmVar10 + 0xc) ==
            (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
             *)0x0) goto LAB_0009826e;
      }
      pmVar7 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                 **)(pmVar10 + 8);
      local_3c = pmVar10;
    } while (*(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
               **)(pmVar10 + 8) !=
             (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
              *)0x0);
LAB_0009826e:
    if (pmVar3 == local_3c) goto LAB_00098508;
    uVar13 = *(uint *)((int)*(void **)(local_3c + 0x10) + -0xc);
    uVar8 = uVar13;
    if (uVar12 <= uVar13) {
      uVar8 = uVar12;
    }
    iVar4 = memcmp(pvVar2,*(void **)(local_3c + 0x10),uVar8);
    if (iVar4 == 0) {
      iVar4 = uVar12 - uVar13;
    }
    if (-1 < iVar4) goto LAB_000982a8;
    FUN_002a50f0(&local_24,param_1);
    local_34 = local_24;
    local_20 = 0;
    pvVar2 = *(void **)(local_3c + 0x10);
    uVar12 = *(uint *)((int)local_24 + -0xc);
    uVar13 = *(uint *)((int)pvVar2 + -0xc);
    uVar8 = uVar12;
    if (uVar13 <= uVar12) {
      uVar8 = uVar13;
    }
    uVar5 = memcmp(local_24,pvVar2,uVar8);
    uVar6 = uVar12 - uVar13;
    if (uVar5 != 0) {
      uVar6 = uVar5;
    }
    if (-1 < (int)uVar6) {
      iVar4 = memcmp(pvVar2,local_34,uVar8);
      if (iVar4 == 0) {
        iVar4 = uVar13 - uVar12;
      }
      if (-1 < iVar4) goto LAB_00098344;
      if (*(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
            **)(this + 0x10) != local_3c) {
        pmVar7 = (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                  *)FUN_0026a010(local_3c);
        uVar8 = *(uint *)((int)*(void **)(pmVar7 + 0x10) + -0xc);
        uVar6 = uVar12;
        if (uVar8 <= uVar12) {
          uVar6 = uVar8;
        }
        iVar4 = memcmp(local_34,*(void **)(pmVar7 + 0x10),uVar6);
        if (iVar4 == 0) {
          iVar4 = uVar12 - uVar8;
        }
        if (iVar4 < 0) {
          if (*(int *)(local_3c + 0xc) != 0) {
            local_3c = pmVar7;
            goto LAB_000983ea;
          }
          goto LAB_000984f2;
        }
        if (*(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
              **)(this + 8) ==
            (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
             *)0x0) {
          pmVar7 = pmVar3;
        }
        else {
          pmVar7 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                     **)(this + 8);
          while( true ) {
            __s2 = *(void **)(pmVar7 + 0x10);
            uVar13 = *(uint *)((int)__s2 + -0xc);
            __n = uVar12;
            if (uVar13 <= uVar12) {
              __n = uVar13;
            }
            iVar4 = memcmp(local_34,__s2,__n);
            if (iVar4 == 0) {
              iVar4 = uVar12 - uVar13;
            }
            if (iVar4 < 0) {
              pmVar10 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                          **)(pmVar7 + 8);
            }
            else {
              pmVar10 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                          **)(pmVar7 + 0xc);
            }
            if (pmVar10 ==
                (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                 *)0x0) break;
            pmVar7 = pmVar10;
          }
          local_3c = pmVar7;
          if (iVar4 >= 0) goto LAB_000986f5;
        }
        if (*(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
              **)(this + 0xc) != pmVar7) goto LAB_0009875e;
        goto LAB_00098709;
      }
      goto LAB_000984f2;
    }
    pmVar10 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                **)(this + 0xc);
    if (pmVar10 != local_3c) {
      pmVar7 = (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                *)FUN_0026a090(local_3c);
      uVar13 = *(uint *)((int)*(void **)(pmVar7 + 0x10) + -0xc);
      uVar8 = uVar12;
      if (uVar13 <= uVar12) {
        uVar8 = uVar13;
      }
      iVar4 = memcmp(*(void **)(pmVar7 + 0x10),local_34,uVar8);
      if (iVar4 == 0) {
        iVar4 = uVar13 - uVar12;
      }
      if (iVar4 < 0) {
        if (*(int *)(pmVar7 + 0xc) != 0) goto LAB_000983ea;
        goto LAB_000984c4;
      }
      if (*(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
            **)(this + 8) ==
          (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
           *)0x0) {
        pmVar7 = pmVar3;
LAB_0009877d:
        if (pmVar10 == pmVar7) goto LAB_00098709;
LAB_0009875e:
        local_3c = (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                    *)FUN_0026a090(pmVar7);
        __s2 = *(void **)(local_3c + 0x10);
        uVar13 = *(uint *)((int)__s2 + -0xc);
        __n = uVar12;
        if (uVar13 <= uVar12) {
          __n = uVar13;
        }
      }
      else {
        pmVar7 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                   **)(this + 8);
        while( true ) {
          __s2 = *(void **)(pmVar7 + 0x10);
          uVar13 = *(uint *)((int)__s2 + -0xc);
          __n = uVar12;
          if (uVar13 <= uVar12) {
            __n = uVar13;
          }
          iVar4 = memcmp(local_34,__s2,__n);
          if (iVar4 == 0) {
            iVar4 = uVar12 - uVar13;
          }
          if (iVar4 < 0) {
            pmVar9 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                       **)(pmVar7 + 8);
          }
          else {
            pmVar9 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                       **)(pmVar7 + 0xc);
          }
          if (pmVar9 == (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                         *)0x0) break;
          pmVar7 = pmVar9;
        }
        local_3c = pmVar7;
        if (iVar4 < 0) goto LAB_0009877d;
      }
      goto LAB_000986f5;
    }
LAB_000983ea:
    uVar12 = 1;
LAB_000983f3:
                    /* try { // try from 000983fa to 000983fe has its CatchHandler @ 000987af */
    pmVar7 = operator_new(0x18);
    if (pmVar7 + 0x10 !=
        (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
         *)0x0) {
                    /* try { // try from 00098415 to 00098419 has its CatchHandler @ 000987d0 */
      FUN_002a50f0(pmVar7 + 0x10,&local_24);
      *(undefined4 *)(pmVar7 + 0x14) = local_20;
    }
    FUN_0026a0d0(uVar12,pmVar7,local_3c,pmVar3);
    puVar11 = (undefined4 *)((int)local_24 + -0xc);
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
    local_3c = pmVar7;
    if (puVar11 == &DAT_0034a938) goto LAB_000982a8;
  }
  LOCK();
  piVar1 = (int *)((int)local_24 + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    FUN_002a3b30(puVar11,&local_25);
  }
LAB_000982a8:
  return local_3c + 0x14;
}



/* 0x00088800 std::_List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::_M_clear */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::_List_base<sys::Ref<sys::gfx::GfxSprite>, std::allocator<sys::Ref<sys::gfx::GfxSprite> >
   >::_M_clear() */

void __thiscall
std::_List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
_M_clear(_List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
         *this)

{
  int *piVar1;
  _List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *p_Var2;
  int iVar3;
  _List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *p_Var4;
  
  p_Var4 = *(_List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
             **)this;
  if (*(_List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> **)
       this != this) {
    while( true ) {
      piVar1 = *(int **)(p_Var4 + 8);
      p_Var2 = *(_List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
                 **)p_Var4;
      if (piVar1 != (int *)0x0) {
        iVar3 = piVar1[1];
        piVar1[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        *(int *)(p_Var4 + 8) = 0;
      }
      operator_delete(p_Var4);
      if (p_Var2 == this) break;
      p_Var4 = p_Var2;
    }
  }
  return;
}



/* 0x00088fb0 Singleton<HGE::HGEParticleManager>::InitStatics */

/* Singleton<HGE::HGEParticleManager>::InitStatics() */

void Singleton<HGE::HGEParticleManager>::InitStatics(void)

{
  return;
}



/* 0x00088fc0 Singleton<HGE::HGEParticleManager>::KillStatics */

/* Singleton<HGE::HGEParticleManager>::KillStatics() */

void Singleton<HGE::HGEParticleManager>::KillStatics(void)

{
  return;
}



/* 0x000894d0 math::TMatrix<float,4,4>::operator*= */

/* math::TMatrix<float, 4, 4>& math::TMatrix<float, 4,
   4>::TEMPNAMEPLACEHOLDERVALUE(math::TMatrix<float, 4, 4> const&) */

TMatrix * __thiscall math::TMatrix<float,4,4>::operator*=(TMatrix<float,4,4> *this,TMatrix *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x24);
  fVar5 = *(float *)(param_1 + 0x34);
  fVar6 = *(float *)(param_1 + 8);
  fVar7 = *(float *)(param_1 + 0x18);
  fVar8 = *(float *)(param_1 + 0x28);
  fVar9 = *(float *)param_1;
  fVar10 = *(float *)(param_1 + 0x10);
  fVar11 = *(float *)(param_1 + 0x38);
  fVar12 = *(float *)(param_1 + 0xc);
  fVar13 = *(float *)(param_1 + 0x1c);
  fVar14 = *(float *)(param_1 + 0x2c);
  fVar15 = *(float *)this;
  fVar16 = *(float *)(this + 8);
  fVar17 = *(float *)(this + 4);
  fVar18 = *(float *)(param_1 + 0x30);
  fVar19 = *(float *)(this + 0x18);
  fVar20 = *(float *)(this + 0x20);
  fVar21 = *(float *)(this + 0x24);
  fVar22 = *(float *)(this + 0x28);
  fVar23 = *(float *)(this + 0x30);
  fVar24 = *(float *)(this + 0x34);
  fVar25 = *(float *)(this + 0x38);
  fVar26 = *(float *)(param_1 + 0x3c);
  fVar27 = *(float *)(this + 0x10);
  fVar28 = *(float *)(this + 0x14);
  *(float *)this =
       fVar10 * fVar17 + fVar9 * fVar15 + *(float *)(this + 0xc) * fVar18 + fVar1 * fVar16;
  *(float *)(this + 4) =
       fVar3 * fVar17 + fVar2 * fVar15 + fVar5 * *(float *)(this + 0xc) + fVar4 * fVar16;
  *(float *)(this + 8) =
       fVar7 * fVar17 + fVar6 * fVar15 + fVar11 * *(float *)(this + 0xc) + fVar8 * fVar16;
  *(float *)(this + 0xc) =
       fVar17 * fVar13 + fVar15 * fVar12 + fVar26 * *(float *)(this + 0xc) + fVar16 * fVar14;
  *(float *)(this + 0x10) =
       fVar10 * fVar28 + fVar9 * fVar27 + *(float *)(this + 0x1c) * fVar18 + fVar1 * fVar19;
  *(float *)(this + 0x14) =
       fVar3 * fVar28 + fVar2 * fVar27 + *(float *)(this + 0x1c) * fVar5 + fVar4 * fVar19;
  *(float *)(this + 0x18) =
       fVar7 * fVar28 + fVar6 * fVar27 + *(float *)(this + 0x1c) * fVar11 + fVar19 * fVar8;
  *(float *)(this + 0x1c) =
       fVar28 * fVar13 + fVar27 * fVar12 + fVar26 * *(float *)(this + 0x1c) + fVar19 * fVar14;
  *(float *)(this + 0x20) =
       fVar21 * fVar10 + fVar9 * fVar20 + *(float *)(this + 0x2c) * fVar18 + fVar22 * fVar1;
  *(float *)(this + 0x24) =
       fVar21 * fVar3 + fVar20 * fVar2 + *(float *)(this + 0x2c) * fVar5 + fVar22 * fVar4;
  *(float *)(this + 0x28) =
       fVar21 * fVar7 + fVar20 * fVar6 + *(float *)(this + 0x2c) * fVar11 + fVar22 * fVar8;
  *(float *)(this + 0x2c) =
       fVar21 * fVar13 + fVar20 * fVar12 + *(float *)(this + 0x2c) * fVar26 + fVar22 * fVar14;
  *(float *)(this + 0x30) =
       fVar10 * fVar24 + fVar9 * fVar23 + *(float *)(this + 0x3c) * fVar18 + fVar1 * fVar25;
  *(float *)(this + 0x34) =
       fVar3 * fVar24 + fVar2 * fVar23 + *(float *)(this + 0x3c) * fVar5 + fVar4 * fVar25;
  *(float *)(this + 0x38) =
       fVar7 * fVar24 + fVar6 * fVar23 + *(float *)(this + 0x3c) * fVar11 + fVar8 * fVar25;
  *(float *)(this + 0x3c) =
       fVar13 * fVar24 + fVar12 * fVar23 + *(float *)(this + 0x3c) * fVar26 + fVar14 * fVar25;
  return (TMatrix *)this;
}



/* 0x00089d50 std::_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>::_M_erase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::_Rb_tree<std::string, std::pair<std::string const, HGE::HGEParticleSystemInfo2*>,
   std::_Select1st<std::pair<std::string const, HGE::HGEParticleSystemInfo2*> >,
   std::less<std::string >, std::allocator<std::pair<std::string const,
   HGE::HGEParticleSystemInfo2*> > >::_M_erase(std::_Rb_tree_node<std::pair<std::string const,
   HGE::HGEParticleSystemInfo2*> >*) */

void __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
::_M_erase(_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
           *this,_Rb_tree_node *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  _Rb_tree_node *p_Var5;
  void *pvVar6;
  void *local_48;
  void *local_44;
  void *local_40;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x99d59;
  if (param_1 != (_Rb_tree_node *)0x0) {
    while( true ) {
      local_40 = *(void **)(param_1 + 0xc);
      if (*(void **)(param_1 + 0xc) != (void *)0x0) {
        while( true ) {
          local_3c = *(void **)((int)local_40 + 0xc);
          if (*(void **)((int)local_40 + 0xc) != (void *)0x0) {
            while( true ) {
              local_38 = *(void **)((int)local_3c + 0xc);
              if (*(void **)((int)local_3c + 0xc) != (void *)0x0) {
                while( true ) {
                  local_34 = *(void **)((int)local_38 + 0xc);
                  if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
                    while( true ) {
                      local_30 = *(void **)((int)local_34 + 0xc);
                      if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
                        while( true ) {
                          local_44 = *(void **)((int)local_30 + 0xc);
                          if (*(void **)((int)local_30 + 0xc) != (void *)0x0) {
                            while( true ) {
                              local_48 = *(void **)((int)local_44 + 0xc);
                              if (local_48 != (void *)0x0) {
                                while( true ) {
                                  pvVar6 = *(void **)((int)local_48 + 0xc);
                                  if (*(void **)((int)local_48 + 0xc) != (void *)0x0) {
                                    while( true ) {
                                      _M_erase(this,*(_Rb_tree_node **)((int)pvVar6 + 0xc));
                                      pvVar4 = *(void **)((int)pvVar6 + 8);
                                      puVar1 = (undefined4 *)(*(int *)((int)pvVar6 + 0x10) + -0xc);
                                      if (puVar1 != &DAT_0034a938) {
                                        LOCK();
                                        piVar2 = (int *)(*(int *)((int)pvVar6 + 0x10) + -4);
                                        iVar3 = *piVar2;
                                        *piVar2 = *piVar2 + -1;
                                        UNLOCK();
                                        if (iVar3 < 1) {
                                          FUN_002a3b30(puVar1,local_1d);
                                        }
                                      }
                                      operator_delete(pvVar6);
                                      if (pvVar4 == (void *)0x0) break;
                                      pvVar6 = pvVar4;
                                    }
                                  }
                                  pvVar6 = *(void **)((int)local_48 + 8);
                                  puVar1 = (undefined4 *)(*(int *)((int)local_48 + 0x10) + -0xc);
                                  if (puVar1 != &DAT_0034a938) {
                                    LOCK();
                                    piVar2 = (int *)(*(int *)((int)local_48 + 0x10) + -4);
                                    iVar3 = *piVar2;
                                    *piVar2 = *piVar2 + -1;
                                    UNLOCK();
                                    if (iVar3 < 1) {
                                      FUN_002a3b30(puVar1,local_1d);
                                    }
                                  }
                                  operator_delete(local_48);
                                  if (pvVar6 == (void *)0x0) break;
                                  local_48 = pvVar6;
                                }
                              }
                              pvVar6 = *(void **)((int)local_44 + 8);
                              puVar1 = (undefined4 *)(*(int *)((int)local_44 + 0x10) + -0xc);
                              if (puVar1 != &DAT_0034a938) {
                                LOCK();
                                piVar2 = (int *)(*(int *)((int)local_44 + 0x10) + -4);
                                iVar3 = *piVar2;
                                *piVar2 = *piVar2 + -1;
                                UNLOCK();
                                if (iVar3 < 1) {
                                  FUN_002a3b30(puVar1,local_1d);
                                }
                              }
                              operator_delete(local_44);
                              if (pvVar6 == (void *)0x0) break;
                              local_44 = pvVar6;
                            }
                          }
                          pvVar6 = *(void **)((int)local_30 + 8);
                          puVar1 = (undefined4 *)(*(int *)((int)local_30 + 0x10) + -0xc);
                          if (puVar1 != &DAT_0034a938) {
                            LOCK();
                            piVar2 = (int *)(*(int *)((int)local_30 + 0x10) + -4);
                            iVar3 = *piVar2;
                            *piVar2 = *piVar2 + -1;
                            UNLOCK();
                            if (iVar3 < 1) {
                              FUN_002a3b30(puVar1,local_1d);
                            }
                          }
                          operator_delete(local_30);
                          if (pvVar6 == (void *)0x0) break;
                          local_30 = pvVar6;
                        }
                      }
                      pvVar6 = *(void **)((int)local_34 + 8);
                      puVar1 = (undefined4 *)(*(int *)((int)local_34 + 0x10) + -0xc);
                      if (puVar1 != &DAT_0034a938) {
                        LOCK();
                        piVar2 = (int *)(*(int *)((int)local_34 + 0x10) + -4);
                        iVar3 = *piVar2;
                        *piVar2 = *piVar2 + -1;
                        UNLOCK();
                        if (iVar3 < 1) {
                          FUN_002a3b30(puVar1,local_1d);
                        }
                      }
                      operator_delete(local_34);
                      if (pvVar6 == (void *)0x0) break;
                      local_34 = pvVar6;
                    }
                  }
                  pvVar6 = *(void **)((int)local_38 + 8);
                  puVar1 = (undefined4 *)(*(int *)((int)local_38 + 0x10) + -0xc);
                  if (puVar1 != &DAT_0034a938) {
                    LOCK();
                    piVar2 = (int *)(*(int *)((int)local_38 + 0x10) + -4);
                    iVar3 = *piVar2;
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (iVar3 < 1) {
                      FUN_002a3b30(puVar1,local_1d);
                    }
                  }
                  operator_delete(local_38);
                  if (pvVar6 == (void *)0x0) break;
                  local_38 = pvVar6;
                }
              }
              pvVar6 = *(void **)((int)local_3c + 8);
              puVar1 = (undefined4 *)(*(int *)((int)local_3c + 0x10) + -0xc);
              if (puVar1 != &DAT_0034a938) {
                LOCK();
                piVar2 = (int *)(*(int *)((int)local_3c + 0x10) + -4);
                iVar3 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar3 < 1) {
                  FUN_002a3b30(puVar1,local_1d);
                }
              }
              operator_delete(local_3c);
              if (pvVar6 == (void *)0x0) break;
              local_3c = pvVar6;
            }
          }
          pvVar6 = *(void **)((int)local_40 + 8);
          puVar1 = (undefined4 *)(*(int *)((int)local_40 + 0x10) + -0xc);
          if (puVar1 != &DAT_0034a938) {
            LOCK();
            piVar2 = (int *)(*(int *)((int)local_40 + 0x10) + -4);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              FUN_002a3b30(puVar1,local_1d);
            }
          }
          operator_delete(local_40);
          if (pvVar6 == (void *)0x0) break;
          local_40 = pvVar6;
        }
      }
      p_Var5 = *(_Rb_tree_node **)(param_1 + 8);
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x10) + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      operator_delete(param_1);
      if (p_Var5 == (_Rb_tree_node *)0x0) break;
      param_1 = p_Var5;
    }
  }
  return;
}



/* 0x0008a240 std::map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>::~map */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::map<std::string, HGE::HGEParticleSystemInfo2*, std::less<std::string >,
   std::allocator<std::pair<std::string const, HGE::HGEParticleSystemInfo2*> > >::~map() */

void __thiscall
std::
map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
::~map(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
       *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x9a249;
  pvVar5 = *(void **)(this + 8);
  if (*(void **)(this + 8) != (void *)0x0) {
    while( true ) {
      _Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
      ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                  *)this,*(_Rb_tree_node **)((int)pvVar5 + 0xc));
      pvVar4 = *(void **)((int)pvVar5 + 8);
      puVar1 = (undefined4 *)(*(int *)((int)pvVar5 + 0x10) + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(*(int *)((int)pvVar5 + 0x10) + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      operator_delete(pvVar5);
      if (pvVar4 == (void *)0x0) break;
      pvVar5 = pvVar4;
    }
  }
  return;
}



/* 0x0008a620 Loki::Private::AtExitFn */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::Private::AtExitFn() */

void Loki::Private::AtExitFn(void)

{
  void *pvVar1;
  int *piVar2;
  
  pvVar1 = (void *)pTrackerArray[1];
  piVar2 = *(int **)((int)pvVar1 + 8);
  FUN_0026a6e0(pvVar1);
  operator_delete(pvVar1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  if ((int *)*pTrackerArray == pTrackerArray) {
    operator_delete(pTrackerArray);
    pTrackerArray = (int *)0x0;
    return;
  }
  return;
}



/* 0x0008a690 Loki::Chunk::Reset */

/* Loki::Chunk::Reset(unsigned int, unsigned char) */

void __thiscall Loki::Chunk::Reset(Chunk *this,uint param_1,uchar param_2)

{
  uchar uVar1;
  undefined1 *puVar2;
  uchar uVar3;
  byte bVar4;
  uchar *puVar5;
  
  this[4] = (Chunk)0x0;
  this[5] = (Chunk)param_2;
  puVar2 = *(undefined1 **)this;
  if (param_2 != '\0') {
    *puVar2 = 1;
    uVar3 = '\x01';
    bVar4 = param_2 - 1 & 7;
    puVar5 = puVar2 + param_1;
    if (param_2 != '\x01') {
      if (bVar4 != 0) {
        if (bVar4 != 1) {
          if (bVar4 != 2) {
            if (bVar4 != 3) {
              if (bVar4 != 4) {
                if (bVar4 != 5) {
                  if (bVar4 != 6) {
                    *puVar5 = '\x02';
                    uVar3 = '\x02';
                    puVar5 = puVar5 + param_1;
                  }
                  uVar3 = uVar3 + '\x01';
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + param_1;
                }
                uVar3 = uVar3 + '\x01';
                *puVar5 = uVar3;
                puVar5 = puVar5 + param_1;
              }
              uVar3 = uVar3 + '\x01';
              *puVar5 = uVar3;
              puVar5 = puVar5 + param_1;
            }
            uVar3 = uVar3 + '\x01';
            *puVar5 = uVar3;
            puVar5 = puVar5 + param_1;
          }
          uVar3 = uVar3 + '\x01';
          *puVar5 = uVar3;
          puVar5 = puVar5 + param_1;
        }
        uVar3 = uVar3 + '\x01';
        *puVar5 = uVar3;
        puVar5 = puVar5 + param_1;
        if (uVar3 == param_2) {
          return;
        }
      }
      do {
        *puVar5 = uVar3 + '\x01';
        puVar5 = puVar5 + param_1;
        *puVar5 = uVar3 + '\x02';
        puVar5 = puVar5 + param_1;
        *puVar5 = uVar3 + '\x03';
        puVar5 = puVar5 + param_1;
        *puVar5 = uVar3 + '\x04';
        puVar5 = puVar5 + param_1;
        *puVar5 = uVar3 + '\x05';
        puVar5 = puVar5 + param_1;
        uVar1 = uVar3 + '\a';
        *puVar5 = uVar3 + '\x06';
        puVar5 = puVar5 + param_1;
        uVar3 = uVar3 + '\b';
        *puVar5 = uVar1;
        puVar5[param_1] = uVar3;
        puVar5 = puVar5 + param_1 + param_1;
      } while (uVar3 != param_2);
    }
  }
  return;
}



/* 0x0008a780 Loki::Chunk::Init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::Chunk::Init(unsigned int, unsigned char) */

bool __thiscall Loki::Chunk::Init(Chunk *this,uint param_1,uchar param_2)

{
  void *pvVar1;
  
  pvVar1 = malloc(param_2 * param_1);
  *(void **)this = pvVar1;
  if (pvVar1 != (void *)0x0) {
    Reset(this,param_1,param_2);
  }
  return pvVar1 != (void *)0x0;
}



/* 0x0008a7e0 Loki::Chunk::Release */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::Chunk::Release() */

void __thiscall Loki::Chunk::Release(Chunk *this)

{
  free(*(void **)this);
  return;
}



/* 0x0008a810 Loki::Chunk::Allocate */

/* Loki::Chunk::Allocate(unsigned int) */

Chunk * __thiscall Loki::Chunk::Allocate(Chunk *this,uint param_1)

{
  Chunk *pCVar1;
  
  if (this[5] == (Chunk)0x0) {
    return (Chunk *)0x0;
  }
  pCVar1 = (Chunk *)((byte)this[4] * param_1 + *(int *)this);
  this[4] = *pCVar1;
  this[5] = (Chunk)((char)this[5] + -1);
  return pCVar1;
}



/* 0x0008a840 Loki::Chunk::Deallocate */

/* Loki::Chunk::Deallocate(void*, unsigned int) */

void __thiscall Loki::Chunk::Deallocate(Chunk *this,void *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  *(Chunk *)param_1 = this[4];
  this[5] = (Chunk)((char)this[5] + '\x01');
  this[4] = SUB41((uint)((int)param_1 - iVar1) / param_2,0);
  return;
}



/* 0x0008a870 Loki::Chunk::IsCorrupt */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::Chunk::IsCorrupt(unsigned char, unsigned int, bool) const */

undefined4 __thiscall Loki::Chunk::IsCorrupt(Chunk *this,uchar param_1,uint param_2,bool param_3)

{
  Chunk CVar1;
  Chunk CVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  char cVar15;
  uint local_3c [10];
  undefined4 uStack_14;
  
  uStack_14 = 0x9a879;
  CVar1 = this[5];
  if ((byte)CVar1 <= param_1) {
    if (CVar1 == (Chunk)0x0) {
      return 0;
    }
    CVar2 = this[4];
    uVar5 = (uint)(byte)CVar2;
    if ((byte)CVar2 < param_1) {
      if (!param_3) {
        return 0;
      }
      iVar6 = *(int *)this;
      local_3c[0] = 0;
      cVar15 = '\0';
      local_3c[1] = 0;
      local_3c[2] = 0;
      local_3c[3] = 0;
      local_3c[4] = 0;
      local_3c[5] = 0;
      local_3c[6] = 0;
      local_3c[7] = 0;
      if (((byte)CVar1 - 1 & 1) == 0) goto LAB_0009a958;
      if (uVar5 == 0xff) {
LAB_0009aadf:
                    /* WARNING: Subroutine does not return */
        FUN_002a1ca0("bitset::set");
      }
      cVar15 = '\x01';
      local_3c[(byte)CVar2 >> 5] = local_3c[(byte)CVar2 >> 5] | 1 << ((byte)CVar2 & 0x1f);
      bVar3 = *(byte *)(param_2 * uVar5 + iVar6);
      while (bVar3 < param_1) {
        uVar5 = (uint)bVar3;
        if (0xfe < uVar5) {
LAB_0009aad1:
                    /* WARNING: Subroutine does not return */
          FUN_002a1ca0("bitset::test");
        }
        if ((local_3c[bVar3 >> 5] & 1 << (bVar3 & 0x1f)) != 0) {
          return 1;
        }
LAB_0009a958:
        if (uVar5 == 0xff) goto LAB_0009aadf;
        local_3c[uVar5 >> 5] = local_3c[uVar5 >> 5] | 1 << ((byte)uVar5 & 0x1f);
        if ((Chunk)(cVar15 + 1U) == CVar1) {
          iVar6 = __popcountsi2(local_3c[0]);
          iVar7 = __popcountsi2(local_3c[1]);
          iVar8 = __popcountsi2(local_3c[2]);
          iVar9 = __popcountsi2(local_3c[3]);
          iVar10 = __popcountsi2(local_3c[4]);
          iVar11 = __popcountsi2(local_3c[5]);
          iVar12 = __popcountsi2(local_3c[6]);
          iVar13 = __popcountsi2(local_3c[7]);
          iVar10 = iVar13 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10;
          return CONCAT31((int3)((uint)iVar10 >> 8),(uint)(byte)CVar1 != iVar12 + iVar11 + iVar10);
        }
        bVar4 = *(byte *)(param_2 * uVar5 + iVar6);
        if (param_1 <= bVar4) {
          return 1;
        }
        uVar5 = (uint)bVar4;
        if (0xfe < uVar5) goto LAB_0009aad1;
        uVar14 = 1 << (bVar4 & 0x1f);
        if ((local_3c[bVar4 >> 5] & uVar14) != 0) {
          return 1;
        }
        if (uVar5 == 0xff) goto LAB_0009aadf;
        bVar3 = *(byte *)(param_2 * uVar5 + iVar6);
        local_3c[bVar4 >> 5] = local_3c[bVar4 >> 5] | uVar14;
        cVar15 = cVar15 + '\x02';
      }
    }
  }
  return 1;
}



/* 0x0008aaf0 Loki::Chunk::IsBlockAvailable */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::Chunk::IsBlockAvailable(void*, unsigned char, unsigned int) const */

undefined4 __thiscall
Loki::Chunk::IsBlockAvailable(Chunk *this,void *param_1,uchar param_2,uint param_3)

{
  Chunk CVar1;
  Chunk CVar2;
  Chunk CVar3;
  int iVar4;
  Chunk CVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  Chunk CVar9;
  byte bVar10;
  char local_3f;
  uint local_3c [10];
  undefined4 uStack_14;
  
  uStack_14 = 0x9aaf9;
  CVar1 = this[5];
  if (CVar1 == (Chunk)0x0) {
    return 0;
  }
  iVar4 = *(int *)this;
  CVar9 = this[4];
  CVar5 = SUB41((uint)((int)param_1 - iVar4) / param_3,0);
  if (CVar9 != CVar5) {
    local_3f = '\0';
    local_3c[0] = 0;
    local_3c[1] = 0;
    local_3c[2] = 0;
    local_3c[3] = 0;
    bVar10 = (char)CVar1 - 1U & 3;
    local_3c[4] = 0;
    local_3c[5] = 0;
    local_3c[6] = 0;
    local_3c[7] = 0;
    if (bVar10 != 0) {
      if ((byte)CVar9 == 0xff) {
LAB_0009ad4b:
                    /* WARNING: Subroutine does not return */
        FUN_002a1ca0("bitset::set");
      }
      bVar7 = (byte)CVar9 & 0x1f;
      bVar8 = (byte)CVar9 >> 5;
      CVar9 = *(Chunk *)(param_3 * (byte)CVar9 + iVar4);
      local_3c[bVar8] = local_3c[bVar8] | 1 << bVar7;
      cVar6 = '\x01';
      local_3f = '\x01';
      if (CVar9 == CVar5) {
        return 1;
      }
      if (bVar10 != 1) {
        if (bVar10 != 2) {
          if ((byte)CVar9 == 0xff) goto LAB_0009ad4b;
          bVar8 = (byte)CVar9 & 0x1f;
          bVar10 = (byte)CVar9 >> 5;
          CVar9 = *(Chunk *)(param_3 * (byte)CVar9 + iVar4);
          local_3c[bVar10] = local_3c[bVar10] | 1 << bVar8;
          cVar6 = '\x02';
          if (CVar9 == CVar5) {
            return 1;
          }
        }
        if ((byte)CVar9 == 0xff) goto LAB_0009ad4b;
        bVar8 = (byte)CVar9 & 0x1f;
        bVar10 = (byte)CVar9 >> 5;
        local_3f = cVar6 + '\x01';
        CVar9 = *(Chunk *)(param_3 * (byte)CVar9 + iVar4);
        local_3c[bVar10] = local_3c[bVar10] | 1 << bVar8;
        if (CVar9 == CVar5) {
          return 1;
        }
      }
    }
    do {
      if ((byte)CVar9 == 0xff) goto LAB_0009ad4b;
      local_3c[(byte)CVar9 >> 5] = local_3c[(byte)CVar9 >> 5] | 1 << ((byte)CVar9 & 0x1f);
      if ((Chunk)(local_3f + '\x01') == CVar1) {
        return 0;
      }
      CVar9 = *(Chunk *)(param_3 * (byte)CVar9 + iVar4);
      if (CVar9 == CVar5) {
        return 1;
      }
      if ((byte)CVar9 == 0xff) goto LAB_0009ad4b;
      CVar2 = *(Chunk *)(param_3 * (byte)CVar9 + iVar4);
      local_3c[(byte)CVar9 >> 5] = local_3c[(byte)CVar9 >> 5] | 1 << ((byte)CVar9 & 0x1f);
      if (CVar2 == CVar5) {
        return 1;
      }
      if ((byte)CVar2 == 0xff) goto LAB_0009ad4b;
      CVar3 = *(Chunk *)(param_3 * (byte)CVar2 + iVar4);
      local_3c[(byte)CVar2 >> 5] = local_3c[(byte)CVar2 >> 5] | 1 << ((byte)CVar2 & 0x1f);
      if (CVar3 == CVar5) {
        return 1;
      }
      if ((byte)CVar3 == 0xff) goto LAB_0009ad4b;
      local_3f = local_3f + '\x04';
      CVar9 = *(Chunk *)(param_3 * (byte)CVar3 + iVar4);
      local_3c[(byte)CVar3 >> 5] = local_3c[(byte)CVar3 >> 5] | 1 << ((byte)CVar3 & 0x1f);
    } while (CVar9 != CVar5);
  }
  return 1;
}



/* 0x0008ad60 Loki::FixedAllocator::FixedAllocator */

/* Loki::FixedAllocator::FixedAllocator() */

void __thiscall Loki::FixedAllocator::FixedAllocator(FixedAllocator *this)

{
  *(undefined4 *)this = 0;
  this[4] = (FixedAllocator)0x0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}



/* 0x0008ada0 Loki::FixedAllocator::~FixedAllocator */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::FixedAllocator::~FixedAllocator() */

void __thiscall Loki::FixedAllocator::~FixedAllocator(FixedAllocator *this)

{
  Chunk *this_00;
  
  this_00 = *(Chunk **)(this + 8);
  if (this_00 != *(Chunk **)(this + 0xc)) {
    do {
                    /* try { // try from 0009adc3 to 0009adc7 has its CatchHandler @ 0009ade7 */
      Chunk::Release(this_00);
      this_00 = this_00 + 8;
    } while (this_00 != *(Chunk **)(this + 0xc));
    this_00 = *(Chunk **)(this + 8);
  }
  if (this_00 != (Chunk *)0x0) {
    operator_delete(this_00);
  }
  return;
}



/* 0x0008ae00 Loki::FixedAllocator::Initialize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::FixedAllocator::Initialize(unsigned int, unsigned int) */

void __thiscall Loki::FixedAllocator::Initialize(FixedAllocator *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2 / param_1;
  *(uint *)this = param_1;
  uVar2 = (uint)MaxObjectsPerChunk_;
  if ((uVar1 <= MaxObjectsPerChunk_) &&
     (uVar2 = (uint)MinObjectsPerChunk_, MinObjectsPerChunk_ <= uVar1)) {
    uVar2 = uVar1;
  }
  this[4] = SUB41(uVar2,0);
  return;
}



/* 0x0008ae40 Loki::FixedAllocator::CountEmptyChunks */

/* Loki::FixedAllocator::CountEmptyChunks() const */

bool __thiscall Loki::FixedAllocator::CountEmptyChunks(FixedAllocator *this)

{
  return *(int *)(this + 0x1c) != 0;
}



/* 0x0008ae50 Loki::FixedAllocator::IsCorrupt */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::FixedAllocator::IsCorrupt() const */

uint __thiscall Loki::FixedAllocator::IsCorrupt(FixedAllocator *this)

{
  Chunk *pCVar1;
  Chunk *this_00;
  uint uVar2;
  char cVar3;
  FixedAllocator FVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  Chunk *this_01;
  
  pCVar1 = *(Chunk **)(this + 0xc);
  this_00 = *(Chunk **)(this + 8);
  iVar5 = CountEmptyChunks(this);
  if (pCVar1 == this_00) {
    if (((iVar5 == 0) && (*(int *)(this + 0x18) == 0)) && (*(int *)(this + 0x14) == 0)) {
      return (uint)(*(int *)(this + 0x1c) != 0);
    }
  }
  else {
    uVar6 = *(uint *)(this + 8);
    if (this_00 < pCVar1) {
      uVar7 = *(int *)(this + 0xc) - 8;
      if (((*(uint *)(this + 0x18) <= uVar7) && (*(uint *)(this + 0x14) <= uVar7)) &&
         ((uVar6 <= *(uint *)(this + 0x18) && (uVar6 <= *(uint *)(this + 0x14))))) {
        if (iVar5 == 0) {
          if (*(int *)(this + 0x1c) != 0) {
            return 1;
          }
          FVar4 = this[4];
        }
        else {
          if (iVar5 != 1) {
            return 1;
          }
          uVar2 = *(uint *)(this + 0x1c);
          if (uVar2 == 0) {
            return 1;
          }
          if (uVar7 < uVar2) {
            return 1;
          }
          if (uVar2 < uVar6) {
            return 1;
          }
          FVar4 = this[4];
          if (FVar4 != *(FixedAllocator *)(uVar2 + 5)) {
            return 1;
          }
        }
        uVar6 = (uint)(pCVar1 + (-8 - (int)this_00)) >> 3 & 3;
        this_01 = this_00;
        if (uVar6 != 0) {
          cVar3 = Chunk::IsCorrupt(this_00,(uchar)FVar4,*(uint *)this,true);
          if (cVar3 != '\0') {
            return 1;
          }
          this_01 = this_00 + 8;
          FVar4 = this[4];
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              cVar3 = Chunk::IsCorrupt(this_01,(uchar)FVar4,*(uint *)this,true);
              if (cVar3 != '\0') {
                return 1;
              }
              FVar4 = this[4];
              this_01 = this_00 + 0x10;
            }
            cVar3 = Chunk::IsCorrupt(this_01,(uchar)FVar4,*(uint *)this,true);
            if (cVar3 != '\0') {
              return 1;
            }
            FVar4 = this[4];
            this_01 = this_01 + 8;
          }
        }
        while (uVar6 = Chunk::IsCorrupt(this_01,(uchar)FVar4,*(uint *)this,true),
              (char)uVar6 == '\0') {
          if (pCVar1 == this_01 + 8) {
            return uVar6;
          }
          cVar3 = Chunk::IsCorrupt(this_01 + 8,(uchar)this[4],*(uint *)this,true);
          if (cVar3 != '\0') {
            return 1;
          }
          cVar3 = Chunk::IsCorrupt(this_01 + 0x10,(uchar)this[4],*(uint *)this,true);
          if (cVar3 != '\0') {
            return 1;
          }
          cVar3 = Chunk::IsCorrupt(this_01 + 0x18,(uchar)this[4],*(uint *)this,true);
          if (cVar3 != '\0') {
            return 1;
          }
          FVar4 = this[4];
          this_01 = this_01 + 0x20;
        }
      }
    }
  }
  return 1;
}



/* 0x0008b090 Loki::FixedAllocator::HasBlock */

/* Loki::FixedAllocator::HasBlock(void*) const */

uint * __thiscall Loki::FixedAllocator::HasBlock(FixedAllocator *this,void *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = *(uint **)(this + 8);
  puVar2 = *(uint **)(this + 0xc);
  iVar5 = (uint)(byte)this[4] * *(int *)this;
  if (puVar1 != puVar2) {
    uVar4 = (uint)((int)puVar2 + (-8 - (int)puVar1)) >> 3 & 7;
    if (((void *)*puVar1 <= param_1) && (param_1 < (void *)((int)*puVar1 + iVar5))) {
      return puVar1;
    }
    puVar3 = puVar1 + 2;
    if (puVar2 != puVar3) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    if (((void *)*puVar3 <= param_1) && (param_1 < (void *)((int)*puVar3 + iVar5)))
                    {
                      return puVar3;
                    }
                    puVar3 = puVar1 + 4;
                  }
                  if (((void *)*puVar3 <= param_1) && (param_1 < (void *)((int)*puVar3 + iVar5))) {
                    return puVar3;
                  }
                  puVar3 = puVar3 + 2;
                }
                if (((void *)*puVar3 <= param_1) && (param_1 < (void *)((int)*puVar3 + iVar5))) {
                  return puVar3;
                }
                puVar3 = puVar3 + 2;
              }
              if (((void *)*puVar3 <= param_1) && (param_1 < (void *)((int)*puVar3 + iVar5))) {
                return puVar3;
              }
              puVar3 = puVar3 + 2;
            }
            if (((void *)*puVar3 <= param_1) && (param_1 < (void *)((int)*puVar3 + iVar5))) {
              return puVar3;
            }
            puVar3 = puVar3 + 2;
          }
          if (((void *)*puVar3 <= param_1) && (param_1 < (void *)((int)*puVar3 + iVar5))) {
            return puVar3;
          }
          puVar3 = puVar3 + 2;
        }
        if (((void *)*puVar3 <= param_1) && (param_1 < (void *)((int)*puVar3 + iVar5))) {
          return puVar3;
        }
        puVar3 = puVar3 + 2;
        if (puVar2 == puVar3) {
          return (uint *)0x0;
        }
      }
      do {
        if (((void *)*puVar3 <= param_1) && (param_1 < (void *)((int)*puVar3 + iVar5))) {
          return puVar3;
        }
        if (((void *)puVar3[2] <= param_1) && (param_1 < (void *)((int)puVar3[2] + iVar5))) {
          return puVar3 + 2;
        }
        if (((void *)puVar3[4] <= param_1) && (param_1 < (void *)((int)puVar3[4] + iVar5))) {
          return puVar3 + 4;
        }
        if (((void *)puVar3[6] <= param_1) && (param_1 < (void *)((int)puVar3[6] + iVar5))) {
          return puVar3 + 6;
        }
        if (((void *)puVar3[8] <= param_1) && (param_1 < (void *)((int)puVar3[8] + iVar5))) {
          return puVar3 + 8;
        }
        if (((void *)puVar3[10] <= param_1) && (param_1 < (void *)((int)puVar3[10] + iVar5))) {
          return puVar3 + 10;
        }
        if (((void *)puVar3[0xc] <= param_1) && (param_1 < (void *)((int)puVar3[0xc] + iVar5))) {
          return puVar3 + 0xc;
        }
        if (((void *)puVar3[0xe] <= param_1) && (param_1 < (void *)((int)puVar3[0xe] + iVar5))) {
          return puVar3 + 0xe;
        }
        puVar3 = puVar3 + 0x10;
      } while (puVar2 != puVar3);
    }
  }
  return (uint *)0x0;
}



/* 0x0008b270 Loki::FixedAllocator::TrimEmptyChunk */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::FixedAllocator::TrimEmptyChunk() */

undefined4 __thiscall Loki::FixedAllocator::TrimEmptyChunk(FixedAllocator *this)

{
  Chunk CVar1;
  Chunk CVar2;
  Chunk *pCVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  pCVar3 = *(Chunk **)(this + 0x1c);
  if (pCVar3 == (Chunk *)0x0) {
    return 0;
  }
  iVar4 = *(int *)(this + 0xc);
  if (pCVar3 != (Chunk *)(iVar4 + -8)) {
    CVar1 = pCVar3[4];
    uVar5 = *(undefined4 *)pCVar3;
    *(undefined4 *)pCVar3 = *(undefined4 *)(iVar4 + -8);
    CVar2 = pCVar3[5];
    *(undefined2 *)(pCVar3 + 4) = *(undefined2 *)(iVar4 + -4);
    *(undefined4 *)(iVar4 + -8) = uVar5;
    *(Chunk *)(iVar4 + -3) = CVar2;
    *(Chunk *)(iVar4 + -4) = CVar1;
  }
  Chunk::Release((Chunk *)(iVar4 + -8));
  iVar6 = *(int *)(this + 0xc);
  iVar4 = iVar6 + -8;
  *(int *)(this + 0xc) = iVar4;
  if (iVar4 == *(int *)(this + 8)) {
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
  }
  else {
    if (*(int *)(this + 0x18) == *(int *)(this + 0x1c)) {
      *(int *)(this + 0x18) = *(int *)(this + 8);
      iVar4 = *(int *)(this + 0x14);
    }
    else {
      iVar4 = *(int *)(this + 0x14);
    }
    if (*(int *)(this + 0x1c) == iVar4) {
      *(int *)(this + 0x14) = iVar6 + -0x10;
    }
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return 1;
}



/* 0x0008b340 Loki::FixedAllocator::TrimChunkList */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::FixedAllocator::TrimChunkList() */

undefined4 __thiscall Loki::FixedAllocator::TrimChunkList(FixedAllocator *this)

{
  void *__src;
  uint uVar1;
  int iVar2;
  size_t __n;
  void *__dest;
  
  __src = *(void **)(this + 8);
  uVar1 = *(int *)(this + 0xc) - (int)__src >> 3;
  if (uVar1 == *(int *)(this + 0x10) - (int)__src >> 3) {
    return 0;
  }
  if (uVar1 == 0) {
    iVar2 = 0;
    __n = 0;
    uVar1 = 0;
    __dest = (void *)0x0;
  }
  else {
    if (0x1fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_002a18f0();
    }
    uVar1 = uVar1 << 3;
    __dest = operator_new(uVar1);
    __src = *(void **)(this + 8);
    iVar2 = *(int *)(this + 0xc) - (int)__src >> 3;
    __n = iVar2 * 8;
  }
  if (iVar2 != 0) {
    memmove(__dest,__src,__n);
    __src = *(void **)(this + 8);
  }
  *(void **)(this + 8) = __dest;
  *(size_t *)(this + 0xc) = (int)__dest + __n;
  *(uint *)(this + 0x10) = uVar1 + (int)__dest;
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  return 1;
}



/* 0x0008b410 Loki::FixedAllocator::MakeNewChunk */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::FixedAllocator::MakeNewChunk() */

undefined4 __thiscall Loki::FixedAllocator::MakeNewChunk(FixedAllocator *this)

{
  undefined4 *puVar1;
  undefined4 *__src;
  uint uVar2;
  char cVar3;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  size_t __n;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x9b419;
  pvVar4 = *(void **)(this + 8);
  uVar8 = *(int *)(this + 0xc) - (int)pvVar4 >> 3;
  if (uVar8 != *(int *)(this + 0x10) - (int)pvVar4 >> 3) goto LAB_0009b43e;
  if (uVar8 == 0) {
    uVar5 = 0x40;
LAB_0009b4e2:
    pvVar6 = operator_new(uVar5);
  }
  else {
    uVar2 = uVar8 * 2;
    if (0x1fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_002a1bf0("vector::reserve");
    }
    if (uVar2 <= uVar8) goto LAB_0009b43e;
    pvVar6 = (void *)0x0;
    uVar5 = 0;
    if (uVar2 != 0) {
      uVar5 = uVar8 << 4;
      goto LAB_0009b4e2;
    }
  }
  __n = 0;
  if (uVar8 != 0) {
    __n = uVar8 << 3;
    memmove(pvVar6,pvVar4,__n);
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  *(void **)(this + 8) = pvVar6;
  *(size_t *)(this + 0xc) = __n + (int)pvVar6;
  *(uint *)(this + 0x10) = uVar5 + (int)pvVar6;
LAB_0009b43e:
  cVar3 = Chunk::Init((Chunk *)&local_24,*(uint *)this,(uchar)this[4]);
  if (cVar3 == '\0') {
    return 0;
  }
  __src = *(undefined4 **)(this + 0xc);
  if (__src == *(undefined4 **)(this + 0x10)) {
    uVar8 = (int)__src - *(int *)(this + 8) >> 3;
    if (uVar8 == 0) {
      uVar5 = 1;
    }
    else {
      uVar2 = uVar8 * 2;
      uVar5 = 0x1fffffff;
      if ((uVar8 <= uVar2) && (uVar2 < 0x20000000)) {
        uVar5 = uVar2;
      }
    }
    pvVar4 = operator_new(uVar5 * 8);
    puVar1 = (undefined4 *)((int)pvVar4 + uVar8 * 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_24;
      puVar1[1] = local_20;
    }
    iVar7 = (int)__src - (int)*(void **)(this + 8) >> 3;
    if (iVar7 != 0) {
      memmove(pvVar4,*(void **)(this + 8),iVar7 * 8);
    }
    pvVar6 = (void *)((int)pvVar4 + iVar7 * 8 + 8);
    iVar7 = *(int *)(this + 0xc) - (int)__src >> 3;
    if (iVar7 != 0) {
      memmove(pvVar6,__src,iVar7 * 8);
    }
    pvVar6 = (void *)((int)pvVar6 + iVar7 * 8);
    if (*(void **)(this + 8) != (void *)0x0) {
      operator_delete(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar4;
    *(void **)(this + 0xc) = pvVar6;
    *(void **)(this + 0x10) = (void *)(uVar5 * 8 + (int)pvVar4);
  }
  else {
    if (__src == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      *__src = local_24;
      __src[1] = local_20;
      iVar7 = *(int *)(this + 0xc);
    }
    pvVar4 = *(void **)(this + 8);
    pvVar6 = (void *)(iVar7 + 8);
    *(void **)(this + 0xc) = pvVar6;
  }
  *(void **)(this + 0x18) = pvVar4;
  *(int *)(this + 0x14) = (int)pvVar6 + -8;
  return 1;
}



/* 0x0008b670 Loki::FixedAllocator::Allocate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::FixedAllocator::Allocate() */

undefined4 __thiscall Loki::FixedAllocator::Allocate(FixedAllocator *this)

{
  Chunk CVar1;
  Chunk *pCVar2;
  Chunk *pCVar3;
  char cVar4;
  undefined4 uVar5;
  Chunk *this_00;
  uint uVar6;
  Chunk *pCVar7;
  Chunk *pCVar8;
  
  this_00 = *(Chunk **)(this + 0x14);
  if ((this_00 != (Chunk *)0x0) && (this_00[5] != (Chunk)0x0)) {
    if (this_00 == *(Chunk **)(this + 0x1c)) {
      *(undefined4 *)(this + 0x1c) = 0;
    }
    goto LAB_0009b6a4;
  }
  this_00 = *(Chunk **)(this + 0x1c);
  if (this_00 != (Chunk *)0x0) {
    *(Chunk **)(this + 0x14) = this_00;
    *(undefined4 *)(this + 0x1c) = 0;
    goto LAB_0009b6a4;
  }
  pCVar2 = *(Chunk **)(this + 8);
  pCVar3 = *(Chunk **)(this + 0xc);
  if (pCVar3 == pCVar2) {
LAB_0009b7d0:
    cVar4 = MakeNewChunk(this);
    if (cVar4 == '\0') {
      return 0;
    }
    this_00 = *(Chunk **)(this + 0x14);
    goto LAB_0009b6a4;
  }
  this_00 = pCVar2;
  if (pCVar2[5] == (Chunk)0x0) {
    this_00 = pCVar2 + 8;
    uVar6 = (uint)((int)pCVar3 - (int)this_00) >> 3 & 7;
    pCVar7 = this_00;
    if (uVar6 == 0) goto LAB_0009b76e;
    pCVar7 = pCVar2 + 0x10;
    if (pCVar2[0xd] == (Chunk)0x0) {
      if (uVar6 == 1) goto LAB_0009b76e;
      pCVar8 = pCVar7;
      if (uVar6 == 2) {
LAB_0009b763:
        CVar1 = pCVar8[5];
        pCVar7 = pCVar8 + 8;
        while (this_00 = pCVar8, CVar1 == (Chunk)0x0) {
LAB_0009b76e:
          if (pCVar3 == pCVar7) goto LAB_0009b7d0;
          this_00 = pCVar7;
          if (((((pCVar7[5] != (Chunk)0x0) || (this_00 = pCVar7 + 8, pCVar7[0xd] != (Chunk)0x0)) ||
               ((this_00 = pCVar7 + 0x10, pCVar7[0x15] != (Chunk)0x0 ||
                ((this_00 = pCVar7 + 0x18, pCVar7[0x1d] != (Chunk)0x0 ||
                 (this_00 = pCVar7 + 0x20, pCVar7[0x25] != (Chunk)0x0)))))) ||
              (this_00 = pCVar7 + 0x28, pCVar7[0x2d] != (Chunk)0x0)) ||
             (pCVar8 = pCVar7 + 0x38, this_00 = pCVar7 + 0x30, pCVar7[0x35] != (Chunk)0x0)) break;
          CVar1 = pCVar7[0x3d];
          pCVar7 = pCVar7 + 0x40;
        }
      }
      else if (uVar6 == 3) {
LAB_0009b758:
        pCVar8 = pCVar7 + 8;
        this_00 = pCVar7;
        if (pCVar7[5] == (Chunk)0x0) goto LAB_0009b763;
      }
      else if ((uVar6 == 4) ||
              (((uVar6 == 5 ||
                (((uVar6 == 6 ||
                  (pCVar8 = pCVar2 + 0x18, this_00 = pCVar7, pCVar2[0x15] == (Chunk)0x0)) &&
                 (pCVar7 = pCVar8 + 8, this_00 = pCVar8, pCVar8[5] == (Chunk)0x0)))) &&
               (pCVar8 = pCVar7 + 8, this_00 = pCVar7, pCVar7[5] == (Chunk)0x0)))) {
        pCVar7 = pCVar8 + 8;
        if (pCVar8[5] == (Chunk)0x0) goto LAB_0009b758;
        this_00 = pCVar8;
      }
    }
  }
  *(Chunk **)(this + 0x14) = this_00;
LAB_0009b6a4:
  uVar5 = Chunk::Allocate(this_00,*(uint *)this);
  return uVar5;
}



/* 0x0008b7f0 Loki::FixedAllocator::VicinityFind */

/* Loki::FixedAllocator::VicinityFind(void*) const */

uint * __thiscall Loki::FixedAllocator::VicinityFind(FixedAllocator *this,void *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)(this + 0xc);
  if (puVar1 == *(uint **)(this + 8)) {
    return (uint *)0x0;
  }
  puVar2 = *(uint **)(this + 0x18);
  puVar3 = (uint *)0x0;
  if (puVar2 + 2 != puVar1) {
    puVar3 = puVar2 + 2;
  }
LAB_0009b820:
  if (puVar2 == (uint *)0x0) goto LAB_0009b838;
  if (((void *)*puVar2 <= param_1) &&
     (param_1 < (void *)((int)*puVar2 + (uint)(byte)this[4] * *(int *)this))) {
    return puVar2;
  }
  if (puVar2 != *(uint **)(this + 8)) {
    puVar2 = puVar2 + -2;
    goto LAB_0009b838;
  }
  puVar2 = (uint *)0x0;
  if (puVar3 == (uint *)0x0) {
    return (uint *)0x0;
  }
  goto LAB_0009b83c;
LAB_0009b838:
  if (puVar3 != (uint *)0x0) {
LAB_0009b83c:
    if (((void *)*puVar3 <= param_1) &&
       (param_1 < (void *)((int)*puVar3 + (uint)(byte)this[4] * *(int *)this))) {
      return puVar3;
    }
    puVar3 = puVar3 + 2;
    if (puVar3 == puVar1) {
      if (puVar2 == (uint *)0x0) {
        return (uint *)0x0;
      }
      puVar3 = (uint *)0x0;
    }
  }
  goto LAB_0009b820;
}



/* 0x0008b880 Loki::FixedAllocator::DoDeallocate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::FixedAllocator::DoDeallocate(void*) */

void __thiscall Loki::FixedAllocator::DoDeallocate(FixedAllocator *this,void *param_1)

{
  Chunk *this_00;
  Chunk CVar1;
  Chunk *pCVar2;
  int iVar3;
  undefined4 uVar4;
  Chunk *pCVar5;
  
  Chunk::Deallocate(*(Chunk **)(this + 0x18),param_1,*(uint *)this);
  pCVar5 = *(Chunk **)(this + 0x18);
  if (*(Chunk *)(this + 4) != pCVar5[5]) {
    return;
  }
  pCVar2 = *(Chunk **)(this + 0x1c);
  if (pCVar2 != (Chunk *)0x0) {
    iVar3 = *(int *)(this + 0xc);
    this_00 = (Chunk *)(iVar3 + -8);
    if (pCVar5 == this_00) {
      *(Chunk **)(this + 0x18) = pCVar2;
    }
    else if (pCVar2 != this_00) {
      uVar4 = *(undefined4 *)pCVar2;
      CVar1 = pCVar2[4];
      *(undefined4 *)pCVar2 = *(undefined4 *)(iVar3 + -8);
      *(undefined2 *)(pCVar2 + 4) = *(undefined2 *)(iVar3 + -4);
      *(Chunk *)(iVar3 + -3) = pCVar2[5];
      *(undefined4 *)(iVar3 + -8) = uVar4;
      *(Chunk *)(iVar3 + -4) = CVar1;
    }
    Chunk::Release(this_00);
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + -8;
    if ((*(Chunk **)(this + 0x14) != this_00) && ((*(Chunk **)(this + 0x14))[5] != (Chunk)0x0)) {
      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x18);
      return;
    }
    pCVar5 = *(Chunk **)(this + 0x18);
    *(Chunk **)(this + 0x14) = pCVar5;
  }
  *(Chunk **)(this + 0x1c) = pCVar5;
  return;
}



/* 0x0008b950 Loki::FixedAllocator::Deallocate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::FixedAllocator::Deallocate(void*, Loki::Chunk*) */

undefined4 __thiscall
Loki::FixedAllocator::Deallocate(FixedAllocator *this,void *param_1,Chunk *param_2)

{
  if ((param_2 == (Chunk *)0x0) &&
     (param_2 = (Chunk *)VicinityFind(this,param_1), param_2 == (Chunk *)0x0)) {
    return 0;
  }
  *(Chunk **)(this + 0x18) = param_2;
  DoDeallocate(this,param_1);
  return 1;
}



/* 0x0008b9b0 Loki::DefaultAllocator */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::DefaultAllocator(unsigned int, bool) */

void Loki::DefaultAllocator(uint param_1,bool param_2)

{
  malloc(param_1);
  return;
}



/* 0x0008b9e0 Loki::DefaultDeallocator */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::DefaultDeallocator(void*) */

void Loki::DefaultDeallocator(void *param_1)

{
  free(param_1);
  return;
}



/* 0x0008ba10 Loki::SmallObjAllocator::SmallObjAllocator */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::SmallObjAllocator::SmallObjAllocator(unsigned int, unsigned int, unsigned int) */

void __thiscall
Loki::SmallObjAllocator::SmallObjAllocator
          (SmallObjAllocator *this,uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  FixedAllocator *this_00;
  uint uVar4;
  int iVar5;
  int iVar6;
  FixedAllocator *local_30;
  
  *(undefined4 *)this = 0;
  *(uint *)(this + 8) = param_3;
  *(uint *)(this + 4) = param_2;
  uVar1 = ((param_2 + param_3) - 1) / param_3;
  uVar2 = 0xffffffff;
  if (uVar1 < 0x3f80001) {
    uVar2 = uVar1 * 0x20 + 4;
  }
  puVar3 = operator_new__(uVar2);
  local_30 = (FixedAllocator *)(puVar3 + 1);
  *puVar3 = uVar1;
  if (uVar1 - 1 != 0xffffffff) {
    uVar2 = uVar1 - 1 & 7;
                    /* try { // try from 0009ba9d to 0009bbcb has its CatchHandler @ 0009bed8 */
    FixedAllocator::FixedAllocator(local_30);
    iVar6 = uVar1 - 2;
    this_00 = (FixedAllocator *)(puVar3 + 9);
    if (iVar6 != -1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    FixedAllocator::FixedAllocator(this_00);
                    this_00 = (FixedAllocator *)(puVar3 + 0x11);
                    iVar6 = uVar1 - 3;
                  }
                  FixedAllocator::FixedAllocator(this_00);
                  this_00 = this_00 + 0x20;
                  iVar6 = iVar6 + -1;
                }
                FixedAllocator::FixedAllocator(this_00);
                this_00 = this_00 + 0x20;
                iVar6 = iVar6 + -1;
              }
              FixedAllocator::FixedAllocator(this_00);
              this_00 = this_00 + 0x20;
              iVar6 = iVar6 + -1;
            }
            FixedAllocator::FixedAllocator(this_00);
            this_00 = this_00 + 0x20;
            iVar6 = iVar6 + -1;
          }
          FixedAllocator::FixedAllocator(this_00);
          this_00 = this_00 + 0x20;
          iVar6 = iVar6 + -1;
        }
        FixedAllocator::FixedAllocator(this_00);
        iVar6 = iVar6 + -1;
        this_00 = this_00 + 0x20;
        if (iVar6 == -1) goto LAB_0009bbde;
      }
      do {
        FixedAllocator::FixedAllocator(this_00);
        FixedAllocator::FixedAllocator(this_00 + 0x20);
        FixedAllocator::FixedAllocator(this_00 + 0x40);
        FixedAllocator::FixedAllocator(this_00 + 0x60);
        FixedAllocator::FixedAllocator(this_00 + 0x80);
        FixedAllocator::FixedAllocator(this_00 + 0xa0);
        FixedAllocator::FixedAllocator(this_00 + 0xc0);
        FixedAllocator::FixedAllocator(this_00 + 0xe0);
        iVar6 = iVar6 + -8;
        this_00 = this_00 + 0x100;
      } while (iVar6 != -1);
    }
  }
LAB_0009bbde:
  *(FixedAllocator **)this = local_30;
  iVar6 = 0;
  if (uVar1 == 0) {
    return;
  }
  uVar4 = uVar1 - 1 & 7;
  uVar2 = param_3;
  if (uVar4 != 0) {
    iVar6 = 1;
    FixedAllocator::Initialize(local_30,param_3,param_1);
    local_30 = *(FixedAllocator **)this;
    uVar2 = param_3 * 2;
    if (uVar4 != 1) {
      if (uVar4 != 2) {
        if (uVar4 != 3) {
          if (uVar4 != 4) {
            if (uVar4 != 5) {
              if (uVar4 != 6) {
                iVar6 = 2;
                FixedAllocator::Initialize(local_30 + 0x20,uVar2,param_1);
                uVar2 = param_3 * 3;
                local_30 = *(FixedAllocator **)this;
              }
              iVar5 = iVar6 * 0x20;
              iVar6 = iVar6 + 1;
              FixedAllocator::Initialize(local_30 + iVar5,uVar2,param_1);
              uVar2 = uVar2 + param_3;
              local_30 = *(FixedAllocator **)this;
            }
            iVar5 = iVar6 * 0x20;
            iVar6 = iVar6 + 1;
            FixedAllocator::Initialize(local_30 + iVar5,uVar2,param_1);
            uVar2 = uVar2 + param_3;
            local_30 = *(FixedAllocator **)this;
          }
          iVar5 = iVar6 * 0x20;
          iVar6 = iVar6 + 1;
          FixedAllocator::Initialize(local_30 + iVar5,uVar2,param_1);
          uVar2 = uVar2 + param_3;
          local_30 = *(FixedAllocator **)this;
        }
        iVar5 = iVar6 * 0x20;
        iVar6 = iVar6 + 1;
        FixedAllocator::Initialize(local_30 + iVar5,uVar2,param_1);
        uVar2 = uVar2 + param_3;
        local_30 = *(FixedAllocator **)this;
      }
      iVar5 = iVar6 * 0x20;
      iVar6 = iVar6 + 1;
      FixedAllocator::Initialize(local_30 + iVar5,uVar2,param_1);
      uVar2 = uVar2 + param_3;
      local_30 = *(FixedAllocator **)this;
    }
  }
  while( true ) {
    FixedAllocator::Initialize(local_30 + iVar6 * 0x20,uVar2,param_1);
    if (iVar6 + 1U == uVar1) break;
    FixedAllocator::Initialize
              ((FixedAllocator *)((iVar6 + 1U) * 0x20 + *(int *)this),uVar2 + param_3,param_1);
    uVar2 = uVar2 + param_3 + param_3;
    FixedAllocator::Initialize((FixedAllocator *)((iVar6 + 2) * 0x20 + *(int *)this),uVar2,param_1);
    uVar2 = uVar2 + param_3;
    FixedAllocator::Initialize((FixedAllocator *)((iVar6 + 3) * 0x20 + *(int *)this),uVar2,param_1);
    uVar2 = uVar2 + param_3;
    FixedAllocator::Initialize((FixedAllocator *)((iVar6 + 4) * 0x20 + *(int *)this),uVar2,param_1);
    uVar2 = uVar2 + param_3;
    FixedAllocator::Initialize((FixedAllocator *)((iVar6 + 5) * 0x20 + *(int *)this),uVar2,param_1);
    uVar2 = uVar2 + param_3;
    FixedAllocator::Initialize((FixedAllocator *)((iVar6 + 6) * 0x20 + *(int *)this),uVar2,param_1);
    iVar5 = iVar6 + 7;
    iVar6 = iVar6 + 8;
    uVar2 = uVar2 + param_3;
    FixedAllocator::Initialize((FixedAllocator *)(iVar5 * 0x20 + *(int *)this),uVar2,param_1);
    uVar2 = param_3 + uVar2;
    local_30 = *(FixedAllocator **)this;
  }
  return;
}



/* 0x0008c020 Loki::SmallObjAllocator::~SmallObjAllocator */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::SmallObjAllocator::~SmallObjAllocator() */

void __thiscall Loki::SmallObjAllocator::~SmallObjAllocator(SmallObjAllocator *this)

{
  FixedAllocator *pFVar1;
  FixedAllocator *this_00;
  
  pFVar1 = *(FixedAllocator **)this;
  if (pFVar1 != (FixedAllocator *)0x0) {
    this_00 = pFVar1 + *(int *)(pFVar1 + -4) * 0x20;
    if (pFVar1 != this_00) {
      do {
        this_00 = this_00 + -0x20;
        FixedAllocator::~FixedAllocator(this_00);
        pFVar1 = *(FixedAllocator **)this;
      } while (pFVar1 != this_00);
    }
    operator_delete__(pFVar1 + -4);
  }
  return;
}



/* 0x0008c080 Loki::SmallObjAllocator::TrimExcessMemory */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::SmallObjAllocator::TrimExcessMemory() */

bool __thiscall Loki::SmallObjAllocator::TrimExcessMemory(SmallObjAllocator *this)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar2 = ((*(int *)(this + 4) + *(uint *)(this + 8)) - 1) / *(uint *)(this + 8);
  if (uVar2 == 0) {
    return false;
  }
  uVar3 = uVar2 - 1 & 3;
  uVar4 = 1;
  cVar1 = FixedAllocator::TrimEmptyChunk(*(FixedAllocator **)this);
  bVar5 = cVar1 != '\0';
  if (uVar2 != 1) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          uVar4 = 2;
          cVar1 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + 0x20));
          if (cVar1 != '\0') {
            bVar5 = true;
          }
        }
        cVar1 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(uVar4 * 0x20 + *(int *)this));
        if (cVar1 != '\0') {
          bVar5 = true;
        }
        uVar4 = uVar4 + 1;
      }
      cVar1 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(uVar4 * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        bVar5 = true;
      }
      uVar4 = uVar4 + 1;
      if (uVar4 == uVar2) goto LAB_0009c1d3;
    }
    do {
      cVar1 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(uVar4 * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        bVar5 = true;
      }
      cVar1 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)((uVar4 + 1) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        bVar5 = true;
      }
      cVar1 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)((uVar4 + 2) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        bVar5 = true;
      }
      cVar1 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)((uVar4 + 3) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        bVar5 = true;
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 != uVar2);
  }
LAB_0009c1d3:
  uVar4 = 1;
  uVar3 = uVar2 - 1 & 3;
  cVar1 = FixedAllocator::TrimChunkList(*(FixedAllocator **)this);
  if (cVar1 != '\0') {
    bVar5 = true;
  }
  if (uVar2 != 1) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          uVar4 = 2;
          cVar1 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + 0x20));
          if (cVar1 != '\0') {
            bVar5 = true;
          }
        }
        cVar1 = FixedAllocator::TrimChunkList((FixedAllocator *)(uVar4 * 0x20 + *(int *)this));
        if (cVar1 != '\0') {
          bVar5 = true;
        }
        uVar4 = uVar4 + 1;
      }
      cVar1 = FixedAllocator::TrimChunkList((FixedAllocator *)(uVar4 * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        bVar5 = true;
      }
      uVar4 = uVar4 + 1;
      if (uVar4 == uVar2) {
        return bVar5;
      }
    }
    do {
      cVar1 = FixedAllocator::TrimChunkList((FixedAllocator *)(uVar4 * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        bVar5 = true;
      }
      cVar1 = FixedAllocator::TrimChunkList((FixedAllocator *)((uVar4 + 1) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        bVar5 = true;
      }
      cVar1 = FixedAllocator::TrimChunkList((FixedAllocator *)((uVar4 + 2) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        bVar5 = true;
      }
      cVar1 = FixedAllocator::TrimChunkList((FixedAllocator *)((uVar4 + 3) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        bVar5 = true;
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 != uVar2);
  }
  return bVar5;
}



/* 0x0008c320 Loki::SmallObjAllocator::Allocate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::SmallObjAllocator::Allocate(unsigned int, bool) */

int __thiscall Loki::SmallObjAllocator::Allocate(SmallObjAllocator *this,uint param_1,bool param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  FixedAllocator *this_00;
  
  if (*(uint *)(this + 4) < param_1) {
    iVar2 = DefaultAllocator(param_1,param_2);
    return iVar2;
  }
  uVar3 = 1;
  if (param_1 != 0) {
    uVar3 = param_1;
  }
  this_00 = (FixedAllocator *)
            ((((*(uint *)(this + 8) - 1) + uVar3) / *(uint *)(this + 8) - 1) * 0x20 + *(int *)this);
  iVar2 = FixedAllocator::Allocate(this_00);
  if ((iVar2 == 0) && (cVar1 = TrimExcessMemory(this), cVar1 != '\0')) {
    iVar2 = FixedAllocator::Allocate(this_00);
    return iVar2;
  }
  return iVar2;
}



/* 0x0008c3b0 Loki::SmallObjAllocator::Deallocate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::SmallObjAllocator::Deallocate(void*, unsigned int) */

void __thiscall
Loki::SmallObjAllocator::Deallocate(SmallObjAllocator *this,void *param_1,uint param_2)

{
  uint uVar1;
  
  if (param_1 != (void *)0x0) {
    if (*(uint *)(this + 4) < param_2) {
      DefaultDeallocator(param_1);
      return;
    }
    uVar1 = 1;
    if (param_2 != 0) {
      uVar1 = param_2;
    }
    FixedAllocator::Deallocate
              ((FixedAllocator *)
               ((((*(uint *)(this + 8) - 1) + uVar1) / *(uint *)(this + 8) - 1) * 0x20 +
               *(int *)this),param_1,(Chunk *)0x0);
  }
  return;
}



/* 0x0008c420 Loki::SmallObjAllocator::Deallocate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::SmallObjAllocator::Deallocate(void*) */

void __thiscall Loki::SmallObjAllocator::Deallocate(SmallObjAllocator *this,void *param_1)

{
  uint uVar1;
  Chunk *pCVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  uVar1 = ((*(int *)(this + 4) + *(uint *)(this + 8)) - 1) / *(uint *)(this + 8);
  if (uVar1 == 0) goto LAB_0009c5a5;
  uVar3 = uVar1 - 1 & 3;
  iVar4 = 0;
  pCVar2 = (Chunk *)FixedAllocator::HasBlock(*(FixedAllocator **)this,param_1);
  if (pCVar2 == (Chunk *)0x0) {
    uVar5 = 1;
    if (uVar1 == 1) goto LAB_0009c5a5;
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          iVar4 = 0x20;
          uVar5 = 2;
          pCVar2 = (Chunk *)FixedAllocator::HasBlock
                                      ((FixedAllocator *)(*(int *)this + 0x20),param_1);
          if (pCVar2 != (Chunk *)0x0) goto LAB_0009c5c0;
        }
        iVar4 = uVar5 * 0x20;
        uVar5 = uVar5 + 1;
        pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar4),param_1)
        ;
        if (pCVar2 != (Chunk *)0x0) goto LAB_0009c5c0;
      }
      iVar4 = uVar5 * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar4),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009c5c0;
      uVar5 = uVar5 + 1;
      if (uVar5 == uVar1) goto LAB_0009c5a5;
    }
    do {
      iVar4 = uVar5 * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar4),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009c5c0;
      iVar4 = (uVar5 + 1) * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar4),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009c5c0;
      iVar4 = (uVar5 + 2) * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar4),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009c5c0;
      iVar4 = (uVar5 + 3) * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar4),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009c5c0;
      uVar5 = uVar5 + 4;
    } while (uVar5 != uVar1);
  }
  else {
LAB_0009c5c0:
    if ((FixedAllocator *)(iVar4 + *(int *)this) != (FixedAllocator *)0x0) {
      FixedAllocator::Deallocate((FixedAllocator *)(iVar4 + *(int *)this),param_1,pCVar2);
      return;
    }
  }
LAB_0009c5a5:
  DefaultDeallocator(param_1);
  return;
}



/* 0x0008c5f0 Loki::SmallObjAllocator::IsCorrupt */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Loki::SmallObjAllocator::IsCorrupt() const */

undefined4 __thiscall Loki::SmallObjAllocator::IsCorrupt(SmallObjAllocator *this)

{
  char cVar1;
  uint uVar2;
  FixedAllocator *this_00;
  uint uVar3;
  int iVar4;
  
  this_00 = *(FixedAllocator **)this;
  if (((this_00 != (FixedAllocator *)0x0) && (uVar2 = *(uint *)(this + 8), uVar2 != 0)) &&
     (*(int *)(this + 4) != 0)) {
    uVar2 = ((*(int *)(this + 4) + uVar2) - 1) / uVar2;
    iVar4 = 0;
    if (uVar2 == 0) {
      return 0;
    }
    uVar3 = uVar2 - 1 & 7;
    if (uVar3 != 0) {
      cVar1 = FixedAllocator::IsCorrupt(this_00);
      if (cVar1 != '\0') {
        return 1;
      }
      iVar4 = 1;
      this_00 = *(FixedAllocator **)this;
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  cVar1 = FixedAllocator::IsCorrupt(this_00 + 0x20);
                  if (cVar1 != '\0') {
                    return 1;
                  }
                  this_00 = *(FixedAllocator **)this;
                  iVar4 = 2;
                }
                cVar1 = FixedAllocator::IsCorrupt(this_00 + iVar4 * 0x20);
                if (cVar1 != '\0') {
                  return 1;
                }
                this_00 = *(FixedAllocator **)this;
                iVar4 = iVar4 + 1;
              }
              cVar1 = FixedAllocator::IsCorrupt(this_00 + iVar4 * 0x20);
              if (cVar1 != '\0') {
                return 1;
              }
              this_00 = *(FixedAllocator **)this;
              iVar4 = iVar4 + 1;
            }
            cVar1 = FixedAllocator::IsCorrupt(this_00 + iVar4 * 0x20);
            if (cVar1 != '\0') {
              return 1;
            }
            this_00 = *(FixedAllocator **)this;
            iVar4 = iVar4 + 1;
          }
          cVar1 = FixedAllocator::IsCorrupt(this_00 + iVar4 * 0x20);
          if (cVar1 != '\0') {
            return 1;
          }
          this_00 = *(FixedAllocator **)this;
          iVar4 = iVar4 + 1;
        }
        cVar1 = FixedAllocator::IsCorrupt(this_00 + iVar4 * 0x20);
        if (cVar1 != '\0') {
          return 1;
        }
        this_00 = *(FixedAllocator **)this;
        iVar4 = iVar4 + 1;
      }
    }
    while (cVar1 = FixedAllocator::IsCorrupt(this_00 + iVar4 * 0x20), cVar1 == '\0') {
      if (iVar4 + 1U == uVar2) {
        return 0;
      }
      cVar1 = FixedAllocator::IsCorrupt((FixedAllocator *)((iVar4 + 1U) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = FixedAllocator::IsCorrupt((FixedAllocator *)((iVar4 + 2) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = FixedAllocator::IsCorrupt((FixedAllocator *)((iVar4 + 3) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = FixedAllocator::IsCorrupt((FixedAllocator *)((iVar4 + 4) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = FixedAllocator::IsCorrupt((FixedAllocator *)((iVar4 + 5) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = FixedAllocator::IsCorrupt((FixedAllocator *)((iVar4 + 6) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = FixedAllocator::IsCorrupt((FixedAllocator *)((iVar4 + 7) * 0x20 + *(int *)this));
      if (cVar1 != '\0') {
        return 1;
      }
      this_00 = *(FixedAllocator **)this;
      iVar4 = iVar4 + 8;
    }
  }
  return 1;
}



/* 0x0008d1d0 md5_init */

void md5_init(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0x67452301;
  param_1[3] = 0xefcdab89;
  param_1[4] = 0x98badcfe;
  param_1[5] = 0x10325476;
  return;
}



/* 0x0008d200 md5_append */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void md5_append(uint *param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  size_t __n;
  
  uVar1 = *param_1 >> 3 & 0x3f;
  if ((int)param_3 < 1) {
    return;
  }
  uVar2 = *param_1 + param_3 * 8;
  *param_1 = uVar2;
  uVar3 = ((int)param_3 >> 0x1d) + param_1[1];
  param_1[1] = uVar3;
  if (uVar2 < param_3 * 8) {
    param_1[1] = uVar3 + 1;
  }
  if (uVar1 != 0) {
    iVar4 = param_3 + uVar1;
    __n = param_3;
    if (0x40 < iVar4) {
      iVar4 = 0x40;
      __n = 0x40 - uVar1;
    }
    memcpy((void *)((int)param_1 + uVar1 + 0x18),param_2,__n);
    if (iVar4 < 0x40) {
      return;
    }
    param_2 = (void *)((int)param_2 + __n);
    param_3 = param_3 - __n;
    FUN_0009c810();
  }
  if ((int)param_3 < 0x40) goto LAB_0009d417;
  uVar1 = param_3 - 0x40;
  uVar2 = uVar1 >> 6 & 7;
  FUN_0009c810();
  if (0x3f < (int)uVar1) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_0009c810();
                  uVar1 = param_3 - 0x80;
                }
                FUN_0009c810();
                uVar1 = uVar1 - 0x40;
              }
              FUN_0009c810();
              uVar1 = uVar1 - 0x40;
            }
            FUN_0009c810();
            uVar1 = uVar1 - 0x40;
          }
          FUN_0009c810();
          uVar1 = uVar1 - 0x40;
        }
        FUN_0009c810();
        uVar1 = uVar1 - 0x40;
      }
      uVar1 = uVar1 - 0x40;
      FUN_0009c810();
      if ((int)uVar1 < 0x40) goto LAB_0009d3f8;
    }
    do {
      FUN_0009c810();
      FUN_0009c810();
      FUN_0009c810();
      FUN_0009c810();
      FUN_0009c810();
      FUN_0009c810();
      FUN_0009c810();
      uVar1 = uVar1 - 0x200;
      FUN_0009c810();
    } while (0x3f < (int)uVar1);
  }
LAB_0009d3f8:
  uVar1 = param_3 - 0x40 >> 6;
  param_3 = (param_3 - 0x40) + uVar1 * -0x40;
  param_2 = (void *)((int)param_2 + (uVar1 + 1) * 0x40);
LAB_0009d417:
  if (param_3 == 0) {
    return;
  }
  memcpy(param_1 + 6,param_2,param_3);
  return;
}



/* 0x0008d450 md5_finish */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void md5_finish(uint *param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x9d459;
  local_20 = ___stack_chk_guard;
  uVar1 = *param_1;
  local_27 = (undefined1)(uVar1 >> 8);
  local_25 = (undefined1)(uVar1 >> 0x18);
  uVar2 = param_1[1];
  local_26 = (undefined1)(uVar1 >> 0x10);
  local_28 = (undefined1)uVar1;
  local_24 = (undefined1)uVar2;
  local_23 = (undefined1)(uVar2 >> 8);
  local_21 = (undefined1)(uVar2 >> 0x18);
  local_22 = (undefined1)(uVar2 >> 0x10);
  md5_append(param_1,&DAT_002bfc20,(0x37 - (uVar1 >> 3) & 0x3f) + 1);
  md5_append(param_1,&local_28,8);
  *param_2 = (char)param_1[2];
  param_2[1] = (char)(param_1[2] >> 8);
  param_2[2] = (char)*(undefined2 *)((int)param_1 + 10);
  param_2[3] = *(undefined1 *)((int)param_1 + 0xb);
  param_2[4] = (char)param_1[3];
  param_2[5] = (char)(param_1[3] >> 8);
  param_2[6] = (char)*(undefined2 *)((int)param_1 + 0xe);
  param_2[7] = *(undefined1 *)((int)param_1 + 0xf);
  param_2[8] = (char)param_1[4];
  param_2[9] = (char)(param_1[4] >> 8);
  param_2[10] = (char)*(undefined2 *)((int)param_1 + 0x12);
  param_2[0xb] = *(undefined1 *)((int)param_1 + 0x13);
  param_2[0xc] = (char)param_1[5];
  param_2[0xd] = (char)(param_1[5] >> 8);
  param_2[0xe] = (char)*(undefined2 *)((int)param_1 + 0x16);
  param_2[0xf] = *(undefined1 *)((int)param_1 + 0x17);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x000971f0 parsexml */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 parsexml(byte *param_1,code *param_2,code *param_3,code *param_4,undefined4 param_5)

{
  byte bVar1;
  void *__ptr;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  byte *local_28;
  
  iVar4 = 2;
  local_28 = param_1;
LAB_000a7223:
  do {
    do {
      while( true ) {
        pbVar5 = param_1;
        param_1 = pbVar5 + 1;
        bVar1 = *pbVar5;
        if (bVar1 == 0) {
          return 1;
        }
        if (bVar1 != 0x3c) break;
        if (iVar4 == 2) {
          *pbVar5 = 0;
          bVar1 = *local_28;
          if (bVar1 == 0) {
            iVar4 = 1;
            local_28 = param_1;
          }
          else {
            if (bVar1 != 0xff) {
              do {
                if ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) break;
                bVar1 = local_28[1];
                local_28 = local_28 + 1;
                if (bVar1 == 0) goto LAB_000a7520;
              } while (bVar1 != 0xff);
            }
            if (param_4 == (code *)0x0) {
LAB_000a7520:
              iVar4 = 1;
              local_28 = param_1;
            }
            else {
              (*param_4)(param_5,local_28);
              iVar4 = 1;
              local_28 = param_1;
            }
          }
        }
      }
    } while (bVar1 != 0x3e);
  } while (iVar4 != 1);
  *pbVar5 = 0;
  __ptr = malloc(0x400);
  bVar1 = *local_28;
  while (bVar1 != 0) {
    if ((bVar1 == 0xff) || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0)) {
      bVar6 = bVar1 != 0x2f;
      if (bVar6) {
        bVar1 = *local_28;
      }
      else {
        bVar1 = local_28[1];
        local_28 = local_28 + 1;
      }
      bVar7 = bVar1 == 0 || bVar1 == 0x3f;
      if ((bVar1 != 0 && bVar1 != 0x3f) && (bVar1 != 0x21)) {
        pbVar5 = local_28;
        goto LAB_000a735b;
      }
      break;
    }
    pbVar5 = local_28 + 1;
    local_28 = local_28 + 1;
    bVar1 = *pbVar5;
  }
  goto LAB_000a7500;
  while( true ) {
    bVar1 = pbVar2[1];
    pbVar5 = pbVar2 + 1;
    if (bVar1 == 0) break;
LAB_000a735b:
    pbVar2 = pbVar5;
    if ((bVar1 != 0xff) && ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) != 0)) {
      *pbVar2 = 0;
      break;
    }
  }
  pbVar2 = pbVar2 + 1;
  if (bVar6) {
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      iVar3 = 4;
      iVar4 = 0;
    }
    else {
      iVar3 = 0;
      do {
        while ((bVar1 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0))) {
          if (bVar1 == 0x2f) {
            iVar4 = iVar3 * 4;
            iVar3 = iVar4 + 4;
            bVar7 = param_3 != (code *)0x0;
            goto LAB_000a74c6;
          }
          iVar4 = iVar3 + 1;
          *(byte **)((int)__ptr + iVar3 * 4) = pbVar2;
          bVar1 = *pbVar2;
          while( true ) {
            if (bVar1 == 0) goto LAB_000a74c0;
            if (((bVar1 != 0xff) && ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) != 0)) ||
               (bVar1 == 0x3d)) break;
            bVar1 = pbVar2[1];
            pbVar2 = pbVar2 + 1;
          }
          *pbVar2 = 0;
          pbVar5 = pbVar2 + 1;
          bVar1 = pbVar2[1];
          if ((bVar1 != 0) && (bVar1 != 0x22)) {
            do {
              bVar1 = pbVar5[1];
              pbVar5 = pbVar5 + 1;
              if (bVar1 == 0x22) break;
            } while (bVar1 != 0);
          }
          if (bVar1 == 0) goto LAB_000a74c0;
          iVar4 = iVar3 + 2;
          pbVar2 = pbVar5 + 1;
          *(byte **)((int)__ptr + iVar4 * 4 + -4) = pbVar2;
          bVar1 = pbVar5[1];
          if ((bVar1 != 0) && (bVar1 != 0x22)) {
            do {
              bVar1 = pbVar2[1];
              pbVar2 = pbVar2 + 1;
              if (bVar1 == 0x22) break;
            } while (bVar1 != 0);
          }
          if (bVar1 != 0) {
            *pbVar2 = 0;
            pbVar2 = pbVar2 + 1;
          }
          bVar1 = *pbVar2;
          if (bVar1 == 0) goto LAB_000a74c0;
          iVar3 = iVar4;
          if (iVar4 == 0x100) {
            iVar3 = 0x404;
            iVar4 = 0x400;
            goto LAB_000a74c6;
          }
        }
        bVar1 = pbVar2[1];
        pbVar2 = pbVar2 + 1;
        iVar4 = iVar3;
      } while (bVar1 != 0);
LAB_000a74c0:
      iVar4 = iVar4 * 4;
      iVar3 = iVar4 + 4;
    }
  }
  else {
    iVar3 = 4;
    bVar7 = param_3 != (code *)0x0;
    iVar4 = 0;
  }
LAB_000a74c6:
  *(undefined4 *)((int)__ptr + iVar4) = 0;
  *(undefined4 *)((int)__ptr + iVar3) = 0;
  if ((bVar6) && (param_2 != (code *)0x0)) {
    (*param_2)(param_5,local_28,__ptr);
  }
  if (bVar7) {
    (*param_3)(param_5,local_28);
  }
LAB_000a7500:
  free(__ptr);
  iVar4 = 2;
  local_28 = param_1;
  goto LAB_000a7223;
}



/* 0x000975b0 svgParse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 svgParse(undefined4 param_1)

{
  undefined4 *__s;
  undefined4 uVar1;
  
  __s = malloc(0x281c);
  if (__s == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    memset(__s,0,0x281c);
    *__s = 0x3f800000;
    __s[1] = 0;
    __s[3] = 0x3f800000;
    __s[2] = 0;
    __s[4] = 0;
    __s[6] = 0;
    __s[7] = 0;
    __s[8] = 0x3f800000;
    __s[9] = 0x3f800000;
    __s[10] = 0x3f800000;
    *(undefined1 *)(__s + 0xb) = 0;
    *(undefined1 *)((int)__s + 0x2d) = 0;
    *(undefined1 *)((int)__s + 0x2e) = 1;
    __s[0xa06] = 0x3f800000;
    __s[5] = 0;
    parsexml(param_1,&LAB_000a3910,&LAB_0009d5a0,&LAB_0009d590,__s);
    if ((void *)__s[0xa01] != (void *)0x0) {
      free((void *)__s[0xa01]);
      __s[0xa01] = 0;
      __s[0xa02] = 0;
      __s[0xa03] = 0;
    }
    uVar1 = __s[0xa04];
    __s[0xa04] = 0;
    free(__s);
  }
  return uVar1;
}



/* 0x000976e0 svgParseFromFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 svgParseFromFile(char *param_1)

{
  FILE *__stream;
  size_t __size;
  void *__ptr;
  undefined4 uVar1;
  
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    uVar1 = 0;
  }
  else {
    fseek(__stream,0,2);
    __size = ftell(__stream);
    fseek(__stream,0,0);
    __ptr = malloc(__size + 1);
    fread(__ptr,__size,1,__stream);
    *(undefined1 *)((int)__ptr + __size) = 0;
    fclose(__stream);
    uVar1 = svgParse(__ptr);
    free(__ptr);
  }
  return uVar1;
}



/* 0x000977b0 svgDelete */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void svgDelete(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    while( true ) {
      puVar1 = (undefined4 *)param_1[0xe];
      if ((void *)*param_1 != (void *)0x0) {
        free((void *)*param_1);
      }
      free(param_1);
      if (puVar1 == (undefined4 *)0x0) break;
      param_1 = puVar1;
    }
  }
  return;
}



/* 0x00097800 IceCore::RadixSort3::RadixSort3 */

/* IceCore::RadixSort3::RadixSort3() */

void __thiscall IceCore::RadixSort3::RadixSort3(RadixSort3 *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (RadixSort3)0x1;
  *(undefined4 *)this = 0x80000000;
  return;
}



/* 0x00097830 IceCore::RadixSort3::~RadixSort3 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* IceCore::RadixSort3::~RadixSort3() */

void __thiscall IceCore::RadixSort3::~RadixSort3(RadixSort3 *this)

{
  if (this[0x14] != (RadixSort3)0x0) {
    if (*(void **)(this + 8) != (void *)0x0) {
      free(*(void **)(this + 8));
      *(undefined4 *)(this + 8) = 0;
    }
    if (*(void **)(this + 4) != (void *)0x0) {
      free(*(void **)(this + 4));
      *(undefined4 *)(this + 4) = 0;
    }
  }
  return;
}



/* 0x00097880 IceCore::RadixSort3::Resize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* IceCore::RadixSort3::Resize(unsigned int) */

bool __thiscall IceCore::RadixSort3::Resize(RadixSort3 *this,uint param_1)

{
  void *pvVar1;
  bool bVar2;
  
  bVar2 = true;
  if (this[0x14] != (RadixSort3)0x0) {
    if (*(void **)(this + 8) != (void *)0x0) {
      free(*(void **)(this + 8));
      *(undefined4 *)(this + 8) = 0;
    }
    if (*(void **)(this + 4) != (void *)0x0) {
      free(*(void **)(this + 4));
    }
    pvVar1 = malloc(param_1 * 4);
    *(void **)(this + 4) = pvVar1;
    bVar2 = false;
    if (pvVar1 != (void *)0x0) {
      pvVar1 = malloc(param_1 * 4);
      *(void **)(this + 8) = pvVar1;
      bVar2 = pvVar1 != (void *)0x0;
    }
  }
  return bVar2;
}



/* 0x00097900 IceCore::RadixSort3::Sort */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* IceCore::RadixSort3::Sort(unsigned int const*, unsigned int, IceCore::RadixSort3::RadixHint) */

RadixSort3 * __thiscall
IceCore::RadixSort3::Sort(RadixSort3 *this,uint *param_1,uint param_2,int param_4)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  byte bVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  uint local_8034;
  uint local_8030;
  int local_8028;
  int local_801c [512];
  int local_781c;
  int local_7818;
  int local_7020;
  uint auStack_6020 [5120];
  int iStack_1020;
  undefined4 uStack_14;
  
  uStack_14 = 0xa7909;
  if ((int)param_2 < 1) {
    return this;
  }
  if (param_1 == (uint *)0x0) {
    return this;
  }
  uVar13 = *(uint *)this;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  if (param_2 != (uVar13 & 0x7fffffff)) {
    if ((uVar13 & 0x7fffffff) < param_2) {
      Resize(this,param_2);
    }
    uVar13 = param_2 | 0x80000000;
    *(uint *)this = uVar13;
  }
  puVar12 = auStack_6020 + 1;
  if (param_4 != 1) {
    memset(puVar12,0,0x6000);
    puVar2 = param_1 + param_2;
    if ((int)uVar13 < 0) {
      local_8034 = *param_1;
      if (param_1 == puVar2) goto LAB_000a866d;
      if (((int)puVar2 - (int)param_1 & 4U) == 0) {
        uVar13 = *param_1;
        puVar9 = param_1 + 1;
        puVar12[uVar13 & 0x7ff] = puVar12[uVar13 & 0x7ff] + 1;
        uVar14 = *puVar9;
        piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
        *piVar7 = *piVar7 + 1;
        auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
        if ((int)uVar14 < (int)local_8034) goto LAB_000a7b38;
        puVar8 = puVar9;
        local_8034 = uVar14;
      }
      else {
        puVar8 = param_1;
      }
      while( true ) {
        uVar13 = *puVar8;
        puVar9 = puVar8 + 1;
        puVar12[uVar13 & 0x7ff] = puVar12[uVar13 & 0x7ff] + 1;
        piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
        *piVar7 = *piVar7 + 1;
        auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
        if (puVar2 == puVar9) break;
        uVar13 = *puVar9;
        if ((int)uVar13 < (int)local_8034) goto LAB_000a7b38;
        uVar14 = *puVar9;
        puVar9 = puVar8 + 2;
        puVar12[uVar14 & 0x7ff] = puVar12[uVar14 & 0x7ff] + 1;
        piVar7 = (int *)((int)auStack_6020 + (uVar14 >> 9 & 0x1ffc) + 0x2004);
        *piVar7 = *piVar7 + 1;
        auStack_6020[(uVar14 >> 0x16) + 0x1001] = auStack_6020[(uVar14 >> 0x16) + 0x1001] + 1;
        local_8034 = *puVar9;
        if ((int)local_8034 < (int)uVar13) goto LAB_000a7b38;
        puVar8 = puVar9;
      }
LAB_000a866d:
      uVar13 = 1;
      puVar4 = *(undefined4 **)(this + 4);
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
      uVar14 = param_2 - 1 & 7;
      *puVar4 = 0;
      if (param_2 < 2) {
        return this;
      }
      if (uVar14 != 0) {
        if (uVar14 != 1) {
          if (uVar14 != 2) {
            if (uVar14 != 3) {
              if (uVar14 != 4) {
                if (uVar14 != 5) {
                  if (uVar14 != 6) {
                    puVar4[1] = 1;
                    uVar13 = 2;
                  }
                  puVar4[uVar13] = uVar13;
                  uVar13 = uVar13 + 1;
                }
                puVar4[uVar13] = uVar13;
                uVar13 = uVar13 + 1;
              }
              puVar4[uVar13] = uVar13;
              uVar13 = uVar13 + 1;
            }
            puVar4[uVar13] = uVar13;
            uVar13 = uVar13 + 1;
          }
          puVar4[uVar13] = uVar13;
          uVar13 = uVar13 + 1;
        }
        puVar4[uVar13] = uVar13;
        uVar13 = uVar13 + 1;
        if (param_2 <= uVar13) {
          return this;
        }
      }
      do {
        puVar4[uVar13] = uVar13;
        puVar4[uVar13 + 1] = uVar13 + 1;
        iVar11 = uVar13 + 5;
        puVar4[uVar13 + 2] = uVar13 + 2;
        iVar16 = uVar13 + 6;
        puVar4[uVar13 + 3] = uVar13 + 3;
        iVar1 = uVar13 + 7;
        puVar4[uVar13 + 4] = uVar13 + 4;
        uVar13 = uVar13 + 8;
        puVar4[iVar11] = iVar11;
        puVar4[iVar16] = iVar16;
        puVar4[iVar1] = iVar1;
      } while (uVar13 < param_2);
      return this;
    }
    piVar7 = *(int **)(this + 4);
    uVar13 = param_1[*piVar7];
    if (param_1 == puVar2) goto LAB_000a7ab3;
    if (((int)puVar2 - (int)param_1 & 4U) == 0) {
      uVar14 = *param_1;
      puVar9 = param_1 + 1;
      puVar12[uVar14 & 0x7ff] = puVar12[uVar14 & 0x7ff] + 1;
      piVar15 = (int *)((int)auStack_6020 + (uVar14 >> 9 & 0x1ffc) + 0x2004);
      *piVar15 = *piVar15 + 1;
      piVar15 = piVar7 + 2;
      auStack_6020[(uVar14 >> 0x16) + 0x1001] = auStack_6020[(uVar14 >> 0x16) + 0x1001] + 1;
      local_8034 = param_1[piVar7[1]];
      if ((int)local_8034 < (int)uVar13) {
LAB_000a7b38:
        puVar12 = puVar9 + 1;
        uVar13 = (uint)((int)puVar2 + (-4 - (int)puVar9)) >> 2 & 3;
        auStack_6020[(*puVar9 & 0x7ff) + 1] = auStack_6020[(*puVar9 & 0x7ff) + 1] + 1;
        piVar7 = (int *)((int)auStack_6020 + (*puVar9 >> 9 & 0x1ffc) + 0x2004);
        *piVar7 = *piVar7 + 1;
        auStack_6020[(*puVar9 >> 0x16) + 0x1001] = auStack_6020[(*puVar9 >> 0x16) + 0x1001] + 1;
        if (puVar2 != puVar12) {
          if (uVar13 == 0) goto LAB_000a7c25;
          if (uVar13 != 1) {
            if (uVar13 != 2) {
              uVar13 = puVar9[1];
              puVar12 = puVar9 + 2;
              auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
              piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
              *piVar7 = *piVar7 + 1;
              auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
            }
            uVar13 = *puVar12;
            puVar12 = puVar12 + 1;
            auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
            piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
            *piVar7 = *piVar7 + 1;
            auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
          }
          puVar8 = puVar12 + 1;
          while( true ) {
            uVar13 = puVar8[-1];
            auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
            piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
            *piVar7 = *piVar7 + 1;
            auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
            puVar12 = puVar8;
            if (puVar2 == puVar8) break;
LAB_000a7c25:
            uVar13 = *puVar12;
            puVar8 = puVar12 + 4;
            auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
            piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
            *piVar7 = *piVar7 + 1;
            auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
            uVar13 = puVar12[1];
            auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
            piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
            *piVar7 = *piVar7 + 1;
            auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
            uVar13 = puVar12[2];
            auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
            piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
            *piVar7 = *piVar7 + 1;
            auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
          }
        }
        local_8030 = *param_1;
        goto LAB_000a7ca5;
      }
      puVar8 = puVar9;
    }
    else {
      puVar8 = param_1;
      piVar15 = piVar7 + 1;
      local_8034 = uVar13;
    }
    while( true ) {
      uVar13 = *puVar8;
      puVar9 = puVar8 + 1;
      puVar12[uVar13 & 0x7ff] = puVar12[uVar13 & 0x7ff] + 1;
      piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
      *piVar7 = *piVar7 + 1;
      auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
      if (puVar2 == puVar9) break;
      uVar13 = param_1[*piVar15];
      if ((int)uVar13 < (int)local_8034) goto LAB_000a7b38;
      puVar9 = puVar8 + 2;
      uVar14 = puVar8[1];
      puVar12[uVar14 & 0x7ff] = puVar12[uVar14 & 0x7ff] + 1;
      piVar7 = (int *)((int)auStack_6020 + (uVar14 >> 9 & 0x1ffc) + 0x2004);
      *piVar7 = *piVar7 + 1;
      auStack_6020[(uVar14 >> 0x16) + 0x1001] = auStack_6020[(uVar14 >> 0x16) + 0x1001] + 1;
      local_8034 = param_1[piVar15[1]];
      if ((int)local_8034 < (int)uVar13) goto LAB_000a7b38;
      puVar8 = puVar9;
      piVar15 = piVar15 + 2;
    }
    goto LAB_000a7ab3;
  }
  memset(puVar12,0,0x6000);
  puVar2 = param_1 + param_2;
  if (-1 < (int)uVar13) {
    piVar7 = *(int **)(this + 4);
    local_8034 = param_1[*piVar7];
    if (param_1 == puVar2) goto LAB_000a7ab3;
    piVar15 = piVar7 + 1;
    if (((int)puVar2 - (int)param_1 & 4U) == 0) {
      uVar13 = *param_1;
      puVar9 = param_1 + 1;
      puVar12[uVar13 & 0x7ff] = puVar12[uVar13 & 0x7ff] + 1;
      piVar15 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
      *piVar15 = *piVar15 + 1;
      auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
      if (param_1[piVar7[1]] < local_8034) {
LAB_000a8768:
        local_8030 = *param_1;
        goto LAB_000a8775;
      }
      puVar8 = puVar9;
      piVar15 = piVar7 + 2;
      local_8034 = param_1[piVar7[1]];
    }
    else {
      puVar8 = param_1;
    }
    while( true ) {
      uVar13 = *puVar8;
      puVar9 = puVar8 + 1;
      puVar12[uVar13 & 0x7ff] = puVar12[uVar13 & 0x7ff] + 1;
      piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
      *piVar7 = *piVar7 + 1;
      auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
      if (puVar2 == puVar9) break;
      uVar13 = param_1[*piVar15];
      if (uVar13 < local_8034) goto LAB_000a8768;
      puVar9 = puVar8 + 2;
      uVar14 = puVar8[1];
      puVar12[uVar14 & 0x7ff] = puVar12[uVar14 & 0x7ff] + 1;
      piVar7 = (int *)((int)auStack_6020 + (uVar14 >> 9 & 0x1ffc) + 0x2004);
      *piVar7 = *piVar7 + 1;
      iVar11 = piVar15[1];
      auStack_6020[(uVar14 >> 0x16) + 0x1001] = auStack_6020[(uVar14 >> 0x16) + 0x1001] + 1;
      local_8034 = param_1[iVar11];
      if (local_8034 < uVar13) goto LAB_000a8768;
      puVar8 = puVar9;
      piVar15 = piVar15 + 2;
    }
LAB_000a7ab3:
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    return this;
  }
  local_8030 = *param_1;
  if (param_1 == puVar2) {
LAB_000a89d2:
    uVar13 = 1;
    puVar4 = *(undefined4 **)(this + 4);
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    uVar14 = param_2 - 1 & 7;
    *puVar4 = 0;
    if (param_2 < 2) {
      return this;
    }
    if (uVar14 != 0) {
      if (uVar14 != 1) {
        if (uVar14 != 2) {
          if (uVar14 != 3) {
            if (uVar14 != 4) {
              if (uVar14 != 5) {
                if (uVar14 != 6) {
                  puVar4[1] = 1;
                  uVar13 = 2;
                }
                puVar4[uVar13] = uVar13;
                uVar13 = uVar13 + 1;
              }
              puVar4[uVar13] = uVar13;
              uVar13 = uVar13 + 1;
            }
            puVar4[uVar13] = uVar13;
            uVar13 = uVar13 + 1;
          }
          puVar4[uVar13] = uVar13;
          uVar13 = uVar13 + 1;
        }
        puVar4[uVar13] = uVar13;
        uVar13 = uVar13 + 1;
      }
      puVar4[uVar13] = uVar13;
      uVar13 = uVar13 + 1;
      if (param_2 <= uVar13) {
        return this;
      }
    }
    do {
      puVar4[uVar13] = uVar13;
      puVar4[uVar13 + 1] = uVar13 + 1;
      iVar11 = uVar13 + 5;
      puVar4[uVar13 + 2] = uVar13 + 2;
      iVar16 = uVar13 + 6;
      puVar4[uVar13 + 3] = uVar13 + 3;
      iVar1 = uVar13 + 7;
      puVar4[uVar13 + 4] = uVar13 + 4;
      uVar13 = uVar13 + 8;
      puVar4[iVar11] = iVar11;
      puVar4[iVar16] = iVar16;
      puVar4[iVar1] = iVar1;
    } while (uVar13 < param_2);
    return this;
  }
  puVar8 = param_1;
  uVar13 = local_8030;
  if (((int)puVar2 - (int)param_1 & 4U) != 0) goto LAB_000a89a0;
  puVar9 = param_1 + 1;
  uVar14 = local_8030;
  while( true ) {
    puVar12[uVar14 & 0x7ff] = puVar12[uVar14 & 0x7ff] + 1;
    piVar7 = (int *)((int)auStack_6020 + (uVar14 >> 9 & 0x1ffc) + 0x2004);
    *piVar7 = *piVar7 + 1;
    auStack_6020[(uVar14 >> 0x16) + 0x1001] = auStack_6020[(uVar14 >> 0x16) + 0x1001] + 1;
    uVar13 = *puVar9;
    puVar8 = puVar9;
    if (uVar13 < uVar14) break;
LAB_000a89a0:
    puVar9 = puVar8 + 1;
    puVar12[uVar13 & 0x7ff] = puVar12[uVar13 & 0x7ff] + 1;
    piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
    *piVar7 = *piVar7 + 1;
    auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
    if (puVar2 == puVar9) goto LAB_000a89d2;
    uVar14 = *puVar9;
    if (uVar14 < uVar13) break;
    puVar9 = puVar8 + 2;
  }
LAB_000a8775:
  puVar12 = puVar9 + 1;
  uVar13 = (uint)((int)puVar2 + (-4 - (int)puVar9)) >> 2 & 3;
  auStack_6020[(*puVar9 & 0x7ff) + 1] = auStack_6020[(*puVar9 & 0x7ff) + 1] + 1;
  piVar7 = (int *)((int)auStack_6020 + (*puVar9 >> 9 & 0x1ffc) + 0x2004);
  *piVar7 = *piVar7 + 1;
  auStack_6020[(*puVar9 >> 0x16) + 0x1001] = auStack_6020[(*puVar9 >> 0x16) + 0x1001] + 1;
  if (puVar2 != puVar12) {
    puVar8 = puVar12;
    if (uVar13 != 0) {
      if (uVar13 != 1) {
        if (uVar13 != 2) {
          uVar13 = puVar9[1];
          puVar12 = puVar9 + 2;
          auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
          piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
          *piVar7 = *piVar7 + 1;
          auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
        }
        uVar13 = *puVar12;
        puVar12 = puVar12 + 1;
        auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
        piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
        *piVar7 = *piVar7 + 1;
        auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
      }
      uVar13 = *puVar12;
      auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
      piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
      *piVar7 = *piVar7 + 1;
      auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
      puVar8 = puVar12 + 1;
      if (puVar2 == puVar12 + 1) goto LAB_000a7ca5;
    }
    do {
      uVar13 = *puVar8;
      puVar12 = puVar8 + 4;
      auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
      piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
      *piVar7 = *piVar7 + 1;
      auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
      uVar13 = puVar8[1];
      auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
      piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
      *piVar7 = *piVar7 + 1;
      auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
      uVar13 = puVar8[2];
      auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
      piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
      *piVar7 = *piVar7 + 1;
      auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
      uVar13 = puVar8[3];
      auStack_6020[(uVar13 & 0x7ff) + 1] = auStack_6020[(uVar13 & 0x7ff) + 1] + 1;
      piVar7 = (int *)((int)auStack_6020 + (uVar13 >> 9 & 0x1ffc) + 0x2004);
      *piVar7 = *piVar7 + 1;
      auStack_6020[(uVar13 >> 0x16) + 0x1001] = auStack_6020[(uVar13 >> 0x16) + 0x1001] + 1;
      puVar8 = puVar12;
    } while (puVar2 != puVar12);
  }
LAB_000a7ca5:
  local_8034 = 0;
  do {
    bVar10 = (char)local_8034 * '\v';
    puVar12 = auStack_6020 + local_8034 * 0x800 + 1;
    if (puVar12[local_8030 >> (bVar10 & 0x1f) & 0x7ff] != param_2) {
      if ((local_8034 == 2) && (param_4 != 1)) {
        local_8028 = *(int *)(this + 8);
        local_781c = local_8028;
        local_7818 = local_8028 + auStack_6020[0x1201] * 4;
        iVar11 = 0x202;
        do {
          local_7818 = local_7818 + auStack_6020[iVar11 + 0x1000] * 4;
          uVar13 = auStack_6020[iVar11 + 0x1001];
          local_801c[iVar11] = local_7818;
          local_7818 = local_7818 + uVar13 * 4;
          local_801c[iVar11 + 1] = local_7818;
          local_7818 = local_7818 + auStack_6020[iVar11 + 0x1002] * 4;
          local_801c[iVar11 + 2] = local_7818;
          local_7818 = local_7818 + auStack_6020[iVar11 + 0x1003] * 4;
          local_801c[iVar11 + 3] = local_7818;
          local_7818 = local_7818 + auStack_6020[iVar11 + 0x1004] * 4;
          local_801c[iVar11 + 4] = local_7818;
          local_7818 = local_7818 + auStack_6020[iVar11 + 0x1005] * 4;
          local_801c[iVar11 + 5] = local_7818;
          local_7818 = local_7818 + auStack_6020[iVar11 + 0x1006] * 4;
          local_801c[iVar11 + 6] = local_7818;
          local_7818 = local_7818 + auStack_6020[iVar11 + 0x1007] * 4;
          local_801c[iVar11 + 7] = local_7818;
          local_7818 = local_7818 + auStack_6020[iVar11 + 0x1008] * 4;
          local_801c[iVar11 + 8] = local_7818;
          iVar16 = iVar11 + 10;
          local_7818 = local_7818 + auStack_6020[iVar11 + 0x1009] * 4;
          local_801c[iVar11 + 9] = local_7818;
          iVar11 = iVar16;
        } while (iVar16 != 0x400);
        local_801c[0] = local_7020 + iStack_1020 * 4;
        iVar11 = 2;
        local_801c[1] = local_801c[0] + *puVar12 * 4;
        do {
          local_801c[1] = local_801c[1] + auStack_6020[iVar11 + 0x1000] * 4;
          uVar13 = auStack_6020[iVar11 + 0x1001];
          local_801c[iVar11] = local_801c[1];
          local_801c[1] = local_801c[1] + uVar13 * 4;
          local_801c[iVar11 + 1] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[iVar11 + 0x1002] * 4;
          local_801c[iVar11 + 2] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[iVar11 + 0x1003] * 4;
          local_801c[iVar11 + 3] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[iVar11 + 0x1004] * 4;
          local_801c[iVar11 + 4] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[iVar11 + 0x1005] * 4;
          local_801c[iVar11 + 5] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[iVar11 + 0x1006] * 4;
          local_801c[iVar11 + 6] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[iVar11 + 0x1007] * 4;
          local_801c[iVar11 + 7] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[iVar11 + 0x1008] * 4;
          local_801c[iVar11 + 8] = local_801c[1];
          iVar16 = iVar11 + 9;
          iVar1 = iVar11 + 0x1009;
          iVar11 = iVar11 + 10;
          local_801c[1] = local_801c[1] + auStack_6020[iVar1] * 4;
          local_801c[iVar16] = local_801c[1];
        } while (iVar11 != 0x200);
      }
      else {
        local_8028 = *(int *)(this + 8);
        iVar11 = 2;
        local_801c[0] = local_8028;
        local_801c[1] = local_8028 + *puVar12 * 4;
        do {
          local_801c[1] = local_801c[1] + auStack_6020[local_8034 * 0x800 + iVar11] * 4;
          uVar13 = auStack_6020[local_8034 * 0x800 + iVar11 + 1];
          local_801c[iVar11] = local_801c[1];
          local_801c[1] = local_801c[1] + uVar13 * 4;
          local_801c[iVar11 + 1] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[local_8034 * 0x800 + iVar11 + 2] * 4;
          local_801c[iVar11 + 2] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[local_8034 * 0x800 + iVar11 + 3] * 4;
          local_801c[iVar11 + 3] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[local_8034 * 0x800 + iVar11 + 4] * 4;
          local_801c[iVar11 + 4] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[local_8034 * 0x800 + iVar11 + 5] * 4;
          local_801c[iVar11 + 5] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[local_8034 * 0x800 + iVar11 + 6] * 4;
          local_801c[iVar11 + 6] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[local_8034 * 0x800 + iVar11 + 7] * 4;
          local_801c[iVar11 + 7] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[local_8034 * 0x800 + iVar11 + 8] * 4;
          local_801c[iVar11 + 8] = local_801c[1];
          local_801c[1] = local_801c[1] + auStack_6020[local_8034 * 0x800 + iVar11 + 9] * 4;
          local_801c[iVar11 + 9] = local_801c[1];
          iVar16 = iVar11 + 10;
          iVar11 = iVar11 + 0xb;
          local_801c[1] = local_801c[1] + auStack_6020[local_8034 * 0x800 + iVar16] * 4;
          local_801c[iVar16] = local_801c[1];
        } while (iVar11 != 0x800);
      }
      if (*(int *)this < 0) {
        uVar13 = *param_1 >> (bVar10 & 0x1f) & 0x7ff;
        puVar4 = (undefined4 *)local_801c[uVar13];
        uVar14 = param_2 - 1 & 7;
        *puVar4 = 0;
        local_801c[uVar13] = (int)(puVar4 + 1);
        uVar13 = 1;
        if (1 < param_2) {
          if (uVar14 != 0) {
            if (uVar14 != 1) {
              if (uVar14 != 2) {
                if (uVar14 != 3) {
                  if (uVar14 != 4) {
                    if (uVar14 != 5) {
                      if (uVar14 != 6) {
                        uVar13 = 2;
                        uVar14 = param_1[1] >> (bVar10 & 0x1f) & 0x7ff;
                        puVar4 = (undefined4 *)local_801c[uVar14];
                        *puVar4 = 1;
                        local_801c[uVar14] = (int)(puVar4 + 1);
                      }
                      uVar14 = param_1[uVar13] >> (bVar10 & 0x1f) & 0x7ff;
                      puVar12 = (uint *)local_801c[uVar14];
                      *puVar12 = uVar13;
                      local_801c[uVar14] = (int)(puVar12 + 1);
                      uVar13 = uVar13 + 1;
                    }
                    uVar14 = param_1[uVar13] >> (bVar10 & 0x1f) & 0x7ff;
                    puVar12 = (uint *)local_801c[uVar14];
                    *puVar12 = uVar13;
                    local_801c[uVar14] = (int)(puVar12 + 1);
                    uVar13 = uVar13 + 1;
                  }
                  uVar14 = param_1[uVar13] >> (bVar10 & 0x1f) & 0x7ff;
                  puVar12 = (uint *)local_801c[uVar14];
                  *puVar12 = uVar13;
                  local_801c[uVar14] = (int)(puVar12 + 1);
                  uVar13 = uVar13 + 1;
                }
                uVar14 = param_1[uVar13] >> (bVar10 & 0x1f) & 0x7ff;
                puVar12 = (uint *)local_801c[uVar14];
                *puVar12 = uVar13;
                local_801c[uVar14] = (int)(puVar12 + 1);
                uVar13 = uVar13 + 1;
              }
              uVar14 = param_1[uVar13] >> (bVar10 & 0x1f) & 0x7ff;
              puVar12 = (uint *)local_801c[uVar14];
              *puVar12 = uVar13;
              local_801c[uVar14] = (int)(puVar12 + 1);
              uVar13 = uVar13 + 1;
            }
            uVar14 = param_1[uVar13] >> (bVar10 & 0x1f) & 0x7ff;
            puVar12 = (uint *)local_801c[uVar14];
            *puVar12 = uVar13;
            uVar13 = uVar13 + 1;
            local_801c[uVar14] = (int)(puVar12 + 1);
            if (param_2 <= uVar13) goto LAB_000a8523;
          }
          do {
            uVar14 = param_1[uVar13] >> (bVar10 & 0x1f) & 0x7ff;
            puVar12 = (uint *)local_801c[uVar14];
            *puVar12 = uVar13;
            local_801c[uVar14] = (int)(puVar12 + 1);
            uVar14 = param_1[uVar13 + 1] >> (bVar10 & 0x1f) & 0x7ff;
            piVar7 = (int *)local_801c[uVar14];
            *piVar7 = uVar13 + 1;
            local_801c[uVar14] = (int)(piVar7 + 1);
            uVar14 = param_1[uVar13 + 2] >> (bVar10 & 0x1f) & 0x7ff;
            piVar7 = (int *)local_801c[uVar14];
            *piVar7 = uVar13 + 2;
            local_801c[uVar14] = (int)(piVar7 + 1);
            uVar14 = param_1[uVar13 + 3] >> (bVar10 & 0x1f) & 0x7ff;
            piVar7 = (int *)local_801c[uVar14];
            *piVar7 = uVar13 + 3;
            local_801c[uVar14] = (int)(piVar7 + 1);
            uVar14 = param_1[uVar13 + 4] >> (bVar10 & 0x1f) & 0x7ff;
            piVar7 = (int *)local_801c[uVar14];
            *piVar7 = uVar13 + 4;
            local_801c[uVar14] = (int)(piVar7 + 1);
            uVar14 = param_1[uVar13 + 5] >> (bVar10 & 0x1f) & 0x7ff;
            piVar7 = (int *)local_801c[uVar14];
            *piVar7 = uVar13 + 5;
            local_801c[uVar14] = (int)(piVar7 + 1);
            uVar14 = param_1[uVar13 + 6] >> (bVar10 & 0x1f) & 0x7ff;
            piVar7 = (int *)local_801c[uVar14];
            local_801c[uVar14] = (int)(piVar7 + 1);
            *piVar7 = uVar13 + 6;
            iVar11 = uVar13 + 7;
            uVar13 = uVar13 + 8;
            uVar14 = param_1[iVar11] >> (bVar10 & 0x1f) & 0x7ff;
            piVar7 = (int *)local_801c[uVar14];
            *piVar7 = iVar11;
            local_801c[uVar14] = (int)(piVar7 + 1);
          } while (uVar13 < param_2);
        }
LAB_000a8523:
        *(uint *)this = *(uint *)this & 0x7fffffff;
        piVar7 = *(int **)(this + 4);
      }
      else {
        piVar7 = *(int **)(this + 4);
        piVar15 = piVar7 + param_2;
        if (piVar7 != piVar15) {
          piVar5 = piVar7 + 1;
          uVar13 = (uint)((int)piVar15 + (-4 - (int)piVar7)) >> 2 & 3;
          uVar14 = param_1[*piVar7] >> (bVar10 & 0x1f) & 0x7ff;
          piVar6 = (int *)local_801c[uVar14];
          local_801c[uVar14] = (int)(piVar6 + 1);
          *piVar6 = *piVar7;
          if (piVar15 != piVar5) {
            if (uVar13 == 0) goto LAB_000a7ec8;
            if (uVar13 != 1) {
              if (uVar13 != 2) {
                piVar5 = piVar7 + 2;
                uVar13 = param_1[piVar7[1]] >> (bVar10 & 0x1f) & 0x7ff;
                piVar6 = (int *)local_801c[uVar13];
                *piVar6 = piVar7[1];
                local_801c[uVar13] = (int)(piVar6 + 1);
              }
              iVar11 = *piVar5;
              piVar5 = piVar5 + 1;
              uVar13 = param_1[iVar11] >> (bVar10 & 0x1f) & 0x7ff;
              piVar6 = (int *)local_801c[uVar13];
              *piVar6 = iVar11;
              local_801c[uVar13] = (int)(piVar6 + 1);
            }
            piVar6 = piVar5 + 1;
            while( true ) {
              uVar13 = param_1[piVar6[-1]] >> (bVar10 & 0x1f) & 0x7ff;
              piVar5 = (int *)local_801c[uVar13];
              *piVar5 = piVar6[-1];
              local_801c[uVar13] = (int)(piVar5 + 1);
              piVar5 = piVar6;
              if (piVar15 == piVar6) break;
LAB_000a7ec8:
              piVar6 = piVar5 + 4;
              uVar13 = param_1[*piVar5] >> (bVar10 & 0x1f) & 0x7ff;
              piVar3 = (int *)local_801c[uVar13];
              *piVar3 = *piVar5;
              iVar11 = piVar5[1];
              local_801c[uVar13] = (int)(piVar3 + 1);
              uVar13 = param_1[iVar11] >> (bVar10 & 0x1f) & 0x7ff;
              piVar3 = (int *)local_801c[uVar13];
              *piVar3 = iVar11;
              iVar11 = piVar5[2];
              local_801c[uVar13] = (int)(piVar3 + 1);
              uVar13 = param_1[iVar11] >> (bVar10 & 0x1f) & 0x7ff;
              piVar5 = (int *)local_801c[uVar13];
              *piVar5 = iVar11;
              local_801c[uVar13] = (int)(piVar5 + 1);
            }
          }
        }
      }
      *(int **)(this + 8) = piVar7;
      *(int *)(this + 4) = local_8028;
    }
    local_8034 = local_8034 + 1;
    if (local_8034 == 3) {
      return this;
    }
    local_8030 = *param_1;
  } while( true );
}



/* 0x00098ac0 IceCore::RadixSort3::Sort */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* IceCore::RadixSort3::Sort(float const*, unsigned int) */

RadixSort3 * __thiscall IceCore::RadixSort3::Sort(RadixSort3 *this,float *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  float *pfVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  int local_8034;
  int local_801c [1023];
  int local_7020;
  uint local_601c [2048];
  uint local_401c [3071];
  int iStack_1020;
  undefined4 uStack_14;
  
  uStack_14 = 0xa8ac9;
  if (param_1 == (float *)0x0) {
    return this;
  }
  if ((int)param_2 < 1) {
    return this;
  }
  uVar17 = *(uint *)this;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  if (param_2 != (uVar17 & 0x7fffffff)) {
    if ((uVar17 & 0x7fffffff) < param_2) {
      Resize(this,param_2);
    }
    uVar17 = param_2 | 0x80000000;
    *(uint *)this = uVar17;
  }
  memset(local_601c,0,0x6000);
  pfVar8 = param_1 + param_2;
  if ((int)uVar17 < 0) {
    fVar23 = *param_1;
    if (param_1 == pfVar8) {
LAB_000a95f5:
      uVar17 = 1;
      puVar6 = *(undefined4 **)(this + 4);
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
      uVar19 = param_2 - 1 & 7;
      *puVar6 = 0;
      if (param_2 < 2) {
        return this;
      }
      if (uVar19 != 0) {
        if (uVar19 != 1) {
          if (uVar19 != 2) {
            if (uVar19 != 3) {
              if (uVar19 != 4) {
                if (uVar19 != 5) {
                  if (uVar19 != 6) {
                    puVar6[1] = 1;
                    uVar17 = 2;
                  }
                  puVar6[uVar17] = uVar17;
                  uVar17 = uVar17 + 1;
                }
                puVar6[uVar17] = uVar17;
                uVar17 = uVar17 + 1;
              }
              puVar6[uVar17] = uVar17;
              uVar17 = uVar17 + 1;
            }
            puVar6[uVar17] = uVar17;
            uVar17 = uVar17 + 1;
          }
          puVar6[uVar17] = uVar17;
          uVar17 = uVar17 + 1;
        }
        puVar6[uVar17] = uVar17;
        uVar17 = uVar17 + 1;
        if (param_2 <= uVar17) {
          return this;
        }
      }
      do {
        puVar6[uVar17] = uVar17;
        puVar6[uVar17 + 1] = uVar17 + 1;
        iVar18 = uVar17 + 5;
        puVar6[uVar17 + 2] = uVar17 + 2;
        iVar10 = uVar17 + 6;
        puVar6[uVar17 + 3] = uVar17 + 3;
        iVar1 = uVar17 + 7;
        puVar6[uVar17 + 4] = uVar17 + 4;
        uVar17 = uVar17 + 8;
        puVar6[iVar18] = iVar18;
        puVar6[iVar10] = iVar10;
        puVar6[iVar1] = iVar1;
      } while (uVar17 < param_2);
      return this;
    }
    if (((int)pfVar8 - (int)param_1 & 4U) == 0) {
      fVar5 = *param_1;
      pfVar9 = param_1 + 1;
      fVar24 = *pfVar9;
      puVar16 = local_601c + ((uint)fVar5 & 0x7ff);
      *puVar16 = *puVar16 + 1;
      piVar13 = (int *)((int)local_401c + ((uint)fVar5 >> 9 & 0x1ffc));
      *piVar13 = *piVar13 + 1;
      local_401c[((uint)fVar5 >> 0x16) + 0x800] = local_401c[((uint)fVar5 >> 0x16) + 0x800] + 1;
      if (fVar24 < fVar23) goto LAB_000a8cf0;
      pfVar14 = pfVar9;
    }
    else {
      pfVar14 = param_1;
      fVar24 = fVar23;
    }
    do {
      fVar23 = *pfVar14;
      pfVar9 = pfVar14 + 1;
      puVar16 = local_601c + ((uint)fVar23 & 0x7ff);
      *puVar16 = *puVar16 + 1;
      piVar13 = (int *)((int)local_401c + ((uint)fVar23 >> 9 & 0x1ffc));
      *piVar13 = *piVar13 + 1;
      local_401c[((uint)fVar23 >> 0x16) + 0x800] = local_401c[((uint)fVar23 >> 0x16) + 0x800] + 1;
      if (pfVar8 == pfVar9) goto LAB_000a95f5;
      fVar23 = *pfVar9;
      if (fVar23 < fVar24) break;
      fVar5 = *pfVar9;
      pfVar9 = pfVar14 + 2;
      fVar24 = *pfVar9;
      puVar16 = local_601c + ((uint)fVar5 & 0x7ff);
      *puVar16 = *puVar16 + 1;
      piVar13 = (int *)((int)local_401c + ((uint)fVar5 >> 9 & 0x1ffc));
      *piVar13 = *piVar13 + 1;
      local_401c[((uint)fVar5 >> 0x16) + 0x800] = local_401c[((uint)fVar5 >> 0x16) + 0x800] + 1;
      pfVar14 = pfVar9;
    } while (fVar23 <= fVar24);
  }
  else {
    piVar13 = *(int **)(this + 4);
    fVar23 = param_1[*piVar13];
    if (param_1 == pfVar8) {
LAB_000a8cb7:
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
      return this;
    }
    piVar20 = piVar13 + 1;
    if (((int)pfVar8 - (int)param_1 & 4U) == 0) {
      fVar24 = *param_1;
      pfVar9 = param_1 + 1;
      puVar16 = local_601c + ((uint)fVar24 & 0x7ff);
      *puVar16 = *puVar16 + 1;
      piVar20 = (int *)((int)local_401c + ((uint)fVar24 >> 9 & 0x1ffc));
      *piVar20 = *piVar20 + 1;
      local_401c[((uint)fVar24 >> 0x16) + 0x800] = local_401c[((uint)fVar24 >> 0x16) + 0x800] + 1;
      if (param_1[piVar13[1]] < fVar23) goto LAB_000a8cf0;
      pfVar14 = pfVar9;
      piVar20 = piVar13 + 2;
      fVar23 = param_1[piVar13[1]];
    }
    else {
      pfVar14 = param_1;
    }
    do {
      fVar24 = *pfVar14;
      pfVar9 = pfVar14 + 1;
      puVar16 = local_601c + ((uint)fVar24 & 0x7ff);
      *puVar16 = *puVar16 + 1;
      piVar13 = (int *)((int)local_401c + ((uint)fVar24 >> 9 & 0x1ffc));
      *piVar13 = *piVar13 + 1;
      local_401c[((uint)fVar24 >> 0x16) + 0x800] = local_401c[((uint)fVar24 >> 0x16) + 0x800] + 1;
      if (pfVar8 == pfVar9) goto LAB_000a8cb7;
      fVar24 = param_1[*piVar20];
      if (fVar24 < fVar23) break;
      pfVar9 = pfVar14 + 2;
      fVar23 = pfVar14[1];
      puVar16 = local_601c + ((uint)fVar23 & 0x7ff);
      *puVar16 = *puVar16 + 1;
      piVar13 = (int *)((int)local_401c + ((uint)fVar23 >> 9 & 0x1ffc));
      *piVar13 = *piVar13 + 1;
      local_401c[((uint)fVar23 >> 0x16) + 0x800] = local_401c[((uint)fVar23 >> 0x16) + 0x800] + 1;
      fVar23 = param_1[piVar20[1]];
      pfVar14 = pfVar9;
      piVar20 = piVar20 + 2;
    } while (fVar24 <= fVar23);
  }
LAB_000a8cf0:
  pfVar14 = pfVar9 + 1;
  uVar17 = (uint)((int)pfVar8 + (-4 - (int)pfVar9)) >> 2 & 3;
  puVar16 = local_601c + ((uint)*pfVar9 & 0x7ff);
  *puVar16 = *puVar16 + 1;
  piVar13 = (int *)((int)local_401c + ((uint)*pfVar9 >> 9 & 0x1ffc));
  *piVar13 = *piVar13 + 1;
  local_401c[((uint)*pfVar9 >> 0x16) + 0x800] = local_401c[((uint)*pfVar9 >> 0x16) + 0x800] + 1;
  if (pfVar8 != pfVar14) {
    if (uVar17 == 0) goto LAB_000a8de5;
    if (uVar17 != 1) {
      if (uVar17 != 2) {
        fVar23 = pfVar9[1];
        pfVar14 = pfVar9 + 2;
        puVar16 = local_601c + ((uint)fVar23 & 0x7ff);
        *puVar16 = *puVar16 + 1;
        piVar13 = (int *)((int)local_401c + ((uint)fVar23 >> 9 & 0x1ffc));
        *piVar13 = *piVar13 + 1;
        local_401c[((uint)fVar23 >> 0x16) + 0x800] = local_401c[((uint)fVar23 >> 0x16) + 0x800] + 1;
      }
      fVar23 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      puVar16 = local_601c + ((uint)fVar23 & 0x7ff);
      *puVar16 = *puVar16 + 1;
      piVar13 = (int *)((int)local_401c + ((uint)fVar23 >> 9 & 0x1ffc));
      *piVar13 = *piVar13 + 1;
      local_401c[((uint)fVar23 >> 0x16) + 0x800] = local_401c[((uint)fVar23 >> 0x16) + 0x800] + 1;
    }
    pfVar9 = pfVar14 + 1;
    while( true ) {
      fVar23 = pfVar9[-1];
      puVar16 = local_601c + ((uint)fVar23 & 0x7ff);
      *puVar16 = *puVar16 + 1;
      piVar13 = (int *)((int)local_401c + ((uint)fVar23 >> 9 & 0x1ffc));
      *piVar13 = *piVar13 + 1;
      local_401c[((uint)fVar23 >> 0x16) + 0x800] = local_401c[((uint)fVar23 >> 0x16) + 0x800] + 1;
      pfVar14 = pfVar9;
      if (pfVar8 == pfVar9) break;
LAB_000a8de5:
      fVar23 = *pfVar14;
      pfVar9 = pfVar14 + 4;
      puVar16 = local_601c + ((uint)fVar23 & 0x7ff);
      *puVar16 = *puVar16 + 1;
      piVar13 = (int *)((int)local_401c + ((uint)fVar23 >> 9 & 0x1ffc));
      *piVar13 = *piVar13 + 1;
      local_401c[((uint)fVar23 >> 0x16) + 0x800] = local_401c[((uint)fVar23 >> 0x16) + 0x800] + 1;
      fVar23 = pfVar14[1];
      puVar16 = local_601c + ((uint)fVar23 & 0x7ff);
      *puVar16 = *puVar16 + 1;
      piVar13 = (int *)((int)local_401c + ((uint)fVar23 >> 9 & 0x1ffc));
      *piVar13 = *piVar13 + 1;
      local_401c[((uint)fVar23 >> 0x16) + 0x800] = local_401c[((uint)fVar23 >> 0x16) + 0x800] + 1;
      fVar23 = pfVar14[2];
      puVar16 = local_601c + ((uint)fVar23 & 0x7ff);
      *puVar16 = *puVar16 + 1;
      piVar13 = (int *)((int)local_401c + ((uint)fVar23 >> 9 & 0x1ffc));
      *piVar13 = *piVar13 + 1;
      local_401c[((uint)fVar23 >> 0x16) + 0x800] = local_401c[((uint)fVar23 >> 0x16) + 0x800] + 1;
    }
  }
  local_8034 = 0;
  bVar22 = param_2 != local_601c[(uint)*param_1 & 0x7ff];
  iVar18 = 0;
  puVar16 = local_601c;
  do {
    if (bVar22) {
      local_801c[0] = *(int *)(this + 8);
      local_801c[1] = *(int *)(this + 8) + *puVar16 * 4;
      iVar10 = 2;
      do {
        local_801c[1] = local_801c[1] + puVar16[iVar10 + -1] * 4;
        uVar17 = puVar16[iVar10];
        local_801c[iVar10] = local_801c[1];
        local_801c[1] = local_801c[1] + uVar17 * 4;
        local_801c[iVar10 + 1] = local_801c[1];
        local_801c[1] = local_801c[1] + puVar16[iVar10 + 1] * 4;
        local_801c[iVar10 + 2] = local_801c[1];
        local_801c[1] = local_801c[1] + puVar16[iVar10 + 2] * 4;
        local_801c[iVar10 + 3] = local_801c[1];
        local_801c[1] = local_801c[1] + puVar16[iVar10 + 3] * 4;
        local_801c[iVar10 + 4] = local_801c[1];
        local_801c[1] = local_801c[1] + puVar16[iVar10 + 4] * 4;
        local_801c[iVar10 + 5] = local_801c[1];
        local_801c[1] = local_801c[1] + puVar16[iVar10 + 5] * 4;
        local_801c[iVar10 + 6] = local_801c[1];
        local_801c[1] = local_801c[1] + puVar16[iVar10 + 6] * 4;
        local_801c[iVar10 + 7] = local_801c[1];
        local_801c[1] = local_801c[1] + puVar16[iVar10 + 7] * 4;
        local_801c[iVar10 + 8] = local_801c[1];
        local_801c[1] = local_801c[1] + puVar16[iVar10 + 8] * 4;
        local_801c[iVar10 + 9] = local_801c[1];
        iVar1 = iVar10 + 10;
        iVar7 = iVar10 + 9;
        iVar10 = iVar10 + 0xb;
        local_801c[1] = local_801c[1] + puVar16[iVar7] * 4;
        local_801c[iVar1] = local_801c[1];
      } while (iVar10 != 0x800);
      if (*(int *)this < 0) {
        uVar19 = param_2 - 1 & 7;
        uVar17 = (uint)*param_1 >> ((byte)local_8034 & 0x1f) & 0x7ff;
        puVar6 = (undefined4 *)local_801c[uVar17];
        *puVar6 = 0;
        local_801c[uVar17] = (int)(puVar6 + 1);
        uVar17 = 1;
        if (1 < param_2) {
          if (uVar19 != 0) {
            if (uVar19 != 1) {
              if (uVar19 != 2) {
                if (uVar19 != 3) {
                  if (uVar19 != 4) {
                    if (uVar19 != 5) {
                      if (uVar19 != 6) {
                        uVar17 = (uint)param_1[1] >> ((byte)local_8034 & 0x1f) & 0x7ff;
                        puVar6 = (undefined4 *)local_801c[uVar17];
                        *puVar6 = 1;
                        local_801c[uVar17] = (int)(puVar6 + 1);
                        uVar17 = 2;
                      }
                      uVar19 = (uint)param_1[uVar17] >> ((byte)local_8034 & 0x1f) & 0x7ff;
                      puVar16 = (uint *)local_801c[uVar19];
                      *puVar16 = uVar17;
                      local_801c[uVar19] = (int)(puVar16 + 1);
                      uVar17 = uVar17 + 1;
                    }
                    uVar19 = (uint)param_1[uVar17] >> ((byte)local_8034 & 0x1f) & 0x7ff;
                    puVar16 = (uint *)local_801c[uVar19];
                    *puVar16 = uVar17;
                    local_801c[uVar19] = (int)(puVar16 + 1);
                    uVar17 = uVar17 + 1;
                  }
                  uVar19 = (uint)param_1[uVar17] >> ((byte)local_8034 & 0x1f) & 0x7ff;
                  puVar16 = (uint *)local_801c[uVar19];
                  *puVar16 = uVar17;
                  local_801c[uVar19] = (int)(puVar16 + 1);
                  uVar17 = uVar17 + 1;
                }
                uVar19 = (uint)param_1[uVar17] >> ((byte)local_8034 & 0x1f) & 0x7ff;
                puVar16 = (uint *)local_801c[uVar19];
                *puVar16 = uVar17;
                local_801c[uVar19] = (int)(puVar16 + 1);
                uVar17 = uVar17 + 1;
              }
              uVar19 = (uint)param_1[uVar17] >> ((byte)local_8034 & 0x1f) & 0x7ff;
              puVar16 = (uint *)local_801c[uVar19];
              *puVar16 = uVar17;
              local_801c[uVar19] = (int)(puVar16 + 1);
              uVar17 = uVar17 + 1;
            }
            uVar19 = (uint)param_1[uVar17] >> ((byte)local_8034 & 0x1f) & 0x7ff;
            puVar16 = (uint *)local_801c[uVar19];
            *puVar16 = uVar17;
            uVar17 = uVar17 + 1;
            local_801c[uVar19] = (int)(puVar16 + 1);
            if (param_2 <= uVar17) goto LAB_000a99c6;
          }
          do {
            uVar19 = (uint)param_1[uVar17] >> ((byte)local_8034 & 0x1f) & 0x7ff;
            puVar16 = (uint *)local_801c[uVar19];
            *puVar16 = uVar17;
            local_801c[uVar19] = (int)(puVar16 + 1);
            uVar19 = (uint)param_1[uVar17 + 1] >> ((byte)local_8034 & 0x1f) & 0x7ff;
            piVar13 = (int *)local_801c[uVar19];
            *piVar13 = uVar17 + 1;
            local_801c[uVar19] = (int)(piVar13 + 1);
            uVar19 = (uint)param_1[uVar17 + 2] >> ((byte)local_8034 & 0x1f) & 0x7ff;
            piVar13 = (int *)local_801c[uVar19];
            *piVar13 = uVar17 + 2;
            local_801c[uVar19] = (int)(piVar13 + 1);
            uVar19 = (uint)param_1[uVar17 + 3] >> ((byte)local_8034 & 0x1f) & 0x7ff;
            piVar13 = (int *)local_801c[uVar19];
            *piVar13 = uVar17 + 3;
            local_801c[uVar19] = (int)(piVar13 + 1);
            uVar19 = (uint)param_1[uVar17 + 4] >> ((byte)local_8034 & 0x1f) & 0x7ff;
            piVar13 = (int *)local_801c[uVar19];
            *piVar13 = uVar17 + 4;
            local_801c[uVar19] = (int)(piVar13 + 1);
            uVar19 = (uint)param_1[uVar17 + 5] >> ((byte)local_8034 & 0x1f) & 0x7ff;
            piVar13 = (int *)local_801c[uVar19];
            *piVar13 = uVar17 + 5;
            local_801c[uVar19] = (int)(piVar13 + 1);
            uVar19 = (uint)param_1[uVar17 + 6] >> ((byte)local_8034 & 0x1f) & 0x7ff;
            piVar13 = (int *)local_801c[uVar19];
            local_801c[uVar19] = (int)(piVar13 + 1);
            *piVar13 = uVar17 + 6;
            iVar10 = uVar17 + 7;
            uVar17 = uVar17 + 8;
            uVar19 = (uint)param_1[iVar10] >> ((byte)local_8034 & 0x1f) & 0x7ff;
            piVar13 = (int *)local_801c[uVar19];
            *piVar13 = iVar10;
            local_801c[uVar19] = (int)(piVar13 + 1);
          } while (uVar17 < param_2);
        }
LAB_000a99c6:
        piVar13 = *(int **)(this + 4);
        *(uint *)this = *(uint *)this & 0x7fffffff;
      }
      else {
        piVar13 = *(int **)(this + 4);
        piVar20 = piVar13 + param_2;
        if (piVar13 != piVar20) {
          piVar11 = piVar13 + 1;
          uVar17 = (uint)((int)piVar20 + (-4 - (int)piVar13)) >> 2 & 3;
          uVar19 = (uint)param_1[*piVar13] >> ((byte)local_8034 & 0x1f) & 0x7ff;
          piVar3 = (int *)local_801c[uVar19];
          local_801c[uVar19] = (int)(piVar3 + 1);
          *piVar3 = *piVar13;
          if (piVar20 != piVar11) {
            if (uVar17 != 0) {
              if (uVar17 != 1) {
                if (uVar17 != 2) {
                  piVar11 = piVar13 + 2;
                  uVar17 = (uint)param_1[piVar13[1]] >> ((byte)local_8034 & 0x1f) & 0x7ff;
                  piVar3 = (int *)local_801c[uVar17];
                  *piVar3 = piVar13[1];
                  local_801c[uVar17] = (int)(piVar3 + 1);
                }
                iVar10 = *piVar11;
                piVar11 = piVar11 + 1;
                uVar17 = (uint)param_1[iVar10] >> ((byte)local_8034 & 0x1f) & 0x7ff;
                piVar3 = (int *)local_801c[uVar17];
                *piVar3 = iVar10;
                local_801c[uVar17] = (int)(piVar3 + 1);
              }
              iVar10 = *piVar11;
              piVar11 = piVar11 + 1;
              uVar17 = (uint)param_1[iVar10] >> ((byte)local_8034 & 0x1f) & 0x7ff;
              piVar3 = (int *)local_801c[uVar17];
              *piVar3 = iVar10;
              local_801c[uVar17] = (int)(piVar3 + 1);
              if (piVar20 == piVar11) goto LAB_000a9105;
            }
            do {
              piVar12 = piVar11 + 4;
              uVar17 = (uint)param_1[*piVar11] >> ((byte)local_8034 & 0x1f) & 0x7ff;
              piVar3 = (int *)local_801c[uVar17];
              *piVar3 = *piVar11;
              iVar10 = piVar11[1];
              local_801c[uVar17] = (int)(piVar3 + 1);
              uVar17 = (uint)param_1[iVar10] >> ((byte)local_8034 & 0x1f) & 0x7ff;
              piVar3 = (int *)local_801c[uVar17];
              *piVar3 = iVar10;
              iVar10 = piVar11[2];
              local_801c[uVar17] = (int)(piVar3 + 1);
              uVar17 = (uint)param_1[iVar10] >> ((byte)local_8034 & 0x1f) & 0x7ff;
              piVar3 = (int *)local_801c[uVar17];
              *piVar3 = iVar10;
              iVar10 = piVar11[3];
              local_801c[uVar17] = (int)(piVar3 + 1);
              uVar17 = (uint)param_1[iVar10] >> ((byte)local_8034 & 0x1f) & 0x7ff;
              piVar11 = (int *)local_801c[uVar17];
              *piVar11 = iVar10;
              local_801c[uVar17] = (int)(piVar11 + 1);
              piVar11 = piVar12;
            } while (piVar20 != piVar12);
          }
        }
      }
LAB_000a9105:
      uVar4 = *(undefined4 *)(this + 8);
      *(int **)(this + 8) = piVar13;
      *(undefined4 *)(this + 4) = uVar4;
    }
    iVar18 = iVar18 + 1;
    local_8034 = iVar18 * 0xb;
    puVar16 = local_601c + iVar18 * 0x800;
    uVar17 = (uint)*param_1 >> ((byte)local_8034 & 0x1f) & 0x7ff;
    bVar22 = param_2 != puVar16[uVar17];
  } while (iVar18 != 2);
  if (!bVar22) {
    if (uVar17 < 0x200) {
      return this;
    }
    if (-1 < *(int *)this) {
      iVar18 = *(int *)(this + 4);
      puVar16 = *(uint **)(this + 8);
      uVar19 = param_2 - 1 & 7;
      uVar17 = 1;
      iVar10 = param_2 * 4 + iVar18;
      puVar15 = (uint *)(iVar10 + -4);
      *puVar16 = *(uint *)(iVar10 + -4);
      if (1 < param_2) {
        if (uVar19 != 0) {
          if (uVar19 != 1) {
            if (uVar19 != 2) {
              if (uVar19 != 3) {
                if (uVar19 != 4) {
                  if (uVar19 != 5) {
                    if (uVar19 != 6) {
                      puVar15 = (uint *)(iVar10 + -8);
                      puVar16[1] = *(uint *)(iVar10 + -8);
                      uVar17 = 2;
                    }
                    puVar2 = puVar15 + -1;
                    puVar15 = puVar15 + -1;
                    puVar16[uVar17] = *puVar2;
                    uVar17 = uVar17 + 1;
                  }
                  puVar2 = puVar15 + -1;
                  puVar15 = puVar15 + -1;
                  puVar16[uVar17] = *puVar2;
                  uVar17 = uVar17 + 1;
                }
                puVar2 = puVar15 + -1;
                puVar15 = puVar15 + -1;
                puVar16[uVar17] = *puVar2;
                uVar17 = uVar17 + 1;
              }
              puVar2 = puVar15 + -1;
              puVar15 = puVar15 + -1;
              puVar16[uVar17] = *puVar2;
              uVar17 = uVar17 + 1;
            }
            puVar2 = puVar15 + -1;
            puVar15 = puVar15 + -1;
            puVar16[uVar17] = *puVar2;
            uVar17 = uVar17 + 1;
          }
          puVar16[uVar17] = puVar15[-1];
          uVar17 = uVar17 + 1;
          puVar15 = puVar15 + -1;
          if (param_2 <= uVar17) goto LAB_000a9b1e;
        }
        do {
          puVar16[uVar17] = puVar15[-1];
          puVar16[uVar17 + 1] = puVar15[-2];
          puVar16[uVar17 + 2] = puVar15[-3];
          puVar16[uVar17 + 3] = puVar15[-4];
          puVar16[uVar17 + 4] = puVar15[-5];
          puVar16[uVar17 + 5] = puVar15[-6];
          puVar16[uVar17 + 6] = puVar15[-7];
          puVar16[uVar17 + 7] = puVar15[-8];
          uVar17 = uVar17 + 8;
          puVar15 = puVar15 + -8;
        } while (uVar17 < param_2);
      }
      goto LAB_000a9b1e;
    }
    uVar19 = 1;
    puVar16 = *(uint **)(this + 8);
    uVar17 = param_2 - 1;
    *puVar16 = uVar17;
    uVar21 = uVar17 & 7;
    if (1 < param_2) {
      if (uVar21 != 0) {
        if (uVar21 != 1) {
          if (uVar21 != 2) {
            if (uVar21 != 3) {
              if (uVar21 != 4) {
                if (uVar21 != 5) {
                  if (uVar21 != 6) {
                    puVar16[1] = param_2 - 2;
                    uVar19 = 2;
                  }
                  puVar16[uVar19] = uVar17 - uVar19;
                  uVar19 = uVar19 + 1;
                }
                puVar16[uVar19] = uVar17 - uVar19;
                uVar19 = uVar19 + 1;
              }
              puVar16[uVar19] = uVar17 - uVar19;
              uVar19 = uVar19 + 1;
            }
            puVar16[uVar19] = uVar17 - uVar19;
            uVar19 = uVar19 + 1;
          }
          puVar16[uVar19] = uVar17 - uVar19;
          uVar19 = uVar19 + 1;
        }
        puVar16[uVar19] = uVar17 - uVar19;
        uVar19 = uVar19 + 1;
        if (param_2 <= uVar19) goto LAB_000a9c21;
      }
      do {
        puVar16[uVar19] = uVar17 - uVar19;
        puVar16[uVar19 + 1] = uVar17 - (uVar19 + 1);
        puVar16[uVar19 + 2] = uVar17 - (uVar19 + 2);
        puVar16[uVar19 + 3] = uVar17 - (uVar19 + 3);
        puVar16[uVar19 + 4] = uVar17 - (uVar19 + 4);
        puVar16[uVar19 + 5] = uVar17 - (uVar19 + 5);
        puVar16[uVar19 + 6] = uVar17 - (uVar19 + 6);
        iVar18 = uVar19 + 7;
        uVar19 = uVar19 + 8;
        puVar16[iVar18] = uVar17 - iVar18;
      } while (uVar19 < param_2);
    }
LAB_000a9c21:
    iVar18 = *(int *)(this + 4);
    *(uint *)this = *(uint *)this & 0x7fffffff;
LAB_000a9b1e:
    *(uint **)(this + 4) = puVar16;
    *(int *)(this + 8) = iVar18;
    return this;
  }
  local_7020 = *(int *)(this + 8) + iStack_1020 * 4;
  iVar18 = 0x3fd;
  local_801c[0x3fe] = local_7020 + local_401c[0xbfe] * 4;
  do {
    local_801c[0x3fe] = local_801c[0x3fe] + puVar16[iVar18] * 4;
    uVar17 = puVar16[iVar18 + -1];
    local_801c[iVar18] = local_801c[0x3fe];
    local_801c[0x3fe] = local_801c[0x3fe] + uVar17 * 4;
    local_801c[iVar18 + -1] = local_801c[0x3fe];
    local_801c[0x3fe] = local_801c[0x3fe] + puVar16[iVar18 + -2] * 4;
    local_801c[iVar18 + -2] = local_801c[0x3fe];
    local_801c[0x3fe] = local_801c[0x3fe] + puVar16[iVar18 + -3] * 4;
    local_801c[iVar18 + -3] = local_801c[0x3fe];
    local_801c[0x3fe] = local_801c[0x3fe] + puVar16[iVar18 + -4] * 4;
    local_801c[iVar18 + -4] = local_801c[0x3fe];
    local_801c[0x3fe] = local_801c[0x3fe] + puVar16[iVar18 + -5] * 4;
    local_801c[iVar18 + -5] = local_801c[0x3fe];
    local_801c[0x3fe] = local_801c[0x3fe] + puVar16[iVar18 + -6] * 4;
    local_801c[iVar18 + -6] = local_801c[0x3fe];
    local_801c[0x3fe] = local_801c[0x3fe] + puVar16[iVar18 + -7] * 4;
    local_801c[iVar18 + -7] = local_801c[0x3fe];
    local_801c[0x3fe] = local_801c[0x3fe] + puVar16[iVar18 + -8] * 4;
    iVar10 = iVar18 + -9;
    local_801c[iVar18 + -8] = local_801c[0x3fe];
    iVar18 = iVar18 + -10;
    local_801c[0x3fe] = local_801c[0x3fe] + puVar16[iVar10] * 4;
    local_801c[iVar10] = local_801c[0x3fe];
  } while (iVar18 != 0x1ff);
  local_801c[0] = local_801c[0x200] + local_401c[0xa00] * 4;
  local_801c[1] = local_801c[0] + *puVar16 * 4;
  iVar18 = 2;
  do {
    uVar17 = local_401c[iVar18 + 0x800];
    local_801c[1] = local_801c[1] + local_401c[iVar18 + 0x7ff] * 4;
    local_801c[iVar18] = local_801c[1];
    local_801c[1] = local_801c[1] + uVar17 * 4;
    local_801c[iVar18 + 1] = local_801c[1];
    local_801c[1] = local_801c[1] + local_401c[iVar18 + 0x801] * 4;
    local_801c[iVar18 + 2] = local_801c[1];
    local_801c[1] = local_801c[1] + local_401c[iVar18 + 0x802] * 4;
    local_801c[iVar18 + 3] = local_801c[1];
    local_801c[1] = local_801c[1] + local_401c[iVar18 + 0x803] * 4;
    local_801c[iVar18 + 4] = local_801c[1];
    local_801c[1] = local_801c[1] + local_401c[iVar18 + 0x804] * 4;
    local_801c[iVar18 + 5] = local_801c[1];
    local_801c[1] = local_801c[1] + local_401c[iVar18 + 0x805] * 4;
    local_801c[iVar18 + 6] = local_801c[1];
    local_801c[1] = local_801c[1] + local_401c[iVar18 + 0x806] * 4;
    local_801c[iVar18 + 7] = local_801c[1];
    iVar10 = iVar18 + 10;
    local_801c[1] = local_801c[1] + local_401c[iVar18 + 0x807] * 4;
    local_801c[iVar18 + 8] = local_801c[1];
    local_801c[1] = local_801c[1] + local_401c[iVar18 + 0x808] * 4;
    local_801c[iVar18 + 9] = local_801c[1];
    iVar18 = iVar10;
  } while (iVar10 != 0x200);
  if (-1 < *(int *)this) {
    piVar13 = *(int **)(this + 4);
    iVar18 = *piVar13;
    uVar19 = param_2 - 1 & 3;
    uVar17 = (uint)param_1[iVar18] >> 0x16;
    if (uVar17 < 0x200) {
      piVar20 = (int *)local_801c[uVar17];
      local_801c[uVar17] = (int)(piVar20 + 1);
      *piVar20 = iVar18;
    }
    else {
      iVar18 = local_801c[uVar17];
      local_801c[uVar17] = iVar18 + -4;
      *(int *)(iVar18 + -4) = *piVar13;
    }
    uVar17 = 1;
    if (1 < param_2) {
      if (uVar19 != 0) {
        if (uVar19 != 1) {
          if (uVar19 != 2) {
            uVar17 = (uint)param_1[piVar13[1]] >> 0x16;
            piVar20 = (int *)local_801c[uVar17];
            if (uVar17 < 0x200) {
              *piVar20 = piVar13[1];
              local_801c[uVar17] = (int)(piVar20 + 1);
            }
            else {
              local_801c[uVar17] = (int)(piVar20 + -1);
              piVar20[-1] = *(int *)(*(int *)(this + 4) + 4);
            }
            uVar17 = 2;
          }
          uVar19 = (uint)param_1[piVar13[uVar17]] >> 0x16;
          piVar20 = (int *)local_801c[uVar19];
          if (uVar19 < 0x200) {
            *piVar20 = piVar13[uVar17];
            local_801c[uVar19] = (int)(piVar20 + 1);
          }
          else {
            local_801c[uVar19] = (int)(piVar20 + -1);
            piVar20[-1] = *(int *)(*(int *)(this + 4) + uVar17 * 4);
          }
          uVar17 = uVar17 + 1;
        }
        uVar19 = (uint)param_1[piVar13[uVar17]] >> 0x16;
        piVar20 = (int *)local_801c[uVar19];
        if (uVar19 < 0x200) {
          *piVar20 = piVar13[uVar17];
          local_801c[uVar19] = (int)(piVar20 + 1);
        }
        else {
          local_801c[uVar19] = (int)(piVar20 + -1);
          piVar20[-1] = *(int *)(*(int *)(this + 4) + uVar17 * 4);
        }
        uVar17 = uVar17 + 1;
        if (param_2 <= uVar17) goto LAB_000a9509;
      }
      do {
        uVar19 = (uint)param_1[piVar13[uVar17]] >> 0x16;
        piVar20 = (int *)local_801c[uVar19];
        if (uVar19 < 0x200) {
          *piVar20 = piVar13[uVar17];
          local_801c[uVar19] = (int)(piVar20 + 1);
        }
        else {
          local_801c[uVar19] = (int)(piVar20 + -1);
          piVar20[-1] = *(int *)(*(int *)(this + 4) + uVar17 * 4);
        }
        uVar19 = (uint)param_1[piVar13[uVar17 + 1]] >> 0x16;
        if (uVar19 < 0x200) {
          piVar20 = (int *)local_801c[uVar19];
          *piVar20 = piVar13[uVar17 + 1];
          local_801c[uVar19] = (int)(piVar20 + 1);
        }
        else {
          iVar18 = local_801c[uVar19];
          local_801c[uVar19] = iVar18 + -4;
          *(undefined4 *)(iVar18 + -4) = *(undefined4 *)(*(int *)(this + 4) + (uVar17 + 1) * 4);
        }
        uVar19 = (uint)param_1[piVar13[uVar17 + 2]] >> 0x16;
        piVar20 = (int *)local_801c[uVar19];
        if (uVar19 < 0x200) {
          *piVar20 = piVar13[uVar17 + 2];
          local_801c[uVar19] = (int)(piVar20 + 1);
        }
        else {
          local_801c[uVar19] = (int)(piVar20 + -1);
          piVar20[-1] = *(int *)(*(int *)(this + 4) + (uVar17 + 2) * 4);
        }
        uVar19 = (uint)param_1[piVar13[uVar17 + 3]] >> 0x16;
        piVar20 = (int *)local_801c[uVar19];
        if (uVar19 < 0x200) {
          *piVar20 = piVar13[uVar17 + 3];
          local_801c[uVar19] = (int)(piVar20 + 1);
        }
        else {
          local_801c[uVar19] = (int)(piVar20 + -1);
          piVar20[-1] = *(int *)(*(int *)(this + 4) + (uVar17 + 3) * 4);
        }
        uVar17 = uVar17 + 4;
      } while (uVar17 < param_2);
    }
    goto LAB_000a9509;
  }
  uVar17 = param_2 - 1 & 3;
  uVar19 = (uint)*param_1 >> 0x16;
  if (uVar19 < 0x200) {
    puVar6 = (undefined4 *)local_801c[uVar19];
    *puVar6 = 0;
    local_801c[uVar19] = (int)(puVar6 + 1);
  }
  else {
    iVar18 = local_801c[uVar19];
    *(undefined4 *)(iVar18 + -4) = 0;
    local_801c[uVar19] = iVar18 + -4;
  }
  uVar19 = 1;
  if (1 < param_2) {
    if (uVar17 != 0) {
      if (uVar17 != 1) {
        if (uVar17 != 2) {
          uVar17 = (uint)param_1[1] >> 0x16;
          puVar6 = (undefined4 *)local_801c[uVar17];
          if (uVar17 < 0x200) {
            *puVar6 = 1;
            local_801c[uVar17] = (int)(puVar6 + 1);
          }
          else {
            puVar6[-1] = 1;
            local_801c[uVar17] = (int)(puVar6 + -1);
          }
          uVar19 = 2;
        }
        uVar17 = (uint)param_1[uVar19] >> 0x16;
        puVar16 = (uint *)local_801c[uVar17];
        if (uVar17 < 0x200) {
          *puVar16 = uVar19;
          local_801c[uVar17] = (int)(puVar16 + 1);
        }
        else {
          puVar16[-1] = uVar19;
          local_801c[uVar17] = (int)(puVar16 + -1);
        }
        uVar19 = uVar19 + 1;
      }
      uVar17 = (uint)param_1[uVar19] >> 0x16;
      puVar16 = (uint *)local_801c[uVar17];
      if (uVar17 < 0x200) {
        *puVar16 = uVar19;
        local_801c[uVar17] = (int)(puVar16 + 1);
      }
      else {
        puVar16[-1] = uVar19;
        local_801c[uVar17] = (int)(puVar16 + -1);
      }
      uVar19 = uVar19 + 1;
      if (param_2 <= uVar19) goto LAB_000a9e3c;
    }
    do {
      uVar17 = (uint)param_1[uVar19] >> 0x16;
      puVar16 = (uint *)local_801c[uVar17];
      if (uVar17 < 0x200) {
        *puVar16 = uVar19;
        local_801c[uVar17] = (int)(puVar16 + 1);
      }
      else {
        puVar16[-1] = uVar19;
        local_801c[uVar17] = (int)(puVar16 + -1);
      }
      iVar18 = uVar19 + 1;
      uVar17 = (uint)param_1[iVar18] >> 0x16;
      if (uVar17 < 0x200) {
        piVar13 = (int *)local_801c[uVar17];
        *piVar13 = iVar18;
        local_801c[uVar17] = (int)(piVar13 + 1);
      }
      else {
        iVar10 = local_801c[uVar17];
        *(int *)(iVar10 + -4) = iVar18;
        local_801c[uVar17] = iVar10 + -4;
      }
      iVar18 = uVar19 + 2;
      uVar17 = (uint)param_1[iVar18] >> 0x16;
      piVar13 = (int *)local_801c[uVar17];
      if (uVar17 < 0x200) {
        *piVar13 = iVar18;
        local_801c[uVar17] = (int)(piVar13 + 1);
      }
      else {
        piVar13[-1] = iVar18;
        local_801c[uVar17] = (int)(piVar13 + -1);
      }
      iVar18 = uVar19 + 3;
      uVar17 = (uint)param_1[iVar18] >> 0x16;
      piVar13 = (int *)local_801c[uVar17];
      if (uVar17 < 0x200) {
        *piVar13 = iVar18;
        local_801c[uVar17] = (int)(piVar13 + 1);
      }
      else {
        piVar13[-1] = iVar18;
        local_801c[uVar17] = (int)(piVar13 + -1);
      }
      uVar19 = uVar19 + 4;
    } while (uVar19 < param_2);
  }
LAB_000a9e3c:
  piVar13 = *(int **)(this + 4);
  *(uint *)this = *(uint *)this & 0x7fffffff;
LAB_000a9509:
  uVar4 = *(undefined4 *)(this + 8);
  *(int **)(this + 8) = piVar13;
  *(undefined4 *)(this + 4) = uVar4;
  return this;
}



/* 0x00099ee0 IceCore::RadixSort3::SetRankBuffers */

/* IceCore::RadixSort3::SetRankBuffers(unsigned int*, unsigned int*) */

undefined4 __thiscall
IceCore::RadixSort3::SetRankBuffers(RadixSort3 *this,uint *param_1,uint *param_2)

{
  if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) {
    return 0;
  }
  *(uint **)(this + 4) = param_1;
  *(uint **)(this + 8) = param_2;
  this[0x14] = (RadixSort3)0x0;
  return 1;
}



/* 0x00099f10 IceCore::RadixSort::RadixSort */

/* IceCore::RadixSort::RadixSort() */

void __thiscall IceCore::RadixSort::RadixSort(RadixSort *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (RadixSort)0x1;
  *(undefined4 *)this = 0x80000000;
  return;
}



/* 0x00099f40 IceCore::RadixSort::~RadixSort */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* IceCore::RadixSort::~RadixSort() */

void __thiscall IceCore::RadixSort::~RadixSort(RadixSort *this)

{
  if (this[0x14] != (RadixSort)0x0) {
    if (*(void **)(this + 8) != (void *)0x0) {
      free(*(void **)(this + 8));
      *(undefined4 *)(this + 8) = 0;
    }
    if (*(void **)(this + 4) != (void *)0x0) {
      free(*(void **)(this + 4));
      *(undefined4 *)(this + 4) = 0;
    }
  }
  return;
}



/* 0x00099f90 IceCore::RadixSort::Resize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* IceCore::RadixSort::Resize(unsigned int) */

bool __thiscall IceCore::RadixSort::Resize(RadixSort *this,uint param_1)

{
  void *pvVar1;
  bool bVar2;
  
  bVar2 = true;
  if (this[0x14] != (RadixSort)0x0) {
    if (*(void **)(this + 8) != (void *)0x0) {
      free(*(void **)(this + 8));
      *(undefined4 *)(this + 8) = 0;
    }
    if (*(void **)(this + 4) != (void *)0x0) {
      free(*(void **)(this + 4));
    }
    pvVar1 = malloc(param_1 * 4);
    *(void **)(this + 4) = pvVar1;
    bVar2 = false;
    if (pvVar1 != (void *)0x0) {
      pvVar1 = malloc(param_1 * 4);
      *(void **)(this + 8) = pvVar1;
      bVar2 = pvVar1 != (void *)0x0;
    }
  }
  return bVar2;
}



/* 0x0009a010 IceCore::RadixSort::Sort */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* IceCore::RadixSort::Sort(unsigned int const*, unsigned int, IceCore::RadixSort::RadixHint) */

RadixSort * __thiscall
IceCore::RadixSort::Sort(RadixSort *this,uint *param_1,uint param_2,int param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  byte bVar4;
  byte bVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int local_1438;
  uint *local_1434;
  int local_1428;
  int local_141c [128];
  int local_121c;
  int local_1218;
  uint local_1020 [1027];
  undefined4 uStack_14;
  
  uStack_14 = 0xaa019;
  if ((int)param_2 < 1) {
    return this;
  }
  if (param_1 == (uint *)0x0) {
    return this;
  }
  uVar17 = *(uint *)this;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  if (param_2 != (uVar17 & 0x7fffffff)) {
    if ((uVar17 & 0x7fffffff) < param_2) {
      Resize(this,param_2);
    }
    uVar17 = param_2 | 0x80000000;
    *(uint *)this = uVar17;
  }
  puVar15 = local_1020 + 1;
  if (param_4 != 1) {
    memset(puVar15,0,0x1000);
    puVar3 = param_1 + param_2;
    if ((int)uVar17 < 0) {
      uVar17 = *param_1;
      if (param_1 == puVar3) {
LAB_000aacc9:
        uVar17 = 1;
        puVar7 = *(undefined4 **)(this + 4);
        *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
        uVar10 = param_2 - 1 & 7;
        *puVar7 = 0;
        if (param_2 < 2) {
          return this;
        }
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            if (uVar10 != 2) {
              if (uVar10 != 3) {
                if (uVar10 != 4) {
                  if (uVar10 != 5) {
                    if (uVar10 != 6) {
                      puVar7[1] = 1;
                      uVar17 = 2;
                    }
                    puVar7[uVar17] = uVar17;
                    uVar17 = uVar17 + 1;
                  }
                  puVar7[uVar17] = uVar17;
                  uVar17 = uVar17 + 1;
                }
                puVar7[uVar17] = uVar17;
                uVar17 = uVar17 + 1;
              }
              puVar7[uVar17] = uVar17;
              uVar17 = uVar17 + 1;
            }
            puVar7[uVar17] = uVar17;
            uVar17 = uVar17 + 1;
          }
          puVar7[uVar17] = uVar17;
          uVar17 = uVar17 + 1;
          if (param_2 <= uVar17) {
            return this;
          }
        }
        do {
          puVar7[uVar17] = uVar17;
          puVar7[uVar17 + 1] = uVar17 + 1;
          iVar13 = uVar17 + 5;
          puVar7[uVar17 + 2] = uVar17 + 2;
          iVar1 = uVar17 + 6;
          puVar7[uVar17 + 3] = uVar17 + 3;
          iVar2 = uVar17 + 7;
          puVar7[uVar17 + 4] = uVar17 + 4;
          uVar17 = uVar17 + 8;
          puVar7[iVar13] = iVar13;
          puVar7[iVar1] = iVar1;
          puVar7[iVar2] = iVar2;
        } while (uVar17 < param_2);
        return this;
      }
      if (((int)puVar3 - (int)param_1 & 4U) == 0) {
        puVar15[(byte)*param_1] = puVar15[(byte)*param_1] + 1;
        local_1020[*(byte *)((int)param_1 + 1) + 0x101] =
             local_1020[*(byte *)((int)param_1 + 1) + 0x101] + 1;
        local_1020[*(byte *)((int)param_1 + 2) + 0x201] =
             local_1020[*(byte *)((int)param_1 + 2) + 0x201] + 1;
        puVar12 = param_1 + 1;
        uVar10 = *puVar12;
        local_1020[*(byte *)((int)param_1 + 3) + 0x301] =
             local_1020[*(byte *)((int)param_1 + 3) + 0x301] + 1;
        if ((int)uVar10 < (int)uVar17) goto LAB_000aa268;
        puVar11 = puVar12;
        uVar17 = uVar10;
      }
      else {
        puVar11 = param_1;
      }
      do {
        bVar4 = *(byte *)((int)puVar11 + 1);
        puVar15[(byte)*puVar11] = puVar15[(byte)*puVar11] + 1;
        local_1020[bVar4 + 0x101] = local_1020[bVar4 + 0x101] + 1;
        local_1020[*(byte *)((int)puVar11 + 2) + 0x201] =
             local_1020[*(byte *)((int)puVar11 + 2) + 0x201] + 1;
        puVar12 = puVar11 + 1;
        local_1020[*(byte *)((int)puVar11 + 3) + 0x301] =
             local_1020[*(byte *)((int)puVar11 + 3) + 0x301] + 1;
        if (puVar3 == puVar12) goto LAB_000aacc9;
        uVar10 = *puVar12;
        if ((int)uVar10 < (int)uVar17) break;
        uVar17 = *puVar12;
        puVar12 = puVar11 + 2;
        puVar15[(byte)uVar17] = puVar15[(byte)uVar17] + 1;
        bVar4 = *(byte *)((int)puVar11 + 6);
        local_1020[*(byte *)((int)puVar11 + 5) + 0x101] =
             local_1020[*(byte *)((int)puVar11 + 5) + 0x101] + 1;
        bVar5 = *(byte *)((int)puVar11 + 7);
        local_1020[bVar4 + 0x201] = local_1020[bVar4 + 0x201] + 1;
        uVar17 = *puVar12;
        local_1020[bVar5 + 0x301] = local_1020[bVar5 + 0x301] + 1;
        puVar11 = puVar12;
      } while ((int)uVar10 <= (int)uVar17);
    }
    else {
      piVar16 = *(int **)(this + 4);
      uVar17 = param_1[*piVar16];
      if (param_1 == puVar3) goto LAB_000aa1d5;
      if (((int)puVar3 - (int)param_1 & 4U) == 0) {
        puVar15[(byte)*param_1] = puVar15[(byte)*param_1] + 1;
        local_1020[*(byte *)((int)param_1 + 1) + 0x101] =
             local_1020[*(byte *)((int)param_1 + 1) + 0x101] + 1;
        local_1020[*(byte *)((int)param_1 + 2) + 0x201] =
             local_1020[*(byte *)((int)param_1 + 2) + 0x201] + 1;
        puVar12 = param_1 + 1;
        local_1020[*(byte *)((int)param_1 + 3) + 0x301] =
             local_1020[*(byte *)((int)param_1 + 3) + 0x301] + 1;
        piVar18 = piVar16 + 2;
        uVar10 = param_1[piVar16[1]];
        if ((int)uVar10 < (int)uVar17) goto LAB_000aa268;
        puVar11 = puVar12;
      }
      else {
        puVar11 = param_1;
        uVar10 = uVar17;
        piVar18 = piVar16 + 1;
      }
      do {
        bVar4 = *(byte *)((int)puVar11 + 1);
        puVar15[(byte)*puVar11] = puVar15[(byte)*puVar11] + 1;
        local_1020[bVar4 + 0x101] = local_1020[bVar4 + 0x101] + 1;
        local_1020[*(byte *)((int)puVar11 + 2) + 0x201] =
             local_1020[*(byte *)((int)puVar11 + 2) + 0x201] + 1;
        puVar12 = puVar11 + 1;
        local_1020[*(byte *)((int)puVar11 + 3) + 0x301] =
             local_1020[*(byte *)((int)puVar11 + 3) + 0x301] + 1;
        if (puVar12 == puVar3) goto LAB_000aa1d5;
        uVar17 = param_1[*piVar18];
        if ((int)uVar17 < (int)uVar10) break;
        uVar10 = *puVar12;
        puVar12 = puVar11 + 2;
        puVar15[(byte)uVar10] = puVar15[(byte)uVar10] + 1;
        bVar4 = *(byte *)((int)puVar11 + 6);
        local_1020[*(byte *)((int)puVar11 + 5) + 0x101] =
             local_1020[*(byte *)((int)puVar11 + 5) + 0x101] + 1;
        local_1020[bVar4 + 0x201] = local_1020[bVar4 + 0x201] + 1;
        iVar13 = piVar18[1];
        local_1020[*(byte *)((int)puVar11 + 7) + 0x301] =
             local_1020[*(byte *)((int)puVar11 + 7) + 0x301] + 1;
        uVar10 = param_1[iVar13];
        puVar11 = puVar12;
        piVar18 = piVar18 + 2;
      } while ((int)uVar17 <= (int)uVar10);
    }
LAB_000aa268:
    local_1020[(byte)*puVar12 + 1] = local_1020[(byte)*puVar12 + 1] + 1;
    local_1020[*(byte *)((int)puVar12 + 1) + 0x101] =
         local_1020[*(byte *)((int)puVar12 + 1) + 0x101] + 1;
    local_1020[*(byte *)((int)puVar12 + 2) + 0x201] =
         local_1020[*(byte *)((int)puVar12 + 2) + 0x201] + 1;
    puVar15 = puVar12 + 1;
    local_1020[*(byte *)((int)puVar12 + 3) + 0x301] =
         local_1020[*(byte *)((int)puVar12 + 3) + 0x301] + 1;
    if (puVar3 != puVar15) {
      if (((uint)((int)puVar3 + (-4 - (int)puVar12)) >> 2 & 1) != 0) {
        local_1020[(byte)*puVar15 + 1] = local_1020[(byte)*puVar15 + 1] + 1;
        bVar4 = *(byte *)((int)puVar12 + 6);
        local_1020[*(byte *)((int)puVar12 + 5) + 0x101] =
             local_1020[*(byte *)((int)puVar12 + 5) + 0x101] + 1;
        local_1020[bVar4 + 0x201] = local_1020[bVar4 + 0x201] + 1;
        puVar15 = puVar12 + 2;
        local_1020[*(byte *)((int)puVar12 + 7) + 0x301] =
             local_1020[*(byte *)((int)puVar12 + 7) + 0x301] + 1;
        if (puVar3 == puVar15) goto LAB_000aa364;
      }
      do {
        puVar11 = puVar15 + 2;
        bVar4 = *(byte *)((int)puVar15 + 1);
        local_1020[(byte)*puVar15 + 1] = local_1020[(byte)*puVar15 + 1] + 1;
        bVar5 = *(byte *)((int)puVar15 + 2);
        local_1020[bVar4 + 0x101] = local_1020[bVar4 + 0x101] + 1;
        bVar4 = *(byte *)((int)puVar15 + 3);
        local_1020[bVar5 + 0x201] = local_1020[bVar5 + 0x201] + 1;
        uVar17 = puVar15[1];
        local_1020[bVar4 + 0x301] = local_1020[bVar4 + 0x301] + 1;
        bVar4 = *(byte *)((int)puVar15 + 5);
        local_1020[(byte)uVar17 + 1] = local_1020[(byte)uVar17 + 1] + 1;
        local_1020[bVar4 + 0x101] = local_1020[bVar4 + 0x101] + 1;
        local_1020[*(byte *)((int)puVar15 + 6) + 0x201] =
             local_1020[*(byte *)((int)puVar15 + 6) + 0x201] + 1;
        local_1020[*(byte *)((int)puVar15 + 7) + 0x301] =
             local_1020[*(byte *)((int)puVar15 + 7) + 0x301] + 1;
        puVar15 = puVar11;
      } while (puVar3 != puVar11);
    }
    goto LAB_000aa364;
  }
  memset(puVar15,0,0x1000);
  puVar3 = param_1 + param_2;
  if ((int)uVar17 < 0) {
    uVar17 = *param_1;
    if (param_1 == puVar3) goto LAB_000aafa4;
    if (((int)puVar3 - (int)param_1 & 4U) == 0) {
      puVar15[(byte)*param_1] = puVar15[(byte)*param_1] + 1;
      local_1020[*(byte *)((int)param_1 + 1) + 0x101] =
           local_1020[*(byte *)((int)param_1 + 1) + 0x101] + 1;
      local_1020[*(byte *)((int)param_1 + 2) + 0x201] =
           local_1020[*(byte *)((int)param_1 + 2) + 0x201] + 1;
      puVar11 = param_1 + 1;
      uVar10 = *puVar11;
      local_1020[*(byte *)((int)param_1 + 3) + 0x301] =
           local_1020[*(byte *)((int)param_1 + 3) + 0x301] + 1;
      if (uVar10 < uVar17) goto LAB_000aadb0;
      puVar12 = puVar11;
    }
    else {
      puVar12 = param_1;
      uVar10 = uVar17;
    }
    while( true ) {
      puVar15[(byte)*puVar12] = puVar15[(byte)*puVar12] + 1;
      bVar4 = *(byte *)((int)puVar12 + 2);
      local_1020[*(byte *)((int)puVar12 + 1) + 0x101] =
           local_1020[*(byte *)((int)puVar12 + 1) + 0x101] + 1;
      local_1020[bVar4 + 0x201] = local_1020[bVar4 + 0x201] + 1;
      puVar11 = puVar12 + 1;
      local_1020[*(byte *)((int)puVar12 + 3) + 0x301] =
           local_1020[*(byte *)((int)puVar12 + 3) + 0x301] + 1;
      if (puVar3 == puVar11) break;
      uVar17 = *puVar11;
      if (uVar17 < uVar10) goto LAB_000aadb0;
      uVar10 = *puVar11;
      puVar11 = puVar12 + 2;
      puVar15[(byte)uVar10] = puVar15[(byte)uVar10] + 1;
      bVar4 = *(byte *)((int)puVar12 + 6);
      local_1020[*(byte *)((int)puVar12 + 5) + 0x101] =
           local_1020[*(byte *)((int)puVar12 + 5) + 0x101] + 1;
      bVar5 = *(byte *)((int)puVar12 + 7);
      local_1020[bVar4 + 0x201] = local_1020[bVar4 + 0x201] + 1;
      uVar10 = *puVar11;
      local_1020[bVar5 + 0x301] = local_1020[bVar5 + 0x301] + 1;
      if (uVar10 < uVar17) goto LAB_000aadb0;
      puVar12 = puVar11;
    }
LAB_000aafa4:
    uVar10 = 1;
    puVar7 = *(undefined4 **)(this + 4);
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    uVar17 = param_2 - 1 & 7;
    *puVar7 = 0;
    if (param_2 < 2) {
      return this;
    }
    if (uVar17 != 0) {
      if (uVar17 != 1) {
        if (uVar17 != 2) {
          if (uVar17 != 3) {
            if (uVar17 != 4) {
              if (uVar17 != 5) {
                if (uVar17 != 6) {
                  puVar7[1] = 1;
                  uVar10 = 2;
                }
                puVar7[uVar10] = uVar10;
                uVar10 = uVar10 + 1;
              }
              puVar7[uVar10] = uVar10;
              uVar10 = uVar10 + 1;
            }
            puVar7[uVar10] = uVar10;
            uVar10 = uVar10 + 1;
          }
          puVar7[uVar10] = uVar10;
          uVar10 = uVar10 + 1;
        }
        puVar7[uVar10] = uVar10;
        uVar10 = uVar10 + 1;
      }
      puVar7[uVar10] = uVar10;
      uVar10 = uVar10 + 1;
      if (param_2 <= uVar10) {
        return this;
      }
    }
    do {
      puVar7[uVar10] = uVar10;
      puVar7[uVar10 + 1] = uVar10 + 1;
      iVar13 = uVar10 + 5;
      puVar7[uVar10 + 2] = uVar10 + 2;
      iVar1 = uVar10 + 6;
      puVar7[uVar10 + 3] = uVar10 + 3;
      iVar2 = uVar10 + 7;
      puVar7[uVar10 + 4] = uVar10 + 4;
      uVar10 = uVar10 + 8;
      puVar7[iVar13] = iVar13;
      puVar7[iVar1] = iVar1;
      puVar7[iVar2] = iVar2;
    } while (uVar10 < param_2);
    return this;
  }
  piVar16 = *(int **)(this + 4);
  uVar17 = param_1[*piVar16];
  if (param_1 == puVar3) {
LAB_000aa1d5:
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    return this;
  }
  piVar18 = piVar16 + 1;
  if (((int)puVar3 - (int)param_1 & 4U) == 0) {
    puVar15[(byte)*param_1] = puVar15[(byte)*param_1] + 1;
    local_1020[*(byte *)((int)param_1 + 1) + 0x101] =
         local_1020[*(byte *)((int)param_1 + 1) + 0x101] + 1;
    local_1020[*(byte *)((int)param_1 + 2) + 0x201] =
         local_1020[*(byte *)((int)param_1 + 2) + 0x201] + 1;
    puVar11 = param_1 + 1;
    local_1020[*(byte *)((int)param_1 + 3) + 0x301] =
         local_1020[*(byte *)((int)param_1 + 3) + 0x301] + 1;
    if (uVar17 <= param_1[piVar16[1]]) {
      puVar12 = puVar11;
      uVar17 = param_1[piVar16[1]];
      piVar18 = piVar16 + 2;
      goto LAB_000aab47;
    }
  }
  else {
    puVar12 = param_1;
LAB_000aab47:
    do {
      bVar4 = *(byte *)((int)puVar12 + 1);
      puVar15[(byte)*puVar12] = puVar15[(byte)*puVar12] + 1;
      local_1020[bVar4 + 0x101] = local_1020[bVar4 + 0x101] + 1;
      local_1020[*(byte *)((int)puVar12 + 2) + 0x201] =
           local_1020[*(byte *)((int)puVar12 + 2) + 0x201] + 1;
      puVar11 = puVar12 + 1;
      local_1020[*(byte *)((int)puVar12 + 3) + 0x301] =
           local_1020[*(byte *)((int)puVar12 + 3) + 0x301] + 1;
      if (puVar3 == puVar11) goto LAB_000aa1d5;
      uVar10 = param_1[*piVar18];
      if (uVar10 < uVar17) break;
      uVar17 = *puVar11;
      puVar11 = puVar12 + 2;
      puVar15[(byte)uVar17] = puVar15[(byte)uVar17] + 1;
      bVar4 = *(byte *)((int)puVar12 + 6);
      local_1020[*(byte *)((int)puVar12 + 5) + 0x101] =
           local_1020[*(byte *)((int)puVar12 + 5) + 0x101] + 1;
      local_1020[bVar4 + 0x201] = local_1020[bVar4 + 0x201] + 1;
      iVar13 = piVar18[1];
      local_1020[*(byte *)((int)puVar12 + 7) + 0x301] =
           local_1020[*(byte *)((int)puVar12 + 7) + 0x301] + 1;
      uVar17 = param_1[iVar13];
      puVar12 = puVar11;
      piVar18 = piVar18 + 2;
    } while (uVar10 <= uVar17);
  }
LAB_000aadb0:
  local_1020[(byte)*puVar11 + 1] = local_1020[(byte)*puVar11 + 1] + 1;
  local_1020[*(byte *)((int)puVar11 + 1) + 0x101] =
       local_1020[*(byte *)((int)puVar11 + 1) + 0x101] + 1;
  local_1020[*(byte *)((int)puVar11 + 2) + 0x201] =
       local_1020[*(byte *)((int)puVar11 + 2) + 0x201] + 1;
  puVar15 = puVar11 + 1;
  local_1020[*(byte *)((int)puVar11 + 3) + 0x301] =
       local_1020[*(byte *)((int)puVar11 + 3) + 0x301] + 1;
  if (puVar3 != puVar15) {
    if (((uint)((int)puVar3 + (-4 - (int)puVar11)) >> 2 & 1) != 0) {
      local_1020[(byte)*puVar15 + 1] = local_1020[(byte)*puVar15 + 1] + 1;
      bVar4 = *(byte *)((int)puVar11 + 6);
      local_1020[*(byte *)((int)puVar11 + 5) + 0x101] =
           local_1020[*(byte *)((int)puVar11 + 5) + 0x101] + 1;
      local_1020[bVar4 + 0x201] = local_1020[bVar4 + 0x201] + 1;
      puVar15 = puVar11 + 2;
      local_1020[*(byte *)((int)puVar11 + 7) + 0x301] =
           local_1020[*(byte *)((int)puVar11 + 7) + 0x301] + 1;
      if (puVar3 == puVar15) goto LAB_000aa364;
    }
    do {
      puVar11 = puVar15 + 2;
      bVar4 = *(byte *)((int)puVar15 + 1);
      local_1020[(byte)*puVar15 + 1] = local_1020[(byte)*puVar15 + 1] + 1;
      bVar5 = *(byte *)((int)puVar15 + 2);
      local_1020[bVar4 + 0x101] = local_1020[bVar4 + 0x101] + 1;
      bVar4 = *(byte *)((int)puVar15 + 3);
      local_1020[bVar5 + 0x201] = local_1020[bVar5 + 0x201] + 1;
      uVar17 = puVar15[1];
      local_1020[bVar4 + 0x301] = local_1020[bVar4 + 0x301] + 1;
      bVar4 = *(byte *)((int)puVar15 + 5);
      local_1020[(byte)uVar17 + 1] = local_1020[(byte)uVar17 + 1] + 1;
      local_1020[bVar4 + 0x101] = local_1020[bVar4 + 0x101] + 1;
      local_1020[*(byte *)((int)puVar15 + 6) + 0x201] =
           local_1020[*(byte *)((int)puVar15 + 6) + 0x201] + 1;
      local_1020[*(byte *)((int)puVar15 + 7) + 0x301] =
           local_1020[*(byte *)((int)puVar15 + 7) + 0x301] + 1;
      puVar15 = puVar11;
    } while (puVar3 != puVar11);
  }
LAB_000aa364:
  local_1438 = 0;
  local_1434 = param_1;
  do {
    puVar15 = local_1020 + local_1438 * 0x100 + 1;
    if (puVar15[(byte)*local_1434] != param_2) {
      if ((local_1438 == 3) && (param_4 != 1)) {
        local_1428 = *(int *)(this + 8);
        local_1218 = local_1428 + local_1020[0x381] * 4;
        local_121c = local_1428;
        iVar13 = 0x82;
        do {
          local_1218 = local_1218 + local_1020[iVar13 + 0x300] * 4;
          uVar17 = local_1020[iVar13 + 0x301];
          local_141c[iVar13] = local_1218;
          local_1218 = local_1218 + uVar17 * 4;
          local_141c[iVar13 + 1] = local_1218;
          local_1218 = local_1218 + local_1020[iVar13 + 0x302] * 4;
          local_141c[iVar13 + 2] = local_1218;
          local_1218 = local_1218 + local_1020[iVar13 + 0x303] * 4;
          local_141c[iVar13 + 3] = local_1218;
          local_1218 = local_1218 + local_1020[iVar13 + 0x304] * 4;
          local_141c[iVar13 + 4] = local_1218;
          local_1218 = local_1218 + local_1020[iVar13 + 0x305] * 4;
          local_141c[iVar13 + 5] = local_1218;
          local_1218 = local_1218 + local_1020[iVar13 + 0x306] * 4;
          local_141c[iVar13 + 6] = local_1218;
          local_1218 = local_1218 + local_1020[iVar13 + 0x307] * 4;
          local_141c[iVar13 + 7] = local_1218;
          iVar1 = iVar13 + 8;
          iVar2 = iVar13 + 0x308;
          iVar13 = iVar13 + 9;
          local_1218 = local_1218 + local_1020[iVar2] * 4;
          local_141c[iVar1] = local_1218;
        } while (iVar13 != 0x100);
        local_141c[0] = local_1020[0] + local_1020[0x400] * 4;
        iVar13 = 2;
        local_141c[1] = local_141c[0] + *puVar15 * 4;
        do {
          local_141c[1] = local_141c[1] + local_1020[iVar13 + 0x300] * 4;
          uVar17 = local_1020[iVar13 + 0x301];
          local_141c[iVar13] = local_141c[1];
          local_141c[1] = local_141c[1] + uVar17 * 4;
          local_141c[iVar13 + 1] = local_141c[1];
          local_141c[1] = local_141c[1] + local_1020[iVar13 + 0x302] * 4;
          local_141c[iVar13 + 2] = local_141c[1];
          local_141c[1] = local_141c[1] + local_1020[iVar13 + 0x303] * 4;
          local_141c[iVar13 + 3] = local_141c[1];
          local_141c[1] = local_141c[1] + local_1020[iVar13 + 0x304] * 4;
          local_141c[iVar13 + 4] = local_141c[1];
          local_141c[1] = local_141c[1] + local_1020[iVar13 + 0x305] * 4;
          local_141c[iVar13 + 5] = local_141c[1];
          local_141c[1] = local_141c[1] + local_1020[iVar13 + 0x306] * 4;
          local_141c[iVar13 + 6] = local_141c[1];
          local_141c[1] = local_141c[1] + local_1020[iVar13 + 0x307] * 4;
          local_141c[iVar13 + 7] = local_141c[1];
          iVar1 = iVar13 + 8;
          iVar2 = iVar13 + 0x308;
          iVar13 = iVar13 + 9;
          local_141c[1] = local_141c[1] + local_1020[iVar2] * 4;
          local_141c[iVar1] = local_141c[1];
        } while (iVar13 != 0x80);
      }
      else {
        local_1428 = *(int *)(this + 8);
        local_141c[1] = local_1428 + *puVar15 * 4;
        local_141c[0] = local_1428;
        local_141c[2] = local_141c[1] + local_1020[local_1438 * 0x100 + 2] * 4;
        local_141c[3] = local_141c[2] + local_1020[local_1438 * 0x100 + 3] * 4;
        iVar13 = 4;
        do {
          local_141c[3] = local_141c[3] + local_1020[local_1438 * 0x100 + iVar13] * 4;
          uVar17 = local_1020[local_1438 * 0x100 + iVar13 + 1];
          local_141c[iVar13] = local_141c[3];
          local_141c[3] = local_141c[3] + uVar17 * 4;
          local_141c[iVar13 + 1] = local_141c[3];
          local_141c[3] = local_141c[3] + local_1020[local_1438 * 0x100 + iVar13 + 2] * 4;
          local_141c[iVar13 + 2] = local_141c[3];
          local_141c[3] = local_141c[3] + local_1020[local_1438 * 0x100 + iVar13 + 3] * 4;
          local_141c[iVar13 + 3] = local_141c[3];
          local_141c[3] = local_141c[3] + local_1020[local_1438 * 0x100 + iVar13 + 4] * 4;
          local_141c[iVar13 + 4] = local_141c[3];
          local_141c[3] = local_141c[3] + local_1020[local_1438 * 0x100 + iVar13 + 5] * 4;
          local_141c[iVar13 + 5] = local_141c[3];
          local_141c[3] = local_141c[3] + local_1020[local_1438 * 0x100 + iVar13 + 6] * 4;
          local_141c[iVar13 + 6] = local_141c[3];
          local_141c[3] = local_141c[3] + local_1020[local_1438 * 0x100 + iVar13 + 7] * 4;
          local_141c[iVar13 + 7] = local_141c[3];
          iVar1 = iVar13 + 8;
          iVar13 = iVar13 + 9;
          local_141c[3] = local_141c[3] + local_1020[local_1438 * 0x100 + iVar1] * 4;
          local_141c[iVar1] = local_141c[3];
        } while (iVar13 != 0x100);
      }
      if (*(int *)this < 0) {
        uVar17 = *local_1434;
        puVar7 = (undefined4 *)local_141c[(byte)uVar17];
        uVar10 = 1;
        uVar14 = param_2 - 1 & 7;
        *puVar7 = 0;
        local_141c[(byte)uVar17] = (int)(puVar7 + 1);
        if (1 < param_2) {
          if (uVar14 != 0) {
            if (uVar14 != 1) {
              if (uVar14 != 2) {
                if (uVar14 != 3) {
                  if (uVar14 != 4) {
                    if (uVar14 != 5) {
                      if (uVar14 != 6) {
                        uVar17 = local_1434[1];
                        puVar7 = (undefined4 *)local_141c[(byte)uVar17];
                        *puVar7 = 1;
                        local_141c[(byte)uVar17] = (int)(puVar7 + 1);
                        uVar10 = 2;
                      }
                      uVar17 = local_1434[uVar10];
                      puVar15 = (uint *)local_141c[(byte)uVar17];
                      *puVar15 = uVar10;
                      local_141c[(byte)uVar17] = (int)(puVar15 + 1);
                      uVar10 = uVar10 + 1;
                    }
                    uVar17 = local_1434[uVar10];
                    puVar15 = (uint *)local_141c[(byte)uVar17];
                    *puVar15 = uVar10;
                    local_141c[(byte)uVar17] = (int)(puVar15 + 1);
                    uVar10 = uVar10 + 1;
                  }
                  uVar17 = local_1434[uVar10];
                  puVar15 = (uint *)local_141c[(byte)uVar17];
                  *puVar15 = uVar10;
                  local_141c[(byte)uVar17] = (int)(puVar15 + 1);
                  uVar10 = uVar10 + 1;
                }
                uVar17 = local_1434[uVar10];
                puVar15 = (uint *)local_141c[(byte)uVar17];
                *puVar15 = uVar10;
                local_141c[(byte)uVar17] = (int)(puVar15 + 1);
                uVar10 = uVar10 + 1;
              }
              uVar17 = local_1434[uVar10];
              puVar15 = (uint *)local_141c[(byte)uVar17];
              *puVar15 = uVar10;
              local_141c[(byte)uVar17] = (int)(puVar15 + 1);
              uVar10 = uVar10 + 1;
            }
            uVar17 = local_1434[uVar10];
            puVar15 = (uint *)local_141c[(byte)uVar17];
            *puVar15 = uVar10;
            uVar10 = uVar10 + 1;
            local_141c[(byte)uVar17] = (int)(puVar15 + 1);
            if (param_2 <= uVar10) goto LAB_000aa9dd;
          }
          do {
            uVar17 = local_1434[uVar10];
            puVar15 = (uint *)local_141c[(byte)uVar17];
            *puVar15 = uVar10;
            local_141c[(byte)uVar17] = (int)(puVar15 + 1);
            uVar17 = local_1434[uVar10 + 1];
            piVar16 = (int *)local_141c[(byte)uVar17];
            *piVar16 = uVar10 + 1;
            local_141c[(byte)uVar17] = (int)(piVar16 + 1);
            uVar17 = local_1434[uVar10 + 2];
            piVar16 = (int *)local_141c[(byte)uVar17];
            *piVar16 = uVar10 + 2;
            local_141c[(byte)uVar17] = (int)(piVar16 + 1);
            uVar17 = local_1434[uVar10 + 3];
            piVar16 = (int *)local_141c[(byte)uVar17];
            *piVar16 = uVar10 + 3;
            local_141c[(byte)uVar17] = (int)(piVar16 + 1);
            uVar17 = local_1434[uVar10 + 4];
            piVar16 = (int *)local_141c[(byte)uVar17];
            *piVar16 = uVar10 + 4;
            local_141c[(byte)uVar17] = (int)(piVar16 + 1);
            uVar17 = local_1434[uVar10 + 5];
            piVar16 = (int *)local_141c[(byte)uVar17];
            *piVar16 = uVar10 + 5;
            local_141c[(byte)uVar17] = (int)(piVar16 + 1);
            uVar17 = local_1434[uVar10 + 6];
            piVar16 = (int *)local_141c[(byte)uVar17];
            *piVar16 = uVar10 + 6;
            local_141c[(byte)uVar17] = (int)(piVar16 + 1);
            iVar13 = uVar10 + 7;
            uVar17 = local_1434[iVar13];
            uVar10 = uVar10 + 8;
            piVar16 = (int *)local_141c[(byte)uVar17];
            *piVar16 = iVar13;
            local_141c[(byte)uVar17] = (int)(piVar16 + 1);
          } while (uVar10 < param_2);
        }
LAB_000aa9dd:
        *(uint *)this = *(uint *)this & 0x7fffffff;
        piVar16 = *(int **)(this + 4);
      }
      else {
        piVar16 = *(int **)(this + 4);
        piVar18 = piVar16 + param_2;
        if (piVar16 != piVar18) {
          piVar8 = piVar16 + 1;
          uVar17 = (uint)((int)piVar18 + (-4 - (int)piVar16)) >> 2 & 7;
          piVar9 = (int *)local_141c[(byte)local_1434[*piVar16]];
          local_141c[(byte)local_1434[*piVar16]] = (int)(piVar9 + 1);
          *piVar9 = *piVar16;
          if (piVar18 != piVar8) {
            if (uVar17 == 0) goto LAB_000aa5c8;
            if (uVar17 != 1) {
              if (uVar17 != 2) {
                if (uVar17 != 3) {
                  if (uVar17 != 4) {
                    if (uVar17 != 5) {
                      if (uVar17 != 6) {
                        iVar13 = *piVar8;
                        piVar8 = piVar16 + 2;
                        uVar17 = local_1434[iVar13];
                        piVar9 = (int *)local_141c[(byte)uVar17];
                        *piVar9 = iVar13;
                        local_141c[(byte)uVar17] = (int)(piVar9 + 1);
                      }
                      iVar13 = *piVar8;
                      piVar8 = piVar8 + 1;
                      uVar17 = local_1434[iVar13];
                      piVar9 = (int *)local_141c[(byte)uVar17];
                      *piVar9 = iVar13;
                      local_141c[(byte)uVar17] = (int)(piVar9 + 1);
                    }
                    iVar13 = *piVar8;
                    piVar8 = piVar8 + 1;
                    uVar17 = local_1434[iVar13];
                    piVar9 = (int *)local_141c[(byte)uVar17];
                    *piVar9 = iVar13;
                    local_141c[(byte)uVar17] = (int)(piVar9 + 1);
                  }
                  iVar13 = *piVar8;
                  piVar8 = piVar8 + 1;
                  uVar17 = local_1434[iVar13];
                  piVar9 = (int *)local_141c[(byte)uVar17];
                  *piVar9 = iVar13;
                  local_141c[(byte)uVar17] = (int)(piVar9 + 1);
                }
                iVar13 = *piVar8;
                piVar8 = piVar8 + 1;
                uVar17 = local_1434[iVar13];
                piVar9 = (int *)local_141c[(byte)uVar17];
                *piVar9 = iVar13;
                local_141c[(byte)uVar17] = (int)(piVar9 + 1);
              }
              iVar13 = *piVar8;
              piVar8 = piVar8 + 1;
              uVar17 = local_1434[iVar13];
              piVar9 = (int *)local_141c[(byte)uVar17];
              *piVar9 = iVar13;
              local_141c[(byte)uVar17] = (int)(piVar9 + 1);
            }
            piVar9 = piVar8 + 1;
            while( true ) {
              uVar17 = local_1434[piVar9[-1]];
              piVar8 = (int *)local_141c[(byte)uVar17];
              *piVar8 = piVar9[-1];
              local_141c[(byte)uVar17] = (int)(piVar8 + 1);
              piVar8 = piVar9;
              if (piVar18 == piVar9) break;
LAB_000aa5c8:
              piVar9 = piVar8 + 8;
              uVar17 = local_1434[*piVar8];
              piVar6 = (int *)local_141c[(byte)uVar17];
              *piVar6 = *piVar8;
              iVar13 = piVar8[1];
              local_141c[(byte)uVar17] = (int)(piVar6 + 1);
              uVar17 = local_1434[iVar13];
              piVar6 = (int *)local_141c[(byte)uVar17];
              *piVar6 = iVar13;
              iVar13 = piVar8[2];
              local_141c[(byte)uVar17] = (int)(piVar6 + 1);
              uVar17 = local_1434[iVar13];
              piVar6 = (int *)local_141c[(byte)uVar17];
              *piVar6 = iVar13;
              iVar13 = piVar8[3];
              local_141c[(byte)uVar17] = (int)(piVar6 + 1);
              uVar17 = local_1434[iVar13];
              piVar6 = (int *)local_141c[(byte)uVar17];
              *piVar6 = iVar13;
              iVar13 = piVar8[4];
              local_141c[(byte)uVar17] = (int)(piVar6 + 1);
              uVar17 = local_1434[iVar13];
              piVar6 = (int *)local_141c[(byte)uVar17];
              *piVar6 = iVar13;
              iVar13 = piVar8[5];
              local_141c[(byte)uVar17] = (int)(piVar6 + 1);
              uVar17 = local_1434[iVar13];
              piVar6 = (int *)local_141c[(byte)uVar17];
              *piVar6 = iVar13;
              iVar13 = piVar8[6];
              local_141c[(byte)uVar17] = (int)(piVar6 + 1);
              piVar8 = (int *)local_141c[(byte)local_1434[iVar13]];
              local_141c[(byte)local_1434[iVar13]] = (int)(piVar8 + 1);
              *piVar8 = iVar13;
            }
          }
        }
      }
      *(int **)(this + 8) = piVar16;
      *(int *)(this + 4) = local_1428;
    }
    local_1438 = local_1438 + 1;
    local_1434 = (uint *)((int)local_1434 + 1);
    if (local_1438 == 4) {
      return this;
    }
  } while( true );
}



/* 0x0009b0f0 IceCore::RadixSort::Sort */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* IceCore::RadixSort::Sort(float const*, unsigned int) */

RadixSort * __thiscall IceCore::RadixSort::Sort(RadixSort *this,float *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  int local_1434;
  float *local_1430;
  int local_141c [128];
  uint local_121c [128];
  uint local_101c [768];
  int local_41c;
  int local_21c;
  int iStack_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xab0f9;
  if ((int)param_2 < 1) {
    return this;
  }
  if (param_1 == (float *)0x0) {
    return this;
  }
  uVar18 = *(uint *)this;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  if (param_2 != (uVar18 & 0x7fffffff)) {
    if ((uVar18 & 0x7fffffff) < param_2) {
      Resize(this,param_2);
    }
    uVar18 = param_2 | 0x80000000;
    *(uint *)this = uVar18;
  }
  puVar17 = local_121c + 0x80;
  memset(puVar17,0,0x1000);
  pfVar9 = param_1 + param_2;
  if ((int)uVar18 < 0) {
    fVar24 = *param_1;
    if (param_1 == pfVar9) {
LAB_000abdd7:
      uVar18 = 1;
      puVar8 = *(undefined4 **)(this + 4);
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
      uVar20 = param_2 - 1 & 7;
      *puVar8 = 0;
      if (param_2 < 2) {
        return this;
      }
      if (uVar20 != 0) {
        if (uVar20 != 1) {
          if (uVar20 != 2) {
            if (uVar20 != 3) {
              if (uVar20 != 4) {
                if (uVar20 != 5) {
                  if (uVar20 != 6) {
                    puVar8[1] = 1;
                    uVar18 = 2;
                  }
                  puVar8[uVar18] = uVar18;
                  uVar18 = uVar18 + 1;
                }
                puVar8[uVar18] = uVar18;
                uVar18 = uVar18 + 1;
              }
              puVar8[uVar18] = uVar18;
              uVar18 = uVar18 + 1;
            }
            puVar8[uVar18] = uVar18;
            uVar18 = uVar18 + 1;
          }
          puVar8[uVar18] = uVar18;
          uVar18 = uVar18 + 1;
        }
        puVar8[uVar18] = uVar18;
        uVar18 = uVar18 + 1;
        if (param_2 <= uVar18) {
          return this;
        }
      }
      do {
        puVar8[uVar18] = uVar18;
        puVar8[uVar18 + 1] = uVar18 + 1;
        iVar11 = uVar18 + 5;
        puVar8[uVar18 + 2] = uVar18 + 2;
        iVar15 = uVar18 + 6;
        puVar8[uVar18 + 3] = uVar18 + 3;
        iVar1 = uVar18 + 7;
        puVar8[uVar18 + 4] = uVar18 + 4;
        uVar18 = uVar18 + 8;
        puVar8[iVar11] = iVar11;
        puVar8[iVar15] = iVar15;
        puVar8[iVar1] = iVar1;
      } while (uVar18 < param_2);
      return this;
    }
    if (((int)pfVar9 - (int)param_1 & 4U) == 0) {
      puVar17[*(byte *)param_1] = puVar17[*(byte *)param_1] + 1;
      local_121c[*(byte *)((int)param_1 + 1) + 0x180] =
           local_121c[*(byte *)((int)param_1 + 1) + 0x180] + 1;
      bVar4 = *(byte *)((int)param_1 + 3);
      pfVar10 = param_1 + 1;
      fVar25 = *pfVar10;
      local_121c[*(byte *)((int)param_1 + 2) + 0x280] =
           local_121c[*(byte *)((int)param_1 + 2) + 0x280] + 1;
      local_121c[bVar4 + 0x380] = local_121c[bVar4 + 0x380] + 1;
      if (fVar25 < fVar24) goto LAB_000ab330;
      pfVar14 = pfVar10;
    }
    else {
      pfVar14 = param_1;
      fVar25 = fVar24;
    }
    do {
      bVar4 = *(byte *)((int)pfVar14 + 1);
      puVar17[*(byte *)pfVar14] = puVar17[*(byte *)pfVar14] + 1;
      bVar5 = *(byte *)((int)pfVar14 + 2);
      local_121c[bVar4 + 0x180] = local_121c[bVar4 + 0x180] + 1;
      pfVar10 = pfVar14 + 1;
      bVar4 = *(byte *)((int)pfVar14 + 3);
      local_121c[bVar5 + 0x280] = local_121c[bVar5 + 0x280] + 1;
      local_121c[bVar4 + 0x380] = local_121c[bVar4 + 0x380] + 1;
      if (pfVar9 == pfVar10) goto LAB_000abdd7;
      fVar24 = *pfVar10;
      if (fVar24 < fVar25) break;
      bVar4 = *(byte *)pfVar10;
      pfVar10 = pfVar14 + 2;
      fVar25 = *pfVar10;
      puVar17[bVar4] = puVar17[bVar4] + 1;
      bVar4 = *(byte *)((int)pfVar14 + 6);
      local_121c[*(byte *)((int)pfVar14 + 5) + 0x180] =
           local_121c[*(byte *)((int)pfVar14 + 5) + 0x180] + 1;
      bVar5 = *(byte *)((int)pfVar14 + 7);
      local_121c[bVar4 + 0x280] = local_121c[bVar4 + 0x280] + 1;
      local_121c[bVar5 + 0x380] = local_121c[bVar5 + 0x380] + 1;
      pfVar14 = pfVar10;
    } while (fVar24 <= fVar25);
  }
  else {
    piVar19 = *(int **)(this + 4);
    fVar24 = param_1[*piVar19];
    if (param_1 == pfVar9) {
LAB_000ab2f9:
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
      return this;
    }
    piVar22 = piVar19 + 1;
    if (((int)pfVar9 - (int)param_1 & 4U) == 0) {
      puVar17[*(byte *)param_1] = puVar17[*(byte *)param_1] + 1;
      local_121c[*(byte *)((int)param_1 + 1) + 0x180] =
           local_121c[*(byte *)((int)param_1 + 1) + 0x180] + 1;
      bVar4 = *(byte *)((int)param_1 + 3);
      pfVar10 = param_1 + 1;
      local_121c[*(byte *)((int)param_1 + 2) + 0x280] =
           local_121c[*(byte *)((int)param_1 + 2) + 0x280] + 1;
      local_121c[bVar4 + 0x380] = local_121c[bVar4 + 0x380] + 1;
      if (param_1[piVar19[1]] < fVar24) goto LAB_000ab330;
      pfVar14 = pfVar10;
      piVar22 = piVar19 + 2;
      fVar24 = param_1[piVar19[1]];
    }
    else {
      pfVar14 = param_1;
    }
    do {
      puVar17[*(byte *)pfVar14] = puVar17[*(byte *)pfVar14] + 1;
      bVar4 = *(byte *)((int)pfVar14 + 2);
      local_121c[*(byte *)((int)pfVar14 + 1) + 0x180] =
           local_121c[*(byte *)((int)pfVar14 + 1) + 0x180] + 1;
      local_121c[bVar4 + 0x280] = local_121c[bVar4 + 0x280] + 1;
      pfVar10 = pfVar14 + 1;
      local_121c[*(byte *)((int)pfVar14 + 3) + 0x380] =
           local_121c[*(byte *)((int)pfVar14 + 3) + 0x380] + 1;
      if (pfVar9 == pfVar10) goto LAB_000ab2f9;
      fVar25 = param_1[*piVar22];
      if (fVar25 < fVar24) break;
      bVar4 = *(byte *)pfVar10;
      pfVar10 = pfVar14 + 2;
      puVar17[bVar4] = puVar17[bVar4] + 1;
      bVar4 = *(byte *)((int)pfVar14 + 6);
      local_121c[*(byte *)((int)pfVar14 + 5) + 0x180] =
           local_121c[*(byte *)((int)pfVar14 + 5) + 0x180] + 1;
      bVar5 = *(byte *)((int)pfVar14 + 7);
      local_121c[bVar4 + 0x280] = local_121c[bVar4 + 0x280] + 1;
      iVar11 = piVar22[1];
      local_121c[bVar5 + 0x380] = local_121c[bVar5 + 0x380] + 1;
      fVar24 = param_1[iVar11];
      pfVar14 = pfVar10;
      piVar22 = piVar22 + 2;
    } while (fVar25 <= fVar24);
  }
LAB_000ab330:
  local_121c[*(byte *)pfVar10 + 0x80] = local_121c[*(byte *)pfVar10 + 0x80] + 1;
  local_121c[*(byte *)((int)pfVar10 + 1) + 0x180] =
       local_121c[*(byte *)((int)pfVar10 + 1) + 0x180] + 1;
  local_121c[*(byte *)((int)pfVar10 + 2) + 0x280] =
       local_121c[*(byte *)((int)pfVar10 + 2) + 0x280] + 1;
  pfVar14 = pfVar10 + 1;
  local_121c[*(byte *)((int)pfVar10 + 3) + 0x380] =
       local_121c[*(byte *)((int)pfVar10 + 3) + 0x380] + 1;
  if (pfVar9 != pfVar14) {
    if (((uint)((int)pfVar9 + (-4 - (int)pfVar10)) >> 2 & 1) != 0) {
      local_121c[*(byte *)pfVar14 + 0x80] = local_121c[*(byte *)pfVar14 + 0x80] + 1;
      bVar4 = *(byte *)((int)pfVar10 + 6);
      local_121c[*(byte *)((int)pfVar10 + 5) + 0x180] =
           local_121c[*(byte *)((int)pfVar10 + 5) + 0x180] + 1;
      local_121c[bVar4 + 0x280] = local_121c[bVar4 + 0x280] + 1;
      pfVar14 = pfVar10 + 2;
      local_121c[*(byte *)((int)pfVar10 + 7) + 0x380] =
           local_121c[*(byte *)((int)pfVar10 + 7) + 0x380] + 1;
      if (pfVar9 == pfVar14) goto LAB_000ab42c;
    }
    do {
      pfVar10 = pfVar14 + 2;
      bVar4 = *(byte *)((int)pfVar14 + 1);
      local_121c[*(byte *)pfVar14 + 0x80] = local_121c[*(byte *)pfVar14 + 0x80] + 1;
      bVar5 = *(byte *)((int)pfVar14 + 2);
      local_121c[bVar4 + 0x180] = local_121c[bVar4 + 0x180] + 1;
      bVar4 = *(byte *)((int)pfVar14 + 3);
      local_121c[bVar5 + 0x280] = local_121c[bVar5 + 0x280] + 1;
      bVar5 = *(byte *)(pfVar14 + 1);
      local_121c[bVar4 + 0x380] = local_121c[bVar4 + 0x380] + 1;
      bVar4 = *(byte *)((int)pfVar14 + 5);
      local_121c[bVar5 + 0x80] = local_121c[bVar5 + 0x80] + 1;
      local_121c[bVar4 + 0x180] = local_121c[bVar4 + 0x180] + 1;
      local_121c[*(byte *)((int)pfVar14 + 6) + 0x280] =
           local_121c[*(byte *)((int)pfVar14 + 6) + 0x280] + 1;
      local_121c[*(byte *)((int)pfVar14 + 7) + 0x380] =
           local_121c[*(byte *)((int)pfVar14 + 7) + 0x380] + 1;
      pfVar14 = pfVar10;
    } while (pfVar9 != pfVar10);
  }
LAB_000ab42c:
  local_1434 = 0;
  local_1430 = param_1;
  do {
    if ((local_121c + local_1434 * 0x100 + 0x80)[*(byte *)local_1430] != param_2) {
      local_141c[0] = *(int *)(this + 8);
      local_141c[1] = *(int *)(this + 8) + local_121c[local_1434 * 0x100 + 0x80] * 4;
      local_141c[2] = local_141c[1] + local_121c[local_1434 * 0x100 + 0x81] * 4;
      local_141c[3] = local_141c[2] + local_121c[local_1434 * 0x100 + 0x82] * 4;
      iVar11 = 4;
      do {
        local_141c[3] = local_141c[3] + local_121c[local_1434 * 0x100 + iVar11 + 0x7f] * 4;
        uVar18 = local_121c[local_1434 * 0x100 + iVar11 + 0x80];
        local_141c[iVar11] = local_141c[3];
        local_141c[3] = local_141c[3] + uVar18 * 4;
        local_141c[iVar11 + 1] = local_141c[3];
        local_141c[3] = local_141c[3] + local_121c[local_1434 * 0x100 + iVar11 + 0x81] * 4;
        local_141c[iVar11 + 2] = local_141c[3];
        local_141c[3] = local_141c[3] + local_121c[local_1434 * 0x100 + iVar11 + 0x82] * 4;
        local_141c[iVar11 + 3] = local_141c[3];
        local_141c[3] = local_141c[3] + local_121c[local_1434 * 0x100 + iVar11 + 0x83] * 4;
        local_141c[iVar11 + 4] = local_141c[3];
        local_141c[3] = local_141c[3] + local_121c[local_1434 * 0x100 + iVar11 + 0x84] * 4;
        local_141c[iVar11 + 5] = local_141c[3];
        local_141c[3] = local_141c[3] + local_121c[local_1434 * 0x100 + iVar11 + 0x85] * 4;
        local_141c[iVar11 + 6] = local_141c[3];
        local_141c[3] = local_141c[3] + local_121c[local_1434 * 0x100 + iVar11 + 0x86] * 4;
        local_141c[iVar11 + 7] = local_141c[3];
        iVar15 = iVar11 + 8;
        iVar1 = iVar11 + 0x87;
        iVar11 = iVar11 + 9;
        local_141c[3] = local_141c[3] + local_121c[local_1434 * 0x100 + iVar1] * 4;
        local_141c[iVar15] = local_141c[3];
      } while (iVar11 != 0x100);
      if (*(int *)this < 0) {
        bVar4 = *(byte *)local_1430;
        puVar8 = (undefined4 *)local_141c[bVar4];
        uVar18 = 1;
        uVar20 = param_2 - 1 & 7;
        *puVar8 = 0;
        local_141c[bVar4] = (int)(puVar8 + 1);
        if (1 < param_2) {
          if (uVar20 != 0) {
            if (uVar20 != 1) {
              if (uVar20 != 2) {
                if (uVar20 != 3) {
                  if (uVar20 != 4) {
                    if (uVar20 != 5) {
                      if (uVar20 != 6) {
                        bVar4 = *(byte *)(local_1430 + 1);
                        puVar8 = (undefined4 *)local_141c[bVar4];
                        *puVar8 = 1;
                        local_141c[bVar4] = (int)(puVar8 + 1);
                        uVar18 = 2;
                      }
                      bVar4 = *(byte *)(local_1430 + uVar18);
                      puVar17 = (uint *)local_141c[bVar4];
                      *puVar17 = uVar18;
                      local_141c[bVar4] = (int)(puVar17 + 1);
                      uVar18 = uVar18 + 1;
                    }
                    bVar4 = *(byte *)(local_1430 + uVar18);
                    puVar17 = (uint *)local_141c[bVar4];
                    *puVar17 = uVar18;
                    local_141c[bVar4] = (int)(puVar17 + 1);
                    uVar18 = uVar18 + 1;
                  }
                  bVar4 = *(byte *)(local_1430 + uVar18);
                  puVar17 = (uint *)local_141c[bVar4];
                  *puVar17 = uVar18;
                  local_141c[bVar4] = (int)(puVar17 + 1);
                  uVar18 = uVar18 + 1;
                }
                bVar4 = *(byte *)(local_1430 + uVar18);
                puVar17 = (uint *)local_141c[bVar4];
                *puVar17 = uVar18;
                local_141c[bVar4] = (int)(puVar17 + 1);
                uVar18 = uVar18 + 1;
              }
              bVar4 = *(byte *)(local_1430 + uVar18);
              puVar17 = (uint *)local_141c[bVar4];
              *puVar17 = uVar18;
              local_141c[bVar4] = (int)(puVar17 + 1);
              uVar18 = uVar18 + 1;
            }
            bVar4 = *(byte *)(local_1430 + uVar18);
            puVar17 = (uint *)local_141c[bVar4];
            *puVar17 = uVar18;
            uVar18 = uVar18 + 1;
            local_141c[bVar4] = (int)(puVar17 + 1);
            if (param_2 <= uVar18) goto LAB_000abcf6;
          }
          do {
            bVar4 = *(byte *)(local_1430 + uVar18);
            puVar17 = (uint *)local_141c[bVar4];
            *puVar17 = uVar18;
            local_141c[bVar4] = (int)(puVar17 + 1);
            bVar4 = *(byte *)(local_1430 + uVar18 + 1);
            piVar19 = (int *)local_141c[bVar4];
            *piVar19 = uVar18 + 1;
            local_141c[bVar4] = (int)(piVar19 + 1);
            bVar4 = *(byte *)(local_1430 + uVar18 + 2);
            piVar19 = (int *)local_141c[bVar4];
            *piVar19 = uVar18 + 2;
            local_141c[bVar4] = (int)(piVar19 + 1);
            bVar4 = *(byte *)(local_1430 + uVar18 + 3);
            piVar19 = (int *)local_141c[bVar4];
            *piVar19 = uVar18 + 3;
            local_141c[bVar4] = (int)(piVar19 + 1);
            bVar4 = *(byte *)(local_1430 + uVar18 + 4);
            piVar19 = (int *)local_141c[bVar4];
            *piVar19 = uVar18 + 4;
            local_141c[bVar4] = (int)(piVar19 + 1);
            bVar4 = *(byte *)(local_1430 + uVar18 + 5);
            piVar19 = (int *)local_141c[bVar4];
            *piVar19 = uVar18 + 5;
            local_141c[bVar4] = (int)(piVar19 + 1);
            bVar4 = *(byte *)(local_1430 + uVar18 + 6);
            piVar19 = (int *)local_141c[bVar4];
            *piVar19 = uVar18 + 6;
            local_141c[bVar4] = (int)(piVar19 + 1);
            iVar11 = uVar18 + 7;
            bVar4 = *(byte *)(local_1430 + iVar11);
            uVar18 = uVar18 + 8;
            piVar19 = (int *)local_141c[bVar4];
            *piVar19 = iVar11;
            local_141c[bVar4] = (int)(piVar19 + 1);
          } while (uVar18 < param_2);
        }
LAB_000abcf6:
        *(uint *)this = *(uint *)this & 0x7fffffff;
        piVar19 = *(int **)(this + 4);
      }
      else {
        piVar19 = *(int **)(this + 4);
        piVar22 = piVar19 + param_2;
        if (piVar19 != piVar22) {
          piVar12 = piVar19 + 1;
          uVar18 = (uint)((int)piVar22 + (-4 - (int)piVar19)) >> 2 & 7;
          piVar13 = (int *)local_141c[*(byte *)(local_1430 + *piVar19)];
          local_141c[*(byte *)(local_1430 + *piVar19)] = (int)(piVar13 + 1);
          *piVar13 = *piVar19;
          if (piVar22 != piVar12) {
            if (uVar18 == 0) goto LAB_000ab678;
            if (uVar18 != 1) {
              if (uVar18 != 2) {
                if (uVar18 != 3) {
                  if (uVar18 != 4) {
                    if (uVar18 != 5) {
                      if (uVar18 != 6) {
                        iVar11 = *piVar12;
                        piVar12 = piVar19 + 2;
                        bVar4 = *(byte *)(local_1430 + iVar11);
                        piVar13 = (int *)local_141c[bVar4];
                        *piVar13 = iVar11;
                        local_141c[bVar4] = (int)(piVar13 + 1);
                      }
                      iVar11 = *piVar12;
                      piVar12 = piVar12 + 1;
                      bVar4 = *(byte *)(local_1430 + iVar11);
                      piVar13 = (int *)local_141c[bVar4];
                      *piVar13 = iVar11;
                      local_141c[bVar4] = (int)(piVar13 + 1);
                    }
                    iVar11 = *piVar12;
                    piVar12 = piVar12 + 1;
                    bVar4 = *(byte *)(local_1430 + iVar11);
                    piVar13 = (int *)local_141c[bVar4];
                    *piVar13 = iVar11;
                    local_141c[bVar4] = (int)(piVar13 + 1);
                  }
                  iVar11 = *piVar12;
                  piVar12 = piVar12 + 1;
                  bVar4 = *(byte *)(local_1430 + iVar11);
                  piVar13 = (int *)local_141c[bVar4];
                  *piVar13 = iVar11;
                  local_141c[bVar4] = (int)(piVar13 + 1);
                }
                iVar11 = *piVar12;
                piVar12 = piVar12 + 1;
                bVar4 = *(byte *)(local_1430 + iVar11);
                piVar13 = (int *)local_141c[bVar4];
                *piVar13 = iVar11;
                local_141c[bVar4] = (int)(piVar13 + 1);
              }
              iVar11 = *piVar12;
              piVar12 = piVar12 + 1;
              bVar4 = *(byte *)(local_1430 + iVar11);
              piVar13 = (int *)local_141c[bVar4];
              *piVar13 = iVar11;
              local_141c[bVar4] = (int)(piVar13 + 1);
            }
            piVar13 = piVar12 + 1;
            while( true ) {
              bVar4 = *(byte *)(local_1430 + piVar13[-1]);
              piVar12 = (int *)local_141c[bVar4];
              *piVar12 = piVar13[-1];
              local_141c[bVar4] = (int)(piVar12 + 1);
              piVar12 = piVar13;
              if (piVar22 == piVar13) break;
LAB_000ab678:
              piVar13 = piVar12 + 8;
              bVar4 = *(byte *)(local_1430 + *piVar12);
              piVar6 = (int *)local_141c[bVar4];
              *piVar6 = *piVar12;
              iVar11 = piVar12[1];
              local_141c[bVar4] = (int)(piVar6 + 1);
              bVar4 = *(byte *)(local_1430 + iVar11);
              piVar6 = (int *)local_141c[bVar4];
              *piVar6 = iVar11;
              iVar11 = piVar12[2];
              local_141c[bVar4] = (int)(piVar6 + 1);
              bVar4 = *(byte *)(local_1430 + iVar11);
              piVar6 = (int *)local_141c[bVar4];
              *piVar6 = iVar11;
              iVar11 = piVar12[3];
              local_141c[bVar4] = (int)(piVar6 + 1);
              bVar4 = *(byte *)(local_1430 + iVar11);
              piVar6 = (int *)local_141c[bVar4];
              *piVar6 = iVar11;
              iVar11 = piVar12[4];
              local_141c[bVar4] = (int)(piVar6 + 1);
              bVar4 = *(byte *)(local_1430 + iVar11);
              piVar6 = (int *)local_141c[bVar4];
              *piVar6 = iVar11;
              iVar11 = piVar12[5];
              local_141c[bVar4] = (int)(piVar6 + 1);
              bVar4 = *(byte *)(local_1430 + iVar11);
              piVar6 = (int *)local_141c[bVar4];
              *piVar6 = iVar11;
              iVar11 = piVar12[6];
              local_141c[bVar4] = (int)(piVar6 + 1);
              piVar12 = (int *)local_141c[*(byte *)(local_1430 + iVar11)];
              local_141c[*(byte *)(local_1430 + iVar11)] = (int)(piVar12 + 1);
              *piVar12 = iVar11;
            }
          }
        }
      }
      uVar7 = *(undefined4 *)(this + 8);
      *(int **)(this + 8) = piVar19;
      *(undefined4 *)(this + 4) = uVar7;
    }
    local_1434 = local_1434 + 1;
    local_1430 = (float *)((int)local_1430 + 1);
  } while (local_1434 != 3);
  uVar18 = local_121c[*(byte *)((int)param_1 + 3) + 0x380];
  if (uVar18 == param_2) {
    if (-1 < (char)*(byte *)((int)param_1 + 3)) {
      return this;
    }
    if (-1 < *(int *)this) {
      iVar11 = *(int *)(this + 4);
      puVar17 = *(uint **)(this + 8);
      uVar21 = param_2 - 1 & 7;
      iVar15 = param_2 * 4 + iVar11;
      puVar16 = (uint *)(iVar15 + -4);
      *puVar17 = *(uint *)(iVar15 + -4);
      uVar20 = 1;
      if (1 < param_2) {
        if (uVar21 != 0) {
          if (uVar21 != 1) {
            if (uVar21 != 2) {
              if (uVar21 != 3) {
                if (uVar21 != 4) {
                  if (uVar21 != 5) {
                    if (uVar21 != 6) {
                      puVar16 = (uint *)(iVar15 + -8);
                      puVar17[1] = *(uint *)(iVar15 + -8);
                      uVar20 = 2;
                    }
                    puVar2 = puVar16 + -1;
                    puVar16 = puVar16 + -1;
                    puVar17[uVar20] = *puVar2;
                    uVar20 = uVar20 + 1;
                  }
                  puVar2 = puVar16 + -1;
                  puVar16 = puVar16 + -1;
                  puVar17[uVar20] = *puVar2;
                  uVar20 = uVar20 + 1;
                }
                puVar2 = puVar16 + -1;
                puVar16 = puVar16 + -1;
                puVar17[uVar20] = *puVar2;
                uVar20 = uVar20 + 1;
              }
              puVar2 = puVar16 + -1;
              puVar16 = puVar16 + -1;
              puVar17[uVar20] = *puVar2;
              uVar20 = uVar20 + 1;
            }
            puVar2 = puVar16 + -1;
            puVar16 = puVar16 + -1;
            puVar17[uVar20] = *puVar2;
            uVar20 = uVar20 + 1;
          }
          puVar17[uVar20] = puVar16[-1];
          uVar20 = uVar20 + 1;
          puVar16 = puVar16 + -1;
          if (uVar18 <= uVar20) goto LAB_000ac034;
        }
        do {
          puVar17[uVar20] = puVar16[-1];
          puVar17[uVar20 + 1] = puVar16[-2];
          puVar17[uVar20 + 2] = puVar16[-3];
          puVar17[uVar20 + 3] = puVar16[-4];
          puVar17[uVar20 + 4] = puVar16[-5];
          puVar17[uVar20 + 5] = puVar16[-6];
          puVar17[uVar20 + 6] = puVar16[-7];
          puVar17[uVar20 + 7] = puVar16[-8];
          uVar20 = uVar20 + 8;
          puVar16 = puVar16 + -8;
        } while (uVar20 < uVar18);
      }
      goto LAB_000ac034;
    }
    puVar17 = *(uint **)(this + 8);
    uVar20 = 1;
    uVar21 = param_2 - 1;
    *puVar17 = uVar21;
    uVar23 = uVar21 & 7;
    if (1 < param_2) {
      if (uVar23 != 0) {
        if (uVar23 != 1) {
          if (uVar23 != 2) {
            if (uVar23 != 3) {
              if (uVar23 != 4) {
                if (uVar23 != 5) {
                  if (uVar23 != 6) {
                    puVar17[1] = param_2 - 2;
                    uVar20 = 2;
                  }
                  puVar17[uVar20] = uVar21 - uVar20;
                  uVar20 = uVar20 + 1;
                }
                puVar17[uVar20] = uVar21 - uVar20;
                uVar20 = uVar20 + 1;
              }
              puVar17[uVar20] = uVar21 - uVar20;
              uVar20 = uVar20 + 1;
            }
            puVar17[uVar20] = uVar21 - uVar20;
            uVar20 = uVar20 + 1;
          }
          puVar17[uVar20] = uVar21 - uVar20;
          uVar20 = uVar20 + 1;
        }
        puVar17[uVar20] = uVar21 - uVar20;
        uVar20 = uVar20 + 1;
        if (uVar18 <= uVar20) goto LAB_000ac130;
      }
      do {
        puVar17[uVar20] = uVar21 - uVar20;
        puVar17[uVar20 + 1] = uVar21 - (uVar20 + 1);
        puVar17[uVar20 + 2] = uVar21 - (uVar20 + 2);
        puVar17[uVar20 + 3] = uVar21 - (uVar20 + 3);
        puVar17[uVar20 + 4] = uVar21 - (uVar20 + 4);
        puVar17[uVar20 + 5] = uVar21 - (uVar20 + 5);
        puVar17[uVar20 + 6] = uVar21 - (uVar20 + 6);
        iVar11 = uVar20 + 7;
        uVar20 = uVar20 + 8;
        puVar17[iVar11] = uVar21 - iVar11;
      } while (uVar20 < uVar18);
    }
LAB_000ac130:
    iVar11 = *(int *)(this + 4);
    *(uint *)this = *(uint *)this & 0x7fffffff;
LAB_000ac034:
    *(uint **)(this + 4) = puVar17;
    *(int *)(this + 8) = iVar11;
    return this;
  }
  local_121c[0x7f] = *(int *)(this + 8) + local_20 * 4;
  iVar11 = 0xfd;
  local_121c[0x7e] = local_121c[0x7f] + iStack_24 * 4;
  do {
    uVar18 = local_121c[iVar11 + 0x37f];
    iVar3 = local_121c[0x7e] + local_121c[iVar11 + 0x380] * 4;
    local_141c[iVar11] = iVar3;
    iVar3 = iVar3 + uVar18 * 4;
    local_141c[iVar11 + -1] = iVar3;
    iVar3 = iVar3 + local_121c[iVar11 + 0x37e] * 4;
    uVar18 = local_121c[iVar11 + 0x37d];
    local_141c[iVar11 + -2] = iVar3;
    uVar20 = local_121c[iVar11 + 0x37c];
    iVar3 = iVar3 + uVar18 * 4;
    local_141c[iVar11 + -3] = iVar3;
    iVar3 = iVar3 + uVar20 * 4;
    uVar18 = local_121c[iVar11 + 0x37b];
    local_141c[iVar11 + -4] = iVar3;
    uVar20 = local_121c[iVar11 + 0x37a];
    iVar3 = iVar3 + uVar18 * 4;
    local_141c[iVar11 + -5] = iVar3;
    iVar3 = iVar3 + uVar20 * 4;
    iVar15 = iVar11 + -7;
    uVar18 = local_121c[iVar11 + 0x379];
    local_141c[iVar11 + -6] = iVar3;
    iVar1 = iVar11 + -8;
    uVar20 = local_121c[iVar11 + 0x378];
    iVar11 = iVar11 + -9;
    iVar3 = iVar3 + uVar18 * 4;
    local_141c[iVar15] = iVar3;
    local_121c[0x7e] = iVar3 + uVar20 * 4;
    local_141c[iVar1] = local_121c[0x7e];
  } while (iVar11 != 0x7f);
  local_141c[0] = local_121c[0] + local_21c * 4;
  local_141c[1] = local_141c[0] + local_41c * 4;
  iVar11 = 2;
  do {
    local_141c[1] = local_141c[1] + local_121c[iVar11 + 0x37f] * 4;
    uVar18 = local_121c[iVar11 + 0x380];
    local_141c[iVar11] = local_141c[1];
    local_141c[1] = local_141c[1] + uVar18 * 4;
    local_141c[iVar11 + 1] = local_141c[1];
    local_141c[1] = local_141c[1] + local_121c[iVar11 + 0x381] * 4;
    uVar18 = local_121c[iVar11 + 0x382];
    local_141c[iVar11 + 2] = local_141c[1];
    local_141c[1] = local_141c[1] + uVar18 * 4;
    local_141c[iVar11 + 3] = local_141c[1];
    local_141c[1] = local_141c[1] + local_121c[iVar11 + 899] * 4;
    uVar18 = local_121c[iVar11 + 900];
    local_141c[iVar11 + 4] = local_141c[1];
    uVar20 = local_121c[iVar11 + 0x385];
    local_141c[1] = local_141c[1] + uVar18 * 4;
    iVar15 = iVar11 + 7;
    local_141c[iVar11 + 5] = local_141c[1];
    local_141c[1] = local_141c[1] + uVar20 * 4;
    uVar18 = local_121c[iVar11 + 0x386];
    local_141c[iVar11 + 6] = local_141c[1];
    iVar1 = iVar11 + 8;
    uVar20 = local_121c[iVar11 + 0x387];
    iVar11 = iVar11 + 9;
    local_141c[1] = local_141c[1] + uVar18 * 4;
    local_141c[iVar15] = local_141c[1];
    local_141c[1] = local_141c[1] + uVar20 * 4;
    local_141c[iVar1] = local_141c[1];
  } while (iVar11 != 0x80);
  if (-1 < *(int *)this) {
    piVar19 = *(int **)(this + 4);
    iVar11 = *piVar19;
    uVar20 = param_2 - 1 & 3;
    uVar18 = (uint)*(byte *)((int)param_1 + iVar11 * 4 + 3);
    if (uVar18 < 0x80) {
      piVar22 = (int *)local_141c[uVar18];
      local_141c[uVar18] = (int)(piVar22 + 1);
      *piVar22 = iVar11;
    }
    else {
      iVar11 = local_141c[uVar18];
      local_141c[uVar18] = iVar11 + -4;
      *(int *)(iVar11 + -4) = *piVar19;
    }
    uVar18 = 1;
    if (1 < param_2) {
      if (uVar20 != 0) {
        if (uVar20 != 1) {
          if (uVar20 != 2) {
            uVar18 = (uint)*(byte *)((int)param_1 + piVar19[1] * 4 + 3);
            piVar22 = (int *)local_141c[uVar18];
            if (uVar18 < 0x80) {
              *piVar22 = piVar19[1];
              local_141c[uVar18] = (int)(piVar22 + 1);
            }
            else {
              local_141c[uVar18] = (int)(piVar22 + -1);
              piVar22[-1] = *(int *)(*(int *)(this + 4) + 4);
            }
            uVar18 = 2;
          }
          uVar20 = (uint)*(byte *)((int)param_1 + piVar19[uVar18] * 4 + 3);
          piVar22 = (int *)local_141c[uVar20];
          if (uVar20 < 0x80) {
            *piVar22 = piVar19[uVar18];
            local_141c[uVar20] = (int)(piVar22 + 1);
          }
          else {
            local_141c[uVar20] = (int)(piVar22 + -1);
            piVar22[-1] = *(int *)(*(int *)(this + 4) + uVar18 * 4);
          }
          uVar18 = uVar18 + 1;
        }
        uVar20 = (uint)*(byte *)((int)param_1 + piVar19[uVar18] * 4 + 3);
        piVar22 = (int *)local_141c[uVar20];
        if (uVar20 < 0x80) {
          *piVar22 = piVar19[uVar18];
          local_141c[uVar20] = (int)(piVar22 + 1);
        }
        else {
          local_141c[uVar20] = (int)(piVar22 + -1);
          piVar22[-1] = *(int *)(*(int *)(this + 4) + uVar18 * 4);
        }
        uVar18 = uVar18 + 1;
        if (param_2 <= uVar18) goto LAB_000abb1e;
      }
      do {
        uVar20 = (uint)*(byte *)((int)param_1 + piVar19[uVar18] * 4 + 3);
        piVar22 = (int *)local_141c[uVar20];
        if (uVar20 < 0x80) {
          *piVar22 = piVar19[uVar18];
          local_141c[uVar20] = (int)(piVar22 + 1);
        }
        else {
          local_141c[uVar20] = (int)(piVar22 + -1);
          piVar22[-1] = *(int *)(*(int *)(this + 4) + uVar18 * 4);
        }
        uVar20 = (uint)*(byte *)((int)param_1 + piVar19[uVar18 + 1] * 4 + 3);
        if (uVar20 < 0x80) {
          piVar22 = (int *)local_141c[uVar20];
          *piVar22 = piVar19[uVar18 + 1];
          local_141c[uVar20] = (int)(piVar22 + 1);
        }
        else {
          iVar11 = local_141c[uVar20];
          local_141c[uVar20] = iVar11 + -4;
          *(undefined4 *)(iVar11 + -4) = *(undefined4 *)(*(int *)(this + 4) + (uVar18 + 1) * 4);
        }
        uVar20 = (uint)*(byte *)((int)param_1 + piVar19[uVar18 + 2] * 4 + 3);
        piVar22 = (int *)local_141c[uVar20];
        if (uVar20 < 0x80) {
          *piVar22 = piVar19[uVar18 + 2];
          local_141c[uVar20] = (int)(piVar22 + 1);
        }
        else {
          local_141c[uVar20] = (int)(piVar22 + -1);
          piVar22[-1] = *(int *)(*(int *)(this + 4) + (uVar18 + 2) * 4);
        }
        uVar20 = (uint)*(byte *)((int)param_1 + piVar19[uVar18 + 3] * 4 + 3);
        piVar22 = (int *)local_141c[uVar20];
        if (uVar20 < 0x80) {
          *piVar22 = piVar19[uVar18 + 3];
          local_141c[uVar20] = (int)(piVar22 + 1);
        }
        else {
          local_141c[uVar20] = (int)(piVar22 + -1);
          piVar22[-1] = *(int *)(*(int *)(this + 4) + (uVar18 + 3) * 4);
        }
        uVar18 = uVar18 + 4;
      } while (uVar18 < param_2);
    }
    goto LAB_000abb1e;
  }
  uVar20 = (uint)*(byte *)((int)param_1 + 3);
  uVar18 = param_2 - 1 & 3;
  if (uVar20 < 0x80) {
    puVar8 = (undefined4 *)local_141c[uVar20];
    *puVar8 = 0;
    local_141c[uVar20] = (int)(puVar8 + 1);
  }
  else {
    iVar11 = local_141c[uVar20];
    *(undefined4 *)(iVar11 + -4) = 0;
    local_141c[uVar20] = iVar11 + -4;
  }
  uVar20 = 1;
  if (1 < param_2) {
    if (uVar18 != 0) {
      if (uVar18 != 1) {
        if (uVar18 != 2) {
          uVar18 = (uint)*(byte *)((int)param_1 + 7);
          puVar8 = (undefined4 *)local_141c[uVar18];
          if (uVar18 < 0x80) {
            *puVar8 = 1;
            local_141c[uVar18] = (int)(puVar8 + 1);
          }
          else {
            puVar8[-1] = 1;
            local_141c[uVar18] = (int)(puVar8 + -1);
          }
          uVar20 = 2;
        }
        uVar18 = (uint)*(byte *)((int)param_1 + uVar20 * 4 + 3);
        puVar17 = (uint *)local_141c[uVar18];
        if (uVar18 < 0x80) {
          *puVar17 = uVar20;
          local_141c[uVar18] = (int)(puVar17 + 1);
        }
        else {
          puVar17[-1] = uVar20;
          local_141c[uVar18] = (int)(puVar17 + -1);
        }
        uVar20 = uVar20 + 1;
      }
      uVar18 = (uint)*(byte *)((int)param_1 + uVar20 * 4 + 3);
      puVar17 = (uint *)local_141c[uVar18];
      if (uVar18 < 0x80) {
        *puVar17 = uVar20;
        local_141c[uVar18] = (int)(puVar17 + 1);
      }
      else {
        puVar17[-1] = uVar20;
        local_141c[uVar18] = (int)(puVar17 + -1);
      }
      uVar20 = uVar20 + 1;
      if (param_2 <= uVar20) goto LAB_000ac32a;
    }
    do {
      uVar18 = (uint)*(byte *)((int)param_1 + uVar20 * 4 + 3);
      puVar17 = (uint *)local_141c[uVar18];
      if (uVar18 < 0x80) {
        *puVar17 = uVar20;
        local_141c[uVar18] = (int)(puVar17 + 1);
      }
      else {
        puVar17[-1] = uVar20;
        local_141c[uVar18] = (int)(puVar17 + -1);
      }
      iVar11 = uVar20 + 1;
      uVar18 = (uint)*(byte *)((int)param_1 + iVar11 * 4 + 3);
      if (uVar18 < 0x80) {
        piVar19 = (int *)local_141c[uVar18];
        *piVar19 = iVar11;
        local_141c[uVar18] = (int)(piVar19 + 1);
      }
      else {
        iVar15 = local_141c[uVar18];
        *(int *)(iVar15 + -4) = iVar11;
        local_141c[uVar18] = iVar15 + -4;
      }
      iVar11 = uVar20 + 2;
      uVar18 = (uint)*(byte *)((int)param_1 + iVar11 * 4 + 3);
      piVar19 = (int *)local_141c[uVar18];
      if (uVar18 < 0x80) {
        *piVar19 = iVar11;
        local_141c[uVar18] = (int)(piVar19 + 1);
      }
      else {
        piVar19[-1] = iVar11;
        local_141c[uVar18] = (int)(piVar19 + -1);
      }
      iVar11 = uVar20 + 3;
      uVar18 = (uint)*(byte *)((int)param_1 + iVar11 * 4 + 3);
      piVar19 = (int *)local_141c[uVar18];
      if (uVar18 < 0x80) {
        *piVar19 = iVar11;
        local_141c[uVar18] = (int)(piVar19 + 1);
      }
      else {
        piVar19[-1] = iVar11;
        local_141c[uVar18] = (int)(piVar19 + -1);
      }
      uVar20 = uVar20 + 4;
    } while (uVar20 < param_2);
  }
LAB_000ac32a:
  piVar19 = *(int **)(this + 4);
  *(uint *)this = *(uint *)this & 0x7fffffff;
LAB_000abb1e:
  uVar7 = *(undefined4 *)(this + 8);
  *(int **)(this + 8) = piVar19;
  *(undefined4 *)(this + 4) = uVar7;
  return this;
}



/* 0x0009c3d0 IceCore::RadixSort::SetRankBuffers */

/* IceCore::RadixSort::SetRankBuffers(unsigned int*, unsigned int*) */

undefined4 __thiscall
IceCore::RadixSort::SetRankBuffers(RadixSort *this,uint *param_1,uint *param_2)

{
  if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) {
    return 0;
  }
  *(uint **)(this + 4) = param_1;
  *(uint **)(this + 8) = param_2;
  this[0x14] = (RadixSort)0x0;
  return 1;
}



/* 0x0009c400 TiXmlString::reserve */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlString::reserve(unsigned int) */

void __thiscall TiXmlString::reserve(TiXmlString *this,uint param_1)

{
  undefined4 *puVar1;
  size_t *psVar2;
  uint uVar3;
  size_t *psVar4;
  uint uVar5;
  size_t __n;
  
  psVar2 = *(size_t **)this;
  if (psVar2[1] < param_1) {
    __n = *psVar2;
    if (param_1 == 0) {
      psVar4 = &nullrep_;
    }
    else {
      uVar3 = param_1 + 0xf >> 2;
      uVar5 = 0xffffffff;
      if (uVar3 < 0x1fc00001) {
        uVar5 = uVar3 * 4;
      }
      psVar4 = operator_new__(uVar5);
      *psVar4 = __n;
      *(undefined1 *)((int)psVar4 + __n + 8) = 0;
      psVar2 = *(size_t **)this;
      psVar4[1] = param_1;
      __n = *psVar2;
    }
    memcpy(psVar4 + 2,psVar2 + 2,__n);
    puVar1 = *(undefined4 **)this;
    *(size_t **)this = psVar4;
    if ((puVar1 != &nullrep_) && (puVar1 != (undefined4 *)0x0)) {
      operator_delete__(puVar1);
    }
  }
  return;
}



/* 0x0009c4b0 TiXmlString::assign */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlString::assign(char const*, unsigned int) */

TiXmlString * __thiscall TiXmlString::assign(TiXmlString *this,char *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(*(int *)this + 4);
  if ((param_2 <= uVar4) && (uVar4 <= param_2 * 3 + 0x18)) {
    memmove((void *)(*(int *)this + 8),param_1,param_2);
    puVar3 = *(uint **)this;
    *puVar3 = param_2;
    *(undefined1 *)((int)puVar3 + param_2 + 8) = 0;
    return this;
  }
  if (param_2 == 0) {
    puVar3 = &nullrep_;
  }
  else {
    uVar2 = param_2 + 0xf >> 2;
    uVar4 = 0xffffffff;
    if (uVar2 < 0x1fc00001) {
      uVar4 = uVar2 * 4;
    }
    puVar3 = operator_new__(uVar4);
    *puVar3 = param_2;
    *(undefined1 *)((int)puVar3 + param_2 + 8) = 0;
    puVar3[1] = param_2;
  }
  memcpy(puVar3 + 2,param_1,param_2);
  puVar1 = *(undefined4 **)this;
  *(uint **)this = puVar3;
  if ((puVar1 != &nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  return this;
}



/* 0x0009c580 TiXmlString::append */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlString::append(char const*, unsigned int) */

TiXmlString * __thiscall TiXmlString::append(TiXmlString *this,char *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)this;
  iVar4 = *piVar3;
  uVar1 = param_2 + iVar4;
  if ((uint)piVar3[1] < uVar1) {
    reserve(this,piVar3[1] + uVar1);
    piVar3 = *(int **)this;
    iVar4 = *piVar3;
  }
  memmove((void *)((int)piVar3 + iVar4 + 8),param_1,param_2);
  puVar2 = *(uint **)this;
  *puVar2 = uVar1;
  *(undefined1 *)((int)puVar2 + uVar1 + 8) = 0;
  return this;
}



/* 0x0009c5f0 operator+ */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TEMPNAMEPLACEHOLDERVALUE(TiXmlString const&, TiXmlString const&) */

TiXmlString * operator+(TiXmlString *param_1,TiXmlString *param_2)

{
  int *in_stack_0000000c;
  
  *(undefined4 **)param_1 = &TiXmlString::nullrep_;
                    /* try { // try from 000ac627 to 000ac65b has its CatchHandler @ 000ac669 */
  TiXmlString::reserve(param_1,*(int *)*in_stack_0000000c + **(int **)param_2);
  TiXmlString::append(param_1,(char *)(*(uint **)param_2 + 2),**(uint **)param_2);
  TiXmlString::append(param_1,(char *)((uint *)*in_stack_0000000c + 2),*(uint *)*in_stack_0000000c);
  return param_1;
}



/* 0x0009c690 operator+ */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TEMPNAMEPLACEHOLDERVALUE(TiXmlString const&, char const*) */

TiXmlString * operator+(TiXmlString *param_1,char *param_2)

{
  size_t sVar1;
  char *in_stack_0000000c;
  
  *(undefined4 **)param_1 = &TiXmlString::nullrep_;
  sVar1 = strlen(in_stack_0000000c);
                    /* try { // try from 000ac6cf to 000ac700 has its CatchHandler @ 000ac70e */
  TiXmlString::reserve(param_1,**(int **)param_2 + sVar1);
  TiXmlString::append(param_1,(char *)(*(uint **)param_2 + 2),**(uint **)param_2);
  TiXmlString::append(param_1,in_stack_0000000c,sVar1);
  return param_1;
}



/* 0x0009c730 operator+ */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TEMPNAMEPLACEHOLDERVALUE(char const*, TiXmlString const&) */

char * operator+(char *param_1,TiXmlString *param_2)

{
  size_t sVar1;
  int *in_stack_0000000c;
  
  *(undefined4 **)param_1 = &TiXmlString::nullrep_;
  sVar1 = strlen((char *)param_2);
                    /* try { // try from 000ac76e to 000ac79d has its CatchHandler @ 000ac7ab */
  TiXmlString::reserve((TiXmlString *)param_1,*(int *)*in_stack_0000000c + sVar1);
  TiXmlString::append((TiXmlString *)param_1,(char *)param_2,sVar1);
  TiXmlString::append((TiXmlString *)param_1,(char *)((uint *)*in_stack_0000000c + 2),
                      *(uint *)*in_stack_0000000c);
  return param_1;
}



/* 0x0009c7d0 TiXmlVisitor::~TiXmlVisitor */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* TiXmlVisitor::~TiXmlVisitor() */

void __thiscall TiXmlVisitor::~TiXmlVisitor(TiXmlVisitor *this)

{
  *(undefined ***)this = &PTR__TiXmlVisitor_0033c8a8;
  return;
}



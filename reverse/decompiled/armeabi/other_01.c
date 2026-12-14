/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00066abc _FINI_0 */

void _FINI_0(void)

{
  __cxa_finalize(&DAT_00245000);
  return;
}



/* 0x00066acc _INIT_0 */

/* WARNING: Removing unreachable block (ram,0x00076ad8) */

void _INIT_0(void)

{
  DAT_00245294 = 1;
  return;
}



/* 0x00066af4 _INIT_1 */

/* WARNING: Removing unreachable block (ram,0x00076b02) */

void _INIT_1(void)

{
  DAT_00245298 = 1;
  HGE::HGEParticleSystem::particleInfoCache_._12_4_ = 0x2452a0;
  HGE::HGEParticleSystem::particleInfoCache_._16_4_ = 0x2452a0;
  HGE::HGEParticleSystem::particleInfoCache_._4_4_ = 0;
  HGE::HGEParticleSystem::particleInfoCache_._8_4_ = 0;
  HGE::HGEParticleSystem::particleInfoCache_._20_4_ = 0;
  FUN_001cafac(HGE::HGEParticleSystem::particleInfoCache_,
               std::
               map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
               ::~map + 1,&DAT_00245000);
  return;
}



/* 0x00066b50 _INIT_2 */

/* WARNING: Removing unreachable block (ram,0x00076b62) */

void _INIT_2(void)

{
  DAT_002452c8 = 1;
  if ((Msg<store::msg::MsgRestoreCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgRestoreCurrency>::myid = 1;
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if ((Msg<store::msg::MsgPurchaseValidationStatus>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = 1;
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if ((Msg<store::msg::MsgRestoreItem>::myid & 1) == 0) {
    Msg<store::msg::MsgRestoreItem>::myid = 1;
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if ((Msg<store::msg::MsgPurchaseCancelled>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseCancelled>::myid = 1;
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if ((Msg<store::msg::MsgPurchaseComplete>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseComplete>::myid = 1;
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if ((Msg<store::msg::MsgAttemptingPurchase>::myid & 1) == 0) {
    Msg<store::msg::MsgAttemptingPurchase>::myid = 1;
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if ((Msg<store::msg::MsgPurchaseDetails>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseDetails>::myid = 1;
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if ((Msg<store::msg::MsgBoughtItem>::myid & 1) == 0) {
    Msg<store::msg::MsgBoughtItem>::myid = 1;
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if ((Msg<store::msg::MsgBoughtCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgBoughtCurrency>::myid = 1;
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if ((Msg<store::msg::MsgUpdateCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgUpdateCurrency>::myid = 1;
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  return;
}



/* 0x00066cd4 _INIT_3 */

/* WARNING: Removing unreachable block (ram,0x00076ce0) */

void _INIT_3(void)

{
  DAT_00245370 = 1;
  return;
}



/* 0x00066cfc _INIT_4 */

/* WARNING: Removing unreachable block (ram,0x00076d0e) */

void _INIT_4(void)

{
  DAT_00245374 = 1;
  if ((Msg<store::msg::MsgPurchaseValidationStatus>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = 1;
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if ((Msg<store::msg::MsgRestoreItem>::myid & 1) == 0) {
    Msg<store::msg::MsgRestoreItem>::myid = 1;
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if ((Msg<store::msg::MsgPurchaseCancelled>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseCancelled>::myid = 1;
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if ((Msg<store::msg::MsgPurchaseComplete>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseComplete>::myid = 1;
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if ((Msg<store::msg::MsgAttemptingPurchase>::myid & 1) == 0) {
    Msg<store::msg::MsgAttemptingPurchase>::myid = 1;
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if ((Msg<store::msg::MsgRestoreCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgRestoreCurrency>::myid = 1;
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if ((Msg<store::msg::MsgPurchaseDetails>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseDetails>::myid = 1;
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if ((Msg<store::msg::MsgBoughtItem>::myid & 1) == 0) {
    Msg<store::msg::MsgBoughtItem>::myid = 1;
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if ((Msg<store::msg::MsgBoughtCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgBoughtCurrency>::myid = 1;
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if ((Msg<store::msg::MsgUpdateCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgUpdateCurrency>::myid = 1;
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  return;
}



/* 0x00066e84 _INIT_5 */

/* WARNING: Removing unreachable block (ram,0x00076e96) */

void _INIT_5(void)

{
  DAT_00245378 = 1;
  if ((Msg<store::msg::MsgPurchaseValidationStatus>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = 1;
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if ((Msg<store::msg::MsgRestoreItem>::myid & 1) == 0) {
    Msg<store::msg::MsgRestoreItem>::myid = 1;
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if ((Msg<store::msg::MsgPurchaseCancelled>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseCancelled>::myid = 1;
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if ((Msg<store::msg::MsgPurchaseComplete>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseComplete>::myid = 1;
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if ((Msg<store::msg::MsgAttemptingPurchase>::myid & 1) == 0) {
    Msg<store::msg::MsgAttemptingPurchase>::myid = 1;
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if ((Msg<store::msg::MsgRestoreCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgRestoreCurrency>::myid = 1;
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if ((Msg<store::msg::MsgPurchaseDetails>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseDetails>::myid = 1;
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if ((Msg<store::msg::MsgBoughtItem>::myid & 1) == 0) {
    Msg<store::msg::MsgBoughtItem>::myid = 1;
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if ((Msg<store::msg::MsgBoughtCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgBoughtCurrency>::myid = 1;
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if ((Msg<store::msg::MsgUpdateCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgUpdateCurrency>::myid = 1;
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  return;
}



/* 0x0006700c _INIT_6 */

/* WARNING: Removing unreachable block (ram,0x0007701e) */

void _INIT_6(void)

{
  DAT_0024537c = 1;
  if ((Msg<store::msg::MsgPurchaseValidationStatus>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = 1;
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if ((Msg<store::msg::MsgRestoreItem>::myid & 1) == 0) {
    Msg<store::msg::MsgRestoreItem>::myid = 1;
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if ((Msg<store::msg::MsgPurchaseCancelled>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseCancelled>::myid = 1;
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if ((Msg<store::msg::MsgPurchaseComplete>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseComplete>::myid = 1;
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if ((Msg<store::msg::MsgAttemptingPurchase>::myid & 1) == 0) {
    Msg<store::msg::MsgAttemptingPurchase>::myid = 1;
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if ((Msg<store::msg::MsgRestoreCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgRestoreCurrency>::myid = 1;
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if ((Msg<store::msg::MsgPurchaseDetails>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseDetails>::myid = 1;
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if ((Msg<store::msg::MsgBoughtItem>::myid & 1) == 0) {
    Msg<store::msg::MsgBoughtItem>::myid = 1;
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if ((Msg<store::msg::MsgBoughtCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgBoughtCurrency>::myid = 1;
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if ((Msg<store::msg::MsgUpdateCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgUpdateCurrency>::myid = 1;
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  return;
}



/* 0x00067194 _INIT_7 */

/* WARNING: Removing unreachable block (ram,0x000771a6) */

void _INIT_7(void)

{
  DAT_00245380 = 1;
  if ((Msg<store::msg::MsgPurchaseValidationStatus>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = 1;
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if ((Msg<store::msg::MsgRestoreItem>::myid & 1) == 0) {
    Msg<store::msg::MsgRestoreItem>::myid = 1;
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if ((Msg<store::msg::MsgPurchaseCancelled>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseCancelled>::myid = 1;
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if ((Msg<store::msg::MsgPurchaseComplete>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseComplete>::myid = 1;
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if ((Msg<store::msg::MsgAttemptingPurchase>::myid & 1) == 0) {
    Msg<store::msg::MsgAttemptingPurchase>::myid = 1;
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if ((Msg<store::msg::MsgRestoreCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgRestoreCurrency>::myid = 1;
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if ((Msg<store::msg::MsgPurchaseDetails>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseDetails>::myid = 1;
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if ((Msg<store::msg::MsgBoughtItem>::myid & 1) == 0) {
    Msg<store::msg::MsgBoughtItem>::myid = 1;
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if ((Msg<store::msg::MsgBoughtCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgBoughtCurrency>::myid = 1;
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if ((Msg<store::msg::MsgUpdateCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgUpdateCurrency>::myid = 1;
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  return;
}



/* 0x0006731c _INIT_8 */

void _INIT_8(void)

{
  int iVar1;
  
  iVar1 = FUN_00078088();
  DAT_00245388 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgKeyDown>::myid & 1) == 0) {
    FUN_00078078();
  }
  if ((Msg<sys::msg::MsgKeyUp>::myid & 1) == 0) {
    FUN_00078068();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_00078058();
  }
  if ((Msg<sys::msg::MsgUIKeyboardResult>::myid & 1) == 0) {
    FUN_00078048();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00078038();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_00078028();
  }
  if ((Msg<sys::msg::MsgForeground>::myid & 1) == 0) {
    Msg<sys::msg::MsgForeground>::myid = 1;
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00078018();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00078008();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00077ff8();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00077fe8();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00077fd8();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00077fc8();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00077fb8();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00077fa8();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00077f98();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00077f88();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00077f78();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00077f68();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00077f58();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00077e66();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00077e56();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00077e46();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00077e36();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00077e26();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00077e16();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00077e06();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00077df6();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00077de6();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00077dd6();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00077dc6();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00077db6();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00077da6();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00077d96();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00077d86();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00077d76();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00077d66();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_00077d56();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_00077d46();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_00077d36();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    FUN_00077d26();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    FUN_00077d16();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    FUN_00077d06();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgBackground>::myid & 1) == 0) {
    Msg<sys::msg::MsgBackground>::myid = 1;
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if ((Msg<sys::msg::MsgPause>::myid & 1) == 0) {
    Msg<sys::msg::MsgPause>::myid = 1;
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x000680dc _INIT_9 */

void _INIT_9(void)

{
  DAT_002456a8 = 0;
  DAT_002456ac = 0;
  DAT_002456b0 = 0;
  FUN_001cafac(&DAT_002456a8,std::vector<unsigned_char*,std::allocator<unsigned_char*>>::~vector + 1
               ,&DAT_00245000);
  return;
}



/* 0x00068110 _INIT_10 */

void _INIT_10(void)

{
  sys::Math::fastRand._12_4_ = 0;
  sys::Math::fastRand._8_4_ = 0;
  sys::Math::fastRand._4_4_ = 0;
  sys::Math::fastRand._0_4_ = 0x75bcd15;
  FUN_001cafac(sys::Math::fastRand,sys::RNG::~RNG + 1,&DAT_00245000);
  return;
}



/* 0x0006814c _INIT_11 */

void _INIT_11(void)

{
  MsgReceiver::_receivers._0_4_ = &MsgReceiver::_receivers;
  MsgReceiver::_receivers._4_4_ = &MsgReceiver::_receivers;
  FUN_001cafac(&MsgReceiver::_receivers,
               std::list<MsgReceiver*,std::allocator<MsgReceiver*>>::~list + 1,&DAT_00245000);
  return;
}



/* 0x0006817c _INIT_12 */

void _INIT_12(void)

{
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    Msg<sys::msg::MsgUpdate>::myid = 1;
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x000681a4 _INIT_13 */

/* WARNING: Removing unreachable block (ram,0x000781b0) */

void _INIT_13(void)

{
  DAT_002456d8 = 1;
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    Msg<sys::msg::MsgUpdate>::myid = 1;
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    Msg<sys::msg::MsgInitGfx>::myid = 1;
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  return;
}



/* 0x00068214 _INIT_14 */

void _INIT_14(void)

{
  sys::gfx::VBO_Pool::VBO_Pool((VBO_Pool *)sys::gfx::vbopool);
  FUN_001cafac(sys::gfx::vbopool,sys::gfx::VBO_Pool::~VBO_Pool + 1,&DAT_00245000);
  sys::gfx::quadpool._0_4_ = 0;
  sys::gfx::quadpool._4_4_ = 0;
  sys::gfx::quadpool._8_4_ = 0;
  FUN_001cafac(sys::gfx::quadpool,sys::gfx::QuadPool::~QuadPool + 1,&DAT_00245000);
  return;
}



/* 0x00068270 _INIT_15 */

/* WARNING: Removing unreachable block (ram,0x0007827c) */

void _INIT_15(void)

{
  DAT_002456f4 = 1;
  return;
}



/* 0x00068298 _INIT_16 */

/* WARNING: Removing unreachable block (ram,0x000782a4) */

void _INIT_16(void)

{
  DAT_00245704 = 1;
  return;
}



/* 0x000682c0 _INIT_17 */

void _INIT_17(void)

{
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    Msg<sys::msg::MsgInitGfx>::myid = 1;
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  return;
}



/* 0x000682e8 _INIT_18 */

/* WARNING: Removing unreachable block (ram,0x000782f4) */

void _INIT_18(void)

{
  DAT_00245708 = 1;
  return;
}



/* 0x00068310 _INIT_19 */

void _INIT_19(void)

{
  int iVar1;
  undefined1 auStack_24 [4];
  
  iVar1 = FUN_0007926a();
  DAT_0024570c = (uint)(iVar1 != 0xde) * 2;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(&DAT_00245710,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,auStack_24);
}



/* 0x00069334 _INIT_20 */

void _INIT_20(void)

{
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    Msg<sys::msg::MsgUpdate>::myid = 1;
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x000693c8 _INIT_21 */

void _INIT_21(void)

{
  int iVar1;
  
  iVar1 = FUN_0007a034();
  DAT_0024586c = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    FUN_0007a024();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_0007a014();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_0007a004();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00079f12();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00079f02();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00079ef2();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00079ee2();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00079ed2();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00079ec2();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00079eb2();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00079ea2();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00079e92();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00079e82();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00079e72();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00079e62();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00079e52();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00079e42();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00079e32();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00079e22();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00079e12();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00079e02();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00079df2();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00079de2();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00079dd2();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00079dc2();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00079db2();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00079da2();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00079d92();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00079d82();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00079d72();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00079d62();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00079d52();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00079d42();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00079d32();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgExitGame>::myid = 1;
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    Msg<sys::msg::MsgUpdate>::myid = 1;
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x0006a048 _INIT_22 */

void _INIT_22(void)

{
  int iVar1;
  
  iVar1 = FUN_0007ad34();
  DAT_00245870 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    FUN_0007ad24();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    FUN_0007ad14();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    FUN_0007ad04();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    FUN_0007acf4();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    FUN_0007ace4();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    FUN_0007acd4();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    FUN_0007acc4();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    FUN_0007acb4();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    FUN_0007aca4();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwitchFlameSize>::myid = 1;
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_0007ac94();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_0007ac84();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_0007ab92();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_0007ab82();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_0007ab72();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_0007ab62();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_0007ab52();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_0007ab42();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_0007ab32();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_0007ab22();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_0007ab12();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_0007ab02();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_0007aaf2();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_0007aae2();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_0007aad2();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_0007aac2();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_0007aab2();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_0007aaa2();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_0007aa92();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_0007aa82();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_0007aa72();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_0007aa62();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_0007aa52();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_0007aa42();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_0007aa32();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_0007aa22();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_0007aa12();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_0007aa02();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_0007a9f2();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetupPOTD>::myid = 1;
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideTutorial>::myid = 1;
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateTutorial>::myid = 1;
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgInGame>::myid = 1;
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    Msg<sys::msg::MsgWickmanSound>::myid = 1;
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgExitGame>::myid = 1;
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0006ad68 _INIT_23 */

void _INIT_23(void)

{
  int iVar1;
  
  iVar1 = FUN_0007ba14();
  DAT_00245874 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_0007ba04();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_0007b9f4();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_0007b9e4();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_0007b9d4();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_0007b9c4();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_0007b9b4();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_0007b9a4();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_0007b8b2();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_0007b8a2();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_0007b892();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_0007b882();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_0007b872();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_0007b862();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_0007b852();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_0007b842();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_0007b832();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_0007b822();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_0007b812();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_0007b802();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_0007b7f2();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_0007b7e2();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_0007b7d2();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_0007b7c2();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_0007b7b2();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_0007b7a2();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_0007b792();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_0007b782();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_0007b772();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_0007b762();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_0007b752();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_0007b742();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_0007b732();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_0007b722();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_0007b712();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_0007b702();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_0007b6f2();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x0006ba38 _INIT_24 */

void _INIT_24(void)

{
  int iVar1;
  
  iVar1 = FUN_0007c840();
  DAT_00245878 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_0007c830();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    FUN_0007c820();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    FUN_0007c810();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    FUN_0007c800();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_0007c7f0();
  }
  if ((Msg<store::msg::MsgPurchaseValidationStatus>::myid & 1) == 0) {
    FUN_0007c7e0();
  }
  if ((Msg<store::msg::MsgRestoreItem>::myid & 1) == 0) {
    FUN_0007c7d0();
  }
  if ((Msg<store::msg::MsgPurchaseCancelled>::myid & 1) == 0) {
    FUN_0007c7c0();
  }
  if ((Msg<store::msg::MsgPurchaseComplete>::myid & 1) == 0) {
    FUN_0007c7b0();
  }
  if ((Msg<store::msg::MsgAttemptingPurchase>::myid & 1) == 0) {
    FUN_0007c7a0();
  }
  if ((Msg<store::msg::MsgRestoreCurrency>::myid & 1) == 0) {
    FUN_0007c790();
  }
  if ((Msg<store::msg::MsgPurchaseDetails>::myid & 1) == 0) {
    FUN_0007c780();
  }
  if ((Msg<store::msg::MsgBoughtItem>::myid & 1) == 0) {
    FUN_0007c770();
  }
  if ((Msg<store::msg::MsgBoughtCurrency>::myid & 1) == 0) {
    FUN_0007c760();
  }
  if ((Msg<store::msg::MsgUpdateCurrency>::myid & 1) == 0) {
    FUN_0007c750();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_0007c740();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_0007c730();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_0007c720();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_0007c710();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_0007c700();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_0007c6f0();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_0007c6e0();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_0007c6d0();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_0007c6c0();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_0007c6b0();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_0007c6a0();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_0007c690();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_0007c680();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_0007c670();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_0007c580();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_0007c570();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_0007c560();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_0007c550();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_0007c540();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_0007c530();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_0007c520();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_0007c510();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_0007c500();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_0007c4f0();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_0007c4e0();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_0007c4d0();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_0007c4c0();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_0007c4b0();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_0007c4a0();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_0007c490();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_0007c480();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_0007c470();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    Msg<sys::msg::MsgWickmanSound>::myid = 1;
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgExitGame>::myid = 1;
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x0006c8bc _INIT_25 */

void _INIT_25(void)

{
  int iVar1;
  undefined1 auStack_24 [4];
  
  iVar1 = FUN_0007d6cc();
  DAT_0024587c = (uint)(iVar1 != 0xde) * 2;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(&DAT_00245880,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,auStack_24);
}



/* 0x0006d748 _INIT_26 */

void _INIT_26(void)

{
  int iVar1;
  
  iVar1 = FUN_0007e3b4();
  DAT_002458b0 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_0007e3a4();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_0007e394();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_0007e384();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_0007e292();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_0007e282();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_0007e272();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_0007e262();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_0007e252();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_0007e242();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_0007e232();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_0007e222();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_0007e212();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_0007e202();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_0007e1f2();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_0007e1e2();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_0007e1d2();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_0007e1c2();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_0007e1b2();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_0007e1a2();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_0007e192();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_0007e182();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_0007e172();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_0007e162();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_0007e152();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_0007e142();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_0007e132();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_0007e122();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_0007e112();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_0007e102();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_0007e0f2();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_0007e0e2();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_0007e0d2();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_0007e0c2();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_0007e0b2();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgExitGame>::myid = 1;
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0006e3c8 _INIT_27 */

void _INIT_27(void)

{
  int iVar1;
  
  iVar1 = FUN_0007f190();
  DAT_002458b4 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_0007f180();
  }
  if ((Msg<store::msg::MsgUpdateCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgUpdateCurrency>::myid = 1;
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_0007f170();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_0007f160();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_0007f150();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_0007f140();
  }
  if ((Msg<store::msg::MsgPurchaseValidationStatus>::myid & 1) == 0) {
    FUN_0007f130();
  }
  if ((Msg<store::msg::MsgRestoreItem>::myid & 1) == 0) {
    FUN_0007f120();
  }
  if ((Msg<store::msg::MsgPurchaseCancelled>::myid & 1) == 0) {
    FUN_0007f110();
  }
  if ((Msg<store::msg::MsgPurchaseComplete>::myid & 1) == 0) {
    FUN_0007f100();
  }
  if ((Msg<store::msg::MsgAttemptingPurchase>::myid & 1) == 0) {
    FUN_0007f0f0();
  }
  if ((Msg<store::msg::MsgRestoreCurrency>::myid & 1) == 0) {
    FUN_0007f0e0();
  }
  if ((Msg<store::msg::MsgPurchaseDetails>::myid & 1) == 0) {
    FUN_0007f0d0();
  }
  if ((Msg<store::msg::MsgBoughtItem>::myid & 1) == 0) {
    FUN_0007f0c0();
  }
  if ((Msg<store::msg::MsgBoughtCurrency>::myid & 1) == 0) {
    FUN_0007f0b0();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_0007f0a0();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_0007f090();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_0007f080();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_0007f070();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_0007f060();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_0007f050();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_0007f040();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_0007f030();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_0007f020();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_0007f010();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_0007f000();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_0007ef10();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_0007ef00();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_0007eef0();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_0007eee0();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_0007eed0();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_0007eec0();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_0007eeb0();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_0007eea0();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_0007ee90();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_0007ee80();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_0007ee70();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_0007ee60();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_0007ee50();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_0007ee40();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_0007ee30();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_0007ee20();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_0007ee10();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_0007ee00();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_0007edf0();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_0007ede0();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0006f1fc _INIT_28 */

void _INIT_28(void)

{
  int iVar1;
  
  iVar1 = FUN_0007fe48();
  DAT_002458b8 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_0007fe38();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_0007fe28();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_0007fd38();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_0007fd28();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_0007fd18();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_0007fd08();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_0007fcf8();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_0007fce8();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_0007fcd8();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_0007fcc8();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_0007fcb8();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_0007fca8();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_0007fc98();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_0007fc88();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_0007fc78();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_0007fc68();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_0007fc58();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_0007fc48();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_0007fc38();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_0007fc28();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_0007fc18();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_0007fc08();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_0007fbf8();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_0007fbe8();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_0007fbd8();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_0007fbc8();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_0007fbb8();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_0007fba8();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_0007fb98();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_0007fb88();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_0007fb78();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_0007fb68();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_0007fb58();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_0007fb48();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0006fe58 _INIT_29 */

void _INIT_29(void)

{
  int iVar1;
  
  iVar1 = FUN_00080c04();
  DAT_002458bc = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_00080bf4();
  }
  if ((Msg<sys::msg::MsgBackground>::myid & 1) == 0) {
    FUN_00080be4();
  }
  if ((Msg<sys::msg::MsgForeground>::myid & 1) == 0) {
    FUN_00080bd4();
  }
  if ((Msg<sys::msg::MsgPause>::myid & 1) == 0) {
    FUN_00080bc4();
  }
  if ((Msg<sys::msg::MsgKeyUp>::myid & 1) == 0) {
    FUN_00080bb4();
  }
  if ((Msg<sys::msg::MsgKeyDown>::myid & 1) == 0) {
    FUN_00080ba4();
  }
  if ((Msg<sys::msg::MsgAnalog>::myid & 1) == 0) {
    FUN_00080b94();
  }
  if ((Msg<sys::msg::MsgAccel>::myid & 1) == 0) {
    FUN_00080b84();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    FUN_00080b74();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    FUN_00080b64();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    FUN_00080b54();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_00080b44();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_00080b34();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00080b24();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00080b14();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00080b04();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00080af4();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00080ae4();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00080ad4();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00080ac4();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00080ab4();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00080aa4();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00080a94();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_000809a2();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00080992();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00080982();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00080972();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00080962();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00080952();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00080942();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00080932();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00080922();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00080912();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00080902();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_000808f2();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_000808e2();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_000808d2();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_000808c2();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_000808b2();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_000808a2();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00080892();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00080882();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00080872();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00080862();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgExitGame>::myid = 1;
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x00070c68 _INIT_30 */

void _INIT_30(void)

{
  int iVar1;
  
  iVar1 = FUN_000818d4();
  DAT_002458d0 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    FUN_000818c4();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_000818b4();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_000818a4();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_000817b2();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_000817a2();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00081792();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00081782();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00081772();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00081762();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00081752();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00081742();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00081732();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00081722();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00081712();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00081702();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_000816f2();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_000816e2();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_000816d2();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_000816c2();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_000816b2();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_000816a2();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00081692();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00081682();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00081672();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00081662();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00081652();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00081642();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00081632();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00081622();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00081612();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00081602();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_000815f2();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_000815e2();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_000815d2();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    Msg<sys::msg::MsgWickmanSound>::myid = 1;
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgExitGame>::myid = 1;
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x000718e8 _INIT_31 */

void _INIT_31(void)

{
  int iVar1;
  
  iVar1 = FUN_00082714();
  DAT_002458d8 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    FUN_00082704();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    FUN_000826f4();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    FUN_000826e4();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    FUN_000826d4();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    FUN_000826c4();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_000826b4();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_000826a4();
  }
  if ((Msg<store::msg::MsgPurchaseValidationStatus>::myid & 1) == 0) {
    FUN_00082694();
  }
  if ((Msg<store::msg::MsgRestoreItem>::myid & 1) == 0) {
    FUN_00082684();
  }
  if ((Msg<store::msg::MsgPurchaseCancelled>::myid & 1) == 0) {
    FUN_00082674();
  }
  if ((Msg<store::msg::MsgPurchaseComplete>::myid & 1) == 0) {
    FUN_00082664();
  }
  if ((Msg<store::msg::MsgAttemptingPurchase>::myid & 1) == 0) {
    FUN_00082654();
  }
  if ((Msg<store::msg::MsgRestoreCurrency>::myid & 1) == 0) {
    FUN_00082644();
  }
  if ((Msg<store::msg::MsgPurchaseDetails>::myid & 1) == 0) {
    FUN_00082634();
  }
  if ((Msg<store::msg::MsgBoughtItem>::myid & 1) == 0) {
    FUN_00082624();
  }
  if ((Msg<store::msg::MsgBoughtCurrency>::myid & 1) == 0) {
    FUN_00082614();
  }
  if ((Msg<store::msg::MsgUpdateCurrency>::myid & 1) == 0) {
    FUN_00082604();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_000825f4();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_000825e4();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_000825d4();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_000825c4();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_000825b4();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_000825a4();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00082594();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00082584();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00082574();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00082564();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00082554();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00082544();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00082534();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00082524();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00082432();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00082422();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00082412();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00082402();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_000823f2();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_000823e2();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_000823d2();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_000823c2();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_000823b2();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_000823a2();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00082392();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00082382();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00082372();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00082362();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00082352();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00082342();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00082332();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgInGame>::myid = 1;
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    Msg<sys::msg::MsgWickmanSound>::myid = 1;
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgExitGame>::myid = 1;
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x00072798 _INIT_32 */

void _INIT_32(void)

{
  int iVar1;
  
  iVar1 = FUN_000835a0();
  DAT_002458dc = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    FUN_00083590();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    FUN_00083580();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    FUN_00083570();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    FUN_00083560();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    FUN_00083550();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    FUN_00083540();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    FUN_00083530();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_00083520();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_00083510();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_00083500();
  }
  if ((Msg<store::msg::MsgPurchaseValidationStatus>::myid & 1) == 0) {
    FUN_000834f0();
  }
  if ((Msg<store::msg::MsgRestoreItem>::myid & 1) == 0) {
    FUN_000834e0();
  }
  if ((Msg<store::msg::MsgPurchaseCancelled>::myid & 1) == 0) {
    FUN_000834d0();
  }
  if ((Msg<store::msg::MsgPurchaseComplete>::myid & 1) == 0) {
    FUN_000834c0();
  }
  if ((Msg<store::msg::MsgAttemptingPurchase>::myid & 1) == 0) {
    FUN_000834b0();
  }
  if ((Msg<store::msg::MsgRestoreCurrency>::myid & 1) == 0) {
    FUN_000834a0();
  }
  if ((Msg<store::msg::MsgPurchaseDetails>::myid & 1) == 0) {
    FUN_00083490();
  }
  if ((Msg<store::msg::MsgBoughtItem>::myid & 1) == 0) {
    FUN_00083480();
  }
  if ((Msg<store::msg::MsgBoughtCurrency>::myid & 1) == 0) {
    FUN_00083470();
  }
  if ((Msg<store::msg::MsgUpdateCurrency>::myid & 1) == 0) {
    FUN_00083460();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00083450();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00083440();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00083430();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00083420();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00083410();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00083400();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_000833f0();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_000833e0();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_000833d0();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_000832e0();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_000832d0();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_000832c0();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_000832b0();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_000832a0();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00083290();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00083280();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00083270();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00083260();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00083250();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00083240();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00083230();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00083220();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00083210();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00083200();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_000831f0();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_000831e0();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_000831d0();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideTutorial>::myid = 1;
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateTutorial>::myid = 1;
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgInGame>::myid = 1;
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    Msg<sys::msg::MsgWickmanSound>::myid = 1;
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgExitGame>::myid = 1;
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  return;
}



/* 0x0007361c _INIT_33 */

void _INIT_33(void)

{
  int iVar1;
  
  iVar1 = FUN_000842e4();
  DAT_002458e0 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    FUN_000842d4();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_000842c4();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_000842b4();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_000842a4();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00084294();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00084284();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00084274();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00084264();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00084254();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00084164();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00084154();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00084144();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00084134();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00084124();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00084114();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00084104();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_000840f4();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_000840e4();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_000840d4();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_000840c4();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_000840b4();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_000840a4();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00084094();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00084084();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00084074();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00084064();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00084054();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00084044();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00084034();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00084024();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00084014();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00084004();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00083ff4();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00083fe4();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00083fd4();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_00083fc4();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_00083fb4();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x00074310 _INIT_34 */

void _INIT_34(void)

{
  int iVar1;
  
  iVar1 = FUN_00084fdc();
  DAT_002458e4 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_00084fcc();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_00084fbc();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_00084fac();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00084f9c();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00084f8c();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00084f7c();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00084f6c();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00084f5c();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00084f4c();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00084f3c();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00084e4c();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00084e3c();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00084e2c();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00084e1c();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00084e0c();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00084dfc();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00084dec();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00084ddc();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00084dcc();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00084dbc();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00084dac();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00084d9c();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00084d8c();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00084d7c();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00084d6c();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00084d5c();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00084d4c();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00084d3c();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00084d2c();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00084d1c();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00084d0c();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00084cfc();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00084cec();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00084cdc();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_00084ccc();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_00084cbc();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_00084cac();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    FUN_00084c9c();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x0007500c _INIT_35 */

void _INIT_35(void)

{
  int iVar1;
  
  iVar1 = FUN_00085cd4();
  DAT_002458e8 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    FUN_00085cc4();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    Msg<sys::msg::MsgPopupTextResult>::myid = 1;
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_00085cb4();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_00085ca4();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_00085c94();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00085c84();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00085c74();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00085c64();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00085c54();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00085c44();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00085b54();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00085b44();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00085b34();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00085b24();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00085b14();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00085b04();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00085af4();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00085ae4();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00085ad4();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00085ac4();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00085ab4();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00085aa4();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00085a94();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00085a84();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00085a74();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00085a64();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00085a54();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00085a44();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00085a34();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00085a24();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00085a14();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00085a04();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_000859f4();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_000859e4();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_000859d4();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_000859c4();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_000859b4();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_000859a4();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x00075d00 _INIT_36 */

void _INIT_36(void)

{
  int iVar1;
  
  iVar1 = FUN_00086acc();
  DAT_002458ec = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<store::msg::MsgPurchaseValidationStatus>::myid & 1) == 0) {
    FUN_00086abc();
  }
  if ((Msg<store::msg::MsgRestoreItem>::myid & 1) == 0) {
    FUN_00086aac();
  }
  if ((Msg<store::msg::MsgPurchaseCancelled>::myid & 1) == 0) {
    FUN_00086a9c();
  }
  if ((Msg<store::msg::MsgPurchaseComplete>::myid & 1) == 0) {
    FUN_00086a8c();
  }
  if ((Msg<store::msg::MsgAttemptingPurchase>::myid & 1) == 0) {
    FUN_00086a7c();
  }
  if ((Msg<store::msg::MsgRestoreCurrency>::myid & 1) == 0) {
    FUN_00086a6c();
  }
  if ((Msg<store::msg::MsgPurchaseDetails>::myid & 1) == 0) {
    FUN_00086a5c();
  }
  if ((Msg<store::msg::MsgBoughtItem>::myid & 1) == 0) {
    FUN_00086a4c();
  }
  if ((Msg<store::msg::MsgBoughtCurrency>::myid & 1) == 0) {
    FUN_00086a3c();
  }
  if ((Msg<store::msg::MsgUpdateCurrency>::myid & 1) == 0) {
    FUN_00086a2c();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_00086a1c();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00086a0c();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_000869fc();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_000869ec();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_000869dc();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_000869cc();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_000869bc();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_000869ac();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_0008699c();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_0008698c();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_0008697c();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_0008696c();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_0008695c();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_0008694c();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_0008693c();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_0008692c();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_0008683c();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_0008682c();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_0008681c();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_0008680c();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_000867fc();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_000867ec();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_000867dc();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_000867cc();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_000867bc();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_000867ac();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_0008679c();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_0008678c();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_0008677c();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_0008676c();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_0008675c();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_0008674c();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_0008673c();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_0008672c();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_0008671c();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    FUN_0008670c();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x00076b3c _INIT_37 */

void _INIT_37(void)

{
  int iVar1;
  
  iVar1 = FUN_000877c8();
  DAT_002458f0 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_000877b8();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_000877a8();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00087798();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00087788();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00087778();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00087768();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00087678();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00087668();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00087658();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00087648();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00087638();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00087628();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00087618();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00087608();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_000875f8();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_000875e8();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_000875d8();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_000875c8();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_000875b8();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_000875a8();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00087598();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00087588();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00087578();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00087568();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00087558();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00087548();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00087538();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00087528();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00087518();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00087508();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_000874f8();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_000874e8();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_000874d8();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_000874c8();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_000874b8();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    FUN_000874a8();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x000777e8 _INIT_38 */

void _INIT_38(void)

{
  int iVar1;
  
  iVar1 = FUN_00088494();
  DAT_002458f4 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    FUN_00088484();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    FUN_00088474();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_00088464();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_00088454();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00088444();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00088434();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00088424();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00088332();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00088322();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00088312();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00088302();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_000882f2();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_000882e2();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_000882d2();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_000882c2();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_000882b2();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_000882a2();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00088292();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00088282();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00088272();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00088262();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00088252();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00088242();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00088232();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00088222();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00088212();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00088202();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_000881f2();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_000881e2();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_000881d2();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_000881c2();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_000881b2();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_000881a2();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00088192();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00088182();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_00088172();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x000784b8 _INIT_39 */

void _INIT_39(void)

{
  int iVar1;
  
  iVar1 = FUN_00088fe4();
  DAT_002458f8 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00088fd4();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00088fc4();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00088fb4();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00088fa4();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00088f94();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00088f84();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00088f74();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00088f64();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00088f54();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00088f44();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00088f34();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00088f24();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00088f14();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00088f04();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00088ef4();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00088ee4();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00088ed4();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00088ec4();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00088eb4();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00088ea4();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00088e94();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00088e84();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00088e74();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00088e64();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00088e54();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00088e44();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00088e34();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00088e24();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00088e14();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00088e04();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00088df4();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_00088de4();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x000790c4 _INIT_40 */

/* WARNING: Removing unreachable block (ram,0x000890d0) */

void _INIT_40(void)

{
  DAT_00245900 = 1;
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    Msg<sys::msg::MsgUpdate>::myid = 1;
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x00079110 _INIT_41 */

void _INIT_41(void)

{
  int iVar1;
  
  iVar1 = FUN_00089d9c();
  DAT_00245908 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_00089d8c();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_00089d7c();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_00089d6c();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_00089d5c();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00089d4c();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00089d3c();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00089c4c();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00089c3c();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00089c2c();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00089c1c();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00089c0c();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00089bfc();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00089bec();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00089bdc();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00089bcc();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00089bbc();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00089bac();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00089b9c();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00089b8c();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00089b7c();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00089b6c();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00089b5c();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00089b4c();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00089b3c();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00089b2c();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00089b1c();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00089b0c();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00089afc();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00089aec();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00089adc();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00089acc();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00089abc();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00089aac();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00089a9c();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00089a8c();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_00089a7c();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x00079dbc _INIT_42 */

void _INIT_42(void)

{
  int iVar1;
  
  iVar1 = FUN_0008aa68();
  DAT_0024590c = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    FUN_0008aa58();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_0008aa48();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_0008aa38();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    FUN_0008aa28();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    FUN_0008aa18();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    FUN_0008aa08();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_0008a9f8();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_0008a906();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_0008a8f6();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_0008a8e6();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_0008a8d6();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_0008a8c6();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_0008a8b6();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_0008a8a6();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_0008a896();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_0008a886();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_0008a876();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_0008a866();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_0008a856();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_0008a846();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_0008a836();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_0008a826();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_0008a816();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_0008a806();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_0008a7f6();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_0008a7e6();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_0008a7d6();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_0008a7c6();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_0008a7b6();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_0008a7a6();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_0008a796();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_0008a786();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_0008a776();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_0008a766();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_0008a756();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_0008a746();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    Msg<sys::msg::MsgWickmanSound>::myid = 1;
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgExitGame>::myid = 1;
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0007aa8c _INIT_43 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_43(void)

{
  int iVar1;
  
  iVar1 = FUN_0008b5da();
  DAT_00245910 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_0008b5ca();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_0008b5ba();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_0008b5aa();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_0008b59a();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_0008b58a();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_0008b57a();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_0008b56a();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_0008b55a();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_0008b54a();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_0008b53a();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_0008b52a();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_0008b51a();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_0008b50a();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_0008b4fa();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_0008b4ea();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_0008b4da();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_0008b4ca();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_0008b4ba();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_0008b4aa();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_0008b49a();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_0008b48a();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_0008b47a();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_0008b46a();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_0008b45a();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_0008b44a();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_0008b43a();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_0008b42a();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_0008b41a();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_0008b40a();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_0008b3fa();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_0008b3ea();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_0008b3da();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_0008b3ca();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    iVar1 = initID<sys::msg::MsgTimerFinished>();
    **(int **)((int)&__DT_PLTGOT + FUN_0008b5da) = iVar1;
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0007b6c0 _INIT_44 */

void _INIT_44(void)

{
  int iVar1;
  
  iVar1 = FUN_0008c388();
  DAT_00245914 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_0008c378();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideTutorial>::myid = 1;
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_0008c368();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_0008c358();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_0008c348();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_0008c338();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_0008c328();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_0008c318();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_0008c308();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_0008c2f8();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_0008c208();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_0008c1f8();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_0008c1e8();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_0008c1d8();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_0008c1c8();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_0008c1b8();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_0008c1a8();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_0008c198();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_0008c188();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_0008c178();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_0008c168();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_0008c158();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_0008c148();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_0008c138();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_0008c128();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_0008c118();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_0008c108();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_0008c0f8();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_0008c0e8();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_0008c0d8();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_0008c0c8();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_0008c0b8();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_0008c0a8();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_0008c098();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_0008c088();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_0008c078();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_0008c068();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    FUN_0008c058();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x0007c3b4 _INIT_45 */

void _INIT_45(void)

{
  int iVar1;
  
  iVar1 = FUN_0008d0a0();
  DAT_00245918 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_0008d090();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_0008d080();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_0008d070();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_0008d060();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_0008d050();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_0008d040();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_0008d030();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_0008d020();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_0008d010();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_0008d000();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_0008cff0();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_0008cefe();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_0008ceee();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_0008cede();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_0008cece();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_0008cebe();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_0008ceae();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_0008ce9e();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_0008ce8e();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_0008ce7e();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_0008ce6e();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_0008ce5e();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_0008ce4e();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_0008ce3e();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_0008ce2e();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_0008ce1e();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_0008ce0e();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_0008cdfe();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_0008cdee();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_0008cdde();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_0008cdce();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_0008cdbe();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_0008cdae();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_0008cd9e();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_0008cd8e();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_0008cd7e();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_0008cd6e();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_0008cd5e();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x0007d0d4 _INIT_46 */

void _INIT_46(void)

{
  int iVar1;
  
  iVar1 = FUN_0008dd1c();
  DAT_0024591c = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    FUN_0008dd0c();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgInputButtonUp>::myid & 1) == 0) {
    FUN_0008dc1c();
  }
  if ((Msg<sys::msg::MsgInputButtonDown>::myid & 1) == 0) {
    FUN_0008dc0c();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_0008dbfc();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_0008dbec();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_0008dbdc();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_0008dbcc();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_0008dbbc();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_0008dbac();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_0008db9c();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_0008db8c();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_0008db7c();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_0008db6c();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_0008db5c();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_0008db4c();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_0008db3c();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_0008db2c();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_0008db1c();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_0008db0c();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_0008dafc();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_0008daec();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_0008dadc();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_0008dacc();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_0008dabc();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_0008daac();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_0008da9c();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_0008da8c();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_0008da7c();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_0008da6c();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_0008da5c();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_0008da4c();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_0008da3c();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_0008da2c();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    Msg<sys::msg::MsgWickmanSound>::myid = 1;
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgExitGame>::myid = 1;
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  return;
}



/* 0x0007dd28 _INIT_47 */

void _INIT_47(void)

{
  if ((Msg<sys::msg::MsgDownloadProgress>::myid & 1) == 0) {
    Msg<sys::msg::MsgDownloadProgress>::myid = 1;
    Msg<sys::msg::MsgDownloadProgress>::myid = initID<sys::msg::MsgDownloadProgress>();
  }
  if ((Msg<sys::msg::MsgFinishedDownload>::myid & 1) == 0) {
    Msg<sys::msg::MsgFinishedDownload>::myid = 1;
    Msg<sys::msg::MsgFinishedDownload>::myid = initID<sys::msg::MsgFinishedDownload>();
  }
  if ((Msg<sys::msg::MsgNetworkTransferEnd>::myid & 1) == 0) {
    Msg<sys::msg::MsgNetworkTransferEnd>::myid = 1;
    Msg<sys::msg::MsgNetworkTransferEnd>::myid = initID<sys::msg::MsgNetworkTransferEnd>();
  }
  if ((Msg<sys::msg::MsgNetworkTransferBegin>::myid & 1) == 0) {
    Msg<sys::msg::MsgNetworkTransferBegin>::myid = 1;
    Msg<sys::msg::MsgNetworkTransferBegin>::myid = initID<sys::msg::MsgNetworkTransferBegin>();
  }
  if ((Msg<sys::msg::MsgNetworkError>::myid & 1) == 0) {
    Msg<sys::msg::MsgNetworkError>::myid = 1;
    Msg<sys::msg::MsgNetworkError>::myid = initID<sys::msg::MsgNetworkError>();
  }
  return;
}



/* 0x0007dddc _INIT_48 */

void _INIT_48(void)

{
  if ((Msg<sys::msg::MsgNetworkTransferEnd>::myid & 1) == 0) {
    Msg<sys::msg::MsgNetworkTransferEnd>::myid = 1;
    Msg<sys::msg::MsgNetworkTransferEnd>::myid = initID<sys::msg::MsgNetworkTransferEnd>();
  }
  if ((Msg<sys::msg::MsgNetworkTransferBegin>::myid & 1) == 0) {
    Msg<sys::msg::MsgNetworkTransferBegin>::myid = 1;
    Msg<sys::msg::MsgNetworkTransferBegin>::myid = initID<sys::msg::MsgNetworkTransferBegin>();
  }
  if ((Msg<sys::msg::MsgNetworkError>::myid & 1) == 0) {
    Msg<sys::msg::MsgNetworkError>::myid = 1;
    Msg<sys::msg::MsgNetworkError>::myid = initID<sys::msg::MsgNetworkError>();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    Msg<sys::msg::MsgUpdate>::myid = 1;
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if ((Msg<sys::msg::MsgDownloadProgress>::myid & 1) == 0) {
    Msg<sys::msg::MsgDownloadProgress>::myid = 1;
    Msg<sys::msg::MsgDownloadProgress>::myid = initID<sys::msg::MsgDownloadProgress>();
  }
  if ((Msg<sys::msg::MsgFinishedDownload>::myid & 1) == 0) {
    Msg<sys::msg::MsgFinishedDownload>::myid = 1;
    Msg<sys::msg::MsgFinishedDownload>::myid = initID<sys::msg::MsgFinishedDownload>();
  }
  return;
}



/* 0x0007deb0 _INIT_49 */

void _INIT_49(void)

{
  if ((Msg<sys::msg::MsgFinishedDownload>::myid & 1) == 0) {
    Msg<sys::msg::MsgFinishedDownload>::myid = 1;
    Msg<sys::msg::MsgFinishedDownload>::myid = initID<sys::msg::MsgFinishedDownload>();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    Msg<sys::msg::MsgUpdate>::myid = 1;
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  if ((Msg<sys::msg::MsgNetworkTransferEnd>::myid & 1) == 0) {
    Msg<sys::msg::MsgNetworkTransferEnd>::myid = 1;
    Msg<sys::msg::MsgNetworkTransferEnd>::myid = initID<sys::msg::MsgNetworkTransferEnd>();
  }
  if ((Msg<sys::msg::MsgNetworkTransferBegin>::myid & 1) == 0) {
    Msg<sys::msg::MsgNetworkTransferBegin>::myid = 1;
    Msg<sys::msg::MsgNetworkTransferBegin>::myid = initID<sys::msg::MsgNetworkTransferBegin>();
  }
  if ((Msg<sys::msg::MsgNetworkError>::myid & 1) == 0) {
    Msg<sys::msg::MsgNetworkError>::myid = 1;
    Msg<sys::msg::MsgNetworkError>::myid = initID<sys::msg::MsgNetworkError>();
  }
  if ((Msg<sys::msg::MsgDownloadProgress>::myid & 1) == 0) {
    Msg<sys::msg::MsgDownloadProgress>::myid = 1;
    Msg<sys::msg::MsgDownloadProgress>::myid = initID<sys::msg::MsgDownloadProgress>();
  }
  return;
}



/* 0x0007df84 _INIT_50 */

/* WARNING: Removing unreachable block (ram,0x0008df90) */

void _INIT_50(void)

{
  DAT_0024594c = 1;
  return;
}



/* 0x0007dfac _INIT_51 */

/* WARNING: Removing unreachable block (ram,0x0008dfb8) */

void _INIT_51(void)

{
  DAT_00245954 = 1;
  return;
}



/* 0x0007dfd4 _INIT_52 */

void _INIT_52(void)

{
  DAT_00245960 = 0;
  DAT_00245964 = 0;
  DAT_00245968 = 0;
  DAT_0024596c = 0;
  FUN_001cafac(&DAT_00245960,sys::res::UniqueIDGenerator::~UniqueIDGenerator + 1,&DAT_00245000);
  return;
}



/* 0x0007e008 _INIT_53 */

/* WARNING: Removing unreachable block (ram,0x0008e014) */

void _INIT_53(void)

{
  DAT_00245970 = 1;
  return;
}



/* 0x0007e030 _INIT_54 */

/* WARNING: Removing unreachable block (ram,0x0008e03c) */

void _INIT_54(void)

{
  DAT_00245974 = 1;
  return;
}



/* 0x0007e058 _INIT_55 */

/* WARNING: Removing unreachable block (ram,0x0008e06e) */

void _INIT_55(void)

{
  undefined1 auStack_24 [8];
  
  DAT_00245978 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(&DAT_0024597c,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,auStack_24);
}



/* 0x0007e240 _INIT_56 */

void _INIT_56(void)

{
  int iVar1;
  undefined1 auStack_24 [4];
  
  iVar1 = FUN_0008f458();
  DAT_002459bc = (uint)(iVar1 != 0xde) * 2;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(&DAT_002459c0,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,auStack_24);
}



/* 0x0007f4bc _INIT_57 */

/* WARNING: Removing unreachable block (ram,0x0008f4ce) */

void _INIT_57(void)

{
  DAT_00245a6c = 1;
  if ((Msg<store::msg::MsgPurchaseValidationStatus>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseValidationStatus>::myid = 1;
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
  }
  if ((Msg<store::msg::MsgRestoreItem>::myid & 1) == 0) {
    Msg<store::msg::MsgRestoreItem>::myid = 1;
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
  }
  if ((Msg<store::msg::MsgPurchaseCancelled>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseCancelled>::myid = 1;
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
  }
  if ((Msg<store::msg::MsgPurchaseComplete>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseComplete>::myid = 1;
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
  }
  if ((Msg<store::msg::MsgAttemptingPurchase>::myid & 1) == 0) {
    Msg<store::msg::MsgAttemptingPurchase>::myid = 1;
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
  }
  if ((Msg<store::msg::MsgRestoreCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgRestoreCurrency>::myid = 1;
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
  }
  if ((Msg<store::msg::MsgPurchaseDetails>::myid & 1) == 0) {
    Msg<store::msg::MsgPurchaseDetails>::myid = 1;
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
  }
  if ((Msg<store::msg::MsgBoughtItem>::myid & 1) == 0) {
    Msg<store::msg::MsgBoughtItem>::myid = 1;
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
  }
  if ((Msg<store::msg::MsgBoughtCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgBoughtCurrency>::myid = 1;
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
  }
  if ((Msg<store::msg::MsgUpdateCurrency>::myid & 1) == 0) {
    Msg<store::msg::MsgUpdateCurrency>::myid = 1;
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    Msg<sys::msg::MsgUpdate>::myid = 1;
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x0007f668 _INIT_58 */

/* WARNING: Removing unreachable block (ram,0x0008f674) */

void _INIT_58(void)

{
  DAT_00245a74 = 1;
  return;
}



/* 0x0007f690 _INIT_59 */

/* WARNING: Removing unreachable block (ram,0x0008f69c) */

void _INIT_59(void)

{
  DAT_00245a78 = 1;
  return;
}



/* 0x0007f6b8 _INIT_60 */

/* WARNING: Removing unreachable block (ram,0x0008f6c4) */

void _INIT_60(void)

{
  DAT_00245a7c = 1;
  return;
}



/* 0x0007f6e0 _INIT_61 */

void _INIT_61(void)

{
  int iVar1;
  
  iVar1 = FUN_00090450();
  DAT_00245a80 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_00090440();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00090430();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00090420();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00090410();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00090400();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_000903f0();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_000903e0();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_000903d0();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_000903c0();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_000903b0();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_000903a0();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00090390();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00090380();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00090370();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00090360();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00090350();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00090340();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00090330();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00090320();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00090310();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_0009021e();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_0009020e();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_000901fe();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_000901ee();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_000901de();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_000901ce();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_000901be();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_000901ae();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_0009019e();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_0009018e();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_0009017e();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_0009016e();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_0009015e();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_0009014e();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_0009013e();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    FUN_0009012e();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    FUN_0009011e();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    FUN_0009010e();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    FUN_000900fe();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    FUN_000900ee();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    FUN_000900de();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    FUN_000900ce();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    FUN_000900be();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgBackground>::myid & 1) == 0) {
    Msg<sys::msg::MsgBackground>::myid = 1;
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if ((Msg<sys::msg::MsgForeground>::myid & 1) == 0) {
    Msg<sys::msg::MsgForeground>::myid = 1;
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if ((Msg<sys::msg::MsgPause>::myid & 1) == 0) {
    Msg<sys::msg::MsgPause>::myid = 1;
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if ((Msg<sys::msg::MsgKeyUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgKeyUp>::myid = 1;
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if ((Msg<sys::msg::MsgKeyDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgKeyDown>::myid = 1;
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if ((Msg<sys::msg::MsgAnalog>::myid & 1) == 0) {
    Msg<sys::msg::MsgAnalog>::myid = 1;
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if ((Msg<sys::msg::MsgAccel>::myid & 1) == 0) {
    Msg<sys::msg::MsgAccel>::myid = 1;
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x000804a8 _INIT_62 */

void _INIT_62(void)

{
  int iVar1;
  
  iVar1 = FUN_00091244();
  DAT_00245a84 = (uint)(iVar1 != 0xde) * 2;
  LIGHT_COLOR._0_4_ = 0xff;
  LIGHT_COLOR._4_4_ = 0xf0;
  LIGHT_COLOR._8_4_ = 200;
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_00091234();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00091224();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00091214();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00091204();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_000911f4();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_000911e4();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_000911d4();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_000911c4();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_000911b4();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_000911a4();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00091194();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00091184();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00091174();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00091164();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00091154();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00091144();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00091134();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00091124();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00091114();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00091104();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_000910f4();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_000910e4();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_000910d4();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00090fe2();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00090fd2();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00090fc2();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00090fb2();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00090fa2();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00090f92();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00090f82();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00090f72();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00090f62();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_00090f52();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_00090f42();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_00090f32();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    FUN_00090f22();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    FUN_00090f12();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    FUN_00090f02();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    FUN_00090ef2();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    FUN_00090ee2();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    FUN_00090ed2();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    FUN_00090ec2();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    FUN_00090eb2();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    FUN_00090ea2();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgBackground>::myid & 1) == 0) {
    Msg<sys::msg::MsgBackground>::myid = 1;
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if ((Msg<sys::msg::MsgForeground>::myid & 1) == 0) {
    Msg<sys::msg::MsgForeground>::myid = 1;
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if ((Msg<sys::msg::MsgPause>::myid & 1) == 0) {
    Msg<sys::msg::MsgPause>::myid = 1;
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if ((Msg<sys::msg::MsgKeyUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgKeyUp>::myid = 1;
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if ((Msg<sys::msg::MsgKeyDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgKeyDown>::myid = 1;
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if ((Msg<sys::msg::MsgAnalog>::myid & 1) == 0) {
    Msg<sys::msg::MsgAnalog>::myid = 1;
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if ((Msg<sys::msg::MsgAccel>::myid & 1) == 0) {
    Msg<sys::msg::MsgAccel>::myid = 1;
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    Msg<sys::msg::MsgUpdate>::myid = 1;
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
  }
  return;
}



/* 0x000812a8 _INIT_63 */

void _INIT_63(void)

{
  int iVar1;
  
  iVar1 = FUN_00092018();
  DAT_00245a94 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00092008();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00091ff8();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00091fe8();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00091fd8();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00091fc8();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00091fb8();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00091fa8();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00091f98();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00091f88();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00091f78();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00091f68();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00091f58();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00091f48();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00091f38();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00091f28();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00091f18();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00091f08();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00091ef8();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00091ee8();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00091ed8();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00091de6();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00091dd6();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00091dc6();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00091db6();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00091da6();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00091d96();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00091d86();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00091d76();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00091d66();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00091d56();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00091d46();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_00091d36();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_00091d26();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_00091d16();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    FUN_00091d06();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    FUN_00091cf6();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    FUN_00091ce6();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    FUN_00091cd6();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    FUN_00091cc6();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    FUN_00091cb6();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    FUN_00091ca6();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    FUN_00091c96();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    FUN_00091c86();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgBackground>::myid & 1) == 0) {
    Msg<sys::msg::MsgBackground>::myid = 1;
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if ((Msg<sys::msg::MsgForeground>::myid & 1) == 0) {
    Msg<sys::msg::MsgForeground>::myid = 1;
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if ((Msg<sys::msg::MsgPause>::myid & 1) == 0) {
    Msg<sys::msg::MsgPause>::myid = 1;
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if ((Msg<sys::msg::MsgKeyUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgKeyUp>::myid = 1;
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if ((Msg<sys::msg::MsgKeyDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgKeyDown>::myid = 1;
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if ((Msg<sys::msg::MsgAnalog>::myid & 1) == 0) {
    Msg<sys::msg::MsgAnalog>::myid = 1;
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if ((Msg<sys::msg::MsgAccel>::myid & 1) == 0) {
    Msg<sys::msg::MsgAccel>::myid = 1;
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    Msg<sys::msg::MsgInitGfx>::myid = 1;
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  return;
}



/* 0x00082070 _INIT_64 */

void _INIT_64(void)

{
  int iVar1;
  undefined1 auStack_24 [4];
  
  iVar1 = FUN_000931d0();
  DAT_00245a98 = (uint)(iVar1 != 0xde) * 2;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(&DAT_00245a9c,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,auStack_24);
}



/* 0x00083208 _INIT_65 */

void _INIT_65(void)

{
  int iVar1;
  
  iVar1 = FUN_00093f78();
  DAT_00245b04 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_00093f68();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00093f58();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00093f48();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00093f38();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00093f28();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00093f18();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00093f08();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00093ef8();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00093ee8();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00093ed8();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00093ec8();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00093eb8();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00093ea8();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00093e98();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00093e88();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00093e78();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00093e68();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00093e58();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00093e48();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00093e38();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00093d46();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00093d36();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00093d26();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00093d16();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00093d06();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00093cf6();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00093ce6();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00093cd6();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00093cc6();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00093cb6();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00093ca6();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00093c96();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_00093c86();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_00093c76();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_00093c66();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    FUN_00093c56();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    FUN_00093c46();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    FUN_00093c36();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    FUN_00093c26();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    FUN_00093c16();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    FUN_00093c06();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    FUN_00093bf6();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    FUN_00093be6();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgBackground>::myid & 1) == 0) {
    Msg<sys::msg::MsgBackground>::myid = 1;
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if ((Msg<sys::msg::MsgForeground>::myid & 1) == 0) {
    Msg<sys::msg::MsgForeground>::myid = 1;
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if ((Msg<sys::msg::MsgPause>::myid & 1) == 0) {
    Msg<sys::msg::MsgPause>::myid = 1;
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if ((Msg<sys::msg::MsgKeyUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgKeyUp>::myid = 1;
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if ((Msg<sys::msg::MsgKeyDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgKeyDown>::myid = 1;
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if ((Msg<sys::msg::MsgAnalog>::myid & 1) == 0) {
    Msg<sys::msg::MsgAnalog>::myid = 1;
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if ((Msg<sys::msg::MsgAccel>::myid & 1) == 0) {
    Msg<sys::msg::MsgAccel>::myid = 1;
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x00083fd0 _INIT_66 */

/* WARNING: Removing unreachable block (ram,0x00093fdc) */

void _INIT_66(void)

{
  DAT_00245b08 = 1;
  return;
}



/* 0x00083ff8 _INIT_67 */

void _INIT_67(void)

{
  int iVar1;
  
  iVar1 = FUN_00094d84();
  DAT_00245b0c = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_00094d74();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    FUN_00094d64();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00094d54();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00094d44();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00094d34();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00094d24();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00094d14();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00094d04();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00094cf4();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00094ce4();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00094cd4();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00094cc4();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00094cb4();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00094ca4();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00094c94();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00094c84();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00094c74();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00094c64();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00094c54();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00094c44();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00094c34();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00094c24();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00094b34();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00094b24();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00094b14();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_00094b04();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_00094af4();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_00094ae4();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_00094ad4();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00094ac4();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00094ab4();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00094aa4();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00094a94();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_00094a84();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_00094a74();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_00094a64();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    FUN_00094a54();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    FUN_00094a44();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    FUN_00094a34();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    FUN_00094a24();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    FUN_00094a14();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    FUN_00094a04();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    FUN_000949f4();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    FUN_000949e4();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgBackground>::myid & 1) == 0) {
    Msg<sys::msg::MsgBackground>::myid = 1;
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if ((Msg<sys::msg::MsgForeground>::myid & 1) == 0) {
    Msg<sys::msg::MsgForeground>::myid = 1;
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if ((Msg<sys::msg::MsgPause>::myid & 1) == 0) {
    Msg<sys::msg::MsgPause>::myid = 1;
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if ((Msg<sys::msg::MsgKeyUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgKeyUp>::myid = 1;
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if ((Msg<sys::msg::MsgKeyDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgKeyDown>::myid = 1;
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if ((Msg<sys::msg::MsgAnalog>::myid & 1) == 0) {
    Msg<sys::msg::MsgAnalog>::myid = 1;
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if ((Msg<sys::msg::MsgAccel>::myid & 1) == 0) {
    Msg<sys::msg::MsgAccel>::myid = 1;
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  return;
}



/* 0x00084de4 _INIT_68 */

void _INIT_68(void)

{
  int iVar1;
  
  iVar1 = FUN_00095b54();
  DAT_00245b10 = (uint)(iVar1 != 0xde) * 2;
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00095b44();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00095b34();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00095b24();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_00095b14();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_00095b04();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_00095af4();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_00095ae4();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_00095ad4();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_00095ac4();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00095ab4();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00095aa4();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00095a94();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00095a84();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00095a74();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00095a64();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00095a54();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00095a44();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00095a34();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00095a24();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00095a14();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00095922();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_00095912();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_00095902();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_000958f2();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_000958e2();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_000958d2();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_000958c2();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_000958b2();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_000958a2();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00095892();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00095882();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_00095872();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    FUN_00095862();
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    FUN_00095852();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    FUN_00095842();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    FUN_00095832();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    FUN_00095822();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    FUN_00095812();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    FUN_00095802();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    FUN_000957f2();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    FUN_000957e2();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    FUN_000957d2();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    FUN_000957c2();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgBackground>::myid & 1) == 0) {
    Msg<sys::msg::MsgBackground>::myid = 1;
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
  }
  if ((Msg<sys::msg::MsgForeground>::myid & 1) == 0) {
    Msg<sys::msg::MsgForeground>::myid = 1;
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  if ((Msg<sys::msg::MsgPause>::myid & 1) == 0) {
    Msg<sys::msg::MsgPause>::myid = 1;
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
  }
  if ((Msg<sys::msg::MsgKeyUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgKeyUp>::myid = 1;
    Msg<sys::msg::MsgKeyUp>::myid = initID<sys::msg::MsgKeyUp>();
  }
  if ((Msg<sys::msg::MsgKeyDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgKeyDown>::myid = 1;
    Msg<sys::msg::MsgKeyDown>::myid = initID<sys::msg::MsgKeyDown>();
  }
  if ((Msg<sys::msg::MsgAnalog>::myid & 1) == 0) {
    Msg<sys::msg::MsgAnalog>::myid = 1;
    Msg<sys::msg::MsgAnalog>::myid = initID<sys::msg::MsgAnalog>();
  }
  if ((Msg<sys::msg::MsgAccel>::myid & 1) == 0) {
    Msg<sys::msg::MsgAccel>::myid = 1;
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDrag>::myid = 1;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchUp>::myid = 1;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    Msg<sys::msg::MsgTouchDown>::myid = 1;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
  }
  if ((Msg<sys::msg::MsgInitGfx>::myid & 1) == 0) {
    Msg<sys::msg::MsgInitGfx>::myid = 1;
    Msg<sys::msg::MsgInitGfx>::myid = initID<sys::msg::MsgInitGfx>();
  }
  return;
}



/* 0x00085bac _INIT_69 */

/* WARNING: Removing unreachable block (ram,0x00095bb8) */

void _INIT_69(void)

{
  DAT_00245b14 = 1;
  return;
}



/* 0x00085bd4 _INIT_70 */

void _INIT_70(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_34 [8];
  
  iVar1 = FUN_00096a48();
  DAT_00245b48 = (uint)(iVar1 != 0xde) * 2;
  DAT_00245b44 = &DAT_0024ba2c;
  FUN_001cafac(&DAT_00245b44,FUN_001ee4ec + 1,&DAT_00245000);
  if ((Msg<sys::msg::MsgBackground>::myid & 1) == 0) {
    FUN_00096a38();
  }
  if ((Msg<sys::msg::MsgPause>::myid & 1) == 0) {
    FUN_00096a28();
  }
  if ((Msg<sys::msg::MsgTouchDown>::myid & 1) == 0) {
    FUN_00096a18();
  }
  if ((Msg<sys::msg::MsgTouchUp>::myid & 1) == 0) {
    FUN_00096a08();
  }
  if ((Msg<sys::msg::MsgTouchDrag>::myid & 1) == 0) {
    FUN_000969f8();
  }
  if ((Msg<sys::msg::MsgAccel>::myid & 1) == 0) {
    FUN_000969e8();
  }
  if ((Msg<sys::msg::MsgLoadMenuContext>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenuContext>::myid = 1;
    Msg<sys::msg::MsgLoadMenuContext>::myid = initID<sys::msg::MsgLoadMenuContext>();
  }
  if ((Msg<store::msg::MsgPurchaseValidationStatus>::myid & 1) == 0) {
    FUN_000969d8();
  }
  if ((Msg<store::msg::MsgRestoreItem>::myid & 1) == 0) {
    FUN_000969c8();
  }
  if ((Msg<store::msg::MsgPurchaseCancelled>::myid & 1) == 0) {
    FUN_000969b8();
  }
  if ((Msg<store::msg::MsgPurchaseComplete>::myid & 1) == 0) {
    FUN_000969a8();
  }
  if ((Msg<store::msg::MsgAttemptingPurchase>::myid & 1) == 0) {
    FUN_00096998();
  }
  if ((Msg<store::msg::MsgRestoreCurrency>::myid & 1) == 0) {
    FUN_00096988();
  }
  if ((Msg<store::msg::MsgPurchaseDetails>::myid & 1) == 0) {
    FUN_00096978();
  }
  if ((Msg<store::msg::MsgBoughtItem>::myid & 1) == 0) {
    FUN_00096968();
  }
  if ((Msg<store::msg::MsgBoughtCurrency>::myid & 1) == 0) {
    FUN_00096958();
  }
  if ((Msg<store::msg::MsgUpdateCurrency>::myid & 1) == 0) {
    FUN_00096948();
  }
  if ((Msg<sys::msg::MsgUpdate>::myid & 1) == 0) {
    FUN_00096938();
  }
  if ((Msg<sys::msg::MsgBuyItem>::myid & 1) == 0) {
    FUN_00096928();
  }
  if ((Msg<sys::msg::MsgGetFullVersion>::myid & 1) == 0) {
    FUN_00096918();
  }
  if ((Msg<sys::msg::MsgGameActivated>::myid & 1) == 0) {
    FUN_00096908();
  }
  if ((Msg<sys::msg::MsgAdClicked>::myid & 1) == 0) {
    FUN_000968f8();
  }
  if ((Msg<sys::msg::MsgPopupTextResult>::myid & 1) == 0) {
    FUN_000968e8();
  }
  if ((Msg<sys::msg::MsgUpdateFlames>::myid & 1) == 0) {
    FUN_000968d8();
  }
  if ((Msg<sys::msg::MsgShowTapjoy>::myid & 1) == 0) {
    FUN_000968c8();
  }
  if ((Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid & 1) == 0) {
    FUN_000968b8();
  }
  if ((Msg<sys::msg::MsgShowTwitter>::myid & 1) == 0) {
    FUN_000968a8();
  }
  if ((Msg<sys::msg::MsgShowFacebook>::myid & 1) == 0) {
    FUN_00096898();
  }
  if ((Msg<sys::msg::MsgShowUrl>::myid & 1) == 0) {
    FUN_00096888();
  }
  if ((Msg<sys::msg::MsgShowOffers>::myid & 1) == 0) {
    FUN_00096878();
  }
  if ((Msg<sys::msg::MsgShowBBBMoreGames>::myid & 1) == 0) {
    FUN_00096868();
  }
  if ((Msg<sys::msg::MsgSwitchFlameSize>::myid & 1) == 0) {
    FUN_00096858();
  }
  if ((Msg<sys::msg::MsgExitGameAndroid>::myid & 1) == 0) {
    FUN_00096848();
  }
  if ((Msg<sys::msg::MsgLoadAppPlace>::myid & 1) == 0) {
    FUN_00096838();
  }
  if ((Msg<sys::msg::MsgShowMoreGames>::myid & 1) == 0) {
    FUN_00096828();
  }
  if ((Msg<sys::msg::MsgShowAboutMenu>::myid & 1) == 0) {
    FUN_00096818();
  }
  if ((Msg<sys::msg::MsgShowMusicLibrary>::myid & 1) == 0) {
    FUN_00096726();
  }
  if ((Msg<sys::msg::MsgLoadCottage>::myid & 1) == 0) {
    FUN_00096716();
  }
  if ((Msg<sys::msg::MsgStartNewGame>::myid & 1) == 0) {
    FUN_00096706();
  }
  if ((Msg<sys::msg::MsgContinueOldGame>::myid & 1) == 0) {
    FUN_000966f6();
  }
  if ((Msg<sys::msg::MsgPopupJunk>::myid & 1) == 0) {
    FUN_000966e6();
  }
  if ((Msg<sys::msg::MsgCheckCasual>::myid & 1) == 0) {
    FUN_000966d6();
  }
  if ((Msg<sys::msg::MsgCheckNewGame>::myid & 1) == 0) {
    FUN_000966c6();
  }
  if ((Msg<sys::msg::MsgUnpause>::myid & 1) == 0) {
    FUN_000966b6();
  }
  if ((Msg<sys::msg::MsgSetupPOTD>::myid & 1) == 0) {
    FUN_000966a6();
  }
  if ((Msg<sys::msg::MsgHideTutorial>::myid & 1) == 0) {
    FUN_00096696();
  }
  if ((Msg<sys::msg::MsgActivateTutorial>::myid & 1) == 0) {
    FUN_00096686();
  }
  if ((Msg<sys::msg::MsgInGame>::myid & 1) == 0) {
    FUN_00096676();
  }
  if ((Msg<sys::msg::MsgWickmanSound>::myid & 1) == 0) {
    FUN_00096666();
  }
  if ((Msg<sys::msg::MsgExitGame>::myid & 1) == 0) {
    FUN_00096656();
  }
  if ((Msg<sys::msg::MsgEraseProfile>::myid & 1) == 0) {
    Msg<sys::msg::MsgEraseProfile>::myid = 1;
    Msg<sys::msg::MsgEraseProfile>::myid = initID<sys::msg::MsgEraseProfile>();
    puVar4 = (undefined4 *)0xfffff4dc;
    puVar3 = &Msg<sys::msg::MsgEraseProfile>::myid;
    FUN_00095f4a();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgExitGame>::myid = initID<sys::msg::MsgExitGame>();
    puVar4 = (undefined4 *)0xfffff4e0;
    puVar3 = &Msg<sys::msg::MsgExitGame>::myid;
    FUN_00095f3c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgWickmanSound>::myid = initID<sys::msg::MsgWickmanSound>();
    puVar4 = (undefined4 *)0xfffff4e4;
    puVar3 = &Msg<sys::msg::MsgWickmanSound>::myid;
    FUN_00095f2c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgInGame>::myid = initID<sys::msg::MsgInGame>();
    puVar4 = (undefined4 *)0xfffff4e8;
    puVar3 = &Msg<sys::msg::MsgInGame>::myid;
    FUN_00095f1c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgActivateTutorial>::myid = initID<sys::msg::MsgActivateTutorial>();
    puVar4 = (undefined4 *)0xfffff4ec;
    puVar3 = &Msg<sys::msg::MsgActivateTutorial>::myid;
    FUN_00095f0c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgHideTutorial>::myid = initID<sys::msg::MsgHideTutorial>();
    puVar4 = (undefined4 *)0xfffff4f0;
    puVar3 = &Msg<sys::msg::MsgHideTutorial>::myid;
    FUN_00095efc();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgSetupPOTD>::myid = initID<sys::msg::MsgSetupPOTD>();
    puVar4 = (undefined4 *)0xfffff4f4;
    puVar3 = &Msg<sys::msg::MsgSetupPOTD>::myid;
    FUN_00095eec();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgUnpause>::myid = initID<sys::msg::MsgUnpause>();
    puVar4 = (undefined4 *)0xfffff4f8;
    puVar3 = &Msg<sys::msg::MsgUnpause>::myid;
    FUN_00095edc();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgCheckNewGame>::myid = initID<sys::msg::MsgCheckNewGame>();
    puVar4 = (undefined4 *)0xfffff4fc;
    puVar3 = &Msg<sys::msg::MsgCheckNewGame>::myid;
    FUN_00095ecc();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgCheckCasual>::myid = initID<sys::msg::MsgCheckCasual>();
    puVar4 = (undefined4 *)0xfffff500;
    puVar3 = &Msg<sys::msg::MsgCheckCasual>::myid;
    FUN_00095ebc();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgPopupJunk>::myid = initID<sys::msg::MsgPopupJunk>();
    puVar4 = (undefined4 *)0xfffff504;
    puVar3 = &Msg<sys::msg::MsgPopupJunk>::myid;
    FUN_00095eac();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgContinueOldGame>::myid = initID<sys::msg::MsgContinueOldGame>();
    puVar4 = (undefined4 *)0xfffff508;
    puVar3 = &Msg<sys::msg::MsgContinueOldGame>::myid;
    FUN_00095e9c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgStartNewGame>::myid = initID<sys::msg::MsgStartNewGame>();
    puVar4 = (undefined4 *)0xfffff50c;
    puVar3 = &Msg<sys::msg::MsgStartNewGame>::myid;
    FUN_00095e8c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgLoadCottage>::myid = initID<sys::msg::MsgLoadCottage>();
    puVar4 = (undefined4 *)0xfffff510;
    puVar3 = &Msg<sys::msg::MsgLoadCottage>::myid;
    FUN_00095e7c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgShowMusicLibrary>::myid = initID<sys::msg::MsgShowMusicLibrary>();
    puVar4 = (undefined4 *)0xfffff514;
    puVar3 = &Msg<sys::msg::MsgShowMusicLibrary>::myid;
    FUN_00095e6c();
    func_0xffccb73a();
    func_0xffccf73e();
    func_0xffcd3742();
    func_0xffcd7746();
    func_0xffcdf74a();
    func_0xffce374e();
    func_0xffce7752();
    func_0xffceb756();
    func_0xffcef75a();
    func_0xffcf375e();
    func_0xffcf7762();
    func_0xffcfb766();
    func_0xffcff76a();
    func_0xffd0376e();
    func_0xffd07772();
    func_0xffd0b776();
    func_0xffd0f77a();
    func_0xffd1377e();
    func_0xffd17782();
    func_0xffd1b786();
    func_0xffd1f78a();
    func_0xffd2378e();
    func_0xffd27792();
    func_0xffd2b796();
    func_0xffd2f79a();
    func_0xffd3379e();
    func_0xffd377a2();
    func_0xffd3b7a6();
    func_0xffd3f7aa();
    func_0xffd437ae();
    func_0xffd477b2();
    func_0xffd4b7b6();
    func_0xffd4f7ba();
    func_0xffd537be();
    func_0xffd577c2();
    func_0xffd5b7c6();
    func_0xffd5f7ca();
    func_0xffd637ce();
    func_0xffd677d2();
    func_0xffd6b7d6();
    func_0xffd6f7da();
    func_0xffd737de();
    func_0xffd777e2();
    func_0xffd7b7e6();
    func_0xffd7f7ea();
    func_0xffd837ee();
    func_0xffd877f2();
    func_0xffd8b7f6();
    func_0xffd8f7fa();
    func_0xffd937fe();
    func_0xffd97802();
    func_0xffd9b806();
    func_0xffd9f80a();
    func_0xffda380e();
    func_0xffda7812();
    func_0xffdab816();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgShowAboutMenu>::myid = initID<sys::msg::MsgShowAboutMenu>();
    puVar4 = (undefined4 *)0xfffff518;
    puVar3 = &Msg<sys::msg::MsgShowAboutMenu>::myid;
    FUN_00095e5c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgShowMoreGames>::myid = initID<sys::msg::MsgShowMoreGames>();
    puVar4 = (undefined4 *)0xfffff51c;
    puVar3 = &Msg<sys::msg::MsgShowMoreGames>::myid;
    FUN_00095e4c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgLoadAppPlace>::myid = initID<sys::msg::MsgLoadAppPlace>();
    puVar4 = (undefined4 *)0xfffff520;
    puVar3 = &Msg<sys::msg::MsgLoadAppPlace>::myid;
    FUN_00095e3c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgExitGameAndroid>::myid = initID<sys::msg::MsgExitGameAndroid>();
    puVar4 = (undefined4 *)0xfffff524;
    puVar3 = &Msg<sys::msg::MsgExitGameAndroid>::myid;
    FUN_00095e2c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgSwitchFlameSize>::myid = initID<sys::msg::MsgSwitchFlameSize>();
    puVar4 = (undefined4 *)0xfffff528;
    puVar3 = &Msg<sys::msg::MsgSwitchFlameSize>::myid;
    FUN_00095e1c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgShowBBBMoreGames>::myid = initID<sys::msg::MsgShowBBBMoreGames>();
    puVar4 = (undefined4 *)0xfffff52c;
    puVar3 = &Msg<sys::msg::MsgShowBBBMoreGames>::myid;
    FUN_00095e0c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgShowOffers>::myid = initID<sys::msg::MsgShowOffers>();
    puVar4 = (undefined4 *)0xfffff530;
    puVar3 = &Msg<sys::msg::MsgShowOffers>::myid;
    FUN_00095dfc();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgShowUrl>::myid = initID<sys::msg::MsgShowUrl>();
    puVar4 = (undefined4 *)0xfffff534;
    puVar3 = &Msg<sys::msg::MsgShowUrl>::myid;
    FUN_00095dec();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgShowFacebook>::myid = initID<sys::msg::MsgShowFacebook>();
    puVar4 = (undefined4 *)0xfffff538;
    puVar3 = &Msg<sys::msg::MsgShowFacebook>::myid;
    FUN_00095ddc();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgShowTwitter>::myid = initID<sys::msg::MsgShowTwitter>();
    puVar4 = (undefined4 *)0xfffff53c;
    puVar3 = &Msg<sys::msg::MsgShowTwitter>::myid;
    FUN_00095dcc();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid = initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>();
    puVar4 = (undefined4 *)0xfffff540;
    puVar3 = &Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid;
    FUN_00095dbc();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgShowTapjoy>::myid = initID<sys::msg::MsgShowTapjoy>();
    puVar4 = (undefined4 *)0xfffff544;
    puVar3 = &Msg<sys::msg::MsgShowTapjoy>::myid;
    FUN_00095dac();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgUpdateFlames>::myid = initID<sys::msg::MsgUpdateFlames>();
    puVar4 = (undefined4 *)0xfffff548;
    puVar3 = &Msg<sys::msg::MsgUpdateFlames>::myid;
    FUN_00095d9c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgPopupTextResult>::myid = initID<sys::msg::MsgPopupTextResult>();
    puVar4 = (undefined4 *)0xfffff0b4;
    puVar3 = &Msg<sys::msg::MsgPopupTextResult>::myid;
    FUN_00095d8c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgAdClicked>::myid = initID<sys::msg::MsgAdClicked>();
    puVar4 = (undefined4 *)0xfffff54c;
    puVar3 = &Msg<sys::msg::MsgAdClicked>::myid;
    FUN_00095d7c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgGameActivated>::myid = initID<sys::msg::MsgGameActivated>();
    puVar4 = (undefined4 *)0xfffff550;
    puVar3 = &Msg<sys::msg::MsgGameActivated>::myid;
    FUN_00095d6c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgGetFullVersion>::myid = initID<sys::msg::MsgGetFullVersion>();
    puVar4 = (undefined4 *)0xfffff554;
    puVar3 = &Msg<sys::msg::MsgGetFullVersion>::myid;
    FUN_00095d5c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgBuyItem>::myid = initID<sys::msg::MsgBuyItem>();
    puVar4 = (undefined4 *)0xfffff558;
    puVar3 = &Msg<sys::msg::MsgBuyItem>::myid;
    FUN_00095d4c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgUpdate>::myid = initID<sys::msg::MsgUpdate>();
    puVar4 = (undefined4 *)0xfffff0c8;
    puVar3 = &Msg<sys::msg::MsgUpdate>::myid;
    FUN_00095d3c();
    *puVar4 = puVar3;
    Msg<store::msg::MsgUpdateCurrency>::myid = initID<store::msg::MsgUpdateCurrency>();
    puVar4 = (undefined4 *)0xffffefd8;
    puVar3 = &Msg<store::msg::MsgUpdateCurrency>::myid;
    FUN_00095d2c();
    *puVar4 = puVar3;
    Msg<store::msg::MsgBoughtCurrency>::myid = initID<store::msg::MsgBoughtCurrency>();
    puVar4 = (undefined4 *)0xffffefd4;
    puVar3 = &Msg<store::msg::MsgBoughtCurrency>::myid;
    FUN_00095d1c();
    *puVar4 = puVar3;
    Msg<store::msg::MsgBoughtItem>::myid = initID<store::msg::MsgBoughtItem>();
    puVar4 = (undefined4 *)0xffffefd0;
    puVar3 = &Msg<store::msg::MsgBoughtItem>::myid;
    FUN_00095d0c();
    *puVar4 = puVar3;
    Msg<store::msg::MsgPurchaseDetails>::myid = initID<store::msg::MsgPurchaseDetails>();
    puVar4 = (undefined4 *)0xffffefcc;
    puVar3 = &Msg<store::msg::MsgPurchaseDetails>::myid;
    FUN_00095cfc();
    *puVar4 = puVar3;
    Msg<store::msg::MsgRestoreCurrency>::myid = initID<store::msg::MsgRestoreCurrency>();
    puVar4 = (undefined4 *)0xfffff030;
    puVar3 = &Msg<store::msg::MsgRestoreCurrency>::myid;
    FUN_00095cec();
    *puVar4 = puVar3;
    Msg<store::msg::MsgAttemptingPurchase>::myid = initID<store::msg::MsgAttemptingPurchase>();
    puVar4 = (undefined4 *)0xffffefc8;
    puVar3 = &Msg<store::msg::MsgAttemptingPurchase>::myid;
    FUN_00095cdc();
    *puVar4 = puVar3;
    Msg<store::msg::MsgPurchaseComplete>::myid = initID<store::msg::MsgPurchaseComplete>();
    puVar4 = (undefined4 *)0xffffefc4;
    puVar3 = &Msg<store::msg::MsgPurchaseComplete>::myid;
    FUN_00095ccc();
    *puVar4 = puVar3;
    Msg<store::msg::MsgPurchaseCancelled>::myid = initID<store::msg::MsgPurchaseCancelled>();
    puVar4 = (undefined4 *)0xffffefc0;
    puVar3 = &Msg<store::msg::MsgPurchaseCancelled>::myid;
    FUN_00095cbc();
    *puVar4 = puVar3;
    Msg<store::msg::MsgRestoreItem>::myid = initID<store::msg::MsgRestoreItem>();
    puVar4 = (undefined4 *)0xfffff094;
    puVar3 = &Msg<store::msg::MsgRestoreItem>::myid;
    FUN_00095cac();
    *puVar4 = puVar3;
    Msg<store::msg::MsgPurchaseValidationStatus>::myid =
         initID<store::msg::MsgPurchaseValidationStatus>();
    puVar4 = (undefined4 *)0xfffff098;
    puVar3 = &Msg<store::msg::MsgPurchaseValidationStatus>::myid;
    FUN_00095c9c();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgAccel>::myid = initID<sys::msg::MsgAccel>();
    puVar4 = (undefined4 *)0xfffff940;
    puVar3 = &Msg<sys::msg::MsgAccel>::myid;
    FUN_00095c74();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgTouchDrag>::myid = initID<sys::msg::MsgTouchDrag>();
    puVar4 = (undefined4 *)0xfffff410;
    puVar3 = &Msg<sys::msg::MsgTouchDrag>::myid;
    FUN_00095c64();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgTouchUp>::myid = initID<sys::msg::MsgTouchUp>();
    puVar4 = (undefined4 *)0xfffff40c;
    puVar3 = &Msg<sys::msg::MsgTouchUp>::myid;
    FUN_00095c54();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgTouchDown>::myid = initID<sys::msg::MsgTouchDown>();
    puVar4 = (undefined4 *)0xfffff408;
    puVar3 = &Msg<sys::msg::MsgTouchDown>::myid;
    FUN_00095c44();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgPause>::myid = initID<sys::msg::MsgPause>();
    puVar4 = (undefined4 *)0xfffff414;
    puVar3 = &Msg<sys::msg::MsgPause>::myid;
    FUN_00095c34();
    *puVar4 = puVar3;
    Msg<sys::msg::MsgBackground>::myid = initID<sys::msg::MsgBackground>();
    uVar2 = FUN_00095c24();
    FUN_00095bf2(uVar2,1);
    func_0xffdafa52();
    func_0xffdb3a56();
    func_0xffdb7a5a();
    func_0xffdbba5e();
    func_0xffdbfa62();
    func_0xffdc3a66();
    func_0xffdc7a6a();
    func_0xffdcba6e();
    func_0xffdcfa72();
    func_0xffdd3a76();
    func_0xffdd7a7a();
    func_0xffddba7e();
    func_0xffddfa82();
    FUN_0014ba86();
    func_0xffde3a8a();
    func_0xffde7a8e();
    func_0xffdeba92();
    func_0xffdefa96();
    uVar5 = 0x96a9d;
    thunk_FUN_0015fdfa();
    iVar1 = 0x96a9f;
    (*(code *)((uVar5 & 0xfffffffc) + 0xfb0))();
    uVar5 = 0x96aa1;
    (*(code *)(iVar1 + 0xffe))();
    iVar1 = 0x96aa3;
    (*(code *)((uVar5 & 0xfffffffc) + 0xfa8))();
    uVar5 = 0x96aa5;
    (*(code *)(iVar1 + 0xffe))();
    iVar1 = 0x96aa7;
    (*(code *)((uVar5 & 0xfffffffc) + 4000))();
    uVar5 = 0x96aa9;
    (*(code *)(iVar1 + 0xffe))();
    iVar1 = 0x96aab;
    (*(code *)((uVar5 & 0xfffffffc) + 0xf98))();
    (*(code *)(iVar1 + 0xffe))();
    uVar5 = 0x96ab1;
    FUN_000c7aae();
    iVar1 = 0x96ab3;
    (*(code *)((uVar5 & 0xfffffffc) + 0xf90))();
    uVar5 = 0x96ab5;
    (*(code *)(iVar1 + 0xffe))();
    iVar1 = 0x96ab7;
    (*(code *)((uVar5 & 0xfffffffc) + 0xf88))();
    uVar5 = 0x96ab9;
    (*(code *)(iVar1 + 0xffe))();
    iVar1 = 0x96abb;
    (*(code *)((uVar5 & 0xfffffffc) + 0xf80))();
    (*(code *)(iVar1 + 0xffe))();
    FUN_0012babe();
    iVar1 = 0x96ac5;
    FUN_0012fac2();
    iVar6 = 0x96ac7;
    (*(code *)(iVar1 + 0x280))();
    (*(code *)(iVar6 + 0xffe))();
    func_0xffca7aca();
    func_0xffca3ace();
    func_0xffc9fad2();
    func_0xffcabad6();
    func_0xffcafada();
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(&DAT_00245b4c,
                 "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
                 ,auStack_34);
  }
  if ((Msg<sys::msg::MsgEnableScrollButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgEnableScrollButton>::myid = 1;
    Msg<sys::msg::MsgEnableScrollButton>::myid = initID<sys::msg::MsgEnableScrollButton>();
  }
  if ((Msg<sys::msg::MsgPapayaScreenAction>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaScreenAction>::myid = 1;
    Msg<sys::msg::MsgPapayaScreenAction>::myid = initID<sys::msg::MsgPapayaScreenAction>();
  }
  if ((Msg<sys::msg::MsgCheckPackLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgCheckPackLevel>::myid = 1;
    Msg<sys::msg::MsgCheckPackLevel>::myid = initID<sys::msg::MsgCheckPackLevel>();
  }
  if ((Msg<sys::msg::MsgHideLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideLevelInfo>::myid = 1;
    Msg<sys::msg::MsgHideLevelInfo>::myid = initID<sys::msg::MsgHideLevelInfo>();
  }
  if ((Msg<sys::msg::MsgSetLevelInfo>::myid & 1) == 0) {
    Msg<sys::msg::MsgSetLevelInfo>::myid = 1;
    Msg<sys::msg::MsgSetLevelInfo>::myid = initID<sys::msg::MsgSetLevelInfo>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid = initID<sys::msg::MsgOnMenuUnloadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuUnload>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuUnload>::myid = 1;
    Msg<sys::msg::MsgOnMenuUnload>::myid = initID<sys::msg::MsgOnMenuUnload>();
  }
  if ((Msg<sys::msg::MsgZoomOut>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomOut>::myid = 1;
    Msg<sys::msg::MsgZoomOut>::myid = initID<sys::msg::MsgZoomOut>();
  }
  if ((Msg<sys::msg::MsgPreTouch>::myid & 1) == 0) {
    Msg<sys::msg::MsgPreTouch>::myid = 1;
    Msg<sys::msg::MsgPreTouch>::myid = initID<sys::msg::MsgPreTouch>();
  }
  if ((Msg<sys::msg::MsgDeselectBack>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectBack>::myid = 1;
    Msg<sys::msg::MsgDeselectBack>::myid = initID<sys::msg::MsgDeselectBack>();
  }
  if ((Msg<sys::msg::MsgSlideIn>::myid & 1) == 0) {
    Msg<sys::msg::MsgSlideIn>::myid = 1;
    Msg<sys::msg::MsgSlideIn>::myid = initID<sys::msg::MsgSlideIn>();
  }
  if ((Msg<sys::msg::MsgZoomPic>::myid & 1) == 0) {
    Msg<sys::msg::MsgZoomPic>::myid = 1;
    Msg<sys::msg::MsgZoomPic>::myid = initID<sys::msg::MsgZoomPic>();
  }
  if ((Msg<sys::msg::MsgDeselectButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgDeselectButton>::myid = 1;
    Msg<sys::msg::MsgDeselectButton>::myid = initID<sys::msg::MsgDeselectButton>();
  }
  if ((Msg<sys::msg::MsgSwapCheckbox>::myid & 1) == 0) {
    Msg<sys::msg::MsgSwapCheckbox>::myid = 1;
    Msg<sys::msg::MsgSwapCheckbox>::myid = initID<sys::msg::MsgSwapCheckbox>();
  }
  if ((Msg<sys::msg::MsgHideAllLevelButtons>::myid & 1) == 0) {
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = 1;
    Msg<sys::msg::MsgHideAllLevelButtons>::myid = initID<sys::msg::MsgHideAllLevelButtons>();
  }
  if ((Msg<sys::msg::MsgActivateLevelButton>::myid & 1) == 0) {
    Msg<sys::msg::MsgActivateLevelButton>::myid = 1;
    Msg<sys::msg::MsgActivateLevelButton>::myid = initID<sys::msg::MsgActivateLevelButton>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid = initID<sys::msg::MsgOnMenuLoadGlobalPost>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoadGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoadGlobal>::myid = initID<sys::msg::MsgOnMenuLoadGlobal>();
  }
  if ((Msg<sys::msg::MsgOnMenuLoad>::myid & 1) == 0) {
    Msg<sys::msg::MsgOnMenuLoad>::myid = 1;
    Msg<sys::msg::MsgOnMenuLoad>::myid = initID<sys::msg::MsgOnMenuLoad>();
  }
  if ((Msg<sys::msg::MsgStartAEAnim>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartAEAnim>::myid = 1;
    Msg<sys::msg::MsgStartAEAnim>::myid = initID<sys::msg::MsgStartAEAnim>();
  }
  if ((Msg<sys::msg::MsgStartFader>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartFader>::myid = 1;
    Msg<sys::msg::MsgStartFader>::myid = initID<sys::msg::MsgStartFader>();
  }
  if ((Msg<sys::msg::MsgTimerFinished>::myid & 1) == 0) {
    Msg<sys::msg::MsgTimerFinished>::myid = 1;
    Msg<sys::msg::MsgTimerFinished>::myid = initID<sys::msg::MsgTimerFinished>();
  }
  if ((Msg<sys::msg::MsgStartMenuTimer>::myid & 1) == 0) {
    Msg<sys::msg::MsgStartMenuTimer>::myid = 1;
    Msg<sys::msg::MsgStartMenuTimer>::myid = initID<sys::msg::MsgStartMenuTimer>();
  }
  if ((Msg<sys::msg::MsgPlayMusic>::myid & 1) == 0) {
    Msg<sys::msg::MsgPlayMusic>::myid = 1;
    Msg<sys::msg::MsgPlayMusic>::myid = initID<sys::msg::MsgPlayMusic>();
  }
  if ((Msg<sys::msg::MsgSpendPapayas>::myid & 1) == 0) {
    Msg<sys::msg::MsgSpendPapayas>::myid = 1;
    Msg<sys::msg::MsgSpendPapayas>::myid = initID<sys::msg::MsgSpendPapayas>();
  }
  if ((Msg<sys::msg::MsgPapayaRecommend>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaRecommend>::myid = 1;
    Msg<sys::msg::MsgPapayaRecommend>::myid = initID<sys::msg::MsgPapayaRecommend>();
  }
  if ((Msg<sys::msg::MsgPapayaNews>::myid & 1) == 0) {
    Msg<sys::msg::MsgPapayaNews>::myid = 1;
    Msg<sys::msg::MsgPapayaNews>::myid = initID<sys::msg::MsgPapayaNews>();
  }
  if ((Msg<sys::msg::MsgShowPapaya>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapaya>::myid = 1;
    Msg<sys::msg::MsgShowPapaya>::myid = initID<sys::msg::MsgShowPapaya>();
  }
  if ((Msg<sys::msg::MsgHidePapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgHidePapayaBanner>::myid = 1;
    Msg<sys::msg::MsgHidePapayaBanner>::myid = initID<sys::msg::MsgHidePapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowPapayaBanner>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowPapayaBanner>::myid = 1;
    Msg<sys::msg::MsgShowPapayaBanner>::myid = initID<sys::msg::MsgShowPapayaBanner>();
  }
  if ((Msg<sys::msg::MsgShowAchievements>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowAchievements>::myid = 1;
    Msg<sys::msg::MsgShowAchievements>::myid = initID<sys::msg::MsgShowAchievements>();
  }
  if ((Msg<sys::msg::MsgShowBuyAds>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyAds>::myid = 1;
    Msg<sys::msg::MsgShowBuyAds>::myid = initID<sys::msg::MsgShowBuyAds>();
  }
  if ((Msg<sys::msg::MsgShowBuyPOTD>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPOTD>::myid = 1;
    Msg<sys::msg::MsgShowBuyPOTD>::myid = initID<sys::msg::MsgShowBuyPOTD>();
  }
  if ((Msg<sys::msg::MsgShowBuyPack>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyPack>::myid = 1;
    Msg<sys::msg::MsgShowBuyPack>::myid = initID<sys::msg::MsgShowBuyPack>();
  }
  if ((Msg<sys::msg::MsgShowBuyGame>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowBuyGame>::myid = 1;
    Msg<sys::msg::MsgShowBuyGame>::myid = initID<sys::msg::MsgShowBuyGame>();
  }
  if ((Msg<sys::msg::MsgGoToPOTDMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = 1;
    Msg<sys::msg::MsgGoToPOTDMenu>::myid = initID<sys::msg::MsgGoToPOTDMenu>();
  }
  if ((Msg<sys::msg::MsgShowLeaderboard>::myid & 1) == 0) {
    Msg<sys::msg::MsgShowLeaderboard>::myid = 1;
    Msg<sys::msg::MsgShowLeaderboard>::myid = initID<sys::msg::MsgShowLeaderboard>();
  }
  if ((Msg<sys::msg::MsgLoadLevel>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadLevel>::myid = 1;
    Msg<sys::msg::MsgLoadLevel>::myid = initID<sys::msg::MsgLoadLevel>();
  }
  if ((Msg<sys::msg::MsgLoadMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgLoadMenu>::myid = 1;
    Msg<sys::msg::MsgLoadMenu>::myid = initID<sys::msg::MsgLoadMenu>();
  }
  if ((Msg<sys::msg::MsgButtonOnExitGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnExitGlobal>::myid = initID<sys::msg::MsgButtonOnExitGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonOnEnterGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonOnEnterGlobal>::myid = initID<sys::msg::MsgButtonOnEnterGlobal>();
  }
  if ((Msg<sys::msg::MsgButtonPressedGlobal>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = 1;
    Msg<sys::msg::MsgButtonPressedGlobal>::myid = initID<sys::msg::MsgButtonPressedGlobal>();
  }
  if ((Msg<sys::msg::MsgDoneSelectionScale>::myid & 1) == 0) {
    Msg<sys::msg::MsgDoneSelectionScale>::myid = 1;
    Msg<sys::msg::MsgDoneSelectionScale>::myid = initID<sys::msg::MsgDoneSelectionScale>();
  }
  if ((Msg<sys::msg::MsgLevelSelected>::myid & 1) == 0) {
    Msg<sys::msg::MsgLevelSelected>::myid = 1;
    Msg<sys::msg::MsgLevelSelected>::myid = initID<sys::msg::MsgLevelSelected>();
  }
  if ((Msg<sys::msg::MsgMenuLevelDone>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenuLevelDone>::myid = 1;
    Msg<sys::msg::MsgMenuLevelDone>::myid = initID<sys::msg::MsgMenuLevelDone>();
  }
  if ((Msg<sys::msg::MsgButtonPressed>::myid & 1) == 0) {
    Msg<sys::msg::MsgButtonPressed>::myid = 1;
    Msg<sys::msg::MsgButtonPressed>::myid = initID<sys::msg::MsgButtonPressed>();
  }
  if ((Msg<sys::msg::MsgMenu>::myid & 1) == 0) {
    Msg<sys::msg::MsgMenu>::myid = 1;
    Msg<sys::msg::MsgMenu>::myid = initID<sys::msg::MsgMenu>();
  }
  if ((Msg<sys::msg::MsgForeground>::myid & 1) == 0) {
    Msg<sys::msg::MsgForeground>::myid = 1;
    Msg<sys::msg::MsgForeground>::myid = initID<sys::msg::MsgForeground>();
  }
  return;
}



/* 0x00086adc _INIT_71 */

void _INIT_71(void)

{
  undefined1 auStack_24 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(&DAT_00245b4c,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,auStack_24);
}



/* 0x00086c74 _INIT_72 */

void _INIT_72(void)

{
  undefined1 auStack_24 [4];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(&DAT_00245b7c,
               "{\"uaid\":0,\"mediationid\":0,\"mediation\":[{\"placement\":\"interstitial\",\"type\":\"percent\",\"networks\":[{\"name\":\"Chartboost\",\"rank\":\"5\",\"type\":\"interstitial\"},{\"name\":\"NativeX\",\"rank\":\"4\",\"type\":\"interstitial\"},{\"name\":\"FlurryAds\",\"rank\":\"3\",\"type\":\"interstitial\"},{\"name\":\"Tapjoy\",\"rank\":\"6\",\"type\":\"interstitial\"},{\"name\":\"AppLovin\",\"rank\":\"2\",\"type\":\"interstitial\"},{\"name\":\"AdColony\",\"rank\":\"1\",\"type\":\"video\"}]},{\"placement\":\"more_games\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"tapjoy_offer_wall\",\"type\":\"percent\",\"networks\":[{\"name\":\"Tapjoy\",\"rank\":\"100\",\"type\":\"list\"}]},{\"placement\":\"news_on_launch\",\"type\":\"percent\",\"networks\":[{\"name\":\"NewsFlash\",\"rank\":\"100\",\"type\":\"interstitial\"}]}]}"
               ,auStack_24);
}



/* 0x00086f0c _INIT_73 */

void _INIT_73(void)

{
  int iVar1;
  
  DAT_00245c20 = 0;
  iVar1 = pthread_key_create(&DAT_00245c1c,(__destr_function *)&LAB_001ca6bc_1);
  DAT_00245c20 = iVar1 == 0;
  FUN_001cafac(&DAT_00245c1c,&LAB_001ca6a0_1,&DAT_00245000);
  return;
}



/* 0x00086f48 _INIT_74 */

void _INIT_74(void)

{
  DAT_00246b38 = 0;
  return;
}



/* 0x00086f58 _INIT_75 */

void _INIT_75(void)

{
  if ((DAT_0024ab78 & 1) == 0) {
    DAT_0024ab78 = 1;
  }
  if ((DAT_0024ab74 & 1) == 0) {
    DAT_0024ab74 = 1;
  }
  if ((DAT_0024ab70 & 1) == 0) {
    DAT_0024ab70 = 1;
  }
  if ((DAT_0024ab6c & 1) == 0) {
    DAT_0024ab6c = 1;
  }
  if ((DAT_0024ab68 & 1) == 0) {
    DAT_0024ab68 = 1;
  }
  if ((DAT_0024ab64 & 1) == 0) {
    DAT_0024ab64 = 1;
  }
  if ((DAT_0024ab60 & 1) == 0) {
    DAT_0024ab60 = 1;
  }
  if ((DAT_0024ab5c & 1) == 0) {
    DAT_0024ab5c = 1;
  }
  if ((DAT_0024ab58 & 1) == 0) {
    DAT_0024ab58 = 1;
  }
  if ((DAT_0024ab54 & 1) == 0) {
    DAT_0024ab54 = 1;
  }
  if ((DAT_0024ab50 & 1) == 0) {
    DAT_0024ab50 = 1;
  }
  if ((DAT_0024ab4c & 1) == 0) {
    DAT_0024ab4c = 1;
  }
  return;
}



/* 0x00087034 _INIT_76 */

void _INIT_76(void)

{
  if ((DAT_0024b9d4 & 1) == 0) {
    DAT_0024b9d4 = 1;
  }
  if ((DAT_0024b9d0 & 1) == 0) {
    DAT_0024b9d0 = 1;
  }
  if ((DAT_0024b9cc & 1) == 0) {
    DAT_0024b9cc = 1;
  }
  if ((DAT_0024b9c8 & 1) == 0) {
    DAT_0024b9c8 = 1;
  }
  if ((DAT_0024b9c4 & 1) == 0) {
    DAT_0024b9c4 = 1;
  }
  if ((DAT_0024b9c0 & 1) == 0) {
    DAT_0024b9c0 = 1;
  }
  if ((DAT_0024b9bc & 1) == 0) {
    DAT_0024b9bc = 1;
  }
  if ((DAT_0024b9b8 & 1) == 0) {
    DAT_0024b9b8 = 1;
  }
  if ((DAT_0024b9b4 & 1) == 0) {
    DAT_0024b9b4 = 1;
  }
  if ((DAT_0024b9b0 & 1) == 0) {
    DAT_0024b9b0 = 1;
  }
  if ((DAT_0024b9ac & 1) == 0) {
    DAT_0024b9ac = 1;
  }
  if ((DAT_0024b9a8 & 1) == 0) {
    DAT_0024b9a8 = 1;
  }
  return;
}



/* 0x00087110 _INIT_77 */

void _INIT_77(void)

{
  DAT_0024ba34 = &PTR_LAB_001f4bdc_1_00243a68;
  FUN_001cafac(&DAT_0024ba34,&LAB_001f4bdc_1,&DAT_00245000);
  DAT_0024ba30 = &PTR_LAB_001f4bcc_1_00243aa8;
  FUN_001cafac(&DAT_0024ba30,&LAB_001f4bcc_1,&DAT_00245000);
  return;
}



/* 0x0008721c EndianSwap<float> */

/* void EndianSwap<float>(float&) */

void EndianSwap<float>(float *param_1)

{
  float fVar1;
  
  if (DAT_00245294 == 0) {
    fVar1 = *param_1;
    *param_1 = (float)(((uint)fVar1 >> 0x10 & 0xff) << 8 | (((uint)fVar1 & 0xffff) >> 8) << 0x10 |
                      (uint)fVar1 >> 0x18 | (int)fVar1 << 0x18);
  }
  return;
}



/* 0x00087248 EndianSwap<HGE::HGEColor> */

/* void EndianSwap<HGE::HGEColor>(HGE::HGEColor&) */

void EndianSwap<HGE::HGEColor>(HGEColor *param_1)

{
  EndianSwap<float>((float *)param_1);
  EndianSwap<float>((float *)(param_1 + 4));
  EndianSwap<float>((float *)(param_1 + 8));
  EndianSwap<float>((float *)(param_1 + 0xc));
  return;
}



/* 0x00087268 EndianSwap<HGE::hgeVector> */

/* void EndianSwap<HGE::hgeVector>(HGE::hgeVector&) */

void EndianSwap<HGE::hgeVector>(hgeVector *param_1)

{
  EndianSwap<float>((float *)param_1);
  EndianSwap<float>((float *)(param_1 + 4));
  return;
}



/* 0x00087278 EndianSwap<math::TVector<float,3>> */

/* void EndianSwap<math::TVector<float, 3> >(math::TVector<float, 3>&) */

void EndianSwap<math::TVector<float,3>>(TVector *param_1)

{
  EndianSwap<float>((float *)param_1);
  EndianSwap<float>((float *)(param_1 + 4));
  EndianSwap<float>((float *)(param_1 + 8));
  return;
}



/* 0x00087290 EndianSwap<HGE::HGEParticleSystemInfo> */

/* void EndianSwap<HGE::HGEParticleSystemInfo>(HGE::HGEParticleSystemInfo&) */

void EndianSwap<HGE::HGEParticleSystemInfo>(HGEParticleSystemInfo *param_1)

{
  uint uVar1;
  
  if (DAT_00245294 == 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) =
         (uVar1 >> 0x10 & 0xff) << 8 | ((uVar1 & 0xffff) >> 8) << 0x10 |
         uVar1 >> 0x18 | uVar1 << 0x18;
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



/* 0x00087528 ReaderHelper */

/* ReaderHelper(sys::File&, unsigned char*, unsigned int) */

uint ReaderHelper(File *param_1,uchar *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = sys::File::Read((char *)param_1,(uint)param_2,SUB41(param_3,0));
  return -(uint)(iVar1 != 0) & param_3;
}



/* 0x00088980 std::_List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::_M_clear */

/* std::_List_base<sys::Ref<sys::gfx::GfxSprite>, std::allocator<sys::Ref<sys::gfx::GfxSprite> >
   >::_M_clear() */

void __thiscall
std::_List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
_M_clear(_List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
         *this)

{
  int iVar1;
  _List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *p_Var2;
  
  p_Var2 = *(_List_base<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
             **)this;
  if (p_Var2 == this) {
    return;
  }
  iVar1 = *(int *)(p_Var2 + 8);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(p_Var2 + 8))[1] == 0) {
      (**(code **)(**(int **)(p_Var2 + 8) + 4))();
    }
    *(undefined4 *)(p_Var2 + 8) = 0;
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(p_Var2);
}



/* 0x00088b74 std::vector<math::TVector<float,3>,std::allocator<math::TVector<float,3>>>::_M_insert_aux */

/* WARNING: Removing unreachable block (ram,0x00098daa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<math::TVector<float, 3>, std::allocator<math::TVector<float, 3> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<math::TVector<float, 3>*,
   std::vector<math::TVector<float, 3>, std::allocator<math::TVector<float, 3> > > >,
   math::TVector<float, 3> const&) */

void __thiscall
std::vector<math::TVector<float,3>,std::allocator<math::TVector<float,3>>>::_M_insert_aux
          (vector<math::TVector<float,3>,std::allocator<math::TVector<float,3>>> *this,
          undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  
  puVar4 = *(undefined4 **)(this + 4);
  if (puVar4 != *(undefined4 **)(this + 8)) {
    if (puVar4 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      *puVar4 = puVar4[-3];
      puVar4[1] = puVar4[-2];
      puVar4[2] = puVar4[-1];
      iVar8 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar8 + 0xc;
    uVar9 = *param_3;
    puVar4 = (undefined4 *)(iVar8 + -0xc);
    uVar1 = param_3[1];
    uVar12 = ((int)puVar4 - (int)param_2 >> 2) * -0x55555555;
    uVar11 = param_3[2];
    if (0 < (int)uVar12) {
      uVar2 = uVar12 - 1;
      uVar10 = uVar2 & 7;
      uVar3 = uVar12;
      puVar5 = puVar4;
      if (uVar10 != 0) {
        puVar5 = (undefined4 *)(iVar8 + -0x18);
        *puVar4 = *puVar5;
        *(undefined4 *)(iVar8 + -8) = *(undefined4 *)(iVar8 + -0x14);
        *(undefined4 *)(iVar8 + -4) = *(undefined4 *)(iVar8 + -0x10);
        uVar3 = uVar2;
        puVar4 = puVar5;
        if (uVar10 != 1) {
          puVar6 = puVar5;
          if (uVar10 != 2) {
            if (uVar10 != 3) {
              if (uVar10 != 4) {
                if (uVar10 != 5) {
                  if (uVar10 != 6) {
                    puVar4 = (undefined4 *)(iVar8 + -0x24);
                    uVar2 = uVar12 - 2;
                    *puVar5 = *puVar4;
                    *(undefined4 *)(iVar8 + -0x14) = *(undefined4 *)(iVar8 + -0x20);
                    *(undefined4 *)(iVar8 + -0x10) = *(undefined4 *)(iVar8 + -0x1c);
                  }
                  uVar2 = uVar2 - 1;
                  puVar5 = puVar4 + -3;
                  *puVar4 = puVar4[-3];
                  puVar4[1] = puVar4[-2];
                  puVar4[2] = puVar4[-1];
                }
                uVar2 = uVar2 - 1;
                puVar4 = puVar5 + -3;
                *puVar5 = puVar5[-3];
                puVar5[1] = puVar5[-2];
                puVar5[2] = puVar5[-1];
              }
              uVar2 = uVar2 - 1;
              puVar5 = puVar4 + -3;
              *puVar4 = puVar4[-3];
              puVar4[1] = puVar4[-2];
              puVar4[2] = puVar4[-1];
            }
            uVar2 = uVar2 - 1;
            puVar6 = puVar5 + -3;
            *puVar5 = puVar5[-3];
            puVar5[1] = puVar5[-2];
            puVar5[2] = puVar5[-1];
          }
          *puVar6 = puVar6[-3];
          puVar6[1] = puVar6[-2];
          puVar6[2] = puVar6[-1];
          uVar3 = uVar2 - 1;
          puVar4 = puVar6 + -3;
          puVar5 = puVar6 + -3;
        }
      }
      while( true ) {
        *puVar5 = puVar4[-3];
        puVar5[1] = puVar4[-2];
        puVar5[2] = puVar4[-1];
        if (uVar3 == 1) break;
        puVar5[-3] = puVar4[-6];
        puVar5[-2] = puVar4[-5];
        puVar5[-1] = puVar4[-4];
        puVar5[-6] = puVar4[-9];
        puVar5[-5] = puVar4[-8];
        puVar5[-4] = puVar4[-7];
        puVar5[-9] = puVar4[-0xc];
        puVar5[-8] = puVar4[-0xb];
        puVar5[-7] = puVar4[-10];
        puVar5[-0xc] = puVar4[-0xf];
        puVar5[-0xb] = puVar4[-0xe];
        puVar5[-10] = puVar4[-0xd];
        puVar5[-0xf] = puVar4[-0x12];
        puVar5[-0xe] = puVar4[-0x11];
        puVar5[-0xd] = puVar4[-0x10];
        puVar5[-0x12] = puVar4[-0x15];
        puVar5[-0x11] = puVar4[-0x14];
        puVar5[-0x10] = puVar4[-0x13];
        puVar5[-0x15] = puVar4[-0x18];
        puVar5[-0x14] = puVar4[-0x17];
        puVar5[-0x13] = puVar4[-0x16];
        uVar3 = uVar3 - 8;
        puVar4 = puVar4 + -0x18;
        puVar5 = puVar5 + -0x18;
      }
    }
    *param_2 = uVar9;
    param_2[1] = uVar1;
    param_2[2] = uVar11;
    return;
  }
  iVar8 = (int)puVar4 - *(int *)this >> 2;
  if (iVar8 * -0x55555555 == 0) {
    uVar12 = 0xc;
LAB_00098d6a:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar12);
  }
  uVar3 = iVar8 * 0x55555556;
  if ((uVar3 < (uint)(iVar8 * -0x55555555)) || (0x15555555 < uVar3)) {
    uVar12 = 0xfffffffc;
    goto LAB_00098d6a;
  }
  uVar12 = iVar8 * 8;
  puVar4 = (undefined4 *)&DAT_0000000c;
  if (uVar3 != 0) goto LAB_00098d6a;
  puVar5 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = *param_3;
    puVar5[1] = param_3[1];
    puVar5[2] = param_3[2];
  }
  puVar5 = *(undefined4 **)this;
  if (puVar5 != param_2) {
    uVar3 = ((uint)((int)param_2 + (-0xc - (int)puVar5)) >> 2) * 0x2aaaaaab & 7;
    puVar4 = puVar5 + 3;
    puVar6 = (undefined4 *)&DAT_0000000c;
    if (puVar4 != param_2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    _DAT_0000000c = *puVar4;
                    _DAT_00000010 = puVar5[4];
                    _DAT_00000014 = puVar5[5];
                    puVar4 = puVar5 + 6;
                    puVar6 = (undefined4 *)&DAT_00000018;
                  }
                  if (puVar6 != (undefined4 *)0x0) {
                    *puVar6 = *puVar4;
                    puVar6[1] = puVar4[1];
                    puVar6[2] = puVar4[2];
                  }
                  puVar4 = puVar4 + 3;
                  puVar6 = puVar6 + 3;
                }
                if (puVar6 != (undefined4 *)0x0) {
                  *puVar6 = *puVar4;
                  puVar6[1] = puVar4[1];
                  puVar6[2] = puVar4[2];
                }
                puVar4 = puVar4 + 3;
                puVar6 = puVar6 + 3;
              }
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = *puVar4;
                puVar6[1] = puVar4[1];
                puVar6[2] = puVar4[2];
              }
              puVar4 = puVar4 + 3;
              puVar6 = puVar6 + 3;
            }
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *puVar4;
              puVar6[1] = puVar4[1];
              puVar6[2] = puVar4[2];
            }
            puVar4 = puVar4 + 3;
            puVar6 = puVar6 + 3;
          }
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar4;
            puVar6[1] = puVar4[1];
            puVar6[2] = puVar4[2];
          }
          puVar4 = puVar4 + 3;
          puVar6 = puVar6 + 3;
        }
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar4;
          puVar6[1] = puVar4[1];
          puVar6[2] = puVar4[2];
        }
        puVar4 = puVar4 + 3;
        puVar6 = puVar6 + 3;
        if (puVar4 == param_2) goto LAB_00098f58;
      }
      do {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar4;
          puVar6[1] = puVar4[1];
          puVar6[2] = puVar4[2];
        }
        if (puVar6 != (undefined4 *)0xfffffff4) {
          puVar6[3] = puVar4[3];
          puVar6[4] = puVar4[4];
          puVar6[5] = puVar4[5];
        }
        if (puVar6 != (undefined4 *)0xffffffe8) {
          puVar6[6] = puVar4[6];
          puVar6[7] = puVar4[7];
          puVar6[8] = puVar4[8];
        }
        if (puVar6 != (undefined4 *)0xffffffdc) {
          puVar6[9] = puVar4[9];
          puVar6[10] = puVar4[10];
          puVar6[0xb] = puVar4[0xb];
        }
        if (puVar6 != (undefined4 *)0xffffffd0) {
          puVar6[0xc] = puVar4[0xc];
          puVar6[0xd] = puVar4[0xd];
          puVar6[0xe] = puVar4[0xe];
        }
        if (puVar6 != (undefined4 *)0xffffffc4) {
          puVar6[0xf] = puVar4[0xf];
          puVar6[0x10] = puVar4[0x10];
          puVar6[0x11] = puVar4[0x11];
        }
        if (puVar6 != (undefined4 *)0xffffffb8) {
          puVar6[0x12] = puVar4[0x12];
          puVar6[0x13] = puVar4[0x13];
          puVar6[0x14] = puVar4[0x14];
        }
        if (puVar6 != (undefined4 *)0xffffffac) {
          puVar6[0x15] = puVar4[0x15];
          puVar6[0x16] = puVar4[0x16];
          puVar6[0x17] = puVar4[0x17];
        }
        puVar4 = puVar4 + 0x18;
        puVar6 = puVar6 + 0x18;
      } while (puVar4 != param_2);
    }
LAB_00098f58:
    puVar4 = (undefined4 *)
             (((((uint)((int)param_2 - (int)(puVar5 + 3)) >> 2) * -0x55555554 >> 2) + 1) * 0xc + 0xc
             );
  }
  puVar5 = *(undefined4 **)(this + 4);
  if (puVar5 == param_2) goto LAB_0009915e;
  uVar3 = ((uint)((int)puVar5 + (-0xc - (int)param_2)) >> 2) * 0x2aaaaaab & 7;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
  }
  puVar6 = param_2 + 3;
  puVar7 = puVar4 + 3;
  if (puVar5 != puVar6) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  if (puVar7 != (undefined4 *)0x0) {
                    *puVar7 = *puVar6;
                    puVar4[4] = param_2[4];
                    puVar4[5] = param_2[5];
                  }
                  puVar6 = param_2 + 6;
                  puVar7 = puVar4 + 6;
                }
                if (puVar7 != (undefined4 *)0x0) {
                  *puVar7 = *puVar6;
                  puVar7[1] = puVar6[1];
                  puVar7[2] = puVar6[2];
                }
                puVar6 = puVar6 + 3;
                puVar7 = puVar7 + 3;
              }
              if (puVar7 != (undefined4 *)0x0) {
                *puVar7 = *puVar6;
                puVar7[1] = puVar6[1];
                puVar7[2] = puVar6[2];
              }
              puVar6 = puVar6 + 3;
              puVar7 = puVar7 + 3;
            }
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = *puVar6;
              puVar7[1] = puVar6[1];
              puVar7[2] = puVar6[2];
            }
            puVar6 = puVar6 + 3;
            puVar7 = puVar7 + 3;
          }
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = *puVar6;
            puVar7[1] = puVar6[1];
            puVar7[2] = puVar6[2];
          }
          puVar6 = puVar6 + 3;
          puVar7 = puVar7 + 3;
        }
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *puVar6;
          puVar7[1] = puVar6[1];
          puVar7[2] = puVar6[2];
        }
        puVar6 = puVar6 + 3;
        puVar7 = puVar7 + 3;
      }
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *puVar6;
        puVar7[1] = puVar6[1];
        puVar7[2] = puVar6[2];
      }
      puVar6 = puVar6 + 3;
      puVar7 = puVar7 + 3;
      if (puVar5 == puVar6) goto LAB_00099144;
    }
    do {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *puVar6;
        puVar7[1] = puVar6[1];
        puVar7[2] = puVar6[2];
      }
      if (puVar7 != (undefined4 *)0xfffffff4) {
        puVar7[3] = puVar6[3];
        puVar7[4] = puVar6[4];
        puVar7[5] = puVar6[5];
      }
      if (puVar7 != (undefined4 *)0xffffffe8) {
        puVar7[6] = puVar6[6];
        puVar7[7] = puVar6[7];
        puVar7[8] = puVar6[8];
      }
      if (puVar7 != (undefined4 *)0xffffffdc) {
        puVar7[9] = puVar6[9];
        puVar7[10] = puVar6[10];
        puVar7[0xb] = puVar6[0xb];
      }
      if (puVar7 != (undefined4 *)0xffffffd0) {
        puVar7[0xc] = puVar6[0xc];
        puVar7[0xd] = puVar6[0xd];
        puVar7[0xe] = puVar6[0xe];
      }
      if (puVar7 != (undefined4 *)0xffffffc4) {
        puVar7[0xf] = puVar6[0xf];
        puVar7[0x10] = puVar6[0x10];
        puVar7[0x11] = puVar6[0x11];
      }
      if (puVar7 != (undefined4 *)0xffffffb8) {
        puVar7[0x12] = puVar6[0x12];
        puVar7[0x13] = puVar6[0x13];
        puVar7[0x14] = puVar6[0x14];
      }
      if (puVar7 != (undefined4 *)0xffffffac) {
        puVar7[0x15] = puVar6[0x15];
        puVar7[0x16] = puVar6[0x16];
        puVar7[0x17] = puVar6[0x17];
      }
      puVar6 = puVar6 + 0x18;
      puVar7 = puVar7 + 0x18;
    } while (puVar5 != puVar6);
  }
LAB_00099144:
  puVar4 = puVar4 + ((((uint)((int)puVar5 - (int)(param_2 + 3)) >> 2) * -0x55555554 >> 2) + 1) * 3;
LAB_0009915e:
  if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)this);
  }
  *(undefined4 *)this = 0;
  *(undefined4 **)(this + 4) = puVar4;
  *(uint *)(this + 8) = uVar12;
  return;
}



/* 0x000894e4 std::_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>::_M_get_insert_unique_pos */

/* std::_Rb_tree<std::string, std::pair<std::string const, HGE::HGEParticleSystemInfo2*>,
   std::_Select1st<std::pair<std::string const, HGE::HGEParticleSystemInfo2*> >,
   std::less<std::string >, std::allocator<std::pair<std::string const,
   HGE::HGEParticleSystemInfo2*> > >::_M_get_insert_unique_pos(std::string const&) */

string * std::
         _Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
         ::_M_get_insert_unique_pos(string *param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  int *in_r2;
  void *__s1;
  size_t __n;
  int iVar3;
  uint uVar4;
  void *__s2;
  uint uVar5;
  
  if (*(int *)(in_r1 + 8) == 0) {
    iVar3 = in_r1 + 4;
LAB_00099578:
    if (iVar3 == *(int *)(in_r1 + 0xc)) goto LAB_000995a6;
    iVar1 = FUN_001cba5c(iVar3);
    __s1 = (void *)*in_r2;
    __s2 = *(void **)(iVar1 + 0x10);
    uVar5 = *(uint *)((int)__s1 + -0xc);
    uVar4 = *(uint *)((int)__s2 + -0xc);
    __n = uVar5;
    if (uVar4 < uVar5) {
      __n = uVar4;
    }
  }
  else {
    __s1 = (void *)*in_r2;
    uVar5 = *(uint *)((int)__s1 + -0xc);
    iVar3 = *(int *)(in_r1 + 8);
    while( true ) {
      __s2 = *(void **)(iVar3 + 0x10);
      uVar4 = *(uint *)((int)__s2 + -0xc);
      __n = uVar5;
      if (uVar4 < uVar5) {
        __n = uVar4;
      }
      iVar1 = memcmp(__s1,__s2,__n);
      if (iVar1 == 0) {
        iVar1 = uVar5 - uVar4;
      }
      if (iVar1 < 0) {
        iVar2 = *(int *)(iVar3 + 8);
      }
      else {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      if (iVar2 == 0) break;
      iVar3 = iVar2;
    }
    if (iVar1 < 0) goto LAB_00099578;
    iVar1 = iVar3;
  }
  iVar2 = memcmp(__s2,__s1,__n);
  if (iVar2 == 0) {
    iVar2 = uVar4 - uVar5;
  }
  if (-1 < iVar2) {
    *(int *)param_1 = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
LAB_000995a6:
  *(undefined4 *)param_1 = 0;
  *(int *)(param_1 + 4) = iVar3;
  return param_1;
}



/* 0x000895b0 std::_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>::_M_insert_unique_ */

/* std::_Rb_tree<std::string, std::pair<std::string const, HGE::HGEParticleSystemInfo2*>,
   std::_Select1st<std::pair<std::string const, HGE::HGEParticleSystemInfo2*> >,
   std::less<std::string >, std::allocator<std::pair<std::string const,
   HGE::HGEParticleSystemInfo2*> >
   >::_M_insert_unique_(std::_Rb_tree_const_iterator<std::pair<std::string const,
   HGE::HGEParticleSystemInfo2*> >, std::pair<std::string const, HGE::HGEParticleSystemInfo2*>
   const&) */

_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
* __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
::_M_insert_unique_(_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                    *this,_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                          *param_2,undefined4 *param_3)

{
  _Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *p_Var1;
  int iVar2;
  _Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *p_Var3;
  _Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *p_Var4;
  uint uVar5;
  void *__s1;
  size_t __n;
  size_t __n_00;
  uint uVar6;
  void *pvVar7;
  uint uVar8;
  size_t local_3c;
  _Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *local_30;
  _Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *local_2c;
  
  if (this + 4 == param_2) {
    if (*(int *)(this + 0x14) != 0) {
      p_Var3 = *(_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                 **)(this + 0x10);
      uVar5 = *(uint *)((int)*param_3 + -0xc);
      uVar6 = *(uint *)((int)*(void **)(p_Var3 + 0x10) + -0xc);
      uVar8 = uVar5;
      if (uVar6 < uVar5) {
        uVar8 = uVar6;
      }
      iVar2 = memcmp(*(void **)(p_Var3 + 0x10),(void *)*param_3,uVar8);
      if (iVar2 == 0) {
        iVar2 = uVar6 - uVar5;
      }
      if (iVar2 < 0) goto LAB_0009966a;
    }
LAB_000996ce:
    _M_get_insert_unique_pos((string *)&local_30);
    p_Var1 = local_2c;
    p_Var4 = local_30;
    if (local_2c ==
        (_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
         *)0x0) {
      return local_30;
    }
joined_r0x000996e6:
    p_Var3 = p_Var1;
    if (p_Var4 != (_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                   *)0x0) goto LAB_000996e8;
  }
  else {
    __s1 = (void *)*param_3;
    pvVar7 = *(void **)(param_2 + 0x10);
    uVar8 = *(uint *)((int)pvVar7 + -0xc);
    __n_00 = *(size_t *)((int)__s1 + -0xc);
    local_3c = uVar8;
    if (__n_00 < uVar8) {
      local_3c = __n_00;
    }
    iVar2 = memcmp(__s1,pvVar7,local_3c);
    if (iVar2 == 0) {
      iVar2 = __n_00 - uVar8;
    }
    if (iVar2 < 0) {
      p_Var1 = param_2;
      p_Var4 = param_2;
      if (*(_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
            **)(this + 0xc) != param_2) {
        p_Var3 = (_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                  *)FUN_001cba5c(param_2);
        pvVar7 = *(void **)(p_Var3 + 0x10);
        __n = *(size_t *)((int)pvVar7 + -0xc);
        if (__n_00 < __n) {
          iVar2 = memcmp(pvVar7,__s1,__n_00);
        }
        else {
          iVar2 = memcmp(pvVar7,__s1,__n);
        }
        if (iVar2 == 0) {
          iVar2 = __n - __n_00;
        }
        if (-1 < iVar2) goto LAB_000996ce;
        p_Var1 = param_2;
        if (*(int *)(p_Var3 + 0xc) == 0) goto LAB_0009966a;
      }
      goto joined_r0x000996e6;
    }
    iVar2 = memcmp(pvVar7,__s1,local_3c);
    if (iVar2 == 0) {
      iVar2 = uVar8 - __n_00;
    }
    if (-1 < iVar2) {
      return param_2;
    }
    p_Var3 = *(_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
               **)(this + 0x10);
    if (p_Var3 != param_2) {
      p_Var4 = (_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                *)FUN_001cb9f4(param_2);
      uVar5 = *(uint *)((int)*(void **)(p_Var4 + 0x10) + -0xc);
      uVar8 = uVar5;
      if (__n_00 < uVar5) {
        uVar8 = __n_00;
      }
      iVar2 = memcmp(__s1,*(void **)(p_Var4 + 0x10),uVar8);
      if (iVar2 == 0) {
        iVar2 = __n_00 - uVar5;
      }
      if (-1 < iVar2) goto LAB_000996ce;
      p_Var1 = p_Var4;
      if (*(int *)(param_2 + 0xc) == 0) goto LAB_000996e8;
      goto joined_r0x000996e6;
    }
  }
LAB_0009966a:
  if (this + 4 != p_Var3) {
    uVar8 = *(uint *)((int)*(void **)(p_Var3 + 0x10) + -0xc);
    uVar5 = *(uint *)((int)*param_3 + -0xc);
    if (uVar5 < uVar8) {
      uVar8 = uVar5;
    }
    memcmp((void *)*param_3,*(void **)(p_Var3 + 0x10),uVar8);
  }
LAB_000996e8:
                    /* WARNING: Subroutine does not return */
  operator_new(0x18);
}



/* 0x00089794 std::map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>::operator[] */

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
  map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *pmVar1;
  map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *pmVar2;
  int iVar3;
  map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *pmVar4;
  uint uVar5;
  map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *pmVar6;
  uint uVar7;
  uint uVar8;
  void *__s2;
  map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  *pmVar9;
  bool bVar10;
  undefined1 auStack_34 [4];
  int local_30 [3];
  
  pmVar6 = this + 4;
  if (*(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
        **)(this + 8) !=
      (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
       *)0x0) {
    __s2 = *(void **)param_1;
    uVar8 = *(uint *)((int)__s2 + -0xc);
    pmVar2 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
               **)(this + 8);
    pmVar9 = pmVar6;
    do {
      while( true ) {
        pmVar4 = pmVar2;
        uVar7 = *(uint *)((int)*(void **)(pmVar4 + 0x10) + -0xc);
        uVar5 = uVar8;
        if (uVar7 < uVar8) {
          uVar5 = uVar7;
        }
        iVar3 = memcmp(*(void **)(pmVar4 + 0x10),__s2,uVar5);
        if (iVar3 == 0) {
          iVar3 = uVar7 - uVar8;
        }
        if (-1 < iVar3) break;
        pmVar1 = pmVar4 + 0xc;
        pmVar2 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                   **)pmVar1;
        pmVar4 = pmVar9;
        if (*(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
              **)pmVar1 ==
            (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
             *)0x0) goto LAB_000997ec;
      }
      pmVar2 = *(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                 **)(pmVar4 + 8);
      pmVar9 = pmVar4;
    } while (*(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
               **)(pmVar4 + 8) !=
             (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
              *)0x0);
LAB_000997ec:
    bVar10 = pmVar6 != pmVar4;
    pmVar6 = pmVar4;
    if (bVar10) {
      uVar7 = *(uint *)((int)*(void **)(pmVar4 + 0x10) + -0xc);
      uVar5 = uVar8;
      if (uVar7 < uVar8) {
        uVar5 = uVar7;
      }
      iVar3 = memcmp(__s2,*(void **)(pmVar4 + 0x10),uVar5);
      if (iVar3 == 0) {
        iVar3 = uVar8 - uVar7;
      }
      if (-1 < iVar3) goto LAB_00099810;
    }
  }
  FUN_001ef088(local_30,param_1);
  local_30[1] = 0;
  pmVar4 = (map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
            *)_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
              ::_M_insert_unique_((_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                                   *)this,pmVar6,local_30);
  if (((undefined4 *)(local_30[0] + -0xc) != &DAT_0024ba20) &&
     (iVar3 = FUN_001fc7b0(local_30[0] + -4,0xffffffff), iVar3 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_30[0] + -0xc),auStack_34);
  }
LAB_00099810:
  return pmVar4 + 0x14;
}



/* 0x00089b40 Singleton<HGE::HGEParticleManager>::InitStatics */

/* Singleton<HGE::HGEParticleManager>::InitStatics() */

void Singleton<HGE::HGEParticleManager>::InitStatics(void)

{
  return;
}



/* 0x00089b44 Singleton<HGE::HGEParticleManager>::KillStatics */

/* Singleton<HGE::HGEParticleManager>::KillStatics() */

void Singleton<HGE::HGEParticleManager>::KillStatics(void)

{
  return;
}



/* 0x00089e48 math::TMatrix<float,4,4>::operator*= */

/* math::TMatrix<float, 4, 4>& math::TMatrix<float, 4,
   4>::TEMPNAMEPLACEHOLDERVALUE(math::TMatrix<float, 4, 4> const&) */

TMatrix * __thiscall math::TMatrix<float,4,4>::operator*=(TMatrix<float,4,4> *this,TMatrix *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  
  uVar18 = *(undefined4 *)this;
  uVar12 = *(undefined4 *)(this + 4);
  uVar1 = *(undefined4 *)param_1;
  uVar25 = *(undefined4 *)(param_1 + 0x10);
  uVar29 = *(undefined4 *)(this + 8);
  uVar19 = *(undefined4 *)(param_1 + 0x30);
  uVar13 = *(undefined4 *)(param_1 + 0x14);
  uVar30 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar26 = *(undefined4 *)(param_1 + 0x24);
  uVar20 = *(undefined4 *)(param_1 + 8);
  uVar33 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar14 = *(undefined4 *)(param_1 + 0x28);
  uVar27 = *(undefined4 *)(param_1 + 0x38);
  uVar31 = *(undefined4 *)(param_1 + 0xc);
  uVar21 = *(undefined4 *)(param_1 + 0x1c);
  uVar34 = *(undefined4 *)(this + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  uVar9 = *(undefined4 *)(param_1 + 0x3c);
  uVar15 = *(undefined4 *)(this + 0x18);
  uVar22 = *(undefined4 *)(this + 0x1c);
  uVar5 = *(undefined4 *)(this + 0x20);
  uVar10 = *(undefined4 *)(this + 0x24);
  uVar16 = *(undefined4 *)(this + 0x28);
  uVar23 = *(undefined4 *)(this + 0x2c);
  uVar6 = *(undefined4 *)(this + 0x30);
  uVar11 = *(undefined4 *)(this + 0x34);
  uVar17 = *(undefined4 *)(this + 0x38);
  uVar24 = *(undefined4 *)(this + 0x3c);
  uVar7 = __mulsf3(uVar12,uVar25);
  uVar8 = __mulsf3(uVar18,uVar1);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar29,uVar33);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar34,uVar19);
  uVar7 = __addsf3(uVar7,uVar8);
  *(undefined4 *)this = uVar7;
  uVar7 = __mulsf3(uVar12,uVar13);
  uVar8 = __mulsf3(uVar18,uVar2);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar29,uVar26);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar34,uVar30);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar28 = *(undefined4 *)(this + 0x10);
  uVar32 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 4) = uVar7;
  uVar7 = __mulsf3(uVar12,uVar3);
  uVar8 = __mulsf3(uVar18,uVar20);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar29,uVar14);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar34,uVar27);
  uVar7 = __addsf3(uVar7,uVar8);
  *(undefined4 *)(this + 8) = uVar7;
  uVar7 = __mulsf3(uVar12,uVar21);
  uVar8 = __mulsf3(uVar18,uVar31);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar29,uVar4);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar34,uVar9);
  uVar7 = __addsf3(uVar7,uVar8);
  *(undefined4 *)(this + 0xc) = uVar7;
  uVar7 = __mulsf3(uVar32,uVar25);
  uVar8 = __mulsf3(uVar28,uVar1);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar15,uVar33);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar22,uVar19);
  uVar7 = __addsf3(uVar7,uVar8);
  *(undefined4 *)(this + 0x10) = uVar7;
  uVar7 = __mulsf3(uVar32,uVar13);
  uVar8 = __mulsf3(uVar28,uVar2);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar15,uVar26);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar22,uVar30);
  uVar7 = __addsf3(uVar7,uVar8);
  *(undefined4 *)(this + 0x14) = uVar7;
  uVar7 = __mulsf3(uVar32,uVar3);
  uVar8 = __mulsf3(uVar28,uVar20);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar15,uVar14);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar22,uVar27);
  uVar7 = __addsf3(uVar7,uVar8);
  *(undefined4 *)(this + 0x18) = uVar7;
  uVar7 = __mulsf3(uVar32,uVar21);
  uVar8 = __mulsf3(uVar28,uVar31);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar15,uVar4);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar22,uVar9);
  uVar7 = __addsf3(uVar7,uVar8);
  *(undefined4 *)(this + 0x1c) = uVar7;
  uVar7 = __mulsf3(uVar10,uVar25);
  uVar8 = __mulsf3(uVar5,uVar1);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar16,uVar33);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar23,uVar19);
  uVar7 = __addsf3(uVar7,uVar8);
  *(undefined4 *)(this + 0x20) = uVar7;
  uVar7 = __mulsf3(uVar10,uVar13);
  uVar8 = __mulsf3(uVar5,uVar2);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar16,uVar26);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar23,uVar30);
  uVar7 = __addsf3(uVar7,uVar8);
  *(undefined4 *)(this + 0x24) = uVar7;
  uVar7 = __mulsf3(uVar10,uVar3);
  uVar8 = __mulsf3(uVar5,uVar20);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar16,uVar14);
  uVar7 = __addsf3(uVar7,uVar8);
  uVar8 = __mulsf3(uVar23,uVar27);
  uVar7 = __addsf3(uVar7,uVar8);
  *(undefined4 *)(this + 0x28) = uVar7;
  uVar7 = __mulsf3(uVar10,uVar21);
  uVar5 = __mulsf3(uVar5,uVar31);
  uVar5 = __addsf3(uVar7,uVar5);
  uVar7 = __mulsf3(uVar16,uVar4);
  uVar5 = __addsf3(uVar5,uVar7);
  uVar7 = __mulsf3(uVar23,uVar9);
  uVar5 = __addsf3(uVar5,uVar7);
  *(undefined4 *)(this + 0x2c) = uVar5;
  uVar5 = __mulsf3(uVar11,uVar25);
  uVar1 = __mulsf3(uVar6,uVar1);
  uVar1 = __addsf3(uVar5,uVar1);
  uVar5 = __mulsf3(uVar17,uVar33);
  uVar1 = __addsf3(uVar1,uVar5);
  uVar5 = __mulsf3(uVar24,uVar19);
  uVar1 = __addsf3(uVar1,uVar5);
  *(undefined4 *)(this + 0x30) = uVar1;
  uVar1 = __mulsf3(uVar11,uVar13);
  uVar2 = __mulsf3(uVar6,uVar2);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(uVar17,uVar26);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(uVar24,uVar30);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x34) = uVar1;
  uVar1 = __mulsf3(uVar11,uVar3);
  uVar2 = __mulsf3(uVar6,uVar20);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(uVar17,uVar14);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(uVar24,uVar27);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x38) = uVar1;
  uVar1 = __mulsf3(uVar11,uVar21);
  uVar2 = __mulsf3(uVar6,uVar31);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(uVar17,uVar4);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(uVar24,uVar9);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x3c) = uVar1;
  return (TMatrix *)this;
}



/* 0x0008a3e4 std::_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>::_M_erase */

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
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *pvVar5;
  void *pvVar6;
  undefined1 auStack_2c [8];
  
  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  pvVar3 = *(void **)(param_1 + 0xc);
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x10) + -0xc);
    if ((puVar4 != &DAT_0024ba20) &&
       (iVar1 = FUN_001fc7b0(*(int *)(param_1 + 0x10) + -4,0xffffffff,param_1,&PTR_DAT_00243be0,
                             auStack_2c), iVar1 < 1)) {
      FUN_001ee4cc(puVar4,auStack_2c);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(param_1);
  }
  pvVar2 = *(void **)((int)pvVar3 + 0xc);
  if (pvVar2 == (void *)0x0) {
    puVar4 = (undefined4 *)(*(int *)((int)pvVar3 + 0x10) + -0xc);
    if ((puVar4 != &DAT_0024ba20) &&
       (iVar1 = FUN_001fc7b0(*(int *)((int)pvVar3 + 0x10) + -4,0xffffffff,pvVar3,1,auStack_2c),
       iVar1 < 1)) {
      FUN_001ee4cc(puVar4,auStack_2c);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)((int)pvVar2 + 0xc);
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)(*(int *)((int)pvVar2 + 0x10) + -0xc);
    if ((puVar4 != &DAT_0024ba20) &&
       (iVar1 = FUN_001fc7b0(*(int *)((int)pvVar2 + 0x10) + -4,0xffffffff,param_1,pvVar2,auStack_2c)
       , iVar1 < 1)) {
      FUN_001ee4cc(puVar4,auStack_2c);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar2);
  }
  pvVar5 = *(void **)((int)pvVar3 + 0xc);
  if (pvVar5 == (void *)0x0) {
    puVar4 = (undefined4 *)(*(int *)((int)pvVar3 + 0x10) + -0xc);
    if ((puVar4 != &DAT_0024ba20) &&
       (iVar1 = FUN_001fc7b0(*(int *)((int)pvVar3 + 0x10) + -4,0xffffffff,pvVar3,1,auStack_2c),
       iVar1 < 1)) {
      FUN_001ee4cc(puVar4,auStack_2c);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)((int)pvVar5 + 0xc);
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)(*(int *)((int)pvVar5 + 0x10) + -0xc);
    if ((puVar4 != &DAT_0024ba20) &&
       (iVar1 = FUN_001fc7b0(*(int *)((int)pvVar5 + 0x10) + -4,0xffffffff,param_1,pvVar2,auStack_2c)
       , iVar1 < 1)) {
      FUN_001ee4cc(puVar4,auStack_2c);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar5);
  }
  pvVar5 = *(void **)((int)pvVar3 + 0xc);
  if (pvVar5 == (void *)0x0) {
    puVar4 = (undefined4 *)(*(int *)((int)pvVar3 + 0x10) + -0xc);
    if ((puVar4 != &DAT_0024ba20) &&
       (iVar1 = FUN_001fc7b0(*(int *)((int)pvVar3 + 0x10) + -4,0xffffffff,pvVar3,1,auStack_2c),
       iVar1 < 1)) {
      FUN_001ee4cc(puVar4,auStack_2c);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar3);
  }
  pvVar6 = *(void **)((int)pvVar5 + 0xc);
  if (pvVar6 == (void *)0x0) {
    puVar4 = (undefined4 *)(*(int *)((int)pvVar5 + 0x10) + -0xc);
    if ((puVar4 != &DAT_0024ba20) &&
       (iVar1 = FUN_001fc7b0(*(int *)((int)pvVar5 + 0x10) + -4,0xffffffff,pvVar3,pvVar2,auStack_2c),
       iVar1 < 1)) {
      FUN_001ee4cc(puVar4,auStack_2c);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar5);
  }
  pvVar2 = *(void **)((int)pvVar6 + 0xc);
  if (pvVar2 == (void *)0x0) {
    puVar4 = (undefined4 *)(*(int *)((int)pvVar6 + 0x10) + -0xc);
    if ((puVar4 != &DAT_0024ba20) &&
       (iVar1 = FUN_001fc7b0(*(int *)((int)pvVar6 + 0x10) + -4,0xffffffff,pvVar3,pvVar6,auStack_2c),
       iVar1 < 1)) {
      FUN_001ee4cc(puVar4,auStack_2c);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar6);
  }
  _M_erase(this,*(_Rb_tree_node **)((int)pvVar2 + 0xc));
  puVar4 = (undefined4 *)(*(int *)((int)pvVar2 + 0x10) + -0xc);
  if ((puVar4 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)((int)pvVar2 + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar4,auStack_2c);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(pvVar2);
}



/* 0x0008a6fc std::map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>::~map */

/* std::map<std::string, HGE::HGEParticleSystemInfo2*, std::less<std::string >,
   std::allocator<std::pair<std::string const, HGE::HGEParticleSystemInfo2*> > >::~map() */

map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
* __thiscall
std::
map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
::~map(map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
       *this)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined1 auStack_24 [8];
  
  pvVar2 = *(void **)(this + 8);
  if (pvVar2 == (void *)0x0) {
    return this;
  }
  _Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
              *)this,*(_Rb_tree_node **)((int)pvVar2 + 0xc));
  puVar3 = (undefined4 *)(*(int *)((int)pvVar2 + 0x10) + -0xc);
  if ((puVar3 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)((int)pvVar2 + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar3,auStack_24);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(pvVar2);
}



/* 0x0008a9cc Loki::Private::AtExitFn */

/* Loki::Private::AtExitFn() */

void Loki::Private::AtExitFn(void)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(pTrackerArray + 4);
  FUN_001cbe6c(pvVar1);
                    /* WARNING: Subroutine does not return */
  operator_delete(pvVar1);
}



/* 0x0008aa0c Loki::Chunk::Reset */

/* Loki::Chunk::Reset(unsigned int, unsigned char) */

void __thiscall Loki::Chunk::Reset(Chunk *this,uint param_1,uchar param_2)

{
  uchar *puVar1;
  uchar uVar2;
  
  uVar2 = '\0';
  this[4] = (Chunk)0x0;
  this[5] = (Chunk)param_2;
  puVar1 = *(uchar **)this;
  if (param_2 != '\0') {
    do {
      uVar2 = uVar2 + '\x01';
      *puVar1 = uVar2;
      puVar1 = puVar1 + param_1;
    } while (uVar2 != param_2);
  }
  return;
}



/* 0x0008aa2c Loki::Chunk::Init */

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



/* 0x0008aa54 Loki::Chunk::Release */

/* Loki::Chunk::Release() */

void __thiscall Loki::Chunk::Release(Chunk *this)

{
  free(*(void **)this);
  return;
}



/* 0x0008aa60 Loki::Chunk::Allocate */

/* Loki::Chunk::Allocate(unsigned int) */

Chunk * __thiscall Loki::Chunk::Allocate(Chunk *this,uint param_1)

{
  Chunk CVar1;
  Chunk *pCVar2;
  
  if (this[5] == (Chunk)0x0) {
    pCVar2 = (Chunk *)0x0;
  }
  else {
    pCVar2 = (Chunk *)(*(int *)this + (byte)this[4] * param_1);
    CVar1 = *pCVar2;
    this[5] = (Chunk)((char)this[5] + -1);
    this[4] = CVar1;
  }
  return pCVar2;
}



/* 0x0008aa80 Loki::Chunk::Deallocate */

/* Loki::Chunk::Deallocate(void*, unsigned int) */

void Loki::Chunk::Deallocate(void *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined4 in_r2;
  
  uVar1 = __udivsi3(param_2 - *(int *)param_1,in_r2);
  *(undefined1 *)param_2 = *(undefined1 *)((int)param_1 + 4);
  *(undefined1 *)((int)param_1 + 4) = uVar1;
  *(char *)((int)param_1 + 5) = *(char *)((int)param_1 + 5) + '\x01';
  return;
}



/* 0x0008aaa0 Loki::Chunk::IsCorrupt */

/* Loki::Chunk::IsCorrupt(unsigned char, unsigned int, bool) const */

bool __thiscall Loki::Chunk::IsCorrupt(Chunk *this,uchar param_1,uint param_2,bool param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_48 [9];
  
  uVar10 = (uint)param_1;
  uVar13 = (uint)(byte)this[5];
  if (uVar13 <= uVar10) {
    if (uVar13 == 0) {
      return false;
    }
    uVar12 = (uint)(byte)this[4];
    if (uVar12 < uVar10) {
      if (!param_3) {
        return false;
      }
      iVar2 = *(int *)this;
      local_48[0] = 0;
      local_48[1] = 0;
      local_48[2] = 0;
      local_48[3] = 0;
      local_48[4] = 0;
      local_48[5] = 0;
      local_48[6] = 0;
      local_48[7] = 0;
      uVar11 = 0;
      do {
        if (uVar12 == 0xff) {
                    /* WARNING: Subroutine does not return */
          FUN_001ed620("bitset::set");
        }
        local_48[uVar12 >> 5] = 1 << (uVar12 & 0x1f) | local_48[uVar12 >> 5];
        uVar11 = uVar11 + 1 & 0xff;
        if (uVar11 == uVar13) {
          iVar2 = __popcountsi2(local_48[0]);
          iVar3 = __popcountsi2(local_48[1]);
          iVar4 = __popcountsi2(local_48[2]);
          iVar5 = __popcountsi2(local_48[3]);
          iVar6 = __popcountsi2(local_48[4]);
          iVar7 = __popcountsi2(local_48[5]);
          iVar8 = __popcountsi2(local_48[6]);
          iVar9 = __popcountsi2(local_48[7]);
          return uVar11 != iVar9 + iVar4 + iVar3 + iVar2 + iVar5 + iVar6 + iVar7 + iVar8;
        }
        bVar1 = *(byte *)(uVar12 * param_2 + iVar2);
        uVar12 = (uint)bVar1;
        if (uVar10 <= uVar12) {
          return true;
        }
        if (0xfe < uVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_001ed620("bitset::test");
        }
      } while ((local_48[bVar1 >> 5] & 1 << (uVar12 & 0x1f)) == 0);
    }
  }
  return true;
}



/* 0x0008abb4 Loki::Chunk::IsBlockAvailable */

/* Loki::Chunk::IsBlockAvailable(void*, unsigned char, unsigned int) const */

undefined4 __thiscall
Loki::Chunk::IsBlockAvailable(Chunk *this,void *param_1,uchar param_2,uint param_3)

{
  Chunk CVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  Chunk CVar6;
  uint local_48 [9];
  
  CVar1 = this[5];
  if (CVar1 == (Chunk)0x0) {
LAB_0009ac30:
    uVar3 = 0;
  }
  else {
    iVar4 = *(int *)this;
    uVar2 = __udivsi3((int)param_1 - iVar4,param_3);
    uVar5 = (uint)(byte)this[4];
    if (uVar5 != (uVar2 & 0xff)) {
      local_48[0] = 0;
      local_48[1] = 0;
      local_48[2] = 0;
      local_48[3] = 0;
      local_48[4] = 0;
      local_48[5] = 0;
      local_48[6] = 0;
      local_48[7] = 0;
      CVar6 = (Chunk)0x0;
      do {
        if (uVar5 == 0xff) {
                    /* WARNING: Subroutine does not return */
          FUN_001ed620("bitset::set");
        }
        CVar6 = (Chunk)((char)CVar6 + '\x01');
        local_48[uVar5 >> 5] = 1 << (uVar5 & 0x1f) | local_48[uVar5 >> 5];
        if (CVar6 == CVar1) goto LAB_0009ac30;
        uVar5 = (uint)*(byte *)(uVar5 * param_3 + iVar4);
      } while (uVar5 != (uVar2 & 0xff));
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* 0x0008ac50 Loki::FixedAllocator::FixedAllocator */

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



/* 0x0008ac64 Loki::FixedAllocator::~FixedAllocator */

/* Loki::FixedAllocator::~FixedAllocator() */

FixedAllocator * __thiscall Loki::FixedAllocator::~FixedAllocator(FixedAllocator *this)

{
  Chunk *this_00;
  
  this_00 = *(Chunk **)(this + 8);
  if (this_00 != *(Chunk **)(this + 0xc)) {
    do {
      Chunk::Release(this_00);
      this_00 = this_00 + 8;
    } while (this_00 != *(Chunk **)(this + 0xc));
    this_00 = *(Chunk **)(this + 8);
  }
  if (this_00 != (Chunk *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(this_00);
  }
  return this;
}



/* 0x0008aca0 Loki::FixedAllocator::Initialize */

/* Loki::FixedAllocator::Initialize(unsigned int, unsigned int) */

void __thiscall Loki::FixedAllocator::Initialize(FixedAllocator *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  *(uint *)this = param_1;
  uVar1 = __udivsi3(param_2);
  uVar2 = (uint)MaxObjectsPerChunk_;
  if ((uVar1 <= MaxObjectsPerChunk_) && (uVar2 = uVar1, uVar1 < MinObjectsPerChunk_)) {
    uVar2 = (uint)MinObjectsPerChunk_;
  }
  this[4] = SUB41(uVar2,0);
  return;
}



/* 0x0008acdc Loki::FixedAllocator::CountEmptyChunks */

/* Loki::FixedAllocator::CountEmptyChunks() const */

bool __thiscall Loki::FixedAllocator::CountEmptyChunks(FixedAllocator *this)

{
  return *(int *)(this + 0x1c) != 0;
}



/* 0x0008ace4 Loki::FixedAllocator::IsCorrupt */

/* Loki::FixedAllocator::IsCorrupt() const */

bool __thiscall Loki::FixedAllocator::IsCorrupt(FixedAllocator *this)

{
  int iVar1;
  uint uVar2;
  FixedAllocator FVar3;
  uint uVar4;
  uint uVar5;
  Chunk *pCVar6;
  Chunk *this_00;
  Chunk *this_01;
  
  this_00 = *(Chunk **)(this + 8);
  pCVar6 = *(Chunk **)(this + 0xc);
  iVar1 = CountEmptyChunks(this);
  if (this_00 == pCVar6) {
    if (((iVar1 == 0) && (*(int *)(this + 0x18) == 0)) && (*(int *)(this + 0x14) == 0)) {
      return *(int *)(this + 0x1c) != 0;
    }
  }
  else {
    uVar4 = *(uint *)(this + 8);
    if (this_00 < pCVar6) {
      uVar5 = *(int *)(this + 0xc) - 8;
      if ((((*(uint *)(this + 0x18) <= uVar5) && (*(uint *)(this + 0x14) <= uVar5)) &&
          (uVar4 <= *(uint *)(this + 0x18))) && (uVar4 <= *(uint *)(this + 0x14))) {
        if (iVar1 == 0) {
          if (*(int *)(this + 0x1c) != 0) {
            return true;
          }
          FVar3 = this[4];
        }
        else {
          if (iVar1 != 1) {
            return true;
          }
          uVar2 = *(uint *)(this + 0x1c);
          if (uVar2 == 0) {
            return true;
          }
          if (uVar5 < uVar2) {
            return true;
          }
          if (uVar2 < uVar4) {
            return true;
          }
          FVar3 = *(FixedAllocator *)(uVar2 + 5);
          if (FVar3 != this[4]) {
            return true;
          }
        }
        uVar4 = ((uint)(pCVar6 + (-8 - (int)this_00)) & 0x3f) >> 3;
        this_01 = this_00;
        if (uVar4 != 0) {
          iVar1 = Chunk::IsCorrupt(this_00,(uchar)FVar3,*(uint *)this,true);
          if (iVar1 != 0) {
            return true;
          }
          this_01 = this_00 + 8;
          FVar3 = this[4];
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (uVar4 != 3) {
                if (uVar4 != 4) {
                  if (uVar4 != 5) {
                    if (uVar4 != 6) {
                      iVar1 = Chunk::IsCorrupt(this_01,(uchar)FVar3,*(uint *)this,true);
                      if (iVar1 != 0) {
                        return true;
                      }
                      FVar3 = this[4];
                      this_01 = this_00 + 0x10;
                    }
                    iVar1 = Chunk::IsCorrupt(this_01,(uchar)FVar3,*(uint *)this,true);
                    if (iVar1 != 0) {
                      return true;
                    }
                    FVar3 = this[4];
                    this_01 = this_01 + 8;
                  }
                  iVar1 = Chunk::IsCorrupt(this_01,(uchar)FVar3,*(uint *)this,true);
                  if (iVar1 != 0) {
                    return true;
                  }
                  FVar3 = this[4];
                  this_01 = this_01 + 8;
                }
                iVar1 = Chunk::IsCorrupt(this_01,(uchar)FVar3,*(uint *)this,true);
                if (iVar1 != 0) {
                  return true;
                }
                FVar3 = this[4];
                this_01 = this_01 + 8;
              }
              iVar1 = Chunk::IsCorrupt(this_01,(uchar)FVar3,*(uint *)this,true);
              if (iVar1 != 0) {
                return true;
              }
              FVar3 = this[4];
              this_01 = this_01 + 8;
            }
            iVar1 = Chunk::IsCorrupt(this_01,(uchar)FVar3,*(uint *)this,true);
            if (iVar1 != 0) {
              return true;
            }
            FVar3 = this[4];
            this_01 = this_01 + 8;
          }
        }
        iVar1 = Chunk::IsCorrupt(this_01,(uchar)FVar3,*(uint *)this,true);
        while (iVar1 == 0) {
          if (pCVar6 == this_01 + 8) {
            return false;
          }
          iVar1 = Chunk::IsCorrupt(this_01 + 8,(uchar)this[4],*(uint *)this,true);
          if (iVar1 != 0) {
            return true;
          }
          iVar1 = Chunk::IsCorrupt(this_01 + 0x10,(uchar)this[4],*(uint *)this,true);
          if (iVar1 != 0) {
            return true;
          }
          iVar1 = Chunk::IsCorrupt(this_01 + 0x18,(uchar)this[4],*(uint *)this,true);
          if (iVar1 != 0) {
            return true;
          }
          iVar1 = Chunk::IsCorrupt(this_01 + 0x20,(uchar)this[4],*(uint *)this,true);
          if (iVar1 != 0) {
            return true;
          }
          iVar1 = Chunk::IsCorrupt(this_01 + 0x28,(uchar)this[4],*(uint *)this,true);
          if (iVar1 != 0) {
            return true;
          }
          iVar1 = Chunk::IsCorrupt(this_01 + 0x30,(uchar)this[4],*(uint *)this,true);
          if (iVar1 != 0) {
            return true;
          }
          iVar1 = Chunk::IsCorrupt(this_01 + 0x38,(uchar)this[4],*(uint *)this,true);
          if (iVar1 != 0) {
            return true;
          }
          this_01 = this_01 + 0x40;
          iVar1 = Chunk::IsCorrupt(this_01,(uchar)this[4],*(uint *)this,true);
        }
      }
    }
  }
  return true;
}



/* 0x0008aeb4 Loki::FixedAllocator::HasBlock */

/* Loki::FixedAllocator::HasBlock(void*) const */

undefined4 * __thiscall Loki::FixedAllocator::HasBlock(FixedAllocator *this,void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  
  puVar6 = *(undefined4 **)(this + 0xc);
  iVar2 = *(int *)this * (uint)(byte)this[4];
  puVar3 = *(undefined4 **)(this + 8);
  if (puVar3 != puVar6) {
    uVar4 = ((int)puVar6 + (-8 - (int)puVar3) & 0x3fU) >> 3;
    if (((void *)*puVar3 <= param_1) && (param_1 < (void *)((int)*puVar3 + iVar2))) {
      return puVar3;
    }
    puVar1 = puVar3 + 2;
    if (puVar6 != puVar1) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    if (((void *)*puVar1 <= param_1) && (param_1 < (void *)((int)*puVar1 + iVar2)))
                    {
                      return puVar1;
                    }
                    puVar1 = puVar3 + 4;
                  }
                  if (((void *)*puVar1 <= param_1) && (param_1 < (void *)((int)*puVar1 + iVar2))) {
                    return puVar1;
                  }
                  puVar1 = puVar1 + 2;
                }
                if (((void *)*puVar1 <= param_1) && (param_1 < (void *)((int)*puVar1 + iVar2))) {
                  return puVar1;
                }
                puVar1 = puVar1 + 2;
              }
              if (((void *)*puVar1 <= param_1) && (param_1 < (void *)((int)*puVar1 + iVar2))) {
                return puVar1;
              }
              puVar1 = puVar1 + 2;
            }
            if (((void *)*puVar1 <= param_1) && (param_1 < (void *)((int)*puVar1 + iVar2))) {
              return puVar1;
            }
            puVar1 = puVar1 + 2;
          }
          if (((void *)*puVar1 <= param_1) && (param_1 < (void *)((int)*puVar1 + iVar2))) {
            return puVar1;
          }
          puVar1 = puVar1 + 2;
        }
        if (((void *)*puVar1 <= param_1) && (param_1 < (void *)((int)*puVar1 + iVar2))) {
          return puVar1;
        }
        puVar1 = puVar1 + 2;
        if (puVar6 == puVar1) {
          return (undefined4 *)0x0;
        }
      }
      do {
        if (((void *)*puVar1 <= param_1) && (param_1 < (void *)((int)*puVar1 + iVar2))) {
          return puVar1;
        }
        pvVar5 = (void *)puVar1[2];
        if ((pvVar5 <= param_1) && (param_1 < (void *)((int)pvVar5 + iVar2))) {
          return puVar1 + 2;
        }
        if (((void *)puVar1[4] <= param_1) && (param_1 < (void *)((int)puVar1[4] + iVar2))) {
          return puVar1 + 4;
        }
        if (((void *)puVar1[6] <= param_1) && (param_1 < (void *)((int)puVar1[6] + iVar2))) {
          return puVar1 + 6;
        }
        if (((void *)puVar1[8] <= param_1) && (param_1 < (void *)((int)puVar1[8] + iVar2))) {
          return puVar1 + 8;
        }
        if (((void *)puVar1[10] <= param_1) && (param_1 < (void *)((int)puVar1[10] + iVar2))) {
          return puVar1 + 10;
        }
        if (((void *)puVar1[0xc] <= param_1) && (param_1 < (void *)((int)puVar1[0xc] + iVar2))) {
          return puVar1 + 0xc;
        }
        if (((void *)puVar1[0xe] <= param_1) && (param_1 < (void *)((int)puVar1[0xe] + iVar2))) {
          return puVar1 + 0xe;
        }
        puVar1 = puVar1 + 0x10;
      } while (puVar6 != puVar1);
    }
  }
  return (undefined4 *)0x0;
}



/* 0x0008b000 Loki::FixedAllocator::TrimEmptyChunk */

/* Loki::FixedAllocator::TrimEmptyChunk() */

undefined4 __thiscall Loki::FixedAllocator::TrimEmptyChunk(FixedAllocator *this)

{
  Chunk CVar1;
  Chunk CVar2;
  Chunk *__dest;
  Chunk *this_00;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  __dest = *(Chunk **)(this + 0x1c);
  if (__dest == (Chunk *)0x0) {
    uVar3 = 0;
  }
  else {
    iVar4 = *(int *)(this + 0xc);
    this_00 = (Chunk *)(iVar4 + -8);
    if (__dest != this_00) {
      CVar1 = __dest[4];
      CVar2 = __dest[5];
      uVar3 = *(undefined4 *)__dest;
      memcpy(__dest,this_00,6);
      *this_00 = SUB41(uVar3,0);
      *(char *)(iVar4 + -7) = (char)((uint)uVar3 >> 8);
      *(char *)(iVar4 + -6) = (char)((uint)uVar3 >> 0x10);
      *(char *)(iVar4 + -5) = (char)((uint)uVar3 >> 0x18);
      *(Chunk *)(iVar4 + -4) = CVar1;
      *(Chunk *)(iVar4 + -3) = CVar2;
    }
    Chunk::Release(this_00);
    iVar5 = *(int *)(this + 0xc);
    iVar4 = iVar5 + -8;
    *(int *)(this + 0xc) = iVar4;
    if (iVar4 == *(int *)(this + 8)) {
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
    }
    else {
      if (*(int *)(this + 0x18) == *(int *)(this + 0x1c)) {
        iVar4 = *(int *)(this + 0x14);
        *(int *)(this + 0x18) = *(int *)(this + 8);
      }
      else {
        iVar4 = *(int *)(this + 0x14);
      }
      if (*(int *)(this + 0x1c) == iVar4) {
        *(int *)(this + 0x14) = iVar5 + -0x10;
      }
    }
    *(undefined4 *)(this + 0x1c) = 0;
    uVar3 = 1;
  }
  return uVar3;
}



/* 0x0008b090 Loki::FixedAllocator::TrimChunkList */

/* WARNING: Removing unreachable block (ram,0x0009b0ba) */
/* Loki::FixedAllocator::TrimChunkList() */

undefined4 __thiscall Loki::FixedAllocator::TrimChunkList(FixedAllocator *this)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  
  pvVar1 = *(void **)(this + 8);
  uVar3 = *(int *)(this + 0xc) - (int)pvVar1 >> 3;
  if (uVar3 == *(int *)(this + 0x10) - (int)pvVar1 >> 3) {
    uVar2 = 0;
  }
  else {
    if (uVar3 != 0) {
      if (uVar3 < 0x20000000) {
                    /* WARNING: Subroutine does not return */
        operator_new(uVar3 * 8);
      }
                    /* WARNING: Subroutine does not return */
      FUN_001ed420();
    }
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar1);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* 0x0008b104 Loki::FixedAllocator::VicinityFind */

/* Loki::FixedAllocator::VicinityFind(void*) const */

undefined4 * __thiscall Loki::FixedAllocator::VicinityFind(FixedAllocator *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(this + 0xc);
  if (*(undefined4 **)(this + 8) == puVar3) {
    return (undefined4 *)0x0;
  }
  puVar1 = *(undefined4 **)(this + 0x18);
  puVar2 = (undefined4 *)(-(uint)(puVar1 + 2 != puVar3) & (uint)(puVar1 + 2));
LAB_0009b124:
  if (puVar1 == (undefined4 *)0x0) goto LAB_0009b13a;
  if (((void *)*puVar1 <= param_1) &&
     (param_1 < (void *)((int)*puVar1 + *(int *)this * (uint)(byte)this[4]))) {
    return puVar1;
  }
  if (puVar1 != *(undefined4 **)(this + 8)) {
    puVar1 = puVar1 + -2;
    goto LAB_0009b13a;
  }
  puVar1 = (undefined4 *)0x0;
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  goto LAB_0009b13e;
LAB_0009b13a:
  if (puVar2 != (undefined4 *)0x0) {
LAB_0009b13e:
    if (((void *)*puVar2 <= param_1) &&
       (param_1 < (void *)((int)*puVar2 + *(int *)this * (uint)(byte)this[4]))) {
      return puVar2;
    }
    puVar2 = puVar2 + 2;
    if (puVar2 == puVar3) {
      if (puVar1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar2 = (undefined4 *)0x0;
    }
  }
  goto LAB_0009b124;
}



/* 0x0008b168 Loki::FixedAllocator::DoDeallocate */

/* Loki::FixedAllocator::DoDeallocate(void*) */

void __thiscall Loki::FixedAllocator::DoDeallocate(FixedAllocator *this,void *param_1)

{
  Chunk CVar1;
  Chunk CVar2;
  Chunk *__dest;
  Chunk *this_00;
  Chunk *pCVar3;
  undefined4 uVar4;
  int iVar5;
  
  Chunk::Deallocate(*(void **)(this + 0x18),(uint)param_1);
  pCVar3 = *(Chunk **)(this + 0x18);
  if (this[4] == *(FixedAllocator *)(pCVar3 + 5)) {
    __dest = *(Chunk **)(this + 0x1c);
    if (__dest != (Chunk *)0x0) {
      iVar5 = *(int *)(this + 0xc);
      this_00 = (Chunk *)(iVar5 + -8);
      if (pCVar3 == this_00) {
        *(Chunk **)(this + 0x18) = __dest;
      }
      else if (__dest != this_00) {
        CVar1 = __dest[5];
        uVar4 = *(undefined4 *)__dest;
        CVar2 = __dest[4];
        memcpy(__dest,this_00,6);
        *this_00 = SUB41(uVar4,0);
        *(char *)(iVar5 + -7) = (char)((uint)uVar4 >> 8);
        *(char *)(iVar5 + -6) = (char)((uint)uVar4 >> 0x10);
        *(char *)(iVar5 + -5) = (char)((uint)uVar4 >> 0x18);
        *(Chunk *)(iVar5 + -4) = CVar2;
        *(Chunk *)(iVar5 + -3) = CVar1;
      }
      Chunk::Release(this_00);
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + -8;
      if ((*(Chunk **)(this + 0x14) != this_00) && ((*(Chunk **)(this + 0x14))[5] != (Chunk)0x0)) {
        *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x18);
        return;
      }
      pCVar3 = *(Chunk **)(this + 0x18);
      *(Chunk **)(this + 0x14) = pCVar3;
    }
    *(Chunk **)(this + 0x1c) = pCVar3;
  }
  return;
}



/* 0x0008b1f8 Loki::FixedAllocator::Deallocate */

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



/* 0x0008b220 Loki::DefaultAllocator */

/* Loki::DefaultAllocator(unsigned int, bool) */

void Loki::DefaultAllocator(uint param_1,bool param_2)

{
  malloc(param_1);
  return;
}



/* 0x0008b228 Loki::DefaultDeallocator */

/* Loki::DefaultDeallocator(void*) */

void Loki::DefaultDeallocator(void *param_1)

{
  free(param_1);
  return;
}



/* 0x0008b230 Loki::SmallObjAllocator::SmallObjAllocator */

/* Loki::SmallObjAllocator::SmallObjAllocator(unsigned int, unsigned int, unsigned int) */

SmallObjAllocator * __thiscall
Loki::SmallObjAllocator::SmallObjAllocator
          (SmallObjAllocator *this,uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  FixedAllocator *this_00;
  int iVar5;
  int iVar6;
  FixedAllocator *this_01;
  bool bVar7;
  
  *(uint *)(this + 4) = param_2;
  *(undefined4 *)this = 0;
  *(uint *)(this + 8) = param_3;
  uVar1 = __udivsi3((param_3 - 1) + param_2,param_3);
  if (uVar1 < 0x3f80001) {
    uVar3 = uVar1 * 0x20 + 8;
  }
  else {
    uVar3 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar3);
  *puVar2 = 0x20;
  this_00 = (FixedAllocator *)(puVar2 + 2);
  puVar2[1] = uVar1;
  if (uVar1 != 0) {
    uVar3 = uVar1 - 1 & 7;
    FixedAllocator::FixedAllocator(this_00);
    this_01 = (FixedAllocator *)(puVar2 + 10);
    iVar5 = uVar1 - 2;
    if (uVar1 - 1 != 0) {
      iVar6 = iVar5;
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    FixedAllocator::FixedAllocator(this_01);
                    this_01 = (FixedAllocator *)(puVar2 + 0x12);
                    iVar5 = uVar1 - 3;
                  }
                  FixedAllocator::FixedAllocator(this_01);
                  this_01 = this_01 + 0x20;
                  iVar5 = iVar5 + -1;
                }
                FixedAllocator::FixedAllocator(this_01);
                this_01 = this_01 + 0x20;
                iVar5 = iVar5 + -1;
              }
              FixedAllocator::FixedAllocator(this_01);
              this_01 = this_01 + 0x20;
              iVar5 = iVar5 + -1;
            }
            FixedAllocator::FixedAllocator(this_01);
            this_01 = this_01 + 0x20;
            iVar5 = iVar5 + -1;
          }
          FixedAllocator::FixedAllocator(this_01);
          this_01 = this_01 + 0x20;
          iVar5 = iVar5 + -1;
        }
        FixedAllocator::FixedAllocator(this_01);
        this_01 = this_01 + 0x20;
        iVar6 = iVar5 + -1;
        if (iVar5 == 0) goto LAB_0009b358;
      }
      do {
        FixedAllocator::FixedAllocator(this_01);
        FixedAllocator::FixedAllocator(this_01 + 0x20);
        FixedAllocator::FixedAllocator(this_01 + 0x40);
        FixedAllocator::FixedAllocator(this_01 + 0x60);
        FixedAllocator::FixedAllocator(this_01 + 0x80);
        FixedAllocator::FixedAllocator(this_01 + 0xa0);
        FixedAllocator::FixedAllocator(this_01 + 0xc0);
        FixedAllocator::FixedAllocator(this_01 + 0xe0);
        this_01 = this_01 + 0x100;
        bVar7 = iVar6 != 7;
        iVar6 = iVar6 + -8;
      } while (bVar7);
    }
  }
LAB_0009b358:
  *(FixedAllocator **)this = this_00;
  iVar5 = 0;
  if (uVar1 != 0) {
    uVar4 = uVar1 - 1 & 7;
    uVar3 = param_3;
    if (uVar4 != 0) {
      FixedAllocator::Initialize(this_00,param_3,param_1);
      this_00 = *(FixedAllocator **)this;
      iVar5 = 1;
      uVar3 = param_3 * 2;
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  FixedAllocator::Initialize(this_00 + 0x20,uVar3,param_1);
                  this_00 = *(FixedAllocator **)this;
                  iVar5 = 2;
                  uVar3 = param_3 * 3;
                }
                FixedAllocator::Initialize(this_00 + iVar5 * 0x20,uVar3,param_1);
                this_00 = *(FixedAllocator **)this;
                iVar5 = iVar5 + 1;
                uVar3 = uVar3 + param_3;
              }
              FixedAllocator::Initialize(this_00 + iVar5 * 0x20,uVar3,param_1);
              this_00 = *(FixedAllocator **)this;
              iVar5 = iVar5 + 1;
              uVar3 = uVar3 + param_3;
            }
            FixedAllocator::Initialize(this_00 + iVar5 * 0x20,uVar3,param_1);
            this_00 = *(FixedAllocator **)this;
            iVar5 = iVar5 + 1;
            uVar3 = uVar3 + param_3;
          }
          FixedAllocator::Initialize(this_00 + iVar5 * 0x20,uVar3,param_1);
          this_00 = *(FixedAllocator **)this;
          iVar5 = iVar5 + 1;
          uVar3 = uVar3 + param_3;
        }
        FixedAllocator::Initialize(this_00 + iVar5 * 0x20,uVar3,param_1);
        this_00 = *(FixedAllocator **)this;
        iVar5 = iVar5 + 1;
        uVar3 = uVar3 + param_3;
      }
    }
    while( true ) {
      FixedAllocator::Initialize(this_00 + iVar5 * 0x20,uVar3,param_1);
      if (iVar5 + 1U == uVar1) break;
      FixedAllocator::Initialize
                ((FixedAllocator *)(*(int *)this + (iVar5 + 1U) * 0x20),uVar3 + param_3,param_1);
      uVar3 = uVar3 + param_3 + param_3;
      FixedAllocator::Initialize
                ((FixedAllocator *)(*(int *)this + (iVar5 + 2) * 0x20),uVar3,param_1);
      uVar3 = uVar3 + param_3;
      FixedAllocator::Initialize
                ((FixedAllocator *)(*(int *)this + (iVar5 + 3) * 0x20),uVar3,param_1);
      uVar3 = uVar3 + param_3;
      FixedAllocator::Initialize
                ((FixedAllocator *)(*(int *)this + (iVar5 + 4) * 0x20),uVar3,param_1);
      uVar3 = uVar3 + param_3;
      FixedAllocator::Initialize
                ((FixedAllocator *)(*(int *)this + (iVar5 + 5) * 0x20),uVar3,param_1);
      uVar3 = uVar3 + param_3;
      FixedAllocator::Initialize
                ((FixedAllocator *)(*(int *)this + (iVar5 + 6) * 0x20),uVar3,param_1);
      uVar3 = uVar3 + param_3;
      FixedAllocator::Initialize
                ((FixedAllocator *)(*(int *)this + (iVar5 + 7) * 0x20),uVar3,param_1);
      this_00 = *(FixedAllocator **)this;
      iVar5 = iVar5 + 8;
      uVar3 = uVar3 + param_3;
    }
  }
  return this;
}



/* 0x0008b5c0 Loki::SmallObjAllocator::~SmallObjAllocator */

/* Loki::SmallObjAllocator::~SmallObjAllocator() */

SmallObjAllocator * __thiscall Loki::SmallObjAllocator::~SmallObjAllocator(SmallObjAllocator *this)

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
    operator_delete__(pFVar1 + -8);
  }
  return this;
}



/* 0x0008b5f4 Loki::SmallObjAllocator::TrimExcessMemory */

/* Loki::SmallObjAllocator::TrimExcessMemory() */

bool __thiscall Loki::SmallObjAllocator::TrimExcessMemory(SmallObjAllocator *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  iVar1 = __udivsi3(*(int *)(this + 8) + *(int *)(this + 4) + -1);
  if (iVar1 == 0) {
    return false;
  }
  uVar4 = iVar1 - 1U & 7;
  iVar2 = FixedAllocator::TrimEmptyChunk(*(FixedAllocator **)this);
  bVar5 = iVar2 != 0;
  iVar2 = 1;
  if (iVar1 != 1) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  iVar2 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + 0x20));
                  bVar5 = iVar2 != 0 || bVar5;
                  iVar2 = 2;
                }
                iVar3 = FixedAllocator::TrimEmptyChunk
                                  ((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
                if (iVar3 != 0) {
                  bVar5 = true;
                }
                iVar2 = iVar2 + 1;
              }
              iVar3 = FixedAllocator::TrimEmptyChunk
                                ((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
              if (iVar3 != 0) {
                bVar5 = true;
              }
              iVar2 = iVar2 + 1;
            }
            iVar3 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
            if (iVar3 != 0) {
              bVar5 = true;
            }
            iVar2 = iVar2 + 1;
          }
          iVar3 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
          if (iVar3 != 0) {
            bVar5 = true;
          }
          iVar2 = iVar2 + 1;
        }
        iVar3 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
        if (iVar3 != 0) {
          bVar5 = true;
        }
        iVar2 = iVar2 + 1;
      }
      iVar3 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar2 = iVar2 + 1;
      if (iVar2 == iVar1) goto LAB_0009b75e;
    }
    do {
      iVar3 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + (iVar2 + 1) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + (iVar2 + 2) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + (iVar2 + 3) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + (iVar2 + 4) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + (iVar2 + 5) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + (iVar2 + 6) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimEmptyChunk((FixedAllocator *)(*(int *)this + (iVar2 + 7) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != iVar1);
  }
LAB_0009b75e:
  uVar4 = iVar1 - 1U & 7;
  iVar2 = FixedAllocator::TrimChunkList(*(FixedAllocator **)this);
  if (iVar2 != 0) {
    bVar5 = true;
  }
  iVar2 = 1;
  if (iVar1 != 1) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  iVar2 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + 0x20));
                  if (iVar2 != 0) {
                    bVar5 = true;
                  }
                  iVar2 = 2;
                }
                iVar3 = FixedAllocator::TrimChunkList
                                  ((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
                if (iVar3 != 0) {
                  bVar5 = true;
                }
                iVar2 = iVar2 + 1;
              }
              iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + iVar2 * 0x20))
              ;
              if (iVar3 != 0) {
                bVar5 = true;
              }
              iVar2 = iVar2 + 1;
            }
            iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
            if (iVar3 != 0) {
              bVar5 = true;
            }
            iVar2 = iVar2 + 1;
          }
          iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
          if (iVar3 != 0) {
            bVar5 = true;
          }
          iVar2 = iVar2 + 1;
        }
        iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
        if (iVar3 != 0) {
          bVar5 = true;
        }
        iVar2 = iVar2 + 1;
      }
      iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar2 = iVar2 + 1;
      if (iVar2 == iVar1) {
        return bVar5;
      }
    }
    do {
      iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + iVar2 * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + (iVar2 + 1) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + (iVar2 + 2) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + (iVar2 + 3) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + (iVar2 + 4) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + (iVar2 + 5) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + (iVar2 + 6) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar3 = FixedAllocator::TrimChunkList((FixedAllocator *)(*(int *)this + (iVar2 + 7) * 0x20));
      if (iVar3 != 0) {
        bVar5 = true;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != iVar1);
  }
  return bVar5;
}



/* 0x0008b8ec Loki::SmallObjAllocator::Deallocate */

/* Loki::SmallObjAllocator::Deallocate(void*, unsigned int) */

void __thiscall
Loki::SmallObjAllocator::Deallocate(SmallObjAllocator *this,void *param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 != (void *)0x0) {
    if (*(uint *)(this + 4) < param_2) {
      DefaultDeallocator(param_1);
    }
    else {
      if (param_2 == 0) {
        param_2 = 1;
      }
      iVar1 = __udivsi3(*(int *)(this + 8) + -1 + param_2);
      FixedAllocator::Deallocate
                ((FixedAllocator *)(*(int *)this + (iVar1 + -1) * 0x20),param_1,(Chunk *)0x0);
    }
  }
  return;
}



/* 0x0008b928 Loki::SmallObjAllocator::Deallocate */

/* Loki::SmallObjAllocator::Deallocate(void*) */

void __thiscall Loki::SmallObjAllocator::Deallocate(SmallObjAllocator *this,void *param_1)

{
  int iVar1;
  Chunk *pCVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  iVar1 = __udivsi3(*(int *)(this + 8) + *(int *)(this + 4) + -1);
  if (iVar1 == 0) goto LAB_0009bab0;
  uVar3 = iVar1 - 1U & 7;
  pCVar2 = (Chunk *)FixedAllocator::HasBlock(*(FixedAllocator **)this,param_1);
  iVar5 = 0;
  if (pCVar2 == (Chunk *)0x0) {
    iVar4 = 1;
    if (iVar1 == 1) goto LAB_0009bab0;
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  iVar5 = 0x20;
                  pCVar2 = (Chunk *)FixedAllocator::HasBlock
                                              ((FixedAllocator *)(*(int *)this + 0x20),param_1);
                  iVar4 = 2;
                  if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
                }
                iVar5 = iVar4 * 0x20;
                pCVar2 = (Chunk *)FixedAllocator::HasBlock
                                            ((FixedAllocator *)(*(int *)this + iVar5),param_1);
                iVar4 = iVar4 + 1;
                if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
              }
              iVar5 = iVar4 * 0x20;
              iVar4 = iVar4 + 1;
              pCVar2 = (Chunk *)FixedAllocator::HasBlock
                                          ((FixedAllocator *)(*(int *)this + iVar5),param_1);
              if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
            }
            iVar5 = iVar4 * 0x20;
            pCVar2 = (Chunk *)FixedAllocator::HasBlock
                                        ((FixedAllocator *)(*(int *)this + iVar5),param_1);
            iVar4 = iVar4 + 1;
            if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
          }
          iVar5 = iVar4 * 0x20;
          pCVar2 = (Chunk *)FixedAllocator::HasBlock
                                      ((FixedAllocator *)(*(int *)this + iVar5),param_1);
          iVar4 = iVar4 + 1;
          if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
        }
        iVar5 = iVar4 * 0x20;
        pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar5),param_1)
        ;
        iVar4 = iVar4 + 1;
        if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
      }
      iVar5 = iVar4 * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar5),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
      iVar4 = iVar4 + 1;
      if (iVar4 == iVar1) goto LAB_0009bab0;
    }
    do {
      iVar5 = iVar4 * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar5),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
      iVar5 = (iVar4 + 1) * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar5),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
      iVar5 = (iVar4 + 2) * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar5),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
      iVar5 = (iVar4 + 3) * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar5),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
      iVar5 = (iVar4 + 4) * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar5),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
      iVar5 = (iVar4 + 5) * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar5),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
      iVar5 = (iVar4 + 6) * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar5),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
      iVar5 = (iVar4 + 7) * 0x20;
      pCVar2 = (Chunk *)FixedAllocator::HasBlock((FixedAllocator *)(*(int *)this + iVar5),param_1);
      if (pCVar2 != (Chunk *)0x0) goto LAB_0009babe;
      iVar4 = iVar4 + 8;
    } while (iVar4 != iVar1);
  }
  else {
LAB_0009babe:
    if ((FixedAllocator *)(*(int *)this + iVar5) != (FixedAllocator *)0x0) {
      FixedAllocator::Deallocate((FixedAllocator *)(*(int *)this + iVar5),param_1,pCVar2);
      return;
    }
  }
LAB_0009bab0:
  DefaultDeallocator(param_1);
  return;
}



/* 0x0008bad0 Loki::SmallObjAllocator::IsCorrupt */

/* Loki::SmallObjAllocator::IsCorrupt() const */

undefined4 __thiscall Loki::SmallObjAllocator::IsCorrupt(SmallObjAllocator *this)

{
  int iVar1;
  int iVar2;
  FixedAllocator *this_00;
  int iVar3;
  uint uVar4;
  
  this_00 = *(FixedAllocator **)this;
  if (((this_00 != (FixedAllocator *)0x0) && (*(int *)(this + 8) != 0)) && (*(int *)(this + 4) != 0)
     ) {
    iVar1 = __udivsi3(*(int *)(this + 8) + *(int *)(this + 4) + -1);
    iVar3 = 0;
    if (iVar1 == 0) {
      return 0;
    }
    uVar4 = iVar1 - 1U & 7;
    if (uVar4 != 0) {
      iVar3 = FixedAllocator::IsCorrupt(this_00);
      if (iVar3 != 0) {
        return 1;
      }
      iVar3 = 1;
      this_00 = *(FixedAllocator **)this;
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  iVar3 = FixedAllocator::IsCorrupt(this_00 + 0x20);
                  if (iVar3 != 0) {
                    return 1;
                  }
                  this_00 = *(FixedAllocator **)this;
                  iVar3 = 2;
                }
                iVar2 = FixedAllocator::IsCorrupt(this_00 + iVar3 * 0x20);
                if (iVar2 != 0) {
                  return 1;
                }
                this_00 = *(FixedAllocator **)this;
                iVar3 = iVar3 + 1;
              }
              iVar2 = FixedAllocator::IsCorrupt(this_00 + iVar3 * 0x20);
              if (iVar2 != 0) {
                return 1;
              }
              this_00 = *(FixedAllocator **)this;
              iVar3 = iVar3 + 1;
            }
            iVar2 = FixedAllocator::IsCorrupt(this_00 + iVar3 * 0x20);
            if (iVar2 != 0) {
              return 1;
            }
            this_00 = *(FixedAllocator **)this;
            iVar3 = iVar3 + 1;
          }
          iVar2 = FixedAllocator::IsCorrupt(this_00 + iVar3 * 0x20);
          if (iVar2 != 0) {
            return 1;
          }
          this_00 = *(FixedAllocator **)this;
          iVar3 = iVar3 + 1;
        }
        iVar2 = FixedAllocator::IsCorrupt(this_00 + iVar3 * 0x20);
        if (iVar2 != 0) {
          return 1;
        }
        this_00 = *(FixedAllocator **)this;
        iVar3 = iVar3 + 1;
      }
    }
    iVar2 = FixedAllocator::IsCorrupt(this_00 + iVar3 * 0x20);
    while (iVar2 == 0) {
      if (iVar3 + 1 == iVar1) {
        return 0;
      }
      iVar2 = FixedAllocator::IsCorrupt((FixedAllocator *)(*(int *)this + (iVar3 + 1) * 0x20));
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = FixedAllocator::IsCorrupt((FixedAllocator *)(*(int *)this + (iVar3 + 2) * 0x20));
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = FixedAllocator::IsCorrupt((FixedAllocator *)(*(int *)this + (iVar3 + 3) * 0x20));
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = FixedAllocator::IsCorrupt((FixedAllocator *)(*(int *)this + (iVar3 + 4) * 0x20));
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = FixedAllocator::IsCorrupt((FixedAllocator *)(*(int *)this + (iVar3 + 5) * 0x20));
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = FixedAllocator::IsCorrupt((FixedAllocator *)(*(int *)this + (iVar3 + 6) * 0x20));
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = FixedAllocator::IsCorrupt((FixedAllocator *)(*(int *)this + (iVar3 + 7) * 0x20));
      if (iVar2 != 0) {
        return 1;
      }
      iVar3 = iVar3 + 8;
      iVar2 = FixedAllocator::IsCorrupt((FixedAllocator *)(*(int *)this + iVar3 * 0x20));
    }
  }
  return 1;
}



/* 0x0008bc28 std::vector<Loki::Chunk,std::allocator<Loki::Chunk>>::_M_insert_aux */

/* std::vector<Loki::Chunk, std::allocator<Loki::Chunk>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<Loki::Chunk*, std::vector<Loki::Chunk,
   std::allocator<Loki::Chunk> > >, Loki::Chunk const&) */

void __thiscall
std::vector<Loki::Chunk,std::allocator<Loki::Chunk>>::_M_insert_aux
          (vector<Loki::Chunk,std::allocator<Loki::Chunk>> *this,undefined1 *param_2,
          undefined4 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  size_t __n;
  size_t __n_00;
  uint uVar8;
  
  puVar5 = *(undefined4 **)(this + 4);
  if (puVar5 != *(undefined4 **)(this + 8)) {
    if (puVar5 == (undefined4 *)0x0) {
      iVar3 = 0;
    }
    else {
      *puVar5 = puVar5[-2];
      puVar5[1] = puVar5[-1];
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 8;
    uVar7 = *param_3;
    uVar1 = *(undefined1 *)(param_3 + 1);
    iVar6 = (iVar3 + -8) - (int)param_2 >> 3;
    uVar2 = *(undefined1 *)((int)param_3 + 5);
    if (iVar6 != 0) {
      memmove((void *)(iVar3 + iVar6 * -8),param_2,iVar6 * 8);
    }
    *param_2 = (char)uVar7;
    param_2[1] = (char)((uint)uVar7 >> 8);
    param_2[2] = (char)((uint)uVar7 >> 0x10);
    param_2[3] = (char)((uint)uVar7 >> 0x18);
    param_2[4] = uVar1;
    param_2[5] = uVar2;
    return;
  }
  uVar8 = (int)puVar5 - *(int *)this >> 3;
  if (uVar8 == 0) {
    uVar8 = 8;
  }
  else {
    uVar4 = uVar8 * 2;
    if ((uVar4 < uVar8) || (0x1fffffff < uVar4)) {
      uVar8 = 0xfffffff8;
    }
    else {
      uVar8 = uVar8 << 4;
      if (uVar4 == 0) {
        puVar5 = (undefined4 *)(((int)param_2 - *(int *)this >> 3) * 8);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *param_3;
          puVar5[1] = param_3[1];
        }
        __n = 0;
        iVar3 = (int)param_2 - (int)*(void **)this >> 3;
        if (iVar3 != 0) {
          __n = iVar3 * 8;
          memmove((void *)0x0,*(void **)this,__n);
        }
        iVar3 = *(int *)(this + 4) - (int)param_2 >> 3;
        __n_00 = 0;
        if (iVar3 != 0) {
          __n_00 = iVar3 * 8;
          memmove((void *)(__n + 8),param_2,__n_00);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = __n_00 + (int)(__n + 8);
        *(uint *)(this + 8) = uVar8;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar8);
}



/* 0x0008bd34 Loki::FixedAllocator::MakeNewChunk */

/* Loki::FixedAllocator::MakeNewChunk() */

undefined4 __thiscall Loki::FixedAllocator::MakeNewChunk(FixedAllocator *this)

{
  int iVar1;
  undefined4 *puVar2;
  void *__src;
  undefined4 uVar3;
  uint uVar4;
  size_t __n;
  uint uVar5;
  undefined4 local_20;
  undefined4 local_1c;
  
  __src = *(void **)(this + 8);
  uVar4 = *(int *)(this + 0xc) - (int)__src >> 3;
  if (uVar4 == *(int *)(this + 0x10) - (int)__src >> 3) {
    if (uVar4 == 0) {
      uVar4 = 0x40;
LAB_0009bda6:
                    /* WARNING: Subroutine does not return */
      operator_new(uVar4);
    }
    uVar5 = uVar4 * 2;
    if (0x1fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::reserve");
    }
    if (uVar4 <= uVar5 && uVar4 != 0) {
      if (uVar5 != 0) {
        uVar4 = uVar4 << 4;
        goto LAB_0009bda6;
      }
      __n = 0;
      if (uVar4 != 0) {
        __n = uVar4 * 8;
        memmove((void *)0x0,__src,__n);
      }
      if (*(void **)(this + 8) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(*(void **)(this + 8));
      }
      *(undefined4 *)(this + 8) = 0;
      *(size_t *)(this + 0xc) = __n;
      *(undefined4 *)(this + 0x10) = 0;
    }
  }
  iVar1 = Chunk::Init((Chunk *)&local_20,*(uint *)this,(uchar)this[4]);
  uVar3 = 0;
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(this + 0xc);
    if (puVar2 == *(undefined4 **)(this + 0x10)) {
      std::vector<Loki::Chunk,std::allocator<Loki::Chunk>>::_M_insert_aux
                ((vector<Loki::Chunk,std::allocator<Loki::Chunk>> *)(this + 8),puVar2,&local_20);
      iVar1 = *(int *)(this + 0xc);
    }
    else {
      if (puVar2 == (undefined4 *)0x0) {
        iVar1 = 0;
      }
      else {
        *puVar2 = local_20;
        puVar2[1] = local_1c;
        iVar1 = *(int *)(this + 0xc);
      }
      iVar1 = iVar1 + 8;
      *(int *)(this + 0xc) = iVar1;
    }
    *(int *)(this + 0x14) = iVar1 + -8;
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 8);
    uVar3 = 1;
  }
  return uVar3;
}



/* 0x0008be04 Loki::FixedAllocator::Allocate */

/* Loki::FixedAllocator::Allocate() */

undefined4 __thiscall Loki::FixedAllocator::Allocate(FixedAllocator *this)

{
  Chunk CVar1;
  Chunk *this_00;
  undefined4 uVar2;
  Chunk *pCVar3;
  int iVar4;
  uint uVar5;
  Chunk *pCVar6;
  Chunk *pCVar7;
  Chunk *pCVar8;
  
  this_00 = *(Chunk **)(this + 0x14);
  if ((this_00 == (Chunk *)0x0) || (this_00[5] == (Chunk)0x0)) {
    this_00 = *(Chunk **)(this + 0x1c);
    if (this_00 == (Chunk *)0x0) {
      pCVar8 = *(Chunk **)(this + 8);
      pCVar3 = *(Chunk **)(this + 0xc);
      if (pCVar3 == pCVar8) {
LAB_0009bf28:
        iVar4 = MakeNewChunk(this);
        if (iVar4 == 0) {
          return 0;
        }
        this_00 = *(Chunk **)(this + 0x14);
      }
      else {
        this_00 = pCVar8;
        if (pCVar8[5] == (Chunk)0x0) {
          this_00 = pCVar8 + 8;
          uVar5 = ((int)pCVar3 - (int)this_00 & 0x3fU) >> 3;
          pCVar6 = this_00;
          if (uVar5 == 0) goto LAB_0009bec0;
          pCVar6 = pCVar8 + 0x10;
          if (pCVar8[0xd] == (Chunk)0x0) {
            if (uVar5 == 1) goto LAB_0009bec0;
            pCVar7 = pCVar6;
            if ((uVar5 == 2) ||
               (((uVar5 == 3 ||
                 (((uVar5 == 4 ||
                   (((uVar5 == 5 ||
                     (((uVar5 == 6 ||
                       (pCVar7 = pCVar8 + 0x18, this_00 = pCVar6, pCVar8[0x15] == (Chunk)0x0)) &&
                      (pCVar6 = pCVar7 + 8, this_00 = pCVar7, pCVar7[5] == (Chunk)0x0)))) &&
                    (pCVar7 = pCVar6 + 8, this_00 = pCVar6, pCVar6[5] == (Chunk)0x0)))) &&
                  (pCVar6 = pCVar7 + 8, this_00 = pCVar7, pCVar7[5] == (Chunk)0x0)))) &&
                (pCVar7 = pCVar6 + 8, this_00 = pCVar6, pCVar6[5] == (Chunk)0x0)))) {
              CVar1 = pCVar7[5];
              pCVar6 = pCVar7 + 8;
              while (this_00 = pCVar7, CVar1 == (Chunk)0x0) {
LAB_0009bec0:
                if (pCVar3 == pCVar6) goto LAB_0009bf28;
                this_00 = pCVar6;
                if (((((pCVar6[5] != (Chunk)0x0) ||
                      (this_00 = pCVar6 + 8, pCVar6[0xd] != (Chunk)0x0)) ||
                     ((this_00 = pCVar6 + 0x10, pCVar6[0x15] != (Chunk)0x0 ||
                      ((this_00 = pCVar6 + 0x18, pCVar6[0x1d] != (Chunk)0x0 ||
                       (this_00 = pCVar6 + 0x20, pCVar6[0x25] != (Chunk)0x0)))))) ||
                    (this_00 = pCVar6 + 0x28, pCVar6[0x2d] != (Chunk)0x0)) ||
                   (pCVar7 = pCVar6 + 0x38, this_00 = pCVar6 + 0x30, pCVar6[0x35] != (Chunk)0x0))
                break;
                CVar1 = pCVar6[0x3d];
                pCVar6 = pCVar6 + 0x40;
              }
            }
          }
        }
        *(Chunk **)(this + 0x14) = this_00;
      }
    }
    else {
      *(Chunk **)(this + 0x14) = this_00;
      *(undefined4 *)(this + 0x1c) = 0;
    }
  }
  else if (this_00 == *(Chunk **)(this + 0x1c)) {
    *(undefined4 *)(this + 0x1c) = 0;
  }
  uVar2 = Chunk::Allocate(this_00,*(uint *)this);
  return uVar2;
}



/* 0x0008bf3c Loki::SmallObjAllocator::Allocate */

/* Loki::SmallObjAllocator::Allocate(unsigned int, bool) */

int __thiscall Loki::SmallObjAllocator::Allocate(SmallObjAllocator *this,uint param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  FixedAllocator *this_00;
  
  if (*(uint *)(this + 4) < param_1) {
    iVar1 = DefaultAllocator(param_1,param_2);
  }
  else {
    if (param_1 == 0) {
      param_1 = 1;
    }
    iVar1 = __udivsi3(*(int *)(this + 8) + -1 + param_1,*(int *)(this + 8));
    this_00 = (FixedAllocator *)(*(int *)this + (iVar1 + -1) * 0x20);
    iVar1 = FixedAllocator::Allocate(this_00);
    if ((iVar1 == 0) && (iVar2 = TrimExcessMemory(this), iVar2 != 0)) {
      iVar1 = FixedAllocator::Allocate(this_00);
    }
  }
  return iVar1;
}



/* 0x0008c8ac md5_init */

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



/* 0x0008c8d4 md5_append */

void md5_append(uint *param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *__src;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  size_t __n;
  
  uVar1 = (*param_1 & 0x1ff) >> 3;
  if ((int)param_3 < 1) {
    return;
  }
  uVar3 = param_3 * 8 + *param_1;
  uVar2 = ((int)param_3 >> 0x1d) + param_1[1];
  param_1[1] = uVar2;
  *param_1 = uVar3;
  if (uVar3 < param_3 * 8) {
    param_1[1] = uVar2 + 1;
  }
  if (uVar1 != 0) {
    iVar6 = uVar1 + param_3;
    __n = param_3;
    if (0x40 < iVar6) {
      __n = 0x40 - uVar1;
      iVar6 = 0x40;
    }
    memcpy((void *)((int)param_1 + uVar1 + 0x18),param_2,__n);
    if (iVar6 < 0x40) {
      return;
    }
    param_3 = param_3 - __n;
    param_2 = (void *)((int)param_2 + __n);
    FUN_0009bf8c(param_1,param_1 + 6);
  }
  if ((int)param_3 < 0x40) {
    __src = param_2;
    goto LAB_0009ca32;
  }
  uVar1 = param_3 - 0x40 >> 6;
  iVar6 = (uVar1 + 1) * 0x40;
  __src = (void *)((int)param_2 + iVar6);
  pvVar4 = (void *)((int)param_2 + 0x40);
  uVar2 = (iVar6 - 0x40U & 0x1ff) >> 6;
  FUN_0009bf8c(param_1,param_2);
  if (pvVar4 != __src) {
    pvVar5 = pvVar4;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_0009bf8c(param_1,pvVar4);
                  pvVar4 = (void *)((int)param_2 + 0x80);
                }
                FUN_0009bf8c(param_1,pvVar4);
                pvVar4 = (void *)((int)pvVar4 + 0x40);
              }
              FUN_0009bf8c(param_1,pvVar4);
              pvVar4 = (void *)((int)pvVar4 + 0x40);
            }
            FUN_0009bf8c(param_1,pvVar4);
            pvVar4 = (void *)((int)pvVar4 + 0x40);
          }
          FUN_0009bf8c(param_1,pvVar4);
          pvVar4 = (void *)((int)pvVar4 + 0x40);
        }
        FUN_0009bf8c(param_1,pvVar4);
        pvVar4 = (void *)((int)pvVar4 + 0x40);
      }
      pvVar5 = (void *)((int)pvVar4 + 0x40);
      FUN_0009bf8c(param_1,pvVar4);
      if (pvVar5 == __src) goto LAB_0009ca2c;
    }
    do {
      FUN_0009bf8c(param_1,pvVar5);
      FUN_0009bf8c(param_1,(int)pvVar5 + 0x40);
      FUN_0009bf8c(param_1,(int)pvVar5 + 0x80);
      FUN_0009bf8c(param_1,(int)pvVar5 + 0xc0);
      FUN_0009bf8c(param_1,(int)pvVar5 + 0x100);
      FUN_0009bf8c(param_1,(int)pvVar5 + 0x140);
      FUN_0009bf8c(param_1,(int)pvVar5 + 0x180);
      FUN_0009bf8c(param_1,(int)pvVar5 + 0x1c0);
      pvVar5 = (void *)((int)pvVar5 + 0x200);
    } while (pvVar5 != __src);
  }
LAB_0009ca2c:
  param_3 = (param_3 - 0x40) + uVar1 * -0x40;
LAB_0009ca32:
  if (param_3 != 0) {
    memcpy(param_1 + 6,__src,param_3);
  }
  return;
}



/* 0x0008ca4c md5_finish */

void md5_finish(uint *param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  int local_1c;
  
  uVar2 = *param_1;
  local_1c = __stack_chk_guard;
  local_23 = (undefined1)(uVar2 >> 8);
  uVar1 = param_1[1];
  local_22 = (undefined1)(uVar2 >> 0x10);
  local_24 = (undefined1)uVar2;
  local_21 = (undefined1)(uVar2 >> 0x18);
  local_1f = (undefined1)(uVar1 >> 8);
  local_1e = (undefined1)(uVar1 >> 0x10);
  local_20 = (undefined1)uVar1;
  local_1d = (undefined1)(uVar1 >> 0x18);
  md5_append(param_1,&DAT_00220540,(0x37 - (uVar2 >> 3) & 0x3f) + 1);
  md5_append(param_1,&local_24,8);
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
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0008fc18 parsexml */

undefined4 parsexml(byte *param_1,code *param_2,code *param_3,code *param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  void *__ptr;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  bool bVar10;
  
  bVar4 = *param_1;
  iVar2 = 2;
  pbVar7 = param_1;
joined_r0x0009fc4c:
  if (bVar4 == 0) {
    return 1;
  }
  pbVar9 = pbVar7 + 1;
  if (bVar4 != 0x3c) {
    if ((bVar4 != 0x3e) || (iVar2 != 1)) goto LAB_0009fc5e;
    *pbVar7 = 0;
    __ptr = malloc(0x400);
    if (*param_1 != 0) {
      iVar2 = (uint)*param_1 << 0x18;
      uVar3 = iVar2 >> 0x18;
      if (uVar3 == 0xffffffff) {
LAB_0009fcd8:
        bVar1 = true;
        bVar10 = false;
      }
      else {
        if ((int)((uint)*(byte *)(_ctype_ + (uVar3 & 0xff) + 1) << 0x1c) < 0) {
          do {
            param_1 = param_1 + 1;
            if (*param_1 == 0) goto LAB_0009fecc;
            iVar2 = (uint)*param_1 * 0x1000000;
            uVar3 = iVar2 >> 0x18;
            if (uVar3 == 0xffffffff) goto LAB_0009fcd8;
          } while ((*(byte *)(_ctype_ + (uVar3 & 0xff) + 1) & 8) != 0);
        }
        if (uVar3 != 0x2f) goto LAB_0009fcd8;
        pbVar7 = param_1 + 1;
        param_1 = param_1 + 1;
        iVar2 = (uint)*pbVar7 << 0x18;
        bVar1 = false;
        bVar10 = true;
        uVar3 = iVar2 >> 0x18;
      }
      if ((uVar3 == 0 || uVar3 == 0x3f) || (uVar3 == 0x21)) goto LAB_0009fecc;
      pbVar7 = param_1;
      while ((iVar2 >> 0x18 == 0xffffffff ||
             ((*(byte *)(_ctype_ + (iVar2 >> 0x18 & 0xffU) + 1) & 8) == 0))) {
        bVar4 = pbVar7[1];
        if (bVar4 == 0) goto LAB_0009fd30;
        iVar2 = (uint)bVar4 << 0x18;
        pbVar7 = pbVar7 + 1;
      }
      *pbVar7 = 0;
LAB_0009fd30:
      pbVar7 = pbVar7 + 1;
      if (bVar10) {
        bVar10 = param_3 != (code *)0x0;
      }
      else {
        bVar4 = *pbVar7;
        puVar8 = (undefined4 *)((int)__ptr + 4);
        bVar10 = false;
        if (bVar4 != 0) {
          iVar2 = 0;
          do {
            iVar6 = (uint)bVar4 << 0x18;
            if (iVar6 >> 0x18 != 0xffffffff) {
              bVar4 = *(byte *)(_ctype_ + (iVar6 >> 0x18 & 0xffU) + 1);
              while ((bVar4 & 8) != 0) {
                pbVar7 = pbVar7 + 1;
                if (*pbVar7 == 0) goto LAB_0009fea6;
                iVar6 = (uint)*pbVar7 << 0x18;
                if (iVar6 >> 0x18 == 0xffffffff) break;
                bVar4 = *(byte *)(_ctype_ + (iVar6 >> 0x18 & 0xffU) + 1);
              }
            }
            if (iVar6 >> 0x18 == 0x2f) {
              iVar2 = iVar2 * 4;
              bVar10 = param_3 != (code *)0x0;
              iVar6 = iVar2 + 4;
              goto LAB_0009feb0;
            }
            puVar8[-1] = pbVar7;
            bVar4 = *pbVar7;
            while( true ) {
              if (bVar4 == 0) goto LAB_0009fee2;
              if (((bVar4 != 0xff) && ((*(byte *)(_ctype_ + (uint)bVar4 + 1) & 8) != 0)) ||
                 (bVar4 == 0x3d)) break;
              pbVar7 = pbVar7 + 1;
              bVar4 = *pbVar7;
            }
            bVar4 = pbVar7[1];
            *pbVar7 = 0;
            pbVar7 = pbVar7 + 1;
            if ((bVar4 != 0) && (bVar4 != 0x22)) {
              do {
                pbVar7 = pbVar7 + 1;
                bVar4 = *pbVar7;
                if (bVar4 == 0x22) break;
              } while (bVar4 != 0);
            }
            if (bVar4 == 0) {
LAB_0009fee2:
              iVar2 = (iVar2 + 1) * 4;
              iVar6 = iVar2 + 4;
              goto LAB_0009feb0;
            }
            pbVar5 = pbVar7 + 1;
            *puVar8 = pbVar5;
            bVar4 = pbVar7[1];
            iVar2 = iVar2 + 2;
            if ((bVar4 != 0) && (bVar4 != 0x22)) {
              do {
                pbVar5 = pbVar5 + 1;
                bVar4 = *pbVar5;
                if (bVar4 == 0x22) break;
              } while (bVar4 != 0);
            }
            if (bVar4 == 0) {
LAB_0009fea6:
              iVar2 = iVar2 * 4;
              iVar6 = iVar2 + 4;
              goto LAB_0009feb0;
            }
            pbVar7 = pbVar5 + 1;
            *pbVar5 = 0;
            bVar4 = pbVar5[1];
            if (bVar4 == 0) goto LAB_0009fea6;
            if (iVar2 == 0x100) goto LAB_0009ff3c;
            puVar8 = puVar8 + 2;
          } while( true );
        }
      }
      iVar6 = 4;
      iVar2 = 0;
      goto LAB_0009feb0;
    }
    goto LAB_0009fecc;
  }
  if (iVar2 == 2) {
    *pbVar7 = 0;
    uVar3 = (uint)*param_1;
    if (uVar3 != 0) {
      if ((uVar3 != 0xff) && ((int)((uint)*(byte *)(_ctype_ + uVar3 + 1) << 0x1c) < 0)) {
        do {
          param_1 = param_1 + 1;
          bVar4 = *param_1;
          if (bVar4 == 0) goto LAB_0009feda;
        } while ((bVar4 != 0xff) && ((*(byte *)(_ctype_ + (uint)bVar4 + 1) & 8) != 0));
      }
      if (param_4 != (code *)0x0) {
        (*param_4)(param_5,param_1);
        iVar2 = 1;
        param_1 = pbVar9;
        goto LAB_0009fc5e;
      }
    }
LAB_0009feda:
    iVar2 = 1;
    param_1 = pbVar9;
  }
  goto LAB_0009fc5e;
LAB_0009ff3c:
  iVar6 = 0x404;
  iVar2 = 0x400;
LAB_0009feb0:
  *(undefined4 *)((int)__ptr + iVar2) = 0;
  *(undefined4 *)((int)__ptr + iVar6) = 0;
  if ((bVar1) && (param_2 != (code *)0x0)) {
    (*param_2)(param_5,param_1,__ptr);
  }
  if (bVar10) {
    (*param_3)(param_5,param_1);
  }
LAB_0009fecc:
  free(__ptr);
  iVar2 = 2;
  param_1 = pbVar9;
LAB_0009fc5e:
  bVar4 = *pbVar9;
  pbVar7 = pbVar9;
  goto joined_r0x0009fc4c;
}



/* 0x0008ff5c svgParse */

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
    __s[3] = 0x3f800000;
    __s[8] = 0x3f800000;
    __s[9] = 0x3f800000;
    __s[10] = 0x3f800000;
    *(undefined1 *)(__s + 0xb) = 0;
    *(undefined1 *)((int)__s + 0x2d) = 0;
    *(undefined1 *)((int)__s + 0x2e) = 1;
    __s[0xa06] = 0x3f800000;
    parsexml(param_1,0x9e499,&LAB_0009cd9c_1,&DAT_0009cb05,__s);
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



/* 0x0008fffc svgParseFromFile */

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



/* 0x0009005c svgDelete */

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



/* 0x00090080 IceCore::RadixSort3::RadixSort3 */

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



/* 0x00090098 IceCore::RadixSort3::~RadixSort3 */

/* IceCore::RadixSort3::~RadixSort3() */

RadixSort3 * __thiscall IceCore::RadixSort3::~RadixSort3(RadixSort3 *this)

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
  return this;
}



/* 0x000900c4 IceCore::RadixSort3::Resize */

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
    if (pvVar1 == (void *)0x0) {
      bVar2 = false;
    }
    else {
      pvVar1 = malloc(param_1 * 4);
      *(void **)(this + 8) = pvVar1;
      bVar2 = pvVar1 != (void *)0x0;
    }
  }
  return bVar2;
}



/* 0x0009010c IceCore::RadixSort3::Sort */

/* IceCore::RadixSort3::Sort(unsigned int const*, unsigned int, IceCore::RadixSort3::RadixHint) */

RadixSort3 * __thiscall
IceCore::RadixSort3::Sort(RadixSort3 *this,RadixSort3 *param_1,RadixSort3 *param_2,uint param_4)

{
  int iVar1;
  RadixSort3 *pRVar2;
  int *piVar3;
  RadixSort3 *pRVar4;
  RadixSort3 *extraout_r1;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  RadixSort3 *__s;
  RadixSort3 *pRVar8;
  RadixSort3 *pRVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  RadixSort3 *pRVar15;
  int iVar16;
  RadixSort3 *pRVar17;
  RadixSort3 *pRVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  RadixSort3 *unaff_r9;
  RadixSort3 *unaff_r10;
  RadixSort3 *pRVar23;
  undefined8 uVar24;
  int aiStack_8028 [512];
  int iStack_7828;
  int aiStack_7824 [510];
  int iStack_702c;
  int aiStack_7028 [1024];
  RadixSort3 aRStack_6028 [8192];
  RadixSort3 aRStack_4028 [8192];
  RadixSort3 aRStack_2028 [8196];
  
  if ((int)param_2 < 1) {
    return this;
  }
  if (param_1 == (RadixSort3 *)0x0) {
    return this;
  }
  uVar10 = *(uint *)this;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  if (param_2 != (RadixSort3 *)(uVar10 & 0x7fffffff)) {
    if ((RadixSort3 *)(uVar10 & 0x7fffffff) < param_2) {
      Resize(this,(uint)param_2);
    }
    uVar10 = (uint)param_2 | 0x80000000;
    *(uint *)this = uVar10;
  }
  if (param_4 == 1) {
    pRVar15 = aRStack_6028;
    memset(pRVar15,0,0x6000);
    pRVar2 = param_1 + (int)param_2 * 4;
    pRVar23 = pRVar2;
    if ((int)uVar10 < 0) goto LAB_000a0ba8;
    piVar3 = *(int **)(this + 4);
    unaff_r9 = *(RadixSort3 **)(param_1 + *piVar3 * 4);
    if (param_1 != pRVar2) {
      piVar5 = piVar3 + 1;
      __s = aRStack_4028;
      pRVar17 = aRStack_2028;
      pRVar9 = param_1;
      pRVar23 = unaff_r9;
      if (((uint)(pRVar2 + (-4 - (int)param_1)) >> 2 & 1) != 0) {
        pRVar9 = param_1 + 4;
        *(int *)(pRVar15 + (*(uint *)param_1 & 0x7ff) * 4) =
             *(int *)(pRVar15 + (*(uint *)param_1 & 0x7ff) * 4) + 1;
        *(int *)(__s + ((*(uint *)param_1 & 0x3fffff) >> 0xb) * 4) =
             *(int *)(__s + ((*(uint *)param_1 & 0x3fffff) >> 0xb) * 4) + 1;
        *(int *)(pRVar17 + (*(uint *)param_1 >> 0x16) * 4) =
             *(int *)(pRVar17 + (*(uint *)param_1 >> 0x16) * 4) + 1;
        iVar20 = *piVar5;
        piVar5 = piVar3 + 2;
        pRVar23 = *(RadixSort3 **)(param_1 + iVar20 * 4);
        if (pRVar23 < unaff_r9) {
LAB_000a0aae:
          pRVar8 = *(RadixSort3 **)param_1;
          goto LAB_000a0ab0;
        }
      }
      pRVar8 = pRVar9;
      unaff_r9 = pRVar23;
      while( true ) {
        pRVar9 = pRVar8 + 4;
        uVar10 = *(uint *)pRVar8;
        *(int *)(pRVar15 + (uVar10 & 0x7ff) * 4) = *(int *)(pRVar15 + (uVar10 & 0x7ff) * 4) + 1;
        *(int *)(__s + ((uVar10 & 0x3fffff) >> 0xb) * 4) =
             *(int *)(__s + ((uVar10 & 0x3fffff) >> 0xb) * 4) + 1;
        *(int *)(pRVar17 + (uVar10 >> 0x16) * 4) = *(int *)(pRVar17 + (uVar10 >> 0x16) * 4) + 1;
        if (pRVar2 == pRVar9) break;
        pRVar18 = *(RadixSort3 **)(param_1 + *piVar5 * 4);
        if (pRVar18 < pRVar23) goto LAB_000a0aae;
        pRVar9 = pRVar8 + 8;
        uVar10 = *(uint *)(pRVar8 + 4);
        iVar20 = piVar5[1];
        *(int *)(pRVar15 + (uVar10 & 0x7ff) * 4) = *(int *)(pRVar15 + (uVar10 & 0x7ff) * 4) + 1;
        unaff_r9 = __s + ((uVar10 & 0x3fffff) >> 0xb) * 4;
        *(int *)unaff_r9 = *(int *)unaff_r9 + 1;
        *(int *)(pRVar17 + (uVar10 >> 0x16) * 4) = *(int *)(pRVar17 + (uVar10 >> 0x16) * 4) + 1;
        pRVar23 = *(RadixSort3 **)(param_1 + iVar20 * 4);
        piVar5 = piVar5 + 2;
        if (pRVar23 < pRVar18) goto LAB_000a0aae;
        pRVar8 = pRVar9;
      }
    }
LAB_000a0234:
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    return this;
  }
  __s = aRStack_6028;
  memset(__s,0,0x6000);
  unaff_r10 = param_1 + (int)param_2 * 4;
  if ((int)uVar10 < 0) {
    uVar10 = *(uint *)param_1;
    if (param_1 == unaff_r10) {
LAB_000a08d2:
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
      uVar10 = (uint)(param_2 + -1) & 7;
      **(undefined4 **)(this + 4) = 0;
      pRVar15 = (RadixSort3 *)0x1;
      if (param_2 < (RadixSort3 *)0x2) {
        return this;
      }
      if (uVar10 != 0) {
        if (uVar10 != 1) {
          if (uVar10 != 2) {
            if (uVar10 != 3) {
              if (uVar10 != 4) {
                if (uVar10 != 5) {
                  if (uVar10 != 6) {
                    *(undefined4 *)(*(int *)(this + 4) + 4) = 1;
                    pRVar15 = (RadixSort3 *)0x2;
                  }
                  *(RadixSort3 **)((int)pRVar15 * 4 + *(int *)(this + 4)) = pRVar15;
                  pRVar15 = pRVar15 + 1;
                }
                *(RadixSort3 **)((int)pRVar15 * 4 + *(int *)(this + 4)) = pRVar15;
                pRVar15 = pRVar15 + 1;
              }
              *(RadixSort3 **)((int)pRVar15 * 4 + *(int *)(this + 4)) = pRVar15;
              pRVar15 = pRVar15 + 1;
            }
            *(RadixSort3 **)((int)pRVar15 * 4 + *(int *)(this + 4)) = pRVar15;
            pRVar15 = pRVar15 + 1;
          }
          *(RadixSort3 **)((int)pRVar15 * 4 + *(int *)(this + 4)) = pRVar15;
          pRVar15 = pRVar15 + 1;
        }
        *(RadixSort3 **)((int)pRVar15 * 4 + *(int *)(this + 4)) = pRVar15;
        pRVar15 = pRVar15 + 1;
        if (param_2 <= pRVar15) {
          return this;
        }
      }
      do {
        *(RadixSort3 **)((int)pRVar15 * 4 + *(int *)(this + 4)) = pRVar15;
        *(RadixSort3 **)((int)(pRVar15 + 1) * 4 + *(int *)(this + 4)) = pRVar15 + 1;
        *(RadixSort3 **)((int)(pRVar15 + 2) * 4 + *(int *)(this + 4)) = pRVar15 + 2;
        *(RadixSort3 **)((int)(pRVar15 + 3) * 4 + *(int *)(this + 4)) = pRVar15 + 3;
        *(RadixSort3 **)((int)(pRVar15 + 4) * 4 + *(int *)(this + 4)) = pRVar15 + 4;
        *(RadixSort3 **)((int)(pRVar15 + 5) * 4 + *(int *)(this + 4)) = pRVar15 + 5;
        pRVar2 = pRVar15 + 7;
        *(RadixSort3 **)((int)(pRVar15 + 6) * 4 + *(int *)(this + 4)) = pRVar15 + 6;
        pRVar15 = pRVar15 + 8;
        *(RadixSort3 **)((int)pRVar2 * 4 + *(int *)(this + 4)) = pRVar2;
      } while (pRVar15 < param_2);
      return this;
    }
    pRVar23 = aRStack_2028;
    pRVar15 = param_1;
    uVar14 = uVar10;
    if (((int)unaff_r10 - (int)param_1) * 0x20000000 < 0) {
LAB_000a0836:
      do {
        uVar10 = *(uint *)pRVar15;
        *(int *)(__s + (uVar10 & 0x7ff) * 4) = *(int *)(__s + (uVar10 & 0x7ff) * 4) + 1;
        pRVar2 = aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4;
        *(int *)pRVar2 = *(int *)pRVar2 + 1;
        iVar20 = *(int *)(pRVar23 + (uVar10 >> 0x16) * 4) + 1;
        uVar24 = CONCAT44(aRStack_4028,iVar20);
        *(int *)(pRVar23 + (uVar10 >> 0x16) * 4) = iVar20;
        if (unaff_r10 == pRVar15 + 4) goto LAB_000a08d2;
        iVar20 = *(int *)(pRVar15 + 4);
        if (iVar20 < (int)uVar14) break;
        uVar10 = *(uint *)(pRVar15 + 4);
        *(int *)(__s + (uVar10 & 0x7ff) * 4) = *(int *)(__s + (uVar10 & 0x7ff) * 4) + 1;
        pRVar2 = aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4;
        *(int *)pRVar2 = *(int *)pRVar2 + 1;
        uVar14 = *(uint *)(pRVar15 + 8);
        iVar16 = *(int *)(pRVar23 + (uVar10 >> 0x16) * 4) + 1;
        uVar24 = CONCAT44(aRStack_4028,iVar16);
        *(int *)(pRVar23 + (uVar10 >> 0x16) * 4) = iVar16;
        pRVar15 = pRVar15 + 8;
      } while (iVar20 <= (int)uVar14);
      do {
        pRVar2 = (RadixSort3 *)FUN_000a02a2((int)uVar24,pRVar23,(int)((ulonglong)uVar24 >> 0x20));
        pRVar15 = __s;
        pRVar23 = this;
LAB_000a0ba8:
        pRVar8 = *(RadixSort3 **)param_1;
        if (param_1 == pRVar2) {
LAB_000a0c6a:
          *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
          uVar10 = (uint)(param_2 + -1) & 7;
          **(undefined4 **)(this + 4) = 0;
          pRVar2 = (RadixSort3 *)0x1;
          if (param_2 < (RadixSort3 *)0x2) {
            FUN_000a023a();
          }
          if (uVar10 != 0) {
            if (uVar10 != 1) {
              if (uVar10 != 2) {
                if (uVar10 != 3) {
                  if (uVar10 != 4) {
                    if (uVar10 != 5) {
                      if (uVar10 != 6) {
                        *(RadixSort3 **)(*(int *)(this + 4) + 4) = pRVar2;
                        pRVar2 = (RadixSort3 *)0x2;
                      }
                      *(RadixSort3 **)((int)pRVar2 * 4 + *(int *)(this + 4)) = pRVar2;
                      pRVar2 = pRVar2 + 1;
                    }
                    *(RadixSort3 **)((int)pRVar2 * 4 + *(int *)(this + 4)) = pRVar2;
                    pRVar2 = pRVar2 + 1;
                  }
                  *(RadixSort3 **)((int)pRVar2 * 4 + *(int *)(this + 4)) = pRVar2;
                  pRVar2 = pRVar2 + 1;
                }
                *(RadixSort3 **)((int)pRVar2 * 4 + *(int *)(this + 4)) = pRVar2;
                pRVar2 = pRVar2 + 1;
              }
              *(RadixSort3 **)((int)pRVar2 * 4 + *(int *)(this + 4)) = pRVar2;
              pRVar2 = pRVar2 + 1;
            }
            *(RadixSort3 **)((int)pRVar2 * 4 + *(int *)(this + 4)) = pRVar2;
            pRVar2 = pRVar2 + 1;
            if (param_2 <= pRVar2) {
              FUN_000a023a();
            }
          }
          do {
            *(RadixSort3 **)((int)pRVar2 * 4 + *(int *)(this + 4)) = pRVar2;
            *(RadixSort3 **)((int)(pRVar2 + 1) * 4 + *(int *)(this + 4)) = pRVar2 + 1;
            *(RadixSort3 **)((int)(pRVar2 + 2) * 4 + *(int *)(this + 4)) = pRVar2 + 2;
            *(RadixSort3 **)((int)(pRVar2 + 3) * 4 + *(int *)(this + 4)) = pRVar2 + 3;
            *(RadixSort3 **)((int)(pRVar2 + 4) * 4 + *(int *)(this + 4)) = pRVar2 + 4;
            *(RadixSort3 **)((int)(pRVar2 + 5) * 4 + *(int *)(this + 4)) = pRVar2 + 5;
            pRVar15 = *(RadixSort3 **)(this + 4);
            pRVar17 = pRVar2 + 7;
            *(RadixSort3 **)(pRVar15 + (int)(pRVar2 + 6) * 4) = pRVar2 + 6;
            pRVar23 = *(RadixSort3 **)(this + 4);
            pRVar2 = pRVar2 + 8;
            *(RadixSort3 **)(pRVar23 + (int)pRVar17 * 4) = pRVar17;
          } while (pRVar2 < param_2);
          __s = param_2;
          FUN_000a023a();
          pRVar17 = extraout_r1;
          param_1 = unaff_r9;
          this = unaff_r10;
LAB_000a0d30:
          pRVar9 = pRVar2;
          unaff_r9 = param_1;
        }
        else {
          __s = aRStack_4028;
          pRVar17 = aRStack_2028;
          pRVar9 = param_1;
          pRVar18 = pRVar8;
          if ((param_4 & (uint)(pRVar2 + (-4 - (int)param_1)) >> 2) == 0) {
LAB_000a0c3c:
            do {
              pRVar2 = pRVar9 + 4;
              *(int *)(pRVar15 + ((uint)pRVar18 & 0x7ff) * 4) =
                   *(int *)(pRVar15 + ((uint)pRVar18 & 0x7ff) * 4) + 1;
              *(int *)(__s + (((uint)pRVar18 & 0x3fffff) >> 0xb) * 4) =
                   *(int *)(__s + (((uint)pRVar18 & 0x3fffff) >> 0xb) * 4) + 1;
              *(int *)(pRVar17 + ((uint)pRVar18 >> 0x16) * 4) =
                   *(int *)(pRVar17 + ((uint)pRVar18 >> 0x16) * 4) + 1;
              unaff_r9 = param_1;
              unaff_r10 = this;
              if (pRVar23 == pRVar2) goto LAB_000a0c6a;
              pRVar4 = *(RadixSort3 **)pRVar2;
              if (pRVar4 < pRVar18) break;
              pRVar2 = pRVar9 + 8;
              *(int *)(pRVar15 + ((uint)pRVar4 & 0x7ff) * 4) =
                   *(int *)(pRVar15 + ((uint)pRVar4 & 0x7ff) * 4) + 1;
              *(int *)(__s + (((uint)pRVar4 & 0x3fffff) >> 0xb) * 4) =
                   *(int *)(__s + (((uint)pRVar4 & 0x3fffff) >> 0xb) * 4) + 1;
              *(int *)(pRVar17 + ((uint)pRVar4 >> 0x16) * 4) =
                   *(int *)(pRVar17 + ((uint)pRVar4 >> 0x16) * 4) + 1;
              pRVar9 = pRVar2;
              pRVar18 = *(RadixSort3 **)pRVar2;
            } while (pRVar4 <= *(RadixSort3 **)pRVar2);
            goto LAB_000a0d30;
          }
          pRVar9 = param_1 + 4;
          *(int *)(pRVar15 + ((uint)pRVar8 & 0x7ff) * 4) =
               *(int *)(pRVar15 + ((uint)pRVar8 & 0x7ff) * 4) + 1;
          *(int *)(__s + (((uint)pRVar8 & 0x3fffff) >> 0xb) * 4) =
               *(int *)(__s + (((uint)pRVar8 & 0x3fffff) >> 0xb) * 4) + 1;
          *(int *)(pRVar17 + ((uint)pRVar8 >> 0x16) * 4) =
               *(int *)(pRVar17 + ((uint)pRVar8 >> 0x16) * 4) + 1;
          pRVar18 = *(RadixSort3 **)pRVar9;
          if (pRVar8 <= pRVar18) goto LAB_000a0c3c;
        }
        pRVar2 = pRVar23;
LAB_000a0ab0:
        uVar10 = *(uint *)pRVar9;
        pRVar23 = pRVar9 + 4;
        *(int *)(pRVar15 + (uVar10 & 0x7ff) * 4) = *(int *)(pRVar15 + (uVar10 & 0x7ff) * 4) + 1;
        *(int *)(__s + ((uVar10 & 0x3fffff) >> 0xb) * 4) =
             *(int *)(__s + ((uVar10 & 0x3fffff) >> 0xb) * 4) + 1;
        *(int *)(pRVar17 + (uVar10 >> 0x16) * 4) = *(int *)(pRVar17 + (uVar10 >> 0x16) * 4) + 1;
        if (pRVar2 == pRVar23) goto code_r0x000a0374;
        if (((uint)(pRVar2 + (-4 - (int)pRVar9)) & 7) >> 2 != 0) {
          unaff_r9 = *(RadixSort3 **)pRVar23;
          pRVar23 = pRVar9 + 8;
          *(int *)(pRVar15 + ((uint)unaff_r9 & 0x7ff) * 4) =
               *(int *)(pRVar15 + ((uint)unaff_r9 & 0x7ff) * 4) + 1;
          *(int *)(__s + (((uint)unaff_r9 & 0x3fffff) >> 0xb) * 4) =
               *(int *)(__s + (((uint)unaff_r9 & 0x3fffff) >> 0xb) * 4) + 1;
          *(int *)(pRVar17 + ((uint)unaff_r9 >> 0x16) * 4) =
               *(int *)(pRVar17 + ((uint)unaff_r9 >> 0x16) * 4) + 1;
          if (pRVar2 == pRVar23) goto code_r0x000a0374;
        }
        do {
          uVar14 = *(uint *)pRVar23;
          uVar10 = *(uint *)(pRVar23 + 4);
          *(int *)(pRVar15 + (uVar14 & 0x7ff) * 4) = *(int *)(pRVar15 + (uVar14 & 0x7ff) * 4) + 1;
          *(int *)(__s + ((uVar14 & 0x3fffff) >> 0xb) * 4) =
               *(int *)(__s + ((uVar14 & 0x3fffff) >> 0xb) * 4) + 1;
          *(int *)(pRVar17 + (uVar14 >> 0x16) * 4) = *(int *)(pRVar17 + (uVar14 >> 0x16) * 4) + 1;
          *(int *)(pRVar15 + (uVar10 & 0x7ff) * 4) = *(int *)(pRVar15 + (uVar10 & 0x7ff) * 4) + 1;
          pRVar23 = pRVar23 + 8;
          *(int *)(__s + ((uVar10 & 0x3fffff) >> 0xb) * 4) =
               *(int *)(__s + ((uVar10 & 0x3fffff) >> 0xb) * 4) + 1;
          *(int *)(pRVar17 + (uVar10 >> 0x16) * 4) = *(int *)(pRVar17 + (uVar10 >> 0x16) * 4) + 1;
        } while (pRVar2 != pRVar23);
        uVar24 = FUN_000a0374(pRVar8);
        pRVar23 = param_1;
        unaff_r10 = this;
        this = pRVar2;
        param_1 = pRVar8;
      } while( true );
    }
    pRVar15 = param_1 + 4;
    *(int *)(__s + (uVar10 & 0x7ff) * 4) = *(int *)(__s + (uVar10 & 0x7ff) * 4) + 1;
    pRVar2 = aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4;
    *(int *)pRVar2 = *(int *)pRVar2 + 1;
    *(int *)(pRVar23 + (uVar10 >> 0x16) * 4) = *(int *)(pRVar23 + (uVar10 >> 0x16) * 4) + 1;
    uVar14 = *(uint *)pRVar15;
    if ((int)uVar10 <= (int)uVar14) goto LAB_000a0836;
  }
  else {
    piVar3 = *(int **)(this + 4);
    iVar20 = *(int *)(param_1 + *piVar3 * 4);
    if (param_1 == unaff_r10) goto LAB_000a0234;
    piVar5 = piVar3 + 1;
    if (((int)unaff_r10 - (int)param_1) * 0x20000000 < 0) {
      pRVar2 = param_1;
      iVar16 = iVar20;
    }
    else {
      pRVar15 = param_1 + 4;
      *(int *)(__s + (*(uint *)param_1 & 0x7ff) * 4) =
           *(int *)(__s + (*(uint *)param_1 & 0x7ff) * 4) + 1;
      *(int *)(aRStack_4028 + ((*(uint *)param_1 & 0x3fffff) >> 0xb) * 4) =
           *(int *)(aRStack_4028 + ((*(uint *)param_1 & 0x3fffff) >> 0xb) * 4) + 1;
      *(int *)(aRStack_2028 + (*(uint *)param_1 >> 0x16) * 4) =
           *(int *)(aRStack_2028 + (*(uint *)param_1 >> 0x16) * 4) + 1;
      iVar16 = *piVar5;
      piVar5 = piVar3 + 2;
      iVar16 = *(int *)(param_1 + iVar16 * 4);
      if (iVar16 < iVar20) goto code_r0x000a02a2;
      pRVar2 = pRVar15;
    }
    do {
      pRVar15 = pRVar2 + 4;
      uVar10 = *(uint *)pRVar2;
      *(int *)(__s + (uVar10 & 0x7ff) * 4) = *(int *)(__s + (uVar10 & 0x7ff) * 4) + 1;
      *(int *)(aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4) =
           *(int *)(aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4) + 1;
      *(int *)(aRStack_2028 + (uVar10 >> 0x16) * 4) =
           *(int *)(aRStack_2028 + (uVar10 >> 0x16) * 4) + 1;
      if (unaff_r10 == pRVar15) goto LAB_000a0234;
      iVar20 = *(int *)(param_1 + *piVar5 * 4);
      if (iVar20 < iVar16) break;
      pRVar15 = pRVar2 + 8;
      uVar10 = *(uint *)(pRVar2 + 4);
      iVar16 = piVar5[1];
      *(int *)(__s + (uVar10 & 0x7ff) * 4) = *(int *)(__s + (uVar10 & 0x7ff) * 4) + 1;
      *(int *)(aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4) =
           *(int *)(aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4) + 1;
      *(int *)(aRStack_2028 + (uVar10 >> 0x16) * 4) =
           *(int *)(aRStack_2028 + (uVar10 >> 0x16) * 4) + 1;
      iVar16 = *(int *)(param_1 + iVar16 * 4);
      piVar5 = piVar5 + 2;
      pRVar2 = pRVar15;
    } while (iVar20 <= iVar16);
  }
code_r0x000a02a2:
  uVar10 = *(uint *)pRVar15;
  pRVar2 = pRVar15 + 4;
  *(int *)(__s + (uVar10 & 0x7ff) * 4) = *(int *)(__s + (uVar10 & 0x7ff) * 4) + 1;
  *(int *)(aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4) =
       *(int *)(aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4) + 1;
  *(int *)(aRStack_2028 + (uVar10 >> 0x16) * 4) = *(int *)(aRStack_2028 + (uVar10 >> 0x16) * 4) + 1;
  if (unaff_r10 != pRVar2) {
    if (((uint)(unaff_r10 + (-4 - (int)pRVar15)) & 7) >> 2 != 0) {
      uVar10 = *(uint *)pRVar2;
      pRVar2 = pRVar15 + 8;
      *(int *)(__s + (uVar10 & 0x7ff) * 4) = *(int *)(__s + (uVar10 & 0x7ff) * 4) + 1;
      *(int *)(aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4) =
           *(int *)(aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4) + 1;
      *(int *)(aRStack_2028 + (uVar10 >> 0x16) * 4) =
           *(int *)(aRStack_2028 + (uVar10 >> 0x16) * 4) + 1;
      if (unaff_r10 == pRVar2) goto LAB_000a0372;
    }
    do {
      uVar14 = *(uint *)pRVar2;
      uVar10 = *(uint *)(pRVar2 + 4);
      *(int *)(__s + (uVar14 & 0x7ff) * 4) = *(int *)(__s + (uVar14 & 0x7ff) * 4) + 1;
      *(int *)(aRStack_4028 + ((uVar14 & 0x3fffff) >> 0xb) * 4) =
           *(int *)(aRStack_4028 + ((uVar14 & 0x3fffff) >> 0xb) * 4) + 1;
      *(int *)(aRStack_2028 + (uVar14 >> 0x16) * 4) =
           *(int *)(aRStack_2028 + (uVar14 >> 0x16) * 4) + 1;
      *(int *)(__s + (uVar10 & 0x7ff) * 4) = *(int *)(__s + (uVar10 & 0x7ff) * 4) + 1;
      pRVar2 = pRVar2 + 8;
      *(int *)(aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4) =
           *(int *)(aRStack_4028 + ((uVar10 & 0x3fffff) >> 0xb) * 4) + 1;
      *(int *)(aRStack_2028 + (uVar10 >> 0x16) * 4) =
           *(int *)(aRStack_2028 + (uVar10 >> 0x16) * 4) + 1;
    } while (unaff_r10 != pRVar2);
  }
LAB_000a0372:
  pRVar8 = *(RadixSort3 **)param_1;
  pRVar15 = __s;
code_r0x000a0374:
  iVar20 = 0;
  do {
    uVar10 = iVar20 * 0xb;
    if (*(RadixSort3 **)(pRVar15 + ((uint)pRVar8 >> (uVar10 & 0xff) & 0x7ff) * 4 + iVar20 * 0x2000)
        != param_2) {
      if ((iVar20 == 2) && (param_4 != 1)) {
        iVar1 = *(int *)(this + 8);
        iStack_7828 = iVar1;
        piVar3 = aiStack_7824;
        pRVar2 = pRVar15 + 0x4800;
        iVar16 = iVar1;
        while( true ) {
          iVar16 = iVar16 + *(int *)pRVar2 * 4;
          *piVar3 = iVar16;
          if (aiStack_7028 == piVar3 + 1) break;
          iVar16 = iVar16 + *(int *)(pRVar2 + 4) * 4;
          iVar19 = iVar16 + *(int *)(pRVar2 + 8) * 4;
          piVar3[1] = iVar16;
          piVar3[2] = iVar19;
          iVar19 = iVar19 + *(int *)(pRVar2 + 0xc) * 4;
          iVar11 = *(int *)(pRVar2 + 0x14);
          iVar16 = iVar19 + *(int *)(pRVar2 + 0x10) * 4;
          iVar21 = *(int *)(pRVar2 + 0x18);
          piVar3[3] = iVar19;
          iVar19 = *(int *)(pRVar2 + 0x1c);
          iVar11 = iVar16 + iVar11 * 4;
          piVar3[4] = iVar16;
          iVar22 = *(int *)(pRVar2 + 0x20);
          iVar21 = iVar11 + iVar21 * 4;
          piVar3[5] = iVar11;
          iVar11 = *(int *)(pRVar2 + 0x24);
          iVar16 = iVar21 + iVar19 * 4;
          piVar3[6] = iVar21;
          iVar19 = iVar16 + iVar22 * 4;
          piVar3[7] = iVar16;
          iVar16 = iVar19 + iVar11 * 4;
          piVar3[8] = iVar19;
          piVar3[9] = iVar16;
          pRVar2 = pRVar2 + 0x28;
          piVar3 = piVar3 + 10;
        }
        aiStack_8028[0] = iStack_702c + *(int *)(pRVar15 + 0x4ffc) * 4;
        iVar16 = 0;
        while( true ) {
          aiStack_8028[0] = aiStack_8028[0] + *(int *)(pRVar15 + iVar16 + 0x4000) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 4) = aiStack_8028[0];
          if (iVar16 == 0x7f8) break;
          aiStack_8028[0] = aiStack_8028[0] + *(int *)(pRVar15 + iVar16 + 0x4004) * 4;
          iVar11 = *(int *)(pRVar15 + iVar16 + 0x4008);
          *(int *)((int)aiStack_8028 + iVar16 + 8) = aiStack_8028[0];
          aiStack_8028[0] = aiStack_8028[0] + iVar11 * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0xc) = aiStack_8028[0];
          aiStack_8028[0] = aiStack_8028[0] + *(int *)(pRVar15 + iVar16 + 0x400c) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x10) = aiStack_8028[0];
          aiStack_8028[0] = aiStack_8028[0] + *(int *)(pRVar15 + iVar16 + 0x4010) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x14) = aiStack_8028[0];
          aiStack_8028[0] = aiStack_8028[0] + *(int *)(pRVar15 + iVar16 + 0x4014) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x18) = aiStack_8028[0];
          aiStack_8028[0] = aiStack_8028[0] + *(int *)(pRVar15 + iVar16 + 0x4018) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x1c) = aiStack_8028[0];
          aiStack_8028[0] = aiStack_8028[0] + *(int *)(pRVar15 + iVar16 + 0x401c) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x20) = aiStack_8028[0];
          aiStack_8028[0] = aiStack_8028[0] + *(int *)(pRVar15 + iVar16 + 0x4020) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x24) = aiStack_8028[0];
          aiStack_8028[0] = aiStack_8028[0] + *(int *)(pRVar15 + iVar16 + 0x4024) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x28) = aiStack_8028[0];
          iVar16 = iVar16 + 0x28;
        }
      }
      else {
        iVar1 = *(int *)(this + 8);
        aiStack_8028[0] = iVar1;
        iVar16 = 0;
        iVar11 = iVar1;
        while( true ) {
          iVar11 = iVar11 + *(int *)(pRVar15 + iVar16 + iVar20 * 0x2000) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 4) = iVar11;
          if (iVar16 + 4 == 0x1ffc) break;
          iVar11 = iVar11 + *(int *)(pRVar15 + iVar16 + 4 + iVar20 * 0x2000) * 4;
          iVar19 = *(int *)(pRVar15 + iVar16 + 8 + iVar20 * 0x2000);
          *(int *)((int)aiStack_8028 + iVar16 + 8) = iVar11;
          iVar11 = iVar11 + iVar19 * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0xc) = iVar11;
          iVar11 = iVar11 + *(int *)(pRVar15 + iVar16 + 0xc + iVar20 * 0x2000) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x10) = iVar11;
          iVar11 = iVar11 + *(int *)(pRVar15 + iVar16 + 0x10 + iVar20 * 0x2000) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x14) = iVar11;
          iVar11 = iVar11 + *(int *)(pRVar15 + iVar16 + 0x14 + iVar20 * 0x2000) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x18) = iVar11;
          iVar11 = iVar11 + *(int *)(pRVar15 + iVar16 + 0x18 + iVar20 * 0x2000) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x1c) = iVar11;
          iVar11 = iVar11 + *(int *)(pRVar15 + iVar16 + 0x1c + iVar20 * 0x2000) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x20) = iVar11;
          iVar11 = iVar11 + *(int *)(pRVar15 + iVar16 + 0x20 + iVar20 * 0x2000) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x24) = iVar11;
          iVar11 = iVar11 + *(int *)(pRVar15 + iVar16 + 0x24 + iVar20 * 0x2000) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x28) = iVar11;
          iVar11 = iVar11 + *(int *)(pRVar15 + iVar16 + 0x28 + iVar20 * 0x2000) * 4;
          *(int *)((int)aiStack_8028 + iVar16 + 0x2c) = iVar11;
          iVar16 = iVar16 + 0x2c;
        }
      }
      if (*(int *)this < 0) {
        uVar13 = (uint)(param_2 + -1) & 3;
        pRVar2 = param_1 + 4;
        uVar14 = *(uint *)param_1 >> (uVar10 & 0xff) & 0x7ff;
        puVar7 = (undefined4 *)aiStack_8028[uVar14];
        aiStack_8028[uVar14] = (int)(puVar7 + 1);
        *puVar7 = 0;
        pRVar23 = (RadixSort3 *)0x1;
        if ((RadixSort3 *)0x1 < param_2) {
          if (uVar13 != 0) {
            if (uVar13 != 1) {
              if (uVar13 != 2) {
                pRVar2 = param_1 + 8;
                uVar14 = *(uint *)(param_1 + 4) >> (uVar10 & 0xff) & 0x7ff;
                puVar7 = (undefined4 *)aiStack_8028[uVar14];
                *puVar7 = 1;
                aiStack_8028[uVar14] = (int)(puVar7 + 1);
                pRVar23 = (RadixSort3 *)0x2;
              }
              uVar14 = *(uint *)pRVar2;
              pRVar2 = pRVar2 + 4;
              uVar14 = uVar14 >> (uVar10 & 0xff) & 0x7ff;
              puVar7 = (undefined4 *)aiStack_8028[uVar14];
              *puVar7 = pRVar23;
              aiStack_8028[uVar14] = (int)(puVar7 + 1);
              pRVar23 = pRVar23 + 1;
            }
            uVar14 = *(uint *)pRVar2;
            pRVar2 = pRVar2 + 4;
            uVar14 = uVar14 >> (uVar10 & 0xff) & 0x7ff;
            puVar7 = (undefined4 *)aiStack_8028[uVar14];
            aiStack_8028[uVar14] = (int)(puVar7 + 1);
            *puVar7 = pRVar23;
            pRVar23 = pRVar23 + 1;
            if (param_2 <= pRVar23) goto LAB_000a0a92;
          }
          do {
            uVar14 = *(uint *)pRVar2 >> (uVar10 & 0xff) & 0x7ff;
            puVar7 = (undefined4 *)aiStack_8028[uVar14];
            *puVar7 = pRVar23;
            uVar13 = *(uint *)(pRVar2 + 4);
            aiStack_8028[uVar14] = (int)(puVar7 + 1);
            uVar14 = uVar13 >> (uVar10 & 0xff) & 0x7ff;
            puVar7 = (undefined4 *)aiStack_8028[uVar14];
            aiStack_8028[uVar14] = (int)(puVar7 + 1);
            *puVar7 = pRVar23 + 1;
            uVar14 = *(uint *)(pRVar2 + 8) >> (uVar10 & 0xff) & 0x7ff;
            puVar7 = (undefined4 *)aiStack_8028[uVar14];
            *puVar7 = pRVar23 + 2;
            aiStack_8028[uVar14] = (int)(puVar7 + 1);
            pRVar17 = pRVar23 + 3;
            pRVar23 = pRVar23 + 4;
            uVar14 = *(uint *)(pRVar2 + 0xc) >> (uVar10 & 0xff) & 0x7ff;
            puVar7 = (undefined4 *)aiStack_8028[uVar14];
            pRVar2 = pRVar2 + 0x10;
            *puVar7 = pRVar17;
            aiStack_8028[uVar14] = (int)(puVar7 + 1);
          } while (pRVar23 < param_2);
        }
LAB_000a0a92:
        piVar3 = *(int **)(this + 4);
        *(uint *)this = *(uint *)this & 0x7fffffff;
        iVar1 = *(int *)(this + 8);
      }
      else {
        piVar3 = *(int **)(this + 4);
        piVar5 = piVar3 + (int)param_2;
        if (piVar3 != piVar5) {
          uVar13 = ((int)piVar5 + (-4 - (int)piVar3) & 0xfU) >> 2;
          iVar16 = *piVar3;
          piVar6 = piVar3 + 1;
          uVar14 = *(uint *)(param_1 + iVar16 * 4) >> (uVar10 & 0xff) & 0x7ff;
          piVar12 = (int *)aiStack_8028[uVar14];
          aiStack_8028[uVar14] = (int)(piVar12 + 1);
          *piVar12 = iVar16;
          if (piVar5 != piVar6) {
            if (uVar13 != 0) {
              if (uVar13 != 1) {
                if (uVar13 != 2) {
                  iVar16 = piVar3[1];
                  piVar6 = piVar3 + 2;
                  uVar14 = *(uint *)(param_1 + iVar16 * 4) >> (uVar10 & 0xff) & 0x7ff;
                  piVar3 = (int *)aiStack_8028[uVar14];
                  aiStack_8028[uVar14] = (int)(piVar3 + 1);
                  *piVar3 = iVar16;
                }
                iVar16 = *piVar6;
                piVar6 = piVar6 + 1;
                uVar14 = *(uint *)(param_1 + iVar16 * 4) >> (uVar10 & 0xff) & 0x7ff;
                piVar3 = (int *)aiStack_8028[uVar14];
                aiStack_8028[uVar14] = (int)(piVar3 + 1);
                *piVar3 = iVar16;
              }
              iVar16 = *piVar6;
              piVar6 = piVar6 + 1;
              uVar14 = *(uint *)(param_1 + iVar16 * 4) >> (uVar10 & 0xff) & 0x7ff;
              piVar3 = (int *)aiStack_8028[uVar14];
              aiStack_8028[uVar14] = (int)(piVar3 + 1);
              *piVar3 = iVar16;
              if (piVar5 == piVar6) goto LAB_000a059a;
            }
            do {
              iVar16 = *piVar6;
              uVar14 = *(uint *)(param_1 + iVar16 * 4) >> (uVar10 & 0xff) & 0x7ff;
              piVar3 = (int *)aiStack_8028[uVar14];
              aiStack_8028[uVar14] = (int)(piVar3 + 1);
              *piVar3 = iVar16;
              uVar14 = *(uint *)(param_1 + piVar6[1] * 4) >> (uVar10 & 0xff) & 0x7ff;
              piVar3 = (int *)aiStack_8028[uVar14];
              aiStack_8028[uVar14] = (int)(piVar3 + 1);
              *piVar3 = piVar6[1];
              uVar14 = *(uint *)(param_1 + piVar6[2] * 4) >> (uVar10 & 0xff) & 0x7ff;
              piVar3 = (int *)aiStack_8028[uVar14];
              *piVar3 = piVar6[2];
              aiStack_8028[uVar14] = (int)(piVar3 + 1);
              piVar3 = piVar6 + 3;
              piVar6 = piVar6 + 4;
              uVar14 = *(uint *)(param_1 + *piVar3 * 4) >> (uVar10 & 0xff) & 0x7ff;
              piVar12 = (int *)aiStack_8028[uVar14];
              *piVar12 = *piVar3;
              aiStack_8028[uVar14] = (int)(piVar12 + 1);
            } while (piVar5 != piVar6);
          }
LAB_000a059a:
          iVar1 = *(int *)(this + 8);
          piVar3 = *(int **)(this + 4);
        }
      }
      *(int *)(this + 4) = iVar1;
      *(int **)(this + 8) = piVar3;
    }
    iVar20 = iVar20 + 1;
    if (iVar20 == 3) {
      return this;
    }
    pRVar8 = *(RadixSort3 **)param_1;
  } while( true );
}



/* 0x00090d44 IceCore::RadixSort3::Sort */

/* IceCore::RadixSort3::Sort(float const*, unsigned int) */

RadixSort3 * __thiscall IceCore::RadixSort3::Sort(RadixSort3 *this,float *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *extraout_r1;
  int iVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  float *pfVar21;
  undefined4 *puVar22;
  int iVar23;
  uint *puVar24;
  int *piVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  bool bVar28;
  int aiStack_8028 [1023];
  int iStack_702c;
  uint auStack_6028 [2048];
  int aiStack_4028 [2048];
  int aiStack_2028 [1023];
  int iStack_102c;
  
  if (param_1 == (float *)0x0) {
    return this;
  }
  iVar7 = param_2 - 1;
  if ((int)param_2 < 1) {
    return this;
  }
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  uVar27 = (*(uint *)this & 0x7fffffff) <= param_2;
  uVar26 = param_2 == (*(uint *)this & 0x7fffffff);
  if ((bool)uVar26) {
    FUN_000a161e();
  }
  if ((bool)uVar27 && !(bool)uVar26) {
    FUN_000a1614();
  }
  *(uint *)this = param_2 | 0x80000000;
  memset(auStack_6028,0,0x6000);
  iVar23 = param_2 * 4;
  pfVar6 = param_1 + param_2;
  if (-1 < (int)(param_2 | 0x80000000)) {
    piVar11 = *(int **)(this + 4);
    fVar3 = param_1[*piVar11];
    if (param_1 == pfVar6) goto LAB_000a0ec6;
    piVar25 = piVar11 + 1;
    if (((int)pfVar6 - (int)param_1) * 0x20000000 < 0) {
      fVar9 = fVar3;
      pfVar16 = param_1;
    }
    else {
      fVar9 = *param_1;
      pfVar17 = param_1 + 1;
      auStack_6028[(uint)fVar9 & 0x7ff] = auStack_6028[(uint)fVar9 & 0x7ff] + 1;
      aiStack_4028[((uint)fVar9 & 0x3fffff) >> 0xb] =
           aiStack_4028[((uint)fVar9 & 0x3fffff) >> 0xb] + 1;
      piVar25 = piVar11 + 2;
      aiStack_2028[(uint)fVar9 >> 0x16] = aiStack_2028[(uint)fVar9 >> 0x16] + 1;
      fVar9 = param_1[piVar11[1]];
      iVar4 = __aeabi_fcmplt(fVar9,fVar3);
      if (iVar4 != 0) goto LAB_000a0eee;
      pfVar16 = pfVar17;
    }
    while( true ) {
      pfVar17 = pfVar16 + 1;
      fVar3 = *pfVar16;
      auStack_6028[(uint)fVar3 & 0x7ff] = auStack_6028[(uint)fVar3 & 0x7ff] + 1;
      aiStack_4028[((uint)fVar3 & 0x3fffff) >> 0xb] =
           aiStack_4028[((uint)fVar3 & 0x3fffff) >> 0xb] + 1;
      aiStack_2028[(uint)fVar3 >> 0x16] = aiStack_2028[(uint)fVar3 >> 0x16] + 1;
      if (pfVar6 == pfVar17) break;
      fVar3 = param_1[*piVar25];
      iVar4 = __aeabi_fcmplt(fVar3,fVar9);
      if (iVar4 != 0) goto LAB_000a0eee;
      pfVar17 = pfVar16 + 2;
      fVar9 = pfVar16[1];
      iVar4 = piVar25[1];
      auStack_6028[(uint)fVar9 & 0x7ff] = auStack_6028[(uint)fVar9 & 0x7ff] + 1;
      aiStack_4028[((uint)fVar9 & 0x3fffff) >> 0xb] =
           aiStack_4028[((uint)fVar9 & 0x3fffff) >> 0xb] + 1;
      aiStack_2028[(uint)fVar9 >> 0x16] = aiStack_2028[(uint)fVar9 >> 0x16] + 1;
      fVar9 = param_1[iVar4];
      piVar25 = piVar25 + 2;
      iVar4 = __aeabi_fcmplt(fVar9,fVar3);
      if (iVar4 != 0) goto LAB_000a0eee;
      pfVar16 = pfVar17;
    }
LAB_000a0ec6:
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    return this;
  }
  fVar3 = *param_1;
  if (param_1 == pfVar6) goto LAB_000a13dc;
  if (((int)pfVar6 - (int)param_1) * 0x20000000 < 0) {
    pfVar16 = param_1;
  }
  else {
    fVar10 = *param_1;
    pfVar17 = param_1 + 1;
    auStack_6028[(uint)fVar10 & 0x7ff] = auStack_6028[(uint)fVar10 & 0x7ff] + 1;
    aiStack_4028[((uint)fVar10 & 0x3fffff) >> 0xb] =
         aiStack_4028[((uint)fVar10 & 0x3fffff) >> 0xb] + 1;
    fVar9 = *pfVar17;
    aiStack_2028[(uint)fVar10 >> 0x16] = aiStack_2028[(uint)fVar10 >> 0x16] + 1;
    iVar4 = __aeabi_fcmpgt(fVar3,fVar9);
    if (iVar4 != 0) {
LAB_000a0eee:
      fVar3 = *pfVar17;
      pfVar16 = pfVar17 + 1;
      auStack_6028[(uint)fVar3 & 0x7ff] = auStack_6028[(uint)fVar3 & 0x7ff] + 1;
      aiStack_4028[((uint)fVar3 & 0x3fffff) >> 0xb] =
           aiStack_4028[((uint)fVar3 & 0x3fffff) >> 0xb] + 1;
      aiStack_2028[(uint)fVar3 >> 0x16] = aiStack_2028[(uint)fVar3 >> 0x16] + 1;
      if (pfVar6 != pfVar16) {
        if (((int)pfVar6 + (-4 - (int)pfVar17) & 7U) >> 2 != 0) {
          fVar3 = *pfVar16;
          pfVar16 = pfVar17 + 2;
          auStack_6028[(uint)fVar3 & 0x7ff] = auStack_6028[(uint)fVar3 & 0x7ff] + 1;
          aiStack_4028[((uint)fVar3 & 0x3fffff) >> 0xb] =
               aiStack_4028[((uint)fVar3 & 0x3fffff) >> 0xb] + 1;
          aiStack_2028[(uint)fVar3 >> 0x16] = aiStack_2028[(uint)fVar3 >> 0x16] + 1;
          if (pfVar6 == pfVar16) goto LAB_000a0fc4;
        }
        do {
          fVar3 = *pfVar16;
          auStack_6028[(uint)fVar3 & 0x7ff] = auStack_6028[(uint)fVar3 & 0x7ff] + 1;
          aiStack_4028[((uint)fVar3 & 0x3fffff) >> 0xb] =
               aiStack_4028[((uint)fVar3 & 0x3fffff) >> 0xb] + 1;
          aiStack_2028[(uint)fVar3 >> 0x16] = aiStack_2028[(uint)fVar3 >> 0x16] + 1;
          fVar3 = pfVar16[1];
          auStack_6028[(uint)fVar3 & 0x7ff] = auStack_6028[(uint)fVar3 & 0x7ff] + 1;
          aiStack_4028[((uint)fVar3 & 0x3fffff) >> 0xb] =
               aiStack_4028[((uint)fVar3 & 0x3fffff) >> 0xb] + 1;
          pfVar16 = pfVar16 + 2;
          aiStack_2028[(uint)fVar3 >> 0x16] = aiStack_2028[(uint)fVar3 >> 0x16] + 1;
        } while (pfVar6 != pfVar16);
      }
LAB_000a0fc4:
      fVar3 = *param_1;
      iVar4 = 0;
      bVar28 = param_2 != auStack_6028[(uint)fVar3 & 0x7ff];
      puVar24 = auStack_6028;
      uVar19 = 0;
      do {
        if (bVar28) {
          iVar1 = *(int *)(this + 8);
          aiStack_8028[0] = iVar1;
          iVar18 = 0;
          iVar12 = iVar1;
          while( true ) {
            iVar12 = iVar12 + *(int *)((int)puVar24 + iVar18) * 4;
            *(int *)((int)aiStack_8028 + iVar18 + 4) = iVar12;
            if (iVar18 + 4 == 0x1ffc) break;
            iVar12 = iVar12 + *(int *)((int)puVar24 + iVar18 + 4) * 4;
            iVar20 = *(int *)((int)puVar24 + iVar18 + 8);
            *(int *)((int)aiStack_8028 + iVar18 + 8) = iVar12;
            iVar12 = iVar12 + iVar20 * 4;
            *(int *)((int)aiStack_8028 + iVar18 + 0xc) = iVar12;
            iVar12 = iVar12 + *(int *)((int)puVar24 + iVar18 + 0xc) * 4;
            *(int *)((int)aiStack_8028 + iVar18 + 0x10) = iVar12;
            iVar12 = iVar12 + *(int *)((int)puVar24 + iVar18 + 0x10) * 4;
            *(int *)((int)aiStack_8028 + iVar18 + 0x14) = iVar12;
            iVar12 = iVar12 + *(int *)((int)puVar24 + iVar18 + 0x14) * 4;
            *(int *)((int)aiStack_8028 + iVar18 + 0x18) = iVar12;
            iVar12 = iVar12 + *(int *)((int)puVar24 + iVar18 + 0x18) * 4;
            *(int *)((int)aiStack_8028 + iVar18 + 0x1c) = iVar12;
            iVar12 = iVar12 + *(int *)((int)puVar24 + iVar18 + 0x1c) * 4;
            *(int *)((int)aiStack_8028 + iVar18 + 0x20) = iVar12;
            iVar12 = iVar12 + *(int *)((int)puVar24 + iVar18 + 0x20) * 4;
            *(int *)((int)aiStack_8028 + iVar18 + 0x24) = iVar12;
            iVar12 = iVar12 + *(int *)((int)puVar24 + iVar18 + 0x24) * 4;
            *(int *)((int)aiStack_8028 + iVar18 + 0x28) = iVar12;
            iVar12 = iVar12 + *(int *)((int)puVar24 + iVar18 + 0x28) * 4;
            *(int *)((int)aiStack_8028 + iVar18 + 0x2c) = iVar12;
            iVar18 = iVar18 + 0x2c;
          }
          if (*(int *)this < 0) {
            pfVar6 = param_1 + 1;
            uVar15 = param_2 - 1 & 3;
            uVar2 = (uint)*param_1 >> (uVar19 & 0xff) & 0x7ff;
            puVar22 = (undefined4 *)aiStack_8028[uVar2];
            aiStack_8028[uVar2] = (int)(puVar22 + 1);
            *puVar22 = 0;
            uVar2 = 1;
            if (1 < param_2) {
              if (uVar15 != 0) {
                if (uVar15 != 1) {
                  if (uVar15 != 2) {
                    pfVar6 = param_1 + 2;
                    uVar2 = (uint)param_1[1] >> (uVar19 & 0xff) & 0x7ff;
                    puVar22 = (undefined4 *)aiStack_8028[uVar2];
                    aiStack_8028[uVar2] = (int)(puVar22 + 1);
                    *puVar22 = 1;
                    uVar2 = 2;
                  }
                  fVar3 = *pfVar6;
                  pfVar6 = pfVar6 + 1;
                  uVar15 = (uint)fVar3 >> (uVar19 & 0xff) & 0x7ff;
                  puVar24 = (uint *)aiStack_8028[uVar15];
                  aiStack_8028[uVar15] = (int)(puVar24 + 1);
                  *puVar24 = uVar2;
                  uVar2 = uVar2 + 1;
                }
                fVar3 = *pfVar6;
                pfVar6 = pfVar6 + 1;
                uVar15 = (uint)fVar3 >> (uVar19 & 0xff) & 0x7ff;
                puVar24 = (uint *)aiStack_8028[uVar15];
                aiStack_8028[uVar15] = (int)(puVar24 + 1);
                *puVar24 = uVar2;
                uVar2 = uVar2 + 1;
                if (param_2 <= uVar2) goto LAB_000a1604;
              }
              do {
                uVar15 = (uint)*pfVar6 >> (uVar19 & 0xff) & 0x7ff;
                puVar24 = (uint *)aiStack_8028[uVar15];
                *puVar24 = uVar2;
                aiStack_8028[uVar15] = (int)(puVar24 + 1);
                uVar15 = (uint)pfVar6[1] >> (uVar19 & 0xff) & 0x7ff;
                piVar11 = (int *)aiStack_8028[uVar15];
                aiStack_8028[uVar15] = (int)(piVar11 + 1);
                *piVar11 = uVar2 + 1;
                uVar15 = (uint)pfVar6[2] >> (uVar19 & 0xff) & 0x7ff;
                piVar11 = (int *)aiStack_8028[uVar15];
                *piVar11 = uVar2 + 2;
                fVar3 = pfVar6[3];
                aiStack_8028[uVar15] = (int)(piVar11 + 1);
                iVar18 = uVar2 + 3;
                uVar15 = (uint)fVar3 >> (uVar19 & 0xff) & 0x7ff;
                piVar11 = (int *)aiStack_8028[uVar15];
                uVar2 = uVar2 + 4;
                pfVar6 = pfVar6 + 4;
                *piVar11 = iVar18;
                aiStack_8028[uVar15] = (int)(piVar11 + 1);
              } while (uVar2 < param_2);
            }
LAB_000a1604:
            iVar1 = *(int *)(this + 8);
            *(uint *)this = *(uint *)this & 0x7fffffff;
            piVar11 = *(int **)(this + 4);
          }
          else {
            piVar11 = *(int **)(this + 4);
            piVar25 = piVar11 + param_2;
            if (piVar11 != piVar25) {
              uVar15 = ((int)piVar25 + (-4 - (int)piVar11) & 0xfU) >> 2;
              iVar18 = *piVar11;
              piVar8 = piVar11 + 1;
              uVar2 = (uint)param_1[iVar18] >> (uVar19 & 0xff) & 0x7ff;
              piVar13 = (int *)aiStack_8028[uVar2];
              aiStack_8028[uVar2] = (int)(piVar13 + 1);
              *piVar13 = iVar18;
              if (piVar25 != piVar8) {
                if (uVar15 != 0) {
                  if (uVar15 != 1) {
                    if (uVar15 != 2) {
                      iVar18 = piVar11[1];
                      piVar8 = piVar11 + 2;
                      uVar2 = (uint)param_1[iVar18] >> (uVar19 & 0xff) & 0x7ff;
                      piVar11 = (int *)aiStack_8028[uVar2];
                      aiStack_8028[uVar2] = (int)(piVar11 + 1);
                      *piVar11 = iVar18;
                    }
                    iVar18 = *piVar8;
                    piVar8 = piVar8 + 1;
                    uVar2 = (uint)param_1[iVar18] >> (uVar19 & 0xff) & 0x7ff;
                    piVar11 = (int *)aiStack_8028[uVar2];
                    aiStack_8028[uVar2] = (int)(piVar11 + 1);
                    *piVar11 = iVar18;
                  }
                  iVar18 = *piVar8;
                  piVar8 = piVar8 + 1;
                  uVar2 = (uint)param_1[iVar18] >> (uVar19 & 0xff) & 0x7ff;
                  piVar11 = (int *)aiStack_8028[uVar2];
                  aiStack_8028[uVar2] = (int)(piVar11 + 1);
                  *piVar11 = iVar18;
                  if (piVar25 == piVar8) goto LAB_000a11e4;
                }
                do {
                  iVar18 = *piVar8;
                  uVar2 = (uint)param_1[iVar18] >> (uVar19 & 0xff) & 0x7ff;
                  piVar11 = (int *)aiStack_8028[uVar2];
                  aiStack_8028[uVar2] = (int)(piVar11 + 1);
                  *piVar11 = iVar18;
                  uVar2 = (uint)param_1[piVar8[1]] >> (uVar19 & 0xff) & 0x7ff;
                  piVar11 = (int *)aiStack_8028[uVar2];
                  aiStack_8028[uVar2] = (int)(piVar11 + 1);
                  *piVar11 = piVar8[1];
                  uVar2 = (uint)param_1[piVar8[2]] >> (uVar19 & 0xff) & 0x7ff;
                  piVar11 = (int *)aiStack_8028[uVar2];
                  *piVar11 = piVar8[2];
                  aiStack_8028[uVar2] = (int)(piVar11 + 1);
                  piVar11 = piVar8 + 3;
                  piVar8 = piVar8 + 4;
                  uVar2 = (uint)param_1[*piVar11] >> (uVar19 & 0xff) & 0x7ff;
                  piVar13 = (int *)aiStack_8028[uVar2];
                  *piVar13 = *piVar11;
                  aiStack_8028[uVar2] = (int)(piVar13 + 1);
                } while (piVar25 != piVar8);
              }
LAB_000a11e4:
              iVar1 = *(int *)(this + 8);
              piVar11 = *(int **)(this + 4);
            }
          }
          *(int *)(this + 4) = iVar1;
          *(int **)(this + 8) = piVar11;
          fVar3 = *param_1;
        }
        iVar4 = iVar4 + 1;
        puVar24 = auStack_6028 + iVar4 * 0x800;
        uVar19 = iVar4 * 0xb;
        uVar2 = (uint)fVar3 >> (uVar19 & 0xff) & 0x7ff;
        bVar28 = param_2 != puVar24[uVar2];
      } while (iVar4 != 2);
      if (!bVar28) {
        if (uVar2 < 0x200) {
          return this;
        }
        if (-1 < *(int *)this) {
          **(undefined4 **)(this + 8) = *(undefined4 *)(*(int *)(this + 4) + iVar23 + -4);
          uVar2 = param_2 - 1 & 7;
          iVar4 = iVar23 + -8;
          uVar19 = 1;
          if (param_2 < 2) goto LAB_000a176e;
          if (uVar2 == 0) goto LAB_000a16ec;
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      puVar22 = (undefined4 *)(*(int *)(this + 4) + iVar4);
                      iVar4 = iVar23 + -0xc;
                      *(undefined4 *)(*(int *)(this + 8) + 4) = *puVar22;
                      uVar19 = 2;
                    }
                    iVar23 = uVar19 * 4;
                    puVar22 = (undefined4 *)(*(int *)(this + 4) + iVar4);
                    uVar19 = uVar19 + 1;
                    iVar4 = iVar4 + -4;
                    *(undefined4 *)(iVar23 + *(int *)(this + 8)) = *puVar22;
                  }
                  iVar23 = uVar19 * 4;
                  puVar22 = (undefined4 *)(*(int *)(this + 4) + iVar4);
                  uVar19 = uVar19 + 1;
                  iVar4 = iVar4 + -4;
                  *(undefined4 *)(iVar23 + *(int *)(this + 8)) = *puVar22;
                }
                iVar23 = uVar19 * 4;
                puVar22 = (undefined4 *)(*(int *)(this + 4) + iVar4);
                uVar19 = uVar19 + 1;
                iVar4 = iVar4 + -4;
                *(undefined4 *)(iVar23 + *(int *)(this + 8)) = *puVar22;
              }
              iVar23 = uVar19 * 4;
              puVar22 = (undefined4 *)(*(int *)(this + 4) + iVar4);
              uVar19 = uVar19 + 1;
              iVar4 = iVar4 + -4;
              *(undefined4 *)(iVar23 + *(int *)(this + 8)) = *puVar22;
            }
            iVar23 = uVar19 * 4;
            puVar22 = (undefined4 *)(*(int *)(this + 4) + iVar4);
            uVar19 = uVar19 + 1;
            iVar4 = iVar4 + -4;
            *(undefined4 *)(iVar23 + *(int *)(this + 8)) = *puVar22;
          }
          iVar23 = uVar19 * 4;
          uVar19 = uVar19 + 1;
          *(undefined4 *)(iVar23 + *(int *)(this + 8)) = *(undefined4 *)(*(int *)(this + 4) + iVar4)
          ;
          iVar4 = iVar4 + -4;
          do {
            if (param_2 <= uVar19) goto LAB_000a176e;
LAB_000a16ec:
            *(undefined4 *)(uVar19 * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar4);
            *(undefined4 *)((uVar19 + 1) * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar4 + -4);
            *(undefined4 *)((uVar19 + 2) * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar4 + -8);
            *(undefined4 *)((uVar19 + 3) * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar4 + -0xc);
            *(undefined4 *)((uVar19 + 4) * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar4 + -0x10);
            *(undefined4 *)((uVar19 + 5) * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar4 + -0x14);
            iVar23 = uVar19 + 7;
            *(undefined4 *)((uVar19 + 6) * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar4 + -0x18);
            uVar19 = uVar19 + 8;
            *(undefined4 *)(iVar23 * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar4 + -0x1c);
            iVar4 = iVar4 + -0x20;
          } while( true );
        }
        do {
          uVar19 = param_2 - 1 & 7;
          **(int **)(this + 8) = iVar7;
          uVar2 = 1;
          if (1 < param_2) {
            if (uVar19 != 0) {
              if (uVar19 != 1) {
                if (uVar19 != 2) {
                  if (uVar19 != 3) {
                    if (uVar19 != 4) {
                      if (uVar19 != 5) {
                        if (uVar19 != 6) {
                          uVar2 = 2;
                          *(uint *)(*(int *)(this + 8) + 4) = param_2 - 2;
                        }
                        *(uint *)(uVar2 * 4 + *(int *)(this + 8)) = iVar7 - uVar2;
                        uVar2 = uVar2 + 1;
                      }
                      *(uint *)(uVar2 * 4 + *(int *)(this + 8)) = iVar7 - uVar2;
                      uVar2 = uVar2 + 1;
                    }
                    *(uint *)(uVar2 * 4 + *(int *)(this + 8)) = iVar7 - uVar2;
                    uVar2 = uVar2 + 1;
                  }
                  *(uint *)(uVar2 * 4 + *(int *)(this + 8)) = iVar7 - uVar2;
                  uVar2 = uVar2 + 1;
                }
                *(uint *)(uVar2 * 4 + *(int *)(this + 8)) = iVar7 - uVar2;
                uVar2 = uVar2 + 1;
              }
              iVar23 = uVar2 * 4;
              iVar4 = iVar7 - uVar2;
              uVar2 = uVar2 + 1;
              *(int *)(iVar23 + *(int *)(this + 8)) = iVar4;
              if (param_2 <= uVar2) goto LAB_000a185a;
            }
            do {
              *(uint *)(uVar2 * 4 + *(int *)(this + 8)) = iVar7 - uVar2;
              *(uint *)((uVar2 + 1) * 4 + *(int *)(this + 8)) = iVar7 - (uVar2 + 1);
              *(uint *)((uVar2 + 2) * 4 + *(int *)(this + 8)) = iVar7 - (uVar2 + 2);
              *(uint *)((uVar2 + 3) * 4 + *(int *)(this + 8)) = iVar7 - (uVar2 + 3);
              *(uint *)((uVar2 + 4) * 4 + *(int *)(this + 8)) = iVar7 - (uVar2 + 4);
              *(uint *)((uVar2 + 5) * 4 + *(int *)(this + 8)) = iVar7 - (uVar2 + 5);
              *(uint *)((uVar2 + 6) * 4 + *(int *)(this + 8)) = iVar7 - (uVar2 + 6);
              iVar23 = uVar2 + 7;
              uVar2 = uVar2 + 8;
              *(int *)(iVar23 * 4 + *(int *)(this + 8)) = iVar7 - iVar23;
            } while (uVar2 < param_2);
          }
LAB_000a185a:
          *(uint *)this = *(uint *)this & 0x7fffffff;
LAB_000a176e:
          uVar5 = *(undefined4 *)(this + 8);
          *(undefined4 *)(this + 8) = *(undefined4 *)(this + 4);
          *(undefined4 *)(this + 4) = uVar5;
          FUN_000a0ecc();
        } while( true );
      }
      piVar11 = aiStack_8028;
      piVar25 = aiStack_2028 + 0x3fe;
      iVar7 = *(int *)(this + 8) + iStack_102c * 4;
      iStack_702c = iVar7;
      piVar8 = aiStack_8028 + 0x3fe;
      while( true ) {
        iVar7 = *piVar25 * 4 + iVar7;
        *piVar8 = iVar7;
        if (aiStack_8028 + 0x1ff == piVar8 + -1) break;
        iVar7 = iVar7 + piVar25[-1] * 4;
        piVar8[-1] = iVar7;
        iVar7 = piVar25[-2] * 4 + iVar7;
        piVar8[-2] = iVar7;
        iVar7 = piVar25[-3] * 4 + iVar7;
        piVar8[-3] = iVar7;
        iVar7 = piVar25[-4] * 4 + iVar7;
        piVar8[-4] = iVar7;
        iVar7 = piVar25[-5] * 4 + iVar7;
        piVar8[-5] = iVar7;
        iVar7 = piVar25[-6] * 4 + iVar7;
        piVar8[-6] = iVar7;
        iVar7 = piVar25[-7] * 4 + iVar7;
        piVar8[-7] = iVar7;
        iVar7 = piVar25[-8] * 4 + iVar7;
        piVar8[-8] = iVar7;
        piVar13 = piVar25 + -9;
        piVar14 = piVar8 + -9;
        piVar25 = piVar25 + -10;
        piVar8 = piVar8 + -10;
        iVar7 = iVar7 + *piVar13 * 4;
        *piVar14 = iVar7;
      }
      iVar23 = aiStack_8028[0x200] + aiStack_2028[0x200] * 4;
      aiStack_8028[0] = iVar23;
      iVar7 = 0;
      while( true ) {
        iVar23 = iVar23 + *(int *)((int)puVar24 + iVar7) * 4;
        *(int *)((int)aiStack_8028 + iVar7 + 4) = iVar23;
        if (iVar7 + 4 == 0x7fc) break;
        iVar23 = iVar23 + *(int *)((int)puVar24 + iVar7 + 4) * 4;
        iVar4 = *(int *)((int)puVar24 + iVar7 + 8);
        *(int *)((int)aiStack_8028 + iVar7 + 8) = iVar23;
        iVar23 = iVar23 + iVar4 * 4;
        *(int *)((int)aiStack_8028 + iVar7 + 0xc) = iVar23;
        iVar23 = iVar23 + *(int *)((int)puVar24 + iVar7 + 0xc) * 4;
        *(int *)((int)aiStack_8028 + iVar7 + 0x10) = iVar23;
        iVar23 = iVar23 + *(int *)((int)puVar24 + iVar7 + 0x10) * 4;
        *(int *)((int)aiStack_8028 + iVar7 + 0x14) = iVar23;
        iVar23 = iVar23 + *(int *)((int)puVar24 + iVar7 + 0x14) * 4;
        *(int *)((int)aiStack_8028 + iVar7 + 0x18) = iVar23;
        iVar23 = iVar23 + *(int *)((int)puVar24 + iVar7 + 0x18) * 4;
        *(int *)((int)aiStack_8028 + iVar7 + 0x1c) = iVar23;
        iVar23 = iVar23 + *(int *)((int)puVar24 + iVar7 + 0x1c) * 4;
        *(int *)((int)aiStack_8028 + iVar7 + 0x20) = iVar23;
        iVar23 = iVar23 + *(int *)((int)puVar24 + iVar7 + 0x20) * 4;
        *(int *)((int)aiStack_8028 + iVar7 + 0x24) = iVar23;
        iVar23 = iVar23 + *(int *)((int)puVar24 + iVar7 + 0x24) * 4;
        *(int *)((int)aiStack_8028 + iVar7 + 0x28) = iVar23;
        iVar7 = iVar7 + 0x28;
      }
      if (-1 < *(int *)this) {
        fVar3 = **(float **)(this + 4);
        uVar19 = param_2 - 1 & 3;
        pfVar6 = (float *)0x1ff;
        uVar2 = (uint)param_1[(int)fVar3] >> 0x16;
        if (uVar2 < 0x200) {
          pfVar17 = (float *)piVar11[uVar2];
          pfVar16 = pfVar17 + 1;
          *pfVar17 = fVar3;
        }
        else {
          pfVar16 = (float *)(piVar11[uVar2] + -4);
          *pfVar16 = fVar3;
          pfVar17 = param_1;
        }
        piVar11[uVar2] = (int)pfVar16;
        uVar2 = 1;
        if (1 < param_2) {
          pfVar16 = param_1;
          if (uVar19 == 0) goto LAB_000a19b4;
          if (uVar19 == 1) goto LAB_000a198e;
          if (uVar19 != 2) {
            iVar7 = *(int *)(*(int *)(this + 4) + 4);
            uVar19 = (uint)param_1[iVar7] >> 0x16;
            if (uVar19 < 0x200) {
              piVar25 = (int *)piVar11[uVar19] + 1;
              *(int *)piVar11[uVar19] = iVar7;
            }
            else {
              piVar25 = (int *)(piVar11[uVar19] + -4);
              *piVar25 = iVar7;
            }
            piVar11[uVar19] = (int)piVar25;
            uVar2 = 2;
          }
          iVar7 = *(int *)(uVar2 * 4 + *(int *)(this + 4));
          pfVar17 = (float *)((uint)param_1[iVar7] >> 0x16);
          if ((float *)0x1ff < pfVar17) goto LAB_000a1a52;
          piVar25 = (int *)piVar11[(int)pfVar17] + 1;
          *(int *)piVar11[(int)pfVar17] = iVar7;
          goto LAB_000a198a;
        }
        goto LAB_000a1a46;
      }
      pfVar17 = (float *)(param_2 - 1 & 3);
      uVar19 = (uint)*param_1 >> 0x16;
      if (uVar19 < 0x200) {
        puVar22 = (undefined4 *)piVar11[uVar19] + 1;
        *(undefined4 *)piVar11[uVar19] = 0;
      }
      else {
        puVar22 = (undefined4 *)(piVar11[uVar19] + -4);
        *puVar22 = 0;
      }
      piVar11[uVar19] = (int)puVar22;
      uVar19 = 1;
      pfVar6 = param_1 + 1;
      if (1 < param_2) {
        if (pfVar17 != (float *)0x0) {
          if (pfVar17 != (float *)0x1) {
            if (pfVar17 != (float *)0x2) {
              uVar19 = (uint)*pfVar6 >> 0x16;
              if (uVar19 < 0x200) {
                puVar22 = (undefined4 *)piVar11[uVar19] + 1;
                *(undefined4 *)piVar11[uVar19] = 1;
              }
              else {
                puVar22 = (undefined4 *)(piVar11[uVar19] + -4);
                *puVar22 = 1;
              }
              piVar11[uVar19] = (int)puVar22;
              uVar19 = 2;
              pfVar6 = param_1 + 2;
            }
            uVar2 = (uint)*pfVar6 >> 0x16;
            if (uVar2 < 0x200) {
              puVar24 = (uint *)piVar11[uVar2] + 1;
              *(uint *)piVar11[uVar2] = uVar19;
            }
            else {
              puVar24 = (uint *)(piVar11[uVar2] + -4);
              *puVar24 = uVar19;
            }
            piVar11[uVar2] = (int)puVar24;
            uVar19 = uVar19 + 1;
            pfVar6 = pfVar6 + 1;
          }
          uVar2 = (uint)*pfVar6 >> 0x16;
          if (uVar2 < 0x200) {
            puVar24 = (uint *)piVar11[uVar2] + 1;
            *(uint *)piVar11[uVar2] = uVar19;
          }
          else {
            puVar24 = (uint *)(piVar11[uVar2] + -4);
            *puVar24 = uVar19;
          }
          piVar11[uVar2] = (int)puVar24;
          uVar19 = uVar19 + 1;
          pfVar6 = pfVar6 + 1;
          pfVar17 = (float *)param_2;
          if (param_2 <= uVar19) goto LAB_000a1b8c;
        }
        do {
          uVar2 = (uint)*pfVar6 >> 0x16;
          if (uVar2 < 0x200) {
            puVar24 = (uint *)piVar11[uVar2] + 1;
            *(uint *)piVar11[uVar2] = uVar19;
          }
          else {
            puVar24 = (uint *)(piVar11[uVar2] + -4);
            *puVar24 = uVar19;
          }
          piVar11[uVar2] = (int)puVar24;
          uVar2 = (uint)pfVar6[1] >> 0x16;
          if (uVar2 < 0x200) {
            piVar25 = (int *)piVar11[uVar2] + 1;
            *(int *)piVar11[uVar2] = uVar19 + 1;
          }
          else {
            piVar25 = (int *)(piVar11[uVar2] + -4);
            *piVar25 = uVar19 + 1;
          }
          fVar3 = pfVar6[2];
          piVar11[uVar2] = (int)piVar25;
          param_1 = (float *)(uVar19 + 2);
          uVar2 = (uint)fVar3 >> 0x16;
          if (uVar2 < 0x200) {
            puVar22 = (undefined4 *)(piVar11[uVar2] + 4);
            *(float **)piVar11[uVar2] = param_1;
          }
          else {
            puVar22 = (undefined4 *)(piVar11[uVar2] + -4);
            *puVar22 = param_1;
          }
          fVar3 = pfVar6[3];
          piVar11[uVar2] = (int)puVar22;
          uVar2 = (uint)fVar3 >> 0x16;
          if (uVar2 < 0x200) {
            piVar25 = (int *)(piVar11[uVar2] + 4);
            *(uint *)piVar11[uVar2] = uVar19 + 3;
          }
          else {
            piVar25 = (int *)(piVar11[uVar2] + -4);
            *piVar25 = uVar19 + 3;
          }
          piVar11[uVar2] = (int)piVar25;
          uVar19 = uVar19 + 4;
          pfVar6 = pfVar6 + 4;
          pfVar17 = (float *)param_2;
        } while (uVar19 < param_2);
      }
LAB_000a1b8c:
      piVar11 = *(int **)this;
      uVar2 = (uint)piVar11 & 0x7fffffff;
      *(uint *)this = uVar2;
LAB_000a1a46:
      do {
        do {
          iVar7 = *(int *)(this + 4);
          uVar5 = *(undefined4 *)(this + 8);
          *(int *)(this + 8) = iVar7;
          *(undefined4 *)(this + 4) = uVar5;
          FUN_000a0ecc();
          pfVar6 = extraout_r1;
LAB_000a1a52:
          piVar25 = (int *)(piVar11[(int)pfVar17] + -4);
          *piVar25 = iVar7;
LAB_000a198a:
          piVar11[(int)pfVar17] = (int)piVar25;
          uVar2 = uVar2 + 1;
LAB_000a198e:
          fVar3 = *(float *)(uVar2 * 4 + *(int *)(this + 4));
          pfVar16 = (float *)((uint)param_1[(int)fVar3] >> 0x16);
          if (pfVar6 < pfVar16) {
            pfVar21 = (float *)(piVar11[(int)pfVar16] + -4);
            *pfVar21 = fVar3;
            pfVar17 = pfVar16;
          }
          else {
            pfVar17 = (float *)piVar11[(int)pfVar16];
            pfVar21 = pfVar17 + 1;
            *pfVar17 = fVar3;
          }
          uVar2 = uVar2 + 1;
          piVar11[(int)pfVar16] = (int)pfVar21;
          pfVar16 = param_1;
        } while (param_2 <= uVar2);
LAB_000a19b4:
        do {
          pfVar17 = pfVar16;
          fVar3 = *(float *)(uVar2 * 4 + *(int *)(this + 4));
          pfVar16 = (float *)((uint)pfVar17[(int)fVar3] >> 0x16);
          if (pfVar6 < pfVar16) {
            param_1 = (float *)(piVar11[(int)pfVar16] + -4);
            *param_1 = fVar3;
          }
          else {
            param_1 = (float *)(piVar11[(int)pfVar16] + 4);
            *(float *)piVar11[(int)pfVar16] = fVar3;
          }
          piVar11[(int)pfVar16] = (int)param_1;
          iVar7 = *(int *)((uVar2 + 1) * 4 + *(int *)(this + 4));
          pfVar16 = (float *)((uint)pfVar17[iVar7] >> 0x16);
          if (pfVar6 < pfVar16) {
            piVar25 = (int *)(piVar11[(int)pfVar16] + -4);
            *piVar25 = iVar7;
          }
          else {
            piVar25 = (int *)(piVar11[(int)pfVar16] + 4);
            *(int *)piVar11[(int)pfVar16] = iVar7;
          }
          piVar11[(int)pfVar16] = (int)piVar25;
          iVar7 = *(int *)((uVar2 + 2) * 4 + *(int *)(this + 4));
          pfVar16 = (float *)((uint)pfVar17[iVar7] >> 0x16);
          if (pfVar6 < pfVar16) {
            piVar25 = (int *)(piVar11[(int)pfVar16] + -4);
            *piVar25 = iVar7;
          }
          else {
            piVar25 = (int *)(piVar11[(int)pfVar16] + 4);
            *(int *)piVar11[(int)pfVar16] = iVar7;
          }
          piVar11[(int)pfVar16] = (int)piVar25;
          iVar7 = *(int *)((uVar2 + 3) * 4 + *(int *)(this + 4));
          pfVar16 = (float *)((uint)pfVar17[iVar7] >> 0x16);
          if (pfVar6 < pfVar16) {
            piVar25 = (int *)(piVar11[(int)pfVar16] + -4);
            *piVar25 = iVar7;
          }
          else {
            piVar25 = (int *)(piVar11[(int)pfVar16] + 4);
            *(int *)piVar11[(int)pfVar16] = iVar7;
          }
          piVar11[(int)pfVar16] = (int)piVar25;
          uVar2 = uVar2 + 4;
          pfVar16 = pfVar17;
        } while (uVar2 < param_2);
      } while( true );
    }
    fVar3 = fVar9;
    pfVar16 = pfVar17;
  }
  while( true ) {
    pfVar17 = pfVar16 + 1;
    fVar9 = *pfVar16;
    auStack_6028[(uint)fVar9 & 0x7ff] = auStack_6028[(uint)fVar9 & 0x7ff] + 1;
    aiStack_4028[((uint)fVar9 & 0x3fffff) >> 0xb] =
         aiStack_4028[((uint)fVar9 & 0x3fffff) >> 0xb] + 1;
    aiStack_2028[(uint)fVar9 >> 0x16] = aiStack_2028[(uint)fVar9 >> 0x16] + 1;
    if (pfVar6 == pfVar17) break;
    fVar9 = *pfVar17;
    iVar4 = __aeabi_fcmpgt(fVar3,fVar9);
    if (iVar4 != 0) goto LAB_000a0eee;
    pfVar17 = pfVar16 + 2;
    fVar10 = pfVar16[1];
    auStack_6028[(uint)fVar10 & 0x7ff] = auStack_6028[(uint)fVar10 & 0x7ff] + 1;
    aiStack_4028[((uint)fVar10 & 0x3fffff) >> 0xb] =
         aiStack_4028[((uint)fVar10 & 0x3fffff) >> 0xb] + 1;
    fVar3 = *pfVar17;
    aiStack_2028[(uint)fVar10 >> 0x16] = aiStack_2028[(uint)fVar10 >> 0x16] + 1;
    iVar4 = __aeabi_fcmpgt(fVar9,fVar3);
    if (iVar4 != 0) goto LAB_000a0eee;
    pfVar16 = pfVar17;
  }
LAB_000a13dc:
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  uVar19 = param_2 - 1 & 7;
  **(undefined4 **)(this + 4) = 0;
  uVar2 = 1;
  if (1 < param_2) {
    if (uVar19 != 0) {
      if (uVar19 != 1) {
        if (uVar19 != 2) {
          if (uVar19 != 3) {
            if (uVar19 != 4) {
              if (uVar19 != 5) {
                if (uVar19 != 6) {
                  *(undefined4 *)(*(int *)(this + 4) + 4) = 1;
                  uVar2 = 2;
                }
                *(uint *)(uVar2 * 4 + *(int *)(this + 4)) = uVar2;
                uVar2 = uVar2 + 1;
              }
              *(uint *)(uVar2 * 4 + *(int *)(this + 4)) = uVar2;
              uVar2 = uVar2 + 1;
            }
            *(uint *)(uVar2 * 4 + *(int *)(this + 4)) = uVar2;
            uVar2 = uVar2 + 1;
          }
          *(uint *)(uVar2 * 4 + *(int *)(this + 4)) = uVar2;
          uVar2 = uVar2 + 1;
        }
        *(uint *)(uVar2 * 4 + *(int *)(this + 4)) = uVar2;
        uVar2 = uVar2 + 1;
      }
      *(uint *)(uVar2 * 4 + *(int *)(this + 4)) = uVar2;
      uVar2 = uVar2 + 1;
      if (param_2 <= uVar2) {
        return this;
      }
    }
    do {
      *(uint *)(uVar2 * 4 + *(int *)(this + 4)) = uVar2;
      *(uint *)((uVar2 + 1) * 4 + *(int *)(this + 4)) = uVar2 + 1;
      *(uint *)((uVar2 + 2) * 4 + *(int *)(this + 4)) = uVar2 + 2;
      *(uint *)((uVar2 + 3) * 4 + *(int *)(this + 4)) = uVar2 + 3;
      *(uint *)((uVar2 + 4) * 4 + *(int *)(this + 4)) = uVar2 + 4;
      *(uint *)((uVar2 + 5) * 4 + *(int *)(this + 4)) = uVar2 + 5;
      iVar7 = uVar2 + 7;
      *(uint *)((uVar2 + 6) * 4 + *(int *)(this + 4)) = uVar2 + 6;
      uVar2 = uVar2 + 8;
      *(int *)(iVar7 * 4 + *(int *)(this + 4)) = iVar7;
    } while (uVar2 < param_2);
  }
  return this;
}



/* 0x00091c00 IceCore::RadixSort3::SetRankBuffers */

/* IceCore::RadixSort3::SetRankBuffers(unsigned int*, unsigned int*) */

undefined4 __thiscall
IceCore::RadixSort3::SetRankBuffers(RadixSort3 *this,uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) {
    uVar1 = 0;
  }
  else {
    *(uint **)(this + 4) = param_1;
    *(uint **)(this + 8) = param_2;
    this[0x14] = (RadixSort3)0x0;
    uVar1 = 1;
  }
  return uVar1;
}



/* 0x00091c1c IceCore::RadixSort::RadixSort */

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



/* 0x00091c34 IceCore::RadixSort::~RadixSort */

/* IceCore::RadixSort::~RadixSort() */

RadixSort * __thiscall IceCore::RadixSort::~RadixSort(RadixSort *this)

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
  return this;
}



/* 0x00091c60 IceCore::RadixSort::Resize */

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
    if (pvVar1 == (void *)0x0) {
      bVar2 = false;
    }
    else {
      pvVar1 = malloc(param_1 * 4);
      *(void **)(this + 8) = pvVar1;
      bVar2 = pvVar1 != (void *)0x0;
    }
  }
  return bVar2;
}



/* 0x00091ca8 IceCore::RadixSort::Sort */

/* IceCore::RadixSort::Sort(unsigned int const*, unsigned int, IceCore::RadixSort::RadixHint) */

RadixSort * __thiscall
IceCore::RadixSort::Sort(RadixSort *this,RadixSort *param_1,RadixSort *param_2,int param_4)

{
  RadixSort RVar1;
  RadixSort RVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  RadixSort *pRVar8;
  RadixSort *pRVar9;
  RadixSort *pRVar10;
  RadixSort *pRVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  RadixSort *pRVar18;
  RadixSort *unaff_r10;
  RadixSort *in_r12;
  undefined8 uVar19;
  undefined8 uVar20;
  int local_1440;
  int iStack_1438;
  int *piStack_1434;
  int aiStack_1428 [128];
  int iStack_1228;
  int iStack_1224;
  int aiStack_1220 [125];
  int iStack_102c;
  RadixSort aRStack_1028 [4];
  RadixSort aRStack_1024 [4];
  RadixSort aRStack_1020 [4];
  RadixSort aRStack_101c [4];
  RadixSort aRStack_1018 [4];
  RadixSort aRStack_1014 [4];
  RadixSort aRStack_1010 [4];
  RadixSort aRStack_100c [4];
  RadixSort aRStack_1008 [992];
  int aiStack_c28 [256];
  RadixSort aRStack_828 [1024];
  int aiStack_428 [128];
  int iStack_228;
  int iStack_224;
  int aiStack_220 [125];
  int iStack_2c;
  
  if ((int)param_2 < 1) {
    return this;
  }
  if (param_1 == (RadixSort *)0x0) {
    return this;
  }
  uVar13 = *(uint *)this;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  if (param_2 != (RadixSort *)(uVar13 & 0x7fffffff)) {
    if ((RadixSort *)(uVar13 & 0x7fffffff) < param_2) {
      FUN_000a25f2();
    }
    uVar13 = (uint)param_2 | 0x80000000;
    *(uint *)this = uVar13;
  }
  if (param_4 == 1) {
    pRVar11 = aRStack_1028;
    memset(pRVar11,0,0x1000);
    pRVar9 = param_1 + (int)param_2 * 4;
    if ((int)uVar13 < 0) goto LAB_000a28d2;
    piVar16 = *(int **)(this + 4);
    uVar13 = *(uint *)(param_1 + *piVar16 * 4);
    if (param_1 != pRVar9) {
      piVar3 = piVar16 + 1;
      piStack_1434 = aiStack_c28;
      pRVar8 = aRStack_828;
      piVar15 = aiStack_428;
      uVar19 = CONCAT44(piVar15,pRVar8);
      pRVar10 = param_1;
      uVar17 = uVar13;
      if (((uint)(pRVar9 + (-4 - (int)param_1)) >> 2 & 1) != 0) {
        RVar1 = param_1[1];
        *(int *)(pRVar11 + (uint)(byte)*param_1 * 4) =
             *(int *)(pRVar11 + (uint)(byte)*param_1 * 4) + 1;
        RVar2 = param_1[2];
        piStack_1434[(byte)RVar1] = piStack_1434[(byte)RVar1] + 1;
        pRVar10 = param_1 + 4;
        *(int *)(pRVar8 + (uint)(byte)RVar2 * 4) = *(int *)(pRVar8 + (uint)(byte)RVar2 * 4) + 1;
        piVar15[(byte)param_1[3]] = piVar15[(byte)param_1[3]] + 1;
        piVar3 = piVar16 + 2;
        uVar17 = *(uint *)(param_1 + piVar16[1] * 4);
        pRVar18 = this;
        if (uVar17 < uVar13) goto LAB_000a27be;
      }
      pRVar18 = pRVar10;
      do {
        RVar1 = pRVar18[1];
        *(int *)(pRVar11 + (uint)(byte)*pRVar18 * 4) =
             *(int *)(pRVar11 + (uint)(byte)*pRVar18 * 4) + 1;
        RVar2 = pRVar18[2];
        pRVar10 = pRVar18 + 4;
        piStack_1434[(byte)RVar1] = piStack_1434[(byte)RVar1] + 1;
        *(int *)(pRVar8 + (uint)(byte)RVar2 * 4) = *(int *)(pRVar8 + (uint)(byte)RVar2 * 4) + 1;
        piVar15[(byte)pRVar18[3]] = piVar15[(byte)pRVar18[3]] + 1;
        if (pRVar9 == pRVar10) goto LAB_000a1e40;
        uVar13 = *(uint *)(param_1 + *piVar3 * 4);
        if (uVar13 < uVar17) break;
        iVar7 = piVar3[1];
        *(int *)(pRVar11 + (uint)(byte)*pRVar10 * 4) =
             *(int *)(pRVar11 + (uint)(byte)*pRVar10 * 4) + 1;
        piStack_1434[(byte)pRVar18[5]] = piStack_1434[(byte)pRVar18[5]] + 1;
        pRVar10 = pRVar18 + 8;
        *(int *)(pRVar8 + (uint)(byte)pRVar18[6] * 4) =
             *(int *)(pRVar8 + (uint)(byte)pRVar18[6] * 4) + 1;
        piVar15[(byte)pRVar18[7]] = piVar15[(byte)pRVar18[7]] + 1;
        uVar17 = *(uint *)(param_1 + iVar7 * 4);
        piVar3 = piVar3 + 2;
        pRVar18 = pRVar10;
      } while (uVar13 <= uVar17);
      do {
        pRVar18 = this;
        uVar19 = CONCAT44(piVar15,pRVar8);
LAB_000a27be:
        this = pRVar9;
        *(int *)(pRVar11 + (uint)(byte)*pRVar10 * 4) =
             *(int *)(pRVar11 + (uint)(byte)*pRVar10 * 4) + 1;
        piStack_1434[(byte)pRVar10[1]] = piStack_1434[(byte)pRVar10[1]] + 1;
        piVar16 = (int *)((int)uVar19 + (uint)(byte)pRVar10[2] * 4);
        *piVar16 = *piVar16 + 1;
        param_1 = pRVar10 + 4;
        piVar16 = (int *)((int)((ulonglong)uVar19 >> 0x20) + (uint)(byte)pRVar10[3] * 4);
        *piVar16 = *piVar16 + 1;
        if (this == param_1) {
          uVar19 = FUN_000a1f56();
        }
        if (((uint)(this + (-4 - (int)pRVar10)) & 7) >> 2 != 0) {
          *(int *)(pRVar11 + (uint)(byte)*param_1 * 4) =
               *(int *)(pRVar11 + (uint)(byte)*param_1 * 4) + 1;
          piStack_1434[(byte)param_1[1]] = piStack_1434[(byte)param_1[1]] + 1;
          piVar16 = (int *)((int)uVar19 + (uint)(byte)param_1[2] * 4);
          *piVar16 = *piVar16 + 1;
          pRVar9 = param_1 + 3;
          param_1 = param_1 + 4;
          piVar16 = (int *)((int)((ulonglong)uVar19 >> 0x20) + (uint)(byte)*pRVar9 * 4);
          *piVar16 = *piVar16 + 1;
          if (this == param_1) {
            uVar19 = FUN_000a1f56();
          }
        }
        do {
          iVar7 = (int)((ulonglong)uVar19 >> 0x20);
          *(int *)(pRVar11 + (uint)(byte)*param_1 * 4) =
               *(int *)(pRVar11 + (uint)(byte)*param_1 * 4) + 1;
          piStack_1434[(byte)param_1[1]] = piStack_1434[(byte)param_1[1]] + 1;
          piVar16 = (int *)((int)uVar19 + (uint)(byte)param_1[2] * 4);
          *piVar16 = *piVar16 + 1;
          piVar16 = (int *)(iVar7 + (uint)(byte)param_1[3] * 4);
          *piVar16 = *piVar16 + 1;
          *(int *)(pRVar11 + (uint)(byte)param_1[4] * 4) =
               *(int *)(pRVar11 + (uint)(byte)param_1[4] * 4) + 1;
          piStack_1434[(byte)param_1[5]] = piStack_1434[(byte)param_1[5]] + 1;
          piVar16 = (int *)((int)uVar19 + (uint)(byte)param_1[6] * 4);
          *piVar16 = *piVar16 + 1;
          piVar16 = (int *)(iVar7 + (uint)(byte)param_1[7] * 4);
          *piVar16 = *piVar16 + 1;
          param_1 = param_1 + 8;
        } while (this != param_1);
        piVar16 = piStack_1434;
        uVar19 = FUN_000a1f52();
        iVar7 = (int)((ulonglong)uVar19 >> 0x20);
        pRVar9 = param_1;
        pRVar10 = pRVar18;
        while( true ) {
          *(int *)(pRVar11 + (uint)(byte)*pRVar9 * 4) =
               *(int *)(pRVar11 + (uint)(byte)*pRVar9 * 4) + 1;
          piVar16[(byte)pRVar9[1]] = piVar16[(byte)pRVar9[1]] + 1;
          pRVar8 = pRVar9 + 4;
          piVar15 = (int *)(iVar7 + (uint)(byte)pRVar9[2] * 4);
          *piVar15 = *piVar15 + 1;
          piVar15 = (int *)((int)uVar19 + (uint)(byte)pRVar9[3] * 4);
          *piVar15 = *piVar15 + 1;
          if (this == pRVar8) break;
          iVar14 = *(int *)pRVar8;
          if (iVar14 < (int)pRVar10) goto LAB_000a28c6;
          *(int *)(pRVar11 + (uint)(byte)*pRVar8 * 4) =
               *(int *)(pRVar11 + (uint)(byte)*pRVar8 * 4) + 1;
          piVar16[(byte)pRVar9[5]] = piVar16[(byte)pRVar9[5]] + 1;
          piVar15 = (int *)(iVar7 + (uint)(byte)pRVar9[6] * 4);
          *piVar15 = *piVar15 + 1;
          piVar15 = (int *)((int)uVar19 + (uint)(byte)pRVar9[7] * 4);
          *piVar15 = *piVar15 + 1;
          pRVar10 = *(RadixSort **)(pRVar9 + 8);
          pRVar9 = pRVar9 + 8;
          if ((int)pRVar10 < iVar14) goto LAB_000a28c6;
        }
        *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
        uVar13 = (uint)(param_2 + -1) & 7;
        **(undefined4 **)(this + 4) = 0;
        pRVar10 = (RadixSort *)0x1;
        if (param_2 < (RadixSort *)0x2) {
          uVar13 = FUN_000a1e46();
        }
        if (uVar13 != 0) {
          if (uVar13 != 1) {
            if (uVar13 != 2) {
              if (uVar13 != 3) {
                if (uVar13 != 4) {
                  if (uVar13 != 5) {
                    if (uVar13 != 6) {
                      *(RadixSort **)(*(int *)(this + 4) + 4) = pRVar10;
                      pRVar10 = (RadixSort *)0x2;
                    }
                    *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
                    pRVar10 = pRVar10 + 1;
                  }
                  *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
                  pRVar10 = pRVar10 + 1;
                }
                *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
                pRVar10 = pRVar10 + 1;
              }
              *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
              pRVar10 = pRVar10 + 1;
            }
            *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
            pRVar10 = pRVar10 + 1;
          }
          *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
          pRVar10 = pRVar10 + 1;
          if (param_2 <= pRVar10) {
            FUN_000a1e46();
          }
        }
        do {
          *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
          *(RadixSort **)((int)(pRVar10 + 1) * 4 + *(int *)(this + 4)) = pRVar10 + 1;
          *(RadixSort **)((int)(pRVar10 + 2) * 4 + *(int *)(this + 4)) = pRVar10 + 2;
          *(RadixSort **)((int)(pRVar10 + 3) * 4 + *(int *)(this + 4)) = pRVar10 + 3;
          *(RadixSort **)((int)(pRVar10 + 4) * 4 + *(int *)(this + 4)) = pRVar10 + 4;
          *(RadixSort **)((int)(pRVar10 + 5) * 4 + *(int *)(this + 4)) = pRVar10 + 5;
          pRVar8 = pRVar10 + 7;
          *(RadixSort **)((int)(pRVar10 + 6) * 4 + *(int *)(this + 4)) = pRVar10 + 6;
          pRVar10 = pRVar10 + 8;
          *(RadixSort **)((int)pRVar8 * 4 + *(int *)(this + 4)) = pRVar8;
        } while (pRVar10 < param_2);
        piVar15 = (int *)FUN_000a1e46();
        pRVar11 = param_2;
        pRVar9 = param_1;
        this = pRVar18;
      } while( true );
    }
LAB_000a1e40:
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    return this;
  }
  memset(aRStack_1028,0,0x1000);
  pRVar9 = param_1 + (int)param_2 * 4;
  pRVar11 = pRVar9;
  if ((int)uVar13 < 0) {
    FUN_000a25fe();
  }
  piVar16 = *(int **)(this + 4);
  iVar7 = *(int *)(param_1 + *piVar16 * 4);
  if (param_1 == pRVar11) goto LAB_000a1e40;
  piVar15 = piVar16 + 1;
  pRVar11 = param_1;
  iVar14 = iVar7;
  if (((int)pRVar9 - (int)param_1) * 0x20000000 < 0) {
LAB_000a1d90:
    pRVar10 = pRVar11;
    do {
      pRVar11 = aRStack_1028 + (uint)(byte)*pRVar10 * 4;
      RVar1 = pRVar10[1];
      *(int *)pRVar11 = *(int *)pRVar11 + 1;
      RVar2 = pRVar10[2];
      pRVar11 = pRVar10 + 4;
      aiStack_c28[(byte)RVar1] = aiStack_c28[(byte)RVar1] + 1;
      *(int *)(aRStack_828 + (uint)(byte)RVar2 * 4) =
           *(int *)(aRStack_828 + (uint)(byte)RVar2 * 4) + 1;
      aiStack_428[(byte)pRVar10[3]] = aiStack_428[(byte)pRVar10[3]] + 1;
      if (pRVar9 == pRVar11) goto LAB_000a1e40;
      iVar7 = *(int *)(param_1 + *piVar15 * 4);
      if (iVar7 < iVar14) break;
      iVar14 = piVar15[1];
      pRVar11 = aRStack_1028 + (uint)(byte)*pRVar11 * 4;
      *(int *)pRVar11 = *(int *)pRVar11 + 1;
      aiStack_c28[(byte)pRVar10[5]] = aiStack_c28[(byte)pRVar10[5]] + 1;
      pRVar11 = pRVar10 + 8;
      *(int *)(aRStack_828 + (uint)(byte)pRVar10[6] * 4) =
           *(int *)(aRStack_828 + (uint)(byte)pRVar10[6] * 4) + 1;
      aiStack_428[(byte)pRVar10[7]] = aiStack_428[(byte)pRVar10[7]] + 1;
      iVar14 = *(int *)(param_1 + iVar14 * 4);
      piVar15 = piVar15 + 2;
      pRVar10 = pRVar11;
    } while (iVar7 <= iVar14);
  }
  else {
    pRVar11 = aRStack_1028 + (uint)(byte)*param_1 * 4;
    RVar1 = param_1[1];
    *(int *)pRVar11 = *(int *)pRVar11 + 1;
    RVar2 = param_1[2];
    aiStack_c28[(byte)RVar1] = aiStack_c28[(byte)RVar1] + 1;
    pRVar11 = param_1 + 4;
    *(int *)(aRStack_828 + (uint)(byte)RVar2 * 4) =
         *(int *)(aRStack_828 + (uint)(byte)RVar2 * 4) + 1;
    aiStack_428[(byte)param_1[3]] = aiStack_428[(byte)param_1[3]] + 1;
    piVar15 = piVar16 + 2;
    iVar14 = *(int *)(param_1 + piVar16[1] * 4);
    if (iVar7 <= iVar14) goto LAB_000a1d90;
  }
  pRVar10 = aRStack_1028 + (uint)(byte)*pRVar11 * 4;
  *(int *)pRVar10 = *(int *)pRVar10 + 1;
  aiStack_c28[(byte)pRVar11[1]] = aiStack_c28[(byte)pRVar11[1]] + 1;
  *(int *)(aRStack_828 + (uint)(byte)pRVar11[2] * 4) =
       *(int *)(aRStack_828 + (uint)(byte)pRVar11[2] * 4) + 1;
  pRVar10 = pRVar11 + 4;
  aiStack_428[(byte)pRVar11[3]] = aiStack_428[(byte)pRVar11[3]] + 1;
  if (pRVar9 != pRVar10) {
    if (((uint)(pRVar9 + (-4 - (int)pRVar11)) & 7) >> 2 != 0) {
      pRVar10 = aRStack_1028 + (uint)(byte)*pRVar10 * 4;
      *(int *)pRVar10 = *(int *)pRVar10 + 1;
      aiStack_c28[(byte)pRVar11[5]] = aiStack_c28[(byte)pRVar11[5]] + 1;
      *(int *)(aRStack_828 + (uint)(byte)pRVar11[6] * 4) =
           *(int *)(aRStack_828 + (uint)(byte)pRVar11[6] * 4) + 1;
      pRVar10 = pRVar11 + 8;
      aiStack_428[(byte)pRVar11[7]] = aiStack_428[(byte)pRVar11[7]] + 1;
      if (pRVar9 == pRVar10) goto code_r0x000a1f56;
    }
    do {
      pRVar11 = aRStack_1028 + (uint)(byte)*pRVar10 * 4;
      *(int *)pRVar11 = *(int *)pRVar11 + 1;
      aiStack_c28[(byte)pRVar10[1]] = aiStack_c28[(byte)pRVar10[1]] + 1;
      *(int *)(aRStack_828 + (uint)(byte)pRVar10[2] * 4) =
           *(int *)(aRStack_828 + (uint)(byte)pRVar10[2] * 4) + 1;
      aiStack_428[(byte)pRVar10[3]] = aiStack_428[(byte)pRVar10[3]] + 1;
      pRVar11 = aRStack_1028 + (uint)(byte)pRVar10[4] * 4;
      *(int *)pRVar11 = *(int *)pRVar11 + 1;
      aiStack_c28[(byte)pRVar10[5]] = aiStack_c28[(byte)pRVar10[5]] + 1;
      *(int *)(aRStack_828 + (uint)(byte)pRVar10[6] * 4) =
           *(int *)(aRStack_828 + (uint)(byte)pRVar10[6] * 4) + 1;
      aiStack_428[(byte)pRVar10[7]] = aiStack_428[(byte)pRVar10[7]] + 1;
      pRVar10 = pRVar10 + 8;
    } while (pRVar9 != pRVar10);
  }
code_r0x000a1f56:
  local_1440 = 0;
  do {
    pRVar11 = aRStack_1028 + local_1440 * 0x400;
    if (*(RadixSort **)(pRVar11 + (uint)(byte)*param_1 * 4) != param_2) {
      if ((local_1440 == 3) && (param_4 != 1)) {
        iStack_1438 = *(int *)(this + 8);
        iStack_1228 = iStack_1438;
        piVar15 = &iStack_228;
        piVar16 = &iStack_1224;
        uVar13 = ((int)aiStack_1220 + (500 - (int)piVar16) & 0x1fU) >> 2;
        iStack_1224 = iStack_1438;
        if (uVar13 != 0) {
          iStack_1224 = iStack_228 * 4 + iStack_1438;
          piVar15 = &iStack_224;
          piVar16 = aiStack_1220;
          if (uVar13 != 1) {
            if (uVar13 != 2) {
              if (uVar13 != 3) {
                if (uVar13 != 4) {
                  if (uVar13 != 5) {
                    if (uVar13 != 6) {
                      piVar15 = aiStack_220;
                      iStack_1224 = iStack_224 * 4 + iStack_1224;
                      aiStack_1220[0] = iStack_1224;
                      piVar16 = aiStack_1220 + 1;
                    }
                    iVar7 = *piVar15;
                    piVar15 = piVar15 + 1;
                    iStack_1224 = iStack_1224 + iVar7 * 4;
                    *piVar16 = iStack_1224;
                    piVar16 = piVar16 + 1;
                  }
                  iVar7 = *piVar15;
                  piVar15 = piVar15 + 1;
                  iStack_1224 = iStack_1224 + iVar7 * 4;
                  *piVar16 = iStack_1224;
                  piVar16 = piVar16 + 1;
                }
                iVar7 = *piVar15;
                piVar15 = piVar15 + 1;
                iStack_1224 = iStack_1224 + iVar7 * 4;
                *piVar16 = iStack_1224;
                piVar16 = piVar16 + 1;
              }
              iVar7 = *piVar15;
              piVar15 = piVar15 + 1;
              iStack_1224 = iStack_1224 + iVar7 * 4;
              *piVar16 = iStack_1224;
              piVar16 = piVar16 + 1;
            }
            iVar7 = *piVar15;
            piVar15 = piVar15 + 1;
            iStack_1224 = iStack_1224 + iVar7 * 4;
            *piVar16 = iStack_1224;
            piVar16 = piVar16 + 1;
          }
        }
        while( true ) {
          iVar7 = iStack_1224 + *piVar15 * 4;
          *piVar16 = iVar7;
          if (aRStack_1028 == (RadixSort *)(piVar16 + 1)) break;
          iVar14 = piVar15[2];
          iVar7 = iVar7 + piVar15[1] * 4;
          piVar16[1] = iVar7;
          iVar7 = iVar7 + iVar14 * 4;
          piVar16[2] = iVar7;
          iVar7 = iVar7 + piVar15[3] * 4;
          iVar6 = piVar15[5];
          iVar14 = iVar7 + piVar15[4] * 4;
          piVar16[3] = iVar7;
          iVar7 = piVar15[6];
          iVar6 = iVar14 + iVar6 * 4;
          iVar12 = piVar15[7];
          piVar16[4] = iVar14;
          iVar7 = iVar6 + iVar7 * 4;
          piVar16[5] = iVar6;
          iStack_1224 = iVar7 + iVar12 * 4;
          piVar16[6] = iVar7;
          piVar16[7] = iStack_1224;
          piVar15 = piVar15 + 8;
          piVar16 = piVar16 + 8;
        }
        aiStack_1428[0] = iStack_102c + iStack_2c * 4;
        iVar7 = 0;
        while( true ) {
          aiStack_1428[0] = aiStack_1428[0] + *(int *)(pRVar11 + iVar7) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 4) = aiStack_1428[0];
          if (iVar7 + 4 == 0x1fc) break;
          aiStack_1428[0] = aiStack_1428[0] + *(int *)(pRVar11 + iVar7 + 4) * 4;
          iVar14 = *(int *)(pRVar11 + iVar7 + 8);
          *(int *)((int)aiStack_1428 + iVar7 + 8) = aiStack_1428[0];
          aiStack_1428[0] = aiStack_1428[0] + iVar14 * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0xc) = aiStack_1428[0];
          aiStack_1428[0] = aiStack_1428[0] + *(int *)(pRVar11 + iVar7 + 0xc) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0x10) = aiStack_1428[0];
          aiStack_1428[0] = aiStack_1428[0] + *(int *)(pRVar11 + iVar7 + 0x10) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0x14) = aiStack_1428[0];
          aiStack_1428[0] = aiStack_1428[0] + *(int *)(pRVar11 + iVar7 + 0x14) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0x18) = aiStack_1428[0];
          aiStack_1428[0] = aiStack_1428[0] + *(int *)(pRVar11 + iVar7 + 0x18) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0x1c) = aiStack_1428[0];
          aiStack_1428[0] = aiStack_1428[0] + *(int *)(pRVar11 + iVar7 + 0x1c) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0x20) = aiStack_1428[0];
          aiStack_1428[0] = aiStack_1428[0] + *(int *)(pRVar11 + iVar7 + 0x20) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0x24) = aiStack_1428[0];
          iVar7 = iVar7 + 0x24;
        }
      }
      else {
        iStack_1438 = *(int *)(this + 8);
        aiStack_1428[0] = iStack_1438;
        aiStack_1428[1] = iStack_1438 + *(int *)pRVar11 * 4;
        aiStack_1428[2] = aiStack_1428[1] + *(int *)(aRStack_1024 + local_1440 * 0x400) * 4;
        iVar7 = 8;
        while( true ) {
          aiStack_1428[2] = aiStack_1428[2] + *(int *)(pRVar11 + iVar7) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 4) = aiStack_1428[2];
          if (iVar7 + 4 == 0x3fc) break;
          aiStack_1428[2] = aiStack_1428[2] + *(int *)(pRVar11 + iVar7 + 4) * 4;
          iVar14 = *(int *)(pRVar11 + iVar7 + 8);
          *(int *)((int)aiStack_1428 + iVar7 + 8) = aiStack_1428[2];
          aiStack_1428[2] = aiStack_1428[2] + iVar14 * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0xc) = aiStack_1428[2];
          aiStack_1428[2] = aiStack_1428[2] + *(int *)(pRVar11 + iVar7 + 0xc) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0x10) = aiStack_1428[2];
          aiStack_1428[2] = aiStack_1428[2] + *(int *)(pRVar11 + iVar7 + 0x10) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0x14) = aiStack_1428[2];
          aiStack_1428[2] = aiStack_1428[2] + *(int *)(pRVar11 + iVar7 + 0x14) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0x18) = aiStack_1428[2];
          aiStack_1428[2] = aiStack_1428[2] + *(int *)(pRVar11 + iVar7 + 0x18) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0x1c) = aiStack_1428[2];
          aiStack_1428[2] = aiStack_1428[2] + *(int *)(pRVar11 + iVar7 + 0x1c) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0x20) = aiStack_1428[2];
          aiStack_1428[2] = aiStack_1428[2] + *(int *)(pRVar11 + iVar7 + 0x20) * 4;
          *(int *)((int)aiStack_1428 + iVar7 + 0x24) = aiStack_1428[2];
          iVar7 = iVar7 + 0x24;
        }
      }
      if (*(int *)this < 0) {
        uVar13 = (uint)(param_2 + -1) & 7;
        puVar5 = (undefined4 *)aiStack_1428[(byte)*param_1];
        aiStack_1428[(byte)*param_1] = (int)(puVar5 + 1);
        *puVar5 = 0;
        pRVar11 = (RadixSort *)0x1;
        if ((RadixSort *)0x1 < param_2) {
          if (uVar13 != 0) {
            if (uVar13 != 1) {
              if (uVar13 != 2) {
                if (uVar13 != 3) {
                  if (uVar13 != 4) {
                    if (uVar13 != 5) {
                      if (uVar13 != 6) {
                        RVar1 = param_1[4];
                        puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
                        *puVar5 = 1;
                        aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
                        pRVar11 = (RadixSort *)0x2;
                      }
                      RVar1 = param_1[(int)pRVar11 * 4];
                      puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
                      *puVar5 = pRVar11;
                      aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
                      pRVar11 = pRVar11 + 1;
                    }
                    RVar1 = param_1[(int)pRVar11 * 4];
                    puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
                    *puVar5 = pRVar11;
                    aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
                    pRVar11 = pRVar11 + 1;
                  }
                  RVar1 = param_1[(int)pRVar11 * 4];
                  puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
                  *puVar5 = pRVar11;
                  aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
                  pRVar11 = pRVar11 + 1;
                }
                RVar1 = param_1[(int)pRVar11 * 4];
                puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
                *puVar5 = pRVar11;
                aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
                pRVar11 = pRVar11 + 1;
              }
              RVar1 = param_1[(int)pRVar11 * 4];
              puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
              *puVar5 = pRVar11;
              aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
              pRVar11 = pRVar11 + 1;
            }
            RVar1 = param_1[(int)pRVar11 * 4];
            puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
            *puVar5 = pRVar11;
            pRVar11 = pRVar11 + 1;
            aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
            if (param_2 <= pRVar11) goto LAB_000a22ec;
          }
          do {
            puVar5 = (undefined4 *)aiStack_1428[(byte)param_1[(int)pRVar11 * 4]];
            aiStack_1428[(byte)param_1[(int)pRVar11 * 4]] = (int)(puVar5 + 1);
            *puVar5 = pRVar11;
            RVar1 = param_1[(int)(pRVar11 + 1) * 4];
            puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
            *puVar5 = pRVar11 + 1;
            aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
            RVar1 = param_1[(int)(pRVar11 + 2) * 4];
            puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
            *puVar5 = pRVar11 + 2;
            aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
            RVar1 = param_1[(int)(pRVar11 + 3) * 4];
            puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
            *puVar5 = pRVar11 + 3;
            aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
            RVar1 = param_1[(int)(pRVar11 + 4) * 4];
            puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
            *puVar5 = pRVar11 + 4;
            aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
            RVar1 = param_1[(int)(pRVar11 + 5) * 4];
            puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
            *puVar5 = pRVar11 + 5;
            aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
            RVar1 = param_1[(int)(pRVar11 + 6) * 4];
            puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
            *puVar5 = pRVar11 + 6;
            pRVar9 = pRVar11 + 7;
            aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
            RVar1 = param_1[(int)pRVar9 * 4];
            pRVar11 = pRVar11 + 8;
            puVar5 = (undefined4 *)aiStack_1428[(byte)RVar1];
            *puVar5 = pRVar9;
            aiStack_1428[(byte)RVar1] = (int)(puVar5 + 1);
          } while (pRVar11 < param_2);
        }
LAB_000a22ec:
        iStack_1438 = *(int *)(this + 8);
        *(uint *)this = *(uint *)this & 0x7fffffff;
        piVar15 = *(int **)(this + 4);
      }
      else {
        piVar15 = *(int **)(this + 4);
        piVar16 = piVar15 + (int)param_2;
        if (piVar15 != piVar16) {
          uVar13 = ((int)piVar16 + (-4 - (int)piVar15) & 0x1fU) >> 2;
          iVar7 = *piVar15;
          piVar4 = piVar15 + 1;
          piVar3 = (int *)aiStack_1428[(byte)param_1[iVar7 * 4]];
          aiStack_1428[(byte)param_1[iVar7 * 4]] = (int)(piVar3 + 1);
          *piVar3 = iVar7;
          if (piVar16 != piVar4) {
            if (uVar13 != 0) {
              if (uVar13 != 1) {
                if (uVar13 != 2) {
                  if (uVar13 != 3) {
                    if (uVar13 != 4) {
                      if (uVar13 != 5) {
                        if (uVar13 != 6) {
                          iVar7 = piVar15[1];
                          piVar4 = piVar15 + 2;
                          piVar15 = (int *)aiStack_1428[(byte)param_1[iVar7 * 4]];
                          aiStack_1428[(byte)param_1[iVar7 * 4]] = (int)(piVar15 + 1);
                          *piVar15 = iVar7;
                        }
                        iVar7 = *piVar4;
                        piVar4 = piVar4 + 1;
                        piVar15 = (int *)aiStack_1428[(byte)param_1[iVar7 * 4]];
                        aiStack_1428[(byte)param_1[iVar7 * 4]] = (int)(piVar15 + 1);
                        *piVar15 = iVar7;
                      }
                      iVar7 = *piVar4;
                      piVar4 = piVar4 + 1;
                      piVar15 = (int *)aiStack_1428[(byte)param_1[iVar7 * 4]];
                      aiStack_1428[(byte)param_1[iVar7 * 4]] = (int)(piVar15 + 1);
                      *piVar15 = iVar7;
                    }
                    iVar7 = *piVar4;
                    piVar4 = piVar4 + 1;
                    piVar15 = (int *)aiStack_1428[(byte)param_1[iVar7 * 4]];
                    aiStack_1428[(byte)param_1[iVar7 * 4]] = (int)(piVar15 + 1);
                    *piVar15 = iVar7;
                  }
                  iVar7 = *piVar4;
                  piVar4 = piVar4 + 1;
                  piVar15 = (int *)aiStack_1428[(byte)param_1[iVar7 * 4]];
                  aiStack_1428[(byte)param_1[iVar7 * 4]] = (int)(piVar15 + 1);
                  *piVar15 = iVar7;
                }
                iVar7 = *piVar4;
                piVar4 = piVar4 + 1;
                piVar15 = (int *)aiStack_1428[(byte)param_1[iVar7 * 4]];
                aiStack_1428[(byte)param_1[iVar7 * 4]] = (int)(piVar15 + 1);
                *piVar15 = iVar7;
              }
              iVar7 = *piVar4;
              piVar4 = piVar4 + 1;
              piVar15 = (int *)aiStack_1428[(byte)param_1[iVar7 * 4]];
              aiStack_1428[(byte)param_1[iVar7 * 4]] = (int)(piVar15 + 1);
              *piVar15 = iVar7;
              if (piVar16 == piVar4) goto LAB_000a219a;
            }
            do {
              RVar1 = param_1[*piVar4 * 4];
              piVar15 = (int *)aiStack_1428[(byte)RVar1];
              *piVar15 = *piVar4;
              aiStack_1428[(byte)RVar1] = (int)(piVar15 + 1);
              RVar1 = param_1[piVar4[1] * 4];
              piVar15 = (int *)aiStack_1428[(byte)RVar1];
              *piVar15 = piVar4[1];
              aiStack_1428[(byte)RVar1] = (int)(piVar15 + 1);
              RVar1 = param_1[piVar4[2] * 4];
              piVar15 = (int *)aiStack_1428[(byte)RVar1];
              *piVar15 = piVar4[2];
              iVar7 = piVar4[3];
              aiStack_1428[(byte)RVar1] = (int)(piVar15 + 1);
              RVar1 = param_1[iVar7 * 4];
              piVar15 = (int *)aiStack_1428[(byte)RVar1];
              *piVar15 = iVar7;
              iVar7 = piVar4[4];
              aiStack_1428[(byte)RVar1] = (int)(piVar15 + 1);
              RVar1 = param_1[iVar7 * 4];
              piVar15 = (int *)aiStack_1428[(byte)RVar1];
              *piVar15 = iVar7;
              iVar7 = piVar4[5];
              aiStack_1428[(byte)RVar1] = (int)(piVar15 + 1);
              RVar1 = param_1[iVar7 * 4];
              piVar15 = (int *)aiStack_1428[(byte)RVar1];
              *piVar15 = iVar7;
              iVar7 = piVar4[6];
              aiStack_1428[(byte)RVar1] = (int)(piVar15 + 1);
              piVar15 = (int *)aiStack_1428[(byte)param_1[iVar7 * 4]];
              aiStack_1428[(byte)param_1[iVar7 * 4]] = (int)(piVar15 + 1);
              *piVar15 = iVar7;
              iVar7 = piVar4[7];
              piVar4 = piVar4 + 8;
              piVar15 = (int *)aiStack_1428[(byte)param_1[iVar7 * 4]];
              aiStack_1428[(byte)param_1[iVar7 * 4]] = (int)(piVar15 + 1);
              *piVar15 = iVar7;
            } while (piVar16 != piVar4);
          }
LAB_000a219a:
          iStack_1438 = *(int *)(this + 8);
          piVar15 = *(int **)(this + 4);
        }
      }
      *(int **)(this + 8) = piVar15;
      *(int *)(this + 4) = iStack_1438;
    }
    param_1 = param_1 + 1;
    local_1440 = local_1440 + 1;
    if (local_1440 == 4) {
      return this;
    }
  } while( true );
LAB_000a28c6:
  in_r12 = this;
  FUN_000a1e60();
  pRVar9 = this;
  unaff_r10 = this;
LAB_000a28d2:
  uVar13 = *(uint *)param_1;
  if (param_1 == pRVar9) {
LAB_000a29c6:
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    uVar13 = (uint)(param_2 + -1) & 7;
    **(undefined4 **)(this + 4) = 0;
    pRVar10 = (RadixSort *)0x1;
    if (param_2 < (RadixSort *)0x2) {
      FUN_000a1e46();
    }
    if (uVar13 != 0) {
      if (uVar13 != 1) {
        if (uVar13 != 2) {
          if (uVar13 != 3) {
            if (uVar13 != 4) {
              if (uVar13 != 5) {
                if (uVar13 != 6) {
                  *(RadixSort **)(*(int *)(this + 4) + 4) = pRVar10;
                  pRVar10 = (RadixSort *)0x2;
                }
                *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
                pRVar10 = pRVar10 + 1;
              }
              *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
              pRVar10 = pRVar10 + 1;
            }
            *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
            pRVar10 = pRVar10 + 1;
          }
          *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
          pRVar10 = pRVar10 + 1;
        }
        *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
        pRVar10 = pRVar10 + 1;
      }
      *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
      pRVar10 = pRVar10 + 1;
      if (param_2 <= pRVar10) {
        FUN_000a1e46();
      }
    }
    do {
      *(RadixSort **)((int)pRVar10 * 4 + *(int *)(this + 4)) = pRVar10;
      *(RadixSort **)((int)(pRVar10 + 1) * 4 + *(int *)(this + 4)) = pRVar10 + 1;
      *(RadixSort **)((int)(pRVar10 + 2) * 4 + *(int *)(this + 4)) = pRVar10 + 2;
      *(RadixSort **)((int)(pRVar10 + 3) * 4 + *(int *)(this + 4)) = pRVar10 + 3;
      *(RadixSort **)((int)(pRVar10 + 4) * 4 + *(int *)(this + 4)) = pRVar10 + 4;
      *(RadixSort **)((int)(pRVar10 + 5) * 4 + *(int *)(this + 4)) = pRVar10 + 5;
      pRVar11 = *(RadixSort **)(this + 4);
      piStack_1434 = (int *)((int)(pRVar10 + 6) * 4);
      pRVar9 = pRVar10 + 7;
      *(RadixSort **)((int)piStack_1434 + (int)pRVar11) = pRVar10 + 6;
      pRVar10 = pRVar10 + 8;
      *(RadixSort **)((int)pRVar9 * 4 + *(int *)(this + 4)) = pRVar9;
    } while (pRVar10 < param_2);
    uVar20 = FUN_000a1e46();
    pRVar9 = unaff_r10;
    this = in_r12;
  }
  else {
    piStack_1434 = aiStack_c28;
    uVar19 = CONCAT44(aiStack_428,aRStack_828);
    pRVar10 = param_1;
    uVar17 = uVar13;
    if (((uint)(pRVar9 + (-4 - (int)param_1)) >> 2 & 1) != 0) {
      RVar1 = param_1[1];
      *(int *)(pRVar11 + (uint)(byte)*param_1 * 4) =
           *(int *)(pRVar11 + (uint)(byte)*param_1 * 4) + 1;
      RVar2 = param_1[2];
      piStack_1434[(byte)RVar1] = piStack_1434[(byte)RVar1] + 1;
      pRVar8 = aRStack_828 + (uint)(byte)RVar2 * 4;
      pRVar10 = param_1 + 4;
      *(int *)pRVar8 = *(int *)pRVar8 + 1;
      piVar16 = aiStack_428 + (byte)param_1[3];
      *piVar16 = *piVar16 + 1;
      uVar17 = *(uint *)pRVar10;
      pRVar18 = this;
      if (uVar17 < uVar13) goto LAB_000a27be;
    }
    pRVar8 = pRVar10;
    do {
      *(int *)(pRVar11 + (uint)(byte)*pRVar8 * 4) = *(int *)(pRVar11 + (uint)(byte)*pRVar8 * 4) + 1;
      piStack_1434[(byte)pRVar8[1]] = piStack_1434[(byte)pRVar8[1]] + 1;
      pRVar10 = pRVar8 + 4;
      pRVar18 = aRStack_828 + (uint)(byte)pRVar8[2] * 4;
      *(int *)pRVar18 = *(int *)pRVar18 + 1;
      piVar16 = aiStack_428 + (byte)pRVar8[3];
      *piVar16 = *piVar16 + 1;
      unaff_r10 = pRVar9;
      in_r12 = this;
      if (pRVar9 == pRVar10) goto LAB_000a29c6;
      uVar13 = *(uint *)pRVar10;
      uVar20 = uVar19;
      if (uVar13 < uVar17) break;
      *(int *)(pRVar11 + (uint)(byte)*pRVar10 * 4) =
           *(int *)(pRVar11 + (uint)(byte)*pRVar10 * 4) + 1;
      piStack_1434[(byte)pRVar8[5]] = piStack_1434[(byte)pRVar8[5]] + 1;
      pRVar10 = pRVar8 + 8;
      pRVar18 = aRStack_828 + (uint)(byte)pRVar8[6] * 4;
      *(int *)pRVar18 = *(int *)pRVar18 + 1;
      piVar16 = aiStack_428 + (byte)pRVar8[7];
      *piVar16 = *piVar16 + 1;
      uVar17 = *(uint *)pRVar10;
      pRVar8 = pRVar10;
      uVar20 = CONCAT44(aiStack_428,aRStack_828);
    } while (uVar13 <= uVar17);
  }
  pRVar18 = this;
  uVar19 = uVar20;
  goto LAB_000a27be;
}



/* 0x00092a98 IceCore::RadixSort::Sort */

/* IceCore::RadixSort::Sort(float const*, unsigned int) */

RadixSort * __thiscall IceCore::RadixSort::Sort(RadixSort *this,float *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint extraout_r1;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  uint uVar14;
  int *piVar15;
  float *pfVar16;
  float *pfVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  uint *puVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  int iStack_1440;
  int aiStack_1428 [256];
  uint auStack_1028 [256];
  int aiStack_c28 [256];
  int aiStack_828 [256];
  uint auStack_428 [127];
  int iStack_22c;
  int iStack_228;
  int iStack_30;
  int iStack_2c;
  
  iVar9 = param_2 - 1;
  if ((int)param_2 < 1) {
    return this;
  }
  if (param_1 == (float *)0x0) {
    return this;
  }
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  uVar26 = (*(uint *)this & 0x7fffffff) <= param_2;
  uVar25 = param_2 == (*(uint *)this & 0x7fffffff);
  if ((bool)uVar25) {
    FUN_000a33f6();
  }
  if ((bool)uVar26 && !(bool)uVar25) {
    FUN_000a33ea();
  }
  *(uint *)this = param_2 | 0x80000000;
  memset(auStack_1028,0,0x1000);
  iVar12 = param_2 * 4;
  pfVar10 = param_1 + param_2;
  if (-1 < (int)(param_2 | 0x80000000)) {
    piVar15 = *(int **)(this + 4);
    fVar5 = param_1[*piVar15];
    if (param_1 == pfVar10) goto LAB_000a2bea;
    piVar21 = piVar15 + 1;
    fVar13 = fVar5;
    pfVar16 = param_1;
    if (-1 < ((int)pfVar10 - (int)param_1) * 0x20000000) {
      bVar1 = *(byte *)((int)param_1 + 1);
      auStack_1028[*(byte *)param_1] = auStack_1028[*(byte *)param_1] + 1;
      bVar2 = *(byte *)((int)param_1 + 2);
      pfVar16 = param_1 + 1;
      aiStack_c28[bVar1] = aiStack_c28[bVar1] + 1;
      aiStack_828[bVar2] = aiStack_828[bVar2] + 1;
      piVar21 = piVar15 + 2;
      auStack_428[*(byte *)((int)param_1 + 3)] = auStack_428[*(byte *)((int)param_1 + 3)] + 1;
      fVar13 = param_1[piVar15[1]];
      iVar6 = __aeabi_fcmplt(fVar13,fVar5);
      if (iVar6 != 0) goto LAB_000a2c64;
    }
    pfVar17 = pfVar16;
    while( true ) {
      bVar1 = *(byte *)((int)pfVar17 + 1);
      auStack_1028[*(byte *)pfVar17] = auStack_1028[*(byte *)pfVar17] + 1;
      bVar2 = *(byte *)((int)pfVar17 + 2);
      pfVar16 = pfVar17 + 1;
      aiStack_c28[bVar1] = aiStack_c28[bVar1] + 1;
      bVar1 = *(byte *)((int)pfVar17 + 3);
      aiStack_828[bVar2] = aiStack_828[bVar2] + 1;
      auStack_428[bVar1] = auStack_428[bVar1] + 1;
      if (pfVar10 == pfVar16) break;
      fVar5 = param_1[*piVar21];
      iVar6 = __aeabi_fcmplt(fVar5,fVar13);
      if (iVar6 != 0) goto LAB_000a2c64;
      bVar1 = *(byte *)((int)pfVar17 + 5);
      iVar6 = piVar21[1];
      auStack_1028[*(byte *)pfVar16] = auStack_1028[*(byte *)pfVar16] + 1;
      bVar2 = *(byte *)((int)pfVar17 + 6);
      pfVar16 = pfVar17 + 2;
      aiStack_c28[bVar1] = aiStack_c28[bVar1] + 1;
      bVar1 = *(byte *)((int)pfVar17 + 7);
      aiStack_828[bVar2] = aiStack_828[bVar2] + 1;
      auStack_428[bVar1] = auStack_428[bVar1] + 1;
      fVar13 = param_1[iVar6];
      piVar21 = piVar21 + 2;
      iVar6 = __aeabi_fcmplt(fVar13,fVar5);
      if (iVar6 != 0) goto LAB_000a2c64;
      pfVar17 = pfVar16;
    }
LAB_000a2bea:
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    return this;
  }
  fVar5 = *param_1;
  if (param_1 == pfVar10) goto LAB_000a32b8;
  if (((int)pfVar10 - (int)param_1) * 0x20000000 < 0) {
    pfVar17 = param_1;
  }
  else {
    bVar1 = *(byte *)((int)param_1 + 1);
    auStack_1028[*(byte *)param_1] = auStack_1028[*(byte *)param_1] + 1;
    bVar2 = *(byte *)((int)param_1 + 2);
    bVar3 = *(byte *)((int)param_1 + 3);
    aiStack_c28[bVar1] = aiStack_c28[bVar1] + 1;
    pfVar16 = param_1 + 1;
    aiStack_828[bVar2] = aiStack_828[bVar2] + 1;
    fVar13 = *pfVar16;
    auStack_428[bVar3] = auStack_428[bVar3] + 1;
    iVar6 = __aeabi_fcmpgt(fVar5,fVar13);
    if (iVar6 != 0) {
LAB_000a2c64:
      bVar1 = *(byte *)((int)pfVar16 + 1);
      auStack_1028[*(byte *)pfVar16] = auStack_1028[*(byte *)pfVar16] + 1;
      bVar2 = *(byte *)((int)pfVar16 + 2);
      aiStack_c28[bVar1] = aiStack_c28[bVar1] + 1;
      bVar1 = *(byte *)((int)pfVar16 + 3);
      pfVar17 = pfVar16 + 1;
      aiStack_828[bVar2] = aiStack_828[bVar2] + 1;
      auStack_428[bVar1] = auStack_428[bVar1] + 1;
      if (pfVar10 != pfVar17) {
        if (((uint)((int)pfVar10 + (-4 - (int)pfVar16)) & 7) >> 2 != 0) {
          bVar1 = *(byte *)((int)pfVar16 + 5);
          auStack_1028[*(byte *)pfVar17] = auStack_1028[*(byte *)pfVar17] + 1;
          bVar2 = *(byte *)((int)pfVar16 + 6);
          aiStack_c28[bVar1] = aiStack_c28[bVar1] + 1;
          bVar1 = *(byte *)((int)pfVar16 + 7);
          pfVar17 = pfVar16 + 2;
          aiStack_828[bVar2] = aiStack_828[bVar2] + 1;
          auStack_428[bVar1] = auStack_428[bVar1] + 1;
          if (pfVar10 == pfVar17) goto LAB_000a2d60;
        }
        do {
          auStack_1028[*(byte *)pfVar17] = auStack_1028[*(byte *)pfVar17] + 1;
          aiStack_c28[*(byte *)((int)pfVar17 + 1)] = aiStack_c28[*(byte *)((int)pfVar17 + 1)] + 1;
          aiStack_828[*(byte *)((int)pfVar17 + 2)] = aiStack_828[*(byte *)((int)pfVar17 + 2)] + 1;
          auStack_428[*(byte *)((int)pfVar17 + 3)] = auStack_428[*(byte *)((int)pfVar17 + 3)] + 1;
          auStack_1028[*(byte *)(pfVar17 + 1)] = auStack_1028[*(byte *)(pfVar17 + 1)] + 1;
          aiStack_c28[*(byte *)((int)pfVar17 + 5)] = aiStack_c28[*(byte *)((int)pfVar17 + 5)] + 1;
          aiStack_828[*(byte *)((int)pfVar17 + 6)] = aiStack_828[*(byte *)((int)pfVar17 + 6)] + 1;
          auStack_428[*(byte *)((int)pfVar17 + 7)] = auStack_428[*(byte *)((int)pfVar17 + 7)] + 1;
          pfVar17 = pfVar17 + 2;
        } while (pfVar10 != pfVar17);
      }
LAB_000a2d60:
      iStack_1440 = 0;
      pfVar10 = param_1;
      do {
        puVar20 = auStack_1028 + iStack_1440 * 0x100;
        if (puVar20[*(byte *)pfVar10] != param_2) {
          iVar7 = *(int *)(this + 8);
          aiStack_1428[0] = iVar7;
          aiStack_1428[1] = *puVar20 * 4 + iVar7;
          iVar22 = aiStack_1428[1] + auStack_1028[iStack_1440 * 0x100 + 1] * 4;
          aiStack_1428[2] = iVar22;
          iVar6 = 8;
          while( true ) {
            iVar22 = iVar22 + *(int *)((int)puVar20 + iVar6) * 4;
            *(int *)((int)aiStack_1428 + iVar6 + 4) = iVar22;
            if (iVar6 + 4 == 0x3fc) break;
            iVar22 = iVar22 + *(int *)((int)puVar20 + iVar6 + 4) * 4;
            iVar23 = *(int *)((int)puVar20 + iVar6 + 8);
            *(int *)((int)aiStack_1428 + iVar6 + 8) = iVar22;
            iVar22 = iVar22 + iVar23 * 4;
            *(int *)((int)aiStack_1428 + iVar6 + 0xc) = iVar22;
            iVar22 = iVar22 + *(int *)((int)puVar20 + iVar6 + 0xc) * 4;
            *(int *)((int)aiStack_1428 + iVar6 + 0x10) = iVar22;
            iVar22 = iVar22 + *(int *)((int)puVar20 + iVar6 + 0x10) * 4;
            *(int *)((int)aiStack_1428 + iVar6 + 0x14) = iVar22;
            iVar22 = iVar22 + *(int *)((int)puVar20 + iVar6 + 0x14) * 4;
            *(int *)((int)aiStack_1428 + iVar6 + 0x18) = iVar22;
            iVar22 = iVar22 + *(int *)((int)puVar20 + iVar6 + 0x18) * 4;
            *(int *)((int)aiStack_1428 + iVar6 + 0x1c) = iVar22;
            iVar22 = iVar22 + *(int *)((int)puVar20 + iVar6 + 0x1c) * 4;
            *(int *)((int)aiStack_1428 + iVar6 + 0x20) = iVar22;
            iVar22 = iVar22 + *(int *)((int)puVar20 + iVar6 + 0x20) * 4;
            *(int *)((int)aiStack_1428 + iVar6 + 0x24) = iVar22;
            iVar6 = iVar6 + 0x24;
          }
          if (*(int *)this < 0) {
            puVar19 = (undefined4 *)aiStack_1428[*(byte *)pfVar10];
            uVar4 = param_2 - 1 & 7;
            aiStack_1428[*(byte *)pfVar10] = (int)(puVar19 + 1);
            *puVar19 = 0;
            uVar11 = 1;
            if (1 < param_2) {
              if (uVar4 != 0) {
                if (uVar4 != 1) {
                  if (uVar4 != 2) {
                    if (uVar4 != 3) {
                      if (uVar4 != 4) {
                        if (uVar4 != 5) {
                          if (uVar4 != 6) {
                            bVar1 = *(byte *)(pfVar10 + 1);
                            puVar19 = (undefined4 *)aiStack_1428[bVar1];
                            *puVar19 = 1;
                            aiStack_1428[bVar1] = (int)(puVar19 + 1);
                            uVar11 = 2;
                          }
                          bVar1 = *(byte *)(pfVar10 + uVar11);
                          puVar20 = (uint *)aiStack_1428[bVar1];
                          *puVar20 = uVar11;
                          aiStack_1428[bVar1] = (int)(puVar20 + 1);
                          uVar11 = uVar11 + 1;
                        }
                        bVar1 = *(byte *)(pfVar10 + uVar11);
                        puVar20 = (uint *)aiStack_1428[bVar1];
                        *puVar20 = uVar11;
                        aiStack_1428[bVar1] = (int)(puVar20 + 1);
                        uVar11 = uVar11 + 1;
                      }
                      bVar1 = *(byte *)(pfVar10 + uVar11);
                      puVar20 = (uint *)aiStack_1428[bVar1];
                      *puVar20 = uVar11;
                      aiStack_1428[bVar1] = (int)(puVar20 + 1);
                      uVar11 = uVar11 + 1;
                    }
                    bVar1 = *(byte *)(pfVar10 + uVar11);
                    puVar20 = (uint *)aiStack_1428[bVar1];
                    *puVar20 = uVar11;
                    aiStack_1428[bVar1] = (int)(puVar20 + 1);
                    uVar11 = uVar11 + 1;
                  }
                  bVar1 = *(byte *)(pfVar10 + uVar11);
                  puVar20 = (uint *)aiStack_1428[bVar1];
                  *puVar20 = uVar11;
                  aiStack_1428[bVar1] = (int)(puVar20 + 1);
                  uVar11 = uVar11 + 1;
                }
                bVar1 = *(byte *)(pfVar10 + uVar11);
                puVar20 = (uint *)aiStack_1428[bVar1];
                *puVar20 = uVar11;
                uVar11 = uVar11 + 1;
                aiStack_1428[bVar1] = (int)(puVar20 + 1);
                if (param_2 <= uVar11) goto LAB_000a31d8;
              }
              do {
                bVar1 = *(byte *)(pfVar10 + uVar11);
                puVar20 = (uint *)aiStack_1428[bVar1];
                *puVar20 = uVar11;
                aiStack_1428[bVar1] = (int)(puVar20 + 1);
                bVar1 = *(byte *)(pfVar10 + uVar11 + 1);
                piVar15 = (int *)aiStack_1428[bVar1];
                *piVar15 = uVar11 + 1;
                aiStack_1428[bVar1] = (int)(piVar15 + 1);
                bVar1 = *(byte *)(pfVar10 + uVar11 + 2);
                piVar15 = (int *)aiStack_1428[bVar1];
                *piVar15 = uVar11 + 2;
                aiStack_1428[bVar1] = (int)(piVar15 + 1);
                bVar1 = *(byte *)(pfVar10 + uVar11 + 3);
                piVar15 = (int *)aiStack_1428[bVar1];
                *piVar15 = uVar11 + 3;
                aiStack_1428[bVar1] = (int)(piVar15 + 1);
                bVar1 = *(byte *)(pfVar10 + uVar11 + 4);
                piVar15 = (int *)aiStack_1428[bVar1];
                *piVar15 = uVar11 + 4;
                aiStack_1428[bVar1] = (int)(piVar15 + 1);
                bVar1 = *(byte *)(pfVar10 + uVar11 + 5);
                piVar15 = (int *)aiStack_1428[bVar1];
                *piVar15 = uVar11 + 5;
                aiStack_1428[bVar1] = (int)(piVar15 + 1);
                bVar1 = *(byte *)(pfVar10 + uVar11 + 6);
                piVar15 = (int *)aiStack_1428[bVar1];
                *piVar15 = uVar11 + 6;
                iVar6 = uVar11 + 7;
                aiStack_1428[bVar1] = (int)(piVar15 + 1);
                bVar1 = *(byte *)(pfVar10 + iVar6);
                uVar11 = uVar11 + 8;
                piVar15 = (int *)aiStack_1428[bVar1];
                *piVar15 = iVar6;
                aiStack_1428[bVar1] = (int)(piVar15 + 1);
              } while (uVar11 < param_2);
            }
LAB_000a31d8:
            uVar18 = *(undefined4 *)(this + 4);
            *(uint *)this = *(uint *)this & 0x7fffffff;
            *(undefined4 *)(this + 4) = *(undefined4 *)(this + 8);
            *(undefined4 *)(this + 8) = uVar18;
          }
          else {
            piVar15 = *(int **)(this + 4);
            piVar21 = piVar15 + param_2;
            if (piVar15 != piVar21) {
              uVar4 = ((int)piVar21 + (-4 - (int)piVar15) & 0x1fU) >> 2;
              iVar6 = *piVar15;
              piVar8 = piVar15 + 1;
              piVar24 = (int *)aiStack_1428[*(byte *)(pfVar10 + iVar6)];
              aiStack_1428[*(byte *)(pfVar10 + iVar6)] = (int)(piVar24 + 1);
              *piVar24 = iVar6;
              if (piVar21 != piVar8) {
                if (uVar4 != 0) {
                  if (uVar4 != 1) {
                    if (uVar4 != 2) {
                      if (uVar4 != 3) {
                        if (uVar4 != 4) {
                          if (uVar4 != 5) {
                            if (uVar4 != 6) {
                              iVar6 = piVar15[1];
                              piVar8 = piVar15 + 2;
                              piVar15 = (int *)aiStack_1428[*(byte *)(pfVar10 + iVar6)];
                              aiStack_1428[*(byte *)(pfVar10 + iVar6)] = (int)(piVar15 + 1);
                              *piVar15 = iVar6;
                            }
                            iVar6 = *piVar8;
                            piVar8 = piVar8 + 1;
                            piVar15 = (int *)aiStack_1428[*(byte *)(pfVar10 + iVar6)];
                            aiStack_1428[*(byte *)(pfVar10 + iVar6)] = (int)(piVar15 + 1);
                            *piVar15 = iVar6;
                          }
                          iVar6 = *piVar8;
                          piVar8 = piVar8 + 1;
                          piVar15 = (int *)aiStack_1428[*(byte *)(pfVar10 + iVar6)];
                          aiStack_1428[*(byte *)(pfVar10 + iVar6)] = (int)(piVar15 + 1);
                          *piVar15 = iVar6;
                        }
                        iVar6 = *piVar8;
                        piVar8 = piVar8 + 1;
                        piVar15 = (int *)aiStack_1428[*(byte *)(pfVar10 + iVar6)];
                        aiStack_1428[*(byte *)(pfVar10 + iVar6)] = (int)(piVar15 + 1);
                        *piVar15 = iVar6;
                      }
                      iVar6 = *piVar8;
                      piVar8 = piVar8 + 1;
                      piVar15 = (int *)aiStack_1428[*(byte *)(pfVar10 + iVar6)];
                      aiStack_1428[*(byte *)(pfVar10 + iVar6)] = (int)(piVar15 + 1);
                      *piVar15 = iVar6;
                    }
                    iVar6 = *piVar8;
                    piVar8 = piVar8 + 1;
                    piVar15 = (int *)aiStack_1428[*(byte *)(pfVar10 + iVar6)];
                    aiStack_1428[*(byte *)(pfVar10 + iVar6)] = (int)(piVar15 + 1);
                    *piVar15 = iVar6;
                  }
                  iVar6 = *piVar8;
                  piVar8 = piVar8 + 1;
                  piVar15 = (int *)aiStack_1428[*(byte *)(pfVar10 + iVar6)];
                  aiStack_1428[*(byte *)(pfVar10 + iVar6)] = (int)(piVar15 + 1);
                  *piVar15 = iVar6;
                  if (piVar21 == piVar8) goto LAB_000a2fc6;
                }
                do {
                  bVar1 = *(byte *)(pfVar10 + *piVar8);
                  piVar15 = (int *)aiStack_1428[bVar1];
                  *piVar15 = *piVar8;
                  aiStack_1428[bVar1] = (int)(piVar15 + 1);
                  bVar1 = *(byte *)(pfVar10 + piVar8[1]);
                  piVar15 = (int *)aiStack_1428[bVar1];
                  *piVar15 = piVar8[1];
                  aiStack_1428[bVar1] = (int)(piVar15 + 1);
                  bVar1 = *(byte *)(pfVar10 + piVar8[2]);
                  piVar15 = (int *)aiStack_1428[bVar1];
                  *piVar15 = piVar8[2];
                  iVar6 = piVar8[3];
                  aiStack_1428[bVar1] = (int)(piVar15 + 1);
                  bVar1 = *(byte *)(pfVar10 + iVar6);
                  piVar15 = (int *)aiStack_1428[bVar1];
                  *piVar15 = iVar6;
                  iVar6 = piVar8[4];
                  aiStack_1428[bVar1] = (int)(piVar15 + 1);
                  bVar1 = *(byte *)(pfVar10 + iVar6);
                  piVar15 = (int *)aiStack_1428[bVar1];
                  *piVar15 = iVar6;
                  iVar6 = piVar8[5];
                  aiStack_1428[bVar1] = (int)(piVar15 + 1);
                  bVar1 = *(byte *)(pfVar10 + iVar6);
                  piVar15 = (int *)aiStack_1428[bVar1];
                  *piVar15 = iVar6;
                  iVar6 = piVar8[6];
                  aiStack_1428[bVar1] = (int)(piVar15 + 1);
                  piVar15 = (int *)aiStack_1428[*(byte *)(pfVar10 + iVar6)];
                  aiStack_1428[*(byte *)(pfVar10 + iVar6)] = (int)(piVar15 + 1);
                  *piVar15 = iVar6;
                  iVar6 = piVar8[7];
                  piVar8 = piVar8 + 8;
                  piVar15 = (int *)aiStack_1428[*(byte *)(pfVar10 + iVar6)];
                  aiStack_1428[*(byte *)(pfVar10 + iVar6)] = (int)(piVar15 + 1);
                  *piVar15 = iVar6;
                } while (piVar21 != piVar8);
              }
LAB_000a2fc6:
              iVar7 = *(int *)(this + 8);
              piVar15 = *(int **)(this + 4);
            }
            *(int *)(this + 4) = iVar7;
            *(int **)(this + 8) = piVar15;
          }
        }
        pfVar10 = (float *)((int)pfVar10 + 1);
        iStack_1440 = iStack_1440 + 1;
      } while (iStack_1440 != 3);
      uVar4 = auStack_428[*(byte *)((int)param_1 + 3)];
      if (uVar4 == param_2) {
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 3) << 0x18)) {
          uVar4 = FUN_000a2bf0();
        }
        if (-1 < *(int *)this) {
          **(undefined4 **)(this + 8) = *(undefined4 *)(*(int *)(this + 4) + iVar12 + -4);
          uVar14 = param_2 - 1 & 7;
          uVar11 = 1;
          iVar6 = iVar12 + -8;
          if (param_2 < 2) goto LAB_000a3536;
          if (uVar14 == 0) goto LAB_000a34b6;
          if (uVar14 != 1) {
            if (uVar14 != 2) {
              if (uVar14 != 3) {
                if (uVar14 != 4) {
                  if (uVar14 != 5) {
                    if (uVar14 != 6) {
                      uVar11 = 2;
                      puVar19 = (undefined4 *)(*(int *)(this + 4) + iVar6);
                      iVar6 = iVar12 + -0xc;
                      *(undefined4 *)(*(int *)(this + 8) + 4) = *puVar19;
                    }
                    iVar12 = uVar11 * 4;
                    puVar19 = (undefined4 *)(*(int *)(this + 4) + iVar6);
                    uVar11 = uVar11 + 1;
                    iVar6 = iVar6 + -4;
                    *(undefined4 *)(iVar12 + *(int *)(this + 8)) = *puVar19;
                  }
                  iVar12 = uVar11 * 4;
                  puVar19 = (undefined4 *)(*(int *)(this + 4) + iVar6);
                  uVar11 = uVar11 + 1;
                  iVar6 = iVar6 + -4;
                  *(undefined4 *)(iVar12 + *(int *)(this + 8)) = *puVar19;
                }
                iVar12 = uVar11 * 4;
                puVar19 = (undefined4 *)(*(int *)(this + 4) + iVar6);
                uVar11 = uVar11 + 1;
                iVar6 = iVar6 + -4;
                *(undefined4 *)(iVar12 + *(int *)(this + 8)) = *puVar19;
              }
              iVar12 = uVar11 * 4;
              puVar19 = (undefined4 *)(*(int *)(this + 4) + iVar6);
              uVar11 = uVar11 + 1;
              iVar6 = iVar6 + -4;
              *(undefined4 *)(iVar12 + *(int *)(this + 8)) = *puVar19;
            }
            iVar12 = uVar11 * 4;
            puVar19 = (undefined4 *)(*(int *)(this + 4) + iVar6);
            uVar11 = uVar11 + 1;
            iVar6 = iVar6 + -4;
            *(undefined4 *)(iVar12 + *(int *)(this + 8)) = *puVar19;
          }
          iVar12 = uVar11 * 4;
          puVar19 = (undefined4 *)(*(int *)(this + 4) + iVar6);
          uVar11 = uVar11 + 1;
          iVar6 = iVar6 + -4;
          *(undefined4 *)(iVar12 + *(int *)(this + 8)) = *puVar19;
          do {
            if (uVar4 <= uVar11) goto LAB_000a3536;
LAB_000a34b6:
            *(undefined4 *)(uVar11 * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar6);
            *(undefined4 *)((uVar11 + 1) * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar6 + -4);
            *(undefined4 *)((uVar11 + 2) * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar6 + -8);
            *(undefined4 *)((uVar11 + 3) * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar6 + -0xc);
            *(undefined4 *)((uVar11 + 4) * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar6 + -0x10);
            *(undefined4 *)((uVar11 + 5) * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar6 + -0x14);
            *(undefined4 *)((uVar11 + 6) * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar6 + -0x18);
            iVar12 = uVar11 + 7;
            uVar11 = uVar11 + 8;
            *(undefined4 *)(iVar12 * 4 + *(int *)(this + 8)) =
                 *(undefined4 *)(*(int *)(this + 4) + iVar6 + -0x1c);
            iVar6 = iVar6 + -0x20;
          } while( true );
        }
        do {
          uVar11 = param_2 - 1 & 7;
          **(int **)(this + 8) = iVar9;
          uVar14 = 1;
          if (1 < param_2) {
            if (uVar11 != 0) {
              if (uVar11 != 1) {
                if (uVar11 != 2) {
                  if (uVar11 != 3) {
                    if (uVar11 != 4) {
                      if (uVar11 != 5) {
                        if (uVar11 != 6) {
                          *(uint *)(*(int *)(this + 8) + 4) = param_2 - 2;
                          uVar14 = 2;
                        }
                        *(uint *)(uVar14 * 4 + *(int *)(this + 8)) = iVar9 - uVar14;
                        uVar14 = uVar14 + 1;
                      }
                      *(uint *)(uVar14 * 4 + *(int *)(this + 8)) = iVar9 - uVar14;
                      uVar14 = uVar14 + 1;
                    }
                    *(uint *)(uVar14 * 4 + *(int *)(this + 8)) = iVar9 - uVar14;
                    uVar14 = uVar14 + 1;
                  }
                  *(uint *)(uVar14 * 4 + *(int *)(this + 8)) = iVar9 - uVar14;
                  uVar14 = uVar14 + 1;
                }
                *(uint *)(uVar14 * 4 + *(int *)(this + 8)) = iVar9 - uVar14;
                uVar14 = uVar14 + 1;
              }
              iVar12 = uVar14 * 4;
              iVar6 = iVar9 - uVar14;
              uVar14 = uVar14 + 1;
              *(int *)(iVar12 + *(int *)(this + 8)) = iVar6;
              if (uVar4 <= uVar14) goto LAB_000a3620;
            }
            do {
              *(uint *)(uVar14 * 4 + *(int *)(this + 8)) = iVar9 - uVar14;
              *(uint *)((uVar14 + 1) * 4 + *(int *)(this + 8)) = iVar9 - (uVar14 + 1);
              *(uint *)((uVar14 + 2) * 4 + *(int *)(this + 8)) = iVar9 - (uVar14 + 2);
              *(uint *)((uVar14 + 3) * 4 + *(int *)(this + 8)) = iVar9 - (uVar14 + 3);
              *(uint *)((uVar14 + 4) * 4 + *(int *)(this + 8)) = iVar9 - (uVar14 + 4);
              *(uint *)((uVar14 + 5) * 4 + *(int *)(this + 8)) = iVar9 - (uVar14 + 5);
              *(uint *)((uVar14 + 6) * 4 + *(int *)(this + 8)) = iVar9 - (uVar14 + 6);
              iVar12 = uVar14 + 7;
              uVar14 = uVar14 + 8;
              *(int *)(iVar12 * 4 + *(int *)(this + 8)) = iVar9 - iVar12;
            } while (uVar14 < uVar4);
          }
LAB_000a3620:
          *(uint *)this = *(uint *)this & 0x7fffffff;
LAB_000a3536:
          uVar18 = *(undefined4 *)(this + 8);
          *(undefined4 *)(this + 8) = *(undefined4 *)(this + 4);
          *(undefined4 *)(this + 4) = uVar18;
          uVar4 = FUN_000a2bf0();
        } while( true );
      }
      iVar9 = *(int *)(this + 8) + iStack_2c * 4;
      aiStack_1428[0xff] = iVar9;
      piVar15 = aiStack_1428;
      piVar21 = &iStack_30;
      piVar8 = aiStack_1428 + 0xfe;
      while( true ) {
        iVar9 = iVar9 + *piVar21 * 4;
        *piVar8 = iVar9;
        if (&iStack_22c == piVar21 + -1) break;
        iVar9 = iVar9 + piVar21[-1] * 4;
        iVar12 = piVar21[-2];
        piVar8[-1] = iVar9;
        iVar9 = iVar9 + iVar12 * 4;
        iVar12 = piVar21[-3];
        piVar8[-2] = iVar9;
        iVar9 = iVar9 + iVar12 * 4;
        iVar12 = piVar21[-4];
        piVar8[-3] = iVar9;
        iVar9 = iVar9 + iVar12 * 4;
        iVar12 = piVar21[-5];
        piVar8[-4] = iVar9;
        iVar9 = iVar9 + iVar12 * 4;
        iVar12 = piVar21[-6];
        piVar8[-5] = iVar9;
        iVar9 = iVar9 + iVar12 * 4;
        iVar12 = piVar21[-7];
        piVar8[-6] = iVar9;
        iVar9 = iVar9 + iVar12 * 4;
        iVar12 = piVar21[-8];
        piVar8[-7] = iVar9;
        iVar9 = iVar9 + iVar12 * 4;
        piVar8[-8] = iVar9;
        piVar21 = piVar21 + -9;
        piVar8 = piVar8 + -9;
      }
      iVar12 = aiStack_1428[0x80] + iStack_228 * 4;
      aiStack_1428[0] = iVar12;
      iVar9 = 0;
      while( true ) {
        iVar12 = iVar12 + *(int *)((int)auStack_428 + iVar9) * 4;
        *(int *)((int)aiStack_1428 + iVar9 + 4) = iVar12;
        if (iVar9 == 0x1f8) break;
        iVar12 = iVar12 + *(int *)((int)auStack_428 + iVar9 + 4) * 4;
        *(int *)((int)aiStack_1428 + iVar9 + 8) = iVar12;
        iVar12 = iVar12 + *(int *)((int)auStack_428 + iVar9 + 8) * 4;
        *(int *)((int)aiStack_1428 + iVar9 + 0xc) = iVar12;
        iVar12 = iVar12 + *(int *)((int)auStack_428 + iVar9 + 0xc) * 4;
        *(int *)((int)aiStack_1428 + iVar9 + 0x10) = iVar12;
        iVar12 = iVar12 + *(int *)((int)auStack_428 + iVar9 + 0x10) * 4;
        *(int *)((int)aiStack_1428 + iVar9 + 0x14) = iVar12;
        iVar12 = iVar12 + *(int *)((int)auStack_428 + iVar9 + 0x14) * 4;
        *(int *)((int)aiStack_1428 + iVar9 + 0x18) = iVar12;
        iVar12 = iVar12 + *(int *)((int)auStack_428 + iVar9 + 0x18) * 4;
        *(int *)((int)aiStack_1428 + iVar9 + 0x1c) = iVar12;
        iVar9 = iVar9 + 0x1c;
      }
      if (-1 < *(int *)this) {
        iVar9 = **(int **)(this + 4);
        uVar4 = param_2 - 1 & 3;
        uVar11 = (uint)param_1[iVar9] >> 0x18;
        if (uVar11 < 0x80) {
          piVar21 = (int *)piVar15[uVar11] + 1;
          *(int *)piVar15[uVar11] = iVar9;
        }
        else {
          piVar21 = (int *)(piVar15[uVar11] + -4);
          *piVar21 = iVar9;
        }
        piVar15[uVar11] = (int)piVar21;
        uVar11 = 1;
        if (1 < param_2) {
          if (uVar4 == 0) goto LAB_000a3772;
          if (uVar4 == 1) goto LAB_000a374c;
          if (uVar4 != 2) {
            iVar9 = *(int *)(*(int *)(this + 4) + 4);
            uVar4 = (uint)param_1[iVar9] >> 0x18;
            if (uVar4 < 0x80) {
              piVar21 = (int *)piVar15[uVar4] + 1;
              *(int *)piVar15[uVar4] = iVar9;
            }
            else {
              piVar21 = (int *)(piVar15[uVar4] + -4);
              *piVar21 = iVar9;
            }
            piVar15[uVar4] = (int)piVar21;
            uVar11 = 2;
          }
          iVar9 = *(int *)(uVar11 * 4 + *(int *)(this + 4));
          uVar4 = (uint)param_1[iVar9] >> 0x18;
          if (0x7f < uVar4) goto LAB_000a37f4;
          piVar21 = (int *)piVar15[uVar4] + 1;
          *(int *)piVar15[uVar4] = iVar9;
          goto LAB_000a3748;
        }
        goto LAB_000a37e8;
      }
      uVar11 = (uint)*(byte *)((int)param_1 + 3);
      uVar4 = param_2 - 1 & 3;
      if (uVar11 < 0x80) {
        puVar19 = (undefined4 *)piVar15[uVar11] + 1;
        *(undefined4 *)piVar15[uVar11] = 0;
      }
      else {
        puVar19 = (undefined4 *)(piVar15[uVar11] + -4);
        *puVar19 = 0;
      }
      piVar15[uVar11] = (int)puVar19;
      uVar11 = 1;
      pfVar10 = param_1 + 1;
      if (1 < param_2) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              uVar4 = (uint)*(byte *)((int)param_1 + 7);
              if (uVar4 < 0x80) {
                puVar19 = (undefined4 *)piVar15[uVar4] + 1;
                *(undefined4 *)piVar15[uVar4] = 1;
              }
              else {
                puVar19 = (undefined4 *)(piVar15[uVar4] + -4);
                *puVar19 = 1;
              }
              piVar15[uVar4] = (int)puVar19;
              uVar11 = 2;
              pfVar10 = param_1 + 2;
            }
            uVar4 = (uint)*(byte *)((int)pfVar10 + 3);
            if (uVar4 < 0x80) {
              puVar20 = (uint *)piVar15[uVar4] + 1;
              *(uint *)piVar15[uVar4] = uVar11;
            }
            else {
              puVar20 = (uint *)(piVar15[uVar4] + -4);
              *puVar20 = uVar11;
            }
            piVar15[uVar4] = (int)puVar20;
            uVar11 = uVar11 + 1;
            pfVar10 = pfVar10 + 1;
          }
          uVar4 = (uint)*(byte *)((int)pfVar10 + 3);
          if (uVar4 < 0x80) {
            puVar20 = (uint *)piVar15[uVar4] + 1;
            *(uint *)piVar15[uVar4] = uVar11;
          }
          else {
            puVar20 = (uint *)(piVar15[uVar4] + -4);
            *puVar20 = uVar11;
          }
          uVar11 = uVar11 + 1;
          piVar15[uVar4] = (int)puVar20;
          pfVar10 = pfVar10 + 1;
          if (param_2 <= uVar11) goto LAB_000a3904;
        }
        do {
          uVar4 = (uint)*(byte *)((int)pfVar10 + 3);
          if (uVar4 < 0x80) {
            puVar20 = (uint *)piVar15[uVar4] + 1;
            *(uint *)piVar15[uVar4] = uVar11;
          }
          else {
            puVar20 = (uint *)(piVar15[uVar4] + -4);
            *puVar20 = uVar11;
          }
          piVar15[uVar4] = (int)puVar20;
          uVar4 = (uint)*(byte *)((int)pfVar10 + 7);
          if (uVar4 < 0x80) {
            piVar21 = (int *)piVar15[uVar4] + 1;
            *(int *)piVar15[uVar4] = uVar11 + 1;
          }
          else {
            piVar21 = (int *)(piVar15[uVar4] + -4);
            *piVar21 = uVar11 + 1;
          }
          uVar14 = (uint)*(byte *)((int)pfVar10 + 0xb);
          piVar15[uVar4] = (int)piVar21;
          if (uVar14 < 0x80) {
            piVar21 = (int *)piVar15[uVar14] + 1;
            *(int *)piVar15[uVar14] = uVar11 + 2;
          }
          else {
            piVar21 = (int *)(piVar15[uVar14] + -4);
            *piVar21 = uVar11 + 2;
          }
          piVar15[uVar14] = (int)piVar21;
          uVar4 = (uint)*(byte *)((int)pfVar10 + 0xf);
          if (uVar4 < 0x80) {
            piVar21 = (int *)piVar15[uVar4] + 1;
            *(int *)piVar15[uVar4] = uVar11 + 3;
          }
          else {
            piVar21 = (int *)(piVar15[uVar4] + -4);
            *piVar21 = uVar11 + 3;
          }
          piVar15[uVar4] = (int)piVar21;
          uVar11 = uVar11 + 4;
          pfVar10 = pfVar10 + 4;
        } while (uVar11 < param_2);
      }
LAB_000a3904:
      piVar15 = *(int **)this;
      uVar11 = (int)piVar15 << 1;
      *(uint *)this = (uint)piVar15 & 0x7fffffff;
LAB_000a37e8:
      do {
        do {
          iVar9 = *(int *)(this + 8);
          *(undefined4 *)(this + 8) = *(undefined4 *)(this + 4);
          *(int *)(this + 4) = iVar9;
          FUN_000a2bf0();
          uVar4 = extraout_r1;
LAB_000a37f4:
          piVar21 = (int *)(piVar15[uVar4] + -4);
          *piVar21 = iVar9;
LAB_000a3748:
          piVar15[uVar4] = (int)piVar21;
          uVar11 = uVar11 + 1;
LAB_000a374c:
          iVar9 = *(int *)(uVar11 * 4 + *(int *)(this + 4));
          uVar4 = (uint)param_1[iVar9] >> 0x18;
          if (uVar4 < 0x80) {
            piVar21 = (int *)piVar15[uVar4] + 1;
            *(int *)piVar15[uVar4] = iVar9;
          }
          else {
            piVar21 = (int *)(piVar15[uVar4] + -4);
            *piVar21 = iVar9;
          }
          uVar11 = uVar11 + 1;
          piVar15[uVar4] = (int)piVar21;
        } while (param_2 <= uVar11);
LAB_000a3772:
        do {
          iVar9 = *(int *)(uVar11 * 4 + *(int *)(this + 4));
          uVar4 = (uint)param_1[iVar9] >> 0x18;
          if (uVar4 < 0x80) {
            piVar21 = (int *)piVar15[uVar4] + 1;
            *(int *)piVar15[uVar4] = iVar9;
          }
          else {
            piVar21 = (int *)(piVar15[uVar4] + -4);
            *piVar21 = iVar9;
          }
          piVar15[uVar4] = (int)piVar21;
          iVar9 = *(int *)((uVar11 + 1) * 4 + *(int *)(this + 4));
          uVar4 = (uint)param_1[iVar9] >> 0x18;
          if (uVar4 < 0x80) {
            piVar21 = (int *)piVar15[uVar4] + 1;
            *(int *)piVar15[uVar4] = iVar9;
          }
          else {
            piVar21 = (int *)(piVar15[uVar4] + -4);
            *piVar21 = iVar9;
          }
          piVar15[uVar4] = (int)piVar21;
          iVar9 = *(int *)((uVar11 + 2) * 4 + *(int *)(this + 4));
          uVar4 = (uint)param_1[iVar9] >> 0x18;
          if (uVar4 < 0x80) {
            piVar21 = (int *)piVar15[uVar4] + 1;
            *(int *)piVar15[uVar4] = iVar9;
          }
          else {
            piVar21 = (int *)(piVar15[uVar4] + -4);
            *piVar21 = iVar9;
          }
          piVar15[uVar4] = (int)piVar21;
          iVar9 = *(int *)((uVar11 + 3) * 4 + *(int *)(this + 4));
          uVar4 = (uint)param_1[iVar9] >> 0x18;
          if (uVar4 < 0x80) {
            piVar21 = (int *)piVar15[uVar4] + 1;
            *(int *)piVar15[uVar4] = iVar9;
          }
          else {
            piVar21 = (int *)(piVar15[uVar4] + -4);
            *piVar21 = iVar9;
          }
          uVar11 = uVar11 + 4;
          piVar15[uVar4] = (int)piVar21;
        } while (uVar11 < param_2);
      } while( true );
    }
    fVar5 = fVar13;
    pfVar17 = pfVar16;
  }
  while( true ) {
    bVar1 = *(byte *)((int)pfVar17 + 1);
    auStack_1028[*(byte *)pfVar17] = auStack_1028[*(byte *)pfVar17] + 1;
    bVar2 = *(byte *)((int)pfVar17 + 2);
    pfVar16 = pfVar17 + 1;
    aiStack_c28[bVar1] = aiStack_c28[bVar1] + 1;
    bVar1 = *(byte *)((int)pfVar17 + 3);
    aiStack_828[bVar2] = aiStack_828[bVar2] + 1;
    auStack_428[bVar1] = auStack_428[bVar1] + 1;
    if (pfVar10 == pfVar16) break;
    fVar13 = *pfVar16;
    iVar6 = __aeabi_fcmpgt(fVar5,fVar13);
    if (iVar6 != 0) goto LAB_000a2c64;
    bVar1 = *(byte *)((int)pfVar17 + 5);
    auStack_1028[*(byte *)pfVar16] = auStack_1028[*(byte *)pfVar16] + 1;
    bVar2 = *(byte *)((int)pfVar17 + 6);
    pfVar16 = pfVar17 + 2;
    aiStack_c28[bVar1] = aiStack_c28[bVar1] + 1;
    bVar1 = *(byte *)((int)pfVar17 + 7);
    fVar5 = *pfVar16;
    aiStack_828[bVar2] = aiStack_828[bVar2] + 1;
    auStack_428[bVar1] = auStack_428[bVar1] + 1;
    iVar6 = __aeabi_fcmpgt(fVar13,fVar5);
    if (iVar6 != 0) goto LAB_000a2c64;
    pfVar17 = pfVar16;
  }
LAB_000a32b8:
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  uVar11 = param_2 - 1 & 7;
  **(undefined4 **)(this + 4) = 0;
  uVar4 = 1;
  if (1 < param_2) {
    if (uVar11 != 0) {
      if (uVar11 != 1) {
        if (uVar11 != 2) {
          if (uVar11 != 3) {
            if (uVar11 != 4) {
              if (uVar11 != 5) {
                if (uVar11 != 6) {
                  *(undefined4 *)(*(int *)(this + 4) + 4) = 1;
                  uVar4 = 2;
                }
                *(uint *)(uVar4 * 4 + *(int *)(this + 4)) = uVar4;
                uVar4 = uVar4 + 1;
              }
              *(uint *)(uVar4 * 4 + *(int *)(this + 4)) = uVar4;
              uVar4 = uVar4 + 1;
            }
            *(uint *)(uVar4 * 4 + *(int *)(this + 4)) = uVar4;
            uVar4 = uVar4 + 1;
          }
          *(uint *)(uVar4 * 4 + *(int *)(this + 4)) = uVar4;
          uVar4 = uVar4 + 1;
        }
        *(uint *)(uVar4 * 4 + *(int *)(this + 4)) = uVar4;
        uVar4 = uVar4 + 1;
      }
      *(uint *)(uVar4 * 4 + *(int *)(this + 4)) = uVar4;
      uVar4 = uVar4 + 1;
      if (param_2 <= uVar4) {
        return this;
      }
    }
    do {
      *(uint *)(uVar4 * 4 + *(int *)(this + 4)) = uVar4;
      *(uint *)((uVar4 + 1) * 4 + *(int *)(this + 4)) = uVar4 + 1;
      *(uint *)((uVar4 + 2) * 4 + *(int *)(this + 4)) = uVar4 + 2;
      *(uint *)((uVar4 + 3) * 4 + *(int *)(this + 4)) = uVar4 + 3;
      *(uint *)((uVar4 + 4) * 4 + *(int *)(this + 4)) = uVar4 + 4;
      *(uint *)((uVar4 + 5) * 4 + *(int *)(this + 4)) = uVar4 + 5;
      iVar9 = uVar4 + 7;
      *(uint *)((uVar4 + 6) * 4 + *(int *)(this + 4)) = uVar4 + 6;
      uVar4 = uVar4 + 8;
      *(int *)(iVar9 * 4 + *(int *)(this + 4)) = iVar9;
    } while (uVar4 < param_2);
  }
  return this;
}



/* 0x00093968 IceCore::RadixSort::SetRankBuffers */

/* IceCore::RadixSort::SetRankBuffers(unsigned int*, unsigned int*) */

undefined4 __thiscall
IceCore::RadixSort::SetRankBuffers(RadixSort *this,uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) {
    uVar1 = 0;
  }
  else {
    *(uint **)(this + 4) = param_1;
    *(uint **)(this + 8) = param_2;
    this[0x14] = (RadixSort)0x0;
    uVar1 = 1;
  }
  return uVar1;
}



/* 0x00093984 TiXmlString::reserve */

/* TiXmlString::reserve(unsigned int) */

void __thiscall TiXmlString::reserve(TiXmlString *this,uint param_1)

{
  undefined1 *puVar1;
  size_t *psVar2;
  uint uVar3;
  undefined1 *puVar4;
  size_t __n;
  
  psVar2 = *(size_t **)this;
  if (psVar2[1] < param_1) {
    __n = *psVar2;
    if (param_1 == 0) {
      puVar4 = nullrep_;
    }
    else {
      uVar3 = param_1 + 0xf >> 2;
      if (uVar3 < 0x1fc00001) {
        uVar3 = uVar3 << 2;
      }
      else {
        uVar3 = 0xffffffff;
      }
      puVar4 = operator_new__(uVar3);
      *(size_t *)puVar4 = __n;
      *(undefined1 *)((int)puVar4 + __n + 8) = 0;
      *(uint *)((int)puVar4 + 4) = param_1;
      psVar2 = *(size_t **)this;
      __n = *psVar2;
    }
    memcpy((size_t *)((int)puVar4 + 8),psVar2 + 2,__n);
    puVar1 = *(undefined1 **)this;
    *(undefined1 **)this = puVar4;
    if ((puVar1 != nullrep_) && (puVar1 != (undefined1 *)0x0)) {
      operator_delete__(puVar1);
    }
  }
  return;
}



/* 0x000939f8 TiXmlString::assign */

/* TiXmlString::assign(char const*, unsigned int) */

TiXmlString * __thiscall TiXmlString::assign(TiXmlString *this,char *param_1,uint param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  uVar3 = *(uint *)(*(int *)this + 4);
  if ((uVar3 < param_2) || (param_2 * 3 + 0x18 < uVar3)) {
    if (param_2 == 0) {
      puVar4 = nullrep_;
    }
    else {
      uVar3 = param_2 + 0xf >> 2;
      if (uVar3 < 0x1fc00001) {
        uVar3 = uVar3 << 2;
      }
      else {
        uVar3 = 0xffffffff;
      }
      puVar4 = operator_new__(uVar3);
      *(uint *)puVar4 = param_2;
      *(undefined1 *)((int)puVar4 + param_2 + 8) = 0;
      *(uint *)((int)puVar4 + 4) = param_2;
    }
    memcpy((uint *)((int)puVar4 + 8),param_1,param_2);
    puVar1 = *(undefined1 **)this;
    *(undefined1 **)this = puVar4;
    if ((puVar1 != nullrep_) && (puVar1 != (undefined1 *)0x0)) {
      operator_delete__(puVar1);
    }
  }
  else {
    memmove((void *)(*(int *)this + 8),param_1,param_2);
    puVar2 = *(uint **)this;
    *puVar2 = param_2;
    *(undefined1 *)((int)puVar2 + param_2 + 8) = 0;
  }
  return this;
}



/* 0x00093a94 TiXmlString::append */

/* TiXmlString::append(char const*, unsigned int) */

TiXmlString * __thiscall TiXmlString::append(TiXmlString *this,char *param_1,uint param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  piVar2 = *(int **)this;
  iVar4 = *piVar2;
  uVar3 = param_2 + iVar4;
  if ((uint)piVar2[1] < uVar3) {
    reserve(this,uVar3 + piVar2[1]);
    piVar2 = *(int **)this;
    iVar4 = *piVar2;
  }
  memmove((void *)((int)piVar2 + iVar4 + 8),param_1,param_2);
  puVar1 = *(uint **)this;
  *puVar1 = uVar3;
  *(undefined1 *)((int)puVar1 + uVar3 + 8) = 0;
  return this;
}



/* 0x00093ad4 operator+ */

/* TEMPNAMEPLACEHOLDERVALUE(TiXmlString const&, TiXmlString const&) */

TiXmlString * operator+(TiXmlString *param_1,TiXmlString *param_2)

{
  undefined4 *in_r2;
  
  *(undefined1 **)param_1 = TiXmlString::nullrep_;
  TiXmlString::reserve(param_1,*(int *)*in_r2 + **(int **)param_2);
  TiXmlString::append(param_1,(char *)(*(uint **)param_2 + 2),**(uint **)param_2);
  TiXmlString::append(param_1,(char *)((uint *)*in_r2 + 2),*(uint *)*in_r2);
  return param_1;
}



/* 0x00093b34 operator+ */

/* TEMPNAMEPLACEHOLDERVALUE(TiXmlString const&, char const*) */

TiXmlString * operator+(TiXmlString *param_1,char *param_2)

{
  size_t sVar1;
  char *in_r2;
  
  *(undefined1 **)param_1 = TiXmlString::nullrep_;
  sVar1 = strlen(in_r2);
  TiXmlString::reserve(param_1,sVar1 + **(int **)param_2);
  TiXmlString::append(param_1,(char *)(*(uint **)param_2 + 2),**(uint **)param_2);
  TiXmlString::append(param_1,in_r2,sVar1);
  return param_1;
}



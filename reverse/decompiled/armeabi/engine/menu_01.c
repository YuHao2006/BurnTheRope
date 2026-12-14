/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000d627c sys::menu::EntityMenu::CreateMsgIgnoreInput */

/* sys::menu::EntityMenu::CreateMsgIgnoreInput(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgIgnoreInput(string *param_1,string *param_2)

{
  param_1[6] = (string)0x0;
  return;
}



/* 0x000d6284 sys::menu::EntityMenu::CreateMsgRestoreInput */

/* sys::menu::EntityMenu::CreateMsgRestoreInput(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgRestoreInput(string *param_1,string *param_2)

{
  param_1[6] = (string)0x1;
  return;
}



/* 0x000d628c sys::menu::EntityMenu::GotMsgExitGame */

/* sys::menu::EntityMenu::GotMsgExitGame(sys::msg::MsgExitGame const&) */

void sys::menu::EntityMenu::GotMsgExitGame(MsgExitGame *param_1)

{
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb0))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  return;
}



/* 0x000d62a8 sys::menu::EntityMenu::GotMsgPopupTextResult */

/* sys::menu::EntityMenu::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

MsgPopupTextResult * sys::menu::EntityMenu::GotMsgPopupTextResult(MsgPopupTextResult *param_1)

{
  return param_1;
}



/* 0x000d62ac sys::menu::EntityMenu::CreateMsgPopupJunk */

/* sys::menu::EntityMenu::CreateMsgPopupJunk(std::string const&, std::string const&) */

string * sys::menu::EntityMenu::CreateMsgPopupJunk(string *param_1,string *param_2)

{
  return param_1;
}



/* 0x000d62b0 sys::menu::EntityMenu::GotMsgShowMusicLibrary */

/* sys::menu::EntityMenu::GotMsgShowMusicLibrary(sys::msg::MsgShowMusicLibrary const&) */

void sys::menu::EntityMenu::GotMsgShowMusicLibrary(MsgShowMusicLibrary *param_1)

{
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x20))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  return;
}



/* 0x000d62c8 sys::menu::EntityMenu::GotMsgGetFullVersion */

/* sys::menu::EntityMenu::GotMsgGetFullVersion(sys::msg::MsgGetFullVersion const&) */

void sys::menu::EntityMenu::GotMsgGetFullVersion(MsgGetFullVersion *param_1)

{
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 200))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  return;
}



/* 0x000d62e4 sys::menu::EntityMenu::GotMsgInputButtonDown */

/* sys::menu::EntityMenu::GotMsgInputButtonDown(sys::msg::MsgInputButtonDown const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgInputButtonDown(EntityMenu *this,MsgInputButtonDown *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 - 800U < 0xd) {
    uVar1 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                      (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    *(undefined4 *)(this + (iVar2 + -0x310) * 4 + 4) = uVar1;
  }
  return;
}



/* 0x000d790c sys::menu::EntityMenu::GotMsgShowMoreGames */

/* sys::menu::EntityMenu::GotMsgShowMoreGames(sys::msg::MsgShowMoreGames const&) */

void sys::menu::EntityMenu::GotMsgShowMoreGames(MsgShowMoreGames *param_1)

{
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [4];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_14,"http://www.bbbarcade.com/iphone/",auStack_1c);
}



/* 0x000d7cec sys::menu::EntityMenu::GotMsgGoToPOTD_Level_Or_Ad */

/* sys::menu::EntityMenu::GotMsgGoToPOTD_Level_Or_Ad(sys::msg::MsgGoToPOTD_Level_Or_Ad const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgGoToPOTD_Level_Or_Ad(EntityMenu *this,MsgGoToPOTD_Level_Or_Ad *param_1)

{
  int iVar1;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_1c = *(undefined4 *)(param_1 + 0x10);
  local_20 = 0;
  local_18 = 0;
  local_16 = 0;
  local_17 = 1;
  local_14 = 0;
  local_24 = &PTR__MsgLoadLevel_1_0023f670;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_24,Msg<sys::msg::MsgLoadLevel>::myid);
  return;
}



/* 0x000d7d40 sys::menu::EntityMenu::CreateMsgShowLeaderboard */

/* sys::menu::EntityMenu::CreateMsgShowLeaderboard(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowLeaderboard(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowLeaderboard_1_0023f6f0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,
             Msg<sys::msg::MsgShowLeaderboard>::myid);
  return;
}



/* 0x000d7d84 sys::menu::EntityMenu::CreateMsgGoToPOTDMenu */

/* sys::menu::EntityMenu::CreateMsgGoToPOTDMenu(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgGoToPOTDMenu(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgGoToPOTDMenu_1_0023f730;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgGoToPOTDMenu>::myid
            );
  return;
}



/* 0x000d7dc8 sys::menu::EntityMenu::CreateMsgShowBuyPOTD */

/* sys::menu::EntityMenu::CreateMsgShowBuyPOTD(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowBuyPOTD(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowBuyPOTD_1_0023f7f0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgShowBuyPOTD>::myid)
  ;
  return;
}



/* 0x000d7e0c sys::menu::EntityMenu::CreateMsgShowBuyAds */

/* sys::menu::EntityMenu::CreateMsgShowBuyAds(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowBuyAds(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowBuyAds_1_0023f830;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgShowBuyAds>::myid);
  return;
}



/* 0x000d7e50 sys::menu::EntityMenu::CreateMsgShowPapayaBanner */

/* sys::menu::EntityMenu::CreateMsgShowPapayaBanner(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowPapayaBanner(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowPapayaBanner_1_0023f8b0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,
             Msg<sys::msg::MsgShowPapayaBanner>::myid);
  return;
}



/* 0x000d7e94 sys::menu::EntityMenu::CreateMsgHidePapayaBanner */

/* sys::menu::EntityMenu::CreateMsgHidePapayaBanner(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgHidePapayaBanner(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgHidePapayaBanner_1_0023f8f0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,
             Msg<sys::msg::MsgHidePapayaBanner>::myid);
  return;
}



/* 0x000d7ed8 sys::menu::EntityMenu::CreateMsgShowAchievements */

/* sys::menu::EntityMenu::CreateMsgShowAchievements(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowAchievements(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowAchievements_1_0023f870;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,
             Msg<sys::msg::MsgShowAchievements>::myid);
  return;
}



/* 0x000d7f1c sys::menu::EntityMenu::CreateMsgShowPapaya */

/* sys::menu::EntityMenu::CreateMsgShowPapaya(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowPapaya(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowPapaya_1_0023f930;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgShowPapaya>::myid);
  return;
}



/* 0x000d7f60 sys::menu::EntityMenu::CreateMsgShowTapjoy */

/* sys::menu::EntityMenu::CreateMsgShowTapjoy(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowTapjoy(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowTapjoy_1_00240330;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgShowTapjoy>::myid);
  return;
}



/* 0x000d7fa4 sys::menu::EntityMenu::CreateMsgGetFullVersion */

/* sys::menu::EntityMenu::CreateMsgGetFullVersion(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgGetFullVersion(string *param_1,string *param_2)

{
  undefined **local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_18 = &PTR__MsgGetFullVersion_1_00240370;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_18,
             Msg<sys::msg::MsgGetFullVersion>::myid);
  return;
}



/* 0x000d7fe0 sys::menu::EntityMenu::CreateMsgShowBBBMoreGames */

/* sys::menu::EntityMenu::CreateMsgShowBBBMoreGames(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowBBBMoreGames(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowBBBMoreGames_1_00240230;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,
             Msg<sys::msg::MsgShowBBBMoreGames>::myid);
  return;
}



/* 0x000d8024 sys::menu::EntityMenu::CreateMsgShowOffers */

/* sys::menu::EntityMenu::CreateMsgShowOffers(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowOffers(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowOffers_1_00240270;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgShowOffers>::myid);
  return;
}



/* 0x000d8068 sys::menu::EntityMenu::CreateMsgShowBuyPack */

/* sys::menu::EntityMenu::CreateMsgShowBuyPack(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowBuyPack(EntityMenu *this,string *param_1,string *param_2)

{
  int iVar1;
  MsgReceiver *this_00;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_001ee2c8(param_2,&DAT_0021cac0);
  local_14 = 1;
  if (iVar1 != 0) {
    iVar1 = FUN_001ee2c8(param_2,&DAT_0021cac4);
    if (iVar1 != 0) {
      return;
    }
    local_14 = 2;
  }
  local_18 = 0;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_1c = &PTR__MsgShowBuyPack_1_0023f7b0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_1c,Msg<sys::msg::MsgShowBuyPack>::myid);
  return;
}



/* 0x000d80dc sys::menu::EntityMenu::GotMsgBuyItem */

/* sys::menu::EntityMenu::GotMsgBuyItem(sys::msg::MsgBuyItem const&) */

void __thiscall sys::menu::EntityMenu::GotMsgBuyItem(EntityMenu *this,MsgBuyItem *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  store::StoreBase::BuyItem
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)(param_1 + 0xc),*(int *)(param_1 + 0x10));
  return;
}



/* 0x000d9bdc sys::menu::EntityMenu::GotMsgShowUrl */

/* sys::menu::EntityMenu::GotMsgShowUrl(sys::msg::MsgShowUrl const&) */

void __thiscall sys::menu::EntityMenu::GotMsgShowUrl(EntityMenu *this,MsgShowUrl *param_1)

{
  undefined1 auStack_28 [4];
  int local_24;
  
  FUN_001ef268(&local_24,param_1 + 8,0,4);
  FUN_001ee2c8(&local_24,&DAT_0021cac8);
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(local_24 + -0xc,auStack_28);
}



/* 0x000d9dcc sys::menu::EntityMenu::GotMsgEraseProfile */

/* sys::menu::EntityMenu::GotMsgEraseProfile(sys::msg::MsgEraseProfile const&) */

void sys::menu::EntityMenu::GotMsgEraseProfile(MsgEraseProfile *param_1)

{
  int iVar1;
  
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    PersistentData::init();
  }
  else {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
    PersistentData::init();
  }
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
  }
  PersistentData::save();
  return;
}



/* 0x000d9e7c sys::menu::EntityMenu::GotMsgShowAboutMenu */

/* sys::menu::EntityMenu::GotMsgShowAboutMenu(sys::msg::MsgShowAboutMenu const&) */

void sys::menu::EntityMenu::GotMsgShowAboutMenu(MsgShowAboutMenu *param_1)

{
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [32];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_34,&DAT_0021c41c,auStack_40);
}



/* 0x000da454 sys::menu::EntityMenu::CreateMsgShowFacebook */

/* sys::menu::EntityMenu::CreateMsgShowFacebook(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowFacebook(string *param_1,string *param_2)

{
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [24];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_2c,"https://www.facebook.com/BurnTheRope",auStack_34);
}



/* 0x000da510 sys::menu::EntityMenu::CreateMsgShowTwitter */

/* sys::menu::EntityMenu::CreateMsgShowTwitter(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowTwitter(string *param_1,string *param_2)

{
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [24];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_2c,"http://mobile.twitter.com/burntherope",auStack_34);
}



/* 0x000da6c4 sys::menu::EntityMenu::CreateMsgStartAEAnim */

/* sys::menu::EntityMenu::CreateMsgStartAEAnim(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgStartAEAnim(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  local_28 = &PTR__MsgStartAEAnim_1_0023faf0;
  local_24 = 0;
  FUN_001ef088(auStack_20);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,"MsgStartAEAnim",auStack_2c);
}



/* 0x000da8bc sys::menu::EntityMenu::GotMsgCheckNewGame */

/* sys::menu::EntityMenu::GotMsgCheckNewGame(sys::msg::MsgCheckNewGame const&) */

void sys::menu::EntityMenu::GotMsgCheckNewGame(MsgCheckNewGame *param_1)

{
  int iVar1;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [20];
  
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
  }
  iVar1 = PersistentData::isNewGame
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_2c,&DAT_0021c41c,auStack_34);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_2c,&DAT_0021c41c,auStack_34);
}



/* 0x000daacc sys::menu::EntityMenu::CreateMsgCheckCasual */

/* sys::menu::EntityMenu::CreateMsgCheckCasual(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgCheckCasual(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  local_28 = &PTR__MsgCheckCasual_1_0023ffb0;
  local_24 = 0;
  FUN_001ef088(auStack_20);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,"MsgCheckCasual",auStack_2c);
}



/* 0x000dabcc sys::menu::EntityMenu::CreateMsgCheckNewGame */

/* sys::menu::EntityMenu::CreateMsgCheckNewGame(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgCheckNewGame(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  local_28 = &PTR__MsgCheckNewGame_1_0023ff70;
  local_24 = 0;
  FUN_001ef088(auStack_20);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,"MsgCheckNewGame",auStack_2c);
}



/* 0x000daccc sys::menu::EntityMenu::CreateMsgSetupPOTD */

/* sys::menu::EntityMenu::CreateMsgSetupPOTD(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgSetupPOTD(string *param_1,string *param_2)

{
  undefined1 auStack_30 [4];
  undefined **local_2c;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [12];
  
  local_28 = 0;
  local_2c = &PTR__MsgSetupPOTD_1_0023ff30;
  FUN_001ef088(auStack_24);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_20,"MsgSetupPOTD",auStack_30);
}



/* 0x000daddc sys::menu::EntityMenu::CreateMsgHideTutorial */

/* sys::menu::EntityMenu::CreateMsgHideTutorial(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgHideTutorial(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  local_28 = &PTR__MsgHideTutorial_1_0023fef0;
  local_24 = 0;
  FUN_001ef088(auStack_20);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,"MsgHideTutorial",auStack_2c);
}



/* 0x000daf58 sys::menu::EntityMenu::CreateMsgWickmanSound */

/* sys::menu::EntityMenu::CreateMsgWickmanSound(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgWickmanSound(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  local_28 = &PTR__MsgWickmanSound_1_0023fe70;
  local_24 = 0;
  FUN_001ef088(auStack_20);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,"MsgWickmanSound",auStack_2c);
}



/* 0x000db3bc sys::menu::EntityMenu::CreateMsgDeselectButton */

/* sys::menu::EntityMenu::CreateMsgDeselectButton(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgDeselectButton(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  local_28 = &PTR__MsgDeselectButton_1_0023fbf0;
  local_24 = 0;
  FUN_001ef088(auStack_20);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,"MsgDeselectButton",auStack_2c);
}



/* 0x000db538 sys::menu::EntityMenu::CreateMsgActivateLevelButton */

/* sys::menu::EntityMenu::CreateMsgActivateLevelButton(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgActivateLevelButton(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  local_28 = &PTR__MsgActivateLevelButton_1_0023fb30;
  local_24 = 0;
  FUN_001ef088(auStack_20);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,"MsgActivateLevelButton",auStack_2c);
}



/* 0x000db7ac sys::menu::EntityMenu::CreateMsgExitGameAndroid */

/* sys::menu::EntityMenu::CreateMsgExitGameAndroid(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgExitGameAndroid(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  local_24 = 0;
  local_28 = &PTR__MsgExitGameAndroid_1_002401b0;
  FUN_001ef088(auStack_20);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,"MsgExitGameAndroid",auStack_2c);
}



/* 0x000db8b4 sys::menu::EntityMenu::CreateMsgLoadAppPlace */

/* sys::menu::EntityMenu::CreateMsgLoadAppPlace(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgLoadAppPlace(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  local_24 = 0;
  local_28 = &PTR__MsgLoadAppPlace_1_00240170;
  FUN_001ef088(auStack_20);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,"MsgLoadAppPlace",auStack_2c);
}



/* 0x000dbb30 sys::menu::EntityMenu::GotMsgCheckCasual */

/* sys::menu::EntityMenu::GotMsgCheckCasual(sys::msg::MsgCheckCasual const&) */

void sys::menu::EntityMenu::GotMsgCheckCasual(MsgCheckCasual *param_1)

{
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [24];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_2c,&DAT_0021c41c,auStack_34);
}



/* 0x000dbd08 sys::menu::EntityMenu::clear */

/* sys::menu::EntityMenu::clear() */

void __thiscall sys::menu::EntityMenu::clear(EntityMenu *this)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar3 = *(int *)(this + 0x18);
  uVar1 = *(int *)(this + 0x1c) - iVar3 >> 2;
  iVar4 = (uVar1 + 0x3fffffff) * 4;
  uVar7 = uVar1 & 7;
  iVar5 = iVar4;
  uVar6 = uVar1;
  if (uVar7 != 0) {
    if (*(int **)(iVar3 + iVar4) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + iVar4) + 4))();
      iVar3 = *(int *)(this + 0x18);
    }
    uVar6 = uVar1 - 1;
    iVar5 = iVar4 + -4;
    if (uVar7 != 1) {
      if (uVar7 != 2) {
        if (uVar7 != 3) {
          if (uVar7 != 4) {
            if (uVar7 != 5) {
              if (uVar7 != 6) {
                if (*(int **)(iVar3 + iVar5) != (int *)0x0) {
                  (**(code **)(**(int **)(iVar3 + iVar5) + 4))();
                  iVar3 = *(int *)(this + 0x18);
                }
                uVar6 = uVar1 - 2;
                iVar5 = iVar4 + -8;
              }
              if (*(int **)(iVar3 + iVar5) != (int *)0x0) {
                (**(code **)(**(int **)(iVar3 + iVar5) + 4))();
                iVar3 = *(int *)(this + 0x18);
              }
              uVar6 = uVar6 - 1;
              iVar5 = iVar5 + -4;
            }
            if (*(int **)(iVar3 + iVar5) != (int *)0x0) {
              (**(code **)(**(int **)(iVar3 + iVar5) + 4))();
              iVar3 = *(int *)(this + 0x18);
            }
            uVar6 = uVar6 - 1;
            iVar5 = iVar5 + -4;
          }
          if (*(int **)(iVar3 + iVar5) != (int *)0x0) {
            (**(code **)(**(int **)(iVar3 + iVar5) + 4))();
            iVar3 = *(int *)(this + 0x18);
          }
          uVar6 = uVar6 - 1;
          iVar5 = iVar5 + -4;
        }
        if (*(int **)(iVar3 + iVar5) != (int *)0x0) {
          (**(code **)(**(int **)(iVar3 + iVar5) + 4))();
          iVar3 = *(int *)(this + 0x18);
        }
        uVar6 = uVar6 - 1;
        iVar5 = iVar5 + -4;
      }
      if (*(int **)(iVar3 + iVar5) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + iVar5) + 4))();
        iVar3 = *(int *)(this + 0x18);
      }
      iVar5 = iVar5 + -4;
      uVar6 = uVar6 - 1;
    }
  }
  for (; uVar6 != 0; uVar6 = uVar6 - 8) {
    if (*(int **)(iVar3 + iVar5) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + iVar5) + 4))();
      iVar3 = *(int *)(this + 0x18);
    }
    piVar2 = *(int **)(iVar3 + iVar5 + -4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      iVar3 = *(int *)(this + 0x18);
    }
    piVar2 = *(int **)(iVar3 + iVar5 + -8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      iVar3 = *(int *)(this + 0x18);
    }
    piVar2 = *(int **)(iVar3 + iVar5 + -0xc);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      iVar3 = *(int *)(this + 0x18);
    }
    piVar2 = *(int **)(iVar3 + iVar5 + -0x10);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      iVar3 = *(int *)(this + 0x18);
    }
    piVar2 = *(int **)(iVar3 + iVar5 + -0x14);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      iVar3 = *(int *)(this + 0x18);
    }
    piVar2 = *(int **)(iVar3 + iVar5 + -0x18);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      iVar3 = *(int *)(this + 0x18);
    }
    piVar2 = *(int **)(iVar3 + iVar5 + -0x1c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      iVar3 = *(int *)(this + 0x18);
    }
    iVar5 = iVar5 + -0x20;
  }
  *(int *)(this + 0x1c) = iVar3;
  return;
}



/* 0x000dbe64 sys::menu::EntityMenu::tick */

/* sys::menu::EntityMenu::tick(float) */

void __thiscall sys::menu::EntityMenu::tick(EntityMenu *this,float param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(this + 0x18);
  uVar3 = 0;
  if (*(int *)(this + 0x1c) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 4 + iVar2);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
      iVar2 = *(int *)(this + 0x18);
    } while (uVar3 < (uint)(*(int *)(this + 0x1c) - iVar2 >> 2));
  }
  if (this[7] != (EntityMenu)0x0) {
    piVar1 = *(int **)(this + 0xc);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2c) == '\0') {
      if ((piVar1 != (int *)0x0) && ((char)piVar1[3] != '\0')) {
        (**(code **)(*piVar1 + 0xc))(piVar1,0);
        (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),0);
        (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),0);
        (**(code **)(**(int **)(this + 0x10) + 8))(*(int **)(this + 0x10),0);
      }
    }
    else if ((piVar1 != (int *)0x0) && ((char)piVar1[3] == '\0')) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
      (**(code **)(**(int **)(this + 0xc) + 0xc))(*(int **)(this + 0xc),1);
      (**(code **)(**(int **)(this + 0x10) + 8))(*(int **)(this + 0x10),1);
      (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),1);
    }
  }
  return;
}



/* 0x000dbf10 sys::menu::EntityMenu::enable */

/* sys::menu::EntityMenu::enable(bool) */

void __thiscall sys::menu::EntityMenu::enable(EntityMenu *this,bool param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(this + 0x18);
  uVar3 = 0;
  if (*(int *)(this + 0x1c) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 4 + iVar2);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 8))(piVar1,param_1);
      iVar2 = *(int *)(this + 0x18);
    } while (uVar3 < (uint)(*(int *)(this + 0x1c) - iVar2 >> 2));
  }
  return;
}



/* 0x000dbf40 sys::menu::EntityMenu::getElementByName */

/* sys::menu::EntityMenu::getElementByName(std::string const&) */

int __thiscall sys::menu::EntityMenu::getElementByName(EntityMenu *this,string *param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *__s2;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  size_t __n;
  
  piVar8 = *(int **)(this + 0x18);
  iVar4 = *(int *)(this + 0x1c) - (int)piVar8 >> 2;
  if (iVar4 != 0) {
    __s2 = *(void **)param_1;
    __n = *(size_t *)((int)__s2 + -0xc);
    iVar7 = *piVar8;
    pvVar1 = *(void **)(iVar7 + 0x60);
    uVar5 = iVar4 - 1U & 7;
    if ((*(size_t *)((int)pvVar1 + -0xc) == __n) && (iVar2 = memcmp(pvVar1,__s2,__n), iVar2 == 0)) {
      return iVar7;
    }
    iVar7 = 1;
    piVar9 = piVar8 + 1;
    if (iVar4 != 1) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    iVar7 = *piVar9;
                    pvVar1 = *(void **)(iVar7 + 0x60);
                    if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
                       (iVar2 = memcmp(pvVar1,__s2,__n), iVar2 == 0)) {
                      return iVar7;
                    }
                    iVar7 = 2;
                    piVar9 = piVar8 + 2;
                  }
                  iVar2 = *piVar9;
                  pvVar1 = *(void **)(iVar2 + 0x60);
                  if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
                     (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
                    return iVar2;
                  }
                  iVar7 = iVar7 + 1;
                  piVar9 = piVar9 + 1;
                }
                iVar2 = *piVar9;
                pvVar1 = *(void **)(iVar2 + 0x60);
                if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
                   (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
                  return iVar2;
                }
                iVar7 = iVar7 + 1;
                piVar9 = piVar9 + 1;
              }
              iVar2 = *piVar9;
              pvVar1 = *(void **)(iVar2 + 0x60);
              if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
                 (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
                return iVar2;
              }
              iVar7 = iVar7 + 1;
              piVar9 = piVar9 + 1;
            }
            iVar2 = *piVar9;
            pvVar1 = *(void **)(iVar2 + 0x60);
            if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
               (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
              return iVar2;
            }
            iVar7 = iVar7 + 1;
            piVar9 = piVar9 + 1;
          }
          iVar2 = *piVar9;
          pvVar1 = *(void **)(iVar2 + 0x60);
          if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
             (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
            return iVar2;
          }
          iVar7 = iVar7 + 1;
          piVar9 = piVar9 + 1;
        }
        iVar2 = *piVar9;
        pvVar1 = *(void **)(iVar2 + 0x60);
        if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
           (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
          return iVar2;
        }
        iVar7 = iVar7 + 1;
        piVar9 = piVar9 + 1;
        if (iVar7 == iVar4) {
          return 0;
        }
      }
      do {
        iVar2 = *piVar9;
        pvVar1 = *(void **)(iVar2 + 0x60);
        if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
           (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
          return iVar2;
        }
        iVar2 = piVar9[1];
        pvVar1 = *(void **)(iVar2 + 0x60);
        if (*(size_t *)((int)pvVar1 + -0xc) == __n) {
          iVar3 = memcmp(pvVar1,__s2,__n);
          if (iVar3 == 0) {
            return iVar2;
          }
          iVar2 = piVar9[2];
          pvVar1 = *(void **)(iVar2 + 0x60);
          sVar6 = *(size_t *)((int)pvVar1 + -0xc);
        }
        else {
          iVar2 = piVar9[2];
          pvVar1 = *(void **)(iVar2 + 0x60);
          sVar6 = *(size_t *)((int)pvVar1 + -0xc);
        }
        if ((sVar6 == __n) && (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
          return iVar2;
        }
        iVar2 = piVar9[3];
        pvVar1 = *(void **)(iVar2 + 0x60);
        if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
           (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
          return iVar2;
        }
        iVar2 = piVar9[4];
        pvVar1 = *(void **)(iVar2 + 0x60);
        if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
           (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
          return iVar2;
        }
        iVar2 = piVar9[5];
        pvVar1 = *(void **)(iVar2 + 0x60);
        if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
           (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
          return iVar2;
        }
        iVar2 = piVar9[6];
        pvVar1 = *(void **)(iVar2 + 0x60);
        if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
           (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
          return iVar2;
        }
        iVar2 = piVar9[7];
        pvVar1 = *(void **)(iVar2 + 0x60);
        if ((*(size_t *)((int)pvVar1 + -0xc) == __n) &&
           (iVar3 = memcmp(pvVar1,__s2,__n), iVar3 == 0)) {
          return iVar2;
        }
        iVar7 = iVar7 + 8;
        piVar9 = piVar9 + 8;
      } while (iVar7 != iVar4);
    }
  }
  return 0;
}



/* 0x000dc1ec sys::menu::EntityMenu::CreateMsgGameButtonShow */

/* sys::menu::EntityMenu::CreateMsgGameButtonShow(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgGameButtonShow(string *param_1,string *param_2)

{
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_14,"moreGamesButton",auStack_1c);
}



/* 0x000dc244 sys::menu::EntityMenu::move */

/* sys::menu::EntityMenu::move(float, float) */

void __thiscall sys::menu::EntityMenu::move(EntityMenu *this,float param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(this + 0x18);
  uVar3 = 0;
  if (*(int *)(this + 0x1c) - iVar5 >> 2 != 0) {
    do {
      piVar4 = *(int **)(uVar3 * 4 + iVar5);
      iVar5 = *piVar4;
      uVar3 = uVar3 + 1;
      uVar1 = __subsf3(param_1,*(undefined4 *)(this + 0x24));
      uVar2 = __subsf3(param_2,*(undefined4 *)(this + 0x28));
      (**(code **)(iVar5 + 0x14))(piVar4,uVar1,uVar2);
      iVar5 = *(int *)(this + 0x18);
    } while (uVar3 < (uint)(*(int *)(this + 0x1c) - iVar5 >> 2));
  }
  *(float *)(this + 0x24) = param_1;
  *(float *)(this + 0x28) = param_2;
  return;
}



/* 0x000dc2a8 sys::menu::EntityMenu::GotMsgHideAllLevelButtons */

/* sys::menu::EntityMenu::GotMsgHideAllLevelButtons(sys::msg::MsgHideAllLevelButtons const&) */

void sys::menu::EntityMenu::GotMsgHideAllLevelButtons(MsgHideAllLevelButtons *param_1)

{
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [28];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_30,&DAT_0021c41c,auStack_38);
}



/* 0x000dc36c sys::menu::EntityMenu::GetParamPointer */

/* sys::menu::EntityMenu::GetParamPointer(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

undefined4 * __thiscall
sys::menu::EntityMenu::GetParamPointer(EntityMenu *this,string *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__s1;
  void *__s2;
  size_t sVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  size_t __n;
  uint uVar8;
  
  puVar5 = *(undefined4 **)param_2;
  iVar7 = *(int *)(param_2 + 4) - (int)puVar5 >> 2;
  if (iVar7 != 0) {
    __s1 = *(void **)param_1;
    __n = *(size_t *)((int)__s1 + -0xc);
    uVar8 = iVar7 - 1U & 7;
    if ((*(size_t *)((int)*puVar5 + -0xc) == __n) &&
       (iVar1 = memcmp(__s1,(void *)*puVar5,__n), iVar2 = 0, iVar1 == 0)) {
LAB_000ec50e:
      return puVar5 + iVar2 + 1;
    }
    iVar1 = 1;
    puVar6 = puVar5 + 1;
    if (iVar7 != 1) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    if ((*(size_t *)((int)*puVar6 + -0xc) == __n) &&
                       (iVar2 = memcmp(__s1,(void *)*puVar6,__n), iVar2 == 0)) {
                      return puVar5 + 2;
                    }
                    iVar1 = 2;
                    puVar6 = puVar5 + 2;
                  }
                  if ((*(size_t *)((int)*puVar6 + -0xc) == __n) &&
                     (iVar2 = memcmp(__s1,(void *)*puVar6,__n), iVar2 == 0)) {
                    return puVar5 + iVar1 + 1;
                  }
                  iVar1 = iVar1 + 1;
                  puVar6 = puVar6 + 1;
                }
                if ((*(size_t *)((int)*puVar6 + -0xc) == __n) &&
                   (iVar2 = memcmp(__s1,(void *)*puVar6,__n), iVar2 == 0)) {
                  return puVar5 + iVar1 + 1;
                }
                iVar1 = iVar1 + 1;
                puVar6 = puVar6 + 1;
              }
              if ((*(size_t *)((int)*puVar6 + -0xc) == __n) &&
                 (iVar2 = memcmp(__s1,(void *)*puVar6,__n), iVar2 == 0)) {
                return puVar5 + iVar1 + 1;
              }
              iVar1 = iVar1 + 1;
              puVar6 = puVar6 + 1;
            }
            if ((*(size_t *)((int)*puVar6 + -0xc) == __n) &&
               (iVar3 = memcmp(__s1,(void *)*puVar6,__n), iVar2 = iVar1, iVar3 == 0))
            goto LAB_000ec50e;
            iVar1 = iVar1 + 1;
            puVar6 = puVar6 + 1;
          }
          if ((*(size_t *)((int)*puVar6 + -0xc) == __n) &&
             (iVar3 = memcmp(__s1,(void *)*puVar6,__n), iVar2 = iVar1, iVar3 == 0))
          goto LAB_000ec50e;
          iVar1 = iVar1 + 1;
          puVar6 = puVar6 + 1;
        }
        if ((*(size_t *)((int)*puVar6 + -0xc) == __n) &&
           (iVar3 = memcmp(__s1,(void *)*puVar6,__n), iVar2 = iVar1, iVar3 == 0)) goto LAB_000ec50e;
        iVar1 = iVar1 + 1;
        puVar6 = puVar6 + 1;
        if (iVar1 == iVar7) {
          return (undefined4 *)0x0;
        }
      }
      do {
        if ((*(size_t *)((int)*puVar6 + -0xc) == __n) &&
           (iVar3 = memcmp(__s1,(void *)*puVar6,__n), iVar2 = iVar1, iVar3 == 0)) goto LAB_000ec50e;
        if (*(size_t *)((int)puVar6[1] + -0xc) == __n) {
          iVar3 = memcmp(__s1,(void *)puVar6[1],__n);
          iVar2 = iVar1 + 1;
          if (iVar3 == 0) goto LAB_000ec50e;
          __s2 = (void *)puVar6[2];
          sVar4 = *(size_t *)((int)__s2 + -0xc);
        }
        else {
          __s2 = (void *)puVar6[2];
          sVar4 = *(size_t *)((int)__s2 + -0xc);
        }
        if (sVar4 == __n) {
          iVar2 = iVar1 + 2;
          iVar3 = memcmp(__s1,__s2,__n);
          if (iVar3 == 0) goto LAB_000ec50e;
        }
        iVar2 = iVar1 + 3;
        if ((*(size_t *)((int)puVar6[3] + -0xc) == __n) &&
           (iVar3 = memcmp(__s1,(void *)puVar6[3],__n), iVar3 == 0)) goto LAB_000ec50e;
        iVar2 = iVar1 + 4;
        if ((*(size_t *)((int)puVar6[4] + -0xc) == __n) &&
           (iVar3 = memcmp(__s1,(void *)puVar6[4],__n), iVar3 == 0)) goto LAB_000ec50e;
        iVar2 = iVar1 + 5;
        if ((*(size_t *)((int)puVar6[5] + -0xc) == __n) &&
           (iVar3 = memcmp(__s1,(void *)puVar6[5],__n), iVar3 == 0)) goto LAB_000ec50e;
        iVar2 = iVar1 + 6;
        if ((*(size_t *)((int)puVar6[6] + -0xc) == __n) &&
           (iVar3 = memcmp(__s1,(void *)puVar6[6],__n), iVar3 == 0)) goto LAB_000ec50e;
        iVar2 = iVar1 + 7;
        if ((*(size_t *)((int)puVar6[7] + -0xc) == __n) &&
           (iVar3 = memcmp(__s1,(void *)puVar6[7],__n), iVar3 == 0)) goto LAB_000ec50e;
        iVar1 = iVar1 + 8;
        puVar6 = puVar6 + 8;
      } while (iVar1 != iVar7);
    }
  }
  return (undefined4 *)0x0;
}



/* 0x000dc62c sys::menu::EntityMenu::IntParam */

/* sys::menu::EntityMenu::IntParam(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

int __thiscall sys::menu::EntityMenu::IntParam(EntityMenu *this,string *param_1,vector *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)GetParamPointer(this,param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = atoi((char *)*puVar1);
  }
  return iVar2;
}



/* 0x000dc644 sys::menu::EntityMenu::FloatParam */

/* sys::menu::EntityMenu::FloatParam(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

undefined4 __thiscall
sys::menu::EntityMenu::FloatParam(EntityMenu *this,string *param_1,vector *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  double dVar3;
  
  puVar1 = (undefined4 *)GetParamPointer(this,param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    dVar3 = strtod((char *)*puVar1,(char **)0x0);
    uVar2 = __truncdfsf2(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20));
  }
  return uVar2;
}



/* 0x000dc660 sys::menu::EntityMenu::StrParam */

/* sys::menu::EntityMenu::StrParam(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

int __thiscall sys::menu::EntityMenu::StrParam(EntityMenu *this,string *param_1,vector *param_2)

{
  int iVar1;
  
  iVar1 = GetParamPointer(this,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = *(int *)param_2;
  }
  return iVar1;
}



/* 0x000e0cb8 sys::menu::EntityMenu::TokenizeString */

/* sys::menu::EntityMenu::TokenizeString(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

vector * __thiscall
sys::menu::EntityMenu::TokenizeString(EntityMenu *this,string *param_1,vector *param_2)

{
  int iVar1;
  undefined1 auStack_30 [4];
  int local_2c [2];
  
  iVar1 = FUN_001edf90(param_1,&DAT_0021cc68,0,2);
  if (iVar1 != -1) {
    FUN_001ef268((string *)local_2c,param_1,0,iVar1);
    std::vector<std::string,std::allocator<std::string>>::push_back
              ((vector<std::string,std::allocator<std::string>> *)param_2,(string *)local_2c);
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(local_2c[0] + -0xc,auStack_30);
  }
  std::vector<std::string,std::allocator<std::string>>::push_back
            ((vector<std::string,std::allocator<std::string>> *)param_2,param_1);
  return param_2;
}



/* 0x000e0dfc sys::menu::EntityMenu::CreateLoadMenuMessage */

/* sys::menu::EntityMenu::CreateLoadMenuMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateLoadMenuMessage(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  local_3c = 0;
  local_38 = 0;
  local_40 = 0;
  TokenizeString(this,param_2,(vector *)&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_48,"menuName",auStack_44);
}



/* 0x000e0f80 sys::menu::EntityMenu::CreateLoadLevelMessage */

/* sys::menu::EntityMenu::CreateLoadLevelMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateLoadLevelMessage(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  local_3c = 0;
  local_38 = 0;
  local_40 = 0;
  TokenizeString(this,param_2,(vector *)&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_48,"levelNumber",auStack_44);
}



/* 0x000e1364 sys::menu::EntityMenu::CreateCheckPackLevelMessage */

/* sys::menu::EntityMenu::CreateCheckPackLevelMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateCheckPackLevelMessage(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_44 [8];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [20];
  
  local_38 = 0;
  local_34 = 0;
  local_3c = 0;
  TokenizeString(this,param_2,(vector *)&local_3c);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_30,"levelNumber",auStack_44);
}



/* 0x000e16c4 sys::menu::EntityMenu::CreateMsgPapayaScreenAction */

/* sys::menu::EntityMenu::CreateMsgPapayaScreenAction(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgPapayaScreenAction(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 auStack_2c [16];
  
  local_34 = 0;
  local_30 = 0;
  local_38 = 0;
  TokenizeString(this,param_2,(vector *)&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_2c,"actionType",auStack_40);
}



/* 0x000e1a20 sys::menu::EntityMenu::CreateLoadMenuContextMessage */

/* sys::menu::EntityMenu::CreateLoadMenuContextMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateLoadMenuContextMessage
          (EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  local_34 = 0;
  local_30 = 0;
  local_38 = 0;
  TokenizeString(this,param_2,(vector *)&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_3c,"menuName",auStack_40);
}



/* 0x000e1dbc sys::menu::EntityMenu::CreateMsgShowBuyGame */

/* sys::menu::EntityMenu::CreateMsgShowBuyGame(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowBuyGame(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  local_34 = 0;
  local_30 = 0;
  local_38 = 0;
  TokenizeString(this,param_2,(vector *)&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_3c,"checkoutMethod",auStack_40);
}



/* 0x000e2158 sys::menu::EntityMenu::CreateMsgPapayaNews */

/* sys::menu::EntityMenu::CreateMsgPapayaNews(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgPapayaNews(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  TokenizeString(this,param_2,(vector *)&local_44);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_4c,"message",auStack_48);
}



/* 0x000e2558 sys::menu::EntityMenu::CreateMsgPapayaRecommend */

/* sys::menu::EntityMenu::CreateMsgPapayaRecommend(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgPapayaRecommend(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  TokenizeString(this,param_2,(vector *)&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_3c,"message",auStack_40);
}



/* 0x000e290c sys::menu::EntityMenu::CreateMsgSpendPapayas */

/* sys::menu::EntityMenu::CreateMsgSpendPapayas(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgSpendPapayas(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_54 [8];
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  TokenizeString(this,param_2,(vector *)&local_48);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_54,"title",auStack_4c);
}



/* 0x000e2d40 sys::menu::EntityMenu::CreatePlayMusicMessage */

/* sys::menu::EntityMenu::CreatePlayMusicMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreatePlayMusicMessage(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  local_34 = 0;
  local_30 = 0;
  local_38 = 0;
  TokenizeString(this,param_2,(vector *)&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_3c,"musicName",auStack_40);
}



/* 0x000e30dc sys::menu::EntityMenu::CreateMsgStartMenuTimer */

/* sys::menu::EntityMenu::CreateMsgStartMenuTimer(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgStartMenuTimer(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  TokenizeString(this,param_2,(vector *)&local_4c);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_5c,"timerLength",auStack_50);
}



/* 0x000e329c sys::menu::EntityMenu::CreateMsgStartFader */

/* sys::menu::EntityMenu::CreateMsgStartFader(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgStartFader(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  TokenizeString(this,param_2,(vector *)&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_64,"faderLength",auStack_54);
}



/* 0x000e34b0 sys::menu::EntityMenu::CreateMsgZoomPic */

/* sys::menu::EntityMenu::CreateMsgZoomPic(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgZoomPic(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_68 [20];
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  TokenizeString(this,param_2,(vector *)&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_68,"zoomX",auStack_54);
}



/* 0x000e36f0 sys::menu::EntityMenu::CreateMsgSlideIn */

/* sys::menu::EntityMenu::CreateMsgSlideIn(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgSlideIn(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  
  local_38 = 0;
  local_34 = 0;
  local_3c = 0;
  TokenizeString(this,param_2,(vector *)&local_3c);
  local_2c = 0;
  local_30 = &PTR__MsgSlideIn_1_0023fc70;
  FUN_001ef088(auStack_28,param_1,&local_30);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_24,"MsgSlideIn",auStack_40);
}



/* 0x000e3a6c sys::menu::EntityMenu::CreateMsgZoomOut */

/* sys::menu::EntityMenu::CreateMsgZoomOut(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgZoomOut(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  local_3c = 0;
  local_38 = 0;
  local_40 = 0;
  TokenizeString(this,param_2,(vector *)&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_48,&DAT_0021cd58,auStack_44);
}



/* 0x000e3e60 sys::menu::EntityMenu::CreateMsgSwapCheckbox */

/* sys::menu::EntityMenu::CreateMsgSwapCheckbox(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgSwapCheckbox(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  
  local_38 = 0;
  local_34 = 0;
  local_3c = 0;
  TokenizeString(this,param_2,(vector *)&local_3c);
  local_2c = 0;
  local_30 = &PTR__MsgSwapCheckbox_1_0023fbb0;
  FUN_001ef088(auStack_28,param_1,&local_30);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_24,"MsgSwapCheckbox",auStack_40);
}



/* 0x000e41dc sys::menu::EntityMenu::CreateMsgEraseProfile */

/* sys::menu::EntityMenu::CreateMsgEraseProfile(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgEraseProfile(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  
  local_38 = 0;
  local_34 = 0;
  local_3c = 0;
  TokenizeString(this,param_2,(vector *)&local_3c);
  local_2c = 0;
  local_30 = &PTR__MsgEraseProfile_1_0023fdf0;
  FUN_001ef088(auStack_28,param_1,&local_30);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_24,"MsgEraseProfile",auStack_40);
}



/* 0x000e4558 sys::menu::EntityMenu::CreateMsgExitGame */

/* sys::menu::EntityMenu::CreateMsgExitGame(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgExitGame(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  
  local_38 = 0;
  local_34 = 0;
  local_3c = 0;
  TokenizeString(this,param_2,(vector *)&local_3c);
  local_2c = 0;
  local_30 = &PTR__MsgExitGame_1_0023fe30;
  FUN_001ef088(auStack_28,param_1,&local_30);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_24,"MsgExitGame",auStack_40);
}



/* 0x000e48d4 sys::menu::EntityMenu::CreateMsgActivateTutorial */

/* sys::menu::EntityMenu::CreateMsgActivateTutorial(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgActivateTutorial(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  local_3c = 0;
  local_38 = 0;
  local_40 = 0;
  TokenizeString(this,param_2,(vector *)&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_44,"tutorialID",auStack_48);
}



/* 0x000e4c80 sys::menu::EntityMenu::CreateMsgShowMusicLibrary */

/* sys::menu::EntityMenu::CreateMsgShowMusicLibrary(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowMusicLibrary(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  
  local_38 = 0;
  local_34 = 0;
  local_3c = 0;
  TokenizeString(this,param_2,(vector *)&local_3c);
  local_2c = 0;
  local_30 = &PTR__MsgShowMusicLibrary_1_002400b0;
  FUN_001ef088(auStack_28,param_1,&local_30);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_24,"MsgShowMusicLibrary",auStack_40);
}



/* 0x000e4ffc sys::menu::EntityMenu::CreateMsgShowMoreGames */

/* sys::menu::EntityMenu::CreateMsgShowMoreGames(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowMoreGames(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  
  local_38 = 0;
  local_34 = 0;
  local_3c = 0;
  TokenizeString(this,param_2,(vector *)&local_3c);
  local_2c = 0;
  local_30 = &PTR__MsgShowMoreGames_1_00240130;
  FUN_001ef088(auStack_28,param_1,&local_30);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_24,"MsgShowMoreGames",auStack_40);
}



/* 0x000e5378 sys::menu::EntityMenu::CreateMsgSwitchFlameSize */

/* sys::menu::EntityMenu::CreateMsgSwitchFlameSize(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgSwitchFlameSize(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  
  local_38 = 0;
  local_34 = 0;
  local_3c = 0;
  TokenizeString(this,param_2,(vector *)&local_3c);
  local_2c = 0;
  local_30 = &PTR__MsgSwitchFlameSize_1_002401f0;
  FUN_001ef088(auStack_28,param_1,&local_30);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_24,"MsgSwitchFlameSize",auStack_40);
}



/* 0x000e56f4 sys::menu::EntityMenu::CreateMsgShowAboutMenu */

/* sys::menu::EntityMenu::CreateMsgShowAboutMenu(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowAboutMenu(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  
  local_38 = 0;
  local_34 = 0;
  local_3c = 0;
  TokenizeString(this,param_2,(vector *)&local_3c);
  local_2c = 0;
  local_30 = &PTR__MsgShowAboutMenu_1_002400f0;
  FUN_001ef088(auStack_28,param_1,&local_30);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_24,"MsgShowAboutMenu",auStack_40);
}



/* 0x000e5a70 sys::menu::EntityMenu::CreateMsgShowUrl */

/* sys::menu::EntityMenu::CreateMsgShowUrl(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowUrl(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  
  local_38 = 0;
  local_34 = 0;
  local_3c = 0;
  TokenizeString(this,param_2,(vector *)&local_3c);
  local_2c = 0;
  local_30 = &PTR__MsgShowUrl_1_002402b0;
  FUN_001ef088(auStack_28,param_1,&local_30);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_24,"MsgShowUrl",auStack_40);
}



/* 0x000e5dec sys::menu::EntityMenu::CreateMsgGoToPOTD_Level_Or_Ad */

/* sys::menu::EntityMenu::CreateMsgGoToPOTD_Level_Or_Ad(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgGoToPOTD_Level_Or_Ad
          (EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  local_3c = 0;
  local_38 = 0;
  local_40 = 0;
  TokenizeString(this,param_2,(vector *)&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_44,"potdIndex",auStack_48);
}



/* 0x000e6198 sys::menu::EntityMenu::CreateMsgBuyItem */

/* sys::menu::EntityMenu::CreateMsgBuyItem(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgBuyItem(EntityMenu *this,string *param_1,string *param_2)

{
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  local_44 = 0;
  local_40 = 0;
  local_48 = 0;
  TokenizeString(this,param_2,(vector *)&local_48);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_4c,"index",auStack_50);
}



/* 0x000e6674 sys::menu::EntityMenu::GotMsgWickmanSound */

/* sys::menu::EntityMenu::GotMsgWickmanSound(sys::msg::MsgWickmanSound const&) */

void __thiscall sys::menu::EntityMenu::GotMsgWickmanSound(EntityMenu *this,MsgWickmanSound *param_1)

{
  int iVar1;
  int extraout_r1;
  
  iVar1 = FUN_001ee2c8(param_1 + 8,"bbb_logo_sound");
  if (iVar1 == 0) {
    audio::Sound::Play("audio/sfx/startfire.wav",1.0);
                    /* WARNING: Subroutine does not return */
    operator_new(0x14);
  }
  Math::fastRand._12_4_ = ~Math::fastRand._0_4_ + Math::fastRand._12_4_;
  Math::fastRand._8_4_ =
       ((int)Math::fastRand._12_4_ >> 0x18 ^ Math::fastRand._12_4_ * 0x100) + Math::fastRand._8_4_;
  Math::fastRand._4_4_ =
       ((int)Math::fastRand._8_4_ >> 0x10 ^ Math::fastRand._8_4_ * 0x10000) + Math::fastRand._4_4_;
  Math::fastRand._0_4_ =
       Math::fastRand._0_4_ + (Math::fastRand._4_4_ * 0x1000000 ^ (int)Math::fastRand._4_4_ >> 8);
  __aeabi_uidivmod(Math::fastRand._0_4_,5);
  if (extraout_r1 == 0) {
    audio::Sound::Play("audio/sfx/wickman1.wav",1.0);
  }
  else if (extraout_r1 == 1) {
    audio::Sound::Play("audio/sfx/wickman2.wav",1.0);
  }
  else if (extraout_r1 == 2) {
    audio::Sound::Play("audio/sfx/wickman3.wav",1.0);
  }
  else if (extraout_r1 == 3) {
    audio::Sound::Play("audio/sfx/wickman4.wav",1.0);
  }
  else {
    audio::Sound::Play("audio/sfx/wickman5.wav",1.0);
  }
  return;
}



/* 0x000ed420 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgContinueOldGame> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgContinueOldGame>(sys::msg::MsgContinueOldGame
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgContinueOldGame>
          (EntityMenu *this,MsgContinueOldGame *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  char *__s1;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x2c);
  uVar3 = 0;
  if ((iVar2 - iVar4 >> 2) * -0x33333333 != 0) {
    do {
      puVar5 = (undefined4 *)(iVar4 + uVar3 * 0x14);
      __n = *(size_t *)((int)*puVar5 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar1 = memcmp((void *)*puVar5,*(void **)(param_1 + 0xc),__n), iVar1 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar5[1] + -0xc)) &&
            (iVar1 = memcmp(__s1,(void *)puVar5[1],*(size_t *)(__s1 + -0xc)), iVar1 == 0)) ||
           (*__s1 == '\0')) {
          puVar5 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar5 + 2));
          iVar2 = *(int *)(this + 0x2c) + uVar3 * 0x14;
          (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5,iVar2 + 0xc,iVar2 + 0x10);
          iVar2 = *(int *)(this + 0x30);
          iVar4 = *(int *)(this + 0x2c);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((iVar2 - iVar4 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ed50c sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLoadCottage> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLoadCottage>(sys::msg::MsgLoadCottage const&)
    */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLoadCottage>
          (EntityMenu *this,MsgLoadCottage *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  char *__s1;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x2c);
  uVar3 = 0;
  if ((iVar2 - iVar4 >> 2) * -0x33333333 != 0) {
    do {
      puVar5 = (undefined4 *)(iVar4 + uVar3 * 0x14);
      __n = *(size_t *)((int)*puVar5 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar1 = memcmp((void *)*puVar5,*(void **)(param_1 + 0xc),__n), iVar1 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar5[1] + -0xc)) &&
            (iVar1 = memcmp(__s1,(void *)puVar5[1],*(size_t *)(__s1 + -0xc)), iVar1 == 0)) ||
           (*__s1 == '\0')) {
          puVar5 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar5 + 2));
          iVar2 = *(int *)(this + 0x2c) + uVar3 * 0x14;
          (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5,iVar2 + 0xc,iVar2 + 0x10);
          iVar2 = *(int *)(this + 0x30);
          iVar4 = *(int *)(this + 0x2c);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((iVar2 - iVar4 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ed5f8 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgStartNewGame> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgStartNewGame>(sys::msg::MsgStartNewGame
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgStartNewGame>
          (EntityMenu *this,MsgStartNewGame *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  char *__s1;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x2c);
  uVar3 = 0;
  if ((iVar2 - iVar4 >> 2) * -0x33333333 != 0) {
    do {
      puVar5 = (undefined4 *)(iVar4 + uVar3 * 0x14);
      __n = *(size_t *)((int)*puVar5 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar1 = memcmp((void *)*puVar5,*(void **)(param_1 + 0xc),__n), iVar1 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar5[1] + -0xc)) &&
            (iVar1 = memcmp(__s1,(void *)puVar5[1],*(size_t *)(__s1 + -0xc)), iVar1 == 0)) ||
           (*__s1 == '\0')) {
          puVar5 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar5 + 2));
          iVar2 = *(int *)(this + 0x2c) + uVar3 * 0x14;
          (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5,iVar2 + 0xc,iVar2 + 0x10);
          iVar2 = *(int *)(this + 0x30);
          iVar4 = *(int *)(this + 0x2c);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((iVar2 - iVar4 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ed6e4 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuUnload> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuUnload>(sys::msg::MsgOnMenuUnload
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuUnload>
          (EntityMenu *this,MsgOnMenuUnload *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  char *__s1;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x2c);
  uVar3 = 0;
  if ((iVar2 - iVar4 >> 2) * -0x33333333 != 0) {
    do {
      puVar5 = (undefined4 *)(iVar4 + uVar3 * 0x14);
      __n = *(size_t *)((int)*puVar5 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar1 = memcmp((void *)*puVar5,*(void **)(param_1 + 0xc),__n), iVar1 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar5[1] + -0xc)) &&
            (iVar1 = memcmp(__s1,(void *)puVar5[1],*(size_t *)(__s1 + -0xc)), iVar1 == 0)) ||
           (*__s1 == '\0')) {
          puVar5 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar5 + 2));
          iVar2 = *(int *)(this + 0x2c) + uVar3 * 0x14;
          (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5,iVar2 + 0xc,iVar2 + 0x10);
          iVar2 = *(int *)(this + 0x30);
          iVar4 = *(int *)(this + 0x2c);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((iVar2 - iVar4 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ed7d0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuLoad> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuLoad>(sys::msg::MsgOnMenuLoad const&)
    */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuLoad>(EntityMenu *this,MsgOnMenuLoad *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  char *__s1;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x2c);
  uVar3 = 0;
  if ((iVar2 - iVar4 >> 2) * -0x33333333 != 0) {
    do {
      puVar5 = (undefined4 *)(iVar4 + uVar3 * 0x14);
      __n = *(size_t *)((int)*puVar5 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar1 = memcmp((void *)*puVar5,*(void **)(param_1 + 0xc),__n), iVar1 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar5[1] + -0xc)) &&
            (iVar1 = memcmp(__s1,(void *)puVar5[1],*(size_t *)(__s1 + -0xc)), iVar1 == 0)) ||
           (*__s1 == '\0')) {
          puVar5 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar5 + 2));
          iVar2 = *(int *)(this + 0x2c) + uVar3 * 0x14;
          (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5,iVar2 + 0xc,iVar2 + 0x10);
          iVar2 = *(int *)(this + 0x30);
          iVar4 = *(int *)(this + 0x2c);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((iVar2 - iVar4 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ed8bc sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished>(sys::msg::MsgTimerFinished
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished>
          (EntityMenu *this,MsgTimerFinished *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  char *__s1;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x2c);
  uVar3 = 0;
  if ((iVar2 - iVar4 >> 2) * -0x33333333 != 0) {
    do {
      puVar5 = (undefined4 *)(iVar4 + uVar3 * 0x14);
      __n = *(size_t *)((int)*puVar5 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar1 = memcmp((void *)*puVar5,*(void **)(param_1 + 0xc),__n), iVar1 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar5[1] + -0xc)) &&
            (iVar1 = memcmp(__s1,(void *)puVar5[1],*(size_t *)(__s1 + -0xc)), iVar1 == 0)) ||
           (*__s1 == '\0')) {
          puVar5 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar5 + 2));
          iVar2 = *(int *)(this + 0x2c) + uVar3 * 0x14;
          (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5,iVar2 + 0xc,iVar2 + 0x10);
          iVar2 = *(int *)(this + 0x30);
          iVar4 = *(int *)(this + 0x2c);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((iVar2 - iVar4 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ed9a8 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed>(sys::msg::MsgButtonPressed
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed>
          (EntityMenu *this,MsgButtonPressed *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  char *__s1;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x2c);
  uVar3 = 0;
  if ((iVar2 - iVar4 >> 2) * -0x33333333 != 0) {
    do {
      puVar5 = (undefined4 *)(iVar4 + uVar3 * 0x14);
      __n = *(size_t *)((int)*puVar5 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar1 = memcmp((void *)*puVar5,*(void **)(param_1 + 0xc),__n), iVar1 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar5[1] + -0xc)) &&
            (iVar1 = memcmp(__s1,(void *)puVar5[1],*(size_t *)(__s1 + -0xc)), iVar1 == 0)) ||
           (*__s1 == '\0')) {
          puVar5 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar5 + 2));
          iVar2 = *(int *)(this + 0x2c) + uVar3 * 0x14;
          (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5,iVar2 + 0xc,iVar2 + 0x10);
          iVar2 = *(int *)(this + 0x30);
          iVar4 = *(int *)(this + 0x2c);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((iVar2 - iVar4 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000eda94 sys::menu::EntityMenu::GotMsgInputButtonUp */

/* sys::menu::EntityMenu::GotMsgInputButtonUp(sys::msg::MsgInputButtonUp const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgInputButtonUp(EntityMenu *this,MsgInputButtonUp *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_34 [4];
  undefined **local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  
  iVar3 = *(int *)(param_1 + 8);
  if ((iVar3 - 800U < 0xd) &&
     (iVar1 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                        (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4),
     (uint)(iVar1 - *(int *)(this + (iVar3 + -0x310) * 4 + 4)) < 0xb0)) {
    iVar3 = *(int *)(this + 0x38);
    if (*(int *)(this + 0x3c) - iVar3 >> 3 != 0) {
      uVar4 = 0;
      do {
        piVar2 = (int *)(iVar3 + uVar4 * 8);
        if (*piVar2 == *(int *)(param_1 + 8)) {
          local_2c = 0;
          local_30 = &PTR__MsgButtonPressed_1_0023f5f0;
          FUN_001ef088(auStack_28,piVar2 + 1);
                    /* WARNING: Subroutine does not return */
          FUN_001ef628(auStack_24,"MsgButtonPressed",auStack_34);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(this + 0x3c) - iVar3 >> 3));
    }
  }
  return;
}



/* 0x000edb88 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack>(sys::msg::MsgDeselectBack
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack>
          (EntityMenu *this,MsgDeselectBack *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  char *__s1;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x2c);
  uVar3 = 0;
  if ((iVar2 - iVar4 >> 2) * -0x33333333 != 0) {
    do {
      puVar5 = (undefined4 *)(iVar4 + uVar3 * 0x14);
      __n = *(size_t *)((int)*puVar5 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar1 = memcmp((void *)*puVar5,*(void **)(param_1 + 0xc),__n), iVar1 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar5[1] + -0xc)) &&
            (iVar1 = memcmp(__s1,(void *)puVar5[1],*(size_t *)(__s1 + -0xc)), iVar1 == 0)) ||
           (*__s1 == '\0')) {
          puVar5 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar5 + 2));
          iVar2 = *(int *)(this + 0x2c) + uVar3 * 0x14;
          (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5,iVar2 + 0xc,iVar2 + 0x10);
          iVar2 = *(int *)(this + 0x30);
          iVar4 = *(int *)(this + 0x2c);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((iVar2 - iVar4 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000edc74 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale> */

/* void 
   sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale>(sys::msg::MsgDoneSelectionScale
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale>
          (EntityMenu *this,MsgDoneSelectionScale *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  char *__s1;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x2c);
  uVar3 = 0;
  if ((iVar2 - iVar4 >> 2) * -0x33333333 != 0) {
    do {
      puVar5 = (undefined4 *)(iVar4 + uVar3 * 0x14);
      __n = *(size_t *)((int)*puVar5 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar1 = memcmp((void *)*puVar5,*(void **)(param_1 + 0xc),__n), iVar1 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar5[1] + -0xc)) &&
            (iVar1 = memcmp(__s1,(void *)puVar5[1],*(size_t *)(__s1 + -0xc)), iVar1 == 0)) ||
           (*__s1 == '\0')) {
          puVar5 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar5 + 2));
          iVar2 = *(int *)(this + 0x2c) + uVar3 * 0x14;
          (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5,iVar2 + 0xc,iVar2 + 0x10);
          iVar2 = *(int *)(this + 0x30);
          iVar4 = *(int *)(this + 0x2c);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((iVar2 - iVar4 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000edd60 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected>(sys::msg::MsgLevelSelected
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected>
          (EntityMenu *this,MsgLevelSelected *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  char *__s1;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x2c);
  uVar3 = 0;
  if ((iVar2 - iVar4 >> 2) * -0x33333333 != 0) {
    do {
      puVar5 = (undefined4 *)(iVar4 + uVar3 * 0x14);
      __n = *(size_t *)((int)*puVar5 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar1 = memcmp((void *)*puVar5,*(void **)(param_1 + 0xc),__n), iVar1 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar5[1] + -0xc)) &&
            (iVar1 = memcmp(__s1,(void *)puVar5[1],*(size_t *)(__s1 + -0xc)), iVar1 == 0)) ||
           (*__s1 == '\0')) {
          puVar5 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar5 + 2));
          iVar2 = *(int *)(this + 0x2c) + uVar3 * 0x14;
          (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5,iVar2 + 0xc,iVar2 + 0x10);
          iVar2 = *(int *)(this + 0x30);
          iVar4 = *(int *)(this + 0x2c);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((iVar2 - iVar4 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ede4c sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgMenuLevelDone> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgMenuLevelDone>(sys::msg::MsgMenuLevelDone
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgMenuLevelDone>
          (EntityMenu *this,MsgMenuLevelDone *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  char *__s1;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x2c);
  uVar3 = 0;
  if ((iVar2 - iVar4 >> 2) * -0x33333333 != 0) {
    do {
      puVar5 = (undefined4 *)(iVar4 + uVar3 * 0x14);
      __n = *(size_t *)((int)*puVar5 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar1 = memcmp((void *)*puVar5,*(void **)(param_1 + 0xc),__n), iVar1 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar5[1] + -0xc)) &&
            (iVar1 = memcmp(__s1,(void *)puVar5[1],*(size_t *)(__s1 + -0xc)), iVar1 == 0)) ||
           (*__s1 == '\0')) {
          puVar5 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar5 + 2));
          iVar2 = *(int *)(this + 0x2c) + uVar3 * 0x14;
          (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5,iVar2 + 0xc,iVar2 + 0x10);
          iVar2 = *(int *)(this + 0x30);
          iVar4 = *(int *)(this + 0x2c);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((iVar2 - iVar4 >> 2) * -0x33333333));
  }
  return;
}



/* 0x0010c008 sys::menu::EntityMenu::EntityMenu */

/* sys::menu::EntityMenu::EntityMenu(std::string const&, bool, sys::menu::MenuContext*) */

void __thiscall
sys::menu::EntityMenu::EntityMenu
          (EntityMenu *this,string *param_1,bool param_2,MenuContext *param_3)

{
  *(MenuContext **)(this + 0x14) = param_3;
  *(undefined ***)this = &PTR__EntityMenu_1_00240430;
  this[4] = (EntityMenu)0x0;
  this[5] = (EntityMenu)0x0;
  this[6] = (EntityMenu)0x1;
  this[7] = (EntityMenu)0x0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined ***)(this + 0x78) = &PTR__MsgListener_1_0023e2e8;
  *(EntityMenu **)(this + 0x7c) = this + 0x7c;
  *(EntityMenu **)(this + 0x80) = this + 0x7c;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0x84] = (EntityMenu)0x1;
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x88));
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(EntityMenu **)(this + 0xd4) = this + 0xcc;
  *(EntityMenu **)(this + 0xd8) = this + 0xcc;
  FUN_001ef088(this + 0xe0,param_1);
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
                    /* WARNING: Subroutine does not return */
  operator_new(0x144);
}



/* 0x0010fcec sys::menu::EntityMenu::~EntityMenu */

/* sys::menu::EntityMenu::~EntityMenu() */

void __thiscall sys::menu::EntityMenu::~EntityMenu(EntityMenu *this)

{
  undefined1 auStack_3c [4];
  undefined **local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 auStack_2c [8];
  
  local_34 = 0;
  *(undefined ***)this = &PTR__EntityMenu_1_00240430;
  local_38 = &PTR__MsgOnMenuUnload_1_0023fcf0;
  local_30 = &DAT_0024ba2c;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_2c,"MsgOnMenuUnload",auStack_3c);
}



/* 0x00110204 sys::menu::EntityMenu::~EntityMenu */

/* sys::menu::EntityMenu::~EntityMenu() */

void __thiscall sys::menu::EntityMenu::~EntityMenu(EntityMenu *this)

{
  ~EntityMenu(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00110218 sys::menu::Menu::OnTouchDown */

/* sys::menu::Menu::OnTouchDown(int, int) */

int sys::menu::Menu::OnTouchDown(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_r2;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 8)) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)piVar2[2] + 0xc))((int *)piVar2[2],param_2,in_r2);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  return iVar1;
}



/* 0x00110248 sys::menu::Menu::OnTouchUp */

/* sys::menu::Menu::OnTouchUp(int, int) */

int sys::menu::Menu::OnTouchUp(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_r2;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 8)) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)piVar2[2] + 0x10))((int *)piVar2[2],param_2,in_r2);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  return iVar1;
}



/* 0x00110278 sys::menu::Menu::OnTouchDrag */

/* sys::menu::Menu::OnTouchDrag(int, int) */

int sys::menu::Menu::OnTouchDrag(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_r2;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 8)) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)piVar2[2] + 0x14))((int *)piVar2[2],param_2,in_r2);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  return iVar1;
}



/* 0x001102a8 sys::menu::Menu::OnUpdate */

/* sys::menu::Menu::OnUpdate(float) */

void __thiscall sys::menu::Menu::OnUpdate(Menu *this,float param_1)

{
  Menu *pMVar1;
  
  for (pMVar1 = *(Menu **)(this + 8); pMVar1 != this + 8; pMVar1 = *(Menu **)pMVar1) {
    (**(code **)(**(int **)(pMVar1 + 8) + 0x18))(*(int **)(pMVar1 + 8),param_1);
  }
  return;
}



/* 0x001102c8 sys::menu::Menu::HandleStateChange */

/* sys::menu::Menu::HandleStateChange(sys::menu::GameStates) */

void sys::menu::Menu::HandleStateChange(void)

{
  return;
}



/* 0x001102cc sys::menu::MenuManager::GotMsgTouchDown */

/* sys::menu::MenuManager::GotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void sys::menu::MenuManager::GotMsgTouchDown(MsgTouchDown *param_1)

{
  int in_r1;
  
  (**(code **)(*(int *)(param_1 + 4) + 0xc))
            (param_1 + 4,*(undefined4 *)(in_r1 + 8),*(undefined4 *)(in_r1 + 0xc));
  return;
}



/* 0x001102e0 sys::menu::MenuManager::GotMsgTouchUp */

/* sys::menu::MenuManager::GotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void sys::menu::MenuManager::GotMsgTouchUp(MsgTouchUp *param_1)

{
  int in_r1;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x10))
            (param_1 + 4,*(undefined4 *)(in_r1 + 8),*(undefined4 *)(in_r1 + 0xc));
  return;
}



/* 0x001102f4 sys::menu::MenuManager::GotMsgTouchDrag */

/* sys::menu::MenuManager::GotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void sys::menu::MenuManager::GotMsgTouchDrag(MsgTouchDrag *param_1)

{
  int in_r1;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x14))
            (param_1 + 4,*(undefined4 *)(in_r1 + 8),*(undefined4 *)(in_r1 + 0xc));
  return;
}



/* 0x00110308 sys::menu::MenuManager::GotMsgUpdate */

/* sys::menu::MenuManager::GotMsgUpdate(sys::msg::MsgUpdate const&) */

void sys::menu::MenuManager::GotMsgUpdate(MsgUpdate *param_1)

{
  int in_r1;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x18))(param_1 + 4,*(undefined4 *)(in_r1 + 8));
  return;
}



/* 0x00110318 sys::menu::MenuManager::HandleStateChange */

/* sys::menu::MenuManager::HandleStateChange(sys::menu::GameStates) */

void __thiscall sys::menu::MenuManager::HandleStateChange(MenuManager *this,undefined4 param_2)

{
  MenuManager *pMVar1;
  
  pMVar1 = *(MenuManager **)(this + 0xc);
  *(undefined4 *)(this + 0x20) = param_2;
  if (pMVar1 != this + 0xc) {
    while( true ) {
      (**(code **)(**(int **)(pMVar1 + 8) + 8))(*(int **)(pMVar1 + 8),param_2);
      pMVar1 = *(MenuManager **)pMVar1;
      if (pMVar1 == this + 0xc) break;
      param_2 = *(undefined4 *)(this + 0x20);
    }
  }
  return;
}



/* 0x0011033c sys::menu::MenuManager::HandleStateChange */

/* non-virtual thunk to sys::menu::MenuManager::HandleStateChange(sys::menu::GameStates) */

void __thiscall sys::menu::MenuManager::HandleStateChange(MenuManager *this)

{
  HandleStateChange(this + -4);
  return;
}



/* 0x00110358 sys::menu::Menu::Add */

/* sys::menu::Menu::Add(sys::menu::Menu*) */

void sys::menu::Menu::Add(Menu *param_1)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x00110390 sys::menu::Menu::Remove */

/* sys::menu::Menu::Remove(sys::menu::Menu*) */

void __thiscall sys::menu::Menu::Remove(Menu *this,Menu *param_1)

{
  Menu *pMVar1;
  Menu *pMVar2;
  Menu *pMVar3;
  Menu *local_24 [2];
  
  pMVar2 = this + 8;
  if (*(Menu **)(this + 8) != pMVar2) {
    pMVar1 = *(Menu **)(this + 8);
    pMVar3 = pMVar2;
    while( true ) {
      local_24[0] = param_1;
      if (*(Menu **)(pMVar1 + 8) == param_1) {
        if ((Menu *)local_24 != pMVar1 + 8) {
          FUN_001cbe6c(pMVar1);
                    /* WARNING: Subroutine does not return */
          operator_delete(pMVar1);
        }
        pMVar3 = pMVar1;
      }
      if (pMVar2 == *(Menu **)pMVar1) break;
      pMVar1 = *(Menu **)pMVar1;
    }
    if (pMVar2 != pMVar3) {
      FUN_001cbe6c(pMVar3);
                    /* WARNING: Subroutine does not return */
      operator_delete(pMVar3);
    }
  }
  return;
}



/* 0x001103f4 sys::menu::Menu::SetParent */

/* sys::menu::Menu::SetParent(sys::menu::Menu*) */

void __thiscall sys::menu::Menu::SetParent(Menu *this,Menu *param_1)

{
  if (*(Menu **)(this + 0x18) != (Menu *)0x0) {
    Remove(*(Menu **)(this + 0x18),this);
  }
  *(Menu **)(this + 0x18) = param_1;
  if (param_1 != (Menu *)0x0) {
    Add(param_1);
  }
  return;
}



/* 0x00110418 sys::menu::Menu::Menu */

/* sys::menu::Menu::Menu(sys::menu::Menu*) */

Menu * __thiscall sys::menu::Menu::Menu(Menu *this,Menu *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__Menu_1_00240488;
  *(Menu **)(this + 8) = this + 8;
  *(Menu **)(this + 0xc) = this + 8;
  *(undefined4 *)(this + 0x18) = 0;
  SetParent(this,param_1);
  return this;
}



/* 0x00110470 sys::menu::Menu::~Menu */

/* sys::menu::Menu::~Menu() */

Menu * __thiscall sys::menu::Menu::~Menu(Menu *this)

{
  Menu *pMVar1;
  Menu *pMVar2;
  
  pMVar1 = *(Menu **)(this + 8);
  pMVar2 = this + 8;
  *(undefined ***)this = &PTR__Menu_1_00240488;
  if (pMVar1 != pMVar2) {
    do {
      SetParent(*(Menu **)(pMVar1 + 8),(Menu *)0x0);
      pMVar1 = *(Menu **)pMVar1;
    } while (pMVar1 != pMVar2);
    if (*(Menu **)(this + 8) != pMVar2) {
                    /* WARNING: Subroutine does not return */
      operator_delete(*(Menu **)(this + 8));
    }
  }
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return this;
}



/* 0x001104f0 sys::menu::Menu::~Menu */

/* sys::menu::Menu::~Menu() */

void __thiscall sys::menu::Menu::~Menu(Menu *this)

{
  ~Menu(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00110504 sys::menu::MenuManager::~MenuManager */

/* sys::menu::MenuManager::~MenuManager() */

MenuManager * __thiscall sys::menu::MenuManager::~MenuManager(MenuManager *this)

{
  *(undefined ***)(this + 4) = &PTR__MenuManager_002404cc;
  *(undefined ***)this = &PTR_InitStatics_1_002404b0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x24));
  *(undefined ***)(this + 0x24) = &PTR__MsgListener_1_0023e2e8;
  MsgListener::StopAllListening((MsgListener *)(this + 0x24));
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  if (*(MenuManager **)(this + 0x28) != this + 0x28) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(MenuManager **)(this + 0x28));
  }
  Menu::~Menu((Menu *)(this + 4));
  return this;
}



/* 0x0011059c sys::menu::MenuManager::~MenuManager */

/* non-virtual thunk to sys::menu::MenuManager::~MenuManager() */

void __thiscall sys::menu::MenuManager::~MenuManager(MenuManager *this)

{
  ~MenuManager(this + -4);
  return;
}



/* 0x001105b0 sys::menu::MenuManager::~MenuManager */

/* sys::menu::MenuManager::~MenuManager() */

void __thiscall sys::menu::MenuManager::~MenuManager(MenuManager *this)

{
  ~MenuManager(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001105c4 sys::menu::MenuManager::~MenuManager */

/* non-virtual thunk to sys::menu::MenuManager::~MenuManager() */

void __thiscall sys::menu::MenuManager::~MenuManager(MenuManager *this)

{
  ~MenuManager(this + -4);
  return;
}



/* 0x001105d8 sys::menu::MenuManager::CurrentState */

/* sys::menu::MenuManager::CurrentState() */

undefined4 __thiscall sys::menu::MenuManager::CurrentState(MenuManager *this)

{
  return *(undefined4 *)(this + 0x20);
}



/* 0x001105dc sys::menu::MenuManager::Init */

/* sys::menu::MenuManager::Init() */

void sys::menu::MenuManager::Init(void)

{
  return;
}



/* 0x001105e0 sys::menu::MenuManager::MenuManager */

/* sys::menu::MenuManager::MenuManager() */

void __thiscall sys::menu::MenuManager::MenuManager(MenuManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_1_00240448;
  Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance = 0;
  Menu::Menu((Menu *)(this + 4),(Menu *)0x0);
  *(undefined ***)this = &PTR_InitStatics_1_002404b0;
  *(undefined ***)(this + 4) = &PTR__MenuManager_002404cc;
  *(MenuManager **)(this + 0x28) = this + 0x28;
  *(MenuManager **)(this + 0x2c) = this + 0x28;
  *(undefined ***)(this + 0x24) = &PTR__MsgListener_1_0023e2e8;
  this[0x30] = (MenuManager)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x0011080c sys::menu::MenuElement::move */

/* sys::menu::MenuElement::move(float, float) */

void __thiscall sys::menu::MenuElement::move(MenuElement *this,float param_1,float param_2)

{
  *(float *)(this + 0x84) = param_1;
  *(float *)(this + 0x88) = param_2;
  return;
}



/* 0x00110818 sys::menu::MenuElement::setPosition */

/* sys::menu::MenuElement::setPosition(math::TVector<float, 2> const&, math::TVector<float, 2>
   const&) */

void __thiscall
sys::menu::MenuElement::setPosition(MenuElement *this,TVector *param_1,TVector *param_2)

{
  *(undefined4 *)(this + 0x74) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_2 + 4);
  return;
}



/* 0x0011082c sys::menu::MenuElement::SetColor */

/* sys::menu::MenuElement::SetColor(unsigned char, unsigned char, unsigned char, unsigned char) */

ulonglong sys::menu::MenuElement::SetColor(uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  return (ulonglong)CONCAT14(param_2,(uint)param_1);
}



/* 0x0011087c sys::menu::MenuAESprite::GotMsgStartAEAnim */

/* sys::menu::MenuAESprite::GotMsgStartAEAnim(sys::msg::MsgStartAEAnim const&) */

void sys::menu::MenuAESprite::GotMsgStartAEAnim(MsgStartAEAnim *param_1)

{
  (**(code **)(**(int **)(param_1 + 0x94) + 0x10))(*(int **)(param_1 + 0x94),1);
  gfx::AEAnim::setTime(*(float *)(param_1 + 0x94));
  *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xa0) = 0x3f800000;
  param_1[0x98] = (MsgStartAEAnim)0x1;
  return;
}



/* 0x00110a1c sys::menu::MenuAESprite::tick */

/* sys::menu::MenuAESprite::tick(float) */

void sys::menu::MenuAESprite::tick(float param_1)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  int local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  MenuElement::tick(param_1);
  if ((*(char *)((int)param_1 + 0x98) != '\0') &&
     (local_24 = gfx::AEAnim::playing(*(AEAnim **)((int)param_1 + 0x94)), local_24 == 0)) {
    local_28 = &PTR__MsgTimerFinished_1_00240528;
    FUN_001ef088(auStack_20,(int)param_1 + 0x60);
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_1c,"MsgTimerFinished",auStack_2c);
  }
  return;
}



/* 0x00110af8 sys::menu::MenuElement::~MenuElement */

/* sys::menu::MenuElement::~MenuElement() */

void __thiscall sys::menu::MenuElement::~MenuElement(MenuElement *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuElement_1_00240a40;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x60) + -0xc,auStack_14);
}



/* 0x00110b88 sys::menu::MenuAESprite::MenuAESprite */

/* sys::menu::MenuAESprite::MenuAESprite(sys::menu::EntityMenu*, menuAESprite const&) */

void __thiscall
sys::menu::MenuAESprite::MenuAESprite(MenuAESprite *this,EntityMenu *param_1,menuAESprite *param_2)

{
  undefined1 auStack_74 [60];
  undefined1 auStack_38 [24];
  
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 4));
  *(undefined ***)this = &PTR__MenuAESprite_1_00240558;
  *(undefined4 *)(this + 0x94) = 0;
  this[0x98] = (MenuAESprite)0x0;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_74,*(undefined4 *)param_2,auStack_38);
}



/* 0x00110d7c sys::menu::MenuElement::~MenuElement */

/* sys::menu::MenuElement::~MenuElement() */

void __thiscall sys::menu::MenuElement::~MenuElement(MenuElement *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuElement_1_00240a40;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x60) + -0xc,auStack_14);
}



/* 0x00110e14 sys::menu::MenuAESprite::~MenuAESprite */

/* sys::menu::MenuAESprite::~MenuAESprite() */

void __thiscall sys::menu::MenuAESprite::~MenuAESprite(MenuAESprite *this)

{
  int iVar1;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuAESprite_1_00240558;
  iVar1 = *(int *)(this + 0x94);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x94))[1] == 0) {
      (**(code **)(**(int **)(this + 0x94) + 4))();
    }
    *(undefined4 *)(this + 0x94) = 0;
  }
  *(undefined ***)this = &PTR__MenuElement_1_00240a40;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x60) + -0xc,auStack_14);
}



/* 0x00110ee4 sys::menu::MenuAESprite::~MenuAESprite */

/* sys::menu::MenuAESprite::~MenuAESprite() */

void __thiscall sys::menu::MenuAESprite::~MenuAESprite(MenuAESprite *this)

{
  ~MenuAESprite(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00110ef8 sys::menu::MenuSpriteElement::SetColor */

/* sys::menu::MenuSpriteElement::SetColor(unsigned char, unsigned char, unsigned char, unsigned
   char) */

void sys::menu::MenuSpriteElement::SetColor(uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  undefined1 in_stack_00000000;
  
  (**(code **)(**(int **)(param_1 + 0x94) + 0x14))
            (*(int **)(param_1 + 0x94),param_2,param_3,param_4,in_stack_00000000);
  return;
}



/* 0x00110f10 sys::menu::MenuButtonElement::buttonReady */

/* sys::menu::MenuButtonElement::buttonReady() */

undefined4 sys::menu::MenuButtonElement::buttonReady(void)

{
  return 1;
}



/* 0x00110f14 sys::menu::MenuButtonElement::setVisible */

/* sys::menu::MenuButtonElement::setVisible(bool) */

void sys::menu::MenuButtonElement::setVisible(bool param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 in_r1;
  
  uVar1 = (uint)param_1;
  piVar2 = *(int **)(uVar1 + 0x94);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2,in_r1);
  }
  piVar2 = *(int **)(uVar1 + 0xb0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,in_r1);
  }
  piVar2 = *(int **)(uVar1 + 0xb4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,in_r1);
  }
  piVar2 = *(int **)(uVar1 + 0xa4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,in_r1);
  }
  piVar2 = *(int **)(uVar1 + 0xa8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,in_r1);
  }
  piVar2 = *(int **)(uVar1 + 0xac);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,in_r1);
  }
  return;
}



/* 0x00110f7c sys::menu::MenuButtonElement::withinButton */

/* sys::menu::MenuButtonElement::withinButton(math::TVector<float, 2> const&) */

bool sys::menu::MenuButtonElement::withinButton(TVector *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = *in_r1;
  uVar4 = *(undefined4 *)(param_1 + 0x74);
  iVar1 = __aeabi_fcmpge(uVar3,uVar4);
  if (iVar1 != 0) {
    uVar2 = __mulsf3(*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x7c));
    uVar4 = __addsf3(uVar2,uVar4);
    iVar1 = __aeabi_fcmple(uVar3,uVar4);
    if (iVar1 != 0) {
      uVar4 = in_r1[1];
      uVar3 = *(undefined4 *)(param_1 + 0x78);
      iVar1 = __aeabi_fcmpge(uVar4,uVar3);
      if (iVar1 != 0) {
        uVar2 = __mulsf3(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x80));
        uVar3 = __addsf3(uVar2,uVar3);
        iVar1 = __aeabi_fcmple(uVar4,uVar3);
        return iVar1 != 0;
      }
    }
  }
  return false;
}



/* 0x00110fe4 sys::menu::MenuButtonElement::gotMsgPreTouch */

/* sys::menu::MenuButtonElement::gotMsgPreTouch(sys::msg::MsgPreTouch const&) */

void __thiscall
sys::menu::MenuButtonElement::gotMsgPreTouch(MenuButtonElement *this,MsgPreTouch *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc0);
  if (*(int *)(param_1 + 0x10) < *(int *)(this + 0xc0)) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  *(int *)(this + 0xc0) = iVar1;
  return;
}



/* 0x00111128 sys::menu::MenuButtonElement::~MenuButtonElement */

/* sys::menu::MenuButtonElement::~MenuButtonElement() */

void __thiscall sys::menu::MenuButtonElement::~MenuButtonElement(MenuButtonElement *this)

{
  undefined1 auStack_c [4];
  
  *(undefined ***)this = &PTR__MenuButtonElement_1_00240748;
  if (*(int **)(this + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xb0) + 4))();
  }
  if (*(int **)(this + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xb4) + 4))();
  }
  if (*(int **)(this + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa4) + 4))();
  }
  if (*(int **)(this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa8) + 4))();
  }
  if (*(int **)(this + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xac) + 4))();
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xa0) + -0xc,auStack_c);
}



/* 0x001111b4 sys::menu::MenuButtonElement::~MenuButtonElement */

/* sys::menu::MenuButtonElement::~MenuButtonElement() */

void __thiscall sys::menu::MenuButtonElement::~MenuButtonElement(MenuButtonElement *this)

{
  ~MenuButtonElement(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001111c8 sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement */

/* sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement() */

MenuFlameButtonElement * __thiscall
sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement(MenuFlameButtonElement *this)

{
  *(undefined ***)this = &PTR__MenuFlameButtonElement_1_002406f0;
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



/* 0x001111ec sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement */

/* sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement() */

void __thiscall
sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement(MenuFlameButtonElement *this)

{
  *(undefined ***)this = &PTR__MenuFlameButtonElement_1_002406f0;
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00111214 sys::menu::MenuButtonElement::undoDown */

/* sys::menu::MenuButtonElement::undoDown() */

void __thiscall sys::menu::MenuButtonElement::undoDown(MenuButtonElement *this)

{
  MenuButtonElement MVar1;
  MenuButtonElement MVar2;
  MenuButtonElement MVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  
  piVar4 = *(int **)(this + 0xa4);
  if (((piVar4 == (int *)0x0) || (this[0x99] == (MenuButtonElement)0x0)) ||
     (*(char *)(*(int *)(this + 4) + 6) == '\0')) {
    if (((this[0x9b] != (MenuButtonElement)0x0) && (this[0x99] != (MenuButtonElement)0x0)) &&
       (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
      piVar4 = *(int **)(this + 0x94);
      MVar1 = this[0xd4];
      MVar2 = this[0xd5];
      pcVar6 = *(code **)(*piVar4 + 0x14);
      MVar3 = this[0xd6];
      uVar5 = (**(code **)(*piVar4 + 0x24))(piVar4);
      (*pcVar6)(piVar4,MVar1,MVar2,MVar3,uVar5);
      piVar4 = *(int **)(this + 0xb0);
      if (piVar4 != (int *)0x0) {
        MVar1 = this[0xd7];
        pcVar6 = *(code **)(*piVar4 + 0x1c);
        MVar2 = this[0xd8];
        MVar3 = this[0xd9];
        uVar5 = (**(code **)(*(int *)piVar4[0x28] + 0x24))();
        (*pcVar6)(piVar4,MVar1,MVar2,MVar3,uVar5);
      }
    }
  }
  else {
    (**(code **)(*piVar4 + 0xc))(piVar4,0);
    (**(code **)(*(int *)this + 0xc))(this,1);
  }
  if (*(MenuResizableBox **)(this + 0xb4) != (MenuResizableBox *)0x0) {
    MenuResizableBox::showButtonUp(*(MenuResizableBox **)(this + 0xb4));
  }
  piVar4 = *(int **)(this + 0xac);
  if (((piVar4 != (int *)0x0) && (this[0x99] != (MenuButtonElement)0x0)) &&
     (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
    (**(code **)(*piVar4 + 0xc))(piVar4,0);
    (**(code **)(**(int **)(this + 0xa8) + 0xc))(*(int **)(this + 0xa8),1);
  }
  this[0x99] = (MenuButtonElement)0x0;
  return;
}



/* 0x00111308 sys::menu::MenuButtonElement::tick */

/* sys::menu::MenuButtonElement::tick(float) */

void __thiscall sys::menu::MenuButtonElement::tick(MenuButtonElement *this,float param_1)

{
  int iVar1;
  
  if (this[0x98] != (MenuButtonElement)0x0) {
    gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x94),param_1);
  }
  if (-1 < *(int *)(this + 0xc0)) {
    if (((*(int *)(this + 0xc0) == *(int *)(this + 8)) &&
        (iVar1 = (**(code **)(*(int *)this + 0x34))(this), iVar1 != 0)) &&
       (this[0x9a] != (MenuButtonElement)0x0)) {
      (**(code **)(*(int *)this + 0x30))(this);
    }
    *(undefined4 *)(this + 0xc0) = 0x7fffffff;
    this[0x9a] = (MenuButtonElement)0x0;
  }
  return;
}



/* 0x0011135c sys::menu::MenuButtonElement::gotMsgTouchDown */

/* sys::menu::MenuButtonElement::gotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall
sys::menu::MenuButtonElement::gotMsgTouchDown(MenuButtonElement *this,MsgTouchDown *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  MenuButtonElement MVar4;
  MenuButtonElement MVar5;
  MenuButtonElement MVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  code *pcVar12;
  uint uVar13;
  uint uVar14;
  
  pcVar12 = *(code **)(*(int *)this + 0x2c);
  __floatsisf(*(undefined4 *)(param_1 + 0xc));
  __floatsisf(*(undefined4 *)(param_1 + 8));
  iVar7 = (*pcVar12)(this);
  if ((iVar7 != 0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
    this[0x99] = (MenuButtonElement)0x1;
    *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 0xc);
    piVar8 = *(int **)(this + 0xa4);
    if (piVar8 == (int *)0x0) {
      if (this[0x9b] != (MenuButtonElement)0x0) {
        if (this[0xda] == (MenuButtonElement)0x0) {
          this[0xda] = (MenuButtonElement)0x1;
          uVar11 = (**(code **)(**(int **)(this + 0x94) + 0x18))();
          uVar14 = (**(code **)(**(int **)(this + 0x94) + 0x1c))();
          uVar13 = (**(code **)(**(int **)(this + 0x94) + 0x20))();
          this[0xd4] = SUB41(uVar11,0);
          this[0xd5] = SUB41(uVar14,0);
          this[0xd6] = SUB41(uVar13,0);
          if (*(int *)(this + 0xb0) != 0) {
            MVar4 = (MenuButtonElement)
                    (**(code **)(**(int **)(*(int *)(this + 0xb0) + 0xa0) + 0x18))();
            MVar5 = (MenuButtonElement)
                    (**(code **)(**(int **)(*(int *)(this + 0xb0) + 0xa0) + 0x1c))();
            MVar6 = (MenuButtonElement)
                    (**(code **)(**(int **)(*(int *)(this + 0xb0) + 0xa0) + 0x20))();
            this[0xd7] = MVar4;
            this[0xd8] = MVar5;
            this[0xd9] = MVar6;
            uVar11 = (uint)(byte)this[0xd4];
            uVar14 = (uint)(byte)this[0xd5];
            uVar13 = (uint)(byte)this[0xd6];
          }
        }
        else {
          uVar11 = (uint)(byte)this[0xd4];
          uVar14 = (uint)(byte)this[0xd5];
          uVar13 = (uint)(byte)this[0xd6];
        }
        piVar8 = *(int **)(this + 0x94);
        pcVar12 = *(code **)(*piVar8 + 0x14);
        uVar9 = (**(code **)(*piVar8 + 0x24))(piVar8);
        uVar10 = __floatsisf(uVar11);
        __mulsf3(uVar10,0x3f400000);
        uVar1 = __fixsfsi();
        uVar10 = __floatsisf(uVar14);
        __mulsf3(uVar10,0x3f400000);
        uVar2 = __fixsfsi();
        uVar10 = __floatsisf(uVar13);
        __mulsf3(uVar10,0x3f400000);
        uVar3 = __fixsfsi();
        (*pcVar12)(piVar8,uVar1,uVar2,uVar3,uVar9);
        piVar8 = *(int **)(this + 0xb0);
        if (piVar8 != (int *)0x0) {
          pcVar12 = *(code **)(*piVar8 + 0x1c);
          uVar9 = __floatsisf(this[0xd7]);
          __mulsf3(uVar9,0x3f400000);
          uVar1 = __fixsfsi();
          uVar9 = __floatsisf(this[0xd8]);
          __mulsf3(uVar9,0x3f400000);
          uVar2 = __fixsfsi();
          uVar9 = __floatsisf(this[0xd9]);
          __mulsf3(uVar9,0x3f400000);
          uVar3 = __fixsfsi();
          uVar9 = (**(code **)(*(int *)piVar8[0x28] + 0x24))();
          (*pcVar12)(piVar8,uVar1,uVar2,uVar3,uVar9);
        }
      }
    }
    else {
      (**(code **)(*piVar8 + 0xc))(piVar8,1);
      (**(code **)(*(int *)this + 0xc))(this,0);
    }
    if (*(MenuResizableBox **)(this + 0xb4) != (MenuResizableBox *)0x0) {
      MenuResizableBox::showButtonDown(*(MenuResizableBox **)(this + 0xb4));
    }
    piVar8 = *(int **)(this + 0xac);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0xc))(piVar8,1);
      (**(code **)(**(int **)(this + 0xa8) + 0xc))(*(int **)(this + 0xa8),0);
    }
  }
  return;
}



/* 0x001118fc sys::menu::MenuButtonElement::gotMsgTouchUp */

/* sys::menu::MenuButtonElement::gotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void __thiscall
sys::menu::MenuButtonElement::gotMsgTouchUp(MenuButtonElement *this,MsgTouchUp *param_1)

{
  MenuButtonElement MVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  double dVar7;
  undefined4 in_stack_ffffffb8;
  undefined4 in_stack_ffffffbc;
  undefined1 auStack_3c [4];
  undefined **local_38;
  uint local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  
  MVar1 = this[0x9c];
  if ((byte)MVar1 == 0) {
    if ((this[0xc] != (MenuButtonElement)0x0) && (this[0x99] != (MenuButtonElement)0x0)) {
      pcVar6 = *(code **)(*(int *)this + 0x2c);
      uVar2 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
      local_38 = (undefined **)__floatsisf(*(undefined4 *)(param_1 + 8));
      local_34 = uVar2;
      iVar3 = (*pcVar6)(this,&local_38);
      if ((iVar3 != 0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
        this[0x9a] = (MenuButtonElement)0x1;
        local_38 = &PTR__MsgPreTouch_1_002406d0;
        local_34 = (uint)(byte)MVar1;
        FUN_001ef088(auStack_30,this + 0x60,*(undefined4 *)(this + 8));
                    /* WARNING: Subroutine does not return */
        FUN_001ef628(auStack_2c,"MsgPreTouch",auStack_3c);
      }
    }
  }
  else if ((this[0xc] != (MenuButtonElement)0x0) && (this[0x99] != (MenuButtonElement)0x0)) {
    pcVar6 = *(code **)(*(int *)this + 0x2c);
    uVar2 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
    local_38 = (undefined **)__floatsisf(*(undefined4 *)(param_1 + 8));
    local_34 = uVar2;
    iVar3 = (*pcVar6)(this,&local_38);
    if ((iVar3 != 0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
      iVar3 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar3 != 3) {
        uVar2 = __floatsisf(*(undefined4 *)(param_1 + 8));
        uVar4 = __floatsisf(*(undefined4 *)(this + 0xb8));
        uVar2 = __subsf3(uVar2,uVar4);
        uVar4 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
        uVar5 = __floatsisf(*(undefined4 *)(this + 0xbc));
        uVar4 = __subsf3(uVar4,uVar5);
        uVar4 = __mulsf3(uVar4,uVar4);
        uVar2 = __mulsf3(uVar2,uVar2);
        __addsf3(uVar4,uVar2);
        __extendsfdf2();
        dVar7 = sqrt((double)CONCAT44(in_stack_ffffffbc,in_stack_ffffffb8));
        uVar2 = __truncdfsf2(SUB84(dVar7,0),(int)((ulonglong)dVar7 >> 0x20));
        iVar3 = __aeabi_fcmplt(uVar2,0x41700000);
        if (iVar3 == 0) goto LAB_00121926;
      }
      this[0x9a] = (MenuButtonElement)0x1;
      local_34 = 0;
      local_38 = &PTR__MsgPreTouch_1_002406d0;
      FUN_001ef088(auStack_30,this + 0x60,*(int *)(this + 4) + 0x88);
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_2c,"MsgPreTouch",auStack_3c);
    }
  }
LAB_00121926:
  (**(code **)(*(int *)this + 0x38))(this);
  return;
}



/* 0x00111c34 sys::menu::MenuButtonElement::gotMsgTouchDrag */

/* sys::menu::MenuButtonElement::gotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall
sys::menu::MenuButtonElement::gotMsgTouchDrag(MenuButtonElement *this,MsgTouchDrag *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_34 [4];
  undefined **local_30;
  uint local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  
  pcVar1 = *(code **)(*(int *)this + 0x2c);
  uVar2 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
  local_30 = (undefined **)__floatsisf(*(undefined4 *)(param_1 + 8));
  local_2c = uVar2;
  iVar3 = (*pcVar1)(this,&local_30);
  if ((iVar3 == 0) || (*(char *)(*(int *)(this + 4) + 6) == '\0')) {
    if (this[0xc4] != (MenuButtonElement)0x0) {
      local_2c = 0;
      local_30 = &PTR__MsgButtonOnExitGlobal_1_00240690;
      FUN_001ef088(auStack_28,this + 0x60);
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_24,"MsgButtonOnExit",auStack_34);
    }
  }
  else {
    local_2c = (uint)(byte)this[0xc4];
    if (local_2c == 0) {
      local_30 = &PTR__MsgButtonOnEnterGlobal_1_00240650;
      FUN_001ef088(auStack_28,this + 0x60);
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_24,"MsgButtonOnEnter",auStack_34);
    }
  }
  return;
}



/* 0x00111e24 sys::menu::MenuButtonElement::doTouchUp */

/* sys::menu::MenuButtonElement::doTouchUp() */

void __thiscall sys::menu::MenuButtonElement::doTouchUp(MenuButtonElement *this)

{
  undefined1 auStack_40 [4];
  undefined **local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [12];
  
  if (*(int *)(*(char **)(this + 0xa0) + -0xc) != 0) {
    audio::Sound::Play(*(char **)(this + 0xa0),1.0);
  }
  local_38 = 0;
  local_3c = &PTR__MsgButtonPressed_1_0023f5f0;
  FUN_001ef088(auStack_34,this + 0x60,auStack_34,0xfffff69c,&msg::MsgButtonPressed::vtable);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_30,"MsgButtonPressed",auStack_40);
}



/* 0x00112090 sys::menu::MenuButtonElement::playAnim */

/* sys::menu::MenuButtonElement::playAnim(char const*) */

void __thiscall sys::menu::MenuButtonElement::playAnim(MenuButtonElement *this,char *param_1)

{
  if (*(int *)(this + 0x94) != 0) {
    MenuSpriteElement::playAnim((MenuSpriteElement *)this,param_1);
  }
  return;
}



/* 0x001120a0 sys::menu::MenuFlameButtonElement::updateFlameText */

/* sys::menu::MenuFlameButtonElement::updateFlameText() */

void __thiscall sys::menu::MenuFlameButtonElement::updateFlameText(MenuFlameButtonElement *this)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_20 [4];
  undefined *local_1c [2];
  
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar2 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
  }
  local_1c[0] = &DAT_0024ba14;
  pcVar1 = (char *)localization::LocalizationManager::getText
                             (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                              _instance);
  GameUtils::utf8TOwstring(pcVar1,(wstring *)local_1c);
  MenuTextElement::writeText(*(wstring **)(this + 0xb0));
  puVar3 = (undefined4 *)(local_1c[0] + -0xc);
  if ((puVar3 != &DAT_0024ba08) && (iVar2 = FUN_001fc7b0(local_1c[0] + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ec0f8(puVar3,auStack_20);
  }
  return;
}



/* 0x00112180 sys::menu::MenuFlameButtonElement::gotMsgSwitchFlameSize */

/* sys::menu::MenuFlameButtonElement::gotMsgSwitchFlameSize(sys::msg::MsgSwitchFlameSize const&) */

void sys::menu::MenuFlameButtonElement::gotMsgSwitchFlameSize(MsgSwitchFlameSize *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    iVar2 = (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ + 1) % 2;
    if (((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ = iVar2;
      goto joined_r0x0012221c;
    }
  }
  else {
    iVar2 = (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ + 1) % 2;
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ = iVar2;
joined_r0x0012221c:
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ == 1) {
    HGE::HGEParticleSystem::emissionRate_ = 0x3ecccccd;
  }
  else {
    HGE::HGEParticleSystem::emissionRate_ = 0x3f800000;
  }
  PersistentData::save();
  updateFlameText((MenuFlameButtonElement *)param_1);
  return;
}



/* 0x0011226c sys::menu::MenuButtonElement::MenuButtonElement */

/* sys::menu::MenuButtonElement::MenuButtonElement(sys::menu::EntityMenu*, menuButton const&) */

void __thiscall
sys::menu::MenuButtonElement::MenuButtonElement
          (MenuButtonElement *this,EntityMenu *param_1,menuButton *param_2)

{
  MenuSpriteElement::MenuSpriteElement((MenuSpriteElement *)this,param_1,*(menuSprite **)param_2);
  *(undefined ***)this = &PTR__MenuButtonElement_1_00240748;
  this[0x99] = (MenuButtonElement)0x0;
  this[0x9a] = (MenuButtonElement)0x0;
  this[0x9b] = (MenuButtonElement)('\x01' - (*(int *)(param_2 + 0xc0) == 0));
  this[0x9c] = (MenuButtonElement)('\x01' - (*(int *)(param_2 + 0xc4) == 0));
  FUN_001ef088(this + 0xa0,param_2 + 0xbc);
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0x7fffffff;
  this[0xd4] = (MenuButtonElement)0xff;
  this[0xd5] = (MenuButtonElement)0xff;
  this[0xd6] = (MenuButtonElement)0xff;
  this[0xd7] = (MenuButtonElement)0xff;
  this[0xd8] = (MenuButtonElement)0xff;
  this[0xd9] = (MenuButtonElement)0xff;
  this[0xda] = (MenuButtonElement)0x0;
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x0011280c sys::menu::MenuFlameButtonElement::MenuFlameButtonElement */

/* sys::menu::MenuFlameButtonElement::MenuFlameButtonElement(sys::menu::EntityMenu*, menuFlameButton
   const&) */

void __thiscall
sys::menu::MenuFlameButtonElement::MenuFlameButtonElement
          (MenuFlameButtonElement *this,EntityMenu *param_1,menuFlameButton *param_2)

{
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined ***)this = &PTR__MenuFlameButtonElement_1_002406f0;
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x001128e0 sys::menu::MenuCheckBox::~MenuCheckBox */

/* sys::menu::MenuCheckBox::~MenuCheckBox() */

void __thiscall sys::menu::MenuCheckBox::~MenuCheckBox(MenuCheckBox *this)

{
  undefined1 auStack_c [4];
  
  *(undefined ***)this = &PTR__MenuCheckBox_1_002407a0;
  if (*(int **)(this + 0xe4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xe4) + 4))();
  }
  if (*(int **)(this + 0xe8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xe8) + 4))();
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xe0) + -0xc,auStack_c);
}



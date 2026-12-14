/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000d1d0c sys::menu::EntityMenu::CreateMsgIgnoreInput */

/* sys::menu::EntityMenu::CreateMsgIgnoreInput(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgIgnoreInput(string *param_1,string *param_2)

{
  param_1[6] = (string)0x0;
  return;
}



/* 0x000d1d14 sys::menu::EntityMenu::CreateMsgRestoreInput */

/* sys::menu::EntityMenu::CreateMsgRestoreInput(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgRestoreInput(string *param_1,string *param_2)

{
  param_1[6] = (string)0x1;
  return;
}



/* 0x000d1d1c sys::menu::EntityMenu::GotMsgExitGame */

/* sys::menu::EntityMenu::GotMsgExitGame(sys::msg::MsgExitGame const&) */

void sys::menu::EntityMenu::GotMsgExitGame(MsgExitGame *param_1)

{
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb0))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  return;
}



/* 0x000d1d38 sys::menu::EntityMenu::GotMsgPopupTextResult */

/* sys::menu::EntityMenu::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

MsgPopupTextResult * sys::menu::EntityMenu::GotMsgPopupTextResult(MsgPopupTextResult *param_1)

{
  return param_1;
}



/* 0x000d1d3c sys::menu::EntityMenu::CreateMsgPopupJunk */

/* sys::menu::EntityMenu::CreateMsgPopupJunk(std::string const&, std::string const&) */

string * sys::menu::EntityMenu::CreateMsgPopupJunk(string *param_1,string *param_2)

{
  return param_1;
}



/* 0x000d1d40 sys::menu::EntityMenu::GotMsgShowMusicLibrary */

/* sys::menu::EntityMenu::GotMsgShowMusicLibrary(sys::msg::MsgShowMusicLibrary const&) */

void sys::menu::EntityMenu::GotMsgShowMusicLibrary(MsgShowMusicLibrary *param_1)

{
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x20))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  return;
}



/* 0x000d1d58 sys::menu::EntityMenu::GotMsgGetFullVersion */

/* sys::menu::EntityMenu::GotMsgGetFullVersion(sys::msg::MsgGetFullVersion const&) */

void sys::menu::EntityMenu::GotMsgGetFullVersion(MsgGetFullVersion *param_1)

{
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 200))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  return;
}



/* 0x000d1d74 sys::menu::EntityMenu::GotMsgInputButtonDown */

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



/* 0x000d3028 sys::menu::EntityMenu::GotMsgShowMoreGames */

/* sys::menu::EntityMenu::GotMsgShowMoreGames(sys::msg::MsgShowMoreGames const&) */

void sys::menu::EntityMenu::GotMsgShowMoreGames(MsgShowMoreGames *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int local_14;
  
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
  pcVar1 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x28);
  FUN_001ec568(&local_14,"http://www.bbbarcade.com/iphone/",auStack_1c);
  (*pcVar1)(iVar2,&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_18);
  return;
}



/* 0x000d3380 sys::menu::EntityMenu::GotMsgGoToPOTD_Level_Or_Ad */

/* sys::menu::EntityMenu::GotMsgGoToPOTD_Level_Or_Ad(sys::msg::MsgGoToPOTD_Level_Or_Ad const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgGoToPOTD_Level_Or_Ad(EntityMenu *this,MsgGoToPOTD_Level_Or_Ad *param_1)

{
  MsgReceiver *this_00;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined4 local_14;
  
  local_1c = *(undefined4 *)(param_1 + 0x10);
  local_20 = 0;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_24 = &PTR__MsgLoadLevel_1_00236678;
  local_18 = 0;
  local_16 = 0;
  local_17 = 1;
  local_14 = 0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_24,Msg<sys::msg::MsgLoadLevel>::myid);
  return;
}



/* 0x000d33d8 sys::menu::EntityMenu::CreateMsgShowLeaderboard */

/* sys::menu::EntityMenu::CreateMsgShowLeaderboard(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowLeaderboard(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowLeaderboard_1_002366f8;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,
             Msg<sys::msg::MsgShowLeaderboard>::myid);
  return;
}



/* 0x000d3420 sys::menu::EntityMenu::CreateMsgGoToPOTDMenu */

/* sys::menu::EntityMenu::CreateMsgGoToPOTDMenu(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgGoToPOTDMenu(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgGoToPOTDMenu_1_00236738;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgGoToPOTDMenu>::myid
            );
  return;
}



/* 0x000d3468 sys::menu::EntityMenu::CreateMsgShowBuyPOTD */

/* sys::menu::EntityMenu::CreateMsgShowBuyPOTD(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowBuyPOTD(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowBuyPOTD_1_002367f8;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgShowBuyPOTD>::myid)
  ;
  return;
}



/* 0x000d34b0 sys::menu::EntityMenu::CreateMsgShowBuyAds */

/* sys::menu::EntityMenu::CreateMsgShowBuyAds(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowBuyAds(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowBuyAds_1_00236838;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgShowBuyAds>::myid);
  return;
}



/* 0x000d34f8 sys::menu::EntityMenu::CreateMsgShowPapayaBanner */

/* sys::menu::EntityMenu::CreateMsgShowPapayaBanner(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowPapayaBanner(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowPapayaBanner_1_002368b8;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,
             Msg<sys::msg::MsgShowPapayaBanner>::myid);
  return;
}



/* 0x000d3540 sys::menu::EntityMenu::CreateMsgHidePapayaBanner */

/* sys::menu::EntityMenu::CreateMsgHidePapayaBanner(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgHidePapayaBanner(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgHidePapayaBanner_1_002368f8;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,
             Msg<sys::msg::MsgHidePapayaBanner>::myid);
  return;
}



/* 0x000d3588 sys::menu::EntityMenu::CreateMsgShowAchievements */

/* sys::menu::EntityMenu::CreateMsgShowAchievements(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowAchievements(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowAchievements_1_00236878;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,
             Msg<sys::msg::MsgShowAchievements>::myid);
  return;
}



/* 0x000d35d0 sys::menu::EntityMenu::CreateMsgShowPapaya */

/* sys::menu::EntityMenu::CreateMsgShowPapaya(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowPapaya(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowPapaya_1_00236938;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgShowPapaya>::myid);
  return;
}



/* 0x000d3618 sys::menu::EntityMenu::CreateMsgShowTapjoy */

/* sys::menu::EntityMenu::CreateMsgShowTapjoy(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowTapjoy(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowTapjoy_1_00237338;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgShowTapjoy>::myid);
  return;
}



/* 0x000d3660 sys::menu::EntityMenu::CreateMsgGetFullVersion */

/* sys::menu::EntityMenu::CreateMsgGetFullVersion(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgGetFullVersion(string *param_1,string *param_2)

{
  undefined **local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_18 = &PTR__MsgGetFullVersion_1_00237378;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_18,
             Msg<sys::msg::MsgGetFullVersion>::myid);
  return;
}



/* 0x000d369c sys::menu::EntityMenu::CreateMsgShowBBBMoreGames */

/* sys::menu::EntityMenu::CreateMsgShowBBBMoreGames(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowBBBMoreGames(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowBBBMoreGames_1_00237238;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,
             Msg<sys::msg::MsgShowBBBMoreGames>::myid);
  return;
}



/* 0x000d36e4 sys::menu::EntityMenu::CreateMsgShowOffers */

/* sys::menu::EntityMenu::CreateMsgShowOffers(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowOffers(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowOffers_1_00237278;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgShowOffers>::myid);
  return;
}



/* 0x000d372c sys::menu::EntityMenu::CreateMsgShowBuyPack */

/* sys::menu::EntityMenu::CreateMsgShowBuyPack(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowBuyPack(EntityMenu *this,string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_001eb22c(param_2,&DAT_00214890);
  if (iVar1 == 0) {
    local_c = 1;
  }
  else {
    iVar1 = FUN_001eb22c(param_2,&DAT_00214894);
    if (iVar1 != 0) {
      return;
    }
    local_c = 2;
  }
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_10 = 0;
  local_14 = &PTR__MsgShowBuyPack_1_002367b8;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,Msg<sys::msg::MsgShowBuyPack>::myid)
  ;
  return;
}



/* 0x000d379c sys::menu::EntityMenu::GotMsgBuyItem */

/* sys::menu::EntityMenu::GotMsgBuyItem(sys::msg::MsgBuyItem const&) */

void __thiscall sys::menu::EntityMenu::GotMsgBuyItem(EntityMenu *this,MsgBuyItem *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  store::StoreBase::BuyItem
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)(param_1 + 0xc),*(int *)(param_1 + 0x10));
  return;
}



/* 0x000d5288 sys::menu::EntityMenu::GotMsgShowUrl */

/* sys::menu::EntityMenu::GotMsgShowUrl(sys::msg::MsgShowUrl const&) */

void __thiscall sys::menu::EntityMenu::GotMsgShowUrl(EntityMenu *this,MsgShowUrl *param_1)

{
  LocalizationManager *this_00;
  int iVar1;
  undefined4 uVar2;
  MsgShowUrl *pMVar3;
  code *pcVar4;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  char *local_28;
  int local_24 [2];
  
  pMVar3 = param_1 + 8;
  FUN_001ec1f4(local_24,pMVar3,0,4);
  iVar1 = FUN_001eb22c(local_24,&DAT_00214898);
  FUN_001eb408(local_24[0] + -0xc,&local_28);
  this_00 = Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x28))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,pMVar3);
    return;
  }
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
  pcVar4 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x28);
  if (*(uint *)(*(int *)(param_1 + 8) + -0xc) < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::substr");
  }
  FUN_001ec1f4(&local_28,pMVar3,4,0xffffffff);
  uVar2 = localization::LocalizationManager::getText(this_00,local_28);
  FUN_001ec568(local_24,uVar2,auStack_30);
  (*pcVar4)(iVar1,local_24);
  FUN_001eb408(local_24[0] + -0xc,auStack_2c);
  FUN_001eb408(local_28 + -0xc,local_24);
  return;
}



/* 0x000d548c sys::menu::EntityMenu::GotMsgEraseProfile */

/* sys::menu::EntityMenu::GotMsgEraseProfile(sys::msg::MsgEraseProfile const&) */

void sys::menu::EntityMenu::GotMsgEraseProfile(MsgEraseProfile *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  PersistentData::init
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    PersistentData::save
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    return;
  }
  PersistentData::PersistentData
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
               PersistentData::~PersistentData + 1,&DAT_0023c000);
  PersistentData::save
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x000d5538 sys::menu::EntityMenu::GotMsgShowAboutMenu */

/* sys::menu::EntityMenu::GotMsgShowAboutMenu(sys::msg::MsgShowAboutMenu const&) */

void sys::menu::EntityMenu::GotMsgShowAboutMenu(MsgShowAboutMenu *param_1)

{
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c [2];
  
  FUN_001ec568(&local_34,&DAT_002141ec,auStack_40);
  FUN_001ec568(&local_30,"about_menu",auStack_3c);
  local_28 = 0;
  local_2c = &PTR__MsgLoadMenu_1_00236638;
  FUN_001ebff0(&local_24,&local_34);
  FUN_001ec568(&local_20,"MsgLoadMenu",auStack_38);
  FUN_001ebff0(local_1c,&local_30);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_2c,Msg<sys::msg::MsgLoadMenu>::myid);
  local_2c = &PTR__MsgLoadMenu_1_00236638;
  FUN_001eb408(local_1c[0] + -0xc,auStack_38);
  FUN_001eb408(local_20 + -0xc,auStack_38);
  FUN_001eb408(local_24 + -0xc,auStack_38);
  FUN_001eb408(local_30 + -0xc,(MsgBase *)&local_2c);
  FUN_001eb408(local_34 + -0xc,(MsgBase *)&local_2c);
  return;
}



/* 0x000d5adc sys::menu::EntityMenu::GotMsgCheckNewGame */

/* sys::menu::EntityMenu::GotMsgCheckNewGame(sys::msg::MsgCheckNewGame const&) */

void sys::menu::EntityMenu::GotMsgCheckNewGame(MsgCheckNewGame *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  undefined **local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  local_24 = PersistentData::isNewGame
                       ((PersistentData *)
                        SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  if (local_24 == 0) {
    FUN_001ec568(&local_2c,&DAT_002141ec,auStack_34);
    puVar2 = &msg::MsgContinueOldGame::vtable;
    local_28 = &PTR__MsgContinueOldGame_1_00236ff8;
    FUN_001ebff0(&local_20,&local_2c);
    FUN_001ec568(&local_1c,"MsgContinueOldGame",auStack_30);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_28,
               Msg<sys::msg::MsgContinueOldGame>::myid);
  }
  else {
    FUN_001ec568(&local_2c,&DAT_002141ec,auStack_34);
    local_24 = 0;
    puVar2 = &msg::MsgStartNewGame::vtable;
    local_28 = &PTR__MsgStartNewGame_1_00237038;
    FUN_001ebff0(&local_20,&local_2c);
    FUN_001ec568(&local_1c,"MsgStartNewGame",auStack_30);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_28,
               Msg<sys::msg::MsgStartNewGame>::myid);
  }
  local_28 = (undefined **)(puVar2 + 8);
  FUN_001eb408(local_1c + -0xc,auStack_30);
  FUN_001eb408(local_20 + -0xc,auStack_30);
  FUN_001eb408(local_2c + -0xc,&local_28);
  return;
}



/* 0x000d5d10 sys::menu::EntityMenu::CreateMsgCheckCasual */

/* sys::menu::EntityMenu::CreateMsgCheckCasual(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgCheckCasual(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c [2];
  
  local_24 = 0;
  local_28 = &PTR__MsgCheckCasual_1_00236fb8;
  FUN_001ebff0(&local_20);
  FUN_001ec568(local_1c,"MsgCheckCasual",auStack_2c);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_28,
             Msg<sys::msg::MsgCheckCasual>::myid);
  local_28 = &PTR__MsgCheckCasual_1_00236fb8;
  FUN_001eb408(local_1c[0] + -0xc,auStack_2c);
  FUN_001eb408(local_20 + -0xc,auStack_2c);
  return;
}



/* 0x000d5e30 sys::menu::EntityMenu::CreateMsgCheckNewGame */

/* sys::menu::EntityMenu::CreateMsgCheckNewGame(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgCheckNewGame(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c [2];
  
  local_24 = 0;
  local_28 = &PTR__MsgCheckNewGame_1_00236f78;
  FUN_001ebff0(&local_20);
  FUN_001ec568(local_1c,"MsgCheckNewGame",auStack_2c);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_28,
             Msg<sys::msg::MsgCheckNewGame>::myid);
  local_28 = &PTR__MsgCheckNewGame_1_00236f78;
  FUN_001eb408(local_1c[0] + -0xc,auStack_2c);
  FUN_001eb408(local_20 + -0xc,auStack_2c);
  return;
}



/* 0x000d5f50 sys::menu::EntityMenu::CreateMsgSetupPOTD */

/* sys::menu::EntityMenu::CreateMsgSetupPOTD(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgSetupPOTD(string *param_1,string *param_2)

{
  int iVar1;
  undefined1 auStack_30 [4];
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  string *local_1c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_28 = 0;
  local_2c = &PTR__MsgSetupPOTD_1_00236f38;
  FUN_001ebff0(&local_24);
  FUN_001ec568(&local_20,"MsgSetupPOTD",auStack_30);
  local_1c = param_1;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_2c,Msg<sys::msg::MsgSetupPOTD>::myid);
  local_2c = &PTR__MsgSetupPOTD_1_00236f38;
  FUN_001eb408(local_20 + -0xc,auStack_30);
  FUN_001eb408(local_24 + -0xc,auStack_30);
  return;
}



/* 0x000d607c sys::menu::EntityMenu::CreateMsgHideTutorial */

/* sys::menu::EntityMenu::CreateMsgHideTutorial(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgHideTutorial(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c [2];
  
  local_24 = 0;
  local_28 = &PTR__MsgHideTutorial_1_00236ef8;
  FUN_001ebff0(&local_20);
  FUN_001ec568(local_1c,"MsgHideTutorial",auStack_2c);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_28,
             Msg<sys::msg::MsgHideTutorial>::myid);
  local_28 = &PTR__MsgHideTutorial_1_00236ef8;
  FUN_001eb408(local_1c[0] + -0xc,auStack_2c);
  FUN_001eb408(local_20 + -0xc,auStack_2c);
  return;
}



/* 0x000d6234 sys::menu::EntityMenu::CreateMsgWickmanSound */

/* sys::menu::EntityMenu::CreateMsgWickmanSound(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgWickmanSound(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c [2];
  
  local_24 = 0;
  local_28 = &PTR__MsgWickmanSound_1_00236e78;
  FUN_001ebff0(&local_20);
  FUN_001ec568(local_1c,"MsgWickmanSound",auStack_2c);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_28,
             Msg<sys::msg::MsgWickmanSound>::myid);
  local_28 = &PTR__MsgWickmanSound_1_00236e78;
  FUN_001eb408(local_1c[0] + -0xc,auStack_2c);
  FUN_001eb408(local_20 + -0xc,auStack_2c);
  return;
}



/* 0x000d677c sys::menu::EntityMenu::CreateMsgDeselectButton */

/* sys::menu::EntityMenu::CreateMsgDeselectButton(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgDeselectButton(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c [2];
  
  local_24 = 0;
  local_28 = &PTR__MsgDeselectButton_1_00236bf8;
  FUN_001ebff0(&local_20);
  FUN_001ec568(local_1c,"MsgDeselectButton",auStack_2c);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_28,
             Msg<sys::msg::MsgDeselectButton>::myid);
  local_28 = &PTR__MsgDeselectButton_1_00236bf8;
  FUN_001eb408(local_1c[0] + -0xc,auStack_2c);
  FUN_001eb408(local_20 + -0xc,auStack_2c);
  return;
}



/* 0x000d69cc sys::menu::EntityMenu::CreateMsgActivateLevelButton */

/* sys::menu::EntityMenu::CreateMsgActivateLevelButton(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgActivateLevelButton(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c [2];
  
  local_24 = 0;
  local_28 = &PTR__MsgActivateLevelButton_1_00236b38;
  FUN_001ebff0(&local_20);
  FUN_001ec568(local_1c,"MsgActivateLevelButton",auStack_2c);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_28,
             Msg<sys::msg::MsgActivateLevelButton>::myid);
  local_28 = &PTR__MsgActivateLevelButton_1_00236b38;
  FUN_001eb408(local_1c[0] + -0xc,auStack_2c);
  FUN_001eb408(local_20 + -0xc,auStack_2c);
  return;
}



/* 0x000d6aec sys::menu::EntityMenu::CreateMsgStartAEAnim */

/* sys::menu::EntityMenu::CreateMsgStartAEAnim(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgStartAEAnim(string *param_1,string *param_2)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c [2];
  
  local_24 = 0;
  local_28 = &PTR__MsgStartAEAnim_1_00236af8;
  FUN_001ebff0(&local_20);
  FUN_001ec568(local_1c,"MsgStartAEAnim",auStack_2c);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_28,
             Msg<sys::msg::MsgStartAEAnim>::myid);
  local_28 = &PTR__MsgStartAEAnim_1_00236af8;
  FUN_001eb408(local_1c[0] + -0xc,auStack_2c);
  FUN_001eb408(local_20 + -0xc,auStack_2c);
  return;
}



/* 0x000d6f9c sys::menu::EntityMenu::CreateMsgShowFacebook */

/* sys::menu::EntityMenu::CreateMsgShowFacebook(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowFacebook(string *param_1,string *param_2)

{
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c [2];
  
  FUN_001ec568(&local_2c,"https://www.facebook.com/BurnTheRope",auStack_34);
  local_28 = &PTR__MsgShowUrl_1_002372b8;
  local_24 = 0;
  FUN_001ebff0(&local_20,&local_2c);
  FUN_001ec568(local_1c,"MsgShowUrl",auStack_30);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_28,Msg<sys::msg::MsgShowUrl>::myid);
  local_28 = &PTR__MsgShowUrl_1_002372b8;
  FUN_001eb408(local_1c[0] + -0xc,auStack_30);
  FUN_001eb408(local_20 + -0xc,auStack_30);
  FUN_001eb408(local_2c + -0xc,(MsgBase *)&local_28);
  return;
}



/* 0x000d7060 sys::menu::EntityMenu::CreateMsgShowTwitter */

/* sys::menu::EntityMenu::CreateMsgShowTwitter(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowTwitter(string *param_1,string *param_2)

{
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c [2];
  
  FUN_001ec568(&local_2c,"http://mobile.twitter.com/burntherope",auStack_34);
  local_28 = &PTR__MsgShowUrl_1_002372b8;
  local_24 = 0;
  FUN_001ebff0(&local_20,&local_2c);
  FUN_001ec568(local_1c,"MsgShowUrl",auStack_30);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_28,Msg<sys::msg::MsgShowUrl>::myid);
  local_28 = &PTR__MsgShowUrl_1_002372b8;
  FUN_001eb408(local_1c[0] + -0xc,auStack_30);
  FUN_001eb408(local_20 + -0xc,auStack_30);
  FUN_001eb408(local_2c + -0xc,(MsgBase *)&local_28);
  return;
}



/* 0x000d7254 sys::menu::EntityMenu::CreateMsgExitGameAndroid */

/* sys::menu::EntityMenu::CreateMsgExitGameAndroid(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgExitGameAndroid(string *param_1,string *param_2)

{
  int iVar1;
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c [2];
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_24 = 0;
  local_28 = &PTR__MsgExitGameAndroid_1_002371b8;
  FUN_001ebff0(&local_20);
  FUN_001ec568(local_1c,"MsgExitGameAndroid",auStack_2c);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_28,
             Msg<sys::msg::MsgExitGameAndroid>::myid);
  local_28 = &PTR__MsgExitGameAndroid_1_002371b8;
  FUN_001eb408(local_1c[0] + -0xc,auStack_2c);
  FUN_001eb408(local_20 + -0xc,auStack_2c);
  return;
}



/* 0x000d7380 sys::menu::EntityMenu::CreateMsgLoadAppPlace */

/* sys::menu::EntityMenu::CreateMsgLoadAppPlace(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgLoadAppPlace(string *param_1,string *param_2)

{
  int iVar1;
  undefined1 auStack_2c [4];
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c [2];
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_24 = 0;
  local_28 = &PTR__MsgLoadAppPlace_1_00237178;
  FUN_001ebff0(&local_20);
  FUN_001ec568(local_1c,"MsgLoadAppPlace",auStack_2c);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_28,Msg<sys::msg::MsgLoadAppPlace>::myid
            );
  local_28 = &PTR__MsgLoadAppPlace_1_00237178;
  FUN_001eb408(local_1c[0] + -0xc,auStack_2c);
  FUN_001eb408(local_20 + -0xc,auStack_2c);
  return;
}



/* 0x000d7674 sys::menu::EntityMenu::GotMsgCheckCasual */

/* sys::menu::EntityMenu::GotMsgCheckCasual(sys::msg::MsgCheckCasual const&) */

void sys::menu::EntityMenu::GotMsgCheckCasual(MsgCheckCasual *param_1)

{
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c [2];
  
  FUN_001ec568(&local_2c,&DAT_002141ec,auStack_34);
  local_28 = &PTR__MsgLoadCottage_1_00237078;
  local_24 = 0;
  FUN_001ebff0(&local_20,&local_2c);
  FUN_001ec568(local_1c,"MsgLoadCottage",auStack_30);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_28,
             Msg<sys::msg::MsgLoadCottage>::myid);
  local_28 = &PTR__MsgLoadCottage_1_00237078;
  FUN_001eb408(local_1c[0] + -0xc,auStack_30);
  FUN_001eb408(local_20 + -0xc,auStack_30);
  FUN_001eb408(local_2c + -0xc,(MsgBase *)&local_28);
  return;
}



/* 0x000d7840 sys::menu::EntityMenu::clear */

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
  uVar6 = 0;
  uVar1 = *(int *)(this + 0x1c) - iVar3 >> 2;
  uVar7 = uVar1 & 7;
  iVar4 = (uVar1 + 0x3fffffff) * 4;
  iVar5 = iVar4;
  if (uVar7 != 0) {
    if (*(int **)(iVar3 + iVar4) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + iVar4) + 4))();
      iVar3 = *(int *)(this + 0x18);
    }
    uVar6 = 1;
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
                uVar6 = 2;
                iVar5 = iVar4 + -8;
              }
              if (*(int **)(iVar3 + iVar5) != (int *)0x0) {
                (**(code **)(**(int **)(iVar3 + iVar5) + 4))();
                iVar3 = *(int *)(this + 0x18);
              }
              uVar6 = uVar6 + 1;
              iVar5 = iVar5 + -4;
            }
            if (*(int **)(iVar3 + iVar5) != (int *)0x0) {
              (**(code **)(**(int **)(iVar3 + iVar5) + 4))();
              iVar3 = *(int *)(this + 0x18);
            }
            uVar6 = uVar6 + 1;
            iVar5 = iVar5 + -4;
          }
          if (*(int **)(iVar3 + iVar5) != (int *)0x0) {
            (**(code **)(**(int **)(iVar3 + iVar5) + 4))();
            iVar3 = *(int *)(this + 0x18);
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + -4;
        }
        if (*(int **)(iVar3 + iVar5) != (int *)0x0) {
          (**(code **)(**(int **)(iVar3 + iVar5) + 4))();
          iVar3 = *(int *)(this + 0x18);
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + -4;
      }
      if (*(int **)(iVar3 + iVar5) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + iVar5) + 4))();
        iVar3 = *(int *)(this + 0x18);
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + -4;
    }
  }
  for (; uVar1 != uVar6; uVar6 = uVar6 + 8) {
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



/* 0x000d7980 sys::menu::EntityMenu::tick */

/* sys::menu::EntityMenu::tick(float) */

void __thiscall sys::menu::EntityMenu::tick(EntityMenu *this,float param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(this + 0x18);
  if ((uint)(*(int *)(this + 0x1c) - iVar3) >> 2 != 0) {
    uVar4 = 0;
    do {
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      param_1 = (float)(**(code **)(**(int **)(iVar3 + iVar1) + 0x10))(param_1);
      iVar3 = *(int *)(this + 0x18);
    } while (uVar4 < (uint)(*(int *)(this + 0x1c) - iVar3 >> 2));
  }
  if (this[7] == (EntityMenu)0x0) {
    return;
  }
  piVar2 = *(int **)(this + 0xc);
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2c) == '\0') {
    if (piVar2 != (int *)0x0) {
      if ((char)piVar2[3] == '\0') {
        return;
      }
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),0);
      (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),0);
      (**(code **)(**(int **)(this + 0x10) + 8))(*(int **)(this + 0x10),0);
    }
  }
  else if ((piVar2 != (int *)0x0) && ((char)piVar2[3] == '\0')) {
    (**(code **)(*piVar2 + 8))(piVar2,1);
    (**(code **)(**(int **)(this + 0xc) + 0xc))(*(int **)(this + 0xc),1);
    (**(code **)(**(int **)(this + 0x10) + 8))(*(int **)(this + 0x10),1);
    (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),1);
    return;
  }
  return;
}



/* 0x000d7a2c sys::menu::EntityMenu::enable */

/* sys::menu::EntityMenu::enable(bool) */

void __thiscall sys::menu::EntityMenu::enable(EntityMenu *this,bool param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(this + 0x18);
  if ((uint)(*(int *)(this + 0x1c) - iVar2) >> 2 != 0) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 8))(piVar1,param_1);
      iVar2 = *(int *)(this + 0x18);
    } while (uVar3 < (uint)(*(int *)(this + 0x1c) - iVar2 >> 2));
  }
  return;
}



/* 0x000d7a5c sys::menu::EntityMenu::getElementByName */

/* sys::menu::EntityMenu::getElementByName(std::string const&) */

int __thiscall sys::menu::EntityMenu::getElementByName(EntityMenu *this,string *param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  size_t __n;
  uint uVar8;
  void *__s2;
  
  piVar7 = *(int **)(this + 0x18);
  iVar1 = *(int *)(this + 0x1c) - (int)piVar7 >> 2;
  if (iVar1 == 0) {
    return 0;
  }
  iVar5 = *piVar7;
  __s2 = *(void **)param_1;
  uVar8 = iVar1 - 1U & 7;
  pvVar2 = *(void **)(iVar5 + 0x60);
  __n = *(size_t *)((int)__s2 + -0xc);
  if ((*(size_t *)((int)pvVar2 + -0xc) == __n) && (iVar6 = memcmp(pvVar2,__s2,__n), iVar6 == 0)) {
    return iVar5;
  }
  iVar5 = 1;
  if (iVar1 != 1) {
    if (uVar8 != 0) {
      if (uVar8 != 1) {
        if (uVar8 != 2) {
          if (uVar8 != 3) {
            if (uVar8 != 4) {
              if (uVar8 != 5) {
                if (uVar8 != 6) {
                  piVar7 = piVar7 + 1;
                  iVar5 = *piVar7;
                  pvVar2 = *(void **)(iVar5 + 0x60);
                  if ((*(size_t *)((int)pvVar2 + -0xc) == __n) &&
                     (iVar6 = memcmp(pvVar2,__s2,__n), iVar6 == 0)) {
                    return iVar5;
                  }
                  iVar5 = 2;
                }
                piVar7 = piVar7 + 1;
                iVar6 = *piVar7;
                pvVar2 = *(void **)(iVar6 + 0x60);
                if ((*(size_t *)((int)pvVar2 + -0xc) == __n) &&
                   (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0)) {
                  return iVar6;
                }
                iVar5 = iVar5 + 1;
              }
              piVar7 = piVar7 + 1;
              iVar6 = *piVar7;
              pvVar2 = *(void **)(iVar6 + 0x60);
              if ((*(size_t *)((int)pvVar2 + -0xc) == __n) &&
                 (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0)) {
                return iVar6;
              }
              iVar5 = iVar5 + 1;
            }
            piVar7 = piVar7 + 1;
            iVar6 = *piVar7;
            pvVar2 = *(void **)(iVar6 + 0x60);
            if ((*(size_t *)((int)pvVar2 + -0xc) == __n) &&
               (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0)) {
              return iVar6;
            }
            iVar5 = iVar5 + 1;
          }
          piVar7 = piVar7 + 1;
          iVar6 = *piVar7;
          pvVar2 = *(void **)(iVar6 + 0x60);
          if ((*(size_t *)((int)pvVar2 + -0xc) == __n) &&
             (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0)) {
            return iVar6;
          }
          iVar5 = iVar5 + 1;
        }
        piVar7 = piVar7 + 1;
        iVar6 = *piVar7;
        pvVar2 = *(void **)(iVar6 + 0x60);
        if ((*(size_t *)((int)pvVar2 + -0xc) == __n) &&
           (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0)) {
          return iVar6;
        }
        iVar5 = iVar5 + 1;
      }
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
      pvVar2 = *(void **)(iVar6 + 0x60);
      if ((*(size_t *)((int)pvVar2 + -0xc) == __n) && (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0))
      {
        return iVar6;
      }
      iVar5 = iVar5 + 1;
      if (iVar5 == iVar1) {
        return 0;
      }
    }
    do {
      iVar6 = piVar7[1];
      pvVar2 = *(void **)(iVar6 + 0x60);
      if ((*(size_t *)((int)pvVar2 + -0xc) == __n) && (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0))
      {
        return iVar6;
      }
      iVar6 = piVar7[2];
      pvVar2 = *(void **)(iVar6 + 0x60);
      if (*(size_t *)((int)pvVar2 + -0xc) == __n) {
        iVar3 = memcmp(pvVar2,__s2,__n);
        if (iVar3 == 0) {
          return iVar6;
        }
        iVar6 = piVar7[3];
        pvVar2 = *(void **)(iVar6 + 0x60);
        sVar4 = *(size_t *)((int)pvVar2 + -0xc);
      }
      else {
        iVar6 = piVar7[3];
        pvVar2 = *(void **)(iVar6 + 0x60);
        sVar4 = *(size_t *)((int)pvVar2 + -0xc);
      }
      if ((sVar4 == __n) && (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0)) {
        return iVar6;
      }
      iVar6 = piVar7[4];
      pvVar2 = *(void **)(iVar6 + 0x60);
      if ((*(size_t *)((int)pvVar2 + -0xc) == __n) && (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0))
      {
        return iVar6;
      }
      iVar6 = piVar7[5];
      pvVar2 = *(void **)(iVar6 + 0x60);
      if ((*(size_t *)((int)pvVar2 + -0xc) == __n) && (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0))
      {
        return iVar6;
      }
      iVar6 = piVar7[6];
      pvVar2 = *(void **)(iVar6 + 0x60);
      if ((*(size_t *)((int)pvVar2 + -0xc) == __n) && (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0))
      {
        return iVar6;
      }
      iVar6 = piVar7[7];
      pvVar2 = *(void **)(iVar6 + 0x60);
      if ((*(size_t *)((int)pvVar2 + -0xc) == __n) && (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0))
      {
        return iVar6;
      }
      iVar6 = piVar7[8];
      piVar7 = piVar7 + 8;
      pvVar2 = *(void **)(iVar6 + 0x60);
      if ((*(size_t *)((int)pvVar2 + -0xc) == __n) && (iVar3 = memcmp(pvVar2,__s2,__n), iVar3 == 0))
      {
        return iVar6;
      }
      iVar5 = iVar5 + 8;
    } while (iVar5 != iVar1);
  }
  return 0;
}



/* 0x000d7ce4 sys::menu::EntityMenu::CreateMsgGameButtonShow */

/* sys::menu::EntityMenu::CreateMsgGameButtonShow(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgGameButtonShow(string *param_1,string *param_2)

{
  int *piVar1;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int local_14 [2];
  
  FUN_001ec568((string *)local_14,"moreGamesButton",auStack_1c);
  piVar1 = (int *)getElementByName((EntityMenu *)param_1,(string *)local_14);
  FUN_001eb408(local_14[0] + -0xc,auStack_18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,0);
    (**(code **)(*piVar1 + 0xc))(piVar1,0);
  }
  return;
}



/* 0x000d7d38 sys::menu::EntityMenu::move */

/* sys::menu::EntityMenu::move(float, float) */

float __thiscall sys::menu::EntityMenu::move(EntityMenu *this,float param_1,float param_2)

{
  int *piVar1;
  float in_r1;
  int iVar2;
  float in_r2;
  uint uVar3;
  
  iVar2 = *(int *)(this + 0x18);
  if ((uint)(*(int *)(this + 0x1c) - iVar2) >> 2 != 0) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      uVar3 = uVar3 + 1;
      param_1 = (float)(**(code **)(*piVar1 + 0x14))
                                 (piVar1,in_r1 - *(float *)(this + 0x24),
                                  in_r2 - *(float *)(this + 0x28));
      iVar2 = *(int *)(this + 0x18);
    } while (uVar3 < (uint)(*(int *)(this + 0x1c) - iVar2 >> 2));
  }
  *(float *)(this + 0x24) = in_r1;
  *(float *)(this + 0x28) = in_r2;
  return param_1;
}



/* 0x000d7d94 sys::menu::EntityMenu::GotMsgHideAllLevelButtons */

/* sys::menu::EntityMenu::GotMsgHideAllLevelButtons(sys::msg::MsgHideAllLevelButtons const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgHideAllLevelButtons(EntityMenu *this,MsgHideAllLevelButtons *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  
  FUN_001ec568(&local_30,&DAT_002141ec,auStack_38);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  local_2c = &PTR__MsgHideAllLevelButtons_1_00236b78;
  local_28 = 0;
  FUN_001ebff0(&local_24,&local_30);
  FUN_001ec568(&local_20,"MsgHideAllLevelButtons",auStack_34);
  local_1c = uVar1;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_2c,
             Msg<sys::msg::MsgHideAllLevelButtons>::myid);
  local_2c = &PTR__MsgHideAllLevelButtons_1_00236b78;
  FUN_001eb408(local_20 + -0xc,auStack_34);
  FUN_001eb408(local_24 + -0xc,auStack_34);
  FUN_001eb408(local_30 + -0xc,(MsgBase *)&local_2c);
  return;
}



/* 0x000d7e60 sys::menu::EntityMenu::GetParamPointer */

/* sys::menu::EntityMenu::GetParamPointer(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

undefined4 * __thiscall
sys::menu::EntityMenu::GetParamPointer(EntityMenu *this,string *param_1,vector *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  void *__s2;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  size_t __n;
  uint uVar8;
  void *__s1;
  undefined4 *puVar9;
  
  puVar9 = *(undefined4 **)param_2;
  iVar1 = *(int *)(param_2 + 4) - (int)puVar9 >> 2;
  if (iVar1 != 0) {
    __s1 = *(void **)param_1;
    uVar8 = iVar1 - 1U & 7;
    __n = *(size_t *)((int)__s1 + -0xc);
    if ((*(size_t *)((int)*puVar9 + -0xc) == __n) &&
       (iVar5 = memcmp(__s1,(void *)*puVar9,__n), iVar6 = 0, iVar5 == 0)) {
LAB_000e7fbc:
      return puVar9 + iVar6 + 1;
    }
    iVar5 = 1;
    if (iVar1 != 1) {
      puVar7 = puVar9;
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    puVar7 = puVar9 + 1;
                    if ((*(size_t *)((int)*puVar7 + -0xc) == __n) &&
                       (iVar6 = memcmp(__s1,(void *)*puVar7,__n), iVar6 == 0)) {
                      return puVar9 + 2;
                    }
                    iVar5 = 2;
                  }
                  puVar7 = puVar7 + 1;
                  if ((*(size_t *)((int)*puVar7 + -0xc) == __n) &&
                     (iVar6 = memcmp(__s1,(void *)*puVar7,__n), iVar6 == 0)) {
                    return puVar9 + iVar5 + 1;
                  }
                  iVar5 = iVar5 + 1;
                }
                puVar7 = puVar7 + 1;
                if ((*(size_t *)((int)*puVar7 + -0xc) == __n) &&
                   (iVar6 = memcmp(__s1,(void *)*puVar7,__n), iVar6 == 0)) {
                  return puVar9 + iVar5 + 1;
                }
                iVar5 = iVar5 + 1;
              }
              puVar7 = puVar7 + 1;
              if ((*(size_t *)((int)*puVar7 + -0xc) == __n) &&
                 (iVar6 = memcmp(__s1,(void *)*puVar7,__n), iVar6 == 0)) {
                return puVar9 + iVar5 + 1;
              }
              iVar5 = iVar5 + 1;
            }
            puVar7 = puVar7 + 1;
            if ((*(size_t *)((int)*puVar7 + -0xc) == __n) &&
               (iVar4 = memcmp(__s1,(void *)*puVar7,__n), iVar6 = iVar5, iVar4 == 0))
            goto LAB_000e7fbc;
            iVar5 = iVar5 + 1;
          }
          puVar7 = puVar7 + 1;
          if ((*(size_t *)((int)*puVar7 + -0xc) == __n) &&
             (iVar4 = memcmp(__s1,(void *)*puVar7,__n), iVar6 = iVar5, iVar4 == 0))
          goto LAB_000e7fbc;
          iVar5 = iVar5 + 1;
        }
        puVar7 = puVar7 + 1;
        if ((*(size_t *)((int)*puVar7 + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,(void *)*puVar7,__n), iVar6 = iVar5, iVar4 == 0)) goto LAB_000e7fbc;
        iVar5 = iVar5 + 1;
        if (iVar5 == iVar1) {
          return (undefined4 *)0x0;
        }
      }
      do {
        if ((*(size_t *)((int)puVar7[1] + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,(void *)puVar7[1],__n), iVar6 = iVar5, iVar4 == 0))
        goto LAB_000e7fbc;
        if (*(size_t *)((int)puVar7[2] + -0xc) == __n) {
          iVar4 = memcmp(__s1,(void *)puVar7[2],__n);
          iVar6 = iVar5 + 1;
          if (iVar4 == 0) goto LAB_000e7fbc;
          __s2 = (void *)puVar7[3];
          sVar3 = *(size_t *)((int)__s2 + -0xc);
        }
        else {
          __s2 = (void *)puVar7[3];
          sVar3 = *(size_t *)((int)__s2 + -0xc);
        }
        if (sVar3 == __n) {
          iVar6 = iVar5 + 2;
          iVar4 = memcmp(__s1,__s2,__n);
          if (iVar4 == 0) goto LAB_000e7fbc;
        }
        iVar6 = iVar5 + 3;
        if ((*(size_t *)((int)puVar7[4] + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,(void *)puVar7[4],__n), iVar4 == 0)) goto LAB_000e7fbc;
        iVar6 = iVar5 + 4;
        if ((*(size_t *)((int)puVar7[5] + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,(void *)puVar7[5],__n), iVar4 == 0)) goto LAB_000e7fbc;
        iVar6 = iVar5 + 5;
        if ((*(size_t *)((int)puVar7[6] + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,(void *)puVar7[6],__n), iVar4 == 0)) goto LAB_000e7fbc;
        iVar6 = iVar5 + 6;
        if ((*(size_t *)((int)puVar7[7] + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,(void *)puVar7[7],__n), iVar4 == 0)) goto LAB_000e7fbc;
        puVar2 = puVar7 + 8;
        iVar6 = iVar5 + 7;
        puVar7 = puVar7 + 8;
        if ((*(size_t *)((int)*puVar2 + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,(void *)*puVar2,__n), iVar4 == 0)) goto LAB_000e7fbc;
        iVar5 = iVar5 + 8;
      } while (iVar5 != iVar1);
    }
  }
  return (undefined4 *)0x0;
}



/* 0x000d80e0 sys::menu::EntityMenu::IntParam */

/* sys::menu::EntityMenu::IntParam(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

void __thiscall sys::menu::EntityMenu::IntParam(EntityMenu *this,string *param_1,vector *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)GetParamPointer(this,param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  atoi((char *)*puVar1);
  return;
}



/* 0x000d80f4 sys::menu::EntityMenu::FloatParam */

/* sys::menu::EntityMenu::FloatParam(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

float __thiscall sys::menu::EntityMenu::FloatParam(EntityMenu *this,string *param_1,vector *param_2)

{
  undefined4 *puVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  
  puVar1 = (undefined4 *)GetParamPointer(this,param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return 0.0;
  }
  strtod((char *)*puVar1,(char **)0x0);
  return (float)(double)CONCAT44(extraout_r1,extraout_r0);
}



/* 0x000d8120 sys::menu::EntityMenu::StrParam */

/* sys::menu::EntityMenu::StrParam(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

int __thiscall sys::menu::EntityMenu::StrParam(EntityMenu *this,string *param_1,vector *param_2)

{
  int iVar1;
  
  iVar1 = GetParamPointer(this,param_1,param_2);
  if (iVar1 == 0) {
    return *(int *)param_2;
  }
  return iVar1;
}



/* 0x000dda88 sys::menu::EntityMenu::TokenizeString */

/* sys::menu::EntityMenu::TokenizeString(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

vector * __thiscall
sys::menu::EntityMenu::TokenizeString(EntityMenu *this,string *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_30 [4];
  int local_2c [2];
  
  iVar1 = FUN_001eaf6c(param_1,&DAT_00214a38,0,2);
  if (iVar1 == -1) {
    std::vector<std::string,std::allocator<std::string>>::push_back((string *)param_2);
    return param_2;
  }
  FUN_001ec1f4(local_2c,param_1,0,iVar1);
  std::vector<std::string,std::allocator<std::string>>::push_back((string *)param_2);
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  while( true ) {
    uVar4 = iVar1 + 1;
    iVar1 = FUN_001eaf6c(param_1,&DAT_00214a38,uVar4,2);
    if (iVar1 == -1) break;
    if (*(uint *)(*(int *)param_1 + -0xc) < uVar4) goto LAB_000edb8e;
    FUN_001ec1f4(local_2c,param_1,uVar4);
    iVar2 = *(int *)(param_2 + 4);
    if (iVar2 == *(int *)(param_2 + 8)) {
      std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                ((vector<std::string,std::allocator<std::string>> *)param_2,iVar2,local_2c);
    }
    else {
      iVar3 = 0;
      if (iVar2 != 0) {
        FUN_001ebff0(iVar2,local_2c);
        iVar3 = *(int *)(param_2 + 4);
      }
      *(int *)(param_2 + 4) = iVar3 + 4;
    }
    FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  }
  if (uVar4 <= *(uint *)(*(int *)param_1 + -0xc)) {
    FUN_001ec1f4(local_2c,param_1,uVar4,0xffffffff);
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == *(int *)(param_2 + 8)) {
      std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                ((vector<std::string,std::allocator<std::string>> *)param_2,iVar1,local_2c);
    }
    else {
      iVar2 = 0;
      if (iVar1 != 0) {
        FUN_001ebff0(iVar1,local_2c);
        iVar2 = *(int *)(param_2 + 4);
      }
      *(int *)(param_2 + 4) = iVar2 + 4;
    }
    FUN_001eb408(local_2c[0] + -0xc,auStack_30);
    return param_2;
  }
LAB_000edb8e:
                    /* WARNING: Subroutine does not return */
  FUN_001ea54c("basic_string::substr");
}



/* 0x000ddbb8 sys::menu::EntityMenu::CreateLoadMenuMessage */

/* sys::menu::EntityMenu::CreateLoadMenuMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateLoadMenuMessage(EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined **local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  TokenizeString(this,param_2,(vector *)&local_48);
  FUN_001ec568((string *)&local_50,"menuName",&local_4c);
  uVar1 = StrParam(this,(string *)&local_50,(vector *)&local_48);
  FUN_001eb408(local_50 + -0xc,(MsgBase *)&local_3c);
  FUN_001ec568(&local_4c,&DAT_002141ec,auStack_54);
  local_38 = 0;
  local_3c = &PTR__MsgLoadMenu_1_00236638;
  FUN_001ebff0(&local_34,&local_4c);
  FUN_001ec568(&local_30,"MsgLoadMenu",(string *)&local_50);
  FUN_001ebff0(local_2c,uVar1);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_3c,Msg<sys::msg::MsgLoadMenu>::myid);
  local_3c = &PTR__MsgLoadMenu_1_00236638;
  FUN_001eb408(local_2c[0] + -0xc,(string *)&local_50);
  FUN_001eb408(local_30 + -0xc,(string *)&local_50);
  FUN_001eb408(local_34 + -0xc,(string *)&local_50);
  FUN_001eb408(local_4c + -0xc,(MsgBase *)&local_3c);
  piVar3 = *(int **)(this + 0xe8);
  this[6] = (EntityMenu)0x0;
  if (piVar3 != *(int **)(this + 0xec)) {
    do {
      piVar4 = piVar3 + 1;
      iVar2 = audio::Sound::IsPlaying((Sound *)*piVar3);
      if (iVar2 != 0) {
        audio::Sound::Stop((Sound *)*piVar3);
      }
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))();
      }
      piVar3 = piVar4;
    } while (*(int **)(this + 0xec) != piVar4);
    piVar3 = *(int **)(this + 0xe8);
  }
  *(int **)(this + 0xec) = piVar3;
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)&local_48);
  return;
}



/* 0x000ddd40 sys::menu::EntityMenu::CreateLoadLevelMessage */

/* sys::menu::EntityMenu::CreateLoadLevelMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateLoadLevelMessage(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  MsgReceiver *this_00;
  int *piVar9;
  undefined4 *puVar10;
  int local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_24;
  
  local_40 = (int *)0x0;
  local_3c = (int *)0x0;
  local_38 = 0;
  TokenizeString(this,param_2,(vector *)&local_40);
  FUN_001ec568((string *)&local_48,"levelNumber",(string *)&local_44);
  uVar3 = IntParam(this,(string *)&local_48,(vector *)&local_40);
  FUN_001eb408(local_48 + -0xc,(string *)&local_34);
  FUN_001ec568((string *)&local_44,&DAT_00214a54,(string *)&local_48);
  iVar4 = GetParamPointer(this,(string *)&local_44,(vector *)&local_40);
  FUN_001eb408(local_44 + -0xc,(string *)&local_34);
  FUN_001ec568((string *)&local_34,&DAT_00214a5c,(string *)&local_48);
  iVar5 = GetParamPointer(this,(string *)&local_34,(vector *)&local_40);
  FUN_001eb408((int)local_34 + -0xc,(string *)&local_44);
  local_26 = iVar5 != 0;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_34 = &PTR__MsgLoadLevel_1_00236678;
  local_30 = 0;
  local_28 = 0;
  local_24 = 0;
  local_2c = uVar3;
  local_27 = iVar4 != 0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_34,Msg<sys::msg::MsgLoadLevel>::myid);
  piVar2 = local_3c;
  piVar9 = local_40;
  if (local_40 != local_3c) {
    piVar7 = local_40 + 1;
    puVar10 = (undefined4 *)(*local_40 + -0xc);
    uVar6 = ((int)local_3c + (-4 - (int)local_40) & 0x1fU) >> 2;
    if (puVar10 != &DAT_00242a08) {
      piVar8 = (int *)(*local_40 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar10);
      }
    }
    if (piVar2 != piVar7) {
      piVar8 = piVar7;
      if (uVar6 == 0) goto LAB_000ededa;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar8 = piVar9 + 2;
                  puVar10 = (undefined4 *)(*piVar7 + -0xc);
                  if (puVar10 != &DAT_00242a08) {
                    piVar9 = (int *)(*piVar7 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar9);
                      iVar4 = *piVar9;
                      bVar1 = (bool)hasExclusiveAccess(piVar9);
                    } while (!bVar1);
                    *piVar9 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar10);
                    }
                  }
                }
                piVar7 = piVar8 + 1;
                puVar10 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar10 != &DAT_00242a08) {
                  piVar9 = (int *)(*piVar8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar9);
                    iVar4 = *piVar9;
                    bVar1 = (bool)hasExclusiveAccess(piVar9);
                  } while (!bVar1);
                  *piVar9 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar10);
                  }
                }
              }
              piVar8 = piVar7 + 1;
              puVar10 = (undefined4 *)(*piVar7 + -0xc);
              if (puVar10 != &DAT_00242a08) {
                piVar9 = (int *)(*piVar7 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar9);
                  iVar4 = *piVar9;
                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar1);
                *piVar9 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar10);
                }
              }
            }
            piVar7 = piVar8 + 1;
            puVar10 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar10 != &DAT_00242a08) {
              piVar9 = (int *)(*piVar8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar9);
                iVar4 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar10);
              }
            }
          }
          piVar8 = piVar7 + 1;
          puVar10 = (undefined4 *)(*piVar7 + -0xc);
          if (puVar10 != &DAT_00242a08) {
            piVar9 = (int *)(*piVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar9);
              iVar4 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar10);
            }
          }
        }
        piVar7 = piVar8 + 1;
        puVar10 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar4 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
      }
      piVar8 = piVar7 + 1;
      puVar10 = (undefined4 *)(*piVar7 + -0xc);
      if (puVar10 != &DAT_00242a08) {
        piVar9 = (int *)(*piVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar9);
          iVar4 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar4 + -1;
        goto LAB_000edf48;
      }
      while (piVar2 != piVar8) {
LAB_000ededa:
        puVar10 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar4 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        puVar10 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar9 = (int *)(piVar8[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar4 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        puVar10 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar9 = (int *)(piVar8[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar4 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        puVar10 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar9 = (int *)(piVar8[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar4 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        puVar10 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar9 = (int *)(piVar8[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar4 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        puVar10 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar9 = (int *)(piVar8[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar4 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        puVar10 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar9 = (int *)(piVar8[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar4 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        piVar9 = piVar8 + 7;
        piVar8 = piVar8 + 8;
        puVar10 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar4 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar4 + -1;
LAB_000edf48:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
      }
    }
  }
  if (local_40 != (int *)0x0) {
    operator_delete(local_40);
  }
  return;
}



/* 0x000de208 sys::menu::EntityMenu::CreateCheckPackLevelMessage */

/* sys::menu::EntityMenu::CreateCheckPackLevelMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateCheckPackLevelMessage(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  MsgReceiver *this_00;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  undefined4 local_20;
  EntityMenu *local_1c;
  
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  TokenizeString(this,param_2,(vector *)&local_34);
  FUN_001ec568((string *)&local_28,"levelNumber",auStack_3c);
  uVar3 = IntParam(this,(string *)&local_28,(vector *)&local_34);
  FUN_001eb408((int)local_28 + -0xc,auStack_38);
  local_24 = 0;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_28 = &PTR__MsgCheckPackLevel_1_00236d78;
  local_20 = uVar3;
  local_1c = this;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_28,Msg<sys::msg::MsgCheckPackLevel>::myid);
  piVar2 = local_30;
  piVar8 = local_34;
  if (local_34 != local_30) {
    piVar6 = local_34 + 1;
    puVar4 = (undefined4 *)(*local_34 + -0xc);
    uVar7 = ((int)local_30 + (-4 - (int)local_34) & 0x1fU) >> 2;
    if (puVar4 != &DAT_00242a08) {
      piVar9 = (int *)(*local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar4);
      }
    }
    if (piVar2 != piVar6) {
      piVar9 = piVar6;
      if (uVar7 == 0) goto LAB_000ee32c;
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  piVar9 = piVar8 + 2;
                  puVar4 = (undefined4 *)(*piVar6 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar8 = (int *)(*piVar6 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar8);
                      iVar5 = *piVar8;
                      bVar1 = (bool)hasExclusiveAccess(piVar8);
                    } while (!bVar1);
                    *piVar8 = iVar5 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar5 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                }
                piVar6 = piVar9 + 1;
                puVar4 = (undefined4 *)(*piVar9 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar8 = (int *)(*piVar9 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar8);
                    iVar5 = *piVar8;
                    bVar1 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar1);
                  *piVar8 = iVar5 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar5 < 1) {
                    operator_delete(puVar4);
                  }
                }
              }
              piVar9 = piVar6 + 1;
              puVar4 = (undefined4 *)(*piVar6 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar8 = (int *)(*piVar6 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar8);
                  iVar5 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar5 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar5 < 1) {
                  operator_delete(puVar4);
                }
              }
            }
            piVar6 = piVar9 + 1;
            puVar4 = (undefined4 *)(*piVar9 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar8 = (int *)(*piVar9 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar8);
                iVar5 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar4);
              }
            }
          }
          piVar9 = piVar6 + 1;
          puVar4 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar8 = (int *)(*piVar6 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar8);
              iVar5 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar4);
            }
          }
        }
        piVar6 = piVar9 + 1;
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
      piVar9 = piVar6 + 1;
      puVar4 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(*piVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar5 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar5 + -1;
        goto LAB_000ee39a;
      }
      while (piVar2 != piVar9) {
LAB_000ee32c:
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[1] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[2] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[3] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[4] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[5] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[6] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar8 = piVar9 + 7;
        piVar9 = piVar9 + 8;
        puVar4 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
LAB_000ee39a:
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
    }
  }
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  return;
}



/* 0x000de628 sys::menu::EntityMenu::CreateMsgPapayaScreenAction */

/* sys::menu::EntityMenu::CreateMsgPapayaScreenAction(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgPapayaScreenAction(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  MsgReceiver *this_00;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int *local_30;
  int *local_2c;
  undefined4 local_28;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = 0;
  TokenizeString(this,param_2,(vector *)&local_30);
  FUN_001ec568((string *)&local_24,"actionType",auStack_38);
  uVar3 = IntParam(this,(string *)&local_24,(vector *)&local_30);
  FUN_001eb408((int)local_24 + -0xc,auStack_34);
  local_20 = 0;
  local_24 = &PTR__MsgPapayaScreenAction_1_00236db8;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_1c = uVar3;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_24,Msg<sys::msg::MsgPapayaScreenAction>::myid);
  piVar2 = local_2c;
  piVar8 = local_30;
  if (local_30 != local_2c) {
    piVar6 = local_30 + 1;
    puVar4 = (undefined4 *)(*local_30 + -0xc);
    uVar7 = ((int)local_2c + (-4 - (int)local_30) & 0x1fU) >> 2;
    if (puVar4 != &DAT_00242a08) {
      piVar9 = (int *)(*local_30 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar4);
      }
    }
    if (piVar2 != piVar6) {
      piVar9 = piVar6;
      if (uVar7 == 0) goto LAB_000ee74a;
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  piVar9 = piVar8 + 2;
                  puVar4 = (undefined4 *)(*piVar6 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar8 = (int *)(*piVar6 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar8);
                      iVar5 = *piVar8;
                      bVar1 = (bool)hasExclusiveAccess(piVar8);
                    } while (!bVar1);
                    *piVar8 = iVar5 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar5 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                }
                piVar6 = piVar9 + 1;
                puVar4 = (undefined4 *)(*piVar9 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar8 = (int *)(*piVar9 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar8);
                    iVar5 = *piVar8;
                    bVar1 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar1);
                  *piVar8 = iVar5 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar5 < 1) {
                    operator_delete(puVar4);
                  }
                }
              }
              piVar9 = piVar6 + 1;
              puVar4 = (undefined4 *)(*piVar6 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar8 = (int *)(*piVar6 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar8);
                  iVar5 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar5 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar5 < 1) {
                  operator_delete(puVar4);
                }
              }
            }
            piVar6 = piVar9 + 1;
            puVar4 = (undefined4 *)(*piVar9 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar8 = (int *)(*piVar9 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar8);
                iVar5 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar4);
              }
            }
          }
          piVar9 = piVar6 + 1;
          puVar4 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar8 = (int *)(*piVar6 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar8);
              iVar5 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar4);
            }
          }
        }
        piVar6 = piVar9 + 1;
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
      piVar9 = piVar6 + 1;
      puVar4 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(*piVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar5 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar5 + -1;
        goto LAB_000ee7b8;
      }
      while (piVar2 != piVar9) {
LAB_000ee74a:
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[1] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[2] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[3] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[4] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[5] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[6] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar8 = piVar9 + 7;
        piVar9 = piVar9 + 8;
        puVar4 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
LAB_000ee7b8:
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
    }
  }
  if (local_30 != (int *)0x0) {
    operator_delete(local_30);
  }
  return;
}



/* 0x000dea44 sys::menu::EntityMenu::CreateLoadMenuContextMessage */

/* sys::menu::EntityMenu::CreateLoadMenuContextMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateLoadMenuContextMessage
          (EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  MsgReceiver *this_00;
  int *piVar9;
  undefined1 auStack_40 [4];
  int local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24 [2];
  
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
  TokenizeString(this,param_2,(vector *)&local_38);
  FUN_001ec568((string *)&local_3c,"menuName",auStack_40);
  uVar3 = StrParam(this,(string *)&local_3c,(vector *)&local_38);
  FUN_001eb408(local_3c + -0xc,(MsgBase *)&local_2c);
  local_28 = 0;
  local_2c = &PTR__MsgLoadMenuContext_1_002366b8;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  FUN_001ebff0(local_24,uVar3);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_2c,Msg<sys::msg::MsgLoadMenuContext>::myid);
  local_2c = &PTR__MsgLoadMenuContext_1_002366b8;
  FUN_001eb408(local_24[0] + -0xc,(string *)&local_3c);
  piVar2 = local_34;
  piVar9 = local_38;
  if (local_38 != local_34) {
    piVar7 = local_38 + 1;
    puVar4 = (undefined4 *)(*local_38 + -0xc);
    uVar8 = ((int)local_34 + (-4 - (int)local_38) & 0x1fU) >> 2;
    if (puVar4 != &DAT_00242a08) {
      piVar6 = (int *)(*local_38 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar4);
      }
    }
    if (piVar2 != piVar7) {
      piVar6 = piVar7;
      if (uVar8 == 0) goto LAB_000eeb8e;
      if (uVar8 != 1) {
        if (uVar8 != 2) {
          if (uVar8 != 3) {
            if (uVar8 != 4) {
              if (uVar8 != 5) {
                if (uVar8 != 6) {
                  piVar6 = piVar9 + 2;
                  puVar4 = (undefined4 *)(*piVar7 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar9 = (int *)(*piVar7 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar9);
                      iVar5 = *piVar9;
                      bVar1 = (bool)hasExclusiveAccess(piVar9);
                    } while (!bVar1);
                    *piVar9 = iVar5 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar5 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                }
                piVar7 = piVar6 + 1;
                puVar4 = (undefined4 *)(*piVar6 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar9 = (int *)(*piVar6 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar9);
                    iVar5 = *piVar9;
                    bVar1 = (bool)hasExclusiveAccess(piVar9);
                  } while (!bVar1);
                  *piVar9 = iVar5 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar5 < 1) {
                    operator_delete(puVar4);
                  }
                }
              }
              piVar6 = piVar7 + 1;
              puVar4 = (undefined4 *)(*piVar7 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar9 = (int *)(*piVar7 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar9);
                  iVar5 = *piVar9;
                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar1);
                *piVar9 = iVar5 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar5 < 1) {
                  operator_delete(puVar4);
                }
              }
            }
            piVar7 = piVar6 + 1;
            puVar4 = (undefined4 *)(*piVar6 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar9 = (int *)(*piVar6 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar9);
                iVar5 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar4);
              }
            }
          }
          piVar6 = piVar7 + 1;
          puVar4 = (undefined4 *)(*piVar7 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar9 = (int *)(*piVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar9);
              iVar5 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar4);
            }
          }
        }
        piVar7 = piVar6 + 1;
        puVar4 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
      piVar6 = piVar7 + 1;
      puVar4 = (undefined4 *)(*piVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar9 = (int *)(*piVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar9);
          iVar5 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar5 + -1;
        goto LAB_000eebfc;
      }
      while (piVar2 != piVar6) {
LAB_000eeb8e:
        puVar4 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[1] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[2] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[3] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[4] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[5] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[6] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar9 = piVar6 + 7;
        piVar6 = piVar6 + 8;
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
LAB_000eebfc:
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
    }
  }
  if (local_38 != (int *)0x0) {
    operator_delete(local_38);
  }
  return;
}



/* 0x000deeb4 sys::menu::EntityMenu::CreateMsgShowBuyGame */

/* sys::menu::EntityMenu::CreateMsgShowBuyGame(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowBuyGame(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  MsgReceiver *this_00;
  int *piVar9;
  undefined1 auStack_40 [4];
  int local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24 [2];
  
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
  TokenizeString(this,param_2,(vector *)&local_38);
  FUN_001ec568((string *)&local_3c,"checkoutMethod",auStack_40);
  uVar3 = StrParam(this,(string *)&local_3c,(vector *)&local_38);
  FUN_001eb408(local_3c + -0xc,(MsgBase *)&local_2c);
  local_28 = 0;
  local_2c = &PTR__MsgShowBuyGame_1_00236778;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  FUN_001ebff0(local_24,uVar3);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_2c,Msg<sys::msg::MsgShowBuyGame>::myid);
  local_2c = &PTR__MsgShowBuyGame_1_00236778;
  FUN_001eb408(local_24[0] + -0xc,(string *)&local_3c);
  piVar2 = local_34;
  piVar9 = local_38;
  if (local_38 != local_34) {
    piVar7 = local_38 + 1;
    puVar4 = (undefined4 *)(*local_38 + -0xc);
    uVar8 = ((int)local_34 + (-4 - (int)local_38) & 0x1fU) >> 2;
    if (puVar4 != &DAT_00242a08) {
      piVar6 = (int *)(*local_38 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar4);
      }
    }
    if (piVar2 != piVar7) {
      piVar6 = piVar7;
      if (uVar8 == 0) goto LAB_000eeffe;
      if (uVar8 != 1) {
        if (uVar8 != 2) {
          if (uVar8 != 3) {
            if (uVar8 != 4) {
              if (uVar8 != 5) {
                if (uVar8 != 6) {
                  piVar6 = piVar9 + 2;
                  puVar4 = (undefined4 *)(*piVar7 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar9 = (int *)(*piVar7 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar9);
                      iVar5 = *piVar9;
                      bVar1 = (bool)hasExclusiveAccess(piVar9);
                    } while (!bVar1);
                    *piVar9 = iVar5 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar5 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                }
                piVar7 = piVar6 + 1;
                puVar4 = (undefined4 *)(*piVar6 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar9 = (int *)(*piVar6 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar9);
                    iVar5 = *piVar9;
                    bVar1 = (bool)hasExclusiveAccess(piVar9);
                  } while (!bVar1);
                  *piVar9 = iVar5 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar5 < 1) {
                    operator_delete(puVar4);
                  }
                }
              }
              piVar6 = piVar7 + 1;
              puVar4 = (undefined4 *)(*piVar7 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar9 = (int *)(*piVar7 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar9);
                  iVar5 = *piVar9;
                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar1);
                *piVar9 = iVar5 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar5 < 1) {
                  operator_delete(puVar4);
                }
              }
            }
            piVar7 = piVar6 + 1;
            puVar4 = (undefined4 *)(*piVar6 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar9 = (int *)(*piVar6 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar9);
                iVar5 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar4);
              }
            }
          }
          piVar6 = piVar7 + 1;
          puVar4 = (undefined4 *)(*piVar7 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar9 = (int *)(*piVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar9);
              iVar5 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar4);
            }
          }
        }
        piVar7 = piVar6 + 1;
        puVar4 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
      piVar6 = piVar7 + 1;
      puVar4 = (undefined4 *)(*piVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar9 = (int *)(*piVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar9);
          iVar5 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar5 + -1;
        goto LAB_000ef06c;
      }
      while (piVar2 != piVar6) {
LAB_000eeffe:
        puVar4 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[1] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[2] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[3] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[4] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[5] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[6] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar9 = piVar6 + 7;
        piVar6 = piVar6 + 8;
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
LAB_000ef06c:
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
    }
  }
  if (local_38 != (int *)0x0) {
    operator_delete(local_38);
  }
  return;
}



/* 0x000df324 sys::menu::EntityMenu::CreateMsgPapayaNews */

/* sys::menu::EntityMenu::CreateMsgPapayaNews(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgPapayaNews(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  MsgReceiver *this_00;
  int *piVar10;
  int local_4c;
  int local_48;
  int *local_44;
  int *local_40;
  undefined4 local_3c;
  undefined **local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 *local_2c [2];
  
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_3c = 0;
  TokenizeString(this,param_2,(vector *)&local_44);
  FUN_001ec568((string *)&local_4c,"message",(string *)&local_48);
  uVar3 = StrParam(this,(string *)&local_4c,(vector *)&local_44);
  FUN_001eb408(local_4c + -0xc,(MsgBase *)&local_38);
  FUN_001ec568((string *)&local_48,"address",(string *)&local_4c);
  uVar4 = StrParam(this,(string *)&local_48,(vector *)&local_44);
  FUN_001eb408(local_48 + -0xc,(MsgBase *)&local_38);
  local_34 = 0;
  local_38 = &PTR__MsgPapayaNews_1_00236978;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_30 = &DAT_00242a14;
  local_2c[0] = &DAT_00242a14;
  FUN_001ec044(&local_30,uVar3);
  FUN_001ec044(local_2c,uVar4);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_38,Msg<sys::msg::MsgPapayaNews>::myid);
  local_38 = &PTR__MsgPapayaNews_1_00236978;
  FUN_001eb408(local_2c[0] + -0xc,(string *)&local_48);
  FUN_001eb408(local_30 + -0xc,(string *)&local_48);
  piVar2 = local_40;
  piVar9 = local_44;
  if (local_44 != local_40) {
    piVar7 = local_44 + 1;
    uVar8 = ((int)local_40 + (-4 - (int)local_44) & 0x1fU) >> 2;
    puVar5 = (undefined4 *)(*local_44 + -0xc);
    if (puVar5 != &DAT_00242a08) {
      piVar10 = (int *)(*local_44 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete(puVar5);
      }
    }
    if (piVar2 != piVar7) {
      piVar10 = piVar7;
      if (uVar8 == 0) goto LAB_000ef4b4;
      if (uVar8 != 1) {
        if (uVar8 != 2) {
          if (uVar8 != 3) {
            if (uVar8 != 4) {
              if (uVar8 != 5) {
                if (uVar8 != 6) {
                  piVar10 = piVar9 + 2;
                  puVar5 = (undefined4 *)(*piVar7 + -0xc);
                  if (puVar5 != &DAT_00242a08) {
                    piVar9 = (int *)(*piVar7 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar9);
                      iVar6 = *piVar9;
                      bVar1 = (bool)hasExclusiveAccess(piVar9);
                    } while (!bVar1);
                    *piVar9 = iVar6 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar6 < 1) {
                      operator_delete(puVar5);
                    }
                  }
                }
                piVar7 = piVar10 + 1;
                puVar5 = (undefined4 *)(*piVar10 + -0xc);
                if (puVar5 != &DAT_00242a08) {
                  piVar9 = (int *)(*piVar10 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar9);
                    iVar6 = *piVar9;
                    bVar1 = (bool)hasExclusiveAccess(piVar9);
                  } while (!bVar1);
                  *piVar9 = iVar6 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar6 < 1) {
                    operator_delete(puVar5);
                  }
                }
              }
              piVar10 = piVar7 + 1;
              puVar5 = (undefined4 *)(*piVar7 + -0xc);
              if (puVar5 != &DAT_00242a08) {
                piVar9 = (int *)(*piVar7 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar9);
                  iVar6 = *piVar9;
                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar1);
                *piVar9 = iVar6 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar6 < 1) {
                  operator_delete(puVar5);
                }
              }
            }
            piVar7 = piVar10 + 1;
            puVar5 = (undefined4 *)(*piVar10 + -0xc);
            if (puVar5 != &DAT_00242a08) {
              piVar9 = (int *)(*piVar10 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar9);
                iVar6 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar6 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar6 < 1) {
                operator_delete(puVar5);
              }
            }
          }
          piVar10 = piVar7 + 1;
          puVar5 = (undefined4 *)(*piVar7 + -0xc);
          if (puVar5 != &DAT_00242a08) {
            piVar9 = (int *)(*piVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar9);
              iVar6 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar6 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar6 < 1) {
              operator_delete(puVar5);
            }
          }
        }
        piVar7 = piVar10 + 1;
        puVar5 = (undefined4 *)(*piVar10 + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar10 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar6 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar5);
          }
        }
      }
      piVar10 = piVar7 + 1;
      puVar5 = (undefined4 *)(*piVar7 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar9 = (int *)(*piVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar9);
          iVar6 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar6 + -1;
        goto LAB_000ef522;
      }
      while (piVar2 != piVar10) {
LAB_000ef4b4:
        puVar5 = (undefined4 *)(*piVar10 + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar10 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar6 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar5);
          }
        }
        puVar5 = (undefined4 *)(piVar10[1] + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar9 = (int *)(piVar10[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar6 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar5);
          }
        }
        puVar5 = (undefined4 *)(piVar10[2] + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar9 = (int *)(piVar10[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar6 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar5);
          }
        }
        puVar5 = (undefined4 *)(piVar10[3] + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar9 = (int *)(piVar10[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar6 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar5);
          }
        }
        puVar5 = (undefined4 *)(piVar10[4] + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar9 = (int *)(piVar10[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar6 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar5);
          }
        }
        puVar5 = (undefined4 *)(piVar10[5] + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar9 = (int *)(piVar10[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar6 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar5);
          }
        }
        puVar5 = (undefined4 *)(piVar10[6] + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar9 = (int *)(piVar10[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar6 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar5);
          }
        }
        piVar9 = piVar10 + 7;
        piVar10 = piVar10 + 8;
        puVar5 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar6 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar6 + -1;
LAB_000ef522:
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar5);
          }
        }
      }
    }
  }
  if (local_44 != (int *)0x0) {
    operator_delete(local_44);
  }
  return;
}



/* 0x000df7f4 sys::menu::EntityMenu::CreateMsgPapayaRecommend */

/* sys::menu::EntityMenu::CreateMsgPapayaRecommend(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgPapayaRecommend(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  MsgReceiver *this_00;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_40 [4];
  int local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
  TokenizeString(this,param_2,(vector *)&local_38);
  FUN_001ec568((string *)&local_3c,"message",auStack_40);
  uVar3 = StrParam(this,(string *)&local_3c,(vector *)&local_38);
  FUN_001eb408(local_3c + -0xc,(MsgBase *)&local_2c);
  local_28 = 0;
  local_2c = &PTR__MsgPapayaRecommend_1_002369b8;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_24 = &DAT_00242a14;
  FUN_001ec044(&local_24,uVar3);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_2c,Msg<sys::msg::MsgPapayaRecommend>::myid);
  local_2c = &PTR__MsgPapayaRecommend_1_002369b8;
  FUN_001eb408(local_24 + -0xc,(string *)&local_3c);
  piVar2 = local_34;
  piVar8 = local_38;
  if (local_38 != local_34) {
    piVar6 = local_38 + 1;
    uVar7 = ((int)local_34 + (-4 - (int)local_38) & 0x1fU) >> 2;
    puVar4 = (undefined4 *)(*local_38 + -0xc);
    if (puVar4 != &DAT_00242a08) {
      piVar9 = (int *)(*local_38 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar4);
      }
    }
    if (piVar2 != piVar6) {
      piVar9 = piVar6;
      if (uVar7 == 0) goto LAB_000ef948;
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  piVar9 = piVar8 + 2;
                  puVar4 = (undefined4 *)(*piVar6 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar8 = (int *)(*piVar6 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar8);
                      iVar5 = *piVar8;
                      bVar1 = (bool)hasExclusiveAccess(piVar8);
                    } while (!bVar1);
                    *piVar8 = iVar5 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar5 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                }
                piVar6 = piVar9 + 1;
                puVar4 = (undefined4 *)(*piVar9 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar8 = (int *)(*piVar9 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar8);
                    iVar5 = *piVar8;
                    bVar1 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar1);
                  *piVar8 = iVar5 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar5 < 1) {
                    operator_delete(puVar4);
                  }
                }
              }
              piVar9 = piVar6 + 1;
              puVar4 = (undefined4 *)(*piVar6 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar8 = (int *)(*piVar6 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar8);
                  iVar5 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar5 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar5 < 1) {
                  operator_delete(puVar4);
                }
              }
            }
            piVar6 = piVar9 + 1;
            puVar4 = (undefined4 *)(*piVar9 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar8 = (int *)(*piVar9 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar8);
                iVar5 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar4);
              }
            }
          }
          piVar9 = piVar6 + 1;
          puVar4 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar8 = (int *)(*piVar6 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar8);
              iVar5 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar4);
            }
          }
        }
        piVar6 = piVar9 + 1;
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
      piVar9 = piVar6 + 1;
      puVar4 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(*piVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar5 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar5 + -1;
        goto LAB_000ef9b6;
      }
      while (piVar2 != piVar9) {
LAB_000ef948:
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[1] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[2] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[3] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[4] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[5] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[6] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar8 = piVar9 + 7;
        piVar9 = piVar9 + 8;
        puVar4 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
LAB_000ef9b6:
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
    }
  }
  if (local_38 != (int *)0x0) {
    operator_delete(local_38);
  }
  return;
}



/* 0x000dfc78 sys::menu::EntityMenu::CreateMsgSpendPapayas */

/* sys::menu::EntityMenu::CreateMsgSpendPapayas(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgSpendPapayas(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  MsgReceiver *this_00;
  int *piVar11;
  int local_54;
  int local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  undefined4 local_40;
  undefined **local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  local_40 = 0;
  TokenizeString(this,param_2,(vector *)&local_48);
  FUN_001ec568((string *)&local_54,"title",(string *)&local_4c);
  uVar3 = StrParam(this,(string *)&local_54,(vector *)&local_48);
  FUN_001eb408(local_54 + -0xc,(MsgBase *)&local_3c);
  FUN_001ec568((string *)&local_50,"description",(string *)&local_4c);
  uVar4 = StrParam(this,(string *)&local_50,(vector *)&local_48);
  FUN_001eb408(local_50 + -0xc,(MsgBase *)&local_3c);
  FUN_001ec568((string *)&local_4c,"amount",(string *)&local_50);
  uVar5 = IntParam(this,(string *)&local_4c,(vector *)&local_48);
  FUN_001eb408(local_4c + -0xc,(MsgBase *)&local_3c);
  local_38 = 0;
  local_3c = &PTR__MsgSpendPapayas_1_002369f8;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_34 = &DAT_00242a14;
  local_30 = &DAT_00242a14;
  FUN_001ec044(&local_34,uVar3);
  FUN_001ec044(&local_30,uVar4);
  local_2c = uVar5;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_3c,Msg<sys::msg::MsgSpendPapayas>::myid);
  local_3c = &PTR__MsgSpendPapayas_1_002369f8;
  FUN_001eb408(local_30 + -0xc,(string *)&local_4c);
  FUN_001eb408(local_34 + -0xc,(string *)&local_4c);
  piVar2 = local_44;
  piVar10 = local_48;
  if (local_48 != local_44) {
    piVar9 = local_48 + 1;
    uVar7 = ((int)local_44 + (-4 - (int)local_48) & 0x1fU) >> 2;
    puVar6 = (undefined4 *)(*local_48 + -0xc);
    if (puVar6 != &DAT_00242a08) {
      piVar11 = (int *)(*local_48 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar11);
        iVar8 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar8 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar8 < 1) {
        operator_delete(puVar6);
      }
    }
    if (piVar2 != piVar9) {
      piVar11 = piVar9;
      if (uVar7 == 0) goto LAB_000efe3a;
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  piVar11 = piVar10 + 2;
                  puVar6 = (undefined4 *)(*piVar9 + -0xc);
                  if (puVar6 != &DAT_00242a08) {
                    piVar10 = (int *)(*piVar9 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar10);
                      iVar8 = *piVar10;
                      bVar1 = (bool)hasExclusiveAccess(piVar10);
                    } while (!bVar1);
                    *piVar10 = iVar8 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar8 < 1) {
                      operator_delete(puVar6);
                    }
                  }
                }
                piVar9 = piVar11 + 1;
                puVar6 = (undefined4 *)(*piVar11 + -0xc);
                if (puVar6 != &DAT_00242a08) {
                  piVar10 = (int *)(*piVar11 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar10);
                    iVar8 = *piVar10;
                    bVar1 = (bool)hasExclusiveAccess(piVar10);
                  } while (!bVar1);
                  *piVar10 = iVar8 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar8 < 1) {
                    operator_delete(puVar6);
                  }
                }
              }
              piVar11 = piVar9 + 1;
              puVar6 = (undefined4 *)(*piVar9 + -0xc);
              if (puVar6 != &DAT_00242a08) {
                piVar10 = (int *)(*piVar9 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar10);
                  iVar8 = *piVar10;
                  bVar1 = (bool)hasExclusiveAccess(piVar10);
                } while (!bVar1);
                *piVar10 = iVar8 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar8 < 1) {
                  operator_delete(puVar6);
                }
              }
            }
            piVar9 = piVar11 + 1;
            puVar6 = (undefined4 *)(*piVar11 + -0xc);
            if (puVar6 != &DAT_00242a08) {
              piVar10 = (int *)(*piVar11 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar10);
                iVar8 = *piVar10;
                bVar1 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar1);
              *piVar10 = iVar8 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar8 < 1) {
                operator_delete(puVar6);
              }
            }
          }
          piVar11 = piVar9 + 1;
          puVar6 = (undefined4 *)(*piVar9 + -0xc);
          if (puVar6 != &DAT_00242a08) {
            piVar10 = (int *)(*piVar9 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar10);
              iVar8 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar8 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar8 < 1) {
              operator_delete(puVar6);
            }
          }
        }
        piVar9 = piVar11 + 1;
        puVar6 = (undefined4 *)(*piVar11 + -0xc);
        if (puVar6 != &DAT_00242a08) {
          piVar10 = (int *)(*piVar11 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar8 < 1) {
            operator_delete(puVar6);
          }
        }
      }
      piVar11 = piVar9 + 1;
      puVar6 = (undefined4 *)(*piVar9 + -0xc);
      if (puVar6 != &DAT_00242a08) {
        piVar10 = (int *)(*piVar9 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar8 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar8 + -1;
        goto LAB_000efea8;
      }
      while (piVar2 != piVar11) {
LAB_000efe3a:
        puVar6 = (undefined4 *)(*piVar11 + -0xc);
        if (puVar6 != &DAT_00242a08) {
          piVar10 = (int *)(*piVar11 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar8 < 1) {
            operator_delete(puVar6);
          }
        }
        puVar6 = (undefined4 *)(piVar11[1] + -0xc);
        if (puVar6 != &DAT_00242a08) {
          piVar10 = (int *)(piVar11[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar8 < 1) {
            operator_delete(puVar6);
          }
        }
        puVar6 = (undefined4 *)(piVar11[2] + -0xc);
        if (puVar6 != &DAT_00242a08) {
          piVar10 = (int *)(piVar11[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar8 < 1) {
            operator_delete(puVar6);
          }
        }
        puVar6 = (undefined4 *)(piVar11[3] + -0xc);
        if (puVar6 != &DAT_00242a08) {
          piVar10 = (int *)(piVar11[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar8 < 1) {
            operator_delete(puVar6);
          }
        }
        puVar6 = (undefined4 *)(piVar11[4] + -0xc);
        if (puVar6 != &DAT_00242a08) {
          piVar10 = (int *)(piVar11[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar8 < 1) {
            operator_delete(puVar6);
          }
        }
        puVar6 = (undefined4 *)(piVar11[5] + -0xc);
        if (puVar6 != &DAT_00242a08) {
          piVar10 = (int *)(piVar11[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar8 < 1) {
            operator_delete(puVar6);
          }
        }
        puVar6 = (undefined4 *)(piVar11[6] + -0xc);
        if (puVar6 != &DAT_00242a08) {
          piVar10 = (int *)(piVar11[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar8 < 1) {
            operator_delete(puVar6);
          }
        }
        piVar10 = piVar11 + 7;
        piVar11 = piVar11 + 8;
        puVar6 = (undefined4 *)(*piVar10 + -0xc);
        if (puVar6 != &DAT_00242a08) {
          piVar10 = (int *)(*piVar10 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
LAB_000efea8:
          DataMemoryBarrier(0x1f);
          if (iVar8 < 1) {
            operator_delete(puVar6);
          }
        }
      }
    }
  }
  if (local_48 != (int *)0x0) {
    operator_delete(local_48);
  }
  return;
}



/* 0x000e019c sys::menu::EntityMenu::CreatePlayMusicMessage */

/* sys::menu::EntityMenu::CreatePlayMusicMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreatePlayMusicMessage(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  MsgReceiver *this_00;
  int *piVar9;
  undefined1 auStack_40 [4];
  int local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24 [2];
  
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
  TokenizeString(this,param_2,(vector *)&local_38);
  FUN_001ec568((string *)&local_3c,"musicName",auStack_40);
  uVar3 = StrParam(this,(string *)&local_3c,(vector *)&local_38);
  FUN_001eb408(local_3c + -0xc,(MsgBase *)&local_2c);
  local_28 = 0;
  local_2c = &PTR__MsgPlayMusic_1_00236a38;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  FUN_001ebff0(local_24,uVar3);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_2c,Msg<sys::msg::MsgPlayMusic>::myid);
  local_2c = &PTR__MsgPlayMusic_1_00236a38;
  FUN_001eb408(local_24[0] + -0xc,(string *)&local_3c);
  piVar2 = local_34;
  piVar9 = local_38;
  if (local_38 != local_34) {
    piVar7 = local_38 + 1;
    puVar4 = (undefined4 *)(*local_38 + -0xc);
    uVar8 = ((int)local_34 + (-4 - (int)local_38) & 0x1fU) >> 2;
    if (puVar4 != &DAT_00242a08) {
      piVar6 = (int *)(*local_38 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar4);
      }
    }
    if (piVar2 != piVar7) {
      piVar6 = piVar7;
      if (uVar8 == 0) goto LAB_000f02e6;
      if (uVar8 != 1) {
        if (uVar8 != 2) {
          if (uVar8 != 3) {
            if (uVar8 != 4) {
              if (uVar8 != 5) {
                if (uVar8 != 6) {
                  piVar6 = piVar9 + 2;
                  puVar4 = (undefined4 *)(*piVar7 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar9 = (int *)(*piVar7 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar9);
                      iVar5 = *piVar9;
                      bVar1 = (bool)hasExclusiveAccess(piVar9);
                    } while (!bVar1);
                    *piVar9 = iVar5 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar5 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                }
                piVar7 = piVar6 + 1;
                puVar4 = (undefined4 *)(*piVar6 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar9 = (int *)(*piVar6 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar9);
                    iVar5 = *piVar9;
                    bVar1 = (bool)hasExclusiveAccess(piVar9);
                  } while (!bVar1);
                  *piVar9 = iVar5 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar5 < 1) {
                    operator_delete(puVar4);
                  }
                }
              }
              piVar6 = piVar7 + 1;
              puVar4 = (undefined4 *)(*piVar7 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar9 = (int *)(*piVar7 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar9);
                  iVar5 = *piVar9;
                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar1);
                *piVar9 = iVar5 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar5 < 1) {
                  operator_delete(puVar4);
                }
              }
            }
            piVar7 = piVar6 + 1;
            puVar4 = (undefined4 *)(*piVar6 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar9 = (int *)(*piVar6 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar9);
                iVar5 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar4);
              }
            }
          }
          piVar6 = piVar7 + 1;
          puVar4 = (undefined4 *)(*piVar7 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar9 = (int *)(*piVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar9);
              iVar5 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar4);
            }
          }
        }
        piVar7 = piVar6 + 1;
        puVar4 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
      piVar6 = piVar7 + 1;
      puVar4 = (undefined4 *)(*piVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar9 = (int *)(*piVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar9);
          iVar5 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar5 + -1;
        goto LAB_000f0354;
      }
      while (piVar2 != piVar6) {
LAB_000f02e6:
        puVar4 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[1] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[2] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[3] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[4] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[5] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar6[6] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(piVar6[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar9 = piVar6 + 7;
        piVar6 = piVar6 + 8;
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar9 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
LAB_000f0354:
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
    }
  }
  if (local_38 != (int *)0x0) {
    operator_delete(local_38);
  }
  return;
}



/* 0x000e060c sys::menu::EntityMenu::CreateMsgStartMenuTimer */

/* sys::menu::EntityMenu::CreateMsgStartMenuTimer(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgStartMenuTimer(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int *local_4c;
  int *local_48;
  undefined4 local_44;
  undefined **local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  
  local_4c = (int *)0x0;
  local_48 = (int *)0x0;
  local_44 = 0;
  TokenizeString(this,param_2,(vector *)&local_4c);
  FUN_001ec568((string *)&local_5c,"timerLength",(string *)&local_50);
  uVar3 = FloatParam(this,(string *)&local_5c,(vector *)&local_4c);
  FUN_001eb408(local_5c + -0xc,(MsgBase *)&local_40);
  FUN_001ec568(&local_58,&DAT_002141ec,(MsgBase *)&local_40);
  FUN_001ec568((string *)&local_54,"setTimerTempName",(string *)&local_50);
  iVar4 = GetParamPointer(this,(string *)&local_54,(vector *)&local_4c);
  FUN_001eb408(local_54 + -0xc,(MsgBase *)&local_40);
  if (iVar4 != 0) {
    FUN_001ec568((string *)&local_50,"setTimerTempName",(string *)&local_54);
    uVar5 = StrParam(this,(string *)&local_50,(vector *)&local_4c);
    FUN_001ec044(&local_58,uVar5);
    FUN_001eb408(local_50 + -0xc,(MsgBase *)&local_40);
  }
  local_3c = 0;
  local_40 = &PTR__MsgStartMenuTimer_1_00236a78;
  FUN_001ebff0(&local_38,param_1);
  FUN_001ec568(&local_34,"MsgStartMenuTimer",(string *)&local_50);
  FUN_001ebff0(&local_30,&local_58);
  local_2c = uVar3;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_40,
             Msg<sys::msg::MsgStartMenuTimer>::myid);
  local_40 = &PTR__MsgStartMenuTimer_1_00236a78;
  FUN_001eb408(local_30 + -0xc,(string *)&local_50);
  FUN_001eb408(local_34 + -0xc,(string *)&local_50);
  FUN_001eb408(local_38 + -0xc,(string *)&local_50);
  FUN_001eb408(local_58 + -0xc,(MsgBase *)&local_40);
  piVar2 = local_48;
  piVar8 = local_4c;
  if (local_4c != local_48) {
    piVar7 = local_4c + 1;
    puVar10 = (undefined4 *)(*local_4c + -0xc);
    uVar6 = ((int)local_48 + (-4 - (int)local_4c) & 0x1fU) >> 2;
    if (puVar10 != &DAT_00242a08) {
      piVar9 = (int *)(*local_4c + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar9);
        iVar4 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar10);
      }
    }
    if (piVar2 != piVar7) {
      piVar9 = piVar7;
      if (uVar6 == 0) goto LAB_000f07f0;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar9 = piVar8 + 2;
                  puVar10 = (undefined4 *)(*piVar7 + -0xc);
                  if (puVar10 != &DAT_00242a08) {
                    piVar8 = (int *)(*piVar7 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar8);
                      iVar4 = *piVar8;
                      bVar1 = (bool)hasExclusiveAccess(piVar8);
                    } while (!bVar1);
                    *piVar8 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar10);
                    }
                  }
                }
                piVar7 = piVar9 + 1;
                puVar10 = (undefined4 *)(*piVar9 + -0xc);
                if (puVar10 != &DAT_00242a08) {
                  piVar8 = (int *)(*piVar9 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar8);
                    iVar4 = *piVar8;
                    bVar1 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar1);
                  *piVar8 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar10);
                  }
                }
              }
              piVar9 = piVar7 + 1;
              puVar10 = (undefined4 *)(*piVar7 + -0xc);
              if (puVar10 != &DAT_00242a08) {
                piVar8 = (int *)(*piVar7 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar8);
                  iVar4 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar10);
                }
              }
            }
            piVar7 = piVar9 + 1;
            puVar10 = (undefined4 *)(*piVar9 + -0xc);
            if (puVar10 != &DAT_00242a08) {
              piVar8 = (int *)(*piVar9 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar8);
                iVar4 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar10);
              }
            }
          }
          piVar9 = piVar7 + 1;
          puVar10 = (undefined4 *)(*piVar7 + -0xc);
          if (puVar10 != &DAT_00242a08) {
            piVar8 = (int *)(*piVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar8);
              iVar4 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar10);
            }
          }
        }
        piVar7 = piVar9 + 1;
        puVar10 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar4 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
      }
      piVar9 = piVar7 + 1;
      puVar10 = (undefined4 *)(*piVar7 + -0xc);
      if (puVar10 != &DAT_00242a08) {
        piVar8 = (int *)(*piVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar4 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar4 + -1;
        goto LAB_000f085e;
      }
      while (piVar2 != piVar9) {
LAB_000f07f0:
        puVar10 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar4 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        puVar10 = (undefined4 *)(piVar9[1] + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar4 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        puVar10 = (undefined4 *)(piVar9[2] + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar4 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        puVar10 = (undefined4 *)(piVar9[3] + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar4 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        puVar10 = (undefined4 *)(piVar9[4] + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar4 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        puVar10 = (undefined4 *)(piVar9[5] + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar4 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        puVar10 = (undefined4 *)(piVar9[6] + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar4 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
        piVar8 = piVar9 + 7;
        piVar9 = piVar9 + 8;
        puVar10 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar10 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar4 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar4 + -1;
LAB_000f085e:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar10);
          }
        }
      }
    }
  }
  if (local_4c != (int *)0x0) {
    operator_delete(local_4c);
  }
  return;
}



/* 0x000e0b64 sys::menu::EntityMenu::CreateMsgStartFader */

/* sys::menu::EntityMenu::CreateMsgStartFader(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgStartFader(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int *local_58;
  int *local_54;
  undefined4 local_50;
  undefined **local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  local_50 = 0;
  TokenizeString(this,param_2,(vector *)&local_58);
  FUN_001ec568((string *)&local_6c,"faderLength",(string *)&local_5c);
  uVar3 = FloatParam(this,(string *)&local_6c,(vector *)&local_58);
  FUN_001eb408(local_6c + -0xc,(MsgBase *)&local_4c);
  FUN_001ec568((string *)&local_68,"piVal",(string *)&local_5c);
  iVar4 = GetParamPointer(this,(string *)&local_68,(vector *)&local_58);
  FUN_001eb408(local_68 + -0xc,(MsgBase *)&local_4c);
  if (iVar4 == 0) {
    uVar5 = 0x40490fdb;
  }
  else {
    FUN_001ec568((string *)&local_64,"piVal",(string *)&local_5c);
    uVar5 = FloatParam(this,(string *)&local_64,(vector *)&local_58);
    FUN_001eb408(local_64 + -0xc,(MsgBase *)&local_4c);
  }
  FUN_001ec568((string *)&local_60,"startPi",(string *)&local_5c);
  iVar4 = GetParamPointer(this,(string *)&local_60,(vector *)&local_58);
  FUN_001eb408(local_60 + -0xc,(MsgBase *)&local_4c);
  if (iVar4 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_001ec568((string *)&local_5c,"startPi",(string *)&local_60);
    uVar6 = FloatParam(this,(string *)&local_5c,(vector *)&local_58);
    FUN_001eb408(local_5c + -0xc,(MsgBase *)&local_4c);
  }
  local_48 = 0;
  local_4c = &PTR__MsgStartFader_1_00236ab8;
  FUN_001ebff0(&local_44,param_1);
  FUN_001ec568(&local_40,"MsgStartFader",(string *)&local_5c);
  local_3c = uVar3;
  local_38 = uVar5;
  local_34 = uVar6;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_4c,Msg<sys::msg::MsgStartFader>::myid);
  local_4c = &PTR__MsgStartFader_1_00236ab8;
  FUN_001eb408(local_40 + -0xc,(string *)&local_5c);
  FUN_001eb408(local_44 + -0xc,(string *)&local_5c);
  piVar2 = local_54;
  piVar10 = local_58;
  if (local_58 != local_54) {
    piVar8 = local_58 + 1;
    puVar9 = (undefined4 *)(*local_58 + -0xc);
    uVar7 = ((int)local_54 + (-4 - (int)local_58) & 0x1fU) >> 2;
    if (puVar9 != &DAT_00242a08) {
      piVar11 = (int *)(*local_58 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar11);
        iVar4 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar9);
      }
    }
    if (piVar2 != piVar8) {
      piVar11 = piVar8;
      if (uVar7 == 0) goto LAB_000f0d94;
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  piVar11 = piVar10 + 2;
                  puVar9 = (undefined4 *)(*piVar8 + -0xc);
                  if (puVar9 != &DAT_00242a08) {
                    piVar10 = (int *)(*piVar8 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar10);
                      iVar4 = *piVar10;
                      bVar1 = (bool)hasExclusiveAccess(piVar10);
                    } while (!bVar1);
                    *piVar10 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar9);
                    }
                  }
                }
                piVar8 = piVar11 + 1;
                puVar9 = (undefined4 *)(*piVar11 + -0xc);
                if (puVar9 != &DAT_00242a08) {
                  piVar10 = (int *)(*piVar11 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar10);
                    iVar4 = *piVar10;
                    bVar1 = (bool)hasExclusiveAccess(piVar10);
                  } while (!bVar1);
                  *piVar10 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar9);
                  }
                }
              }
              piVar11 = piVar8 + 1;
              puVar9 = (undefined4 *)(*piVar8 + -0xc);
              if (puVar9 != &DAT_00242a08) {
                piVar10 = (int *)(*piVar8 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar10);
                  iVar4 = *piVar10;
                  bVar1 = (bool)hasExclusiveAccess(piVar10);
                } while (!bVar1);
                *piVar10 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar9);
                }
              }
            }
            piVar8 = piVar11 + 1;
            puVar9 = (undefined4 *)(*piVar11 + -0xc);
            if (puVar9 != &DAT_00242a08) {
              piVar10 = (int *)(*piVar11 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar10);
                iVar4 = *piVar10;
                bVar1 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar1);
              *piVar10 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar9);
              }
            }
          }
          piVar11 = piVar8 + 1;
          puVar9 = (undefined4 *)(*piVar8 + -0xc);
          if (puVar9 != &DAT_00242a08) {
            piVar10 = (int *)(*piVar8 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar10);
              iVar4 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar9);
            }
          }
        }
        piVar8 = piVar11 + 1;
        puVar9 = (undefined4 *)(*piVar11 + -0xc);
        if (puVar9 != &DAT_00242a08) {
          piVar10 = (int *)(*piVar11 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar4 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar9);
          }
        }
      }
      piVar11 = piVar8 + 1;
      puVar9 = (undefined4 *)(*piVar8 + -0xc);
      if (puVar9 != &DAT_00242a08) {
        piVar10 = (int *)(*piVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar4 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar4 + -1;
        goto LAB_000f0e04;
      }
      while (piVar2 != piVar11) {
LAB_000f0d94:
        puVar9 = (undefined4 *)(*piVar11 + -0xc);
        if (puVar9 != &DAT_00242a08) {
          piVar10 = (int *)(*piVar11 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar4 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar9);
          }
        }
        puVar9 = (undefined4 *)(piVar11[1] + -0xc);
        if (puVar9 != &DAT_00242a08) {
          piVar10 = (int *)(piVar11[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar4 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar9);
          }
        }
        puVar9 = (undefined4 *)(piVar11[2] + -0xc);
        if (puVar9 != &DAT_00242a08) {
          piVar10 = (int *)(piVar11[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar4 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar9);
          }
        }
        puVar9 = (undefined4 *)(piVar11[3] + -0xc);
        if (puVar9 != &DAT_00242a08) {
          piVar10 = (int *)(piVar11[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar4 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar9);
          }
        }
        puVar9 = (undefined4 *)(piVar11[4] + -0xc);
        if (puVar9 != &DAT_00242a08) {
          piVar10 = (int *)(piVar11[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar4 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar9);
          }
        }
        puVar9 = (undefined4 *)(piVar11[5] + -0xc);
        if (puVar9 != &DAT_00242a08) {
          piVar10 = (int *)(piVar11[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar4 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar9);
          }
        }
        puVar9 = (undefined4 *)(piVar11[6] + -0xc);
        if (puVar9 != &DAT_00242a08) {
          piVar10 = (int *)(piVar11[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar4 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar9);
          }
        }
        piVar10 = piVar11 + 7;
        piVar11 = piVar11 + 8;
        puVar9 = (undefined4 *)(*piVar10 + -0xc);
        if (puVar9 != &DAT_00242a08) {
          piVar10 = (int *)(*piVar10 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar4 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar4 + -1;
LAB_000f0e04:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar9);
          }
        }
      }
    }
  }
  if (local_58 != (int *)0x0) {
    operator_delete(local_58);
  }
  return;
}



/* 0x000e112c sys::menu::EntityMenu::CreateMsgZoomPic */

/* sys::menu::EntityMenu::CreateMsgZoomPic(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgZoomPic(EntityMenu *this,string *param_1,string *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined **local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  TokenizeString(this,param_2,(vector *)&local_50);
  FUN_001ec568((string *)&local_68,"zoomX",(string *)&local_54);
  iVar1 = GetParamPointer(this,(string *)&local_68,(vector *)&local_50);
  FUN_001eb408(local_68 + -0xc,(MsgBase *)&local_44);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_001ec568((string *)&local_64,"zoomX",(string *)&local_54);
    uVar2 = IntParam(this,(string *)&local_64,(vector *)&local_50);
    FUN_001eb408(local_64 + -0xc,(MsgBase *)&local_44);
  }
  FUN_001ec568((string *)&local_60,"zoomY",(string *)&local_54);
  iVar1 = GetParamPointer(this,(string *)&local_60,(vector *)&local_50);
  FUN_001eb408(local_60 + -0xc,(MsgBase *)&local_44);
  if (iVar1 == 0) {
    local_6c = 0;
  }
  else {
    FUN_001ec568((string *)&local_5c,"zoomY",(string *)&local_54);
    local_6c = IntParam(this,(string *)&local_5c,(vector *)&local_50);
    FUN_001eb408(local_5c + -0xc,(MsgBase *)&local_44);
  }
  FUN_001ec568((string *)&local_58,&DAT_00214b28,(string *)&local_54);
  iVar1 = GetParamPointer(this,(string *)&local_58,(vector *)&local_50);
  FUN_001eb408(local_58 + -0xc,(MsgBase *)&local_44);
  if (iVar1 == 0) {
    uVar3 = 0x3f800000;
  }
  else {
    FUN_001ec568((string *)&local_54,&DAT_00214b28,(string *)&local_58);
    uVar3 = FloatParam(this,(string *)&local_54,(vector *)&local_50);
    FUN_001eb408(local_54 + -0xc,(MsgBase *)&local_44);
  }
  local_40 = 0;
  local_44 = &PTR__MsgZoomPic_1_00236c38;
  FUN_001ebff0(&local_3c,param_1);
  FUN_001ec568(&local_38,"MsgZoomPic",(string *)&local_54);
  local_30 = local_6c;
  local_34 = uVar2;
  local_2c = uVar3;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_44,Msg<sys::msg::MsgZoomPic>::myid);
  local_44 = &PTR__MsgZoomPic_1_00236c38;
  FUN_001eb408(local_38 + -0xc,(string *)&local_54);
  FUN_001eb408(local_3c + -0xc,(string *)&local_54);
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)&local_50);
  return;
}



/* 0x000e1370 sys::menu::EntityMenu::CreateMsgSlideIn */

/* sys::menu::EntityMenu::CreateMsgSlideIn(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgSlideIn(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  TokenizeString(this,param_2,(vector *)&local_34);
  local_24 = 0;
  local_28 = &PTR__MsgSlideIn_1_00236c78;
  FUN_001ebff0(&local_20,param_1);
  FUN_001ec568(&local_1c,"MsgSlideIn",auStack_38);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_28,Msg<sys::msg::MsgSlideIn>::myid);
  local_28 = &PTR__MsgSlideIn_1_00236c78;
  FUN_001eb408(local_1c + -0xc,auStack_38);
  FUN_001eb408(local_20 + -0xc,auStack_38);
  piVar2 = local_30;
  piVar7 = local_34;
  if (local_34 != local_30) {
    piVar5 = local_34 + 1;
    puVar3 = (undefined4 *)(*local_34 + -0xc);
    uVar6 = ((int)local_30 + (-4 - (int)local_34) & 0x1fU) >> 2;
    if (puVar3 != &DAT_00242a08) {
      piVar8 = (int *)(*local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar3);
      }
    }
    if (piVar2 != piVar5) {
      piVar8 = piVar5;
      if (uVar6 == 0) goto LAB_000f149e;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar8 = piVar7 + 2;
                  puVar3 = (undefined4 *)(*piVar5 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar7 = (int *)(*piVar5 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar7);
                      iVar4 = *piVar7;
                      bVar1 = (bool)hasExclusiveAccess(piVar7);
                    } while (!bVar1);
                    *piVar7 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                }
                piVar5 = piVar8 + 1;
                puVar3 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar7 = (int *)(*piVar8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar4 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar3);
                  }
                }
              }
              piVar8 = piVar5 + 1;
              puVar3 = (undefined4 *)(*piVar5 + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar7 = (int *)(*piVar5 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar4 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar3);
                }
              }
            }
            piVar5 = piVar8 + 1;
            puVar3 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar7 = (int *)(*piVar8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar3);
              }
            }
          }
          piVar8 = piVar5 + 1;
          puVar3 = (undefined4 *)(*piVar5 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar7 = (int *)(*piVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar4 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar3);
            }
          }
        }
        piVar5 = piVar8 + 1;
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
      piVar8 = piVar5 + 1;
      puVar3 = (undefined4 *)(*piVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(*piVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        goto LAB_000f150c;
      }
      while (piVar2 != piVar8) {
LAB_000f149e:
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar7 = piVar8 + 7;
        piVar8 = piVar8 + 8;
        puVar3 = (undefined4 *)(*piVar7 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
LAB_000f150c:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
    }
  }
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  return;
}



/* 0x000e17b0 sys::menu::EntityMenu::CreateMsgZoomOut */

/* sys::menu::EntityMenu::CreateMsgZoomOut(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgZoomOut(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined **local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  
  local_40 = (int *)0x0;
  local_3c = (int *)0x0;
  local_38 = 0;
  TokenizeString(this,param_2,(vector *)&local_40);
  FUN_001ec568(&local_48,&DAT_00214b28,(string *)&local_44);
  iVar3 = GetParamPointer(this,(string *)&local_48,(vector *)&local_40);
  FUN_001eb408(local_48 + -0xc,(MsgBase *)&local_34);
  if (iVar3 == 0) {
    uVar4 = 0x3f800000;
  }
  else {
    FUN_001ec568((string *)&local_44,&DAT_00214b28,&local_48);
    uVar4 = FloatParam(this,(string *)&local_44,(vector *)&local_40);
    FUN_001eb408(local_44 + -0xc,(MsgBase *)&local_34);
  }
  local_30 = 0;
  local_34 = &PTR__MsgZoomOut_1_00236cb8;
  FUN_001ebff0(&local_2c,param_1);
  FUN_001ec568(&local_28,"MsgZoomOut",(string *)&local_44);
  local_24 = uVar4;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_34,Msg<sys::msg::MsgZoomOut>::myid);
  local_34 = &PTR__MsgZoomOut_1_00236cb8;
  FUN_001eb408(local_28 + -0xc,(string *)&local_44);
  FUN_001eb408(local_2c + -0xc,(string *)&local_44);
  piVar2 = local_3c;
  piVar8 = local_40;
  if (local_40 != local_3c) {
    piVar6 = local_40 + 1;
    puVar5 = (undefined4 *)(*local_40 + -0xc);
    uVar7 = ((int)local_3c + (-4 - (int)local_40) & 0x1fU) >> 2;
    if (puVar5 != &DAT_00242a08) {
      piVar9 = (int *)(*local_40 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar9);
        iVar3 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete(puVar5);
      }
    }
    if (piVar2 != piVar6) {
      piVar9 = piVar6;
      if (uVar7 == 0) goto LAB_000f1936;
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  piVar9 = piVar8 + 2;
                  puVar5 = (undefined4 *)(*piVar6 + -0xc);
                  if (puVar5 != &DAT_00242a08) {
                    piVar8 = (int *)(*piVar6 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar8);
                      iVar3 = *piVar8;
                      bVar1 = (bool)hasExclusiveAccess(piVar8);
                    } while (!bVar1);
                    *piVar8 = iVar3 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar3 < 1) {
                      operator_delete(puVar5);
                    }
                  }
                }
                piVar6 = piVar9 + 1;
                puVar5 = (undefined4 *)(*piVar9 + -0xc);
                if (puVar5 != &DAT_00242a08) {
                  piVar8 = (int *)(*piVar9 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar8);
                    iVar3 = *piVar8;
                    bVar1 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar1);
                  *piVar8 = iVar3 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar3 < 1) {
                    operator_delete(puVar5);
                  }
                }
              }
              piVar9 = piVar6 + 1;
              puVar5 = (undefined4 *)(*piVar6 + -0xc);
              if (puVar5 != &DAT_00242a08) {
                piVar8 = (int *)(*piVar6 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar8);
                  iVar3 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar3 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar3 < 1) {
                  operator_delete(puVar5);
                }
              }
            }
            piVar6 = piVar9 + 1;
            puVar5 = (undefined4 *)(*piVar9 + -0xc);
            if (puVar5 != &DAT_00242a08) {
              piVar8 = (int *)(*piVar9 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar8);
                iVar3 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar3 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar3 < 1) {
                operator_delete(puVar5);
              }
            }
          }
          piVar9 = piVar6 + 1;
          puVar5 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar5 != &DAT_00242a08) {
            piVar8 = (int *)(*piVar6 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar8);
              iVar3 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar5);
            }
          }
        }
        piVar6 = piVar9 + 1;
        puVar5 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar3 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar5);
          }
        }
      }
      piVar9 = piVar6 + 1;
      puVar5 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar8 = (int *)(*piVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar3 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar3 + -1;
        goto LAB_000f19a4;
      }
      while (piVar2 != piVar9) {
LAB_000f1936:
        puVar5 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar3 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar5);
          }
        }
        puVar5 = (undefined4 *)(piVar9[1] + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar3 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar5);
          }
        }
        puVar5 = (undefined4 *)(piVar9[2] + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar3 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar5);
          }
        }
        puVar5 = (undefined4 *)(piVar9[3] + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar3 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar5);
          }
        }
        puVar5 = (undefined4 *)(piVar9[4] + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar3 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar5);
          }
        }
        puVar5 = (undefined4 *)(piVar9[5] + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar3 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar5);
          }
        }
        puVar5 = (undefined4 *)(piVar9[6] + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar3 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar5);
          }
        }
        piVar8 = piVar9 + 7;
        piVar9 = piVar9 + 8;
        puVar5 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar3 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar3 + -1;
LAB_000f19a4:
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar5);
          }
        }
      }
    }
  }
  if (local_40 != (int *)0x0) {
    operator_delete(local_40);
  }
  return;
}



/* 0x000e1c74 sys::menu::EntityMenu::CreateMsgSwapCheckbox */

/* sys::menu::EntityMenu::CreateMsgSwapCheckbox(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgSwapCheckbox(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  TokenizeString(this,param_2,(vector *)&local_34);
  local_24 = 0;
  local_28 = &PTR__MsgSwapCheckbox_1_00236bb8;
  FUN_001ebff0(&local_20,param_1);
  FUN_001ec568(&local_1c,"MsgSwapCheckbox",auStack_38);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_28,Msg<sys::msg::MsgSwapCheckbox>::myid)
  ;
  local_28 = &PTR__MsgSwapCheckbox_1_00236bb8;
  FUN_001eb408(local_1c + -0xc,auStack_38);
  FUN_001eb408(local_20 + -0xc,auStack_38);
  piVar2 = local_30;
  piVar7 = local_34;
  if (local_34 != local_30) {
    piVar5 = local_34 + 1;
    puVar3 = (undefined4 *)(*local_34 + -0xc);
    uVar6 = ((int)local_30 + (-4 - (int)local_34) & 0x1fU) >> 2;
    if (puVar3 != &DAT_00242a08) {
      piVar8 = (int *)(*local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar3);
      }
    }
    if (piVar2 != piVar5) {
      piVar8 = piVar5;
      if (uVar6 == 0) goto LAB_000f1da2;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar8 = piVar7 + 2;
                  puVar3 = (undefined4 *)(*piVar5 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar7 = (int *)(*piVar5 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar7);
                      iVar4 = *piVar7;
                      bVar1 = (bool)hasExclusiveAccess(piVar7);
                    } while (!bVar1);
                    *piVar7 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                }
                piVar5 = piVar8 + 1;
                puVar3 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar7 = (int *)(*piVar8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar4 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar3);
                  }
                }
              }
              piVar8 = piVar5 + 1;
              puVar3 = (undefined4 *)(*piVar5 + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar7 = (int *)(*piVar5 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar4 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar3);
                }
              }
            }
            piVar5 = piVar8 + 1;
            puVar3 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar7 = (int *)(*piVar8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar3);
              }
            }
          }
          piVar8 = piVar5 + 1;
          puVar3 = (undefined4 *)(*piVar5 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar7 = (int *)(*piVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar4 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar3);
            }
          }
        }
        piVar5 = piVar8 + 1;
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
      piVar8 = piVar5 + 1;
      puVar3 = (undefined4 *)(*piVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(*piVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        goto LAB_000f1e10;
      }
      while (piVar2 != piVar8) {
LAB_000f1da2:
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar7 = piVar8 + 7;
        piVar8 = piVar8 + 8;
        puVar3 = (undefined4 *)(*piVar7 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
LAB_000f1e10:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
    }
  }
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  return;
}



/* 0x000e20b4 sys::menu::EntityMenu::CreateMsgEraseProfile */

/* sys::menu::EntityMenu::CreateMsgEraseProfile(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgEraseProfile(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  TokenizeString(this,param_2,(vector *)&local_34);
  local_24 = 0;
  local_28 = &PTR__MsgEraseProfile_1_00236df8;
  FUN_001ebff0(&local_20,param_1);
  FUN_001ec568(&local_1c,"MsgEraseProfile",auStack_38);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_28,Msg<sys::msg::MsgEraseProfile>::myid)
  ;
  local_28 = &PTR__MsgEraseProfile_1_00236df8;
  FUN_001eb408(local_1c + -0xc,auStack_38);
  FUN_001eb408(local_20 + -0xc,auStack_38);
  piVar2 = local_30;
  piVar7 = local_34;
  if (local_34 != local_30) {
    piVar5 = local_34 + 1;
    puVar3 = (undefined4 *)(*local_34 + -0xc);
    uVar6 = ((int)local_30 + (-4 - (int)local_34) & 0x1fU) >> 2;
    if (puVar3 != &DAT_00242a08) {
      piVar8 = (int *)(*local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar3);
      }
    }
    if (piVar2 != piVar5) {
      piVar8 = piVar5;
      if (uVar6 == 0) goto LAB_000f21e2;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar8 = piVar7 + 2;
                  puVar3 = (undefined4 *)(*piVar5 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar7 = (int *)(*piVar5 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar7);
                      iVar4 = *piVar7;
                      bVar1 = (bool)hasExclusiveAccess(piVar7);
                    } while (!bVar1);
                    *piVar7 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                }
                piVar5 = piVar8 + 1;
                puVar3 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar7 = (int *)(*piVar8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar4 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar3);
                  }
                }
              }
              piVar8 = piVar5 + 1;
              puVar3 = (undefined4 *)(*piVar5 + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar7 = (int *)(*piVar5 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar4 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar3);
                }
              }
            }
            piVar5 = piVar8 + 1;
            puVar3 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar7 = (int *)(*piVar8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar3);
              }
            }
          }
          piVar8 = piVar5 + 1;
          puVar3 = (undefined4 *)(*piVar5 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar7 = (int *)(*piVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar4 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar3);
            }
          }
        }
        piVar5 = piVar8 + 1;
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
      piVar8 = piVar5 + 1;
      puVar3 = (undefined4 *)(*piVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(*piVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        goto LAB_000f2250;
      }
      while (piVar2 != piVar8) {
LAB_000f21e2:
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar7 = piVar8 + 7;
        piVar8 = piVar8 + 8;
        puVar3 = (undefined4 *)(*piVar7 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
LAB_000f2250:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
    }
  }
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  return;
}



/* 0x000e24f4 sys::menu::EntityMenu::CreateMsgExitGame */

/* sys::menu::EntityMenu::CreateMsgExitGame(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgExitGame(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  TokenizeString(this,param_2,(vector *)&local_34);
  local_24 = 0;
  local_28 = &PTR__MsgExitGame_1_00236e38;
  FUN_001ebff0(&local_20,param_1);
  FUN_001ec568(&local_1c,"MsgExitGame",auStack_38);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_28,Msg<sys::msg::MsgExitGame>::myid);
  local_28 = &PTR__MsgExitGame_1_00236e38;
  FUN_001eb408(local_1c + -0xc,auStack_38);
  FUN_001eb408(local_20 + -0xc,auStack_38);
  piVar2 = local_30;
  piVar7 = local_34;
  if (local_34 != local_30) {
    piVar5 = local_34 + 1;
    puVar3 = (undefined4 *)(*local_34 + -0xc);
    uVar6 = ((int)local_30 + (-4 - (int)local_34) & 0x1fU) >> 2;
    if (puVar3 != &DAT_00242a08) {
      piVar8 = (int *)(*local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar3);
      }
    }
    if (piVar2 != piVar5) {
      piVar8 = piVar5;
      if (uVar6 == 0) goto LAB_000f2622;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar8 = piVar7 + 2;
                  puVar3 = (undefined4 *)(*piVar5 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar7 = (int *)(*piVar5 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar7);
                      iVar4 = *piVar7;
                      bVar1 = (bool)hasExclusiveAccess(piVar7);
                    } while (!bVar1);
                    *piVar7 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                }
                piVar5 = piVar8 + 1;
                puVar3 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar7 = (int *)(*piVar8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar4 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar3);
                  }
                }
              }
              piVar8 = piVar5 + 1;
              puVar3 = (undefined4 *)(*piVar5 + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar7 = (int *)(*piVar5 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar4 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar3);
                }
              }
            }
            piVar5 = piVar8 + 1;
            puVar3 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar7 = (int *)(*piVar8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar3);
              }
            }
          }
          piVar8 = piVar5 + 1;
          puVar3 = (undefined4 *)(*piVar5 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar7 = (int *)(*piVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar4 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar3);
            }
          }
        }
        piVar5 = piVar8 + 1;
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
      piVar8 = piVar5 + 1;
      puVar3 = (undefined4 *)(*piVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(*piVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        goto LAB_000f2690;
      }
      while (piVar2 != piVar8) {
LAB_000f2622:
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar7 = piVar8 + 7;
        piVar8 = piVar8 + 8;
        puVar3 = (undefined4 *)(*piVar7 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
LAB_000f2690:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
    }
  }
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  return;
}



/* 0x000e2934 sys::menu::EntityMenu::CreateMsgActivateTutorial */

/* sys::menu::EntityMenu::CreateMsgActivateTutorial(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgActivateTutorial(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_48 [4];
  int local_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined **local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  
  local_40 = (int *)0x0;
  local_3c = (int *)0x0;
  local_38 = 0;
  TokenizeString(this,param_2,(vector *)&local_40);
  FUN_001ec568((string *)&local_44,"tutorialID",auStack_48);
  uVar3 = IntParam(this,(string *)&local_44,(vector *)&local_40);
  FUN_001eb408(local_44 + -0xc,(MsgBase *)&local_34);
  local_34 = &PTR__MsgActivateTutorial_1_00236eb8;
  local_30 = 0;
  FUN_001ebff0(&local_2c,param_1);
  FUN_001ec568(&local_28,"MsgActivateTutorial",(string *)&local_44);
  local_24 = uVar3;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_34,
             Msg<sys::msg::MsgActivateTutorial>::myid);
  local_34 = &PTR__MsgActivateTutorial_1_00236eb8;
  FUN_001eb408(local_28 + -0xc,(string *)&local_44);
  FUN_001eb408(local_2c + -0xc,(string *)&local_44);
  piVar2 = local_3c;
  piVar8 = local_40;
  if (local_40 != local_3c) {
    piVar6 = local_40 + 1;
    puVar4 = (undefined4 *)(*local_40 + -0xc);
    uVar7 = ((int)local_3c + (-4 - (int)local_40) & 0x1fU) >> 2;
    if (puVar4 != &DAT_00242a08) {
      piVar9 = (int *)(*local_40 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar4);
      }
    }
    if (piVar2 != piVar6) {
      piVar9 = piVar6;
      if (uVar7 == 0) goto LAB_000f2a88;
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  piVar9 = piVar8 + 2;
                  puVar4 = (undefined4 *)(*piVar6 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar8 = (int *)(*piVar6 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar8);
                      iVar5 = *piVar8;
                      bVar1 = (bool)hasExclusiveAccess(piVar8);
                    } while (!bVar1);
                    *piVar8 = iVar5 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar5 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                }
                piVar6 = piVar9 + 1;
                puVar4 = (undefined4 *)(*piVar9 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar8 = (int *)(*piVar9 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar8);
                    iVar5 = *piVar8;
                    bVar1 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar1);
                  *piVar8 = iVar5 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar5 < 1) {
                    operator_delete(puVar4);
                  }
                }
              }
              piVar9 = piVar6 + 1;
              puVar4 = (undefined4 *)(*piVar6 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar8 = (int *)(*piVar6 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar8);
                  iVar5 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar5 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar5 < 1) {
                  operator_delete(puVar4);
                }
              }
            }
            piVar6 = piVar9 + 1;
            puVar4 = (undefined4 *)(*piVar9 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar8 = (int *)(*piVar9 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar8);
                iVar5 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar4);
              }
            }
          }
          piVar9 = piVar6 + 1;
          puVar4 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar8 = (int *)(*piVar6 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar8);
              iVar5 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar4);
            }
          }
        }
        piVar6 = piVar9 + 1;
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
      piVar9 = piVar6 + 1;
      puVar4 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(*piVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar5 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar5 + -1;
        goto LAB_000f2af6;
      }
      while (piVar2 != piVar9) {
LAB_000f2a88:
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[1] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[2] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[3] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[4] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[5] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[6] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar8 = piVar9 + 7;
        piVar9 = piVar9 + 8;
        puVar4 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
LAB_000f2af6:
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
    }
  }
  if (local_40 != (int *)0x0) {
    operator_delete(local_40);
  }
  return;
}



/* 0x000e2dac sys::menu::EntityMenu::CreateMsgShowMusicLibrary */

/* sys::menu::EntityMenu::CreateMsgShowMusicLibrary(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowMusicLibrary(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  TokenizeString(this,param_2,(vector *)&local_34);
  local_24 = 0;
  local_28 = &PTR__MsgShowMusicLibrary_1_002370b8;
  FUN_001ebff0(&local_20,param_1);
  FUN_001ec568(&local_1c,"MsgShowMusicLibrary",auStack_38);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_28,
             Msg<sys::msg::MsgShowMusicLibrary>::myid);
  local_28 = &PTR__MsgShowMusicLibrary_1_002370b8;
  FUN_001eb408(local_1c + -0xc,auStack_38);
  FUN_001eb408(local_20 + -0xc,auStack_38);
  piVar2 = local_30;
  piVar7 = local_34;
  if (local_34 != local_30) {
    piVar5 = local_34 + 1;
    puVar3 = (undefined4 *)(*local_34 + -0xc);
    uVar6 = ((int)local_30 + (-4 - (int)local_34) & 0x1fU) >> 2;
    if (puVar3 != &DAT_00242a08) {
      piVar8 = (int *)(*local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar3);
      }
    }
    if (piVar2 != piVar5) {
      piVar8 = piVar5;
      if (uVar6 == 0) goto LAB_000f2eda;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar8 = piVar7 + 2;
                  puVar3 = (undefined4 *)(*piVar5 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar7 = (int *)(*piVar5 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar7);
                      iVar4 = *piVar7;
                      bVar1 = (bool)hasExclusiveAccess(piVar7);
                    } while (!bVar1);
                    *piVar7 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                }
                piVar5 = piVar8 + 1;
                puVar3 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar7 = (int *)(*piVar8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar4 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar3);
                  }
                }
              }
              piVar8 = piVar5 + 1;
              puVar3 = (undefined4 *)(*piVar5 + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar7 = (int *)(*piVar5 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar4 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar3);
                }
              }
            }
            piVar5 = piVar8 + 1;
            puVar3 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar7 = (int *)(*piVar8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar3);
              }
            }
          }
          piVar8 = piVar5 + 1;
          puVar3 = (undefined4 *)(*piVar5 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar7 = (int *)(*piVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar4 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar3);
            }
          }
        }
        piVar5 = piVar8 + 1;
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
      piVar8 = piVar5 + 1;
      puVar3 = (undefined4 *)(*piVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(*piVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        goto LAB_000f2f48;
      }
      while (piVar2 != piVar8) {
LAB_000f2eda:
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar7 = piVar8 + 7;
        piVar8 = piVar8 + 8;
        puVar3 = (undefined4 *)(*piVar7 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
LAB_000f2f48:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
    }
  }
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  return;
}



/* 0x000e31ec sys::menu::EntityMenu::CreateMsgShowMoreGames */

/* sys::menu::EntityMenu::CreateMsgShowMoreGames(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowMoreGames(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  TokenizeString(this,param_2,(vector *)&local_34);
  local_24 = 0;
  local_28 = &PTR__MsgShowMoreGames_1_00237138;
  FUN_001ebff0(&local_20,param_1);
  FUN_001ec568(&local_1c,"MsgShowMoreGames",auStack_38);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_28,Msg<sys::msg::MsgShowMoreGames>::myid
            );
  local_28 = &PTR__MsgShowMoreGames_1_00237138;
  FUN_001eb408(local_1c + -0xc,auStack_38);
  FUN_001eb408(local_20 + -0xc,auStack_38);
  piVar2 = local_30;
  piVar7 = local_34;
  if (local_34 != local_30) {
    piVar5 = local_34 + 1;
    puVar3 = (undefined4 *)(*local_34 + -0xc);
    uVar6 = ((int)local_30 + (-4 - (int)local_34) & 0x1fU) >> 2;
    if (puVar3 != &DAT_00242a08) {
      piVar8 = (int *)(*local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar3);
      }
    }
    if (piVar2 != piVar5) {
      piVar8 = piVar5;
      if (uVar6 == 0) goto LAB_000f331a;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar8 = piVar7 + 2;
                  puVar3 = (undefined4 *)(*piVar5 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar7 = (int *)(*piVar5 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar7);
                      iVar4 = *piVar7;
                      bVar1 = (bool)hasExclusiveAccess(piVar7);
                    } while (!bVar1);
                    *piVar7 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                }
                piVar5 = piVar8 + 1;
                puVar3 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar7 = (int *)(*piVar8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar4 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar3);
                  }
                }
              }
              piVar8 = piVar5 + 1;
              puVar3 = (undefined4 *)(*piVar5 + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar7 = (int *)(*piVar5 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar4 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar3);
                }
              }
            }
            piVar5 = piVar8 + 1;
            puVar3 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar7 = (int *)(*piVar8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar3);
              }
            }
          }
          piVar8 = piVar5 + 1;
          puVar3 = (undefined4 *)(*piVar5 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar7 = (int *)(*piVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar4 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar3);
            }
          }
        }
        piVar5 = piVar8 + 1;
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
      piVar8 = piVar5 + 1;
      puVar3 = (undefined4 *)(*piVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(*piVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        goto LAB_000f3388;
      }
      while (piVar2 != piVar8) {
LAB_000f331a:
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar7 = piVar8 + 7;
        piVar8 = piVar8 + 8;
        puVar3 = (undefined4 *)(*piVar7 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
LAB_000f3388:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
    }
  }
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  return;
}



/* 0x000e362c sys::menu::EntityMenu::CreateMsgSwitchFlameSize */

/* sys::menu::EntityMenu::CreateMsgSwitchFlameSize(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgSwitchFlameSize(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  TokenizeString(this,param_2,(vector *)&local_34);
  local_24 = 0;
  local_28 = &PTR__MsgSwitchFlameSize_1_002371f8;
  FUN_001ebff0(&local_20,param_1);
  FUN_001ec568(&local_1c,"MsgSwitchFlameSize",auStack_38);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_28,
             Msg<sys::msg::MsgSwitchFlameSize>::myid);
  local_28 = &PTR__MsgSwitchFlameSize_1_002371f8;
  FUN_001eb408(local_1c + -0xc,auStack_38);
  FUN_001eb408(local_20 + -0xc,auStack_38);
  piVar2 = local_30;
  piVar7 = local_34;
  if (local_34 != local_30) {
    piVar5 = local_34 + 1;
    puVar3 = (undefined4 *)(*local_34 + -0xc);
    uVar6 = ((int)local_30 + (-4 - (int)local_34) & 0x1fU) >> 2;
    if (puVar3 != &DAT_00242a08) {
      piVar8 = (int *)(*local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar3);
      }
    }
    if (piVar2 != piVar5) {
      piVar8 = piVar5;
      if (uVar6 == 0) goto LAB_000f375a;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar8 = piVar7 + 2;
                  puVar3 = (undefined4 *)(*piVar5 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar7 = (int *)(*piVar5 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar7);
                      iVar4 = *piVar7;
                      bVar1 = (bool)hasExclusiveAccess(piVar7);
                    } while (!bVar1);
                    *piVar7 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                }
                piVar5 = piVar8 + 1;
                puVar3 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar7 = (int *)(*piVar8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar4 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar3);
                  }
                }
              }
              piVar8 = piVar5 + 1;
              puVar3 = (undefined4 *)(*piVar5 + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar7 = (int *)(*piVar5 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar4 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar3);
                }
              }
            }
            piVar5 = piVar8 + 1;
            puVar3 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar7 = (int *)(*piVar8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar3);
              }
            }
          }
          piVar8 = piVar5 + 1;
          puVar3 = (undefined4 *)(*piVar5 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar7 = (int *)(*piVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar4 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar3);
            }
          }
        }
        piVar5 = piVar8 + 1;
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
      piVar8 = piVar5 + 1;
      puVar3 = (undefined4 *)(*piVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(*piVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        goto LAB_000f37c8;
      }
      while (piVar2 != piVar8) {
LAB_000f375a:
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar7 = piVar8 + 7;
        piVar8 = piVar8 + 8;
        puVar3 = (undefined4 *)(*piVar7 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
LAB_000f37c8:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
    }
  }
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  return;
}



/* 0x000e3a6c sys::menu::EntityMenu::CreateMsgShowAboutMenu */

/* sys::menu::EntityMenu::CreateMsgShowAboutMenu(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowAboutMenu(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  TokenizeString(this,param_2,(vector *)&local_34);
  local_24 = 0;
  local_28 = &PTR__MsgShowAboutMenu_1_002370f8;
  FUN_001ebff0(&local_20,param_1);
  FUN_001ec568(&local_1c,"MsgShowAboutMenu",auStack_38);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_28,Msg<sys::msg::MsgShowAboutMenu>::myid
            );
  local_28 = &PTR__MsgShowAboutMenu_1_002370f8;
  FUN_001eb408(local_1c + -0xc,auStack_38);
  FUN_001eb408(local_20 + -0xc,auStack_38);
  piVar2 = local_30;
  piVar7 = local_34;
  if (local_34 != local_30) {
    piVar5 = local_34 + 1;
    puVar3 = (undefined4 *)(*local_34 + -0xc);
    uVar6 = ((int)local_30 + (-4 - (int)local_34) & 0x1fU) >> 2;
    if (puVar3 != &DAT_00242a08) {
      piVar8 = (int *)(*local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar3);
      }
    }
    if (piVar2 != piVar5) {
      piVar8 = piVar5;
      if (uVar6 == 0) goto LAB_000f3b9a;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar8 = piVar7 + 2;
                  puVar3 = (undefined4 *)(*piVar5 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar7 = (int *)(*piVar5 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar7);
                      iVar4 = *piVar7;
                      bVar1 = (bool)hasExclusiveAccess(piVar7);
                    } while (!bVar1);
                    *piVar7 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                }
                piVar5 = piVar8 + 1;
                puVar3 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar7 = (int *)(*piVar8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar4 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar3);
                  }
                }
              }
              piVar8 = piVar5 + 1;
              puVar3 = (undefined4 *)(*piVar5 + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar7 = (int *)(*piVar5 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar4 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar3);
                }
              }
            }
            piVar5 = piVar8 + 1;
            puVar3 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar7 = (int *)(*piVar8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar3);
              }
            }
          }
          piVar8 = piVar5 + 1;
          puVar3 = (undefined4 *)(*piVar5 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar7 = (int *)(*piVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar4 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar3);
            }
          }
        }
        piVar5 = piVar8 + 1;
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
      piVar8 = piVar5 + 1;
      puVar3 = (undefined4 *)(*piVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(*piVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        goto LAB_000f3c08;
      }
      while (piVar2 != piVar8) {
LAB_000f3b9a:
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar7 = piVar8 + 7;
        piVar8 = piVar8 + 8;
        puVar3 = (undefined4 *)(*piVar7 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
LAB_000f3c08:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
    }
  }
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  return;
}



/* 0x000e3eac sys::menu::EntityMenu::CreateMsgShowUrl */

/* sys::menu::EntityMenu::CreateMsgShowUrl(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowUrl(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  TokenizeString(this,param_2,(vector *)&local_34);
  local_24 = 0;
  local_28 = &PTR__MsgShowUrl_1_002372b8;
  FUN_001ebff0(&local_20,param_1);
  FUN_001ec568(&local_1c,"MsgShowUrl",auStack_38);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_28,Msg<sys::msg::MsgShowUrl>::myid);
  local_28 = &PTR__MsgShowUrl_1_002372b8;
  FUN_001eb408(local_1c + -0xc,auStack_38);
  FUN_001eb408(local_20 + -0xc,auStack_38);
  piVar2 = local_30;
  piVar7 = local_34;
  if (local_34 != local_30) {
    piVar5 = local_34 + 1;
    puVar3 = (undefined4 *)(*local_34 + -0xc);
    uVar6 = ((int)local_30 + (-4 - (int)local_34) & 0x1fU) >> 2;
    if (puVar3 != &DAT_00242a08) {
      piVar8 = (int *)(*local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar3);
      }
    }
    if (piVar2 != piVar5) {
      piVar8 = piVar5;
      if (uVar6 == 0) goto LAB_000f3fda;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar8 = piVar7 + 2;
                  puVar3 = (undefined4 *)(*piVar5 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar7 = (int *)(*piVar5 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar7);
                      iVar4 = *piVar7;
                      bVar1 = (bool)hasExclusiveAccess(piVar7);
                    } while (!bVar1);
                    *piVar7 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                }
                piVar5 = piVar8 + 1;
                puVar3 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar7 = (int *)(*piVar8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar4 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar3);
                  }
                }
              }
              piVar8 = piVar5 + 1;
              puVar3 = (undefined4 *)(*piVar5 + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar7 = (int *)(*piVar5 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar4 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar3);
                }
              }
            }
            piVar5 = piVar8 + 1;
            puVar3 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar7 = (int *)(*piVar8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar3);
              }
            }
          }
          piVar8 = piVar5 + 1;
          puVar3 = (undefined4 *)(*piVar5 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar7 = (int *)(*piVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar4 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar3);
            }
          }
        }
        piVar5 = piVar8 + 1;
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
      piVar8 = piVar5 + 1;
      puVar3 = (undefined4 *)(*piVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(*piVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        goto LAB_000f4048;
      }
      while (piVar2 != piVar8) {
LAB_000f3fda:
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(piVar8[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar7 = piVar8 + 7;
        piVar8 = piVar8 + 8;
        puVar3 = (undefined4 *)(*piVar7 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
LAB_000f4048:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
    }
  }
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  return;
}



/* 0x000e42ec sys::menu::EntityMenu::CreateMsgGoToPOTD_Level_Or_Ad */

/* sys::menu::EntityMenu::CreateMsgGoToPOTD_Level_Or_Ad(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgGoToPOTD_Level_Or_Ad
          (EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_48 [4];
  int local_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined **local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  
  local_40 = (int *)0x0;
  local_3c = (int *)0x0;
  local_38 = 0;
  TokenizeString(this,param_2,(vector *)&local_40);
  FUN_001ec568((string *)&local_44,"potdIndex",auStack_48);
  uVar3 = IntParam(this,(string *)&local_44,(vector *)&local_40);
  FUN_001eb408(local_44 + -0xc,(MsgBase *)&local_34);
  local_34 = &PTR__MsgGoToPOTD_Level_Or_Ad_1_002372f8;
  local_30 = 0;
  FUN_001ebff0(&local_2c,param_1);
  FUN_001ec568(&local_28,"MsgGoToPOTD_Level_Or_Ad",(string *)&local_44);
  local_24 = uVar3;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_34,
             Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid);
  local_34 = &PTR__MsgGoToPOTD_Level_Or_Ad_1_002372f8;
  FUN_001eb408(local_28 + -0xc,(string *)&local_44);
  FUN_001eb408(local_2c + -0xc,(string *)&local_44);
  piVar2 = local_3c;
  piVar8 = local_40;
  if (local_40 != local_3c) {
    piVar6 = local_40 + 1;
    puVar4 = (undefined4 *)(*local_40 + -0xc);
    uVar7 = ((int)local_3c + (-4 - (int)local_40) & 0x1fU) >> 2;
    if (puVar4 != &DAT_00242a08) {
      piVar9 = (int *)(*local_40 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar4);
      }
    }
    if (piVar2 != piVar6) {
      piVar9 = piVar6;
      if (uVar7 == 0) goto LAB_000f4440;
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  piVar9 = piVar8 + 2;
                  puVar4 = (undefined4 *)(*piVar6 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar8 = (int *)(*piVar6 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar8);
                      iVar5 = *piVar8;
                      bVar1 = (bool)hasExclusiveAccess(piVar8);
                    } while (!bVar1);
                    *piVar8 = iVar5 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar5 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                }
                piVar6 = piVar9 + 1;
                puVar4 = (undefined4 *)(*piVar9 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar8 = (int *)(*piVar9 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar8);
                    iVar5 = *piVar8;
                    bVar1 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar1);
                  *piVar8 = iVar5 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar5 < 1) {
                    operator_delete(puVar4);
                  }
                }
              }
              piVar9 = piVar6 + 1;
              puVar4 = (undefined4 *)(*piVar6 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar8 = (int *)(*piVar6 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar8);
                  iVar5 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar5 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar5 < 1) {
                  operator_delete(puVar4);
                }
              }
            }
            piVar6 = piVar9 + 1;
            puVar4 = (undefined4 *)(*piVar9 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar8 = (int *)(*piVar9 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar8);
                iVar5 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar4);
              }
            }
          }
          piVar9 = piVar6 + 1;
          puVar4 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar8 = (int *)(*piVar6 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar8);
              iVar5 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar4);
            }
          }
        }
        piVar6 = piVar9 + 1;
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
      piVar9 = piVar6 + 1;
      puVar4 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(*piVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar5 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar5 + -1;
        goto LAB_000f44ae;
      }
      while (piVar2 != piVar9) {
LAB_000f4440:
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[1] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[2] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[3] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[4] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[5] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[6] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar8 = piVar9 + 7;
        piVar9 = piVar9 + 8;
        puVar4 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
LAB_000f44ae:
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
    }
  }
  if (local_40 != (int *)0x0) {
    operator_delete(local_40);
  }
  return;
}



/* 0x000e4764 sys::menu::EntityMenu::CreateMsgBuyItem */

/* sys::menu::EntityMenu::CreateMsgBuyItem(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgBuyItem(EntityMenu *this,string *param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_50 [4];
  int local_4c;
  int *local_48;
  int *local_44;
  undefined4 local_40;
  undefined **local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  local_40 = 0;
  TokenizeString(this,param_2,(vector *)&local_48);
  FUN_001ec568((string *)&local_4c,"index",auStack_50);
  uVar3 = IntParam(this,(string *)&local_4c,(vector *)&local_48);
  FUN_001eb408(local_4c + -0xc,(MsgBase *)&local_3c);
  local_3c = &PTR__MsgBuyItem_1_002373b8;
  local_38 = 0;
  FUN_001ec568(&local_34,"MsgBuyItem",(string *)&local_4c);
  local_30 = &DAT_00242a14;
  FUN_001ec044(&local_30,param_1);
  local_2c = uVar3;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_3c,Msg<sys::msg::MsgBuyItem>::myid);
  local_3c = &PTR__MsgBuyItem_1_002373b8;
  FUN_001eb408(local_30 + -0xc,(string *)&local_4c);
  FUN_001eb408(local_34 + -0xc,(string *)&local_4c);
  piVar2 = local_44;
  piVar8 = local_48;
  if (local_48 != local_44) {
    piVar6 = local_48 + 1;
    uVar7 = ((int)local_44 + (-4 - (int)local_48) & 0x1fU) >> 2;
    puVar4 = (undefined4 *)(*local_48 + -0xc);
    if (puVar4 != &DAT_00242a08) {
      piVar9 = (int *)(*local_48 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar4);
      }
    }
    if (piVar2 != piVar6) {
      piVar9 = piVar6;
      if (uVar7 == 0) goto LAB_000f48c4;
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  piVar9 = piVar8 + 2;
                  puVar4 = (undefined4 *)(*piVar6 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar8 = (int *)(*piVar6 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar8);
                      iVar5 = *piVar8;
                      bVar1 = (bool)hasExclusiveAccess(piVar8);
                    } while (!bVar1);
                    *piVar8 = iVar5 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar5 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                }
                piVar6 = piVar9 + 1;
                puVar4 = (undefined4 *)(*piVar9 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar8 = (int *)(*piVar9 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar8);
                    iVar5 = *piVar8;
                    bVar1 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar1);
                  *piVar8 = iVar5 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar5 < 1) {
                    operator_delete(puVar4);
                  }
                }
              }
              piVar9 = piVar6 + 1;
              puVar4 = (undefined4 *)(*piVar6 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar8 = (int *)(*piVar6 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar8);
                  iVar5 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar5 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar5 < 1) {
                  operator_delete(puVar4);
                }
              }
            }
            piVar6 = piVar9 + 1;
            puVar4 = (undefined4 *)(*piVar9 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar8 = (int *)(*piVar9 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar8);
                iVar5 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar4);
              }
            }
          }
          piVar9 = piVar6 + 1;
          puVar4 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar8 = (int *)(*piVar6 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar8);
              iVar5 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar4);
            }
          }
        }
        piVar6 = piVar9 + 1;
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
      piVar9 = piVar6 + 1;
      puVar4 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(*piVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar5 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar5 + -1;
        goto LAB_000f4932;
      }
      while (piVar2 != piVar9) {
LAB_000f48c4:
        puVar4 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[1] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[2] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[3] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[4] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[5] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar9[6] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(piVar9[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar8 = piVar9 + 7;
        piVar9 = piVar9 + 8;
        puVar4 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar5 + -1;
LAB_000f4932:
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
    }
  }
  if (local_48 != (int *)0x0) {
    operator_delete(local_48);
  }
  return;
}



/* 0x000e4cf8 sys::menu::EntityMenu::GotMsgWickmanSound */

/* sys::menu::EntityMenu::GotMsgWickmanSound(sys::msg::MsgWickmanSound const&) */

void __thiscall sys::menu::EntityMenu::GotMsgWickmanSound(EntityMenu *this,MsgWickmanSound *param_1)

{
  int iVar1;
  Sound *this_00;
  undefined4 *puVar2;
  uint uVar3;
  float extraout_s0;
  undefined8 uVar4;
  Sound *local_1c [2];
  
  iVar1 = FUN_001eb22c(param_1 + 8,"bbb_logo_sound");
  if (iVar1 == 0) {
    audio::Sound::Play("audio/sfx/startfire.wav",extraout_s0);
    this_00 = operator_new(0x14);
    uVar4 = audio::Sound::Sound(this_00,"audio/sfx/fire4.wav",false);
    puVar2 = *(undefined4 **)(this + 0xec);
    local_1c[0] = this_00;
    if (puVar2 == *(undefined4 **)(this + 0xf0)) {
      uVar4 = std::vector<sys::audio::Sound*,std::allocator<sys::audio::Sound*>>::_M_insert_aux
                        ((vector<sys::audio::Sound*,std::allocator<sys::audio::Sound*>> *)
                         (this + 0xe8),puVar2,local_1c);
      iVar1 = *(int *)(this + 0xec);
    }
    else {
      iVar1 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = this_00;
        iVar1 = *(int *)(this + 0xec);
      }
      iVar1 = iVar1 + 4;
      *(int *)(this + 0xec) = iVar1;
    }
    audio::Sound::Play((float)uVar4,SUB41(*(undefined4 *)(iVar1 + -4),0),
                       (float)((ulonglong)uVar4 >> 0x20));
  }
  else {
    Math::fastRand._12_4_ = ~Math::fastRand._0_4_ + Math::fastRand._12_4_;
    Math::fastRand._8_4_ =
         (Math::fastRand._12_4_ * 0x100 ^ (int)Math::fastRand._12_4_ >> 0x18) + Math::fastRand._8_4_
    ;
    Math::fastRand._4_4_ =
         (Math::fastRand._8_4_ * 0x10000 ^ (int)Math::fastRand._8_4_ >> 0x10) + Math::fastRand._4_4_
    ;
    Math::fastRand._0_4_ =
         (Math::fastRand._4_4_ * 0x1000000 ^ (int)Math::fastRand._4_4_ >> 8) + Math::fastRand._0_4_;
    uVar3 = (uint)Math::fastRand._0_4_ % 5;
    if (uVar3 == 0) {
      audio::Sound::Play("audio/sfx/wickman1.wav",extraout_s0);
      return;
    }
    if (uVar3 == 1) {
      audio::Sound::Play("audio/sfx/wickman2.wav",extraout_s0);
    }
    else if (uVar3 == 2) {
      audio::Sound::Play("audio/sfx/wickman3.wav",extraout_s0);
    }
    else {
      if (uVar3 != 3) {
        audio::Sound::Play("audio/sfx/wickman5.wav",extraout_s0);
        return;
      }
      audio::Sound::Play("audio/sfx/wickman4.wav",extraout_s0);
    }
  }
  return;
}



/* 0x000eb84c sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgContinueOldGame> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgContinueOldGame>(sys::msg::MsgContinueOldGame
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgContinueOldGame>
          (EntityMenu *this,MsgContinueOldGame *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  char *__s1;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 0x2c);
  iVar4 = *(int *)(this + 0x30);
  if ((iVar4 - iVar6 >> 2) * -0x33333333 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(iVar6 + uVar5 * 0x14);
      iVar7 = iVar6 + uVar5 * 0x14;
      __n = *(size_t *)((int)pvVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp(pvVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        pvVar1 = *(void **)(iVar7 + 4);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)pvVar1 + -0xc)) &&
            (iVar2 = memcmp(__s1,pvVar1,*(size_t *)(__s1 + -0xc)), iVar2 == 0)) || (*__s1 == '\0'))
        {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(iVar7 + 8));
          iVar4 = *(int *)(this + 0x2c) + uVar5 * 0x14;
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,iVar4 + 0xc,iVar4 + 0x10);
          iVar6 = *(int *)(this + 0x2c);
          iVar4 = *(int *)(this + 0x30);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((iVar4 - iVar6 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000eb910 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLoadCottage> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLoadCottage>(sys::msg::MsgLoadCottage const&)
    */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLoadCottage>
          (EntityMenu *this,MsgLoadCottage *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  char *__s1;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 0x2c);
  iVar4 = *(int *)(this + 0x30);
  if ((iVar4 - iVar6 >> 2) * -0x33333333 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(iVar6 + uVar5 * 0x14);
      iVar7 = iVar6 + uVar5 * 0x14;
      __n = *(size_t *)((int)pvVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp(pvVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        pvVar1 = *(void **)(iVar7 + 4);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)pvVar1 + -0xc)) &&
            (iVar2 = memcmp(__s1,pvVar1,*(size_t *)(__s1 + -0xc)), iVar2 == 0)) || (*__s1 == '\0'))
        {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(iVar7 + 8));
          iVar4 = *(int *)(this + 0x2c) + uVar5 * 0x14;
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,iVar4 + 0xc,iVar4 + 0x10);
          iVar6 = *(int *)(this + 0x2c);
          iVar4 = *(int *)(this + 0x30);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((iVar4 - iVar6 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000eb9d4 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgStartNewGame> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgStartNewGame>(sys::msg::MsgStartNewGame
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgStartNewGame>
          (EntityMenu *this,MsgStartNewGame *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  char *__s1;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 0x2c);
  iVar4 = *(int *)(this + 0x30);
  if ((iVar4 - iVar6 >> 2) * -0x33333333 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(iVar6 + uVar5 * 0x14);
      iVar7 = iVar6 + uVar5 * 0x14;
      __n = *(size_t *)((int)pvVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp(pvVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        pvVar1 = *(void **)(iVar7 + 4);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)pvVar1 + -0xc)) &&
            (iVar2 = memcmp(__s1,pvVar1,*(size_t *)(__s1 + -0xc)), iVar2 == 0)) || (*__s1 == '\0'))
        {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(iVar7 + 8));
          iVar4 = *(int *)(this + 0x2c) + uVar5 * 0x14;
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,iVar4 + 0xc,iVar4 + 0x10);
          iVar6 = *(int *)(this + 0x2c);
          iVar4 = *(int *)(this + 0x30);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((iVar4 - iVar6 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000eba98 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuUnload> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuUnload>(sys::msg::MsgOnMenuUnload
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuUnload>
          (EntityMenu *this,MsgOnMenuUnload *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  char *__s1;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 0x2c);
  iVar4 = *(int *)(this + 0x30);
  if ((iVar4 - iVar6 >> 2) * -0x33333333 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(iVar6 + uVar5 * 0x14);
      iVar7 = iVar6 + uVar5 * 0x14;
      __n = *(size_t *)((int)pvVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp(pvVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        pvVar1 = *(void **)(iVar7 + 4);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)pvVar1 + -0xc)) &&
            (iVar2 = memcmp(__s1,pvVar1,*(size_t *)(__s1 + -0xc)), iVar2 == 0)) || (*__s1 == '\0'))
        {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(iVar7 + 8));
          iVar4 = *(int *)(this + 0x2c) + uVar5 * 0x14;
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,iVar4 + 0xc,iVar4 + 0x10);
          iVar6 = *(int *)(this + 0x2c);
          iVar4 = *(int *)(this + 0x30);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((iVar4 - iVar6 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ebb5c sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuLoad> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuLoad>(sys::msg::MsgOnMenuLoad const&)
    */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuLoad>(EntityMenu *this,MsgOnMenuLoad *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  char *__s1;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 0x2c);
  iVar4 = *(int *)(this + 0x30);
  if ((iVar4 - iVar6 >> 2) * -0x33333333 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(iVar6 + uVar5 * 0x14);
      iVar7 = iVar6 + uVar5 * 0x14;
      __n = *(size_t *)((int)pvVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp(pvVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        pvVar1 = *(void **)(iVar7 + 4);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)pvVar1 + -0xc)) &&
            (iVar2 = memcmp(__s1,pvVar1,*(size_t *)(__s1 + -0xc)), iVar2 == 0)) || (*__s1 == '\0'))
        {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(iVar7 + 8));
          iVar4 = *(int *)(this + 0x2c) + uVar5 * 0x14;
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,iVar4 + 0xc,iVar4 + 0x10);
          iVar6 = *(int *)(this + 0x2c);
          iVar4 = *(int *)(this + 0x30);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((iVar4 - iVar6 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ebc20 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished>(sys::msg::MsgTimerFinished
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished>
          (EntityMenu *this,MsgTimerFinished *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  char *__s1;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 0x2c);
  iVar4 = *(int *)(this + 0x30);
  if ((iVar4 - iVar6 >> 2) * -0x33333333 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(iVar6 + uVar5 * 0x14);
      iVar7 = iVar6 + uVar5 * 0x14;
      __n = *(size_t *)((int)pvVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp(pvVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        pvVar1 = *(void **)(iVar7 + 4);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)pvVar1 + -0xc)) &&
            (iVar2 = memcmp(__s1,pvVar1,*(size_t *)(__s1 + -0xc)), iVar2 == 0)) || (*__s1 == '\0'))
        {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(iVar7 + 8));
          iVar4 = *(int *)(this + 0x2c) + uVar5 * 0x14;
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,iVar4 + 0xc,iVar4 + 0x10);
          iVar6 = *(int *)(this + 0x2c);
          iVar4 = *(int *)(this + 0x30);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((iVar4 - iVar6 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ebce4 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed>(sys::msg::MsgButtonPressed
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed>
          (EntityMenu *this,MsgButtonPressed *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  char *__s1;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 0x2c);
  iVar4 = *(int *)(this + 0x30);
  if ((iVar4 - iVar6 >> 2) * -0x33333333 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(iVar6 + uVar5 * 0x14);
      iVar7 = iVar6 + uVar5 * 0x14;
      __n = *(size_t *)((int)pvVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp(pvVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        pvVar1 = *(void **)(iVar7 + 4);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)pvVar1 + -0xc)) &&
            (iVar2 = memcmp(__s1,pvVar1,*(size_t *)(__s1 + -0xc)), iVar2 == 0)) || (*__s1 == '\0'))
        {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(iVar7 + 8));
          iVar4 = *(int *)(this + 0x2c) + uVar5 * 0x14;
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,iVar4 + 0xc,iVar4 + 0x10);
          iVar6 = *(int *)(this + 0x2c);
          iVar4 = *(int *)(this + 0x30);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((iVar4 - iVar6 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ebda8 sys::menu::EntityMenu::GotMsgInputButtonUp */

/* sys::menu::EntityMenu::GotMsgInputButtonUp(sys::msg::MsgInputButtonUp const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgInputButtonUp(EntityMenu *this,MsgInputButtonUp *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_3c [4];
  undefined **local_38;
  undefined4 local_34;
  int local_30;
  int local_2c [2];
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 - 800U < 0xd) {
    iVar1 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                      (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    if ((uint)(iVar1 - *(int *)(this + (iVar2 + -0x310) * 4 + 4)) < 0xb0) {
      iVar2 = *(int *)(this + 0x38);
      iVar1 = *(int *)(this + 0x3c);
      if ((uint)(iVar1 - iVar2) >> 3 != 0) {
        uVar3 = 0;
        do {
          if (*(int *)(iVar2 + uVar3 * 8) == *(int *)(param_1 + 8)) {
            local_34 = 0;
            local_38 = &PTR__MsgButtonPressed_1_002365f8;
            FUN_001ebff0(&local_30,iVar2 + uVar3 * 8 + 4);
            FUN_001ec568(local_2c,"MsgButtonPressed",auStack_3c);
            GotMsgMenu<sys::msg::MsgButtonPressed>(this,(MsgButtonPressed *)&local_38);
            local_38 = &PTR__MsgButtonPressed_1_002365f8;
            FUN_001eb408(local_2c[0] + -0xc,auStack_3c);
            FUN_001eb408(local_30 + -0xc,auStack_3c);
            iVar2 = *(int *)(this + 0x38);
            iVar1 = *(int *)(this + 0x3c);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)(iVar1 - iVar2 >> 3));
      }
    }
  }
  return;
}



/* 0x000ebe94 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack>(sys::msg::MsgDeselectBack
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack>
          (EntityMenu *this,MsgDeselectBack *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  char *__s1;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 0x2c);
  iVar4 = *(int *)(this + 0x30);
  if ((iVar4 - iVar6 >> 2) * -0x33333333 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(iVar6 + uVar5 * 0x14);
      iVar7 = iVar6 + uVar5 * 0x14;
      __n = *(size_t *)((int)pvVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp(pvVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        pvVar1 = *(void **)(iVar7 + 4);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)pvVar1 + -0xc)) &&
            (iVar2 = memcmp(__s1,pvVar1,*(size_t *)(__s1 + -0xc)), iVar2 == 0)) || (*__s1 == '\0'))
        {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(iVar7 + 8));
          iVar4 = *(int *)(this + 0x2c) + uVar5 * 0x14;
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,iVar4 + 0xc,iVar4 + 0x10);
          iVar6 = *(int *)(this + 0x2c);
          iVar4 = *(int *)(this + 0x30);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((iVar4 - iVar6 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ebf58 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale> */

/* void 
   sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale>(sys::msg::MsgDoneSelectionScale
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale>
          (EntityMenu *this,MsgDoneSelectionScale *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  char *__s1;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 0x2c);
  iVar4 = *(int *)(this + 0x30);
  if ((iVar4 - iVar6 >> 2) * -0x33333333 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(iVar6 + uVar5 * 0x14);
      iVar7 = iVar6 + uVar5 * 0x14;
      __n = *(size_t *)((int)pvVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp(pvVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        pvVar1 = *(void **)(iVar7 + 4);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)pvVar1 + -0xc)) &&
            (iVar2 = memcmp(__s1,pvVar1,*(size_t *)(__s1 + -0xc)), iVar2 == 0)) || (*__s1 == '\0'))
        {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(iVar7 + 8));
          iVar4 = *(int *)(this + 0x2c) + uVar5 * 0x14;
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,iVar4 + 0xc,iVar4 + 0x10);
          iVar6 = *(int *)(this + 0x2c);
          iVar4 = *(int *)(this + 0x30);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((iVar4 - iVar6 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ec01c sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected>(sys::msg::MsgLevelSelected
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected>
          (EntityMenu *this,MsgLevelSelected *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  char *__s1;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 0x2c);
  iVar4 = *(int *)(this + 0x30);
  if ((iVar4 - iVar6 >> 2) * -0x33333333 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(iVar6 + uVar5 * 0x14);
      iVar7 = iVar6 + uVar5 * 0x14;
      __n = *(size_t *)((int)pvVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp(pvVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        pvVar1 = *(void **)(iVar7 + 4);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)pvVar1 + -0xc)) &&
            (iVar2 = memcmp(__s1,pvVar1,*(size_t *)(__s1 + -0xc)), iVar2 == 0)) || (*__s1 == '\0'))
        {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(iVar7 + 8));
          iVar4 = *(int *)(this + 0x2c) + uVar5 * 0x14;
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,iVar4 + 0xc,iVar4 + 0x10);
          iVar6 = *(int *)(this + 0x2c);
          iVar4 = *(int *)(this + 0x30);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((iVar4 - iVar6 >> 2) * -0x33333333));
  }
  return;
}



/* 0x000ec0e0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgMenuLevelDone> */

/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgMenuLevelDone>(sys::msg::MsgMenuLevelDone
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgMenuLevelDone>
          (EntityMenu *this,MsgMenuLevelDone *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  char *__s1;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 0x2c);
  iVar4 = *(int *)(this + 0x30);
  if ((iVar4 - iVar6 >> 2) * -0x33333333 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(iVar6 + uVar5 * 0x14);
      iVar7 = iVar6 + uVar5 * 0x14;
      __n = *(size_t *)((int)pvVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp(pvVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        pvVar1 = *(void **)(iVar7 + 4);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)pvVar1 + -0xc)) &&
            (iVar2 = memcmp(__s1,pvVar1,*(size_t *)(__s1 + -0xc)), iVar2 == 0)) || (*__s1 == '\0'))
        {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(iVar7 + 8));
          iVar4 = *(int *)(this + 0x2c) + uVar5 * 0x14;
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,iVar4 + 0xc,iVar4 + 0x10);
          iVar6 = *(int *)(this + 0x2c);
          iVar4 = *(int *)(this + 0x30);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((iVar4 - iVar6 >> 2) * -0x33333333));
  }
  return;
}



/* 0x001097d8 sys::menu::EntityMenu::EntityMenu */
/* Exception while decompiling 001197d8: process: timeout  */

/* 0x0010d8e0 sys::menu::EntityMenu::~EntityMenu */

/* sys::menu::EntityMenu::~EntityMenu() */

EntityMenu * __thiscall sys::menu::EntityMenu::~EntityMenu(EntityMenu *this)

{
  EntityMenu *pEVar1;
  EntityMenu *pEVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  EntityMenu *pEVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  MsgReceiver *this_00;
  void *pvVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  undefined1 auStack_3c [4];
  undefined **local_38;
  undefined4 local_34;
  undefined1 *local_30;
  int local_2c [2];
  
  local_34 = 0;
  *(undefined ***)this = &PTR__EntityMenu_1_00237438;
  local_38 = &PTR__MsgOnMenuUnload_1_00236cf8;
  local_30 = &DAT_00242a14;
  FUN_001ec568(local_2c,"MsgOnMenuUnload",auStack_3c);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_38,Msg<sys::msg::MsgOnMenuUnload>::myid)
  ;
  local_38 = &PTR__MsgOnMenuUnload_1_00236cf8;
  FUN_001eb408(local_2c[0] + -0xc,auStack_3c);
  FUN_001eb408(local_30 + -0xc,auStack_3c);
  local_34 = 0;
  local_30 = &DAT_00242a14;
  local_38 = &PTR__MsgOnMenuUnloadGlobal_1_00236d38;
  FUN_001ec568(local_2c,"MsgOnMenuUnloadGlobal",auStack_3c);
  FUN_001eb864(local_2c,"MsgOnMenuUnloadGlobal",0x15);
  FUN_001ec044(&local_30,this + 0xe0);
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_38,Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid);
  clear(this);
  local_38 = &PTR__MsgOnMenuUnloadGlobal_1_00236d38;
  FUN_001eb408(local_2c[0] + -0xc,auStack_3c);
  FUN_001eb408(local_30 + -0xc,auStack_3c);
  if (*(void **)(this + 0xe8) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xe8));
  }
  FUN_001eb408(*(int *)(this + 0xe0) + -0xc,(MsgBase *)&local_38);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              *)(this + 200),*(_Rb_tree_node **)(this + 0xd0));
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x88));
  *(undefined ***)(this + 0x78) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x78));
  pEVar1 = this + 0x7c;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pEVar2 = *(EntityMenu **)pEVar1;
  if (*(EntityMenu **)pEVar1 != pEVar1) {
    while( true ) {
      pEVar6 = *(EntityMenu **)pEVar2;
      operator_delete(pEVar2);
      if (pEVar6 == pEVar1) break;
      pEVar2 = pEVar6;
    }
  }
  pvVar9 = *(void **)(this + 0x38);
  pvVar13 = *(void **)(this + 0x3c);
  if (pvVar9 == pvVar13) goto LAB_0011dbe2;
  piVar11 = (int *)((int)pvVar9 + 4);
  pvVar7 = (void *)((int)pvVar9 + 8);
  uVar15 = ((int)pvVar13 + (-8 - (int)pvVar9) & 0x3fU) >> 3;
  FUN_001eb408(*piVar11 + -0xc,(MsgBase *)&local_38);
  if (pvVar13 != pvVar7) {
    pvVar8 = pvVar7;
    if (uVar15 != 0) {
      if (uVar15 != 1) {
        if (uVar15 != 2) {
          if (uVar15 != 3) {
            if (uVar15 != 4) {
              if (uVar15 != 5) {
                if (uVar15 != 6) {
                  iVar3 = (int)pvVar7 - (int)pvVar9;
                  pvVar7 = (void *)((int)pvVar9 + 0x10);
                  FUN_001eb408(*(int *)((int)piVar11 + iVar3) + -0xc,(MsgBase *)&local_38);
                }
                iVar3 = (int)pvVar7 - (int)pvVar9;
                pvVar7 = (void *)((int)pvVar7 + 8);
                FUN_001eb408(*(int *)((int)piVar11 + iVar3) + -0xc,(MsgBase *)&local_38);
              }
              iVar3 = (int)pvVar7 - (int)pvVar9;
              pvVar7 = (void *)((int)pvVar7 + 8);
              FUN_001eb408(*(int *)((int)piVar11 + iVar3) + -0xc,(MsgBase *)&local_38);
            }
            iVar3 = (int)pvVar7 - (int)pvVar9;
            pvVar7 = (void *)((int)pvVar7 + 8);
            FUN_001eb408(*(int *)((int)piVar11 + iVar3) + -0xc,(MsgBase *)&local_38);
          }
          iVar3 = (int)pvVar7 - (int)pvVar9;
          pvVar7 = (void *)((int)pvVar7 + 8);
          FUN_001eb408(*(int *)((int)piVar11 + iVar3) + -0xc,(MsgBase *)&local_38);
        }
        iVar3 = (int)pvVar7 - (int)pvVar9;
        pvVar7 = (void *)((int)pvVar7 + 8);
        FUN_001eb408(*(int *)((int)piVar11 + iVar3) + -0xc,(MsgBase *)&local_38);
      }
      FUN_001eb408(*(int *)((int)piVar11 + ((int)pvVar7 - (int)pvVar9)) + -0xc,(MsgBase *)&local_38)
      ;
      pvVar8 = (void *)((int)pvVar7 + 8);
      if (pvVar13 == (void *)((int)pvVar7 + 8)) goto LAB_0011dbe0;
    }
    do {
      FUN_001eb408(*(int *)((int)piVar11 + ((int)pvVar8 - (int)pvVar9)) + -0xc,(MsgBase *)&local_38)
      ;
      FUN_001eb408(*(int *)((int)piVar11 + (int)pvVar8 + (8 - (int)pvVar9)) + -0xc,
                   (MsgBase *)&local_38);
      FUN_001eb408(*(int *)((int)piVar11 + (int)pvVar8 + (0x10 - (int)pvVar9)) + -0xc,
                   (MsgBase *)&local_38);
      FUN_001eb408(*(int *)((int)piVar11 + (int)pvVar8 + (0x18 - (int)pvVar9)) + -0xc,
                   (MsgBase *)&local_38);
      FUN_001eb408(*(int *)((int)piVar11 + (int)pvVar8 + (0x20 - (int)pvVar9)) + -0xc,
                   (MsgBase *)&local_38);
      FUN_001eb408(*(int *)((int)piVar11 + (int)pvVar8 + (0x28 - (int)pvVar9)) + -0xc,
                   (MsgBase *)&local_38);
      pvVar7 = (void *)((int)pvVar8 + 0x40);
      FUN_001eb408(*(int *)((int)piVar11 + (int)pvVar8 + (0x30 - (int)pvVar9)) + -0xc,
                   (MsgBase *)&local_38);
      FUN_001eb408(*(int *)((int)piVar11 + (int)pvVar8 + (0x38 - (int)pvVar9)) + -0xc,
                   (MsgBase *)&local_38);
      pvVar8 = pvVar7;
    } while (pvVar13 != pvVar7);
  }
LAB_0011dbe0:
  pvVar9 = *(void **)(this + 0x38);
LAB_0011dbe2:
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  piVar4 = *(int **)(this + 0x30);
  piVar11 = *(int **)(this + 0x2c);
  if (piVar11 != piVar4) {
    piVar10 = piVar11 + 4;
    piVar14 = piVar11 + 3;
    FUN_001eb408(*piVar10 + -0xc,(MsgBase *)&local_38);
    piVar5 = piVar11 + 1;
    piVar12 = piVar11 + 2;
    FUN_001eb408(*piVar14 + -0xc,(MsgBase *)&local_38);
    FUN_001eb408(*piVar12 + -0xc,(MsgBase *)&local_38);
    FUN_001eb408(*piVar5 + -0xc,(MsgBase *)&local_38);
    piVar16 = piVar11 + 5;
    FUN_001eb408(*piVar11 + -0xc,(MsgBase *)&local_38);
    if (piVar4 != piVar16) {
      if (-1 < ((int)piVar4 + (-0x14 - (int)piVar11)) * 0x20000000) goto LAB_0011dcba;
      iVar3 = (int)piVar16 - (int)piVar11;
      FUN_001eb408(*(int *)(iVar3 + (int)piVar10) + -0xc,(MsgBase *)&local_38);
      FUN_001eb408(*(int *)(iVar3 + (int)piVar14) + -0xc,(MsgBase *)&local_38);
      FUN_001eb408(*(int *)(iVar3 + (int)piVar12) + -0xc,(MsgBase *)&local_38);
      FUN_001eb408(*(int *)(iVar3 + (int)piVar5) + -0xc,(MsgBase *)&local_38);
      iVar3 = *piVar16;
      piVar16 = piVar11;
      while( true ) {
        piVar16 = piVar16 + 10;
        FUN_001eb408(iVar3 + -0xc,(MsgBase *)&local_38);
        if (piVar4 == piVar16) break;
LAB_0011dcba:
        iVar3 = (int)piVar16 - (int)piVar11;
        FUN_001eb408(*(int *)(iVar3 + (int)piVar10) + -0xc,(MsgBase *)&local_38);
        FUN_001eb408(*(int *)(iVar3 + (int)piVar14) + -0xc,(MsgBase *)&local_38);
        FUN_001eb408(*(int *)(iVar3 + (int)piVar12) + -0xc,(MsgBase *)&local_38);
        FUN_001eb408(*(int *)(iVar3 + (int)piVar5) + -0xc,(MsgBase *)&local_38);
        iVar3 = (int)piVar16 + (0x14 - (int)piVar11);
        FUN_001eb408(*piVar16 + -0xc,(MsgBase *)&local_38);
        FUN_001eb408(*(int *)(iVar3 + (int)piVar10) + -0xc,(MsgBase *)&local_38);
        FUN_001eb408(*(int *)(iVar3 + (int)piVar14) + -0xc,(MsgBase *)&local_38);
        FUN_001eb408(*(int *)(iVar3 + (int)piVar12) + -0xc,(MsgBase *)&local_38);
        FUN_001eb408(*(int *)(iVar3 + (int)piVar5) + -0xc,(MsgBase *)&local_38);
        iVar3 = piVar16[5];
      }
    }
    piVar11 = *(int **)(this + 0x2c);
  }
  if (piVar11 != (int *)0x0) {
    operator_delete(piVar11);
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
  }
  return this;
}



/* 0x0010de5c sys::menu::EntityMenu::~EntityMenu */

/* sys::menu::EntityMenu::~EntityMenu() */

EntityMenu * __thiscall sys::menu::EntityMenu::~EntityMenu(EntityMenu *this)

{
  ~EntityMenu(this);
  operator_delete(this);
  return this;
}



/* 0x0010de70 sys::menu::Menu::OnTouchDown */

/* sys::menu::Menu::OnTouchDown(int, int) */

int sys::menu::Menu::OnTouchDown(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 8)) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)piVar2[2] + 0xc))((int *)piVar2[2],param_2);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  return iVar1;
}



/* 0x0010dea0 sys::menu::Menu::OnTouchUp */

/* sys::menu::Menu::OnTouchUp(int, int) */

int sys::menu::Menu::OnTouchUp(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 8)) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)piVar2[2] + 0x10))((int *)piVar2[2],param_2);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  return iVar1;
}



/* 0x0010ded0 sys::menu::Menu::OnTouchDrag */

/* sys::menu::Menu::OnTouchDrag(int, int) */

int sys::menu::Menu::OnTouchDrag(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 8)) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)piVar2[2] + 0x14))((int *)piVar2[2],param_2);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  return iVar1;
}



/* 0x0010df00 sys::menu::Menu::OnUpdate */

/* sys::menu::Menu::OnUpdate(float) */

void __thiscall sys::menu::Menu::OnUpdate(Menu *this,float param_1)

{
  Menu *pMVar1;
  
  for (pMVar1 = *(Menu **)(this + 8); pMVar1 != this + 8; pMVar1 = *(Menu **)pMVar1) {
    param_1 = (float)(**(code **)(**(int **)(pMVar1 + 8) + 0x18))(param_1);
  }
  return;
}



/* 0x0010df20 sys::menu::Menu::HandleStateChange */

/* sys::menu::Menu::HandleStateChange(sys::menu::GameStates) */

void sys::menu::Menu::HandleStateChange(void)

{
  return;
}



/* 0x0010df24 sys::menu::MenuManager::GotMsgTouchDown */

/* sys::menu::MenuManager::GotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall sys::menu::MenuManager::GotMsgTouchDown(MenuManager *this,MsgTouchDown *param_1)

{
  (**(code **)(*(int *)(this + 4) + 0xc))
            (this + 4,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}



/* 0x0010df38 sys::menu::MenuManager::GotMsgTouchUp */

/* sys::menu::MenuManager::GotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void __thiscall sys::menu::MenuManager::GotMsgTouchUp(MenuManager *this,MsgTouchUp *param_1)

{
  (**(code **)(*(int *)(this + 4) + 0x10))
            (this + 4,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}



/* 0x0010df4c sys::menu::MenuManager::GotMsgTouchDrag */

/* sys::menu::MenuManager::GotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall sys::menu::MenuManager::GotMsgTouchDrag(MenuManager *this,MsgTouchDrag *param_1)

{
  (**(code **)(*(int *)(this + 4) + 0x14))
            (this + 4,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}



/* 0x0010df60 sys::menu::MenuManager::GotMsgUpdate */

/* sys::menu::MenuManager::GotMsgUpdate(sys::msg::MsgUpdate const&) */

void sys::menu::MenuManager::GotMsgUpdate(MsgUpdate *param_1)

{
  int in_r1;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x18))(param_1 + 4,*(undefined4 *)(in_r1 + 8));
  return;
}



/* 0x0010df70 sys::menu::MenuManager::HandleStateChange */

/* sys::menu::MenuManager::HandleStateChange(sys::menu::GameStates) */

void __thiscall sys::menu::MenuManager::HandleStateChange(MenuManager *this,undefined4 param_2)

{
  MenuManager *pMVar1;
  MenuManager *pMVar2;
  
  *(undefined4 *)(this + 0x20) = param_2;
  pMVar1 = this + 0xc;
  pMVar2 = *(MenuManager **)pMVar1;
  if (pMVar2 != pMVar1) {
    while( true ) {
      (**(code **)(**(int **)(pMVar2 + 8) + 8))(*(int **)(pMVar2 + 8),param_2);
      pMVar2 = *(MenuManager **)pMVar2;
      if (pMVar2 == pMVar1) break;
      param_2 = *(undefined4 *)(this + 0x20);
    }
  }
  return;
}



/* 0x0010df94 sys::menu::MenuManager::HandleStateChange */

/* non-virtual thunk to sys::menu::MenuManager::HandleStateChange(sys::menu::GameStates) */

void __thiscall sys::menu::MenuManager::HandleStateChange(MenuManager *this)

{
  HandleStateChange(this + -4);
  return;
}



/* 0x0010dfa4 sys::menu::Menu::Add */

/* sys::menu::Menu::Add(sys::menu::Menu*) */

int __thiscall sys::menu::Menu::Add(Menu *this,Menu *param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  Menu *pMVar4;
  Menu *pMVar5;
  
  pvVar2 = operator_new(0xc);
  pMVar5 = this + 8;
  if (pvVar2 != (void *)0xfffffff8) {
    *(Menu **)((int)pvVar2 + 8) = param_1;
  }
  FUN_001c8e28(pvVar2,pMVar5);
  pMVar4 = *(Menu **)(this + 8);
  if (pMVar5 == pMVar4) {
    return -1;
  }
  iVar1 = 0;
  do {
    iVar3 = iVar1;
    pMVar4 = *(Menu **)pMVar4;
    iVar1 = iVar3 + 1;
  } while (pMVar5 != pMVar4);
  return iVar3;
}



/* 0x0010dfdc sys::menu::Menu::Remove */

/* sys::menu::Menu::Remove(sys::menu::Menu*) */

void __thiscall sys::menu::Menu::Remove(Menu *this,Menu *param_1)

{
  Menu *pMVar1;
  Menu *pMVar2;
  Menu *pMVar3;
  Menu *pMVar4;
  Menu *pMVar5;
  Menu *local_24 [2];
  
  pMVar1 = this + 8;
  if (*(Menu **)pMVar1 != pMVar1) {
    pMVar2 = *(Menu **)pMVar1;
    pMVar5 = pMVar1;
    local_24[0] = param_1;
    do {
      while ((pMVar3 = *(Menu **)pMVar2, pMVar4 = pMVar5, *(Menu **)(pMVar2 + 8) == param_1 &&
             (pMVar4 = pMVar2, (Menu *)local_24 != pMVar2 + 8))) {
        FUN_001c8e38(pMVar2);
        operator_delete(pMVar2);
        pMVar2 = pMVar3;
        pMVar4 = pMVar5;
        if (pMVar1 == pMVar3) goto LAB_0011e024;
      }
      pMVar2 = pMVar3;
      pMVar5 = pMVar4;
    } while (pMVar1 != pMVar3);
LAB_0011e024:
    if (pMVar1 != pMVar4) {
      FUN_001c8e38(pMVar4);
      operator_delete(pMVar4);
    }
  }
  return;
}



/* 0x0010e03c sys::menu::Menu::SetParent */

/* sys::menu::Menu::SetParent(sys::menu::Menu*) */

void __thiscall sys::menu::Menu::SetParent(Menu *this,Menu *param_1)

{
  if (*(Menu **)(this + 0x18) != (Menu *)0x0) {
    Remove(*(Menu **)(this + 0x18),this);
  }
  *(Menu **)(this + 0x18) = param_1;
  if (param_1 == (Menu *)0x0) {
    return;
  }
  Add(param_1,this);
  return;
}



/* 0x0010e060 sys::menu::Menu::Menu */

/* sys::menu::Menu::Menu(sys::menu::Menu*) */

Menu * __thiscall sys::menu::Menu::Menu(Menu *this,Menu *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__Menu_1_00237490;
  *(undefined4 *)(this + 0x18) = 0;
  *(Menu **)(this + 8) = this + 8;
  *(Menu **)(this + 0xc) = this + 8;
  SetParent(this,param_1);
  return this;
}



/* 0x0010e0ac sys::menu::Menu::~Menu */

/* sys::menu::Menu::~Menu() */

Menu * __thiscall sys::menu::Menu::~Menu(Menu *this)

{
  Menu *pMVar1;
  Menu *pMVar2;
  Menu *pMVar3;
  
  *(undefined ***)this = &PTR__Menu_1_00237490;
  pMVar1 = this + 8;
  pMVar2 = *(Menu **)pMVar1;
  if (pMVar2 != pMVar1) {
    do {
      SetParent(*(Menu **)(pMVar2 + 8),(Menu *)0x0);
      pMVar2 = *(Menu **)pMVar2;
    } while (pMVar2 != pMVar1);
    pMVar2 = *(Menu **)(this + 8);
    if (*(Menu **)(this + 8) != pMVar1) {
      while( true ) {
        pMVar3 = *(Menu **)pMVar2;
        operator_delete(pMVar2);
        if (pMVar3 == pMVar1) break;
        pMVar2 = pMVar3;
      }
    }
  }
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x0010e12c sys::menu::Menu::~Menu */

/* sys::menu::Menu::~Menu() */

Menu * __thiscall sys::menu::Menu::~Menu(Menu *this)

{
  ~Menu(this);
  operator_delete(this);
  return this;
}



/* 0x0010e140 sys::menu::MenuManager::~MenuManager */

/* sys::menu::MenuManager::~MenuManager() */

MenuManager * __thiscall sys::menu::MenuManager::~MenuManager(MenuManager *this)

{
  MenuManager *pMVar1;
  MenuManager *pMVar2;
  MenuManager *pMVar3;
  
  *(undefined ***)this = &PTR_InitStatics_1_002374b8;
  *(undefined ***)(this + 4) = &PTR__MenuManager_1_002374d4;
  MsgListener::StopAllListening((MsgListener *)(this + 0x24));
  *(undefined ***)(this + 0x24) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x24));
  pMVar1 = this + 0x28;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar2 = *(MenuManager **)pMVar1;
  if (*(MenuManager **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar3 = *(MenuManager **)pMVar2;
      operator_delete(pMVar2);
      if (pMVar3 == pMVar1) break;
      pMVar2 = pMVar3;
    }
  }
  Menu::~Menu((Menu *)(this + 4));
  return this;
}



/* 0x0010e1d8 sys::menu::MenuManager::~MenuManager */

/* non-virtual thunk to sys::menu::MenuManager::~MenuManager() */

void __thiscall sys::menu::MenuManager::~MenuManager(MenuManager *this)

{
  ~MenuManager(this + -4);
  return;
}



/* 0x0010e1e0 sys::menu::MenuManager::~MenuManager */

/* sys::menu::MenuManager::~MenuManager() */

MenuManager * __thiscall sys::menu::MenuManager::~MenuManager(MenuManager *this)

{
  ~MenuManager(this);
  operator_delete(this);
  return this;
}



/* 0x0010e1f4 sys::menu::MenuManager::~MenuManager */

/* non-virtual thunk to sys::menu::MenuManager::~MenuManager() */

void __thiscall sys::menu::MenuManager::~MenuManager(MenuManager *this)

{
  ~MenuManager(this + -4);
  return;
}



/* 0x0010e1fc sys::menu::MenuManager::CurrentState */

/* sys::menu::MenuManager::CurrentState() */

undefined4 __thiscall sys::menu::MenuManager::CurrentState(MenuManager *this)

{
  return *(undefined4 *)(this + 0x20);
}



/* 0x0010e200 sys::menu::MenuManager::Init */

/* sys::menu::MenuManager::Init() */

void sys::menu::MenuManager::Init(void)

{
  return;
}



/* 0x0010e204 sys::menu::MenuManager::MenuManager */

/* sys::menu::MenuManager::MenuManager() */

MenuManager * __thiscall sys::menu::MenuManager::MenuManager(MenuManager *this)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  MenuManager *pMVar4;
  MenuManager *pMVar5;
  undefined4 local_98;
  undefined4 local_94;
  code *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  code *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  code *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 local_5c;
  MenuManager *local_58;
  code *local_54;
  undefined4 local_50;
  MenuManager *local_4c;
  code *local_48;
  undefined4 local_44;
  MenuManager *local_40;
  code *local_3c;
  undefined4 local_38;
  MenuManager *local_34;
  code *local_30;
  undefined4 local_2c;
  
  pMVar4 = this + 0x28;
  pMVar5 = this + 0x24;
  *(undefined ***)this = &PTR_InitStatics_1_00237450;
  Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance = 0;
  Menu::Menu((Menu *)(this + 4),(Menu *)0x0);
  *(undefined ***)(this + 4) = &PTR__MenuManager_1_002374d4;
  *(undefined ***)this = &PTR_InitStatics_1_002374b8;
  *(MenuManager **)(this + 0x28) = pMVar4;
  *(MenuManager **)(this + 0x2c) = pMVar4;
  *(undefined ***)(this + 0x24) = &PTR__MsgListener_1_002352f0;
  this[0x30] = (MenuManager)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,pMVar4);
  local_8c = 0;
  local_90 = GotMsgTouchDown + 1;
  local_54 = GotMsgTouchDown + 1;
  local_30 = GotMsgTouchDown + 1;
  local_2c = 0;
  local_50 = 0;
  local_58 = this;
  MsgReceiver::AddGeneralListener
            (&local_98,iVar3,pMVar5,Msg<sys::msg::MsgTouchDown>::myid,&local_58,pvVar2,0);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_94;
  *(int *)((int)pvVar2 + 0x10) = iVar3;
  *(undefined4 *)((int)pvVar2 + 8) = local_98;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,pMVar4);
  local_7c = 0;
  local_80 = GotMsgTouchUp + 1;
  local_48 = GotMsgTouchUp + 1;
  local_30 = GotMsgTouchUp + 1;
  local_2c = 0;
  local_44 = 0;
  local_4c = this;
  MsgReceiver::AddGeneralListener
            (&local_88,iVar1 + 0x34,pMVar5,Msg<sys::msg::MsgTouchUp>::myid,&local_4c,pvVar2,0);
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_84;
  *(int *)((int)pvVar2 + 0x10) = iVar1 + 0x34;
  *(undefined4 *)((int)pvVar2 + 8) = local_88;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,pMVar4);
  local_6c = 0;
  local_70 = GotMsgTouchDrag + 1;
  local_3c = GotMsgTouchDrag + 1;
  local_30 = GotMsgTouchDrag + 1;
  local_2c = 0;
  local_38 = 0;
  local_40 = this;
  MsgReceiver::AddGeneralListener
            (&local_78,iVar3 + 0x34,pMVar5,Msg<sys::msg::MsgTouchDrag>::myid,&local_40,pvVar2,0);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_74;
  *(int *)((int)pvVar2 + 0x10) = iVar3 + 0x34;
  *(undefined4 *)((int)pvVar2 + 8) = local_78;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,pMVar4);
  local_5c = 0;
  local_60 = GotMsgUpdate + 1;
  local_2c = 0;
  local_30 = GotMsgUpdate + 1;
  local_34 = this;
  MsgReceiver::AddGeneralListener
            (&local_68,iVar1 + 0x34,pMVar5,Msg<sys::msg::MsgUpdate>::myid,&local_34,pvVar2,0);
  *(int *)((int)pvVar2 + 0x10) = iVar1 + 0x34;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_64;
  *(undefined4 *)((int)pvVar2 + 8) = local_68;
  return this;
}



/* 0x0010e480 sys::menu::MenuElement::move */

/* sys::menu::MenuElement::move(float, float) */

void __thiscall sys::menu::MenuElement::move(MenuElement *this,float param_1,float param_2)

{
  undefined4 in_r1;
  undefined4 in_r2;
  
  *(undefined4 *)(this + 0x84) = in_r1;
  *(undefined4 *)(this + 0x88) = in_r2;
  return;
}



/* 0x0010e48c sys::menu::MenuElement::setPosition */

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



/* 0x0010e4a4 sys::menu::MenuElement::SetColor */

/* sys::menu::MenuElement::SetColor(unsigned char, unsigned char, unsigned char, unsigned char) */

ulonglong sys::menu::MenuElement::SetColor(uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  return (ulonglong)CONCAT14(param_2,(uint)param_1);
}



/* 0x0010e4e8 sys::menu::MenuAESprite::GotMsgStartAEAnim */

/* sys::menu::MenuAESprite::GotMsgStartAEAnim(sys::msg::MsgStartAEAnim const&) */

void sys::menu::MenuAESprite::GotMsgStartAEAnim(MsgStartAEAnim *param_1)

{
  float fVar1;
  
  fVar1 = (float)(**(code **)(**(int **)(param_1 + 0x94) + 0x10))(*(int **)(param_1 + 0x94),1);
  gfx::AEAnim::setTime(fVar1);
  *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xa0) = 0x3f800000;
  param_1[0x98] = (MsgStartAEAnim)0x1;
  return;
}



/* 0x0010e6a4 sys::menu::MenuAESprite::tick */

/* sys::menu::MenuAESprite::tick(float) */

void __thiscall sys::menu::MenuAESprite::tick(MenuAESprite *this,float param_1)

{
  undefined1 auStack_2c [4];
  undefined **local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  MenuElement::tick(param_1);
  if ((this[0x98] == (MenuAESprite)0x0) ||
     (local_24 = gfx::AEAnim::playing(*(AEAnim **)(this + 0x94)), local_24 != 0)) {
    return;
  }
  local_28 = &PTR__MsgTimerFinished_1_00237530;
  FUN_001ebff0(&local_20,this + 0x60);
  FUN_001ec568(&local_1c,"MsgTimerFinished",auStack_2c);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x20),(MsgBase *)&local_28,Msg<sys::msg::MsgTimerFinished>::myid
            );
  local_28 = &PTR__MsgTimerFinished_1_00237530;
  FUN_001eb408(local_1c + -0xc,auStack_2c);
  FUN_001eb408(local_20 + -0xc,auStack_2c);
  this[0x98] = (MenuAESprite)0x0;
  return;
}



/* 0x0010e78c sys::menu::MenuElement::~MenuElement */

/* sys::menu::MenuElement::~MenuElement() */

MenuElement * __thiscall sys::menu::MenuElement::~MenuElement(MenuElement *this)

{
  MenuElement *pMVar1;
  MenuElement *pMVar2;
  MenuElement *pMVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  FUN_001eb408(*(int *)(this + 0x60) + -0xc,auStack_14);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  pMVar1 = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar2 = *(MenuElement **)pMVar1;
  if (*(MenuElement **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar3 = *(MenuElement **)pMVar2;
      operator_delete(pMVar2);
      if (pMVar3 == pMVar1) break;
      pMVar2 = pMVar3;
    }
  }
  return this;
}



/* 0x0010e820 sys::menu::MenuAESprite::MenuAESprite */

/* sys::menu::MenuAESprite::MenuAESprite(sys::menu::EntityMenu*, menuAESprite const&) */

MenuAESprite * __thiscall
sys::menu::MenuAESprite::MenuAESprite(MenuAESprite *this,EntityMenu *param_1,menuAESprite *param_2)

{
  AEAnim *this_00;
  int iVar1;
  void *pvVar2;
  float fVar3;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  code *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_48;
  undefined4 local_44;
  MenuAESprite *local_40;
  code *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 local_2c;
  
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 4));
  *(undefined4 *)(this + 0x94) = 0;
  this[0x98] = (MenuAESprite)0x0;
  *(undefined ***)this = &PTR__MenuAESprite_1_00237560;
  FUN_001ec568((string *)&local_64,*(undefined4 *)param_2,&local_40);
  this_00 = operator_new(0xc4);
  gfx::AEAnim::AEAnim(this_00,(string *)&local_64,true);
  iVar1 = *(int *)(this + 0x94);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x94))[1] == 0) {
      (**(code **)(**(int **)(this + 0x94) + 4))();
    }
  }
  *(AEAnim **)(this + 0x94) = this_00;
  if (this_00 != (AEAnim *)0x0) {
    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  }
  FUN_001eb408(local_64 + -0xc,&local_34);
  fVar3 = (float)(**(code **)(**(int **)(this + 0x94) + 8))
                           (*(int **)(this + 0x94),*(undefined4 *)(this + 0x74),
                            *(undefined4 *)(this + 0x78));
  gfx::AEAnim::setTime(fVar3);
  *(undefined4 *)(*(int *)(this + 0x94) + 0xa0) = 0;
  (**(code **)(**(int **)(this + 0x94) + 0x3c))
            (*(int **)(this + 0x94),*(undefined4 *)(param_2 + 0x1c));
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,this + 0x14);
  local_54 = 0;
  local_58 = GotMsgStartAEAnim + 1;
  local_3c = GotMsgStartAEAnim + 1;
  local_30 = GotMsgStartAEAnim + 1;
  local_2c = 0;
  local_38 = 0;
  local_40 = this;
  MsgReceiver::AddGeneralListener
            (&local_60,param_1 + 0x88,this + 0x10,Msg<sys::msg::MsgStartAEAnim>::myid,&local_40,
             pvVar2,0);
  *(EntityMenu **)((int)pvVar2 + 0x10) = param_1 + 0x88;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_5c;
  *(undefined4 *)((int)pvVar2 + 8) = local_60;
  iVar1 = *(int *)(this + 4);
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,iVar1 + 0x7c);
  local_44 = 0;
  local_48 = EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished> + 1;
  local_34 = *(undefined4 *)(this + 4);
  local_2c = 0;
  local_30 = EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished> + 1;
  MsgReceiver::AddGeneralListener
            (&local_50,this + 0x20,iVar1 + 0x78,Msg<sys::msg::MsgTimerFinished>::myid,&local_34,
             pvVar2,0);
  *(MenuAESprite **)((int)pvVar2 + 0x10) = this + 0x20;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_4c;
  *(undefined4 *)((int)pvVar2 + 8) = local_50;
  return this;
}



/* 0x0010ea18 sys::menu::MenuElement::~MenuElement */

/* sys::menu::MenuElement::~MenuElement() */

MenuElement * __thiscall sys::menu::MenuElement::~MenuElement(MenuElement *this)

{
  MenuElement *pMVar1;
  MenuElement *pMVar2;
  MenuElement *pMVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  FUN_001eb408(*(int *)(this + 0x60) + -0xc,auStack_14);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  pMVar1 = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar2 = *(MenuElement **)pMVar1;
  if (*(MenuElement **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar3 = *(MenuElement **)pMVar2;
      operator_delete(pMVar2);
      if (pMVar3 == pMVar1) break;
      pMVar2 = pMVar3;
    }
  }
  operator_delete(this);
  return this;
}



/* 0x0010eab0 sys::menu::MenuAESprite::~MenuAESprite */

/* sys::menu::MenuAESprite::~MenuAESprite() */

MenuAESprite * __thiscall sys::menu::MenuAESprite::~MenuAESprite(MenuAESprite *this)

{
  MenuAESprite *pMVar1;
  MenuAESprite *pMVar2;
  int iVar3;
  MenuAESprite *pMVar4;
  undefined1 auStack_14 [4];
  
  iVar3 = *(int *)(this + 0x94);
  *(undefined ***)this = &PTR__MenuAESprite_1_00237560;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    if ((*(int **)(this + 0x94))[1] == 0) {
      (**(code **)(**(int **)(this + 0x94) + 4))();
    }
    *(undefined4 *)(this + 0x94) = 0;
  }
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  FUN_001eb408(*(int *)(this + 0x60) + -0xc,auStack_14);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  pMVar1 = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar2 = *(MenuAESprite **)pMVar1;
  if (pMVar1 != *(MenuAESprite **)pMVar1) {
    while( true ) {
      pMVar4 = *(MenuAESprite **)pMVar2;
      operator_delete(pMVar2);
      if (pMVar1 == pMVar4) break;
      pMVar2 = pMVar4;
    }
  }
  return this;
}



/* 0x0010eb84 sys::menu::MenuAESprite::~MenuAESprite */

/* sys::menu::MenuAESprite::~MenuAESprite() */

MenuAESprite * __thiscall sys::menu::MenuAESprite::~MenuAESprite(MenuAESprite *this)

{
  ~MenuAESprite(this);
  operator_delete(this);
  return this;
}



/* 0x0010eb98 sys::menu::MenuSpriteElement::SetColor */

/* sys::menu::MenuSpriteElement::SetColor(unsigned char, unsigned char, unsigned char, unsigned
   char) */

void sys::menu::MenuSpriteElement::SetColor(uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  undefined1 in_stack_00000000;
  
  (**(code **)(**(int **)(param_1 + 0x94) + 0x14))
            (*(int **)(param_1 + 0x94),param_2,param_3,param_4,in_stack_00000000);
  return;
}



/* 0x0010ebb0 sys::menu::MenuButtonElement::buttonReady */

/* sys::menu::MenuButtonElement::buttonReady() */

undefined4 sys::menu::MenuButtonElement::buttonReady(void)

{
  return 1;
}



/* 0x0010ebb4 sys::menu::MenuButtonElement::setVisible */

/* sys::menu::MenuButtonElement::setVisible(bool) */

void sys::menu::MenuButtonElement::setVisible(bool param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if (*(int **)(uVar1 + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(uVar1 + 0x94) + 0x10))();
  }
  if (*(int **)(uVar1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(uVar1 + 0xb0) + 0xc))();
  }
  if (*(int **)(uVar1 + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(uVar1 + 0xb4) + 0xc))();
  }
  if (*(int **)(uVar1 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(uVar1 + 0xa4) + 0xc))();
  }
  if (*(int **)(uVar1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(uVar1 + 0xa8) + 0xc))();
  }
  if (*(int **)(uVar1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(uVar1 + 0xac) + 0xc))();
  }
  return;
}



/* 0x0010ec10 sys::menu::MenuButtonElement::withinButton */

/* sys::menu::MenuButtonElement::withinButton(math::TVector<float, 2> const&) */

bool __thiscall sys::menu::MenuButtonElement::withinButton(MenuButtonElement *this,TVector *param_1)

{
  if ((*(float *)(this + 0x74) <= *(float *)param_1) &&
     (*(float *)param_1 <=
      *(float *)(this + 0x74) + *(float *)(this + 0x8c) * *(float *)(this + 0x7c))) {
    if (*(float *)(this + 0x78) <= *(float *)(param_1 + 4)) {
      return *(float *)(param_1 + 4) <=
             *(float *)(this + 0x78) + *(float *)(this + 0x90) * *(float *)(this + 0x80);
    }
  }
  return false;
}



/* 0x0010ec6c sys::menu::MenuButtonElement::gotMsgPreTouch */

/* sys::menu::MenuButtonElement::gotMsgPreTouch(sys::msg::MsgPreTouch const&) */

void __thiscall
sys::menu::MenuButtonElement::gotMsgPreTouch(MenuButtonElement *this,MsgPreTouch *param_1)

{
  if (*(int *)(param_1 + 0x10) < *(int *)(this + 0xc0)) {
    *(int *)(this + 0xc0) = *(int *)(param_1 + 0x10);
  }
  else {
    *(int *)(this + 0xc0) = *(int *)(this + 0xc0);
  }
  return;
}



/* 0x0010ed80 sys::menu::MenuButtonElement::~MenuButtonElement */

/* sys::menu::MenuButtonElement::~MenuButtonElement() */

MenuButtonElement * __thiscall
sys::menu::MenuButtonElement::~MenuButtonElement(MenuButtonElement *this)

{
  undefined1 auStack_c [4];
  
  *(undefined ***)this = &PTR__MenuButtonElement_1_00237750;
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
  FUN_001eb408(*(int *)(this + 0xa0) + -0xc,auStack_c);
  MenuSpriteElement::~MenuSpriteElement((MenuSpriteElement *)this);
  return this;
}



/* 0x0010ee04 sys::menu::MenuButtonElement::~MenuButtonElement */

/* sys::menu::MenuButtonElement::~MenuButtonElement() */

MenuButtonElement * __thiscall
sys::menu::MenuButtonElement::~MenuButtonElement(MenuButtonElement *this)

{
  ~MenuButtonElement(this);
  operator_delete(this);
  return this;
}



/* 0x0010ee18 sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement */

/* sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement() */

MenuFlameButtonElement * __thiscall
sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement(MenuFlameButtonElement *this)

{
  *(undefined ***)this = &PTR__MenuFlameButtonElement_1_002376f8;
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



/* 0x0010ee34 sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement */

/* sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement() */

MenuFlameButtonElement * __thiscall
sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement(MenuFlameButtonElement *this)

{
  *(undefined ***)this = &PTR__MenuFlameButtonElement_1_002376f8;
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  operator_delete(this);
  return this;
}



/* 0x0010ee58 sys::menu::MenuButtonElement::undoDown */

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
      MVar3 = this[0xd6];
      pcVar6 = *(code **)(*piVar4 + 0x14);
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
  if (*(int *)(this + 0xb4) != 0) {
    MenuResizableBox::showButtonUp();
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



/* 0x0010ef30 sys::menu::MenuButtonElement::tick */

/* sys::menu::MenuButtonElement::tick(float) */

void __thiscall sys::menu::MenuButtonElement::tick(MenuButtonElement *this,float param_1)

{
  int iVar1;
  
  if (this[0x98] != (MenuButtonElement)0x0) {
    gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x94),param_1);
  }
  if (*(int *)(this + 0xc0) < 0) {
    return;
  }
  if (((*(int *)(this + 0xc0) == *(int *)(this + 8)) &&
      (iVar1 = (**(code **)(*(int *)this + 0x34))(this), iVar1 != 0)) &&
     (this[0x9a] != (MenuButtonElement)0x0)) {
    (**(code **)(*(int *)this + 0x30))(this);
  }
  *(undefined4 *)(this + 0xc0) = 0x7fffffff;
  this[0x9a] = (MenuButtonElement)0x0;
  return;
}



/* 0x0010ef84 sys::menu::MenuButtonElement::gotMsgTouchDown */

/* sys::menu::MenuButtonElement::gotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall
sys::menu::MenuButtonElement::gotMsgTouchDown(MenuButtonElement *this,MsgTouchDown *param_1)

{
  MenuButtonElement MVar1;
  MenuButtonElement MVar2;
  MenuButtonElement MVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_2c = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  local_30 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  iVar4 = (**(code **)(*(int *)this + 0x2c))(this,&local_30);
  if ((iVar4 != 0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
    this[0x99] = (MenuButtonElement)0x1;
    *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 0xc);
    if (*(int **)(this + 0xa4) == (int *)0x0) {
      if (this[0x9b] != (MenuButtonElement)0x0) {
        if (this[0xda] == (MenuButtonElement)0x0) {
          this[0xda] = (MenuButtonElement)0x1;
          uVar9 = (**(code **)(**(int **)(this + 0x94) + 0x18))();
          uVar8 = (**(code **)(**(int **)(this + 0x94) + 0x1c))();
          uVar7 = (**(code **)(**(int **)(this + 0x94) + 0x20))();
          this[0xd4] = SUB41(uVar9,0);
          this[0xd5] = SUB41(uVar8,0);
          this[0xd6] = SUB41(uVar7,0);
          if (*(int *)(this + 0xb0) != 0) {
            MVar1 = (MenuButtonElement)
                    (**(code **)(**(int **)(*(int *)(this + 0xb0) + 0xa0) + 0x18))();
            MVar2 = (MenuButtonElement)
                    (**(code **)(**(int **)(*(int *)(this + 0xb0) + 0xa0) + 0x1c))();
            MVar3 = (MenuButtonElement)
                    (**(code **)(**(int **)(*(int *)(this + 0xb0) + 0xa0) + 0x20))();
            uVar9 = (uint)(byte)this[0xd4];
            uVar8 = (uint)(byte)this[0xd5];
            uVar7 = (uint)(byte)this[0xd6];
            this[0xd7] = MVar1;
            this[0xd8] = MVar2;
            this[0xd9] = MVar3;
          }
        }
        else {
          uVar9 = (uint)(byte)this[0xd4];
          uVar8 = (uint)(byte)this[0xd5];
          uVar7 = (uint)(byte)this[0xd6];
        }
        piVar5 = *(int **)(this + 0x94);
        pcVar10 = *(code **)(*piVar5 + 0x14);
        uVar6 = (**(code **)(*piVar5 + 0x24))(piVar5);
        fVar12 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        (*pcVar10)(piVar5,(int)(fVar11 * 0.75) & 0xff,(int)(fVar12 * 0.75) & 0xff,
                   (int)(fVar13 * 0.75) & 0xff,uVar6);
        piVar5 = *(int **)(this + 0xb0);
        if (piVar5 != (int *)0x0) {
          fVar12 = (float)VectorSignedToFloat((uint)(byte)this[0xd7],(byte)(in_fpscr >> 0x16) & 3);
          pcVar10 = *(code **)(*piVar5 + 0x1c);
          fVar13 = (float)VectorSignedToFloat((uint)(byte)this[0xd8],(byte)(in_fpscr >> 0x16) & 3);
          fVar11 = (float)VectorSignedToFloat((uint)(byte)this[0xd9],(byte)(in_fpscr >> 0x16) & 3);
          uVar6 = (**(code **)(*(int *)piVar5[0x28] + 0x24))();
          (*pcVar10)(piVar5,(int)(fVar12 * 0.75) & 0xff,(int)(fVar13 * 0.75) & 0xff,
                     (int)(fVar11 * 0.75) & 0xff,uVar6);
        }
      }
    }
    else {
      (**(code **)(**(int **)(this + 0xa4) + 0xc))();
      (**(code **)(*(int *)this + 0xc))(this,0);
    }
    if (*(int *)(this + 0xb4) != 0) {
      MenuResizableBox::showButtonDown();
    }
    piVar5 = *(int **)(this + 0xac);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc))(piVar5,1);
      (**(code **)(**(int **)(this + 0xa8) + 0xc))(*(int **)(this + 0xa8),0);
    }
  }
  return;
}



/* 0x0010f5c8 sys::menu::MenuButtonElement::gotMsgTouchUp */

/* sys::menu::MenuButtonElement::gotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void __thiscall
sys::menu::MenuButtonElement::gotMsgTouchUp(MenuButtonElement *this,MsgTouchUp *param_1)

{
  MenuButtonElement MVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_3c [4];
  undefined **local_38;
  uint local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  
  MVar1 = this[0x9c];
  if ((byte)MVar1 == 0) {
    if ((this[0xc] == (MenuButtonElement)0x0) || (this[0x99] == (MenuButtonElement)0x0))
    goto LAB_0011f5e8;
    local_34 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    local_38 = (undefined **)
               VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = (**(code **)(*(int *)this + 0x2c))(this,(MsgBase *)&local_38);
    if ((iVar2 == 0) || (iVar2 = *(int *)(this + 4), *(char *)(iVar2 + 6) == '\0'))
    goto LAB_0011f5e8;
    this[0x9a] = (MenuButtonElement)0x1;
    uVar3 = *(undefined4 *)(this + 8);
    local_38 = &PTR__MsgPreTouch_1_002376d8;
    local_34 = (uint)(byte)MVar1;
    FUN_001ebff0(&local_30,this + 0x60);
    FUN_001ec568(&local_2c,"MsgPreTouch",auStack_3c);
    local_28 = uVar3;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar2 + 0x88),(MsgBase *)&local_38,Msg<sys::msg::MsgPreTouch>::myid);
  }
  else {
    if ((this[0xc] == (MenuButtonElement)0x0) || (this[0x99] == (MenuButtonElement)0x0))
    goto LAB_0011f5e8;
    local_34 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    local_38 = (undefined **)
               VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = (**(code **)(*(int *)this + 0x2c))(this,(MsgBase *)&local_38);
    if ((iVar2 == 0) || (*(char *)(*(int *)(this + 4) + 6) == '\0')) goto LAB_0011f5e8;
    iVar2 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar2 != 3) {
      fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0xb8),(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0xbc),(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3
                                        );
      if (15.0 <= SQRT((fVar4 - fVar6) * (fVar4 - fVar6) + (fVar5 - fVar7) * (fVar5 - fVar7)))
      goto LAB_0011f5e8;
    }
    this[0x9a] = (MenuButtonElement)0x1;
    local_34 = 0;
    iVar2 = *(int *)(this + 4);
    uVar3 = *(undefined4 *)(this + 8);
    local_38 = &PTR__MsgPreTouch_1_002376d8;
    FUN_001ebff0(&local_30,this + 0x60);
    FUN_001ec568(&local_2c,"MsgPreTouch",auStack_3c);
    local_28 = uVar3;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar2 + 0x88),(MsgBase *)&local_38,Msg<sys::msg::MsgPreTouch>::myid);
  }
  local_38 = &PTR__MsgPreTouch_1_002376d8;
  FUN_001eb408(local_2c + -0xc,auStack_3c);
  FUN_001eb408(local_30 + -0xc,auStack_3c);
LAB_0011f5e8:
  (**(code **)(*(int *)this + 0x38))(this);
  return;
}



/* 0x0010f850 sys::menu::MenuButtonElement::doTouchUp */

/* sys::menu::MenuButtonElement::doTouchUp() */

void sys::menu::MenuButtonElement::doTouchUp(void)

{
  int in_r0;
  int iVar1;
  code *pcVar2;
  int iVar3;
  MsgReceiver *pMVar4;
  int iVar5;
  float in_s0;
  undefined1 auStack_40 [4];
  undefined **local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(int *)(*(char **)(in_r0 + 0xa0) + -0xc) != 0) {
    audio::Sound::Play(*(char **)(in_r0 + 0xa0),in_s0);
  }
  iVar3 = in_r0 + 0x60;
  local_38 = 0;
  local_3c = &PTR__MsgButtonPressed_1_002365f8;
  FUN_001ebff0(&local_34,iVar3);
  FUN_001ec568(&local_30,"MsgButtonPressed",auStack_40);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(in_r0 + 0x20),(MsgBase *)&local_3c,
             Msg<sys::msg::MsgButtonPressed>::myid);
  local_3c = &PTR__MsgButtonPressed_1_002365f8;
  FUN_001eb408(local_30 + -0xc,auStack_40);
  FUN_001eb408(local_34 + -0xc,auStack_40);
  local_38 = 0;
  local_3c = &PTR__MsgButtonPressedGlobal_1_00237618;
  pMVar4 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  FUN_001ebff0(&local_34,iVar3);
  FUN_001ec568(&local_30,"MsgButtonPressed",auStack_40);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(pMVar4,(MsgBase *)&local_3c,Msg<sys::msg::MsgButtonPressedGlobal>::myid);
  local_3c = &PTR__MsgButtonPressedGlobal_1_00237618;
  FUN_001eb408(local_30 + -0xc,auStack_40);
  FUN_001eb408(local_34 + -0xc,auStack_40);
  iVar1 = FUN_001eb22c(iVar3,"SPECIALHACK_potd_ad_img");
  if (iVar1 == 0) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_ +
            HACK_lastused_potd_ad_index * 0x10;
    if (*(int *)(*(int *)(iVar1 + 8) + -0xc) != 0) {
      iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
      pcVar2 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x28);
      if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
        iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar1 != 0) {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       PersistentData::~PersistentData + 1,&DAT_0023c000);
        }
        iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_ +
                HACK_lastused_potd_ad_index * 0x10;
      }
      (*pcVar2)(iVar5,iVar1 + 8);
    }
  }
  local_38 = FUN_001eb22c(iVar3,"SPECIALHACK_potd_goforward");
  if (local_38 == 0) {
    pMVar4 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
    local_34 = HACK_lastused_potd_ad_index;
    local_3c = &PTR__MsgLoadLevel_1_00236678;
    local_30._2_2_ = local_30._2_2_ & 0xff00;
    local_30 = CONCAT22(local_30._2_2_,0x100);
    local_2c = 0;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(pMVar4,(MsgBase *)&local_3c,Msg<sys::msg::MsgLoadLevel>::myid);
  }
  return;
}



/* 0x0010fb70 sys::menu::MenuButtonElement::gotMsgTouchDrag */

/* sys::menu::MenuButtonElement::gotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall
sys::menu::MenuButtonElement::gotMsgTouchDrag(MenuButtonElement *this,MsgTouchDrag *param_1)

{
  int iVar1;
  MsgReceiver *pMVar2;
  uint in_fpscr;
  undefined1 auStack_34 [4];
  undefined **local_30;
  uint local_2c;
  int local_28;
  int local_24 [2];
  
  local_2c = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  local_30 = (undefined **)
             VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = (**(code **)(*(int *)this + 0x2c))(this,(MsgBase *)&local_30);
  if ((iVar1 == 0) || (*(char *)(*(int *)(this + 4) + 6) == '\0')) {
    if (this[0xc4] != (MenuButtonElement)0x0) {
      local_2c = 0;
      local_30 = &PTR__MsgButtonOnExitGlobal_1_00237698;
      pMVar2 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      FUN_001ebff0(&local_28,this + 0x60);
      FUN_001ec568(local_24,"MsgButtonOnExit",auStack_34);
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                (pMVar2,(MsgBase *)&local_30,Msg<sys::msg::MsgButtonOnExitGlobal>::myid);
      local_30 = &PTR__MsgButtonOnExitGlobal_1_00237698;
      FUN_001eb408(local_24[0] + -0xc,auStack_34);
      FUN_001eb408(local_28 + -0xc,auStack_34);
      this[0xc4] = (MenuButtonElement)0x0;
      if (this[0x99] != (MenuButtonElement)0x0) {
        (**(code **)(*(int *)this + 0x38))(this);
      }
    }
  }
  else {
    local_2c = (uint)(byte)this[0xc4];
    if (local_2c == 0) {
      local_30 = &PTR__MsgButtonOnEnterGlobal_1_00237658;
      pMVar2 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      FUN_001ebff0(&local_28,this + 0x60);
      FUN_001ec568(local_24,"MsgButtonOnEnter",auStack_34);
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                (pMVar2,(MsgBase *)&local_30,Msg<sys::msg::MsgButtonOnEnterGlobal>::myid);
      local_30 = &PTR__MsgButtonOnEnterGlobal_1_00237658;
      FUN_001eb408(local_24[0] + -0xc,auStack_34);
      FUN_001eb408(local_28 + -0xc,auStack_34);
      this[0xc4] = (MenuButtonElement)0x1;
      return;
    }
  }
  return;
}



/* 0x0010fd00 sys::menu::MenuButtonElement::playAnim */

/* sys::menu::MenuButtonElement::playAnim(char const*) */

void __thiscall sys::menu::MenuButtonElement::playAnim(MenuButtonElement *this,char *param_1)

{
  if (*(int *)(this + 0x94) == 0) {
    return;
  }
  MenuSpriteElement::playAnim((MenuSpriteElement *)this,param_1);
  return;
}



/* 0x0010fd0c sys::menu::MenuFlameButtonElement::updateFlameText */

/* sys::menu::MenuFlameButtonElement::updateFlameText() */

void __thiscall sys::menu::MenuFlameButtonElement::updateFlameText(MenuFlameButtonElement *this)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined *local_1c [2];
  
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar3 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  pcVar2 = "FLAME_HIGH";
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ == 1) {
    pcVar2 = "FLAME_LOW";
  }
  local_1c[0] = &DAT_002429fc;
  pcVar2 = (char *)localization::LocalizationManager::getText
                             (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                              _instance,pcVar2);
  GameUtils::utf8TOwstring(pcVar2,(wstring *)local_1c);
  MenuTextElement::writeText(*(wstring **)(this + 0xb0));
  if ((undefined4 *)(local_1c[0] + -0xc) != &DAT_002429f0) {
    piVar4 = (int *)(local_1c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_1c[0] + -0xc);
    }
  }
  return;
}



/* 0x0010fdf4 sys::menu::MenuFlameButtonElement::gotMsgSwitchFlameSize */

/* sys::menu::MenuFlameButtonElement::gotMsgSwitchFlameSize(sys::msg::MsgSwitchFlameSize const&) */

void sys::menu::MenuFlameButtonElement::gotMsgSwitchFlameSize(MsgSwitchFlameSize *param_1)

{
  int iVar1;
  int iVar2;
  
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f < 0) {
    iVar2 = (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ + 1) % 2;
  }
  else {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    iVar2 = (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ + 1) % 2;
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
  }
  HGE::HGEParticleSystem::emissionRate_ = 0x3ecccccd;
  if (iVar2 != 1) {
    HGE::HGEParticleSystem::emissionRate_ = 0x3f800000;
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ = iVar2;
  PersistentData::save
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  updateFlameText((MenuFlameButtonElement *)param_1);
  return;
}



/* 0x0010fedc sys::menu::MenuButtonElement::MenuButtonElement */

/* sys::menu::MenuButtonElement::MenuButtonElement(sys::menu::EntityMenu*, menuButton const&) */

MenuButtonElement * __thiscall
sys::menu::MenuButtonElement::MenuButtonElement
          (MenuButtonElement *this,EntityMenu *param_1,menuButton *param_2)

{
  int iVar1;
  void *pvVar2;
  MenuSpriteElement *pMVar3;
  MenuResizableBox *this_00;
  MenuTextElement *this_01;
  menuSprite *pmVar4;
  menuText *pmVar5;
  MenuButtonElement *pMVar6;
  MenuButtonElement *pMVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 uVar9;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  code *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  code *local_6c;
  undefined4 local_68;
  MenuButtonElement *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  MenuButtonElement *local_58;
  undefined4 local_54;
  undefined4 local_50;
  MenuButtonElement *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  MenuButtonElement *local_40;
  code *local_3c;
  undefined4 local_38;
  EntityMenu *local_34;
  code *local_30;
  undefined4 local_2c;
  
  MenuSpriteElement::MenuSpriteElement((MenuSpriteElement *)this,param_1,*(menuSprite **)param_2);
  this[0x99] = (MenuButtonElement)0x0;
  this[0x9a] = (MenuButtonElement)0x0;
  *(undefined ***)this = &PTR__MenuButtonElement_1_00237750;
  this[0x9b] = (MenuButtonElement)(*(int *)(param_2 + 0xc0) != 0);
  this[0x9c] = (MenuButtonElement)(*(int *)(param_2 + 0xc4) != 0);
  FUN_001ebff0(this + 0xa0,param_2 + 0xbc);
  this[0xd4] = (MenuButtonElement)0xff;
  this[0xd5] = (MenuButtonElement)0xff;
  pMVar6 = this + 0x10;
  this[0xd6] = (MenuButtonElement)0xff;
  pMVar7 = this + 0x14;
  this[0xd7] = (MenuButtonElement)0xff;
  this[0xd8] = (MenuButtonElement)0xff;
  this[0xd9] = (MenuButtonElement)0xff;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xda] = (MenuButtonElement)0x0;
  *(undefined4 *)(this + 0xc0) = 0x7fffffff;
  iVar8 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,pMVar7);
  local_ac = 0x20;
  local_a8 = 1;
  local_60 = 0x20;
  local_30 = (code *)0x20;
  local_2c = 1;
  local_5c = 1;
  local_64 = this;
  MsgReceiver::AddGeneralListener
            (&local_b4,iVar8,pMVar6,Msg<sys::msg::MsgTouchDown>::myid,&local_64,pvVar2,0);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(int *)((int)pvVar2 + 0x10) = iVar8;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_b0;
  *(undefined4 *)((int)pvVar2 + 8) = local_b4;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,pMVar7);
  local_9c = 0x24;
  local_98 = 1;
  local_54 = 0x24;
  local_30 = (code *)0x24;
  local_2c = 1;
  local_50 = 1;
  local_58 = this;
  MsgReceiver::AddGeneralListener
            (&local_a4,iVar1 + 0x34,pMVar6,Msg<sys::msg::MsgTouchUp>::myid,&local_58,pvVar2,0);
  iVar8 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(int *)((int)pvVar2 + 0x10) = iVar1 + 0x34;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_a0;
  *(undefined4 *)((int)pvVar2 + 8) = local_a4;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,pMVar7);
  local_8c = 0x28;
  local_88 = 1;
  local_48 = 0x28;
  local_30 = (code *)0x28;
  local_2c = 1;
  local_44 = 1;
  local_4c = this;
  MsgReceiver::AddGeneralListener
            (&local_94,iVar8 + 0x34,pMVar6,Msg<sys::msg::MsgTouchDrag>::myid,&local_4c,pvVar2,0);
  *(int *)((int)pvVar2 + 0x10) = iVar8 + 0x34;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_90;
  *(undefined4 *)((int)pvVar2 + 8) = local_94;
  iVar8 = *(int *)(this + 4);
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,pMVar7);
  local_78 = 0;
  local_7c = gotMsgPreTouch + 1;
  local_3c = gotMsgPreTouch + 1;
  local_30 = gotMsgPreTouch + 1;
  local_2c = 0;
  local_38 = 0;
  local_40 = this;
  MsgReceiver::AddGeneralListener
            (&local_84,iVar8 + 0x88,pMVar6,Msg<sys::msg::MsgPreTouch>::myid,&local_40,pvVar2,0);
  *(int *)((int)pvVar2 + 0x10) = iVar8 + 0x88;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_80;
  *(undefined4 *)((int)pvVar2 + 8) = local_84;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,param_1 + 0x7c);
  local_68 = 0;
  local_6c = EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed> + 1;
  local_2c = 0;
  local_30 = EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed> + 1;
  local_34 = param_1;
  MsgReceiver::AddGeneralListener
            (&local_74,this + 0x20,param_1 + 0x78,Msg<sys::msg::MsgButtonPressed>::myid,&local_34,
             pvVar2,0);
  *(MenuButtonElement **)((int)pvVar2 + 0x10) = this + 0x20;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_70;
  *(undefined4 *)((int)pvVar2 + 8) = local_74;
  iVar8 = *(int *)param_2;
  if (1 < (uint)((*(int *)(param_2 + 4) - iVar8 >> 2) * 0x3cf3cf3d)) {
    pMVar3 = operator_new(0x9c);
    MenuSpriteElement::MenuSpriteElement(pMVar3,param_1,(menuSprite *)(iVar8 + 0x54));
    *(MenuSpriteElement **)(this + 0xa4) = pMVar3;
    (**(code **)(*(int *)pMVar3 + 0xc))(pMVar3,0);
  }
  if ((*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc) >> 4) * -0x33333333 == 0)
  goto LAB_00120220;
  iVar8 = localization::LocalizationManager::systemLanguage();
  if (iVar8 == 1) {
    pmVar5 = *(menuText **)(param_2 + 0x18);
    if ((*(int *)(param_2 + 0x1c) - (int)pmVar5 >> 4) * -0x33333333 == 0) goto LAB_00120386;
    this_01 = operator_new(0xb4);
    MenuTextElement::MenuTextElement(this_01,param_1,pmVar5);
  }
  else if (iVar8 == 3) {
    pmVar5 = *(menuText **)(param_2 + 0x24);
    if ((*(int *)(param_2 + 0x28) - (int)pmVar5 >> 4) * -0x33333333 == 0) goto LAB_00120386;
    this_01 = operator_new(0xb4);
    MenuTextElement::MenuTextElement(this_01,param_1,pmVar5);
  }
  else if (iVar8 == 2) {
    pmVar5 = *(menuText **)(param_2 + 0x30);
    if ((*(int *)(param_2 + 0x34) - (int)pmVar5 >> 4) * -0x33333333 == 0) goto LAB_00120386;
    this_01 = operator_new(0xb4);
    MenuTextElement::MenuTextElement(this_01,param_1,pmVar5);
  }
  else if (iVar8 == 4) {
    pmVar5 = *(menuText **)(param_2 + 0x3c);
    if ((*(int *)(param_2 + 0x40) - (int)pmVar5 >> 4) * -0x33333333 == 0) goto LAB_00120386;
    this_01 = operator_new(0xb4);
    MenuTextElement::MenuTextElement(this_01,param_1,pmVar5);
  }
  else if (iVar8 == 6) {
    pmVar5 = *(menuText **)(param_2 + 0x48);
    if ((*(int *)(param_2 + 0x4c) - (int)pmVar5 >> 4) * -0x33333333 == 0) goto LAB_00120386;
    this_01 = operator_new(0xb4);
    MenuTextElement::MenuTextElement(this_01,param_1,pmVar5);
  }
  else if ((iVar8 == 5) &&
          (pmVar5 = *(menuText **)(param_2 + 0x54),
          (*(int *)(param_2 + 0x58) - (int)pmVar5 >> 4) * -0x33333333 != 0)) {
    this_01 = operator_new(0xb4);
    MenuTextElement::MenuTextElement(this_01,param_1,pmVar5);
  }
  else {
LAB_00120386:
    pmVar5 = *(menuText **)(param_2 + 0xc);
    this_01 = operator_new(0xb4);
    MenuTextElement::MenuTextElement(this_01,param_1,pmVar5);
  }
  *(MenuTextElement **)(this + 0xb0) = this_01;
LAB_00120220:
  if (*(int *)(*(int *)(param_2 + 100) + -0xc) != 0) {
    this_00 = operator_new(0x104);
    MenuResizableBox::MenuResizableBox
              (this_00,param_1,(menuResizableBox *)(param_2 + 0x60),
               *(MenuTextElement **)(this + 0xb0));
    *(MenuResizableBox **)(this + 0xb4) = this_00;
  }
  pmVar4 = *(menuSprite **)(param_2 + 0xb0);
  if ((*(int *)(param_2 + 0xb4) - (int)pmVar4 >> 2) * 0x3cf3cf3d != 0) {
    pMVar3 = operator_new(0x9c);
    MenuSpriteElement::MenuSpriteElement(pMVar3,param_1,pmVar4);
    *(MenuSpriteElement **)(this + 0xa8) = pMVar3;
    iVar8 = *(int *)(param_2 + 0xb0);
    if (1 < (uint)((*(int *)(param_2 + 0xb4) - iVar8 >> 2) * 0x3cf3cf3d)) {
      pMVar3 = operator_new(0x9c);
      MenuSpriteElement::MenuSpriteElement(pMVar3,param_1,(menuSprite *)(iVar8 + 0x54));
      *(MenuSpriteElement **)(this + 0xac) = pMVar3;
      (**(code **)(*(int *)pMVar3 + 0xc))(pMVar3,0);
    }
  }
  if ((*(short *)(param_2 + 0xcc) != 0) && (*(short *)(param_2 + 0xce) != 0)) {
    uVar9 = VectorSignedToFloat((int)*(short *)(param_2 + 200),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(this + 0x74) = uVar9;
    uVar9 = VectorSignedToFloat((int)*(short *)(param_2 + 0xca),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(this + 0x78) = uVar9;
    uVar9 = VectorSignedToFloat((int)*(short *)(param_2 + 0xcc),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(this + 0x7c) = uVar9;
    uVar9 = VectorSignedToFloat((int)*(short *)(param_2 + 0xce),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(this + 0x80) = uVar9;
  }
  this[0xd4] = (MenuButtonElement)0xff;
  this[0xd5] = (MenuButtonElement)0xff;
  this[0xd6] = (MenuButtonElement)0xff;
  this[0xd7] = (MenuButtonElement)0xff;
  this[0xd8] = (MenuButtonElement)0xff;
  this[0xd9] = (MenuButtonElement)0xff;
  return this;
}



/* 0x001104bc sys::menu::MenuFlameButtonElement::MenuFlameButtonElement */

/* sys::menu::MenuFlameButtonElement::MenuFlameButtonElement(sys::menu::EntityMenu*, menuFlameButton
   const&) */

MenuFlameButtonElement * __thiscall
sys::menu::MenuFlameButtonElement::MenuFlameButtonElement
          (MenuFlameButtonElement *this,EntityMenu *param_1,menuFlameButton *param_2)

{
  void *pvVar1;
  undefined4 local_34;
  undefined4 local_30;
  code *local_2c;
  undefined4 local_28;
  MenuFlameButtonElement *local_24;
  code *local_20;
  undefined4 uStack_1c;
  
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined ***)this = &PTR__MenuFlameButtonElement_1_002376f8;
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,this + 0x14);
  local_2c = gotMsgSwitchFlameSize + 1;
  local_28 = 0;
  uStack_1c = 0;
  local_20 = gotMsgSwitchFlameSize + 1;
  local_24 = this;
  MsgReceiver::AddGeneralListener
            (&local_34,param_1 + 0x88,this + 0x10,Msg<sys::msg::MsgSwitchFlameSize>::myid,&local_24,
             pvVar1,0);
  *(EntityMenu **)((int)pvVar1 + 0x10) = param_1 + 0x88;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_30;
  *(undefined4 *)((int)pvVar1 + 8) = local_34;
  updateFlameText(this);
  return this;
}



/* 0x00110594 sys::menu::MenuCheckBox::~MenuCheckBox */

/* sys::menu::MenuCheckBox::~MenuCheckBox() */

MenuCheckBox * __thiscall sys::menu::MenuCheckBox::~MenuCheckBox(MenuCheckBox *this)

{
  undefined1 auStack_c [4];
  
  *(undefined ***)this = &PTR__MenuCheckBox_1_002377a8;
  if (*(int **)(this + 0xe4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xe4) + 4))();
  }
  if (*(int **)(this + 0xe8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xe8) + 4))();
  }
  FUN_001eb408(*(int *)(this + 0xe0) + -0xc,auStack_c);
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



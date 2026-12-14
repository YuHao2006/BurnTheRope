/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00101870 sys::menu::EntityMenu::CreateMsgIgnoreInput */

/* sys::menu::EntityMenu::CreateMsgIgnoreInput(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgIgnoreInput(string *param_1,string *param_2)

{
  param_1[6] = (string)0x0;
  return;
}



/* 0x00101880 sys::menu::EntityMenu::CreateMsgRestoreInput */

/* sys::menu::EntityMenu::CreateMsgRestoreInput(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgRestoreInput(string *param_1,string *param_2)

{
  param_1[6] = (string)0x1;
  return;
}



/* 0x00101890 sys::menu::EntityMenu::GotMsgExitGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgExitGame(sys::msg::MsgExitGame const&) */

void sys::menu::EntityMenu::GotMsgExitGame(MsgExitGame *param_1)

{
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb0))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  return;
}



/* 0x001018c0 sys::menu::EntityMenu::GotMsgPopupTextResult */

/* sys::menu::EntityMenu::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

void sys::menu::EntityMenu::GotMsgPopupTextResult(MsgPopupTextResult *param_1)

{
  return;
}



/* 0x001018d0 sys::menu::EntityMenu::CreateMsgPopupJunk */

/* sys::menu::EntityMenu::CreateMsgPopupJunk(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgPopupJunk(string *param_1,string *param_2)

{
  return;
}



/* 0x001018e0 sys::menu::EntityMenu::GotMsgShowMusicLibrary */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgShowMusicLibrary(sys::msg::MsgShowMusicLibrary const&) */

void sys::menu::EntityMenu::GotMsgShowMusicLibrary(MsgShowMusicLibrary *param_1)

{
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x20))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  return;
}



/* 0x00101910 sys::menu::EntityMenu::GotMsgGetFullVersion */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgGetFullVersion(sys::msg::MsgGetFullVersion const&) */

void sys::menu::EntityMenu::GotMsgGetFullVersion(MsgGetFullVersion *param_1)

{
  (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 200))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  return;
}



/* 0x00101940 sys::menu::EntityMenu::GotMsgInputButtonDown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgInputButtonDown(sys::msg::MsgInputButtonDown const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgInputButtonDown(EntityMenu *this,MsgInputButtonDown *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 - 800U < 0xd) {
    uVar2 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                      (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    *(undefined4 *)(this + iVar1 * 4 + -0xc3c) = uVar2;
  }
  return;
}



/* 0x00104730 sys::menu::EntityMenu::GotMsgShowMoreGames */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgShowMoreGames(sys::msg::MsgShowMoreGames const&) */

void sys::menu::EntityMenu::GotMsgShowMoreGames(MsgShowMoreGames *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x114739;
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
  pcVar2 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x28);
  FUN_002a5b70(local_20,"http://www.bbbarcade.com/iphone/",&local_22);
                    /* try { // try from 00114779 to 0011477a has its CatchHandler @ 0011479b */
  (*pcVar2)(iVar1,local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return;
}



/* 0x00104c30 sys::menu::EntityMenu::GotMsgGoToPOTD_Level_Or_Ad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgGoToPOTD_Level_Or_Ad(sys::msg::MsgGoToPOTD_Level_Or_Ad const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgGoToPOTD_Level_Or_Ad(EntityMenu *this,MsgGoToPOTD_Level_Or_Ad *param_1)

{
  int iVar1;
  undefined **local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0x114c37;
  local_18 = *(undefined4 *)(param_1 + 0x10);
  local_1c = 0;
  local_20 = &PTR__MsgLoadLevel_0033e170;
  local_14 = 0;
  local_13 = 1;
  local_12 = 0;
  local_10 = 0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_20,Msg<sys::msg::MsgLoadLevel>::myid);
  return;
}



/* 0x00104cb0 sys::menu::EntityMenu::CreateMsgShowLeaderboard */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowLeaderboard(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowLeaderboard(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0x114cb7;
  local_10 = 0;
  local_14 = &PTR__MsgShowLeaderboard_0033e1f0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,
             Msg<sys::msg::MsgShowLeaderboard>::myid);
  return;
}



/* 0x00104d10 sys::menu::EntityMenu::CreateMsgGoToPOTDMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgGoToPOTDMenu(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgGoToPOTDMenu(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0x114d17;
  local_10 = 0;
  local_14 = &PTR__MsgGoToPOTDMenu_0033e230;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,Msg<sys::msg::MsgGoToPOTDMenu>::myid
            );
  return;
}



/* 0x00104d70 sys::menu::EntityMenu::CreateMsgShowBuyPOTD */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowBuyPOTD(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowBuyPOTD(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0x114d77;
  local_10 = 0;
  local_14 = &PTR__MsgShowBuyPOTD_0033e2f0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,Msg<sys::msg::MsgShowBuyPOTD>::myid)
  ;
  return;
}



/* 0x00104dd0 sys::menu::EntityMenu::CreateMsgShowBuyAds */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowBuyAds(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowBuyAds(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0x114dd7;
  local_10 = 0;
  local_14 = &PTR__MsgShowBuyAds_0033e330;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,Msg<sys::msg::MsgShowBuyAds>::myid);
  return;
}



/* 0x00104e30 sys::menu::EntityMenu::CreateMsgShowPapayaBanner */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowPapayaBanner(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowPapayaBanner(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0x114e37;
  local_10 = 0;
  local_14 = &PTR__MsgShowPapayaBanner_0033e3b0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,
             Msg<sys::msg::MsgShowPapayaBanner>::myid);
  return;
}



/* 0x00104e90 sys::menu::EntityMenu::CreateMsgHidePapayaBanner */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgHidePapayaBanner(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgHidePapayaBanner(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0x114e97;
  local_10 = 0;
  local_14 = &PTR__MsgHidePapayaBanner_0033e3f0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,
             Msg<sys::msg::MsgHidePapayaBanner>::myid);
  return;
}



/* 0x00104ef0 sys::menu::EntityMenu::CreateMsgShowAchievements */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowAchievements(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowAchievements(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0x114ef7;
  local_10 = 0;
  local_14 = &PTR__MsgShowAchievements_0033e370;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,
             Msg<sys::msg::MsgShowAchievements>::myid);
  return;
}



/* 0x00104f50 sys::menu::EntityMenu::CreateMsgShowPapaya */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowPapaya(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowPapaya(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0x114f57;
  local_10 = 0;
  local_14 = &PTR__MsgShowPapaya_0033e430;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,Msg<sys::msg::MsgShowPapaya>::myid);
  return;
}



/* 0x00104fb0 sys::menu::EntityMenu::CreateMsgShowTapjoy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowTapjoy(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowTapjoy(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0x114fb7;
  local_10 = 0;
  local_14 = &PTR__MsgShowTapjoy_0033ee30;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,Msg<sys::msg::MsgShowTapjoy>::myid);
  return;
}



/* 0x00105010 sys::menu::EntityMenu::CreateMsgGetFullVersion */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgGetFullVersion(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgGetFullVersion(string *param_1,string *param_2)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 uStack_8;
  
  uStack_8 = 0x115016;
  local_10 = 0;
  local_14 = &PTR__MsgGetFullVersion_0033ee70;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_14,
             Msg<sys::msg::MsgGetFullVersion>::myid);
  return;
}



/* 0x00105070 sys::menu::EntityMenu::CreateMsgShowBBBMoreGames */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowBBBMoreGames(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowBBBMoreGames(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0x115077;
  local_10 = 0;
  local_14 = &PTR__MsgShowBBBMoreGames_0033ed30;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,
             Msg<sys::msg::MsgShowBBBMoreGames>::myid);
  return;
}



/* 0x001050d0 sys::menu::EntityMenu::CreateMsgShowOffers */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowOffers(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowOffers(string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0x1150d7;
  local_10 = 0;
  local_14 = &PTR__MsgShowOffers_0033ed70;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,Msg<sys::msg::MsgShowOffers>::myid);
  return;
}



/* 0x00105130 sys::menu::EntityMenu::CreateMsgShowBuyPack */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowBuyPack(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowBuyPack(EntityMenu *this,string *param_1,string *param_2)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x115137;
  iVar1 = FUN_002a3790(param_2,&DAT_002bad55);
  local_10 = 1;
  if (iVar1 != 0) {
    iVar1 = FUN_002a3790(param_2,&DAT_002bad57);
    if (iVar1 != 0) {
      return;
    }
    local_10 = 2;
  }
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_14 = 0;
  local_18 = &PTR__MsgShowBuyPack_0033e2b0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,Msg<sys::msg::MsgShowBuyPack>::myid)
  ;
  return;
}



/* 0x001051d0 sys::menu::EntityMenu::GotMsgBuyItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgBuyItem(sys::msg::MsgBuyItem const&) */

void __thiscall sys::menu::EntityMenu::GotMsgBuyItem(EntityMenu *this,MsgBuyItem *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
                    /* try { // try from 0011522d to 00115231 has its CatchHandler @ 00115270 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  store::StoreBase::BuyItem
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)(param_1 + 0xc),iVar1);
  return;
}



/* 0x00106b70 sys::menu::EntityMenu::GotMsgWickmanSound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgWickmanSound(sys::msg::MsgWickmanSound const&) */

void __thiscall sys::menu::EntityMenu::GotMsgWickmanSound(EntityMenu *this,MsgWickmanSound *param_1)

{
  undefined4 *puVar1;
  undefined4 *__src;
  int iVar2;
  Sound *this_00;
  uint uVar3;
  void *__dest;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  uint local_28;
  
  iVar2 = FUN_002a3790(param_1 + 8,"bbb_logo_sound");
  if (iVar2 != 0) {
    DAT_003448d0 = ~Math::fastRand + DAT_003448d0;
    DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
    DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
    Math::fastRand = Math::fastRand + (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000);
    uVar5 = Math::fastRand % 5;
    if (uVar5 == 0) {
      audio::Sound::Play("audio/sfx/wickman1.wav",1.0);
      return;
    }
    if (uVar5 == 1) {
      audio::Sound::Play("audio/sfx/wickman2.wav",1.0);
      return;
    }
    if (uVar5 == 2) {
      audio::Sound::Play("audio/sfx/wickman3.wav",1.0);
      return;
    }
    if (uVar5 == 3) {
      audio::Sound::Play("audio/sfx/wickman4.wav",1.0);
      return;
    }
    audio::Sound::Play("audio/sfx/wickman5.wav",1.0);
    return;
  }
  audio::Sound::Play("audio/sfx/startfire.wav",1.0);
  this_00 = operator_new(0x14);
                    /* try { // try from 00116be1 to 00116be5 has its CatchHandler @ 00116e3b */
  audio::Sound::Sound(this_00,"audio/sfx/fire4.wav",false);
  __src = *(undefined4 **)(this + 0xec);
  if (__src != *(undefined4 **)(this + 0xf0)) {
    if (__src == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      *__src = this_00;
      iVar2 = *(int *)(this + 0xec);
    }
    pvVar6 = (void *)(iVar2 + 4);
    *(void **)(this + 0xec) = pvVar6;
    goto LAB_00116c11;
  }
  uVar5 = (int)__src - *(int *)(this + 0xe8) >> 2;
  if (uVar5 == 0) {
    uVar3 = 4;
    uVar4 = 1;
LAB_00116e32:
    local_28 = uVar4;
  }
  else {
    uVar4 = uVar5 * 2;
    uVar3 = 0xfffffffc;
    local_28 = 0x3fffffff;
    if ((uVar5 <= uVar4) && (uVar4 < 0x40000000)) {
      uVar3 = uVar5 * 8;
      goto LAB_00116e32;
    }
  }
  __dest = operator_new(uVar3);
  puVar1 = (undefined4 *)((int)__dest + uVar5 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = this_00;
  }
  iVar2 = (int)__src - (int)*(void **)(this + 0xe8) >> 2;
  if (iVar2 != 0) {
    memmove(__dest,*(void **)(this + 0xe8),iVar2 * 4);
  }
  pvVar6 = (void *)((int)__dest + iVar2 * 4 + 4);
  iVar2 = *(int *)(this + 0xec) - (int)__src >> 2;
  if (iVar2 != 0) {
    memmove(pvVar6,__src,iVar2 * 4);
  }
  pvVar6 = (void *)((int)pvVar6 + iVar2 * 4);
  if (*(void **)(this + 0xe8) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xe8));
  }
  *(void **)(this + 0xe8) = __dest;
  *(void **)(this + 0xec) = pvVar6;
  *(void **)(this + 0xf0) = (void *)((int)__dest + local_28 * 4);
LAB_00116c11:
  audio::Sound::Play(*(float *)((int)pvVar6 + -4),false,0.0);
  return;
}



/* 0x00107ce0 sys::menu::EntityMenu::CreateMsgHideTutorial */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgHideTutorial(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgHideTutorial(string *param_1,string *param_2)

{
  undefined1 local_1d;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x117ce7;
  local_18 = 0;
  local_1c = &PTR__MsgHideTutorial_0033e9f0;
  FUN_002a50f0(&local_14,param_2);
                    /* try { // try from 00117d33 to 00117d37 has its CatchHandler @ 00117da1 */
  FUN_002a5b70(local_10,"MsgHideTutorial",&local_1d);
                    /* try { // try from 00117d42 to 00117d62 has its CatchHandler @ 00117dc2 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_1c,
             Msg<sys::msg::MsgHideTutorial>::myid);
  local_1c = &PTR__MsgHideTutorial_0033e9f0;
  FUN_002a3b60(local_10[0] + -0xc,&local_1d);
  FUN_002a3b60(local_14 + -0xc,&local_1d);
  return;
}



/* 0x00107de0 sys::menu::EntityMenu::CreateMsgCheckNewGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgCheckNewGame(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgCheckNewGame(string *param_1,string *param_2)

{
  undefined1 local_1d;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x117de7;
  local_18 = 0;
  local_1c = &PTR__MsgCheckNewGame_0033ea70;
  FUN_002a50f0(&local_14,param_2);
                    /* try { // try from 00117e33 to 00117e37 has its CatchHandler @ 00117ea1 */
  FUN_002a5b70(local_10,"MsgCheckNewGame",&local_1d);
                    /* try { // try from 00117e42 to 00117e62 has its CatchHandler @ 00117ec2 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_1c,
             Msg<sys::msg::MsgCheckNewGame>::myid);
  local_1c = &PTR__MsgCheckNewGame_0033ea70;
  FUN_002a3b60(local_10[0] + -0xc,&local_1d);
  FUN_002a3b60(local_14 + -0xc,&local_1d);
  return;
}



/* 0x00107ee0 sys::menu::EntityMenu::CreateMsgCheckCasual */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgCheckCasual(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgCheckCasual(string *param_1,string *param_2)

{
  undefined1 local_1d;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x117ee7;
  local_18 = 0;
  local_1c = &PTR__MsgCheckCasual_0033eab0;
  FUN_002a50f0(&local_14,param_2);
                    /* try { // try from 00117f33 to 00117f37 has its CatchHandler @ 00117fa1 */
  FUN_002a5b70(local_10,"MsgCheckCasual",&local_1d);
                    /* try { // try from 00117f42 to 00117f62 has its CatchHandler @ 00117fc2 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_1c,
             Msg<sys::msg::MsgCheckCasual>::myid);
  local_1c = &PTR__MsgCheckCasual_0033eab0;
  FUN_002a3b60(local_10[0] + -0xc,&local_1d);
  FUN_002a3b60(local_14 + -0xc,&local_1d);
  return;
}



/* 0x00107fe0 sys::menu::EntityMenu::CreateMsgDeselectButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgDeselectButton(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgDeselectButton(string *param_1,string *param_2)

{
  undefined1 local_1d;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x117fe7;
  local_18 = 0;
  local_1c = &PTR__MsgDeselectButton_0033e6f0;
  FUN_002a50f0(&local_14,param_2);
                    /* try { // try from 00118033 to 00118037 has its CatchHandler @ 001180a1 */
  FUN_002a5b70(local_10,"MsgDeselectButton",&local_1d);
                    /* try { // try from 00118042 to 00118062 has its CatchHandler @ 001180c2 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_1c,
             Msg<sys::msg::MsgDeselectButton>::myid);
  local_1c = &PTR__MsgDeselectButton_0033e6f0;
  FUN_002a3b60(local_10[0] + -0xc,&local_1d);
  FUN_002a3b60(local_14 + -0xc,&local_1d);
  return;
}



/* 0x001080e0 sys::menu::EntityMenu::CreateMsgWickmanSound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgWickmanSound(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgWickmanSound(string *param_1,string *param_2)

{
  undefined1 local_1d;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x1180e7;
  local_18 = 0;
  local_1c = &PTR__MsgWickmanSound_0033e970;
  FUN_002a50f0(&local_14,param_2);
                    /* try { // try from 00118133 to 00118137 has its CatchHandler @ 001181a1 */
  FUN_002a5b70(local_10,"MsgWickmanSound",&local_1d);
                    /* try { // try from 00118142 to 00118162 has its CatchHandler @ 001181c2 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_1c,
             Msg<sys::msg::MsgWickmanSound>::myid);
  local_1c = &PTR__MsgWickmanSound_0033e970;
  FUN_002a3b60(local_10[0] + -0xc,&local_1d);
  FUN_002a3b60(local_14 + -0xc,&local_1d);
  return;
}



/* 0x001081e0 sys::menu::EntityMenu::CreateMsgStartAEAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgStartAEAnim(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgStartAEAnim(string *param_1,string *param_2)

{
  undefined1 local_1d;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x1181e7;
  local_18 = 0;
  local_1c = &PTR__MsgStartAEAnim_0033e5f0;
  FUN_002a50f0(&local_14,param_2);
                    /* try { // try from 00118233 to 00118237 has its CatchHandler @ 001182a1 */
  FUN_002a5b70(local_10,"MsgStartAEAnim",&local_1d);
                    /* try { // try from 00118242 to 00118262 has its CatchHandler @ 001182c2 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_1c,
             Msg<sys::msg::MsgStartAEAnim>::myid);
  local_1c = &PTR__MsgStartAEAnim_0033e5f0;
  FUN_002a3b60(local_10[0] + -0xc,&local_1d);
  FUN_002a3b60(local_14 + -0xc,&local_1d);
  return;
}



/* 0x001082e0 sys::menu::EntityMenu::CreateMsgActivateLevelButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgActivateLevelButton(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgActivateLevelButton(string *param_1,string *param_2)

{
  undefined1 local_1d;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x1182e7;
  local_18 = 0;
  local_1c = &PTR__MsgActivateLevelButton_0033e630;
  FUN_002a50f0(&local_14,param_2);
                    /* try { // try from 00118333 to 00118337 has its CatchHandler @ 001183a1 */
  FUN_002a5b70(local_10,"MsgActivateLevelButton",&local_1d);
                    /* try { // try from 00118342 to 00118362 has its CatchHandler @ 001183c2 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_1c,
             Msg<sys::msg::MsgActivateLevelButton>::myid);
  local_1c = &PTR__MsgActivateLevelButton_0033e630;
  FUN_002a3b60(local_10[0] + -0xc,&local_1d);
  FUN_002a3b60(local_14 + -0xc,&local_1d);
  return;
}



/* 0x001083e0 sys::menu::EntityMenu::CreateMsgExitGameAndroid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgExitGameAndroid(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgExitGameAndroid(string *param_1,string *param_2)

{
  MsgReceiver *this;
  undefined1 local_1d;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x1183e7;
  local_18 = 0;
  local_1c = &PTR__MsgExitGameAndroid_0033ecb0;
  FUN_002a50f0(&local_14,param_2);
                    /* try { // try from 00118433 to 00118437 has its CatchHandler @ 001184a2 */
  FUN_002a5b70(local_10,"MsgExitGameAndroid",&local_1d);
  this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 00118443 to 00118463 has its CatchHandler @ 001184c3 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this,(MsgBase *)&local_1c,Msg<sys::msg::MsgExitGameAndroid>::myid);
  local_1c = &PTR__MsgExitGameAndroid_0033ecb0;
  FUN_002a3b60(local_10[0] + -0xc,&local_1d);
  FUN_002a3b60(local_14 + -0xc,&local_1d);
  return;
}



/* 0x001084e0 sys::menu::EntityMenu::CreateMsgLoadAppPlace */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgLoadAppPlace(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgLoadAppPlace(string *param_1,string *param_2)

{
  MsgReceiver *this;
  undefined1 local_1d;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x1184e7;
  local_18 = 0;
  local_1c = &PTR__MsgLoadAppPlace_0033ec70;
  FUN_002a50f0(&local_14,param_2);
                    /* try { // try from 00118533 to 00118537 has its CatchHandler @ 001185a2 */
  FUN_002a5b70(local_10,"MsgLoadAppPlace",&local_1d);
  this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 00118543 to 00118563 has its CatchHandler @ 001185c3 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this,(MsgBase *)&local_1c,Msg<sys::msg::MsgLoadAppPlace>::myid);
  local_1c = &PTR__MsgLoadAppPlace_0033ec70;
  FUN_002a3b60(local_10[0] + -0xc,&local_1d);
  FUN_002a3b60(local_14 + -0xc,&local_1d);
  return;
}



/* 0x001085e0 sys::menu::EntityMenu::CreateMsgSetupPOTD */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgSetupPOTD(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgSetupPOTD(string *param_1,string *param_2)

{
  MsgReceiver *this;
  undefined1 local_21;
  undefined **local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  string *local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x1185e7;
  local_1c = 0;
  local_20 = &PTR__MsgSetupPOTD_0033ea30;
  FUN_002a50f0(&local_18,param_2);
                    /* try { // try from 00118633 to 00118637 has its CatchHandler @ 001186aa */
  FUN_002a5b70(&local_14,"MsgSetupPOTD",&local_21);
  local_10 = param_1;
  this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 0011864b to 0011866b has its CatchHandler @ 001186cb */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this,(MsgBase *)&local_20,Msg<sys::msg::MsgSetupPOTD>::myid);
  local_20 = &PTR__MsgSetupPOTD_0033ea30;
  FUN_002a3b60(local_14 + -0xc,&local_21);
  FUN_002a3b60(local_18 + -0xc,&local_21);
  return;
}



/* 0x001086f0 sys::menu::EntityMenu::GotMsgCheckCasual */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgCheckCasual(sys::msg::MsgCheckCasual const&) */

void sys::menu::EntityMenu::GotMsgCheckCasual(MsgCheckCasual *param_1)

{
  undefined1 local_22;
  undefined1 local_21;
  int local_20;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x1186f7;
  FUN_002a5b70(&local_20,&DAT_002ba850,&local_22);
  local_18 = 0;
  local_1c = &PTR__MsgLoadCottage_0033eb70;
                    /* try { // try from 0011873f to 00118743 has its CatchHandler @ 001187e2 */
  FUN_002a50f0(&local_14,&local_20);
                    /* try { // try from 0011875d to 00118761 has its CatchHandler @ 00118820 */
  FUN_002a5b70(local_10,"MsgLoadCottage",&local_21);
                    /* try { // try from 0011876c to 0011878c has its CatchHandler @ 00118810 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_1c,
             Msg<sys::msg::MsgLoadCottage>::myid);
  local_1c = &PTR__MsgLoadCottage_0033eb70;
  FUN_002a3b60(local_10[0] + -0xc,&local_21);
  FUN_002a3b60(local_14 + -0xc,&local_21);
  FUN_002a3b60(local_20 + -0xc,&local_1c);
  return;
}



/* 0x001089b0 sys::menu::EntityMenu::GotMsgShowUrl */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgShowUrl(sys::msg::MsgShowUrl const&) */

void __thiscall sys::menu::EntityMenu::GotMsgShowUrl(EntityMenu *this,MsgShowUrl *param_1)

{
  MsgShowUrl *pMVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_26;
  undefined1 local_25;
  char *local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1189b9;
  pMVar1 = param_1 + 8;
  FUN_002a5470(local_20,pMVar1,0,4);
                    /* try { // try from 001189f7 to 001189fb has its CatchHandler @ 00118aff */
  iVar3 = FUN_002a3790(local_20,&DAT_002baebd);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  if (iVar3 != 0) {
    (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x28))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,pMVar1);
    return;
  }
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
  pcVar2 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x28);
  if (*(uint *)(*(int *)(param_1 + 8) + -0xc) < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1ca0("basic_string::substr");
  }
  FUN_002a5470(&local_24,pMVar1,4,0xffffffff);
                    /* try { // try from 00118a73 to 00118a8f has its CatchHandler @ 00118b20 */
  uVar4 = localization::LocalizationManager::getText
                    (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance,
                     local_24);
  FUN_002a5b70(local_20,uVar4,&local_26);
                    /* try { // try from 00118a9f to 00118aa0 has its CatchHandler @ 00118b30 */
  (*pcVar2)(iVar3,local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_25);
  FUN_002a3b60(local_24 + -0xc,local_20);
  return;
}



/* 0x00108b50 sys::menu::EntityMenu::GotMsgCheckNewGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgCheckNewGame(sys::msg::MsgCheckNewGame const&) */

void sys::menu::EntityMenu::GotMsgCheckNewGame(MsgCheckNewGame *param_1)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 local_22;
  undefined1 local_21;
  int local_20;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x118b57;
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
                    /* try { // try from 00118d19 to 00118d1d has its CatchHandler @ 00118d53 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
  }
  cVar1 = PersistentData::isNewGame
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  if (cVar1 == '\0') {
    FUN_002a5b70(&local_20,&DAT_002ba850,&local_22);
    local_18 = 0;
    local_1c = &PTR__MsgContinueOldGame_0033eaf0;
                    /* try { // try from 00118ca6 to 00118caa has its CatchHandler @ 00118dc4 */
    FUN_002a50f0(&local_14,&local_20);
                    /* try { // try from 00118cc4 to 00118cc8 has its CatchHandler @ 00118d98 */
    FUN_002a5b70(local_10,"MsgContinueOldGame",&local_21);
                    /* try { // try from 00118cd3 to 00118cf3 has its CatchHandler @ 00118d6b */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_1c,
               Msg<sys::msg::MsgContinueOldGame>::myid);
    puVar3 = &msg::MsgContinueOldGame::vtable;
  }
  else {
    FUN_002a5b70(&local_20,&DAT_002ba850,&local_22);
    local_18 = 0;
    local_1c = &PTR__MsgStartNewGame_0033eb30;
                    /* try { // try from 00118bc4 to 00118bc8 has its CatchHandler @ 00118dd8 */
    FUN_002a50f0(&local_14,&local_20);
                    /* try { // try from 00118be2 to 00118be6 has its CatchHandler @ 00118dd6 */
    FUN_002a5b70(local_10,"MsgStartNewGame",&local_21);
                    /* try { // try from 00118bf1 to 00118c11 has its CatchHandler @ 00118dc6 */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_1c,
               Msg<sys::msg::MsgStartNewGame>::myid);
    puVar3 = &msg::MsgStartNewGame::vtable;
  }
  local_1c = (undefined **)(puVar3 + 8);
  FUN_002a3b60(local_10[0] + -0xc,&local_21);
  FUN_002a3b60(local_14 + -0xc,&local_21);
  FUN_002a3b60(local_20 + -0xc,&local_1c);
  return;
}



/* 0x00108df0 sys::menu::EntityMenu::CreateMsgShowFacebook */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowFacebook(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowFacebook(string *param_1,string *param_2)

{
  undefined1 local_22;
  undefined1 local_21;
  int local_20;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x118df7;
  FUN_002a5b70(&local_20,"https://www.facebook.com/BurnTheRope",&local_22);
  local_18 = 0;
  local_1c = &PTR__MsgShowUrl_0033edb0;
                    /* try { // try from 00118e3f to 00118e43 has its CatchHandler @ 00118ee2 */
  FUN_002a50f0(&local_14,&local_20);
                    /* try { // try from 00118e5d to 00118e61 has its CatchHandler @ 00118f20 */
  FUN_002a5b70(local_10,"MsgShowUrl",&local_21);
                    /* try { // try from 00118e6c to 00118e8c has its CatchHandler @ 00118f10 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_1c,Msg<sys::msg::MsgShowUrl>::myid);
  local_1c = &PTR__MsgShowUrl_0033edb0;
  FUN_002a3b60(local_10[0] + -0xc,&local_21);
  FUN_002a3b60(local_14 + -0xc,&local_21);
  FUN_002a3b60(local_20 + -0xc,&local_1c);
  return;
}



/* 0x00108f40 sys::menu::EntityMenu::CreateMsgShowTwitter */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowTwitter(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgShowTwitter(string *param_1,string *param_2)

{
  undefined1 local_22;
  undefined1 local_21;
  int local_20;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x118f47;
  FUN_002a5b70(&local_20,"http://mobile.twitter.com/burntherope",&local_22);
  local_18 = 0;
  local_1c = &PTR__MsgShowUrl_0033edb0;
                    /* try { // try from 00118f8f to 00118f93 has its CatchHandler @ 00119032 */
  FUN_002a50f0(&local_14,&local_20);
                    /* try { // try from 00118fad to 00118fb1 has its CatchHandler @ 00119070 */
  FUN_002a5b70(local_10,"MsgShowUrl",&local_21);
                    /* try { // try from 00118fbc to 00118fdc has its CatchHandler @ 00119060 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_1c,Msg<sys::msg::MsgShowUrl>::myid);
  local_1c = &PTR__MsgShowUrl_0033edb0;
  FUN_002a3b60(local_10[0] + -0xc,&local_21);
  FUN_002a3b60(local_14 + -0xc,&local_21);
  FUN_002a3b60(local_20 + -0xc,&local_1c);
  return;
}



/* 0x00109090 sys::menu::EntityMenu::GotMsgEraseProfile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgEraseProfile(sys::msg::MsgEraseProfile const&) */

void sys::menu::EntityMenu::GotMsgEraseProfile(MsgEraseProfile *param_1)

{
  int iVar1;
  
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 001190f5 to 001190f9 has its CatchHandler @ 00119191 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
  }
  PersistentData::init
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 0011913f to 00119143 has its CatchHandler @ 00119179 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
  }
  PersistentData::save
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x001091a0 sys::menu::EntityMenu::GotMsgShowAboutMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgShowAboutMenu(sys::msg::MsgShowAboutMenu const&) */

void sys::menu::EntityMenu::GotMsgShowAboutMenu(MsgShowAboutMenu *param_1)

{
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  int local_28;
  int local_24;
  undefined **local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x1191a7;
  FUN_002a5b70(&local_24,"about_menu",&local_2a);
                    /* try { // try from 001191e8 to 001191ec has its CatchHandler @ 001192ee */
  FUN_002a5b70(&local_28,&DAT_002ba850,&local_2b);
  local_1c = 0;
  local_20 = &PTR__MsgLoadMenu_0033e130;
                    /* try { // try from 00119211 to 00119215 has its CatchHandler @ 0011937d */
  FUN_002a50f0(&local_18,&local_28);
                    /* try { // try from 0011922f to 00119233 has its CatchHandler @ 00119379 */
  FUN_002a5b70(&local_14,"MsgLoadMenu",&local_29);
                    /* try { // try from 00119243 to 00119247 has its CatchHandler @ 00119336 */
  FUN_002a50f0(local_10,&local_24);
                    /* try { // try from 00119252 to 00119272 has its CatchHandler @ 0011930f */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x88),(MsgBase *)&local_20,Msg<sys::msg::MsgLoadMenu>::myid);
  local_20 = &PTR__MsgLoadMenu_0033e130;
  FUN_002a3b60(local_10[0] + -0xc,&local_29);
  FUN_002a3b60(local_14 + -0xc,&local_29);
  FUN_002a3b60(local_18 + -0xc,&local_29);
  FUN_002a3b60(local_28 + -0xc,&local_20);
  FUN_002a3b60(local_24 + -0xc,&local_20);
  return;
}



/* 0x00109500 sys::menu::EntityMenu::clear */

/* sys::menu::EntityMenu::clear() */

void __thiscall sys::menu::EntityMenu::clear(EntityMenu *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = 0;
  iVar4 = *(int *)(this + 0x18);
  uVar2 = *(int *)(this + 0x1c) - iVar4 >> 2;
  iVar1 = uVar2 * 4;
  iVar5 = iVar1 + -4;
  uVar7 = uVar2 & 7;
  if (uVar7 != 0) {
    piVar3 = *(int **)(iVar4 + iVar5);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      iVar4 = *(int *)(this + 0x18);
    }
    uVar6 = 1;
    iVar5 = iVar1 + -8;
    if (uVar7 != 1) {
      if (uVar7 != 2) {
        if (uVar7 != 3) {
          if (uVar7 != 4) {
            if (uVar7 != 5) {
              if (uVar7 != 6) {
                piVar3 = *(int **)(iVar4 + iVar5);
                if (piVar3 != (int *)0x0) {
                  (**(code **)(*piVar3 + 4))(piVar3);
                  iVar4 = *(int *)(this + 0x18);
                }
                uVar6 = 2;
                iVar5 = iVar1 + -0xc;
              }
              piVar3 = *(int **)(iVar4 + iVar5);
              if (piVar3 != (int *)0x0) {
                (**(code **)(*piVar3 + 4))(piVar3);
                iVar4 = *(int *)(this + 0x18);
              }
              uVar6 = uVar6 + 1;
              iVar5 = iVar5 + -4;
            }
            piVar3 = *(int **)(iVar4 + iVar5);
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))(piVar3);
              iVar4 = *(int *)(this + 0x18);
            }
            uVar6 = uVar6 + 1;
            iVar5 = iVar5 + -4;
          }
          piVar3 = *(int **)(iVar4 + iVar5);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))(piVar3);
            iVar4 = *(int *)(this + 0x18);
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + -4;
        }
        piVar3 = *(int **)(iVar4 + iVar5);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))(piVar3);
          iVar4 = *(int *)(this + 0x18);
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + -4;
      }
      piVar3 = *(int **)(iVar4 + iVar5);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        iVar4 = *(int *)(this + 0x18);
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + -4;
    }
  }
  for (; uVar2 != uVar6; uVar6 = uVar6 + 8) {
    piVar3 = *(int **)(iVar4 + iVar5);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      iVar4 = *(int *)(this + 0x18);
    }
    piVar3 = *(int **)(iVar4 + -4 + iVar5);
    iVar1 = iVar5 + -4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      iVar4 = *(int *)(this + 0x18);
    }
    piVar3 = *(int **)(iVar4 + -4 + iVar1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      iVar4 = *(int *)(this + 0x18);
    }
    piVar3 = *(int **)(iVar4 + -8 + iVar1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      iVar4 = *(int *)(this + 0x18);
    }
    piVar3 = *(int **)(iVar4 + -0xc + iVar1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      iVar4 = *(int *)(this + 0x18);
    }
    piVar3 = *(int **)(iVar4 + -0x10 + iVar1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      iVar4 = *(int *)(this + 0x18);
    }
    piVar3 = *(int **)(iVar4 + -0x14 + iVar1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      iVar4 = *(int *)(this + 0x18);
    }
    piVar3 = *(int **)(iVar4 + -0x18 + iVar1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      iVar4 = *(int *)(this + 0x18);
    }
    iVar5 = iVar5 + -0x20;
  }
  *(int *)(this + 0x1c) = iVar4;
  return;
}



/* 0x00109710 sys::menu::EntityMenu::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::tick(float) */

void __thiscall sys::menu::EntityMenu::tick(EntityMenu *this,float param_1)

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
        return;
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



/* 0x00109850 sys::menu::EntityMenu::enable */

/* sys::menu::EntityMenu::enable(bool) */

void __thiscall sys::menu::EntityMenu::enable(EntityMenu *this,bool param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = *(int *)(this + 0x18);
  if ((uint)(*(int *)(this + 0x1c) - iVar2) >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 8))(piVar1,param_1);
      iVar2 = *(int *)(this + 0x18);
    } while (uVar3 < (uint)(*(int *)(this + 0x1c) - iVar2 >> 2));
  }
  return;
}



/* 0x001098a0 sys::menu::EntityMenu::getElementByName */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::getElementByName(std::string const&) */

int __thiscall sys::menu::EntityMenu::getElementByName(EntityMenu *this,string *param_1)

{
  int *piVar1;
  void *__s2;
  size_t __n;
  size_t sVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  piVar1 = *(int **)(this + 0x18);
  iVar6 = *(int *)(this + 0x1c) - (int)piVar1 >> 2;
  if (iVar6 != 0) {
    uVar7 = iVar6 - 1U & 7;
    __s2 = *(void **)param_1;
    iVar8 = *piVar1;
    pvVar4 = *(void **)(iVar8 + 0x60);
    __n = *(size_t *)((int)__s2 + -0xc);
    if ((*(size_t *)((int)pvVar4 + -0xc) == __n) && (iVar3 = memcmp(pvVar4,__s2,__n), iVar3 == 0)) {
      return iVar8;
    }
    iVar8 = 1;
    if (iVar6 != 1) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    iVar8 = piVar1[1];
                    pvVar4 = *(void **)(iVar8 + 0x60);
                    if ((*(size_t *)((int)pvVar4 + -0xc) == __n) &&
                       (iVar3 = memcmp(pvVar4,__s2,__n), iVar3 == 0)) {
                      return iVar8;
                    }
                    iVar8 = 2;
                  }
                  iVar3 = piVar1[iVar8];
                  pvVar4 = *(void **)(iVar3 + 0x60);
                  if ((*(size_t *)((int)pvVar4 + -0xc) == __n) &&
                     (iVar5 = memcmp(pvVar4,__s2,__n), iVar5 == 0)) {
                    return iVar3;
                  }
                  iVar8 = iVar8 + 1;
                }
                iVar3 = piVar1[iVar8];
                pvVar4 = *(void **)(iVar3 + 0x60);
                if ((*(size_t *)((int)pvVar4 + -0xc) == __n) &&
                   (iVar5 = memcmp(pvVar4,__s2,__n), iVar5 == 0)) {
                  return iVar3;
                }
                iVar8 = iVar8 + 1;
              }
              iVar3 = piVar1[iVar8];
              pvVar4 = *(void **)(iVar3 + 0x60);
              if ((*(size_t *)((int)pvVar4 + -0xc) == __n) &&
                 (iVar5 = memcmp(pvVar4,__s2,__n), iVar5 == 0)) {
                return iVar3;
              }
              iVar8 = iVar8 + 1;
            }
            iVar3 = piVar1[iVar8];
            pvVar4 = *(void **)(iVar3 + 0x60);
            if ((*(size_t *)((int)pvVar4 + -0xc) == __n) &&
               (iVar5 = memcmp(pvVar4,__s2,__n), iVar5 == 0)) {
              return iVar3;
            }
            iVar8 = iVar8 + 1;
          }
          iVar3 = piVar1[iVar8];
          pvVar4 = *(void **)(iVar3 + 0x60);
          if ((*(size_t *)((int)pvVar4 + -0xc) == __n) &&
             (iVar5 = memcmp(pvVar4,__s2,__n), iVar5 == 0)) {
            return iVar3;
          }
          iVar8 = iVar8 + 1;
        }
        iVar3 = piVar1[iVar8];
        pvVar4 = *(void **)(iVar3 + 0x60);
        if ((*(size_t *)((int)pvVar4 + -0xc) == __n) &&
           (iVar5 = memcmp(pvVar4,__s2,__n), iVar5 == 0)) {
          return iVar3;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == iVar6) {
          return 0;
        }
      }
      do {
        iVar3 = piVar1[iVar8];
        pvVar4 = *(void **)(iVar3 + 0x60);
        if (*(size_t *)((int)pvVar4 + -0xc) == __n) {
          iVar5 = memcmp(pvVar4,__s2,__n);
          if (iVar5 == 0) {
            return iVar3;
          }
          iVar3 = piVar1[iVar8 + 1];
          pvVar4 = *(void **)(iVar3 + 0x60);
          if (*(size_t *)((int)pvVar4 + -0xc) == __n) goto LAB_00119be0;
LAB_001199d0:
          iVar3 = piVar1[iVar8 + 2];
          pvVar4 = *(void **)(iVar3 + 0x60);
          sVar2 = *(size_t *)((int)pvVar4 + -0xc);
        }
        else {
          iVar3 = piVar1[iVar8 + 1];
          pvVar4 = *(void **)(iVar3 + 0x60);
          if (*(size_t *)((int)pvVar4 + -0xc) != __n) goto LAB_001199d0;
LAB_00119be0:
          iVar5 = memcmp(pvVar4,__s2,__n);
          if (iVar5 == 0) {
            return iVar3;
          }
          iVar3 = piVar1[iVar8 + 2];
          pvVar4 = *(void **)(iVar3 + 0x60);
          sVar2 = *(size_t *)((int)pvVar4 + -0xc);
        }
        if ((sVar2 == __n) && (iVar5 = memcmp(pvVar4,__s2,__n), iVar5 == 0)) {
          return iVar3;
        }
        iVar3 = piVar1[iVar8 + 3];
        pvVar4 = *(void **)(iVar3 + 0x60);
        if ((*(size_t *)((int)pvVar4 + -0xc) == __n) &&
           (iVar5 = memcmp(pvVar4,__s2,__n), iVar5 == 0)) {
          return iVar3;
        }
        iVar3 = piVar1[iVar8 + 4];
        pvVar4 = *(void **)(iVar3 + 0x60);
        if ((*(size_t *)((int)pvVar4 + -0xc) == __n) &&
           (iVar5 = memcmp(pvVar4,__s2,__n), iVar5 == 0)) {
          return iVar3;
        }
        iVar3 = piVar1[iVar8 + 5];
        pvVar4 = *(void **)(iVar3 + 0x60);
        if ((*(size_t *)((int)pvVar4 + -0xc) == __n) &&
           (iVar5 = memcmp(pvVar4,__s2,__n), iVar5 == 0)) {
          return iVar3;
        }
        iVar3 = piVar1[iVar8 + 6];
        pvVar4 = *(void **)(iVar3 + 0x60);
        if ((*(size_t *)((int)pvVar4 + -0xc) == __n) &&
           (iVar5 = memcmp(pvVar4,__s2,__n), iVar5 == 0)) {
          return iVar3;
        }
        iVar3 = piVar1[iVar8 + 7];
        pvVar4 = *(void **)(iVar3 + 0x60);
        if ((*(size_t *)((int)pvVar4 + -0xc) == __n) &&
           (iVar5 = memcmp(pvVar4,__s2,__n), iVar5 == 0)) {
          return iVar3;
        }
        iVar8 = iVar8 + 8;
      } while (iVar8 != iVar6);
    }
  }
  return 0;
}



/* 0x00109d70 sys::menu::EntityMenu::CreateMsgGameButtonShow */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgGameButtonShow(std::string const&, std::string const&) */

void sys::menu::EntityMenu::CreateMsgGameButtonShow(string *param_1,string *param_2)

{
  int *piVar1;
  undefined1 local_12;
  undefined1 local_11;
  int local_10 [2];
  
  local_10[1] = 0x119d77;
  FUN_002a5b70((string *)local_10,"moreGamesButton",&local_12);
                    /* try { // try from 00119daa to 00119dae has its CatchHandler @ 00119df3 */
  piVar1 = (int *)getElementByName((EntityMenu *)param_1,(string *)local_10);
  FUN_002a3b60(local_10[0] + -0xc,&local_11);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,0);
    (**(code **)(*piVar1 + 0xc))(piVar1,0);
  }
  return;
}



/* 0x00109e20 sys::menu::EntityMenu::move */

/* sys::menu::EntityMenu::move(float, float) */

void __thiscall sys::menu::EntityMenu::move(EntityMenu *this,float param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = *(int *)(this + 0x18);
  if ((uint)(*(int *)(this + 0x1c) - iVar2) >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 0x14))
                (piVar1,param_1 - *(float *)(this + 0x24),param_2 - *(float *)(this + 0x28));
      iVar2 = *(int *)(this + 0x18);
    } while (uVar3 < (uint)(*(int *)(this + 0x1c) - iVar2 >> 2));
  }
  *(float *)(this + 0x24) = param_1;
  *(float *)(this + 0x28) = param_2;
  return;
}



/* 0x00109ea0 sys::menu::EntityMenu::GotMsgHideAllLevelButtons */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgHideAllLevelButtons(sys::msg::MsgHideAllLevelButtons const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgHideAllLevelButtons(EntityMenu *this,MsgHideAllLevelButtons *param_1)

{
  undefined4 uVar1;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  undefined **local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  
  local_10 = 0x119ea8;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  FUN_002a5b70(&local_24,&DAT_002ba850,&local_26);
  local_1c = 0;
  local_20 = &PTR__MsgHideAllLevelButtons_0033e670;
                    /* try { // try from 00119ef7 to 00119efb has its CatchHandler @ 00119f9f */
  FUN_002a50f0(&local_18,&local_24);
                    /* try { // try from 00119f15 to 00119f19 has its CatchHandler @ 00119fdd */
  FUN_002a5b70(&local_14,"MsgHideAllLevelButtons",&local_25);
  local_10 = uVar1;
                    /* try { // try from 00119f28 to 00119f48 has its CatchHandler @ 00119fcd */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_20,
             Msg<sys::msg::MsgHideAllLevelButtons>::myid);
  local_20 = &PTR__MsgHideAllLevelButtons_0033e670;
  FUN_002a3b60(local_14 + -0xc,&local_25);
  FUN_002a3b60(local_18 + -0xc,&local_25);
  FUN_002a3b60(local_24 + -0xc,&local_20);
  return;
}



/* 0x0010a000 sys::menu::EntityMenu::GetParamPointer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GetParamPointer(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

undefined4 * __thiscall
sys::menu::EntityMenu::GetParamPointer(EntityMenu *this,string *param_1,vector *param_2)

{
  undefined4 *puVar1;
  void *__s1;
  size_t __n;
  uint uVar2;
  int iVar3;
  void *__s2;
  int iVar4;
  int iVar5;
  int iVar6;
  
  puVar1 = *(undefined4 **)param_2;
  iVar5 = *(int *)(param_2 + 4) - (int)puVar1 >> 2;
  if (iVar5 == 0) {
    return (undefined4 *)0x0;
  }
  uVar2 = iVar5 - 1U & 7;
  __s1 = *(void **)param_1;
  iVar6 = 0;
  __n = *(size_t *)((int)__s1 + -0xc);
  if ((*(size_t *)((int)*puVar1 + -0xc) == __n) &&
     (iVar3 = memcmp(__s1,(void *)*puVar1,__n), iVar3 == 0)) {
LAB_0011a1b4:
    return puVar1 + iVar6 + 1;
  }
  iVar6 = 1;
  if (iVar5 == 1) {
    return (undefined4 *)0x0;
  }
  if (uVar2 != 0) {
    if (uVar2 != 1) {
      if (uVar2 != 2) {
        if (uVar2 != 3) {
          if (uVar2 != 4) {
            if (uVar2 != 5) {
              if (uVar2 != 6) {
                if ((*(size_t *)((int)puVar1[1] + -0xc) == __n) &&
                   (iVar6 = memcmp(__s1,(void *)puVar1[1],__n), iVar6 == 0)) {
                  return puVar1 + 2;
                }
                iVar6 = 2;
              }
              if ((*(size_t *)((int)puVar1[iVar6] + -0xc) == __n) &&
                 (iVar3 = memcmp(__s1,(void *)puVar1[iVar6],__n), iVar3 == 0)) {
                return puVar1 + iVar6 + 1;
              }
              iVar6 = iVar6 + 1;
            }
            if ((*(size_t *)((int)puVar1[iVar6] + -0xc) == __n) &&
               (iVar3 = memcmp(__s1,(void *)puVar1[iVar6],__n), iVar3 == 0)) {
              return puVar1 + iVar6 + 1;
            }
            iVar6 = iVar6 + 1;
          }
          if ((*(size_t *)((int)puVar1[iVar6] + -0xc) == __n) &&
             (iVar3 = memcmp(__s1,(void *)puVar1[iVar6],__n), iVar3 == 0)) {
            return puVar1 + iVar6 + 1;
          }
          iVar6 = iVar6 + 1;
        }
        if ((*(size_t *)((int)puVar1[iVar6] + -0xc) == __n) &&
           (iVar3 = memcmp(__s1,(void *)puVar1[iVar6],__n), iVar3 == 0)) goto LAB_0011a1b4;
        iVar6 = iVar6 + 1;
      }
      if ((*(size_t *)((int)puVar1[iVar6] + -0xc) == __n) &&
         (iVar3 = memcmp(__s1,(void *)puVar1[iVar6],__n), iVar3 == 0)) goto LAB_0011a1b4;
      iVar6 = iVar6 + 1;
    }
    if ((*(size_t *)((int)puVar1[iVar6] + -0xc) == __n) &&
       (iVar3 = memcmp(__s1,(void *)puVar1[iVar6],__n), iVar3 == 0)) goto LAB_0011a1b4;
    iVar6 = iVar6 + 1;
    if (iVar6 == iVar5) {
      return (undefined4 *)0x0;
    }
  }
  do {
    if (*(size_t *)((int)puVar1[iVar6] + -0xc) == __n) {
      iVar4 = memcmp(__s1,(void *)puVar1[iVar6],__n);
      iVar3 = iVar6;
      if (iVar4 == 0) goto LAB_0011a2de;
    }
    if (*(size_t *)((int)puVar1[iVar6 + 1] + -0xc) == __n) {
      iVar4 = memcmp(__s1,(void *)puVar1[iVar6 + 1],__n);
      iVar3 = iVar6 + 1;
      if (iVar4 == 0) goto LAB_0011a2de;
      __s2 = (void *)puVar1[iVar6 + 2];
      if (*(size_t *)((int)__s2 + -0xc) == __n) goto LAB_0011a350;
    }
    else {
      __s2 = (void *)puVar1[iVar6 + 2];
      if (*(size_t *)((int)__s2 + -0xc) == __n) {
LAB_0011a350:
        iVar3 = iVar6 + 2;
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) goto LAB_0011a2de;
      }
    }
    iVar3 = iVar6 + 3;
    if ((*(size_t *)((int)puVar1[iVar3] + -0xc) == __n) &&
       (iVar4 = memcmp(__s1,(void *)puVar1[iVar3],__n), iVar4 == 0)) {
LAB_0011a2de:
      return puVar1 + iVar3 + 1;
    }
    iVar3 = iVar6 + 4;
    if ((*(size_t *)((int)puVar1[iVar3] + -0xc) == __n) &&
       (iVar4 = memcmp(__s1,(void *)puVar1[iVar3],__n), iVar4 == 0)) goto LAB_0011a2de;
    iVar3 = iVar6 + 5;
    if ((*(size_t *)((int)puVar1[iVar3] + -0xc) == __n) &&
       (iVar4 = memcmp(__s1,(void *)puVar1[iVar3],__n), iVar4 == 0)) goto LAB_0011a2de;
    iVar3 = iVar6 + 6;
    if ((*(size_t *)((int)puVar1[iVar3] + -0xc) == __n) &&
       (iVar4 = memcmp(__s1,(void *)puVar1[iVar3],__n), iVar4 == 0)) goto LAB_0011a2de;
    iVar3 = iVar6 + 7;
    if ((*(size_t *)((int)puVar1[iVar3] + -0xc) == __n) &&
       (iVar4 = memcmp(__s1,(void *)puVar1[iVar3],__n), iVar4 == 0)) goto LAB_0011a2de;
    iVar6 = iVar6 + 8;
    if (iVar6 == iVar5) {
      return (undefined4 *)0x0;
    }
  } while( true );
}



/* 0x0010a470 sys::menu::EntityMenu::IntParam */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::IntParam(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

int __thiscall sys::menu::EntityMenu::IntParam(EntityMenu *this,string *param_1,vector *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)GetParamPointer(this,param_1,param_2);
  iVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = atoi((char *)*puVar1);
  }
  return iVar2;
}



/* 0x0010a4c0 sys::menu::EntityMenu::FloatParam */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::FloatParam(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

longdouble __thiscall
sys::menu::EntityMenu::FloatParam(EntityMenu *this,string *param_1,vector *param_2)

{
  undefined4 *puVar1;
  float fVar2;
  double dVar3;
  
  puVar1 = (undefined4 *)GetParamPointer(this,param_1,param_2);
  fVar2 = 0.0;
  if (puVar1 != (undefined4 *)0x0) {
    dVar3 = strtod((char *)*puVar1,(char **)0x0);
    fVar2 = (float)dVar3;
  }
  return (longdouble)fVar2;
}



/* 0x0010a530 sys::menu::EntityMenu::StrParam */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x001190d0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgContinueOldGame> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgContinueOldGame>(sys::msg::MsgContinueOldGame
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgContinueOldGame>
          (EntityMenu *this,MsgContinueOldGame *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  char *__s1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(this + 0x2c);
  if ((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar2 + uVar4 * 0x14);
      __n = *(size_t *)((int)*puVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp((void *)*puVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar1[1] + -0xc)) &&
            (iVar2 = memcmp(__s1,(void *)puVar1[1],*(size_t *)(__s1 + -0xc)), iVar2 == 0)) ||
           (*__s1 == '\0')) {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar1 + 2));
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,puVar1 + 3,puVar1 + 4);
        }
      }
      iVar2 = *(int *)(this + 0x2c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333));
  }
  return;
}



/* 0x001191d0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLoadCottage> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLoadCottage>(sys::msg::MsgLoadCottage const&)
    */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLoadCottage>
          (EntityMenu *this,MsgLoadCottage *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  char *__s1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(this + 0x2c);
  if ((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar2 + uVar4 * 0x14);
      __n = *(size_t *)((int)*puVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp((void *)*puVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar1[1] + -0xc)) &&
            (iVar2 = memcmp(__s1,(void *)puVar1[1],*(size_t *)(__s1 + -0xc)), iVar2 == 0)) ||
           (*__s1 == '\0')) {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar1 + 2));
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,puVar1 + 3,puVar1 + 4);
        }
      }
      iVar2 = *(int *)(this + 0x2c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333));
  }
  return;
}



/* 0x001192d0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgStartNewGame> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgStartNewGame>(sys::msg::MsgStartNewGame
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgStartNewGame>
          (EntityMenu *this,MsgStartNewGame *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  char *__s1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(this + 0x2c);
  if ((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar2 + uVar4 * 0x14);
      __n = *(size_t *)((int)*puVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp((void *)*puVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar1[1] + -0xc)) &&
            (iVar2 = memcmp(__s1,(void *)puVar1[1],*(size_t *)(__s1 + -0xc)), iVar2 == 0)) ||
           (*__s1 == '\0')) {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar1 + 2));
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,puVar1 + 3,puVar1 + 4);
        }
      }
      iVar2 = *(int *)(this + 0x2c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333));
  }
  return;
}



/* 0x001193d0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuUnload> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuUnload>(sys::msg::MsgOnMenuUnload
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuUnload>
          (EntityMenu *this,MsgOnMenuUnload *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  char *__s1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(this + 0x2c);
  if ((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar2 + uVar4 * 0x14);
      __n = *(size_t *)((int)*puVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp((void *)*puVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar1[1] + -0xc)) &&
            (iVar2 = memcmp(__s1,(void *)puVar1[1],*(size_t *)(__s1 + -0xc)), iVar2 == 0)) ||
           (*__s1 == '\0')) {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar1 + 2));
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,puVar1 + 3,puVar1 + 4);
        }
      }
      iVar2 = *(int *)(this + 0x2c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333));
  }
  return;
}



/* 0x001194d0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuLoad> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuLoad>(sys::msg::MsgOnMenuLoad const&)
    */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgOnMenuLoad>(EntityMenu *this,MsgOnMenuLoad *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  char *__s1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(this + 0x2c);
  if ((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar2 + uVar4 * 0x14);
      __n = *(size_t *)((int)*puVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp((void *)*puVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar1[1] + -0xc)) &&
            (iVar2 = memcmp(__s1,(void *)puVar1[1],*(size_t *)(__s1 + -0xc)), iVar2 == 0)) ||
           (*__s1 == '\0')) {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar1 + 2));
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,puVar1 + 3,puVar1 + 4);
        }
      }
      iVar2 = *(int *)(this + 0x2c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333));
  }
  return;
}



/* 0x001195d0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished>(sys::msg::MsgTimerFinished
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished>
          (EntityMenu *this,MsgTimerFinished *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  char *__s1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(this + 0x2c);
  if ((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar2 + uVar4 * 0x14);
      __n = *(size_t *)((int)*puVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp((void *)*puVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar1[1] + -0xc)) &&
            (iVar2 = memcmp(__s1,(void *)puVar1[1],*(size_t *)(__s1 + -0xc)), iVar2 == 0)) ||
           (*__s1 == '\0')) {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar1 + 2));
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,puVar1 + 3,puVar1 + 4);
        }
      }
      iVar2 = *(int *)(this + 0x2c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333));
  }
  return;
}



/* 0x001196d0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed>(sys::msg::MsgButtonPressed
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed>
          (EntityMenu *this,MsgButtonPressed *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  char *__s1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(this + 0x2c);
  if ((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar2 + uVar4 * 0x14);
      __n = *(size_t *)((int)*puVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp((void *)*puVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar1[1] + -0xc)) &&
            (iVar2 = memcmp(__s1,(void *)puVar1[1],*(size_t *)(__s1 + -0xc)), iVar2 == 0)) ||
           (*__s1 == '\0')) {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar1 + 2));
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,puVar1 + 3,puVar1 + 4);
        }
      }
      iVar2 = *(int *)(this + 0x2c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333));
  }
  return;
}



/* 0x001197d0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack>(sys::msg::MsgDeselectBack
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack>
          (EntityMenu *this,MsgDeselectBack *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  char *__s1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(this + 0x2c);
  if ((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar2 + uVar4 * 0x14);
      __n = *(size_t *)((int)*puVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp((void *)*puVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar1[1] + -0xc)) &&
            (iVar2 = memcmp(__s1,(void *)puVar1[1],*(size_t *)(__s1 + -0xc)), iVar2 == 0)) ||
           (*__s1 == '\0')) {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar1 + 2));
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,puVar1 + 3,puVar1 + 4);
        }
      }
      iVar2 = *(int *)(this + 0x2c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333));
  }
  return;
}



/* 0x001198d0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void 
   sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale>(sys::msg::MsgDoneSelectionScale
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale>
          (EntityMenu *this,MsgDoneSelectionScale *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  char *__s1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(this + 0x2c);
  if ((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar2 + uVar4 * 0x14);
      __n = *(size_t *)((int)*puVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp((void *)*puVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar1[1] + -0xc)) &&
            (iVar2 = memcmp(__s1,(void *)puVar1[1],*(size_t *)(__s1 + -0xc)), iVar2 == 0)) ||
           (*__s1 == '\0')) {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar1 + 2));
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,puVar1 + 3,puVar1 + 4);
        }
      }
      iVar2 = *(int *)(this + 0x2c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333));
  }
  return;
}



/* 0x001199d0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected>(sys::msg::MsgLevelSelected
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected>
          (EntityMenu *this,MsgLevelSelected *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  char *__s1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(this + 0x2c);
  if ((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar2 + uVar4 * 0x14);
      __n = *(size_t *)((int)*puVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp((void *)*puVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar1[1] + -0xc)) &&
            (iVar2 = memcmp(__s1,(void *)puVar1[1],*(size_t *)(__s1 + -0xc)), iVar2 == 0)) ||
           (*__s1 == '\0')) {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar1 + 2));
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,puVar1 + 3,puVar1 + 4);
        }
      }
      iVar2 = *(int *)(this + 0x2c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333));
  }
  return;
}



/* 0x00119ad0 sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgMenuLevelDone> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgMenuLevelDone>(sys::msg::MsgMenuLevelDone
   const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgMenu<sys::msg::MsgMenuLevelDone>
          (EntityMenu *this,MsgMenuLevelDone *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  char *__s1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(this + 0x2c);
  if ((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar2 + uVar4 * 0x14);
      __n = *(size_t *)((int)*puVar1 + -0xc);
      if ((__n == *(size_t *)((int)*(void **)(param_1 + 0xc) + -0xc)) &&
         (iVar2 = memcmp((void *)*puVar1,*(void **)(param_1 + 0xc),__n), iVar2 == 0)) {
        __s1 = *(char **)(param_1 + 8);
        if (((*(size_t *)(__s1 + -0xc) == *(size_t *)((int)puVar1[1] + -0xc)) &&
            (iVar2 = memcmp(__s1,(void *)puVar1[1],*(size_t *)(__s1 + -0xc)), iVar2 == 0)) ||
           (*__s1 == '\0')) {
          puVar3 = (undefined4 *)
                   std::
                   map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                 *)(this + 200),(string *)(puVar1 + 2));
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,puVar1 + 3,puVar1 + 4);
        }
      }
      iVar2 = *(int *)(this + 0x2c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(this + 0x30) - iVar2 >> 2) * -0x33333333));
  }
  return;
}



/* 0x00119bd0 sys::menu::EntityMenu::GotMsgInputButtonUp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::GotMsgInputButtonUp(sys::msg::MsgInputButtonUp const&) */

void __thiscall
sys::menu::EntityMenu::GotMsgInputButtonUp(EntityMenu *this,MsgInputButtonUp *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  size_t __n;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  void *__s2;
  uint uVar7;
  uint local_4c;
  undefined1 local_2d;
  undefined **local_2c;
  undefined4 local_28;
  char *local_24;
  void *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x129bd9;
  iVar5 = *(int *)(param_1 + 8);
  if (((iVar5 - 800U < 0xd) &&
      (iVar4 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8)
               )(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4),
      (uint)(iVar4 - *(int *)(this + iVar5 * 4 + -0xc3c)) < 0xb0)) &&
     (iVar5 = *(int *)(this + 0x38), (uint)(*(int *)(this + 0x3c) - iVar5) >> 3 != 0)) {
    local_4c = 0;
    do {
      piVar2 = (int *)(iVar5 + local_4c * 8);
      if (*piVar2 == *(int *)(param_1 + 8)) {
        local_28 = 0;
        local_2c = &PTR__MsgButtonPressed_0033e0f0;
        FUN_002a50f0(&local_24,piVar2 + 1);
                    /* try { // try from 00129cb3 to 00129cb7 has its CatchHandler @ 00129df8 */
        FUN_002a5b70(local_20,"MsgButtonPressed",&local_2d);
        iVar5 = *(int *)(this + 0x2c);
        uVar7 = 0;
        __s2 = local_20[0];
        if ((*(int *)(this + 0x30) - iVar5 >> 2) * -0x33333333 != 0) {
          do {
            puVar1 = (undefined4 *)(iVar5 + uVar7 * 0x14);
            __n = *(size_t *)((int)*puVar1 + -0xc);
            if ((__n == *(size_t *)((int)__s2 + -0xc)) &&
               (iVar5 = memcmp((void *)*puVar1,__s2,__n), pcVar3 = local_24, iVar5 == 0)) {
              if (((*(size_t *)(local_24 + -0xc) == *(size_t *)((int)puVar1[1] + -0xc)) &&
                  (iVar5 = memcmp(local_24,(void *)puVar1[1],*(size_t *)(local_24 + -0xc)),
                  iVar5 == 0)) || (*pcVar3 == '\0')) {
                    /* try { // try from 00129d69 to 00129d87 has its CatchHandler @ 00129e19 */
                puVar6 = (undefined4 *)
                         std::
                         map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                         ::operator[]((map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                                       *)(this + 200),(string *)(puVar1 + 2));
                (**(code **)(*(int *)*puVar6 + 0xc))((int *)*puVar6,puVar1 + 3,puVar1 + 4);
                __s2 = local_20[0];
              }
            }
            iVar5 = *(int *)(this + 0x2c);
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)((*(int *)(this + 0x30) - iVar5 >> 2) * -0x33333333));
        }
        local_2c = &PTR__MsgButtonPressed_0033e0f0;
        FUN_002a3b60((int)__s2 + -0xc,&local_2d);
        FUN_002a3b60(local_24 + -0xc,&local_2d);
      }
      iVar5 = *(int *)(this + 0x38);
      local_4c = local_4c + 1;
    } while (local_4c < (uint)(*(int *)(this + 0x3c) - iVar5 >> 3));
  }
  return;
}



/* 0x0011a650 sys::menu::EntityMenu::TokenizeString */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::TokenizeString(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&) */

vector * __thiscall
sys::menu::EntityMenu::TokenizeString(EntityMenu *this,string *param_1,vector *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12a659;
  iVar2 = FUN_002a31b0(param_1,&DAT_002baf54,0,2);
  if (iVar2 == -1) {
    std::vector<std::string,std::allocator<std::string>>::push_back
              ((vector<std::string,std::allocator<std::string>> *)param_2,param_1);
    return param_2;
  }
  FUN_002a5470((string *)local_20,param_1,0,iVar2);
                    /* try { // try from 0012a6c3 to 0012a6c7 has its CatchHandler @ 0012a832 */
  std::vector<std::string,std::allocator<std::string>>::push_back
            ((vector<std::string,std::allocator<std::string>> *)param_2,(string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  while( true ) {
    uVar1 = iVar2 + 1;
    iVar3 = FUN_002a31b0(param_1,&DAT_002baf54,uVar1,2);
    if (iVar3 == -1) break;
    if (*(uint *)(*(int *)param_1 + -0xc) < uVar1) goto LAB_0012a824;
    FUN_002a5470(local_20,param_1,uVar1,(iVar3 + -1) - iVar2);
    iVar2 = *(int *)(param_2 + 4);
    if (iVar2 == *(int *)(param_2 + 8)) {
                    /* try { // try from 0012a803 to 0012a807 has its CatchHandler @ 0012a855 */
      std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                ((vector<std::string,std::allocator<std::string>> *)param_2,iVar2,local_20);
    }
    else {
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
                    /* try { // try from 0012a767 to 0012a76b has its CatchHandler @ 0012a855 */
        FUN_002a50f0(iVar2,local_20);
        iVar2 = *(int *)(param_2 + 4);
      }
      *(int *)(param_2 + 4) = iVar2 + 4;
    }
    FUN_002a3b60(local_20[0] + -0xc,&local_21);
    iVar2 = iVar3;
  }
  if (uVar1 <= *(uint *)(*(int *)param_1 + -0xc)) {
    FUN_002a5470((string *)local_20,param_1,uVar1,0xffffffff);
                    /* try { // try from 0012a7c6 to 0012a7ca has its CatchHandler @ 0012a853 */
    std::vector<std::string,std::allocator<std::string>>::push_back
              ((vector<std::string,std::allocator<std::string>> *)param_2,(string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_21);
    return param_2;
  }
LAB_0012a824:
                    /* WARNING: Subroutine does not return */
  FUN_002a1ca0("basic_string::substr");
}



/* 0x0011a860 sys::menu::EntityMenu::CreateLoadMenuMessage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateLoadMenuMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateLoadMenuMessage(EntityMenu *this,string *param_1,string *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 local_35;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined **local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  local_10 = 0x12a868;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
                    /* try { // try from 0012a8a1 to 0012a8c3 has its CatchHandler @ 0012aa60 */
  TokenizeString(this,param_2,(vector *)&local_2c);
  FUN_002a5b70(&local_34,"menuName",&local_30);
                    /* try { // try from 0012a8d7 to 0012a8db has its CatchHandler @ 0012aae6 */
  uVar3 = StrParam(this,(string *)&local_34,(vector *)&local_2c);
  FUN_002a3b60(local_34 + -0xc,&local_20);
                    /* try { // try from 0012a90e to 0012a912 has its CatchHandler @ 0012aa60 */
  FUN_002a5b70(&local_30,&DAT_002ba850,&local_35);
  local_1c = 0;
  local_20 = &PTR__MsgLoadMenu_0033e130;
                    /* try { // try from 0012a937 to 0012a93b has its CatchHandler @ 0012aae4 */
  FUN_002a50f0(&local_18,&local_30);
                    /* try { // try from 0012a955 to 0012a959 has its CatchHandler @ 0012aae0 */
  FUN_002a5b70(&local_14,"MsgLoadMenu",&local_34);
                    /* try { // try from 0012a965 to 0012a969 has its CatchHandler @ 0012aa9d */
  FUN_002a50f0(&local_10,uVar3);
                    /* try { // try from 0012a970 to 0012a990 has its CatchHandler @ 0012aa76 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_20,Msg<sys::msg::MsgLoadMenu>::myid);
  local_20 = &PTR__MsgLoadMenu_0033e130;
  FUN_002a3b60(local_10 + -0xc,&local_34);
  FUN_002a3b60(local_14 + -0xc,&local_34);
  FUN_002a3b60(local_18 + -0xc,&local_34);
  FUN_002a3b60(local_30 + -0xc,&local_20);
  piVar4 = *(int **)(this + 0xe8);
  this[6] = (EntityMenu)0x0;
  if (piVar4 != *(int **)(this + 0xec)) {
    do {
      cVar2 = audio::Sound::IsPlaying((Sound *)*piVar4);
      if (cVar2 != '\0') {
        audio::Sound::Stop((Sound *)*piVar4);
      }
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
                    /* try { // try from 0012aa13 to 0012aa38 has its CatchHandler @ 0012aa60 */
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(this + 0xec));
    piVar4 = *(int **)(this + 0xe8);
  }
  *(int **)(this + 0xec) = piVar4;
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)&local_2c);
  return;
}



/* 0x0011ab10 sys::menu::EntityMenu::CreateLoadLevelMessage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateLoadLevelMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateLoadLevelMessage(EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  MsgReceiver *this_00;
  int local_44;
  int local_40;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x12ab19;
  local_3c = (int *)0x0;
  local_38 = (int *)0x0;
  local_34 = 0;
                    /* try { // try from 0012ab52 to 0012ab74 has its CatchHandler @ 0012ae80 */
  TokenizeString(this,param_2,(vector *)&local_3c);
  FUN_002a5b70(&local_44,"levelNumber",&local_40);
                    /* try { // try from 0012ab88 to 0012ab8c has its CatchHandler @ 0012aecc */
  uVar1 = IntParam(this,(string *)&local_44,(vector *)&local_3c);
  FUN_002a3b60(local_44 + -0xc,&local_30);
                    /* try { // try from 0012abbf to 0012abc3 has its CatchHandler @ 0012ae80 */
  FUN_002a5b70(&local_40,&DAT_002baf6c,&local_44);
                    /* try { // try from 0012abd7 to 0012abdb has its CatchHandler @ 0012aeb1 */
  iVar2 = GetParamPointer(this,(string *)&local_40,(vector *)&local_3c);
  FUN_002a3b60(local_40 + -0xc,&local_30);
                    /* try { // try from 0012ac19 to 0012ac1d has its CatchHandler @ 0012ae80 */
  FUN_002a5b70(&local_30,&DAT_002baf71,&local_44);
                    /* try { // try from 0012ac31 to 0012ac35 has its CatchHandler @ 0012ae96 */
  iVar3 = GetParamPointer(this,(string *)&local_30,(vector *)&local_3c);
  FUN_002a3b60(local_30 + -3,&local_40);
  local_2c = 0;
  local_24 = 0;
  local_30 = &PTR__MsgLoadLevel_0033e170;
  local_22 = iVar3 != 0;
  local_20 = 0;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_28 = uVar1;
  local_23 = iVar2 != 0;
                    /* try { // try from 0012ac8e to 0012acae has its CatchHandler @ 0012ae80 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_30,Msg<sys::msg::MsgLoadLevel>::myid);
  piVar5 = local_38;
  piVar8 = local_3c;
  if (local_38 == local_3c) goto LAB_0012ae6b;
  uVar4 = (uint)((int)local_38 + (-4 - (int)local_3c)) >> 2 & 7;
  FUN_002a3b60(*local_3c + -0xc,&local_30);
  piVar7 = piVar8 + 1;
  if (piVar5 != piVar7) {
    piVar6 = piVar7;
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  FUN_002a3b60(*piVar7 + -0xc,&local_30);
                  piVar6 = piVar8 + 2;
                }
                piVar7 = piVar6 + 1;
                FUN_002a3b60(*piVar6 + -0xc,&local_30);
              }
              piVar6 = piVar7 + 1;
              FUN_002a3b60(*piVar7 + -0xc,&local_30);
            }
            piVar7 = piVar6 + 1;
            FUN_002a3b60(*piVar6 + -0xc,&local_30);
          }
          piVar6 = piVar7 + 1;
          FUN_002a3b60(*piVar7 + -0xc,&local_30);
        }
        piVar7 = piVar6 + 1;
        FUN_002a3b60(*piVar6 + -0xc,&local_30);
      }
      FUN_002a3b60(*piVar7 + -0xc,&local_30);
      piVar6 = piVar7 + 1;
      if (piVar5 == piVar7 + 1) goto LAB_0012ae67;
    }
    do {
      piVar8 = piVar6 + 8;
      FUN_002a3b60(*piVar6 + -0xc,&local_30);
      FUN_002a3b60(piVar6[1] + -0xc,&local_30);
      FUN_002a3b60(piVar6[2] + -0xc,&local_30);
      FUN_002a3b60(piVar6[3] + -0xc,&local_30);
      FUN_002a3b60(piVar6[4] + -0xc,&local_30);
      FUN_002a3b60(piVar6[5] + -0xc,&local_30);
      FUN_002a3b60(piVar6[6] + -0xc,&local_30);
      FUN_002a3b60(piVar6[7] + -0xc,&local_30);
      piVar6 = piVar8;
    } while (piVar5 != piVar8);
  }
LAB_0012ae67:
  piVar5 = local_3c;
LAB_0012ae6b:
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  return;
}



/* 0x0011aef0 sys::menu::EntityMenu::CreateCheckPackLevelMessage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateCheckPackLevelMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateCheckPackLevelMessage(EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  MsgReceiver *this_00;
  undefined1 local_3a;
  undefined1 local_39;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  undefined4 local_24;
  EntityMenu *local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x12aef9;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
                    /* try { // try from 0012af32 to 0012af54 has its CatchHandler @ 0012b1a0 */
  TokenizeString(this,param_2,(vector *)&local_38);
  FUN_002a5b70(&local_2c,"levelNumber",&local_3a);
                    /* try { // try from 0012af68 to 0012af6c has its CatchHandler @ 0012b1b6 */
  uVar1 = IntParam(this,(string *)&local_2c,(vector *)&local_38);
  FUN_002a3b60(local_2c + -3,&local_39);
  local_20 = this;
  local_28 = 0;
  local_2c = &PTR__MsgCheckPackLevel_0033e870;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_24 = uVar1;
                    /* try { // try from 0012afae to 0012afce has its CatchHandler @ 0012b1a0 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_2c,Msg<sys::msg::MsgCheckPackLevel>::myid);
  piVar3 = local_34;
  piVar6 = local_38;
  if (local_34 == local_38) goto LAB_0012b18b;
  uVar2 = (uint)((int)local_34 + (-4 - (int)local_38)) >> 2 & 7;
  FUN_002a3b60(*local_38 + -0xc,&local_2c);
  piVar5 = piVar6 + 1;
  if (piVar3 != piVar5) {
    piVar4 = piVar5;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar5 + -0xc,&local_2c);
                  piVar4 = piVar6 + 2;
                }
                piVar5 = piVar4 + 1;
                FUN_002a3b60(*piVar4 + -0xc,&local_2c);
              }
              piVar4 = piVar5 + 1;
              FUN_002a3b60(*piVar5 + -0xc,&local_2c);
            }
            piVar5 = piVar4 + 1;
            FUN_002a3b60(*piVar4 + -0xc,&local_2c);
          }
          piVar4 = piVar5 + 1;
          FUN_002a3b60(*piVar5 + -0xc,&local_2c);
        }
        piVar5 = piVar4 + 1;
        FUN_002a3b60(*piVar4 + -0xc,&local_2c);
      }
      FUN_002a3b60(*piVar5 + -0xc,&local_2c);
      piVar4 = piVar5 + 1;
      if (piVar3 == piVar5 + 1) goto LAB_0012b187;
    }
    do {
      piVar6 = piVar4 + 8;
      FUN_002a3b60(*piVar4 + -0xc,&local_2c);
      FUN_002a3b60(piVar4[1] + -0xc,&local_2c);
      FUN_002a3b60(piVar4[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar4[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar4[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar4[5] + -0xc,&local_2c);
      FUN_002a3b60(piVar4[6] + -0xc,&local_2c);
      FUN_002a3b60(piVar4[7] + -0xc,&local_2c);
      piVar4 = piVar6;
    } while (piVar3 != piVar6);
  }
LAB_0012b187:
  piVar3 = local_38;
LAB_0012b18b:
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  return;
}



/* 0x0011b1e0 sys::menu::EntityMenu::CreateMsgPapayaScreenAction */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgPapayaScreenAction(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgPapayaScreenAction(EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  MsgReceiver *this_00;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_36;
  undefined1 local_35;
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x12b1e9;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
                    /* try { // try from 0012b222 to 0012b244 has its CatchHandler @ 0012b48e */
  TokenizeString(this,param_2,(vector *)&local_34);
  FUN_002a5b70(&local_28,"actionType",&local_36);
                    /* try { // try from 0012b258 to 0012b25c has its CatchHandler @ 0012b4a4 */
  uVar1 = IntParam(this,(string *)&local_28,(vector *)&local_34);
  FUN_002a3b60(local_28 + -3,&local_35);
  local_24 = 0;
  local_28 = &PTR__MsgPapayaScreenAction_0033e8b0;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_20 = uVar1;
                    /* try { // try from 0012b29a to 0012b2ba has its CatchHandler @ 0012b48e */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_28,Msg<sys::msg::MsgPapayaScreenAction>::myid);
  piVar3 = local_30;
  piVar6 = local_34;
  if (local_30 == local_34) goto LAB_0012b479;
  uVar2 = (uint)((int)local_30 + (-4 - (int)local_34)) >> 2 & 7;
  FUN_002a3b60(*local_34 + -0xc,&local_28);
  piVar5 = piVar6 + 1;
  if (piVar3 != piVar5) {
    piVar4 = piVar5;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar5 + -0xc,&local_28);
                  piVar4 = piVar6 + 2;
                }
                piVar5 = piVar4 + 1;
                FUN_002a3b60(*piVar4 + -0xc,&local_28);
              }
              piVar4 = piVar5 + 1;
              FUN_002a3b60(*piVar5 + -0xc,&local_28);
            }
            piVar5 = piVar4 + 1;
            FUN_002a3b60(*piVar4 + -0xc,&local_28);
          }
          piVar4 = piVar5 + 1;
          FUN_002a3b60(*piVar5 + -0xc,&local_28);
        }
        piVar5 = piVar4 + 1;
        FUN_002a3b60(*piVar4 + -0xc,&local_28);
      }
      FUN_002a3b60(*piVar5 + -0xc,&local_28);
      piVar4 = piVar5 + 1;
      if (piVar3 == piVar5 + 1) goto LAB_0012b475;
    }
    do {
      piVar6 = piVar4 + 8;
      FUN_002a3b60(*piVar4 + -0xc,&local_28);
      FUN_002a3b60(piVar4[1] + -0xc,&local_28);
      FUN_002a3b60(piVar4[2] + -0xc,&local_28);
      FUN_002a3b60(piVar4[3] + -0xc,&local_28);
      FUN_002a3b60(piVar4[4] + -0xc,&local_28);
      FUN_002a3b60(piVar4[5] + -0xc,&local_28);
      FUN_002a3b60(piVar4[6] + -0xc,&local_28);
      FUN_002a3b60(piVar4[7] + -0xc,&local_28);
      piVar4 = piVar6;
    } while (piVar3 != piVar6);
  }
LAB_0012b475:
  piVar3 = local_34;
LAB_0012b479:
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  return;
}



/* 0x0011b4c0 sys::menu::EntityMenu::CreateLoadMenuContextMessage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateLoadMenuContextMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateLoadMenuContextMessage
          (EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  MsgReceiver *this_00;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_39;
  int local_38;
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12b4c9;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
                    /* try { // try from 0012b502 to 0012b524 has its CatchHandler @ 0012b79e */
  TokenizeString(this,param_2,(vector *)&local_34);
  FUN_002a5b70(&local_38,"menuName",&local_39);
                    /* try { // try from 0012b538 to 0012b53c has its CatchHandler @ 0012b7ed */
  uVar1 = StrParam(this,(string *)&local_38,(vector *)&local_34);
  FUN_002a3b60(local_38 + -0xc,&local_28);
  local_24 = 0;
  local_28 = &PTR__MsgLoadMenuContext_0033e1b0;
                    /* try { // try from 0012b576 to 0012b57a has its CatchHandler @ 0012b7dc */
  FUN_002a50f0(local_20,uVar1);
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 0012b586 to 0012b5a6 has its CatchHandler @ 0012b7b4 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_28,Msg<sys::msg::MsgLoadMenuContext>::myid);
  local_28 = &PTR__MsgLoadMenuContext_0033e1b0;
  FUN_002a3b60(local_20[0] + -0xc,&local_38);
  piVar3 = local_30;
  piVar6 = local_34;
  if (local_30 == local_34) goto LAB_0012b789;
  uVar2 = (uint)((int)local_30 + (-4 - (int)local_34)) >> 2 & 7;
  FUN_002a3b60(*local_34 + -0xc,&local_28);
  piVar5 = piVar6 + 1;
  if (piVar3 != piVar5) {
    piVar4 = piVar5;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar5 + -0xc,&local_28);
                  piVar4 = piVar6 + 2;
                }
                piVar5 = piVar4 + 1;
                FUN_002a3b60(*piVar4 + -0xc,&local_28);
              }
              piVar4 = piVar5 + 1;
              FUN_002a3b60(*piVar5 + -0xc,&local_28);
            }
            piVar5 = piVar4 + 1;
            FUN_002a3b60(*piVar4 + -0xc,&local_28);
          }
          piVar4 = piVar5 + 1;
          FUN_002a3b60(*piVar5 + -0xc,&local_28);
        }
        piVar5 = piVar4 + 1;
        FUN_002a3b60(*piVar4 + -0xc,&local_28);
      }
      FUN_002a3b60(*piVar5 + -0xc,&local_28);
      piVar4 = piVar5 + 1;
      if (piVar3 == piVar5 + 1) goto LAB_0012b785;
    }
    do {
      piVar6 = piVar4 + 8;
      FUN_002a3b60(*piVar4 + -0xc,&local_28);
      FUN_002a3b60(piVar4[1] + -0xc,&local_28);
      FUN_002a3b60(piVar4[2] + -0xc,&local_28);
      FUN_002a3b60(piVar4[3] + -0xc,&local_28);
      FUN_002a3b60(piVar4[4] + -0xc,&local_28);
      FUN_002a3b60(piVar4[5] + -0xc,&local_28);
      FUN_002a3b60(piVar4[6] + -0xc,&local_28);
      FUN_002a3b60(piVar4[7] + -0xc,&local_28);
      piVar4 = piVar6;
    } while (piVar3 != piVar6);
  }
LAB_0012b785:
  piVar3 = local_34;
LAB_0012b789:
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  return;
}



/* 0x0011b810 sys::menu::EntityMenu::CreateMsgShowBuyGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowBuyGame(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowBuyGame(EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  MsgReceiver *this_00;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_39;
  int local_38;
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12b819;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
                    /* try { // try from 0012b852 to 0012b874 has its CatchHandler @ 0012baee */
  TokenizeString(this,param_2,(vector *)&local_34);
  FUN_002a5b70(&local_38,"checkoutMethod",&local_39);
                    /* try { // try from 0012b888 to 0012b88c has its CatchHandler @ 0012bb3d */
  uVar1 = StrParam(this,(string *)&local_38,(vector *)&local_34);
  FUN_002a3b60(local_38 + -0xc,&local_28);
  local_24 = 0;
  local_28 = &PTR__MsgShowBuyGame_0033e270;
                    /* try { // try from 0012b8c6 to 0012b8ca has its CatchHandler @ 0012bb2c */
  FUN_002a50f0(local_20,uVar1);
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 0012b8d6 to 0012b8f6 has its CatchHandler @ 0012bb04 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_28,Msg<sys::msg::MsgShowBuyGame>::myid);
  local_28 = &PTR__MsgShowBuyGame_0033e270;
  FUN_002a3b60(local_20[0] + -0xc,&local_38);
  piVar3 = local_30;
  piVar6 = local_34;
  if (local_30 == local_34) goto LAB_0012bad9;
  uVar2 = (uint)((int)local_30 + (-4 - (int)local_34)) >> 2 & 7;
  FUN_002a3b60(*local_34 + -0xc,&local_28);
  piVar5 = piVar6 + 1;
  if (piVar3 != piVar5) {
    piVar4 = piVar5;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar5 + -0xc,&local_28);
                  piVar4 = piVar6 + 2;
                }
                piVar5 = piVar4 + 1;
                FUN_002a3b60(*piVar4 + -0xc,&local_28);
              }
              piVar4 = piVar5 + 1;
              FUN_002a3b60(*piVar5 + -0xc,&local_28);
            }
            piVar5 = piVar4 + 1;
            FUN_002a3b60(*piVar4 + -0xc,&local_28);
          }
          piVar4 = piVar5 + 1;
          FUN_002a3b60(*piVar5 + -0xc,&local_28);
        }
        piVar5 = piVar4 + 1;
        FUN_002a3b60(*piVar4 + -0xc,&local_28);
      }
      FUN_002a3b60(*piVar5 + -0xc,&local_28);
      piVar4 = piVar5 + 1;
      if (piVar3 == piVar5 + 1) goto LAB_0012bad5;
    }
    do {
      piVar6 = piVar4 + 8;
      FUN_002a3b60(*piVar4 + -0xc,&local_28);
      FUN_002a3b60(piVar4[1] + -0xc,&local_28);
      FUN_002a3b60(piVar4[2] + -0xc,&local_28);
      FUN_002a3b60(piVar4[3] + -0xc,&local_28);
      FUN_002a3b60(piVar4[4] + -0xc,&local_28);
      FUN_002a3b60(piVar4[5] + -0xc,&local_28);
      FUN_002a3b60(piVar4[6] + -0xc,&local_28);
      FUN_002a3b60(piVar4[7] + -0xc,&local_28);
      piVar4 = piVar6;
    } while (piVar3 != piVar6);
  }
LAB_0012bad5:
  piVar3 = local_34;
LAB_0012bad9:
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  return;
}



/* 0x0011bb60 sys::menu::EntityMenu::CreateMsgPapayaNews */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgPapayaNews(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgPapayaNews(EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  MsgReceiver *this_00;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12bb69;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
                    /* try { // try from 0012bba2 to 0012bbc4 has its CatchHandler @ 0012bebf */
  TokenizeString(this,param_2,(vector *)&local_38);
  FUN_002a5b70(&local_40,"message",&local_3c);
                    /* try { // try from 0012bbd8 to 0012bbdc has its CatchHandler @ 0012bf3b */
  uVar1 = StrParam(this,(string *)&local_40,(vector *)&local_38);
  FUN_002a3b60(local_40 + -0xc,&local_2c);
                    /* try { // try from 0012bc0f to 0012bc13 has its CatchHandler @ 0012bebf */
  FUN_002a5b70(&local_3c,"address",&local_40);
                    /* try { // try from 0012bc27 to 0012bc2b has its CatchHandler @ 0012bf20 */
  uVar2 = StrParam(this,(string *)&local_3c,(vector *)&local_38);
  FUN_002a3b60(local_3c + -0xc,&local_2c);
  local_2c = &PTR__MsgPapayaNews_0033e470;
  local_28 = 0;
  local_24 = &DAT_0034a944;
  local_20[0] = local_24;
                    /* try { // try from 0012bc76 to 0012bc8a has its CatchHandler @ 0012bee5 */
  FUN_002a5160(&local_24,uVar1);
  FUN_002a5160(local_20,uVar2);
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 0012bc96 to 0012bcb6 has its CatchHandler @ 0012bed5 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_2c,Msg<sys::msg::MsgPapayaNews>::myid);
  local_2c = &PTR__MsgPapayaNews_0033e470;
  FUN_002a3b60(local_20[0] + -0xc,&local_3c);
  FUN_002a3b60(local_24 + -0xc,&local_3c);
  piVar3 = local_34;
  piVar7 = local_38;
  if (local_34 == local_38) goto LAB_0012beaa;
  uVar4 = (uint)((int)local_34 + (-4 - (int)local_38)) >> 2 & 7;
  FUN_002a3b60(*local_38 + -0xc,&local_2c);
  piVar6 = piVar7 + 1;
  if (piVar3 != piVar6) {
    piVar5 = piVar6;
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  FUN_002a3b60(*piVar6 + -0xc,&local_2c);
                  piVar5 = piVar7 + 2;
                }
                piVar6 = piVar5 + 1;
                FUN_002a3b60(*piVar5 + -0xc,&local_2c);
              }
              piVar5 = piVar6 + 1;
              FUN_002a3b60(*piVar6 + -0xc,&local_2c);
            }
            piVar6 = piVar5 + 1;
            FUN_002a3b60(*piVar5 + -0xc,&local_2c);
          }
          piVar5 = piVar6 + 1;
          FUN_002a3b60(*piVar6 + -0xc,&local_2c);
        }
        piVar6 = piVar5 + 1;
        FUN_002a3b60(*piVar5 + -0xc,&local_2c);
      }
      FUN_002a3b60(*piVar6 + -0xc,&local_2c);
      piVar5 = piVar6 + 1;
      if (piVar3 == piVar6 + 1) goto LAB_0012bea6;
    }
    do {
      piVar7 = piVar5 + 8;
      FUN_002a3b60(*piVar5 + -0xc,&local_2c);
      FUN_002a3b60(piVar5[1] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[5] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[6] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[7] + -0xc,&local_2c);
      piVar5 = piVar7;
    } while (piVar3 != piVar7);
  }
LAB_0012bea6:
  piVar3 = local_38;
LAB_0012beaa:
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  return;
}



/* 0x0011bf60 sys::menu::EntityMenu::CreateMsgPapayaRecommend */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgPapayaRecommend(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgPapayaRecommend(EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  MsgReceiver *this_00;
  undefined1 local_39;
  int local_38;
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12bf69;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
                    /* try { // try from 0012bfa2 to 0012bfc4 has its CatchHandler @ 0012c249 */
  TokenizeString(this,param_2,(vector *)&local_34);
  FUN_002a5b70(&local_38,"message",&local_39);
                    /* try { // try from 0012bfd8 to 0012bfdc has its CatchHandler @ 0012c2af */
  uVar1 = StrParam(this,(string *)&local_38,(vector *)&local_34);
  FUN_002a3b60(local_38 + -0xc,&local_28);
  local_28 = &PTR__MsgPapayaRecommend_0033e4b0;
  local_24 = 0;
  local_20[0] = &DAT_0034a944;
                    /* try { // try from 0012c023 to 0012c027 has its CatchHandler @ 0012c287 */
  FUN_002a5160(local_20,uVar1);
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 0012c033 to 0012c053 has its CatchHandler @ 0012c25f */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_28,Msg<sys::msg::MsgPapayaRecommend>::myid);
  local_28 = &PTR__MsgPapayaRecommend_0033e4b0;
  FUN_002a3b60(local_20[0] + -0xc,&local_38);
  piVar3 = local_30;
  piVar6 = local_34;
  if (local_30 == local_34) goto LAB_0012c234;
  uVar2 = (uint)((int)local_30 + (-4 - (int)local_34)) >> 2 & 7;
  FUN_002a3b60(*local_34 + -0xc,&local_28);
  piVar5 = piVar6 + 1;
  if (piVar3 != piVar5) {
    piVar4 = piVar5;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar5 + -0xc,&local_28);
                  piVar4 = piVar6 + 2;
                }
                piVar5 = piVar4 + 1;
                FUN_002a3b60(*piVar4 + -0xc,&local_28);
              }
              piVar4 = piVar5 + 1;
              FUN_002a3b60(*piVar5 + -0xc,&local_28);
            }
            piVar5 = piVar4 + 1;
            FUN_002a3b60(*piVar4 + -0xc,&local_28);
          }
          piVar4 = piVar5 + 1;
          FUN_002a3b60(*piVar5 + -0xc,&local_28);
        }
        piVar5 = piVar4 + 1;
        FUN_002a3b60(*piVar4 + -0xc,&local_28);
      }
      FUN_002a3b60(*piVar5 + -0xc,&local_28);
      piVar4 = piVar5 + 1;
      if (piVar3 == piVar5 + 1) goto LAB_0012c230;
    }
    do {
      piVar6 = piVar4 + 8;
      FUN_002a3b60(*piVar4 + -0xc,&local_28);
      FUN_002a3b60(piVar4[1] + -0xc,&local_28);
      FUN_002a3b60(piVar4[2] + -0xc,&local_28);
      FUN_002a3b60(piVar4[3] + -0xc,&local_28);
      FUN_002a3b60(piVar4[4] + -0xc,&local_28);
      FUN_002a3b60(piVar4[5] + -0xc,&local_28);
      FUN_002a3b60(piVar4[6] + -0xc,&local_28);
      FUN_002a3b60(piVar4[7] + -0xc,&local_28);
      piVar4 = piVar6;
    } while (piVar3 != piVar6);
  }
LAB_0012c230:
  piVar3 = local_34;
LAB_0012c234:
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  return;
}



/* 0x0011c2d0 sys::menu::EntityMenu::CreateMsgSpendPapayas */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgSpendPapayas(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgSpendPapayas(EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  MsgReceiver *this_00;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x12c2d9;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
                    /* try { // try from 0012c312 to 0012c334 has its CatchHandler @ 0012c4c6 */
  TokenizeString(this,param_2,(vector *)&local_3c);
  FUN_002a5b70(&local_48,"title",&local_40);
                    /* try { // try from 0012c348 to 0012c34c has its CatchHandler @ 0012c560 */
  uVar1 = StrParam(this,(string *)&local_48,(vector *)&local_3c);
  FUN_002a3b60(local_48 + -0xc,&local_30);
                    /* try { // try from 0012c37f to 0012c383 has its CatchHandler @ 0012c4c6 */
  FUN_002a5b70(&local_44,"description",&local_40);
                    /* try { // try from 0012c397 to 0012c39b has its CatchHandler @ 0012c542 */
  uVar2 = StrParam(this,(string *)&local_44,(vector *)&local_3c);
  FUN_002a3b60(local_44 + -0xc,&local_30);
                    /* try { // try from 0012c3ce to 0012c3d2 has its CatchHandler @ 0012c4c6 */
  FUN_002a5b70(&local_40,"amount",&local_44);
                    /* try { // try from 0012c3e6 to 0012c3ea has its CatchHandler @ 0012c527 */
  uVar3 = IntParam(this,(string *)&local_40,(vector *)&local_3c);
  FUN_002a3b60(local_40 + -0xc,&local_30);
  local_30 = &PTR__MsgSpendPapayas_0033e4f0;
  local_2c = 0;
  local_28 = &DAT_0034a944;
  local_24 = local_28;
                    /* try { // try from 0012c435 to 0012c449 has its CatchHandler @ 0012c4ec */
  FUN_002a5160(&local_28,uVar1);
  FUN_002a5160(&local_24,uVar2);
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_20 = uVar3;
                    /* try { // try from 0012c459 to 0012c479 has its CatchHandler @ 0012c4dc */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_30,Msg<sys::msg::MsgSpendPapayas>::myid);
  local_30 = &PTR__MsgSpendPapayas_0033e4f0;
  FUN_002a3b60(local_24 + -0xc,&local_40);
  FUN_002a3b60(local_28 + -0xc,&local_40);
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)&local_3c);
  return;
}



/* 0x0011c580 sys::menu::EntityMenu::CreatePlayMusicMessage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreatePlayMusicMessage(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreatePlayMusicMessage(EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  MsgReceiver *this_00;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_39;
  int local_38;
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12c589;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
                    /* try { // try from 0012c5c2 to 0012c5e4 has its CatchHandler @ 0012c85e */
  TokenizeString(this,param_2,(vector *)&local_34);
  FUN_002a5b70(&local_38,"musicName",&local_39);
                    /* try { // try from 0012c5f8 to 0012c5fc has its CatchHandler @ 0012c8ad */
  uVar1 = StrParam(this,(string *)&local_38,(vector *)&local_34);
  FUN_002a3b60(local_38 + -0xc,&local_28);
  local_24 = 0;
  local_28 = &PTR__MsgPlayMusic_0033e530;
                    /* try { // try from 0012c636 to 0012c63a has its CatchHandler @ 0012c89c */
  FUN_002a50f0(local_20,uVar1);
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 0012c646 to 0012c666 has its CatchHandler @ 0012c874 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_28,Msg<sys::msg::MsgPlayMusic>::myid);
  local_28 = &PTR__MsgPlayMusic_0033e530;
  FUN_002a3b60(local_20[0] + -0xc,&local_38);
  piVar3 = local_30;
  piVar6 = local_34;
  if (local_30 == local_34) goto LAB_0012c849;
  uVar2 = (uint)((int)local_30 + (-4 - (int)local_34)) >> 2 & 7;
  FUN_002a3b60(*local_34 + -0xc,&local_28);
  piVar5 = piVar6 + 1;
  if (piVar3 != piVar5) {
    piVar4 = piVar5;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar5 + -0xc,&local_28);
                  piVar4 = piVar6 + 2;
                }
                piVar5 = piVar4 + 1;
                FUN_002a3b60(*piVar4 + -0xc,&local_28);
              }
              piVar4 = piVar5 + 1;
              FUN_002a3b60(*piVar5 + -0xc,&local_28);
            }
            piVar5 = piVar4 + 1;
            FUN_002a3b60(*piVar4 + -0xc,&local_28);
          }
          piVar4 = piVar5 + 1;
          FUN_002a3b60(*piVar5 + -0xc,&local_28);
        }
        piVar5 = piVar4 + 1;
        FUN_002a3b60(*piVar4 + -0xc,&local_28);
      }
      FUN_002a3b60(*piVar5 + -0xc,&local_28);
      piVar4 = piVar5 + 1;
      if (piVar3 == piVar5 + 1) goto LAB_0012c845;
    }
    do {
      piVar6 = piVar4 + 8;
      FUN_002a3b60(*piVar4 + -0xc,&local_28);
      FUN_002a3b60(piVar4[1] + -0xc,&local_28);
      FUN_002a3b60(piVar4[2] + -0xc,&local_28);
      FUN_002a3b60(piVar4[3] + -0xc,&local_28);
      FUN_002a3b60(piVar4[4] + -0xc,&local_28);
      FUN_002a3b60(piVar4[5] + -0xc,&local_28);
      FUN_002a3b60(piVar4[6] + -0xc,&local_28);
      FUN_002a3b60(piVar4[7] + -0xc,&local_28);
      piVar4 = piVar6;
    } while (piVar3 != piVar6);
  }
LAB_0012c845:
  piVar3 = local_34;
LAB_0012c849:
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  return;
}



/* 0x0011c8d0 sys::menu::EntityMenu::CreateMsgStartMenuTimer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgStartMenuTimer(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgStartMenuTimer(EntityMenu *this,string *param_1,string *param_2)

{
  int iVar1;
  undefined4 uVar2;
  longdouble lVar3;
  vector *pvVar4;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined **local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x12c8d9;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
                    /* try { // try from 0012c912 to 0012c934 has its CatchHandler @ 0012cb32 */
  TokenizeString(this,param_2,(vector *)&local_40);
  FUN_002a5b70(&local_50,"timerLength",&local_44);
  pvVar4 = (vector *)&local_40;
                    /* try { // try from 0012c948 to 0012c94c has its CatchHandler @ 0012cbf8 */
  lVar3 = (longdouble)FloatParam(this,(string *)&local_50,pvVar4);
  FUN_002a3b60(local_50 + -0xc,&local_34,pvVar4,(float)lVar3);
                    /* try { // try from 0012c981 to 0012c985 has its CatchHandler @ 0012cb32 */
  FUN_002a5b70(&local_4c,&DAT_002ba850,&local_34);
                    /* try { // try from 0012c99f to 0012c9a3 has its CatchHandler @ 0012cbf1 */
  FUN_002a5b70(&local_48,"setTimerTempName",&local_44);
                    /* try { // try from 0012c9b7 to 0012c9bb has its CatchHandler @ 0012cbd3 */
  iVar1 = GetParamPointer(this,(string *)&local_48,(vector *)&local_40);
  FUN_002a3b60(local_48 + -0xc,&local_34);
  if (iVar1 != 0) {
                    /* try { // try from 0012c9f2 to 0012c9f6 has its CatchHandler @ 0012cbf1 */
    FUN_002a5b70(&local_44,"setTimerTempName",&local_48);
                    /* try { // try from 0012ca0a to 0012ca1e has its CatchHandler @ 0012cbb8 */
    uVar2 = StrParam(this,(string *)&local_44,(vector *)&local_40);
    FUN_002a5160(&local_4c,uVar2);
    FUN_002a3b60(local_44 + -0xc,&local_34);
  }
  local_30 = 0;
  local_34 = &PTR__MsgStartMenuTimer_0033e570;
                    /* try { // try from 0012ca5a to 0012ca5e has its CatchHandler @ 0012cbb6 */
  FUN_002a50f0(&local_2c,param_1);
                    /* try { // try from 0012ca78 to 0012ca7c has its CatchHandler @ 0012cbb2 */
  FUN_002a5b70(&local_28,"MsgStartMenuTimer",&local_44);
                    /* try { // try from 0012ca8c to 0012ca90 has its CatchHandler @ 0012cb6f */
  FUN_002a50f0(&local_24,&local_4c);
  local_20 = (float)lVar3;
                    /* try { // try from 0012ca9b to 0012cabb has its CatchHandler @ 0012cb48 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_34,
             Msg<sys::msg::MsgStartMenuTimer>::myid);
  local_34 = &PTR__MsgStartMenuTimer_0033e570;
  FUN_002a3b60(local_24 + -0xc,&local_44);
  FUN_002a3b60(local_28 + -0xc,&local_44);
  FUN_002a3b60(local_2c + -0xc,&local_44);
  FUN_002a3b60(local_4c + -0xc,&local_34);
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)&local_40);
  return;
}



/* 0x0011cc20 sys::menu::EntityMenu::CreateMsgStartFader */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgStartFader(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgStartFader(EntityMenu *this,string *param_1,string *param_2)

{
  int iVar1;
  float fVar2;
  longdouble lVar3;
  longdouble lVar4;
  float fVar5;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined **local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x12cc29;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
                    /* try { // try from 0012cc68 to 0012cc8a has its CatchHandler @ 0012cf7f */
  TokenizeString(this,param_2,(vector *)&local_44);
  FUN_002a5b70(&local_58,"faderLength",&local_48);
                    /* try { // try from 0012cc9e to 0012cca2 has its CatchHandler @ 0012cfae */
  lVar3 = (longdouble)FloatParam(this,(string *)&local_58,(vector *)&local_44);
  FUN_002a3b60(local_58 + -0xc,&local_38);
                    /* try { // try from 0012cceb to 0012ccef has its CatchHandler @ 0012cf7f */
  FUN_002a5b70(&local_54,"piVal",&local_48);
                    /* try { // try from 0012cd03 to 0012cd07 has its CatchHandler @ 0012cf93 */
  iVar1 = GetParamPointer(this,(string *)&local_54,(vector *)&local_44);
  FUN_002a3b60(local_54 + -0xc,&local_38);
  if (iVar1 == 0) {
    fVar5 = 3.1415927;
  }
  else {
                    /* try { // try from 0012cd42 to 0012cd46 has its CatchHandler @ 0012cf7f */
    FUN_002a5b70(&local_50,"piVal",&local_48);
                    /* try { // try from 0012cd5a to 0012cd5e has its CatchHandler @ 0012cf64 */
    lVar4 = (longdouble)FloatParam(this,(string *)&local_50,(vector *)&local_44);
    fVar5 = (float)lVar4;
    FUN_002a3b60(local_50 + -0xc,&local_38);
  }
                    /* try { // try from 0012cd93 to 0012cd97 has its CatchHandler @ 0012cf7f */
  FUN_002a5b70(&local_4c,"startPi",&local_48);
                    /* try { // try from 0012cdab to 0012cdaf has its CatchHandler @ 0012cf49 */
  iVar1 = GetParamPointer(this,(string *)&local_4c,(vector *)&local_44);
  FUN_002a3b60(local_4c + -0xc,&local_38);
  if (iVar1 == 0) {
    fVar2 = 0.0;
  }
  else {
                    /* try { // try from 0012cdea to 0012cdee has its CatchHandler @ 0012cf7f */
    FUN_002a5b70(&local_48,"startPi",&local_4c);
                    /* try { // try from 0012ce02 to 0012ce06 has its CatchHandler @ 0012cf1c */
    lVar4 = (longdouble)FloatParam(this,(string *)&local_48,(vector *)&local_44);
    fVar2 = (float)lVar4;
    FUN_002a3b60(local_48 + -0xc,&local_38);
  }
  local_34 = 0;
  local_38 = &PTR__MsgStartFader_0033e5b0;
                    /* try { // try from 0012ce4d to 0012ce51 has its CatchHandler @ 0012cffb */
  FUN_002a50f0(&local_30,param_1);
                    /* try { // try from 0012ce6b to 0012ce6f has its CatchHandler @ 0012cfcc */
  FUN_002a5b70(&local_2c,"MsgStartFader",&local_48);
  local_28 = (float)lVar3;
  local_24 = fVar5;
  local_20 = fVar2;
                    /* try { // try from 0012ce8a to 0012ceaa has its CatchHandler @ 0012cf83 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_38,Msg<sys::msg::MsgStartFader>::myid);
  local_38 = &PTR__MsgStartFader_0033e5b0;
  FUN_002a3b60(local_2c + -0xc,&local_48);
  FUN_002a3b60(local_30 + -0xc,&local_48);
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)&local_44);
  return;
}



/* 0x0011d000 sys::menu::EntityMenu::CreateMsgZoomPic */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgZoomPic(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgZoomPic(EntityMenu *this,string *param_1,string *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longdouble lVar4;
  vector *pvVar5;
  float fVar6;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined **local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x12d009;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
                    /* try { // try from 0012d042 to 0012d064 has its CatchHandler @ 0012d3ea */
  TokenizeString(this,param_2,(vector *)&local_44);
  FUN_002a5b70(&local_5c,"zoomX",&local_48);
                    /* try { // try from 0012d078 to 0012d07c has its CatchHandler @ 0012d3cc */
  iVar1 = GetParamPointer(this,(string *)&local_5c,(vector *)&local_44);
  FUN_002a3b60(local_5c + -0xc,&local_38);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
                    /* try { // try from 0012d0b7 to 0012d0bb has its CatchHandler @ 0012d3ea */
    FUN_002a5b70(&local_58,"zoomX",&local_48);
                    /* try { // try from 0012d0cf to 0012d0d3 has its CatchHandler @ 0012d3b1 */
    uVar2 = IntParam(this,(string *)&local_58,(vector *)&local_44);
    FUN_002a3b60(local_58 + -0xc,&local_38);
  }
                    /* try { // try from 0012d106 to 0012d10a has its CatchHandler @ 0012d3ea */
  FUN_002a5b70(&local_54,"zoomY",&local_48);
                    /* try { // try from 0012d11e to 0012d122 has its CatchHandler @ 0012d396 */
  iVar1 = GetParamPointer(this,(string *)&local_54,(vector *)&local_44);
  FUN_002a3b60(local_54 + -0xc,&local_38);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
                    /* try { // try from 0012d15d to 0012d161 has its CatchHandler @ 0012d3ea */
    FUN_002a5b70(&local_50,"zoomY",&local_48);
                    /* try { // try from 0012d175 to 0012d179 has its CatchHandler @ 0012d37b */
    uVar3 = IntParam(this,(string *)&local_50,(vector *)&local_44);
    FUN_002a3b60(local_50 + -0xc,&local_38);
  }
                    /* try { // try from 0012d1ac to 0012d1b0 has its CatchHandler @ 0012d3ea */
  FUN_002a5b70(&local_4c,&DAT_002bb026,&local_48);
  pvVar5 = (vector *)&local_44;
                    /* try { // try from 0012d1c4 to 0012d1c8 has its CatchHandler @ 0012d360 */
  iVar1 = GetParamPointer(this,(string *)&local_4c,pvVar5);
  FUN_002a3b60(local_4c + -0xc,&local_38);
  if (iVar1 == 0) {
    fVar6 = 1.0;
  }
  else {
                    /* try { // try from 0012d209 to 0012d20d has its CatchHandler @ 0012d3ea */
    FUN_002a5b70(&local_48,&DAT_002bb026,&local_4c);
    pvVar5 = (vector *)&local_44;
                    /* try { // try from 0012d221 to 0012d225 has its CatchHandler @ 0012d333 */
    lVar4 = (longdouble)FloatParam(this,(string *)&local_48,pvVar5);
    fVar6 = (float)lVar4;
    FUN_002a3b60(local_48 + -0xc,&local_38,pvVar5,fVar6);
  }
  local_34 = 0;
  local_38 = &PTR__MsgZoomPic_0033e730;
                    /* try { // try from 0012d265 to 0012d269 has its CatchHandler @ 0012d433 */
  FUN_002a50f0(&local_30,param_1,pvVar5,fVar6);
                    /* try { // try from 0012d283 to 0012d287 has its CatchHandler @ 0012d404 */
  FUN_002a5b70(&local_2c,"MsgZoomPic",&local_48);
  local_28 = uVar2;
  local_24 = uVar3;
  local_20 = fVar6;
                    /* try { // try from 0012d2a2 to 0012d2c2 has its CatchHandler @ 0012d3f1 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_38,Msg<sys::msg::MsgZoomPic>::myid);
  local_38 = &PTR__MsgZoomPic_0033e730;
  FUN_002a3b60(local_2c + -0xc,&local_48);
  FUN_002a3b60(local_30 + -0xc,&local_48);
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)&local_44);
  return;
}



/* 0x0011d440 sys::menu::EntityMenu::CreateMsgSlideIn */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgSlideIn(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgSlideIn(EntityMenu *this,string *param_1,string *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_39;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12d449;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
                    /* try { // try from 0012d482 to 0012d486 has its CatchHandler @ 0012d6fe */
  TokenizeString(this,param_2,(vector *)&local_38);
  local_28 = 0;
  local_2c = &PTR__MsgSlideIn_0033e770;
                    /* try { // try from 0012d4ab to 0012d4af has its CatchHandler @ 0012d750 */
  FUN_002a50f0(&local_24,param_1);
                    /* try { // try from 0012d4c9 to 0012d4cd has its CatchHandler @ 0012d724 */
  FUN_002a5b70(local_20,"MsgSlideIn",&local_39);
                    /* try { // try from 0012d4d4 to 0012d4f4 has its CatchHandler @ 0012d714 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_2c,Msg<sys::msg::MsgSlideIn>::myid);
  local_2c = &PTR__MsgSlideIn_0033e770;
  FUN_002a3b60(local_20[0] + -0xc,&local_39);
  FUN_002a3b60(local_24 + -0xc,&local_39);
  piVar1 = local_34;
  piVar5 = local_38;
  if (local_34 == local_38) goto LAB_0012d6e9;
  uVar2 = (uint)((int)local_34 + (-4 - (int)local_38)) >> 2 & 7;
  FUN_002a3b60(*local_38 + -0xc,&local_2c);
  piVar4 = piVar5 + 1;
  if (piVar1 != piVar4) {
    piVar3 = piVar4;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar4 + -0xc,&local_2c);
                  piVar3 = piVar5 + 2;
                }
                piVar4 = piVar3 + 1;
                FUN_002a3b60(*piVar3 + -0xc,&local_2c);
              }
              piVar3 = piVar4 + 1;
              FUN_002a3b60(*piVar4 + -0xc,&local_2c);
            }
            piVar4 = piVar3 + 1;
            FUN_002a3b60(*piVar3 + -0xc,&local_2c);
          }
          piVar3 = piVar4 + 1;
          FUN_002a3b60(*piVar4 + -0xc,&local_2c);
        }
        piVar4 = piVar3 + 1;
        FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      }
      FUN_002a3b60(*piVar4 + -0xc,&local_2c);
      piVar3 = piVar4 + 1;
      if (piVar1 == piVar4 + 1) goto LAB_0012d6e5;
    }
    do {
      piVar5 = piVar3 + 8;
      FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      FUN_002a3b60(piVar3[1] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[5] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[6] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[7] + -0xc,&local_2c);
      piVar3 = piVar5;
    } while (piVar1 != piVar5);
  }
LAB_0012d6e5:
  piVar1 = local_38;
LAB_0012d6e9:
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  return;
}



/* 0x0011d760 sys::menu::EntityMenu::CreateMsgZoomOut */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgZoomOut(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgZoomOut(EntityMenu *this,string *param_1,string *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  longdouble lVar8;
  int local_44;
  int local_40;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x12d769;
  local_3c = (int *)0x0;
  local_38 = (int *)0x0;
  local_34 = 0;
                    /* try { // try from 0012d7a2 to 0012d7c4 has its CatchHandler @ 0012db23 */
  TokenizeString(this,param_2,(vector *)&local_3c);
  FUN_002a5b70(&local_44,&DAT_002bb026,&local_40);
                    /* try { // try from 0012d7d8 to 0012d7dc has its CatchHandler @ 0012db08 */
  iVar1 = GetParamPointer(this,(string *)&local_44,(vector *)&local_3c);
  FUN_002a3b60(local_44 + -0xc,&local_30);
  if (iVar1 == 0) {
    fVar7 = 1.0;
  }
  else {
                    /* try { // try from 0012d817 to 0012d81b has its CatchHandler @ 0012db23 */
    FUN_002a5b70(&local_40,&DAT_002bb026,&local_44);
                    /* try { // try from 0012d82f to 0012d833 has its CatchHandler @ 0012dadb */
    lVar8 = (longdouble)FloatParam(this,(string *)&local_40,(vector *)&local_3c);
    fVar7 = (float)lVar8;
    FUN_002a3b60(local_40 + -0xc,&local_30);
  }
  local_2c = 0;
  local_30 = &PTR__MsgZoomOut_0033e7b0;
                    /* try { // try from 0012d877 to 0012d87b has its CatchHandler @ 0012db63 */
  FUN_002a50f0(&local_28,param_1);
                    /* try { // try from 0012d895 to 0012d899 has its CatchHandler @ 0012db37 */
  FUN_002a5b70(&local_24,"MsgZoomOut",&local_40);
  local_20 = fVar7;
                    /* try { // try from 0012d8a4 to 0012d8c4 has its CatchHandler @ 0012db27 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_30,Msg<sys::msg::MsgZoomOut>::myid);
  local_30 = &PTR__MsgZoomOut_0033e7b0;
  FUN_002a3b60(local_24 + -0xc,&local_40);
  FUN_002a3b60(local_28 + -0xc,&local_40);
  piVar2 = local_38;
  piVar6 = local_3c;
  if (local_38 == local_3c) goto LAB_0012dab9;
  uVar3 = (uint)((int)local_38 + (-4 - (int)local_3c)) >> 2 & 7;
  FUN_002a3b60(*local_3c + -0xc,&local_30);
  piVar5 = piVar6 + 1;
  if (piVar2 != piVar5) {
    piVar4 = piVar5;
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  FUN_002a3b60(*piVar5 + -0xc,&local_30);
                  piVar4 = piVar6 + 2;
                }
                piVar5 = piVar4 + 1;
                FUN_002a3b60(*piVar4 + -0xc,&local_30);
              }
              piVar4 = piVar5 + 1;
              FUN_002a3b60(*piVar5 + -0xc,&local_30);
            }
            piVar5 = piVar4 + 1;
            FUN_002a3b60(*piVar4 + -0xc,&local_30);
          }
          piVar4 = piVar5 + 1;
          FUN_002a3b60(*piVar5 + -0xc,&local_30);
        }
        piVar5 = piVar4 + 1;
        FUN_002a3b60(*piVar4 + -0xc,&local_30);
      }
      FUN_002a3b60(*piVar5 + -0xc,&local_30);
      piVar4 = piVar5 + 1;
      if (piVar2 == piVar5 + 1) goto LAB_0012dab5;
    }
    do {
      piVar6 = piVar4 + 8;
      FUN_002a3b60(*piVar4 + -0xc,&local_30);
      FUN_002a3b60(piVar4[1] + -0xc,&local_30);
      FUN_002a3b60(piVar4[2] + -0xc,&local_30);
      FUN_002a3b60(piVar4[3] + -0xc,&local_30);
      FUN_002a3b60(piVar4[4] + -0xc,&local_30);
      FUN_002a3b60(piVar4[5] + -0xc,&local_30);
      FUN_002a3b60(piVar4[6] + -0xc,&local_30);
      FUN_002a3b60(piVar4[7] + -0xc,&local_30);
      piVar4 = piVar6;
    } while (piVar2 != piVar6);
  }
LAB_0012dab5:
  piVar2 = local_3c;
LAB_0012dab9:
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  return;
}



/* 0x0011db70 sys::menu::EntityMenu::CreateMsgSwapCheckbox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgSwapCheckbox(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgSwapCheckbox(EntityMenu *this,string *param_1,string *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_39;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12db79;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
                    /* try { // try from 0012dbb2 to 0012dbb6 has its CatchHandler @ 0012de2e */
  TokenizeString(this,param_2,(vector *)&local_38);
  local_28 = 0;
  local_2c = &PTR__MsgSwapCheckbox_0033e6b0;
                    /* try { // try from 0012dbdb to 0012dbdf has its CatchHandler @ 0012de80 */
  FUN_002a50f0(&local_24,param_1);
                    /* try { // try from 0012dbf9 to 0012dbfd has its CatchHandler @ 0012de54 */
  FUN_002a5b70(local_20,"MsgSwapCheckbox",&local_39);
                    /* try { // try from 0012dc04 to 0012dc24 has its CatchHandler @ 0012de44 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_2c,Msg<sys::msg::MsgSwapCheckbox>::myid)
  ;
  local_2c = &PTR__MsgSwapCheckbox_0033e6b0;
  FUN_002a3b60(local_20[0] + -0xc,&local_39);
  FUN_002a3b60(local_24 + -0xc,&local_39);
  piVar1 = local_34;
  piVar5 = local_38;
  if (local_34 == local_38) goto LAB_0012de19;
  uVar2 = (uint)((int)local_34 + (-4 - (int)local_38)) >> 2 & 7;
  FUN_002a3b60(*local_38 + -0xc,&local_2c);
  piVar4 = piVar5 + 1;
  if (piVar1 != piVar4) {
    piVar3 = piVar4;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar4 + -0xc,&local_2c);
                  piVar3 = piVar5 + 2;
                }
                piVar4 = piVar3 + 1;
                FUN_002a3b60(*piVar3 + -0xc,&local_2c);
              }
              piVar3 = piVar4 + 1;
              FUN_002a3b60(*piVar4 + -0xc,&local_2c);
            }
            piVar4 = piVar3 + 1;
            FUN_002a3b60(*piVar3 + -0xc,&local_2c);
          }
          piVar3 = piVar4 + 1;
          FUN_002a3b60(*piVar4 + -0xc,&local_2c);
        }
        piVar4 = piVar3 + 1;
        FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      }
      FUN_002a3b60(*piVar4 + -0xc,&local_2c);
      piVar3 = piVar4 + 1;
      if (piVar1 == piVar4 + 1) goto LAB_0012de15;
    }
    do {
      piVar5 = piVar3 + 8;
      FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      FUN_002a3b60(piVar3[1] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[5] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[6] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[7] + -0xc,&local_2c);
      piVar3 = piVar5;
    } while (piVar1 != piVar5);
  }
LAB_0012de15:
  piVar1 = local_38;
LAB_0012de19:
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  return;
}



/* 0x0011de90 sys::menu::EntityMenu::CreateMsgEraseProfile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgEraseProfile(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgEraseProfile(EntityMenu *this,string *param_1,string *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_39;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12de99;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
                    /* try { // try from 0012ded2 to 0012ded6 has its CatchHandler @ 0012e14e */
  TokenizeString(this,param_2,(vector *)&local_38);
  local_28 = 0;
  local_2c = &PTR__MsgEraseProfile_0033e8f0;
                    /* try { // try from 0012defb to 0012deff has its CatchHandler @ 0012e1a0 */
  FUN_002a50f0(&local_24,param_1);
                    /* try { // try from 0012df19 to 0012df1d has its CatchHandler @ 0012e174 */
  FUN_002a5b70(local_20,"MsgEraseProfile",&local_39);
                    /* try { // try from 0012df24 to 0012df44 has its CatchHandler @ 0012e164 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_2c,Msg<sys::msg::MsgEraseProfile>::myid)
  ;
  local_2c = &PTR__MsgEraseProfile_0033e8f0;
  FUN_002a3b60(local_20[0] + -0xc,&local_39);
  FUN_002a3b60(local_24 + -0xc,&local_39);
  piVar1 = local_34;
  piVar5 = local_38;
  if (local_34 == local_38) goto LAB_0012e139;
  uVar2 = (uint)((int)local_34 + (-4 - (int)local_38)) >> 2 & 7;
  FUN_002a3b60(*local_38 + -0xc,&local_2c);
  piVar4 = piVar5 + 1;
  if (piVar1 != piVar4) {
    piVar3 = piVar4;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar4 + -0xc,&local_2c);
                  piVar3 = piVar5 + 2;
                }
                piVar4 = piVar3 + 1;
                FUN_002a3b60(*piVar3 + -0xc,&local_2c);
              }
              piVar3 = piVar4 + 1;
              FUN_002a3b60(*piVar4 + -0xc,&local_2c);
            }
            piVar4 = piVar3 + 1;
            FUN_002a3b60(*piVar3 + -0xc,&local_2c);
          }
          piVar3 = piVar4 + 1;
          FUN_002a3b60(*piVar4 + -0xc,&local_2c);
        }
        piVar4 = piVar3 + 1;
        FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      }
      FUN_002a3b60(*piVar4 + -0xc,&local_2c);
      piVar3 = piVar4 + 1;
      if (piVar1 == piVar4 + 1) goto LAB_0012e135;
    }
    do {
      piVar5 = piVar3 + 8;
      FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      FUN_002a3b60(piVar3[1] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[5] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[6] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[7] + -0xc,&local_2c);
      piVar3 = piVar5;
    } while (piVar1 != piVar5);
  }
LAB_0012e135:
  piVar1 = local_38;
LAB_0012e139:
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  return;
}



/* 0x0011e1b0 sys::menu::EntityMenu::CreateMsgExitGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgExitGame(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgExitGame(EntityMenu *this,string *param_1,string *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_39;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12e1b9;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
                    /* try { // try from 0012e1f2 to 0012e1f6 has its CatchHandler @ 0012e46e */
  TokenizeString(this,param_2,(vector *)&local_38);
  local_28 = 0;
  local_2c = &PTR__MsgExitGame_0033e930;
                    /* try { // try from 0012e21b to 0012e21f has its CatchHandler @ 0012e4c0 */
  FUN_002a50f0(&local_24,param_1);
                    /* try { // try from 0012e239 to 0012e23d has its CatchHandler @ 0012e494 */
  FUN_002a5b70(local_20,"MsgExitGame",&local_39);
                    /* try { // try from 0012e244 to 0012e264 has its CatchHandler @ 0012e484 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_2c,Msg<sys::msg::MsgExitGame>::myid);
  local_2c = &PTR__MsgExitGame_0033e930;
  FUN_002a3b60(local_20[0] + -0xc,&local_39);
  FUN_002a3b60(local_24 + -0xc,&local_39);
  piVar1 = local_34;
  piVar5 = local_38;
  if (local_34 == local_38) goto LAB_0012e459;
  uVar2 = (uint)((int)local_34 + (-4 - (int)local_38)) >> 2 & 7;
  FUN_002a3b60(*local_38 + -0xc,&local_2c);
  piVar4 = piVar5 + 1;
  if (piVar1 != piVar4) {
    piVar3 = piVar4;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar4 + -0xc,&local_2c);
                  piVar3 = piVar5 + 2;
                }
                piVar4 = piVar3 + 1;
                FUN_002a3b60(*piVar3 + -0xc,&local_2c);
              }
              piVar3 = piVar4 + 1;
              FUN_002a3b60(*piVar4 + -0xc,&local_2c);
            }
            piVar4 = piVar3 + 1;
            FUN_002a3b60(*piVar3 + -0xc,&local_2c);
          }
          piVar3 = piVar4 + 1;
          FUN_002a3b60(*piVar4 + -0xc,&local_2c);
        }
        piVar4 = piVar3 + 1;
        FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      }
      FUN_002a3b60(*piVar4 + -0xc,&local_2c);
      piVar3 = piVar4 + 1;
      if (piVar1 == piVar4 + 1) goto LAB_0012e455;
    }
    do {
      piVar5 = piVar3 + 8;
      FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      FUN_002a3b60(piVar3[1] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[5] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[6] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[7] + -0xc,&local_2c);
      piVar3 = piVar5;
    } while (piVar1 != piVar5);
  }
LAB_0012e455:
  piVar1 = local_38;
LAB_0012e459:
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  return;
}



/* 0x0011e4d0 sys::menu::EntityMenu::CreateMsgActivateTutorial */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgActivateTutorial(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgActivateTutorial(EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_41;
  int local_40;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x12e4d9;
  local_3c = (int *)0x0;
  local_38 = (int *)0x0;
  local_34 = 0;
                    /* try { // try from 0012e512 to 0012e534 has its CatchHandler @ 0012e7e0 */
  TokenizeString(this,param_2,(vector *)&local_3c);
  FUN_002a5b70(&local_40,"tutorialID",&local_41);
                    /* try { // try from 0012e548 to 0012e54c has its CatchHandler @ 0012e834 */
  uVar1 = IntParam(this,(string *)&local_40,(vector *)&local_3c);
  FUN_002a3b60(local_40 + -0xc,&local_30);
  local_2c = 0;
  local_30 = &PTR__MsgActivateTutorial_0033e9b0;
                    /* try { // try from 0012e58a to 0012e58e has its CatchHandler @ 0012e832 */
  FUN_002a50f0(&local_28,param_1);
                    /* try { // try from 0012e5a8 to 0012e5ac has its CatchHandler @ 0012e806 */
  FUN_002a5b70(&local_24,"MsgActivateTutorial",&local_40);
  local_20 = uVar1;
                    /* try { // try from 0012e5b7 to 0012e5d7 has its CatchHandler @ 0012e7f6 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_30,
             Msg<sys::msg::MsgActivateTutorial>::myid);
  local_30 = &PTR__MsgActivateTutorial_0033e9b0;
  FUN_002a3b60(local_24 + -0xc,&local_40);
  FUN_002a3b60(local_28 + -0xc,&local_40);
  piVar2 = local_38;
  piVar6 = local_3c;
  if (local_38 == local_3c) goto LAB_0012e7cb;
  uVar3 = (uint)((int)local_38 + (-4 - (int)local_3c)) >> 2 & 7;
  FUN_002a3b60(*local_3c + -0xc,&local_30);
  piVar5 = piVar6 + 1;
  if (piVar2 != piVar5) {
    piVar4 = piVar5;
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  FUN_002a3b60(*piVar5 + -0xc,&local_30);
                  piVar4 = piVar6 + 2;
                }
                piVar5 = piVar4 + 1;
                FUN_002a3b60(*piVar4 + -0xc,&local_30);
              }
              piVar4 = piVar5 + 1;
              FUN_002a3b60(*piVar5 + -0xc,&local_30);
            }
            piVar5 = piVar4 + 1;
            FUN_002a3b60(*piVar4 + -0xc,&local_30);
          }
          piVar4 = piVar5 + 1;
          FUN_002a3b60(*piVar5 + -0xc,&local_30);
        }
        piVar5 = piVar4 + 1;
        FUN_002a3b60(*piVar4 + -0xc,&local_30);
      }
      FUN_002a3b60(*piVar5 + -0xc,&local_30);
      piVar4 = piVar5 + 1;
      if (piVar2 == piVar5 + 1) goto LAB_0012e7c7;
    }
    do {
      piVar6 = piVar4 + 8;
      FUN_002a3b60(*piVar4 + -0xc,&local_30);
      FUN_002a3b60(piVar4[1] + -0xc,&local_30);
      FUN_002a3b60(piVar4[2] + -0xc,&local_30);
      FUN_002a3b60(piVar4[3] + -0xc,&local_30);
      FUN_002a3b60(piVar4[4] + -0xc,&local_30);
      FUN_002a3b60(piVar4[5] + -0xc,&local_30);
      FUN_002a3b60(piVar4[6] + -0xc,&local_30);
      FUN_002a3b60(piVar4[7] + -0xc,&local_30);
      piVar4 = piVar6;
    } while (piVar2 != piVar6);
  }
LAB_0012e7c7:
  piVar2 = local_3c;
LAB_0012e7cb:
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  return;
}



/* 0x0011e850 sys::menu::EntityMenu::CreateMsgShowMusicLibrary */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowMusicLibrary(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowMusicLibrary(EntityMenu *this,string *param_1,string *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_39;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12e859;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
                    /* try { // try from 0012e892 to 0012e896 has its CatchHandler @ 0012eb0e */
  TokenizeString(this,param_2,(vector *)&local_38);
  local_28 = 0;
  local_2c = &PTR__MsgShowMusicLibrary_0033ebb0;
                    /* try { // try from 0012e8bb to 0012e8bf has its CatchHandler @ 0012eb60 */
  FUN_002a50f0(&local_24,param_1);
                    /* try { // try from 0012e8d9 to 0012e8dd has its CatchHandler @ 0012eb34 */
  FUN_002a5b70(local_20,"MsgShowMusicLibrary",&local_39);
                    /* try { // try from 0012e8e4 to 0012e904 has its CatchHandler @ 0012eb24 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_2c,
             Msg<sys::msg::MsgShowMusicLibrary>::myid);
  local_2c = &PTR__MsgShowMusicLibrary_0033ebb0;
  FUN_002a3b60(local_20[0] + -0xc,&local_39);
  FUN_002a3b60(local_24 + -0xc,&local_39);
  piVar1 = local_34;
  piVar5 = local_38;
  if (local_34 == local_38) goto LAB_0012eaf9;
  uVar2 = (uint)((int)local_34 + (-4 - (int)local_38)) >> 2 & 7;
  FUN_002a3b60(*local_38 + -0xc,&local_2c);
  piVar4 = piVar5 + 1;
  if (piVar1 != piVar4) {
    piVar3 = piVar4;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar4 + -0xc,&local_2c);
                  piVar3 = piVar5 + 2;
                }
                piVar4 = piVar3 + 1;
                FUN_002a3b60(*piVar3 + -0xc,&local_2c);
              }
              piVar3 = piVar4 + 1;
              FUN_002a3b60(*piVar4 + -0xc,&local_2c);
            }
            piVar4 = piVar3 + 1;
            FUN_002a3b60(*piVar3 + -0xc,&local_2c);
          }
          piVar3 = piVar4 + 1;
          FUN_002a3b60(*piVar4 + -0xc,&local_2c);
        }
        piVar4 = piVar3 + 1;
        FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      }
      FUN_002a3b60(*piVar4 + -0xc,&local_2c);
      piVar3 = piVar4 + 1;
      if (piVar1 == piVar4 + 1) goto LAB_0012eaf5;
    }
    do {
      piVar5 = piVar3 + 8;
      FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      FUN_002a3b60(piVar3[1] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[5] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[6] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[7] + -0xc,&local_2c);
      piVar3 = piVar5;
    } while (piVar1 != piVar5);
  }
LAB_0012eaf5:
  piVar1 = local_38;
LAB_0012eaf9:
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  return;
}



/* 0x0011eb70 sys::menu::EntityMenu::CreateMsgShowMoreGames */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowMoreGames(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowMoreGames(EntityMenu *this,string *param_1,string *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_39;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12eb79;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
                    /* try { // try from 0012ebb2 to 0012ebb6 has its CatchHandler @ 0012ee2e */
  TokenizeString(this,param_2,(vector *)&local_38);
  local_28 = 0;
  local_2c = &PTR__MsgShowMoreGames_0033ec30;
                    /* try { // try from 0012ebdb to 0012ebdf has its CatchHandler @ 0012ee80 */
  FUN_002a50f0(&local_24,param_1);
                    /* try { // try from 0012ebf9 to 0012ebfd has its CatchHandler @ 0012ee54 */
  FUN_002a5b70(local_20,"MsgShowMoreGames",&local_39);
                    /* try { // try from 0012ec04 to 0012ec24 has its CatchHandler @ 0012ee44 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_2c,Msg<sys::msg::MsgShowMoreGames>::myid
            );
  local_2c = &PTR__MsgShowMoreGames_0033ec30;
  FUN_002a3b60(local_20[0] + -0xc,&local_39);
  FUN_002a3b60(local_24 + -0xc,&local_39);
  piVar1 = local_34;
  piVar5 = local_38;
  if (local_34 == local_38) goto LAB_0012ee19;
  uVar2 = (uint)((int)local_34 + (-4 - (int)local_38)) >> 2 & 7;
  FUN_002a3b60(*local_38 + -0xc,&local_2c);
  piVar4 = piVar5 + 1;
  if (piVar1 != piVar4) {
    piVar3 = piVar4;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar4 + -0xc,&local_2c);
                  piVar3 = piVar5 + 2;
                }
                piVar4 = piVar3 + 1;
                FUN_002a3b60(*piVar3 + -0xc,&local_2c);
              }
              piVar3 = piVar4 + 1;
              FUN_002a3b60(*piVar4 + -0xc,&local_2c);
            }
            piVar4 = piVar3 + 1;
            FUN_002a3b60(*piVar3 + -0xc,&local_2c);
          }
          piVar3 = piVar4 + 1;
          FUN_002a3b60(*piVar4 + -0xc,&local_2c);
        }
        piVar4 = piVar3 + 1;
        FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      }
      FUN_002a3b60(*piVar4 + -0xc,&local_2c);
      piVar3 = piVar4 + 1;
      if (piVar1 == piVar4 + 1) goto LAB_0012ee15;
    }
    do {
      piVar5 = piVar3 + 8;
      FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      FUN_002a3b60(piVar3[1] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[5] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[6] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[7] + -0xc,&local_2c);
      piVar3 = piVar5;
    } while (piVar1 != piVar5);
  }
LAB_0012ee15:
  piVar1 = local_38;
LAB_0012ee19:
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  return;
}



/* 0x0011ee90 sys::menu::EntityMenu::CreateMsgSwitchFlameSize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgSwitchFlameSize(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgSwitchFlameSize(EntityMenu *this,string *param_1,string *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_39;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12ee99;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
                    /* try { // try from 0012eed2 to 0012eed6 has its CatchHandler @ 0012f14e */
  TokenizeString(this,param_2,(vector *)&local_38);
  local_28 = 0;
  local_2c = &PTR__MsgSwitchFlameSize_0033ecf0;
                    /* try { // try from 0012eefb to 0012eeff has its CatchHandler @ 0012f1a0 */
  FUN_002a50f0(&local_24,param_1);
                    /* try { // try from 0012ef19 to 0012ef1d has its CatchHandler @ 0012f174 */
  FUN_002a5b70(local_20,"MsgSwitchFlameSize",&local_39);
                    /* try { // try from 0012ef24 to 0012ef44 has its CatchHandler @ 0012f164 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_2c,
             Msg<sys::msg::MsgSwitchFlameSize>::myid);
  local_2c = &PTR__MsgSwitchFlameSize_0033ecf0;
  FUN_002a3b60(local_20[0] + -0xc,&local_39);
  FUN_002a3b60(local_24 + -0xc,&local_39);
  piVar1 = local_34;
  piVar5 = local_38;
  if (local_34 == local_38) goto LAB_0012f139;
  uVar2 = (uint)((int)local_34 + (-4 - (int)local_38)) >> 2 & 7;
  FUN_002a3b60(*local_38 + -0xc,&local_2c);
  piVar4 = piVar5 + 1;
  if (piVar1 != piVar4) {
    piVar3 = piVar4;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar4 + -0xc,&local_2c);
                  piVar3 = piVar5 + 2;
                }
                piVar4 = piVar3 + 1;
                FUN_002a3b60(*piVar3 + -0xc,&local_2c);
              }
              piVar3 = piVar4 + 1;
              FUN_002a3b60(*piVar4 + -0xc,&local_2c);
            }
            piVar4 = piVar3 + 1;
            FUN_002a3b60(*piVar3 + -0xc,&local_2c);
          }
          piVar3 = piVar4 + 1;
          FUN_002a3b60(*piVar4 + -0xc,&local_2c);
        }
        piVar4 = piVar3 + 1;
        FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      }
      FUN_002a3b60(*piVar4 + -0xc,&local_2c);
      piVar3 = piVar4 + 1;
      if (piVar1 == piVar4 + 1) goto LAB_0012f135;
    }
    do {
      piVar5 = piVar3 + 8;
      FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      FUN_002a3b60(piVar3[1] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[5] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[6] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[7] + -0xc,&local_2c);
      piVar3 = piVar5;
    } while (piVar1 != piVar5);
  }
LAB_0012f135:
  piVar1 = local_38;
LAB_0012f139:
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  return;
}



/* 0x0011f1b0 sys::menu::EntityMenu::CreateMsgShowAboutMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowAboutMenu(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowAboutMenu(EntityMenu *this,string *param_1,string *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_39;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12f1b9;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
                    /* try { // try from 0012f1f2 to 0012f1f6 has its CatchHandler @ 0012f46e */
  TokenizeString(this,param_2,(vector *)&local_38);
  local_28 = 0;
  local_2c = &PTR__MsgShowAboutMenu_0033ebf0;
                    /* try { // try from 0012f21b to 0012f21f has its CatchHandler @ 0012f4c0 */
  FUN_002a50f0(&local_24,param_1);
                    /* try { // try from 0012f239 to 0012f23d has its CatchHandler @ 0012f494 */
  FUN_002a5b70(local_20,"MsgShowAboutMenu",&local_39);
                    /* try { // try from 0012f244 to 0012f264 has its CatchHandler @ 0012f484 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_2c,Msg<sys::msg::MsgShowAboutMenu>::myid
            );
  local_2c = &PTR__MsgShowAboutMenu_0033ebf0;
  FUN_002a3b60(local_20[0] + -0xc,&local_39);
  FUN_002a3b60(local_24 + -0xc,&local_39);
  piVar1 = local_34;
  piVar5 = local_38;
  if (local_34 == local_38) goto LAB_0012f459;
  uVar2 = (uint)((int)local_34 + (-4 - (int)local_38)) >> 2 & 7;
  FUN_002a3b60(*local_38 + -0xc,&local_2c);
  piVar4 = piVar5 + 1;
  if (piVar1 != piVar4) {
    piVar3 = piVar4;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar4 + -0xc,&local_2c);
                  piVar3 = piVar5 + 2;
                }
                piVar4 = piVar3 + 1;
                FUN_002a3b60(*piVar3 + -0xc,&local_2c);
              }
              piVar3 = piVar4 + 1;
              FUN_002a3b60(*piVar4 + -0xc,&local_2c);
            }
            piVar4 = piVar3 + 1;
            FUN_002a3b60(*piVar3 + -0xc,&local_2c);
          }
          piVar3 = piVar4 + 1;
          FUN_002a3b60(*piVar4 + -0xc,&local_2c);
        }
        piVar4 = piVar3 + 1;
        FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      }
      FUN_002a3b60(*piVar4 + -0xc,&local_2c);
      piVar3 = piVar4 + 1;
      if (piVar1 == piVar4 + 1) goto LAB_0012f455;
    }
    do {
      piVar5 = piVar3 + 8;
      FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      FUN_002a3b60(piVar3[1] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[5] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[6] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[7] + -0xc,&local_2c);
      piVar3 = piVar5;
    } while (piVar1 != piVar5);
  }
LAB_0012f455:
  piVar1 = local_38;
LAB_0012f459:
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  return;
}



/* 0x0011f4d0 sys::menu::EntityMenu::CreateMsgShowUrl */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgShowUrl(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgShowUrl(EntityMenu *this,string *param_1,string *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_39;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x12f4d9;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
                    /* try { // try from 0012f512 to 0012f516 has its CatchHandler @ 0012f78e */
  TokenizeString(this,param_2,(vector *)&local_38);
  local_28 = 0;
  local_2c = &PTR__MsgShowUrl_0033edb0;
                    /* try { // try from 0012f53b to 0012f53f has its CatchHandler @ 0012f7e0 */
  FUN_002a50f0(&local_24,param_1);
                    /* try { // try from 0012f559 to 0012f55d has its CatchHandler @ 0012f7b4 */
  FUN_002a5b70(local_20,"MsgShowUrl",&local_39);
                    /* try { // try from 0012f564 to 0012f584 has its CatchHandler @ 0012f7a4 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_2c,Msg<sys::msg::MsgShowUrl>::myid);
  local_2c = &PTR__MsgShowUrl_0033edb0;
  FUN_002a3b60(local_20[0] + -0xc,&local_39);
  FUN_002a3b60(local_24 + -0xc,&local_39);
  piVar1 = local_34;
  piVar5 = local_38;
  if (local_34 == local_38) goto LAB_0012f779;
  uVar2 = (uint)((int)local_34 + (-4 - (int)local_38)) >> 2 & 7;
  FUN_002a3b60(*local_38 + -0xc,&local_2c);
  piVar4 = piVar5 + 1;
  if (piVar1 != piVar4) {
    piVar3 = piVar4;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  FUN_002a3b60(*piVar4 + -0xc,&local_2c);
                  piVar3 = piVar5 + 2;
                }
                piVar4 = piVar3 + 1;
                FUN_002a3b60(*piVar3 + -0xc,&local_2c);
              }
              piVar3 = piVar4 + 1;
              FUN_002a3b60(*piVar4 + -0xc,&local_2c);
            }
            piVar4 = piVar3 + 1;
            FUN_002a3b60(*piVar3 + -0xc,&local_2c);
          }
          piVar3 = piVar4 + 1;
          FUN_002a3b60(*piVar4 + -0xc,&local_2c);
        }
        piVar4 = piVar3 + 1;
        FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      }
      FUN_002a3b60(*piVar4 + -0xc,&local_2c);
      piVar3 = piVar4 + 1;
      if (piVar1 == piVar4 + 1) goto LAB_0012f775;
    }
    do {
      piVar5 = piVar3 + 8;
      FUN_002a3b60(*piVar3 + -0xc,&local_2c);
      FUN_002a3b60(piVar3[1] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[5] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[6] + -0xc,&local_2c);
      FUN_002a3b60(piVar3[7] + -0xc,&local_2c);
      piVar3 = piVar5;
    } while (piVar1 != piVar5);
  }
LAB_0012f775:
  piVar1 = local_38;
LAB_0012f779:
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  return;
}



/* 0x0011f7f0 sys::menu::EntityMenu::CreateMsgGoToPOTD_Level_Or_Ad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgGoToPOTD_Level_Or_Ad(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgGoToPOTD_Level_Or_Ad
          (EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_41;
  int local_40;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x12f7f9;
  local_3c = (int *)0x0;
  local_38 = (int *)0x0;
  local_34 = 0;
                    /* try { // try from 0012f832 to 0012f854 has its CatchHandler @ 0012fb00 */
  TokenizeString(this,param_2,(vector *)&local_3c);
  FUN_002a5b70(&local_40,"potdIndex",&local_41);
                    /* try { // try from 0012f868 to 0012f86c has its CatchHandler @ 0012fb54 */
  uVar1 = IntParam(this,(string *)&local_40,(vector *)&local_3c);
  FUN_002a3b60(local_40 + -0xc,&local_30);
  local_2c = 0;
  local_30 = &PTR__MsgGoToPOTD_Level_Or_Ad_0033edf0;
                    /* try { // try from 0012f8aa to 0012f8ae has its CatchHandler @ 0012fb52 */
  FUN_002a50f0(&local_28,param_1);
                    /* try { // try from 0012f8c8 to 0012f8cc has its CatchHandler @ 0012fb26 */
  FUN_002a5b70(&local_24,"MsgGoToPOTD_Level_Or_Ad",&local_40);
  local_20 = uVar1;
                    /* try { // try from 0012f8d7 to 0012f8f7 has its CatchHandler @ 0012fb16 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_30,
             Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid);
  local_30 = &PTR__MsgGoToPOTD_Level_Or_Ad_0033edf0;
  FUN_002a3b60(local_24 + -0xc,&local_40);
  FUN_002a3b60(local_28 + -0xc,&local_40);
  piVar2 = local_38;
  piVar6 = local_3c;
  if (local_38 == local_3c) goto LAB_0012faeb;
  uVar3 = (uint)((int)local_38 + (-4 - (int)local_3c)) >> 2 & 7;
  FUN_002a3b60(*local_3c + -0xc,&local_30);
  piVar5 = piVar6 + 1;
  if (piVar2 != piVar5) {
    piVar4 = piVar5;
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  FUN_002a3b60(*piVar5 + -0xc,&local_30);
                  piVar4 = piVar6 + 2;
                }
                piVar5 = piVar4 + 1;
                FUN_002a3b60(*piVar4 + -0xc,&local_30);
              }
              piVar4 = piVar5 + 1;
              FUN_002a3b60(*piVar5 + -0xc,&local_30);
            }
            piVar5 = piVar4 + 1;
            FUN_002a3b60(*piVar4 + -0xc,&local_30);
          }
          piVar4 = piVar5 + 1;
          FUN_002a3b60(*piVar5 + -0xc,&local_30);
        }
        piVar5 = piVar4 + 1;
        FUN_002a3b60(*piVar4 + -0xc,&local_30);
      }
      FUN_002a3b60(*piVar5 + -0xc,&local_30);
      piVar4 = piVar5 + 1;
      if (piVar2 == piVar5 + 1) goto LAB_0012fae7;
    }
    do {
      piVar6 = piVar4 + 8;
      FUN_002a3b60(*piVar4 + -0xc,&local_30);
      FUN_002a3b60(piVar4[1] + -0xc,&local_30);
      FUN_002a3b60(piVar4[2] + -0xc,&local_30);
      FUN_002a3b60(piVar4[3] + -0xc,&local_30);
      FUN_002a3b60(piVar4[4] + -0xc,&local_30);
      FUN_002a3b60(piVar4[5] + -0xc,&local_30);
      FUN_002a3b60(piVar4[6] + -0xc,&local_30);
      FUN_002a3b60(piVar4[7] + -0xc,&local_30);
      piVar4 = piVar6;
    } while (piVar2 != piVar6);
  }
LAB_0012fae7:
  piVar2 = local_3c;
LAB_0012faeb:
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  return;
}



/* 0x0011fb70 sys::menu::EntityMenu::CreateMsgBuyItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::CreateMsgBuyItem(std::string const&, std::string const&) */

void __thiscall
sys::menu::EntityMenu::CreateMsgBuyItem(EntityMenu *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_41;
  int local_40;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x12fb79;
  local_3c = (int *)0x0;
  local_38 = (int *)0x0;
  local_34 = 0;
                    /* try { // try from 0012fbb2 to 0012fbd4 has its CatchHandler @ 0012fe8e */
  TokenizeString(this,param_2,(vector *)&local_3c);
  FUN_002a5b70(&local_40,"index",&local_41);
                    /* try { // try from 0012fbe8 to 0012fbec has its CatchHandler @ 0012fef5 */
  uVar1 = IntParam(this,(string *)&local_40,(vector *)&local_3c);
  FUN_002a3b60(local_40 + -0xc,&local_30);
  local_30 = &PTR__MsgBuyItem_0033eeb0;
  local_2c = 0;
                    /* try { // try from 0012fc34 to 0012fc38 has its CatchHandler @ 0012fef3 */
  FUN_002a5b70(&local_28,"MsgBuyItem",&local_40);
  local_24 = &DAT_0034a944;
                    /* try { // try from 0012fc55 to 0012fc59 has its CatchHandler @ 0012feb4 */
  FUN_002a5160(&local_24,param_1);
  local_20 = uVar1;
                    /* try { // try from 0012fc64 to 0012fc84 has its CatchHandler @ 0012fea4 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_30,Msg<sys::msg::MsgBuyItem>::myid);
  local_30 = &PTR__MsgBuyItem_0033eeb0;
  FUN_002a3b60(local_24 + -0xc,&local_40);
  FUN_002a3b60(local_28 + -0xc,&local_40);
  piVar2 = local_38;
  piVar6 = local_3c;
  if (local_38 == local_3c) goto LAB_0012fe79;
  uVar3 = (uint)((int)local_38 + (-4 - (int)local_3c)) >> 2 & 7;
  FUN_002a3b60(*local_3c + -0xc,&local_30);
  piVar5 = piVar6 + 1;
  if (piVar2 != piVar5) {
    piVar4 = piVar5;
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  FUN_002a3b60(*piVar5 + -0xc,&local_30);
                  piVar4 = piVar6 + 2;
                }
                piVar5 = piVar4 + 1;
                FUN_002a3b60(*piVar4 + -0xc,&local_30);
              }
              piVar4 = piVar5 + 1;
              FUN_002a3b60(*piVar5 + -0xc,&local_30);
            }
            piVar5 = piVar4 + 1;
            FUN_002a3b60(*piVar4 + -0xc,&local_30);
          }
          piVar4 = piVar5 + 1;
          FUN_002a3b60(*piVar5 + -0xc,&local_30);
        }
        piVar5 = piVar4 + 1;
        FUN_002a3b60(*piVar4 + -0xc,&local_30);
      }
      FUN_002a3b60(*piVar5 + -0xc,&local_30);
      piVar4 = piVar5 + 1;
      if (piVar2 == piVar5 + 1) goto LAB_0012fe75;
    }
    do {
      piVar6 = piVar4 + 8;
      FUN_002a3b60(*piVar4 + -0xc,&local_30);
      FUN_002a3b60(piVar4[1] + -0xc,&local_30);
      FUN_002a3b60(piVar4[2] + -0xc,&local_30);
      FUN_002a3b60(piVar4[3] + -0xc,&local_30);
      FUN_002a3b60(piVar4[4] + -0xc,&local_30);
      FUN_002a3b60(piVar4[5] + -0xc,&local_30);
      FUN_002a3b60(piVar4[6] + -0xc,&local_30);
      FUN_002a3b60(piVar4[7] + -0xc,&local_30);
      piVar4 = piVar6;
    } while (piVar2 != piVar6);
  }
LAB_0012fe75:
  piVar2 = local_3c;
LAB_0012fe79:
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  return;
}



/* 0x0014c710 sys::menu::EntityMenu::EntityMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::EntityMenu(std::string const&, bool, sys::menu::MenuContext*) */

void __thiscall
sys::menu::EntityMenu::EntityMenu
          (EntityMenu *this,string *param_1,bool param_2,MenuContext *param_3)

{
  map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  *this_00;
  char *pcVar1;
  rootMenu *this_01;
  MenuSpriteElement *this_02;
  MenuButtonElement *this_03;
  MenuTimerElement *this_04;
  MenuAESprite *this_05;
  MenuPackSelectorButton *this_06;
  MenuLevelSelectorButton *this_07;
  MenuLevelSelectorCollection *this_08;
  MenuScrollableElement *this_09;
  MenuFlameButtonElement *this_10;
  MenuZoomPic *this_11;
  MenuMapSelectorButton *this_12;
  MenuLevelElement *this_13;
  MenuTextElement *this_14;
  MenuCreditsElement *this_15;
  MenuCheckBox *this_16;
  MenuOptionCheckBox *this_17;
  MenuLevelInfo *this_18;
  MenuTotalScore *this_19;
  MenuUnlockMap *this_20;
  MenuSky *this_21;
  MenuTutorial *this_22;
  MenuOptionRadio *this_23;
  MenuCurrencyElement *this_24;
  MenuConfirmPopup *this_25;
  void *pvVar2;
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  *pFVar3;
  MsgReceiver *this_26;
  vector *pvVar4;
  uint uVar5;
  uint uVar6;
  EntityMenu *pEVar7;
  EntityMenu *pEVar8;
  int iVar9;
  bool bVar10;
  byte bVar11;
  EntityMenu **ppEVar12;
  undefined4 local_3d4;
  undefined4 local_3d0;
  int local_3c8;
  int *local_3c4;
  int local_3c0;
  int *local_3bc;
  int local_3b8;
  int *local_3b4;
  int local_3b0;
  int *local_3ac;
  int local_3a8;
  int *local_3a4;
  int local_3a0;
  int *local_39c;
  int local_398;
  int *local_394;
  int local_390;
  int *local_38c;
  int local_388;
  int *local_384;
  int local_380;
  int *local_37c;
  int local_378;
  int *local_374;
  int local_370;
  int *local_36c;
  int local_368;
  int *local_364;
  int local_360;
  int *local_35c;
  int local_358;
  int *local_354;
  int local_350;
  int *local_34c;
  int local_348;
  int *local_344;
  int local_340;
  int *local_33c;
  int local_338;
  int *local_334;
  int local_330;
  int *local_32c;
  int local_328;
  int *local_324;
  int local_320;
  int *local_31c;
  int local_318;
  int *local_314;
  int local_310;
  int *local_30c;
  int local_308;
  int *local_304;
  int local_300;
  int *local_2fc;
  int local_2f8;
  int *local_2f4;
  int local_2f0;
  int *local_2ec;
  int local_2e8;
  int *local_2e4;
  int local_2e0;
  int *local_2dc;
  int local_2d8;
  int *local_2d4;
  int local_2d0;
  int *local_2cc;
  int local_2c8;
  int *local_2c4;
  int local_2c0;
  int *local_2bc;
  int local_2b8;
  int *local_2b4;
  int local_2b0;
  int *local_2ac;
  int local_2a8;
  int *local_2a4;
  int local_2a0;
  int *local_29c;
  int local_298;
  int *local_294;
  int local_290;
  int *local_28c;
  int local_288;
  int *local_284;
  int local_280;
  int *local_27c;
  int local_278;
  int *local_274;
  int local_270;
  int *local_26c;
  int local_268;
  int *local_264;
  int local_260;
  int *local_25c;
  int local_258;
  int *local_254;
  int local_250;
  int *local_24c;
  int local_248;
  int *local_244;
  int local_240;
  int *local_23c;
  int local_238;
  int *local_234;
  int local_230;
  int *local_22c;
  int local_228;
  int *local_224;
  int local_220;
  int *local_21c;
  int local_218;
  int *local_214;
  EntityMenu *local_210;
  code *local_20c;
  undefined4 local_208;
  code *local_200;
  undefined4 local_1fc;
  EntityMenu *local_1f8;
  code *local_1f4;
  undefined4 local_1f0;
  code *local_1e8;
  undefined4 local_1e4;
  EntityMenu *local_1e0;
  code *local_1dc;
  undefined4 local_1d8;
  code *local_1d0;
  undefined4 local_1cc;
  EntityMenu *local_1c8;
  code *local_1c4;
  undefined4 local_1c0;
  code *local_1b8;
  undefined4 local_1b4;
  EntityMenu *local_1b0;
  code *local_1ac;
  undefined4 local_1a8;
  code *local_1a0;
  undefined4 local_19c;
  EntityMenu *local_198;
  code *local_194;
  undefined4 local_190;
  code *local_188;
  undefined4 local_184;
  EntityMenu *local_180;
  code *local_17c;
  undefined4 local_178;
  code *local_170;
  undefined4 local_16c;
  EntityMenu *local_168;
  code *local_164;
  undefined4 local_160;
  code *local_158;
  undefined4 local_154;
  EntityMenu *local_150;
  code *local_14c;
  undefined4 local_148;
  code *local_140;
  undefined4 local_13c;
  EntityMenu *local_138;
  code *local_134;
  undefined4 local_130;
  code *local_128;
  undefined4 local_124;
  EntityMenu *local_120;
  code *local_11c;
  undefined4 local_118;
  code *local_110;
  undefined4 local_10c;
  EntityMenu *local_108;
  code *local_104;
  undefined4 local_100;
  code *local_f8;
  undefined4 local_f4;
  EntityMenu *local_f0;
  code *local_ec;
  undefined4 local_e8;
  code *local_e0;
  undefined4 local_dc;
  EntityMenu *local_d8;
  code *local_d4;
  undefined4 local_d0;
  code *local_c8;
  undefined4 local_c4;
  EntityMenu *local_c0;
  code *local_bc;
  undefined4 local_b8;
  code *local_b0;
  undefined4 local_ac;
  EntityMenu *local_a8;
  code *local_a4;
  undefined4 local_a0;
  code *local_98;
  undefined4 local_94;
  EntityMenu *local_90;
  code *local_8c;
  undefined4 local_88;
  code *local_80;
  undefined4 local_7c;
  EntityMenu *local_78;
  code *local_74;
  undefined4 local_70;
  code *local_68;
  undefined4 local_64;
  EntityMenu *local_60;
  code *local_5c;
  undefined4 local_58;
  code *local_50;
  undefined4 local_4c;
  EntityMenu *local_48;
  code *local_44;
  undefined4 local_40;
  MenuSpriteElement *local_3c;
  code *local_38;
  undefined4 local_34;
  undefined **local_30 [7];
  undefined4 uStack_14;
  
  bVar11 = 0;
  uStack_14 = 0x15c71e;
  *(MenuContext **)(this + 0x14) = param_3;
  pEVar8 = this + 0x7c;
  this_26 = (MsgReceiver *)(this + 0x88);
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
  *(undefined ***)this = &PTR__EntityMenu_0033ef00;
  *(EntityMenu **)(this + 0x7c) = pEVar8;
  *(undefined ***)(this + 0x78) = &PTR__MsgListener_0033cd28;
  *(EntityMenu **)(this + 0x80) = pEVar8;
  this[0x84] = (EntityMenu)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
                    /* try { // try from 0015c7f9 to 0015c7fd has its CatchHandler @ 001626ad */
  MsgReceiver::MsgReceiver(this_26);
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(EntityMenu **)(this + 0xd4) = this + 0xcc;
  *(EntityMenu **)(this + 0xd8) = this + 0xcc;
                    /* try { // try from 0015c83f to 0015c843 has its CatchHandler @ 0016267c */
  FUN_002a50f0(this + 0xe0,param_1);
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
                    /* try { // try from 0015c880 to 0015c884 has its CatchHandler @ 00162767 */
  this_01 = operator_new(0x144);
  *(undefined4 *)this_01 = 0;
  *(undefined4 *)(this_01 + 4) = 0;
  *(undefined4 *)(this_01 + 8) = 0;
  *(undefined4 *)(this_01 + 0xc) = 0;
  *(undefined4 *)(this_01 + 0x10) = 0;
  *(undefined4 *)(this_01 + 0x14) = 0;
  *(undefined4 *)(this_01 + 0x18) = 0;
  *(undefined4 *)(this_01 + 0x1c) = 0;
  *(undefined4 *)(this_01 + 0x20) = 0;
  *(undefined4 *)(this_01 + 0x24) = 0;
  *(undefined4 *)(this_01 + 0x28) = 0;
  *(undefined4 *)(this_01 + 0x2c) = 0;
  *(undefined4 *)(this_01 + 0x30) = 0;
  *(undefined4 *)(this_01 + 0x34) = 0;
  *(undefined4 *)(this_01 + 0x38) = 0;
  *(undefined4 *)(this_01 + 0x3c) = 0;
  *(undefined4 *)(this_01 + 0x40) = 0;
  *(undefined4 *)(this_01 + 0x44) = 0;
  *(undefined4 *)(this_01 + 0x48) = 0;
  *(undefined4 *)(this_01 + 0x4c) = 0;
  *(undefined4 *)(this_01 + 0x50) = 0;
  *(undefined4 *)(this_01 + 0x54) = 0;
  *(undefined4 *)(this_01 + 0x58) = 0;
  *(undefined4 *)(this_01 + 0x5c) = 0;
  *(undefined4 *)(this_01 + 0x60) = 0;
  *(undefined4 *)(this_01 + 100) = 0;
  *(undefined4 *)(this_01 + 0x68) = 0;
  *(undefined4 *)(this_01 + 0x6c) = 0;
  *(undefined4 *)(this_01 + 0x70) = 0;
  *(undefined4 *)(this_01 + 0x74) = 0;
  *(undefined4 *)(this_01 + 0x78) = 0;
  *(undefined4 *)(this_01 + 0x7c) = 0;
  *(undefined4 *)(this_01 + 0x80) = 0;
  *(undefined4 *)(this_01 + 0x84) = 0;
  *(undefined4 *)(this_01 + 0x88) = 0;
  *(undefined4 *)(this_01 + 0x8c) = 0;
  *(undefined4 *)(this_01 + 0x90) = 0;
  *(undefined4 *)(this_01 + 0x94) = 0;
  *(undefined4 *)(this_01 + 0x98) = 0;
  *(undefined4 *)(this_01 + 0x9c) = 0;
  *(undefined4 *)(this_01 + 0xa0) = 0;
  *(undefined4 *)(this_01 + 0xa4) = 0;
  *(undefined4 *)(this_01 + 0xa8) = 0;
  *(undefined4 *)(this_01 + 0xac) = 0;
  *(undefined4 *)(this_01 + 0xb0) = 0;
  *(undefined4 *)(this_01 + 0xb4) = 0;
  *(undefined4 *)(this_01 + 0xb8) = 0;
  *(undefined4 *)(this_01 + 0xbc) = 0;
  *(undefined4 *)(this_01 + 0xc0) = 0;
  *(undefined4 *)(this_01 + 0xc4) = 0;
  *(undefined4 *)(this_01 + 200) = 0;
  *(undefined4 *)(this_01 + 0xcc) = 0;
  *(undefined4 *)(this_01 + 0xd0) = 0;
  *(undefined4 *)(this_01 + 0xd4) = 0;
  *(undefined4 *)(this_01 + 0xd8) = 0;
  *(undefined4 *)(this_01 + 0xdc) = 0;
  *(undefined4 *)(this_01 + 0xe0) = 0;
  *(undefined4 *)(this_01 + 0xe4) = 0;
  *(undefined4 *)(this_01 + 0xe8) = 0;
  *(undefined4 *)(this_01 + 0xec) = 0;
  *(undefined4 *)(this_01 + 0xf0) = 0;
  *(undefined4 *)(this_01 + 0xf4) = 0;
  *(undefined4 *)(this_01 + 0xf8) = 0;
  *(undefined4 *)(this_01 + 0xfc) = 0;
  *(undefined4 *)(this_01 + 0x100) = 0;
  *(undefined4 *)(this_01 + 0x104) = 0;
  *(undefined4 *)(this_01 + 0x108) = 0;
  pcVar1 = *(char **)param_1;
  *(undefined4 *)(this_01 + 0x10c) = 0;
  *(undefined4 *)(this_01 + 0x110) = 0;
  *(undefined4 *)(this_01 + 0x114) = 0;
  *(undefined4 *)(this_01 + 0x118) = 0;
  *(undefined4 *)(this_01 + 0x11c) = 0;
  *(undefined4 *)(this_01 + 0x120) = 0;
  *(undefined4 *)(this_01 + 0x124) = 0;
  *(undefined4 *)(this_01 + 0x128) = 0;
  *(undefined4 *)(this_01 + 300) = 0;
  *(undefined4 *)(this_01 + 0x130) = 0;
  *(undefined4 *)(this_01 + 0x134) = 0;
  *(undefined4 *)(this_01 + 0x138) = 0;
  *(undefined4 *)(this_01 + 0x13c) = 0;
  *(undefined4 *)(this_01 + 0x140) = 0;
                    /* try { // try from 0015cb60 to 0015cb64 has its CatchHandler @ 00162736 */
  FS::ReaderFile::ReaderFile((ReaderFile *)local_30,pcVar1);
                    /* try { // try from 0015cb75 to 0015cb79 has its CatchHandler @ 00162707 */
  rootMenu::read<FS::ReaderFile>(this_01,(ReaderFile *)local_30);
  iVar9 = *(int *)(this_01 + 0x18);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0x1c) - iVar9 >> 2) * 0x3cf3cf3d != 0) {
    do {
                    /* try { // try from 0015cbac to 0015cbb0 has its CatchHandler @ 001626d8 */
      this_02 = operator_new(0x9c);
                    /* try { // try from 0015cbc5 to 0015cbc9 has its CatchHandler @ 001628d6 */
      MenuSpriteElement::MenuSpriteElement(this_02,this,(menuSprite *)(uVar6 * 0x54 + iVar9));
      local_3c = this_02;
                    /* try { // try from 0015cbe6 to 0015cbea has its CatchHandler @ 001628a7 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x18);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x1c) - iVar9 >> 2) * 0x3cf3cf3d));
  }
  iVar9 = *(int *)(this_01 + 0xc);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0x10) - iVar9 >> 4) * -0x3b13b13b != 0) {
    do {
                    /* try { // try from 0015cc3f to 0015cc43 has its CatchHandler @ 00162878 */
      this_03 = operator_new(0xdc);
                    /* try { // try from 0015cc58 to 0015cc5c has its CatchHandler @ 00162837 */
      MenuButtonElement::MenuButtonElement(this_03,this,(menuButton *)(uVar6 * 0xd0 + iVar9));
      local_3c = (MenuSpriteElement *)this_03;
                    /* try { // try from 0015cc79 to 0015cc7d has its CatchHandler @ 00162808 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0xc);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x10) - iVar9 >> 4) * -0x3b13b13b));
  }
  iVar9 = *(int *)(this_01 + 0x24);
  if ((*(int *)(this_01 + 0x28) - iVar9 >> 3) * -0x49249249 != 0) {
    uVar6 = 0;
    do {
                    /* try { // try from 0015ccdc to 0015cce0 has its CatchHandler @ 001627d9 */
      this_04 = operator_new(0xa0);
                    /* try { // try from 0015ccf5 to 0015ccf9 has its CatchHandler @ 00162798 */
      MenuTimerElement::MenuTimerElement(this_04,this,(menuTimer *)(uVar6 * 0x38 + iVar9));
      local_3c = (MenuSpriteElement *)this_04;
                    /* try { // try from 0015cd16 to 0015cd1a has its CatchHandler @ 00162769 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x24);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x28) - iVar9 >> 3) * -0x49249249));
  }
  iVar9 = *(int *)(this_01 + 0x30);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0x34) - iVar9 >> 3) * -0x49249249 != 0) {
    do {
                    /* try { // try from 0015cd6c to 0015cd70 has its CatchHandler @ 00162c32 */
      this_05 = operator_new(0x9c);
                    /* try { // try from 0015cd85 to 0015cd89 has its CatchHandler @ 00162bf1 */
      MenuAESprite::MenuAESprite(this_05,this,(menuAESprite *)(uVar6 * 0x38 + iVar9));
      local_3c = (MenuSpriteElement *)this_05;
                    /* try { // try from 0015cda6 to 0015cdaa has its CatchHandler @ 00162bc2 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x30);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x34) - iVar9 >> 3) * -0x49249249));
  }
  iVar9 = *(int *)(this_01 + 0x60);
  uVar6 = 0;
  if ((*(int *)(this_01 + 100) - iVar9 >> 2) * -0x73ecade3 != 0) {
    do {
                    /* try { // try from 0015cdff to 0015ce03 has its CatchHandler @ 00162b93 */
      this_06 = operator_new(0xe8);
                    /* try { // try from 0015ce18 to 0015ce1c has its CatchHandler @ 00162b52 */
      MenuPackSelectorButton::MenuPackSelectorButton
                (this_06,this,(menuLevelSelectorButton *)(uVar6 * 0xd4 + iVar9));
      local_3c = (MenuSpriteElement *)this_06;
                    /* try { // try from 0015ce39 to 0015ce3d has its CatchHandler @ 00162b23 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x60);
    } while (uVar6 < (uint)((*(int *)(this_01 + 100) - iVar9 >> 2) * -0x73ecade3));
  }
  iVar9 = *(int *)(this_01 + 0x6c);
  if ((*(int *)(this_01 + 0x70) - iVar9 >> 2) * -0x73ecade3 != 0) {
    uVar6 = 0;
    do {
                    /* try { // try from 0015ce9f to 0015cea3 has its CatchHandler @ 00162af4 */
      this_07 = operator_new(0x144);
                    /* try { // try from 0015cebc to 0015cec0 has its CatchHandler @ 00162ab3 */
      MenuLevelSelectorButton::MenuLevelSelectorButton
                (this_07,this,(menuLevelSelectorButton *)(uVar6 * 0xd4 + iVar9),uVar6);
      local_3c = (MenuSpriteElement *)this_07;
                    /* try { // try from 0015cedd to 0015cee1 has its CatchHandler @ 00162a84 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x6c);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x70) - iVar9 >> 2) * -0x73ecade3));
  }
  iVar9 = *(int *)(this_01 + 0x78);
  if ((*(int *)(this_01 + 0x7c) - iVar9 >> 5) * -0x49249249 != 0) {
    uVar6 = 0;
    do {
                    /* try { // try from 0015cf3f to 0015cf43 has its CatchHandler @ 00162a55 */
      this_08 = operator_new(0x154);
                    /* try { // try from 0015cf58 to 0015cf5c has its CatchHandler @ 00162a14 */
      MenuLevelSelectorCollection::MenuLevelSelectorCollection
                (this_08,this,(menuLevelSelectorCollection *)(uVar6 * 0xe0 + iVar9));
      local_3c = (MenuSpriteElement *)this_08;
                    /* try { // try from 0015cf79 to 0015cf7d has its CatchHandler @ 001629e5 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x78);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x7c) - iVar9 >> 5) * -0x49249249));
  }
  iVar9 = *(int *)(this_01 + 0x84);
  if ((*(int *)(this_01 + 0x88) - iVar9 >> 4) * -0x3b13b13b != 0) {
    uVar6 = 0;
    do {
                    /* try { // try from 0015cfdf to 0015cfe3 has its CatchHandler @ 001629b6 */
      this_09 = operator_new(0x124);
                    /* try { // try from 0015cff8 to 0015cffc has its CatchHandler @ 00162975 */
      MenuScrollableElement::MenuScrollableElement
                (this_09,this,(menuScrollableElement *)(uVar6 * 0xd0 + iVar9));
      local_3c = (MenuSpriteElement *)this_09;
                    /* try { // try from 0015d019 to 0015d01d has its CatchHandler @ 00162946 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x84);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x88) - iVar9 >> 4) * -0x3b13b13b));
  }
  iVar9 = *(int *)(this_01 + 0x9c);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0xa0) - iVar9 >> 4) * -0x3b13b13b != 0) {
    do {
                    /* try { // try from 0015d07f to 0015d083 has its CatchHandler @ 00162917 */
      this_10 = operator_new(0xdc);
                    /* try { // try from 0015d098 to 0015d09c has its CatchHandler @ 00162232 */
      MenuFlameButtonElement::MenuFlameButtonElement
                (this_10,this,(menuFlameButton *)(uVar6 * 0xd0 + iVar9));
      local_3c = (MenuSpriteElement *)this_10;
                    /* try { // try from 0015d0b9 to 0015d0bd has its CatchHandler @ 00162203 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x9c);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0xa0) - iVar9 >> 4) * -0x3b13b13b));
  }
  iVar9 = *(int *)(this_01 + 0x54);
  if ((*(int *)(this_01 + 0x58) - iVar9 >> 3) * -0x1642c859 != 0) {
    uVar6 = 0;
    do {
                    /* try { // try from 0015d11f to 0015d123 has its CatchHandler @ 001621d4 */
      this_11 = operator_new(0xd8);
                    /* try { // try from 0015d138 to 0015d13c has its CatchHandler @ 00162193 */
      MenuZoomPic::MenuZoomPic(this_11,this,(menuZoomPic *)(uVar6 * 0xb8 + iVar9));
      local_3c = (MenuSpriteElement *)this_11;
                    /* try { // try from 0015d159 to 0015d15d has its CatchHandler @ 00162164 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x54);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x58) - iVar9 >> 3) * -0x1642c859));
  }
  iVar9 = *(int *)(this_01 + 0x90);
  if ((*(int *)(this_01 + 0x94) - iVar9 >> 3) * -0x6eb3e453 != 0) {
    uVar6 = 0;
    do {
                    /* try { // try from 0015d1bf to 0015d1c3 has its CatchHandler @ 00162135 */
      this_12 = operator_new(0xe8);
                    /* try { // try from 0015d1d8 to 0015d1dc has its CatchHandler @ 001620f4 */
      MenuMapSelectorButton::MenuMapSelectorButton
                (this_12,this,(menuMapSelectorButton *)(uVar6 * 0x128 + iVar9));
      local_3c = (MenuSpriteElement *)this_12;
                    /* try { // try from 0015d1f9 to 0015d1fd has its CatchHandler @ 001620c5 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x90);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x94) - iVar9 >> 3) * -0x6eb3e453));
  }
  iVar9 = *(int *)(this_01 + 0xa8);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0xac) - iVar9 >> 3) * -0x49249249 != 0) {
    do {
                    /* try { // try from 0015d25c to 0015d260 has its CatchHandler @ 00162096 */
      this_13 = operator_new(0x9c);
                    /* try { // try from 0015d275 to 0015d279 has its CatchHandler @ 00162055 */
      MenuLevelElement::MenuLevelElement(this_13,this,(menuLevelElement *)(uVar6 * 0x38 + iVar9));
      local_3c = (MenuSpriteElement *)this_13;
                    /* try { // try from 0015d296 to 0015d29a has its CatchHandler @ 00162026 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0xa8);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0xac) - iVar9 >> 3) * -0x49249249));
  }
  iVar9 = *(int *)(this_01 + 0xc0);
  if ((*(int *)(this_01 + 0xc4) - iVar9 >> 4) * -0x33333333 != 0) {
    uVar6 = 0;
    do {
                    /* try { // try from 0015d2ff to 0015d303 has its CatchHandler @ 00161ff7 */
      this_14 = operator_new(0xb4);
                    /* try { // try from 0015d318 to 0015d31c has its CatchHandler @ 00161fb6 */
      MenuTextElement::MenuTextElement(this_14,this,(menuText *)(iVar9 + uVar6 * 0x50));
      local_3c = (MenuSpriteElement *)this_14;
                    /* try { // try from 0015d339 to 0015d33d has its CatchHandler @ 00161f87 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0xc0);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0xc4) - iVar9 >> 4) * -0x33333333));
  }
  iVar9 = *(int *)(this_01 + 0xb4);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0xb8) - iVar9 >> 4) * -0x33333333 != 0) {
    do {
                    /* try { // try from 0015d39f to 0015d3a3 has its CatchHandler @ 00161f58 */
      this_15 = operator_new(0x118);
                    /* try { // try from 0015d3b8 to 0015d3bc has its CatchHandler @ 00161f17 */
      MenuCreditsElement::MenuCreditsElement(this_15,this,(menuCredits *)(iVar9 + uVar6 * 0x50));
      local_3c = (MenuSpriteElement *)this_15;
                    /* try { // try from 0015d3d9 to 0015d3dd has its CatchHandler @ 00161ee8 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0xb4);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0xb8) - iVar9 >> 4) * -0x33333333));
  }
  iVar9 = *(int *)(this_01 + 0xcc);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0xd0) - iVar9 >> 3) * 0x677d46cf != 0) {
    do {
                    /* try { // try from 0015d43f to 0015d443 has its CatchHandler @ 00161eb9 */
      this_16 = operator_new(0xf0);
                    /* try { // try from 0015d458 to 0015d45c has its CatchHandler @ 00161e78 */
      MenuCheckBox::MenuCheckBox(this_16,this,(menuCheckbox *)(uVar6 * 0x178 + iVar9));
      local_3c = (MenuSpriteElement *)this_16;
                    /* try { // try from 0015d479 to 0015d47d has its CatchHandler @ 00161e49 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0xcc);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0xd0) - iVar9 >> 3) * 0x677d46cf));
  }
  iVar9 = *(int *)(this_01 + 0xd8);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0xdc) - iVar9 >> 2) * -0x2b1da461 != 0) {
    do {
                    /* try { // try from 0015d4df to 0015d4e3 has its CatchHandler @ 00161e1a */
      this_17 = operator_new(0xf4);
                    /* try { // try from 0015d4f8 to 0015d4fc has its CatchHandler @ 00161dd9 */
      MenuOptionCheckBox::MenuOptionCheckBox
                (this_17,this,(menuOptionCheckbox *)(uVar6 * 0x17c + iVar9));
      local_3c = (MenuSpriteElement *)this_17;
                    /* try { // try from 0015d519 to 0015d51d has its CatchHandler @ 00161daa */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0xd8);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0xdc) - iVar9 >> 2) * -0x2b1da461));
  }
  iVar9 = *(int *)(this_01 + 0xf0);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0xf4) - iVar9 >> 2) * 0x3e0f83e1 != 0) {
    do {
                    /* try { // try from 0015d581 to 0015d585 has its CatchHandler @ 00161d7b */
      this_18 = operator_new(0xa4);
                    /* try { // try from 0015d59a to 0015d59e has its CatchHandler @ 00161d3a */
      MenuLevelInfo::MenuLevelInfo(this_18,this,(menuLevelInfo *)(uVar6 * 0x84 + iVar9));
      local_3c = (MenuSpriteElement *)this_18;
                    /* try { // try from 0015d5bb to 0015d5bf has its CatchHandler @ 00161d0b */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0xf0);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0xf4) - iVar9 >> 2) * 0x3e0f83e1));
  }
  iVar9 = *(int *)(this_01 + 0x114);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0x118) - iVar9 >> 4) * -0x33333333 != 0) {
    do {
                    /* try { // try from 0015d61f to 0015d623 has its CatchHandler @ 00161cdc */
      this_19 = operator_new(0xb4);
                    /* try { // try from 0015d638 to 0015d63c has its CatchHandler @ 00161c9b */
      MenuTotalScore::MenuTotalScore(this_19,this,(menuTotalScore *)(iVar9 + uVar6 * 0x50));
      local_3c = (MenuSpriteElement *)this_19;
                    /* try { // try from 0015d659 to 0015d65d has its CatchHandler @ 00161c6c */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x114);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x118) - iVar9 >> 4) * -0x33333333));
  }
  iVar9 = *(int *)(this_01 + 0x120);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0x124) - iVar9 >> 3) * -0x42108421 != 0) {
    do {
                    /* try { // try from 0015d6bf to 0015d6c3 has its CatchHandler @ 00161c3d */
      this_20 = operator_new(0x110);
                    /* try { // try from 0015d6d8 to 0015d6dc has its CatchHandler @ 00161bfc */
      MenuUnlockMap::MenuUnlockMap(this_20,this,(menuUnlockMap *)(uVar6 * 0xf8 + iVar9));
      local_3c = (MenuSpriteElement *)this_20;
                    /* try { // try from 0015d6f9 to 0015d6fd has its CatchHandler @ 00162c61 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x120);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x124) - iVar9 >> 3) * -0x42108421));
  }
  iVar9 = *(int *)(this_01 + 300);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0x130) - iVar9 >> 6) * -0x55555555 != 0) {
    do {
                    /* try { // try from 0015d75f to 0015d763 has its CatchHandler @ 001612ee */
      this_21 = operator_new(0xf0);
                    /* try { // try from 0015d778 to 0015d77c has its CatchHandler @ 001612ad */
      MenuSky::MenuSky(this_21,this,(menuSky *)(iVar9 + uVar6 * 0xc0));
      local_3c = (MenuSpriteElement *)this_21;
                    /* try { // try from 0015d799 to 0015d79d has its CatchHandler @ 0016127e */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 300);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x130) - iVar9 >> 6) * -0x55555555));
  }
  iVar9 = *(int *)(this_01 + 0x138);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0x13c) - iVar9 >> 2) * -0x5f75270d != 0) {
    do {
                    /* try { // try from 0015d7ff to 0015d803 has its CatchHandler @ 0016124f */
      this_22 = operator_new(0x100);
                    /* try { // try from 0015d818 to 0015d81c has its CatchHandler @ 0016120e */
      MenuTutorial::MenuTutorial(this_22,this,(menuTutorial *)(uVar6 * 0xec + iVar9));
      local_3c = (MenuSpriteElement *)this_22;
                    /* try { // try from 0015d839 to 0015d83d has its CatchHandler @ 001611df */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x138);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x13c) - iVar9 >> 2) * -0x5f75270d));
  }
  iVar9 = *(int *)(this_01 + 0xe4);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0xe8) - iVar9 >> 2) * 0x286bca1b != 0) {
    do {
                    /* try { // try from 0015d89c to 0015d8a0 has its CatchHandler @ 001611b0 */
      this_23 = operator_new(0xc0);
                    /* try { // try from 0015d8b5 to 0015d8b9 has its CatchHandler @ 0016116f */
      MenuOptionRadio::MenuOptionRadio(this_23,this,(menuOptionRadio *)(uVar6 * 0x4c + iVar9));
      local_3c = (MenuSpriteElement *)this_23;
                    /* try { // try from 0015d8d6 to 0015d8da has its CatchHandler @ 00161140 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0xe4);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0xe8) - iVar9 >> 2) * 0x286bca1b));
  }
  iVar9 = *(int *)(this_01 + 0xfc);
  if ((*(int *)(this_01 + 0x100) - iVar9 >> 2) * 0x586fb587 != 0) {
    uVar6 = 0;
    do {
                    /* try { // try from 0015d93f to 0015d943 has its CatchHandler @ 00161111 */
      this_24 = operator_new(0xa4);
                    /* try { // try from 0015d958 to 0015d95c has its CatchHandler @ 001610d0 */
      MenuCurrencyElement::MenuCurrencyElement
                (this_24,this,(menuCurrencyElement *)(uVar6 * 0xdc + iVar9));
      local_3c = (MenuSpriteElement *)this_24;
                    /* try { // try from 0015d979 to 0015d97d has its CatchHandler @ 001610a1 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0xfc);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x100) - iVar9 >> 2) * 0x586fb587));
  }
  iVar9 = *(int *)(this_01 + 0x108);
  uVar6 = 0;
  if ((*(int *)(this_01 + 0x10c) - iVar9 >> 3) * 0x61f2a4bb != 0) {
    do {
                    /* try { // try from 0015d9df to 0015d9e3 has its CatchHandler @ 00161072 */
      this_25 = operator_new(0xbc);
                    /* try { // try from 0015d9f8 to 0015d9fc has its CatchHandler @ 00161031 */
      MenuConfirmPopup::MenuConfirmPopup(this_25,this,(menuConfirmPopup *)(uVar6 * 0x398 + iVar9));
      local_3c = (MenuSpriteElement *)this_25;
                    /* try { // try from 0015da19 to 0015da1d has its CatchHandler @ 00161002 */
      std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::push_back
                ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                 (this + 0x18),(MenuElement **)&local_3c);
      uVar6 = uVar6 + 1;
      iVar9 = *(int *)(this_01 + 0x108);
    } while (uVar6 < (uint)((*(int *)(this_01 + 0x10c) - iVar9 >> 3) * 0x61f2a4bb));
  }
  pEVar7 = this + 0x78;
                    /* try { // try from 0015da55 to 0015da59 has its CatchHandler @ 00160fdf */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_20c = GotMsgMenu<sys::msg::MsgOnMenuLoad>;
  local_210 = this;
  local_1fc = 0;
  local_208 = 0;
  local_200 = local_20c;
                    /* try { // try from 0015daf6 to 0015dafa has its CatchHandler @ 00160fbc */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgOnMenuLoad>::myid,&local_210,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015db1a to 0015db1e has its CatchHandler @ 00160f99 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_1f4 = GotMsgMenu<sys::msg::MsgOnMenuUnload>;
  local_1f8 = this;
  local_1e4 = 0;
  local_1f0 = 0;
  local_1e8 = local_1f4;
                    /* try { // try from 0015dbbb to 0015dbbf has its CatchHandler @ 00160f76 */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgOnMenuUnload>::myid,&local_1f8,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015dbdf to 0015dbe3 has its CatchHandler @ 00160f53 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_1dc = GotMsgEraseProfile;
  local_1e0 = this;
  local_1cc = 0;
  local_1d8 = 0;
  local_1d0 = local_1dc;
                    /* try { // try from 0015dc80 to 0015dc84 has its CatchHandler @ 00160f30 */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgEraseProfile>::myid,&local_1e0,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015dca4 to 0015dca8 has its CatchHandler @ 00160f0d */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_1c4 = GotMsgExitGame;
  local_1c8 = this;
  local_1b4 = 0;
  local_1c0 = 0;
  local_1b8 = local_1c4;
                    /* try { // try from 0015dd45 to 0015dd49 has its CatchHandler @ 00160eea */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgExitGame>::myid,&local_1c8,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015dd69 to 0015dd6d has its CatchHandler @ 00160ec7 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_1ac = GotMsgWickmanSound;
  local_1b0 = this;
  local_19c = 0;
  local_1a8 = 0;
  local_1a0 = local_1ac;
                    /* try { // try from 0015de0a to 0015de0e has its CatchHandler @ 00160ea4 */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgWickmanSound>::myid,&local_1b0,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015de2e to 0015de32 has its CatchHandler @ 00160e81 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_194 = GotMsgCheckNewGame;
  local_198 = this;
  local_184 = 0;
  local_190 = 0;
  local_188 = local_194;
                    /* try { // try from 0015decf to 0015ded3 has its CatchHandler @ 00160e5e */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgCheckNewGame>::myid,&local_198,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015def3 to 0015def7 has its CatchHandler @ 00160e3b */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_17c = GotMsgMenu<sys::msg::MsgStartNewGame>;
  local_180 = this;
  local_16c = 0;
  local_178 = 0;
  local_170 = local_17c;
                    /* try { // try from 0015df94 to 0015df98 has its CatchHandler @ 00160e18 */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgStartNewGame>::myid,&local_180,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015dfb8 to 0015dfbc has its CatchHandler @ 00160df5 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_164 = GotMsgCheckCasual;
  local_168 = this;
  local_154 = 0;
  local_160 = 0;
  local_158 = local_164;
                    /* try { // try from 0015e059 to 0015e05d has its CatchHandler @ 00160dd2 */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgCheckCasual>::myid,&local_168,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015e07d to 0015e081 has its CatchHandler @ 00162652 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_14c = GotMsgMenu<sys::msg::MsgLoadCottage>;
  local_150 = this;
  local_13c = 0;
  local_148 = 0;
  local_140 = local_14c;
                    /* try { // try from 0015e11e to 0015e122 has its CatchHandler @ 0016262f */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgLoadCottage>::myid,&local_150,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015e142 to 0015e146 has its CatchHandler @ 0016260c */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_134 = GotMsgMenu<sys::msg::MsgContinueOldGame>;
  local_138 = this;
  local_124 = 0;
  local_130 = 0;
  local_128 = local_134;
                    /* try { // try from 0015e1e3 to 0015e1e7 has its CatchHandler @ 001625e9 */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgContinueOldGame>::myid,&local_138,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015e207 to 0015e20b has its CatchHandler @ 001625c6 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_11c = GotMsgShowMusicLibrary;
  local_120 = this;
  local_10c = 0;
  local_118 = 0;
  local_110 = local_11c;
                    /* try { // try from 0015e2a8 to 0015e2ac has its CatchHandler @ 001625a3 */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgShowMusicLibrary>::myid,&local_120,pvVar2,0)
  ;
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015e2cc to 0015e2d0 has its CatchHandler @ 00162580 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_104 = GotMsgShowMoreGames;
  local_108 = this;
  local_f4 = 0;
  local_100 = 0;
  local_f8 = local_104;
                    /* try { // try from 0015e36d to 0015e371 has its CatchHandler @ 0016255d */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgShowMoreGames>::myid,&local_108,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015e391 to 0015e395 has its CatchHandler @ 0016253a */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_ec = GotMsgGetFullVersion;
  local_f0 = this;
  local_dc = 0;
  local_e8 = 0;
  local_e0 = local_ec;
                    /* try { // try from 0015e432 to 0015e436 has its CatchHandler @ 00162517 */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgGetFullVersion>::myid,&local_f0,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015e456 to 0015e45a has its CatchHandler @ 001624f4 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_d4 = GotMsgShowAboutMenu;
  local_d8 = this;
  local_c4 = 0;
  local_d0 = 0;
  local_c8 = local_d4;
                    /* try { // try from 0015e4f7 to 0015e4fb has its CatchHandler @ 001624d1 */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgShowAboutMenu>::myid,&local_d8,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015e51b to 0015e51f has its CatchHandler @ 001624ae */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_bc = GotMsgShowUrl;
  local_c0 = this;
  local_ac = 0;
  local_b8 = 0;
  local_b0 = local_bc;
                    /* try { // try from 0015e5bc to 0015e5c0 has its CatchHandler @ 0016248b */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgShowUrl>::myid,&local_c0,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015e5e0 to 0015e5e4 has its CatchHandler @ 00162468 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_a4 = GotMsgGoToPOTD_Level_Or_Ad;
  local_a8 = this;
  local_94 = 0;
  local_a0 = 0;
  local_98 = local_a4;
                    /* try { // try from 0015e681 to 0015e685 has its CatchHandler @ 00162445 */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid,&local_a8,pvVar2
             ,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
                    /* try { // try from 0015e6a5 to 0015e6a9 has its CatchHandler @ 00162422 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_8c = GotMsgBuyItem;
  local_90 = this;
  local_7c = 0;
  local_88 = 0;
  local_80 = local_8c;
                    /* try { // try from 0015e740 to 0015e744 has its CatchHandler @ 001623ff */
  MsgReceiver::AddGeneralListener
            (&local_3d4,this_26,pEVar7,Msg<sys::msg::MsgBuyItem>::myid,&local_90,pvVar2,0);
  *(MsgReceiver **)((int)pvVar2 + 0x10) = this_26;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
  iVar9 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 0015e76f to 0015e773 has its CatchHandler @ 001623dc */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_74 = GotMsgPopupTextResult;
  local_78 = this;
  local_64 = 0;
  local_70 = 0;
  local_68 = local_74;
                    /* try { // try from 0015e7f8 to 0015e7fc has its CatchHandler @ 001623b9 */
  MsgReceiver::AddGeneralListener
            (&local_3d4,iVar9,pEVar7,Msg<sys::msg::MsgPopupTextResult>::myid,&local_78,pvVar2,0);
  *(int *)((int)pvVar2 + 0x10) = iVar9;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  iVar9 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 0015e827 to 0015e82b has its CatchHandler @ 00162396 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_5c = GotMsgInputButtonUp;
  local_60 = this;
  local_4c = 0;
  local_58 = 0;
  local_50 = local_5c;
                    /* try { // try from 0015e8b0 to 0015e8b4 has its CatchHandler @ 00162373 */
  MsgReceiver::AddGeneralListener
            (&local_3d4,iVar9,pEVar7,Msg<sys::msg::MsgInputButtonUp>::myid,&local_60,pvVar2,0);
  *(int *)((int)pvVar2 + 0x10) = iVar9;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
  iVar9 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
                    /* try { // try from 0015e8df to 0015e8e3 has its CatchHandler @ 00162350 */
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pEVar8);
  local_44 = GotMsgInputButtonDown;
  local_48 = this;
  local_34 = 0;
  local_40 = 0;
  local_38 = local_44;
                    /* try { // try from 0015e968 to 0015e96c has its CatchHandler @ 0016232d */
  MsgReceiver::AddGeneralListener
            (&local_3d4,iVar9,pEVar7,Msg<sys::msg::MsgInputButtonDown>::myid,&local_48,pvVar2,0);
  *(int *)((int)pvVar2 + 0x10) = iVar9;
  *(undefined4 *)((int)pvVar2 + 8) = local_3d4;
  pvVar4 = (vector *)(this_01 + 0x3c);
  *(undefined4 *)((int)pvVar2 + 0xc) = local_3d0;
                    /* try { // try from 0015e9a1 to 0015e9a5 has its CatchHandler @ 00162316 */
  std::vector<menuMsg,std::allocator<menuMsg>>::operator=
            ((vector<menuMsg,std::allocator<menuMsg>> *)(this + 0x2c),pvVar4);
                    /* try { // try from 0015e9ad to 0015e9b1 has its CatchHandler @ 0016230b */
  local_3c4 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)pvVar4);
  local_3c4[3] = 0;
  local_3c4[1] = (int)this;
  local_3c4[2] = (int)CreateMsgStartFader;
  *local_3c4 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015e9f3 to 0015e9f7 has its CatchHandler @ 001622fe */
  FUN_002a5b70(&local_3c8,"MsgStartFader",&local_60);
  this_00 = (map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
             *)(this + 200);
                    /* try { // try from 0015ea0e to 0015ea24 has its CatchHandler @ 001622ce */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_3c8);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_3c4);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_3c8 + -0xc);
  if (local_3c4 != (int *)0x0) {
                    /* try { // try from 0015ea4c to 0015ea4e has its CatchHandler @ 001622bd */
    (**(code **)(*local_3c4 + 4))(local_3c4);
  }
                    /* try { // try from 0015ea56 to 0015ea5a has its CatchHandler @ 001622bb */
  local_3bc = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_3bc[3] = 0;
  local_3bc[1] = (int)this;
  local_3bc[2] = (int)CreateMsgIgnoreInput;
  *local_3bc = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015ea9c to 0015eaa0 has its CatchHandler @ 001622b7 */
  FUN_002a5b70(&local_3c0,"MsgIgnoreInput",&local_60);
                    /* try { // try from 0015eaae to 0015eac4 has its CatchHandler @ 00162278 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_3c0);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_3bc);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_3c0 + -0xc);
  if (local_3bc != (int *)0x0) {
                    /* try { // try from 0015eaec to 0015eaee has its CatchHandler @ 001622bb */
    (**(code **)(*local_3bc + 4))(local_3bc);
  }
                    /* try { // try from 0015eaf6 to 0015eafa has its CatchHandler @ 00162273 */
  local_3b4 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_3b4[3] = 0;
  local_3b4[1] = (int)this;
  local_3b4[2] = (int)CreateMsgRestoreInput;
  *local_3b4 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015eb3c to 0015eb40 has its CatchHandler @ 00162f51 */
  FUN_002a5b70(&local_3b8,"MsgRestoreInput",&local_60);
                    /* try { // try from 0015eb4e to 0015eb64 has its CatchHandler @ 00160cd8 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_3b8);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_3b4);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_3b8 + -0xc);
  if (local_3b4 != (int *)0x0) {
                    /* try { // try from 0015eb8c to 0015eb8e has its CatchHandler @ 00162273 */
    (**(code **)(*local_3b4 + 4))(local_3b4);
  }
                    /* try { // try from 0015eb96 to 0015eb9a has its CatchHandler @ 001631d5 */
  local_3ac = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_3ac[3] = 0;
  local_3ac[1] = (int)this;
  local_3ac[2] = (int)CreateMsgStartAEAnim;
  *local_3ac = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015ebdc to 0015ebe0 has its CatchHandler @ 001631d1 */
  FUN_002a5b70(&local_3b0,"MsgStartAEAnim",&local_60);
                    /* try { // try from 0015ebee to 0015ec04 has its CatchHandler @ 00163192 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_3b0);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_3ac);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_3b0 + -0xc);
  if (local_3ac != (int *)0x0) {
                    /* try { // try from 0015ec2c to 0015ec2e has its CatchHandler @ 001631d5 */
    (**(code **)(*local_3ac + 4))(local_3ac);
  }
                    /* try { // try from 0015ec36 to 0015ec3a has its CatchHandler @ 00163190 */
  local_3a4 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_3a4[3] = 0;
  local_3a4[1] = (int)this;
  local_3a4[2] = (int)CreateMsgStartMenuTimer;
  *local_3a4 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015ec7c to 0015ec80 has its CatchHandler @ 0016318c */
  FUN_002a5b70(&local_3a8,"MsgStartMenuTimer",&local_60);
                    /* try { // try from 0015ec8e to 0015eca4 has its CatchHandler @ 0016314d */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_3a8);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_3a4);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_3a8 + -0xc);
  if (local_3a4 != (int *)0x0) {
                    /* try { // try from 0015eccc to 0015ecce has its CatchHandler @ 00163190 */
    (**(code **)(*local_3a4 + 4))(local_3a4);
  }
                    /* try { // try from 0015ecd6 to 0015ecda has its CatchHandler @ 0016314b */
  local_39c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_39c[3] = 0;
  local_39c[1] = (int)this;
  local_39c[2] = (int)CreateLoadMenuMessage;
  *local_39c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015ed1c to 0015ed20 has its CatchHandler @ 00163147 */
  FUN_002a5b70(&local_3a0,"MsgLoadMenu",&local_60);
                    /* try { // try from 0015ed2e to 0015ed44 has its CatchHandler @ 00163108 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_3a0);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_39c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_3a0 + -0xc);
  if (local_39c != (int *)0x0) {
                    /* try { // try from 0015ed6c to 0015ed6e has its CatchHandler @ 0016314b */
    (**(code **)(*local_39c + 4))(local_39c);
  }
                    /* try { // try from 0015ed76 to 0015ed7a has its CatchHandler @ 00163106 */
  local_394 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_394[3] = 0;
  local_394[1] = (int)this;
  local_394[2] = (int)CreateLoadLevelMessage;
  *local_394 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015edbc to 0015edc0 has its CatchHandler @ 00163102 */
  FUN_002a5b70(&local_398,"MsgLoadLevel",&local_60);
                    /* try { // try from 0015edce to 0015ede4 has its CatchHandler @ 001630c3 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_398);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_394);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_398 + -0xc);
  if (local_394 != (int *)0x0) {
                    /* try { // try from 0015ee0c to 0015ee0e has its CatchHandler @ 00163106 */
    (**(code **)(*local_394 + 4))(local_394);
  }
                    /* try { // try from 0015ee16 to 0015ee1a has its CatchHandler @ 001630c1 */
  local_38c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_38c[3] = 0;
  local_38c[1] = (int)this;
  local_38c[2] = (int)CreateCheckPackLevelMessage;
  *local_38c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015ee5c to 0015ee60 has its CatchHandler @ 001630bd */
  FUN_002a5b70(&local_390,"MsgCheckPackLevel",&local_60);
                    /* try { // try from 0015ee6e to 0015ee84 has its CatchHandler @ 0016307e */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_390);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_38c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_390 + -0xc);
  if (local_38c != (int *)0x0) {
                    /* try { // try from 0015eeac to 0015eeae has its CatchHandler @ 001630c1 */
    (**(code **)(*local_38c + 4))(local_38c);
  }
                    /* try { // try from 0015eeb6 to 0015eeba has its CatchHandler @ 0016307c */
  local_384 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_384[3] = 0;
  local_384[1] = (int)this;
  local_384[2] = (int)CreateMsgPapayaScreenAction;
  *local_384 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015eefc to 0015ef00 has its CatchHandler @ 00163078 */
  FUN_002a5b70(&local_388,"MsgPapayaScreenAction",&local_60);
                    /* try { // try from 0015ef0e to 0015ef24 has its CatchHandler @ 00163039 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_388);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_384);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_388 + -0xc);
  if (local_384 != (int *)0x0) {
                    /* try { // try from 0015ef4c to 0015ef4e has its CatchHandler @ 0016307c */
    (**(code **)(*local_384 + 4))(local_384);
  }
                    /* try { // try from 0015ef56 to 0015ef5a has its CatchHandler @ 00163037 */
  local_37c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_37c[3] = 0;
  local_37c[1] = (int)this;
  local_37c[2] = (int)CreatePlayMusicMessage;
  *local_37c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015ef9c to 0015efa0 has its CatchHandler @ 00163033 */
  FUN_002a5b70(&local_380,"MsgPlayMusic",&local_60);
                    /* try { // try from 0015efae to 0015efc4 has its CatchHandler @ 00162ff4 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_380);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_37c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_380 + -0xc);
  if (local_37c != (int *)0x0) {
                    /* try { // try from 0015efec to 0015efee has its CatchHandler @ 00163037 */
    (**(code **)(*local_37c + 4))(local_37c);
  }
                    /* try { // try from 0015eff6 to 0015effa has its CatchHandler @ 00162ff2 */
  local_374 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_374[3] = 0;
  local_374[1] = (int)this;
  local_374[2] = (int)CreateLoadMenuContextMessage;
  *local_374 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f03c to 0015f040 has its CatchHandler @ 00162fee */
  FUN_002a5b70(&local_378,"MsgLoadMenuContext",&local_60);
                    /* try { // try from 0015f04e to 0015f064 has its CatchHandler @ 00162faf */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_378);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_374);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_378 + -0xc);
  if (local_374 != (int *)0x0) {
                    /* try { // try from 0015f08c to 0015f08e has its CatchHandler @ 00162ff2 */
    (**(code **)(*local_374 + 4))(local_374);
  }
                    /* try { // try from 0015f096 to 0015f09a has its CatchHandler @ 00162fad */
  local_36c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_36c[3] = 0;
  local_36c[1] = (int)this;
  local_36c[2] = (int)CreateMsgActivateLevelButton;
  *local_36c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f0dc to 0015f0e0 has its CatchHandler @ 00162fa9 */
  FUN_002a5b70(&local_370,"MsgActivateLevelButton",&local_60);
                    /* try { // try from 0015f0ee to 0015f104 has its CatchHandler @ 00162f6a */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_370);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_36c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_370 + -0xc);
  if (local_36c != (int *)0x0) {
                    /* try { // try from 0015f12c to 0015f12e has its CatchHandler @ 00162fad */
    (**(code **)(*local_36c + 4))(local_36c);
  }
                    /* try { // try from 0015f136 to 0015f13a has its CatchHandler @ 00162f65 */
  local_364 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_364[3] = 0;
  local_364[1] = (int)this;
  local_364[2] = (int)CreateMsgDeselectButton;
  *local_364 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f17c to 0015f180 has its CatchHandler @ 00162f58 */
  FUN_002a5b70(&local_368,"MsgDeselectButton",&local_60);
                    /* try { // try from 0015f18e to 0015f1a4 has its CatchHandler @ 00161bbd */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_368);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_364);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_368 + -0xc);
  if (local_364 != (int *)0x0) {
                    /* try { // try from 0015f1cc to 0015f1ce has its CatchHandler @ 00162f65 */
    (**(code **)(*local_364 + 4))(local_364);
  }
                    /* try { // try from 0015f1d6 to 0015f1da has its CatchHandler @ 00161bbb */
  local_35c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_35c[3] = 0;
  local_35c[1] = (int)this;
  local_35c[2] = (int)CreateMsgZoomPic;
  *local_35c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f21c to 0015f220 has its CatchHandler @ 00161bb7 */
  FUN_002a5b70(&local_360,"MsgZoomPic",&local_60);
                    /* try { // try from 0015f22e to 0015f244 has its CatchHandler @ 00161b78 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_360);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_35c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_360 + -0xc);
  if (local_35c != (int *)0x0) {
                    /* try { // try from 0015f26c to 0015f26e has its CatchHandler @ 00161bbb */
    (**(code **)(*local_35c + 4))(local_35c);
  }
                    /* try { // try from 0015f276 to 0015f27a has its CatchHandler @ 00161b76 */
  local_354 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_354[3] = 0;
  local_354[1] = (int)this;
  local_354[2] = (int)CreateMsgSlideIn;
  *local_354 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f2bc to 0015f2c0 has its CatchHandler @ 00161b72 */
  FUN_002a5b70(&local_358,"MsgSlideIn",&local_60);
                    /* try { // try from 0015f2ce to 0015f2e4 has its CatchHandler @ 00161b33 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_358);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_354);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_358 + -0xc);
  if (local_354 != (int *)0x0) {
                    /* try { // try from 0015f30c to 0015f30e has its CatchHandler @ 00161b76 */
    (**(code **)(*local_354 + 4))(local_354);
  }
                    /* try { // try from 0015f316 to 0015f31a has its CatchHandler @ 00161b31 */
  local_34c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_34c[3] = 0;
  local_34c[1] = (int)this;
  local_34c[2] = (int)CreateMsgZoomOut;
  *local_34c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f35c to 0015f360 has its CatchHandler @ 00161b2d */
  FUN_002a5b70(&local_350,"MsgZoomOut",&local_60);
                    /* try { // try from 0015f36e to 0015f384 has its CatchHandler @ 00161aee */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_350);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_34c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_350 + -0xc);
  if (local_34c != (int *)0x0) {
                    /* try { // try from 0015f3ac to 0015f3ae has its CatchHandler @ 00161b31 */
    (**(code **)(*local_34c + 4))(local_34c);
  }
                    /* try { // try from 0015f3b6 to 0015f3ba has its CatchHandler @ 00161aec */
  local_344 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_344[3] = 0;
  local_344[1] = (int)this;
  local_344[2] = (int)CreateMsgSwapCheckbox;
  *local_344 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f3fc to 0015f400 has its CatchHandler @ 00161ae8 */
  FUN_002a5b70(&local_348,"MsgSwapCheckbox",&local_60);
                    /* try { // try from 0015f40e to 0015f424 has its CatchHandler @ 00161aa9 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_348);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_344);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_348 + -0xc);
  if (local_344 != (int *)0x0) {
                    /* try { // try from 0015f44c to 0015f44e has its CatchHandler @ 00161aec */
    (**(code **)(*local_344 + 4))(local_344);
  }
                    /* try { // try from 0015f456 to 0015f45a has its CatchHandler @ 00161aa7 */
  local_33c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_33c[3] = 0;
  local_33c[1] = (int)this;
  local_33c[2] = (int)CreateMsgEraseProfile;
  *local_33c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f49c to 0015f4a0 has its CatchHandler @ 00161aa3 */
  FUN_002a5b70(&local_340,"MsgEraseProfile",&local_60);
                    /* try { // try from 0015f4ae to 0015f4c4 has its CatchHandler @ 00161a64 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_340);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_33c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_340 + -0xc);
  if (local_33c != (int *)0x0) {
                    /* try { // try from 0015f4ec to 0015f4ee has its CatchHandler @ 00161aa7 */
    (**(code **)(*local_33c + 4))(local_33c);
  }
                    /* try { // try from 0015f4f6 to 0015f4fa has its CatchHandler @ 00161a62 */
  local_334 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_334[3] = 0;
  local_334[1] = (int)this;
  local_334[2] = (int)CreateMsgExitGame;
  *local_334 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f53c to 0015f540 has its CatchHandler @ 00161a5e */
  FUN_002a5b70(&local_338,"MsgExitGame",&local_60);
                    /* try { // try from 0015f54e to 0015f564 has its CatchHandler @ 00161a1f */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_338);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_334);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_338 + -0xc);
  if (local_334 != (int *)0x0) {
                    /* try { // try from 0015f58c to 0015f58e has its CatchHandler @ 00161a62 */
    (**(code **)(*local_334 + 4))(local_334);
  }
                    /* try { // try from 0015f596 to 0015f59a has its CatchHandler @ 00161a1d */
  local_32c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_32c[3] = 0;
  local_32c[1] = (int)this;
  local_32c[2] = (int)CreateMsgWickmanSound;
  *local_32c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f5dc to 0015f5e0 has its CatchHandler @ 00161a19 */
  FUN_002a5b70(&local_330,"MsgWickmanSound",&local_60);
                    /* try { // try from 0015f5ee to 0015f604 has its CatchHandler @ 001619da */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_330);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_32c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_330 + -0xc);
  if (local_32c != (int *)0x0) {
                    /* try { // try from 0015f62c to 0015f62e has its CatchHandler @ 00161a1d */
    (**(code **)(*local_32c + 4))(local_32c);
  }
                    /* try { // try from 0015f636 to 0015f63a has its CatchHandler @ 001619d8 */
  local_324 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_324[3] = 0;
  local_324[1] = (int)this;
  local_324[2] = (int)CreateMsgHideTutorial;
  *local_324 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f67c to 0015f680 has its CatchHandler @ 001619d4 */
  FUN_002a5b70(&local_328,"MsgHideTutorial",&local_60);
                    /* try { // try from 0015f68e to 0015f6a4 has its CatchHandler @ 00161995 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_328);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_324);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_328 + -0xc);
  if (local_324 != (int *)0x0) {
                    /* try { // try from 0015f6cc to 0015f6ce has its CatchHandler @ 001619d8 */
    (**(code **)(*local_324 + 4))(local_324);
  }
                    /* try { // try from 0015f6d6 to 0015f6da has its CatchHandler @ 00161993 */
  local_31c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_31c[3] = 0;
  local_31c[1] = (int)this;
  local_31c[2] = (int)CreateMsgActivateTutorial;
  *local_31c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f71c to 0015f720 has its CatchHandler @ 0016198f */
  FUN_002a5b70(&local_320,"MsgActivateTutorial",&local_60);
                    /* try { // try from 0015f72e to 0015f744 has its CatchHandler @ 00161950 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_320);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_31c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_320 + -0xc);
  if (local_31c != (int *)0x0) {
                    /* try { // try from 0015f76c to 0015f76e has its CatchHandler @ 00161993 */
    (**(code **)(*local_31c + 4))(local_31c);
  }
                    /* try { // try from 0015f776 to 0015f77a has its CatchHandler @ 0016194e */
  local_314 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_314[3] = 0;
  local_314[1] = (int)this;
  local_314[2] = (int)CreateMsgCheckNewGame;
  *local_314 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f7bc to 0015f7c0 has its CatchHandler @ 0016194a */
  FUN_002a5b70(&local_318,"MsgCheckNewGame",&local_60);
                    /* try { // try from 0015f7ce to 0015f7e4 has its CatchHandler @ 0016190b */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_318);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_314);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_318 + -0xc);
  if (local_314 != (int *)0x0) {
                    /* try { // try from 0015f80c to 0015f80e has its CatchHandler @ 0016194e */
    (**(code **)(*local_314 + 4))(local_314);
  }
                    /* try { // try from 0015f816 to 0015f81a has its CatchHandler @ 00161909 */
  local_30c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_30c[3] = 0;
  local_30c[1] = (int)this;
  local_30c[2] = (int)CreateMsgShowTapjoy;
  *local_30c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f85c to 0015f860 has its CatchHandler @ 00161905 */
  FUN_002a5b70(&local_310,"MsgShowTapjoy",&local_60);
                    /* try { // try from 0015f86e to 0015f884 has its CatchHandler @ 001618c6 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_310);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_30c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_310 + -0xc);
  if (local_30c != (int *)0x0) {
                    /* try { // try from 0015f8ac to 0015f8ae has its CatchHandler @ 00161909 */
    (**(code **)(*local_30c + 4))(local_30c);
  }
                    /* try { // try from 0015f8b6 to 0015f8ba has its CatchHandler @ 001618c4 */
  local_304 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_304[3] = 0;
  local_304[1] = (int)this;
  local_304[2] = (int)CreateMsgCheckCasual;
  *local_304 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f8fc to 0015f900 has its CatchHandler @ 001618c0 */
  FUN_002a5b70(&local_308,"MsgCheckCasual",&local_60);
                    /* try { // try from 0015f90e to 0015f924 has its CatchHandler @ 00161881 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_308);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_304);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_308 + -0xc);
  if (local_304 != (int *)0x0) {
                    /* try { // try from 0015f94c to 0015f94e has its CatchHandler @ 001618c4 */
    (**(code **)(*local_304 + 4))(local_304);
  }
                    /* try { // try from 0015f956 to 0015f95a has its CatchHandler @ 0016187f */
  local_2fc = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_2fc[3] = 0;
  local_2fc[1] = (int)this;
  local_2fc[2] = (int)CreateMsgPopupJunk;
  *local_2fc = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015f99c to 0015f9a0 has its CatchHandler @ 0016187b */
  FUN_002a5b70(&local_300,"MsgPopupJunk",&local_60);
                    /* try { // try from 0015f9ae to 0015f9c4 has its CatchHandler @ 0016183c */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_300);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_2fc);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_300 + -0xc);
  if (local_2fc != (int *)0x0) {
                    /* try { // try from 0015f9ec to 0015f9ee has its CatchHandler @ 0016187f */
    (**(code **)(*local_2fc + 4))(local_2fc);
  }
                    /* try { // try from 0015f9f6 to 0015f9fa has its CatchHandler @ 0016183a */
  local_2f4 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_2f4[3] = 0;
  local_2f4[1] = (int)this;
  local_2f4[2] = (int)CreateMsgShowLeaderboard;
  *local_2f4 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015fa3c to 0015fa40 has its CatchHandler @ 00161836 */
  FUN_002a5b70(&local_2f8,"MsgShowLeaderboard",&local_60);
                    /* try { // try from 0015fa4e to 0015fa64 has its CatchHandler @ 001617f7 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_2f8);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_2f4);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_2f8 + -0xc);
  if (local_2f4 != (int *)0x0) {
                    /* try { // try from 0015fa8c to 0015fa8e has its CatchHandler @ 0016183a */
    (**(code **)(*local_2f4 + 4))(local_2f4);
  }
                    /* try { // try from 0015fa96 to 0015fa9a has its CatchHandler @ 001617f5 */
  local_2ec = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_2ec[3] = 0;
  local_2ec[1] = (int)this;
  local_2ec[2] = (int)CreateMsgGoToPOTDMenu;
  *local_2ec = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015fadc to 0015fae0 has its CatchHandler @ 001617f1 */
  FUN_002a5b70(&local_2f0,"MsgGoToPOTDMenu",&local_60);
                    /* try { // try from 0015faee to 0015fb04 has its CatchHandler @ 001617b2 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_2f0);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_2ec);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_2f0 + -0xc);
  if (local_2ec != (int *)0x0) {
                    /* try { // try from 0015fb2c to 0015fb2e has its CatchHandler @ 001617f5 */
    (**(code **)(*local_2ec + 4))(local_2ec);
  }
                    /* try { // try from 0015fb36 to 0015fb3a has its CatchHandler @ 001617b0 */
  local_2e4 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_2e4[3] = 0;
  local_2e4[1] = (int)this;
  local_2e4[2] = (int)CreateMsgShowBuyGame;
  *local_2e4 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015fb7c to 0015fb80 has its CatchHandler @ 001617ac */
  FUN_002a5b70(&local_2e8,"MsgShowBuyGame",&local_60);
                    /* try { // try from 0015fb8e to 0015fba4 has its CatchHandler @ 0016176d */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_2e8);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_2e4);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_2e8 + -0xc);
  if (local_2e4 != (int *)0x0) {
                    /* try { // try from 0015fbcc to 0015fbce has its CatchHandler @ 001617b0 */
    (**(code **)(*local_2e4 + 4))(local_2e4);
  }
                    /* try { // try from 0015fbd6 to 0015fbda has its CatchHandler @ 0016176b */
  local_2dc = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_2dc[3] = 0;
  local_2dc[1] = (int)this;
  local_2dc[2] = (int)CreateMsgShowBuyPack;
  *local_2dc = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015fc1c to 0015fc20 has its CatchHandler @ 00161767 */
  FUN_002a5b70(&local_2e0,"MsgShowBuyPack",&local_60);
                    /* try { // try from 0015fc2e to 0015fc44 has its CatchHandler @ 00161728 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_2e0);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_2dc);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_2e0 + -0xc);
  if (local_2dc != (int *)0x0) {
                    /* try { // try from 0015fc6c to 0015fc6e has its CatchHandler @ 0016176b */
    (**(code **)(*local_2dc + 4))(local_2dc);
  }
                    /* try { // try from 0015fc76 to 0015fc7a has its CatchHandler @ 00161726 */
  local_2d4 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_2d4[3] = 0;
  local_2d4[1] = (int)this;
  local_2d4[2] = (int)CreateMsgShowBuyPOTD;
  *local_2d4 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015fcbc to 0015fcc0 has its CatchHandler @ 00161722 */
  FUN_002a5b70(&local_2d8,"MsgShowBuyPOTD",&local_60);
                    /* try { // try from 0015fcce to 0015fce4 has its CatchHandler @ 001616e3 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_2d8);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_2d4);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_2d8 + -0xc);
  if (local_2d4 != (int *)0x0) {
                    /* try { // try from 0015fd0c to 0015fd0e has its CatchHandler @ 00161726 */
    (**(code **)(*local_2d4 + 4))(local_2d4);
  }
                    /* try { // try from 0015fd16 to 0015fd1a has its CatchHandler @ 001616e1 */
  local_2cc = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_2cc[3] = 0;
  local_2cc[1] = (int)this;
  local_2cc[2] = (int)CreateMsgShowBuyAds;
  *local_2cc = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015fd5c to 0015fd60 has its CatchHandler @ 001616dd */
  FUN_002a5b70(&local_2d0,"MsgShowBuyAds",&local_60);
                    /* try { // try from 0015fd6e to 0015fd84 has its CatchHandler @ 0016169e */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_2d0);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_2cc);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_2d0 + -0xc);
  if (local_2cc != (int *)0x0) {
                    /* try { // try from 0015fdac to 0015fdae has its CatchHandler @ 001616e1 */
    (**(code **)(*local_2cc + 4))(local_2cc);
  }
                    /* try { // try from 0015fdb6 to 0015fdba has its CatchHandler @ 0016169c */
  local_2c4 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_2c4[3] = 0;
  local_2c4[1] = (int)this;
  local_2c4[2] = (int)CreateMsgShowAchievements;
  *local_2c4 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015fdfc to 0015fe00 has its CatchHandler @ 00161698 */
  FUN_002a5b70(&local_2c8,"MsgShowAchievements",&local_60);
                    /* try { // try from 0015fe0e to 0015fe24 has its CatchHandler @ 00161659 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_2c8);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_2c4);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_2c8 + -0xc);
  if (local_2c4 != (int *)0x0) {
                    /* try { // try from 0015fe4c to 0015fe4e has its CatchHandler @ 0016169c */
    (**(code **)(*local_2c4 + 4))(local_2c4);
  }
                    /* try { // try from 0015fe56 to 0015fe5a has its CatchHandler @ 00161657 */
  local_2bc = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_2bc[3] = 0;
  local_2bc[1] = (int)this;
  local_2bc[2] = (int)CreateMsgShowPapayaBanner;
  *local_2bc = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015fe9c to 0015fea0 has its CatchHandler @ 00161653 */
  FUN_002a5b70(&local_2c0,"MsgShowPapayaBanner",&local_60);
                    /* try { // try from 0015feae to 0015fec4 has its CatchHandler @ 00161614 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_2c0);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_2bc);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_2c0 + -0xc);
  if (local_2bc != (int *)0x0) {
                    /* try { // try from 0015feec to 0015feee has its CatchHandler @ 00161657 */
    (**(code **)(*local_2bc + 4))(local_2bc);
  }
                    /* try { // try from 0015fef6 to 0015fefa has its CatchHandler @ 00161612 */
  local_2b4 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_2b4[3] = 0;
  local_2b4[1] = (int)this;
  local_2b4[2] = (int)CreateMsgHidePapayaBanner;
  *local_2b4 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015ff3c to 0015ff40 has its CatchHandler @ 0016160e */
  FUN_002a5b70(&local_2b8,"MsgHidePapayaBanner",&local_60);
                    /* try { // try from 0015ff4e to 0015ff64 has its CatchHandler @ 001615cf */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_2b8);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_2b4);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_2b8 + -0xc);
  if (local_2b4 != (int *)0x0) {
                    /* try { // try from 0015ff8c to 0015ff8e has its CatchHandler @ 00161612 */
    (**(code **)(*local_2b4 + 4))(local_2b4);
  }
                    /* try { // try from 0015ff96 to 0015ff9a has its CatchHandler @ 001615cd */
  local_2ac = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_2ac[3] = 0;
  local_2ac[1] = (int)this;
  local_2ac[2] = (int)CreateMsgShowPapaya;
  *local_2ac = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0015ffdc to 0015ffe0 has its CatchHandler @ 001615c9 */
  FUN_002a5b70(&local_2b0,"MsgShowPapaya",&local_60);
                    /* try { // try from 0015ffee to 00160004 has its CatchHandler @ 0016158a */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_2b0);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_2ac);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_2b0 + -0xc);
  if (local_2ac != (int *)0x0) {
                    /* try { // try from 0016002c to 0016002e has its CatchHandler @ 001615cd */
    (**(code **)(*local_2ac + 4))(local_2ac);
  }
                    /* try { // try from 00160036 to 0016003a has its CatchHandler @ 00161588 */
  local_2a4 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_2a4[3] = 0;
  local_2a4[1] = (int)this;
  local_2a4[2] = (int)CreateMsgPapayaNews;
  *local_2a4 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0016007c to 00160080 has its CatchHandler @ 00161584 */
  FUN_002a5b70(&local_2a8,"MsgPapayaNews",&local_60);
                    /* try { // try from 0016008e to 001600a4 has its CatchHandler @ 00161545 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_2a8);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_2a4);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_2a8 + -0xc);
  if (local_2a4 != (int *)0x0) {
                    /* try { // try from 001600cc to 001600ce has its CatchHandler @ 00161588 */
    (**(code **)(*local_2a4 + 4))(local_2a4);
  }
                    /* try { // try from 001600d6 to 001600da has its CatchHandler @ 00161543 */
  local_29c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_29c[3] = 0;
  local_29c[1] = (int)this;
  local_29c[2] = (int)CreateMsgPapayaRecommend;
  *local_29c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0016011c to 00160120 has its CatchHandler @ 0016153f */
  FUN_002a5b70(&local_2a0,"MsgPapayaRecommend",&local_60);
                    /* try { // try from 0016012e to 00160144 has its CatchHandler @ 00161500 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_2a0);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_29c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_2a0 + -0xc);
  if (local_29c != (int *)0x0) {
                    /* try { // try from 0016016c to 0016016e has its CatchHandler @ 00161543 */
    (**(code **)(*local_29c + 4))(local_29c);
  }
                    /* try { // try from 00160176 to 0016017a has its CatchHandler @ 001614fe */
  local_294 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_294[3] = 0;
  local_294[1] = (int)this;
  local_294[2] = (int)CreateMsgSpendPapayas;
  *local_294 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 001601bc to 001601c0 has its CatchHandler @ 001614fa */
  FUN_002a5b70(&local_298,"MsgSpendPapayas",&local_60);
                    /* try { // try from 001601ce to 001601e4 has its CatchHandler @ 001614bb */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_298);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_294);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_298 + -0xc);
  if (local_294 != (int *)0x0) {
                    /* try { // try from 0016020c to 0016020e has its CatchHandler @ 001614fe */
    (**(code **)(*local_294 + 4))(local_294);
  }
                    /* try { // try from 00160216 to 0016021a has its CatchHandler @ 001614b9 */
  local_28c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_28c[3] = 0;
  local_28c[1] = (int)this;
  local_28c[2] = (int)CreateMsgShowMusicLibrary;
  *local_28c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0016025c to 00160260 has its CatchHandler @ 001614b5 */
  FUN_002a5b70(&local_290,"MsgShowMusicLibrary",&local_60);
                    /* try { // try from 0016026e to 00160284 has its CatchHandler @ 00161476 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_290);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_28c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_290 + -0xc);
  if (local_28c != (int *)0x0) {
                    /* try { // try from 001602ac to 001602ae has its CatchHandler @ 001614b9 */
    (**(code **)(*local_28c + 4))(local_28c);
  }
                    /* try { // try from 001602b6 to 001602ba has its CatchHandler @ 00161474 */
  local_284 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_284[3] = 0;
  local_284[1] = (int)this;
  local_284[2] = (int)CreateMsgShowMoreGames;
  *local_284 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 001602fc to 00160300 has its CatchHandler @ 00161470 */
  FUN_002a5b70(&local_288,"MsgShowMoreGames",&local_60);
                    /* try { // try from 0016030e to 00160324 has its CatchHandler @ 00161431 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_288);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_284);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_288 + -0xc);
  if (local_284 != (int *)0x0) {
                    /* try { // try from 0016034c to 0016034e has its CatchHandler @ 00161474 */
    (**(code **)(*local_284 + 4))(local_284);
  }
                    /* try { // try from 00160356 to 0016035a has its CatchHandler @ 0016142f */
  local_27c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_27c[3] = 0;
  local_27c[1] = (int)this;
  local_27c[2] = (int)CreateMsgLoadAppPlace;
  *local_27c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0016039c to 001603a0 has its CatchHandler @ 0016142b */
  FUN_002a5b70(&local_280,"MsgLoadAppPlace",&local_60);
                    /* try { // try from 001603ae to 001603c4 has its CatchHandler @ 001613ec */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_280);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_27c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_280 + -0xc);
  if (local_27c != (int *)0x0) {
                    /* try { // try from 001603ec to 001603ee has its CatchHandler @ 0016142f */
    (**(code **)(*local_27c + 4))(local_27c);
  }
                    /* try { // try from 001603f6 to 001603fa has its CatchHandler @ 001613ea */
  local_274 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_274[3] = 0;
  local_274[1] = (int)this;
  local_274[2] = (int)CreateMsgExitGameAndroid;
  *local_274 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0016043c to 00160440 has its CatchHandler @ 001613e6 */
  FUN_002a5b70(&local_278,"MsgExitGameAndroid",&local_60);
                    /* try { // try from 0016044e to 00160464 has its CatchHandler @ 001613a7 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_278);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_274);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_278 + -0xc);
  if (local_274 != (int *)0x0) {
                    /* try { // try from 0016048c to 0016048e has its CatchHandler @ 001613ea */
    (**(code **)(*local_274 + 4))(local_274);
  }
                    /* try { // try from 00160496 to 0016049a has its CatchHandler @ 001613a5 */
  local_26c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_26c[3] = 0;
  local_26c[1] = (int)this;
  local_26c[2] = (int)CreateMsgGetFullVersion;
  *local_26c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 001604dc to 001604e0 has its CatchHandler @ 001613a1 */
  FUN_002a5b70(&local_270,"MsgGetFullVersion",&local_60);
                    /* try { // try from 001604ee to 00160504 has its CatchHandler @ 00161362 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_270);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_26c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_270 + -0xc);
  if (local_26c != (int *)0x0) {
                    /* try { // try from 0016052c to 0016052e has its CatchHandler @ 001613a5 */
    (**(code **)(*local_26c + 4))(local_26c);
  }
                    /* try { // try from 00160536 to 0016053a has its CatchHandler @ 00161360 */
  local_264 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_264[3] = 0;
  local_264[1] = (int)this;
  local_264[2] = (int)CreateMsgSwitchFlameSize;
  *local_264 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0016057c to 00160580 has its CatchHandler @ 0016135c */
  FUN_002a5b70(&local_268,"MsgSwitchFlameSize",&local_60);
                    /* try { // try from 0016058e to 001605a4 has its CatchHandler @ 0016131d */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_268);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_264);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_268 + -0xc);
  if (local_264 != (int *)0x0) {
                    /* try { // try from 001605cc to 001605ce has its CatchHandler @ 00161360 */
    (**(code **)(*local_264 + 4))(local_264);
  }
                    /* try { // try from 001605d6 to 001605da has its CatchHandler @ 00162de7 */
  local_25c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_25c[3] = 0;
  local_25c[1] = (int)this;
  local_25c[2] = (int)CreateMsgShowBBBMoreGames;
  *local_25c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0016061c to 00160620 has its CatchHandler @ 00162de3 */
  FUN_002a5b70(&local_260,"MsgShowBBBMoreGames",&local_60);
                    /* try { // try from 0016062e to 00160644 has its CatchHandler @ 00162da4 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_260);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_25c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_260 + -0xc);
  if (local_25c != (int *)0x0) {
                    /* try { // try from 0016066c to 0016066e has its CatchHandler @ 00162de7 */
    (**(code **)(*local_25c + 4))(local_25c);
  }
                    /* try { // try from 00160676 to 0016067a has its CatchHandler @ 00162da2 */
  local_254 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_254[3] = 0;
  local_254[1] = (int)this;
  local_254[2] = (int)CreateMsgShowOffers;
  *local_254 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 001606bc to 001606c0 has its CatchHandler @ 00162d9e */
  FUN_002a5b70(&local_258,"MsgShowOffers",&local_60);
                    /* try { // try from 001606ce to 001606e4 has its CatchHandler @ 00162d5f */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_258);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_254);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_258 + -0xc);
  if (local_254 != (int *)0x0) {
                    /* try { // try from 0016070c to 0016070e has its CatchHandler @ 00162da2 */
    (**(code **)(*local_254 + 4))(local_254);
  }
                    /* try { // try from 00160716 to 0016071a has its CatchHandler @ 00162d5d */
  local_24c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_24c[3] = 0;
  local_24c[1] = (int)this;
  local_24c[2] = (int)CreateMsgShowAboutMenu;
  *local_24c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0016075c to 00160760 has its CatchHandler @ 00162d59 */
  FUN_002a5b70(&local_250,"MsgShowAboutMenu",&local_60);
                    /* try { // try from 0016076e to 00160784 has its CatchHandler @ 00162d1a */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_250);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_24c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_250 + -0xc);
  if (local_24c != (int *)0x0) {
                    /* try { // try from 001607ac to 001607ae has its CatchHandler @ 00162d5d */
    (**(code **)(*local_24c + 4))(local_24c);
  }
                    /* try { // try from 001607b6 to 001607ba has its CatchHandler @ 00162d18 */
  local_244 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_244[3] = 0;
  local_244[1] = (int)this;
  local_244[2] = (int)CreateMsgShowUrl;
  *local_244 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 001607fc to 00160800 has its CatchHandler @ 00162d14 */
  FUN_002a5b70(&local_248,"MsgShowUrl",&local_60);
                    /* try { // try from 0016080e to 00160824 has its CatchHandler @ 00162cd5 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_248);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_244);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_248 + -0xc);
  if (local_244 != (int *)0x0) {
                    /* try { // try from 0016084c to 0016084e has its CatchHandler @ 00162d18 */
    (**(code **)(*local_244 + 4))(local_244);
  }
                    /* try { // try from 00160856 to 0016085a has its CatchHandler @ 00162cd3 */
  local_23c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_23c[3] = 0;
  local_23c[1] = (int)this;
  local_23c[2] = (int)CreateMsgShowFacebook;
  *local_23c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0016089c to 001608a0 has its CatchHandler @ 00162ccf */
  FUN_002a5b70(&local_240,"MsgShowFacebook",&local_60);
                    /* try { // try from 001608ae to 001608c4 has its CatchHandler @ 00162c90 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_240);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_23c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_240 + -0xc);
  if (local_23c != (int *)0x0) {
                    /* try { // try from 001608ec to 001608ee has its CatchHandler @ 00162cd3 */
    (**(code **)(*local_23c + 4))(local_23c);
  }
                    /* try { // try from 001608f6 to 001608fa has its CatchHandler @ 00162ea6 */
  local_234 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_234[3] = 0;
  local_234[1] = (int)this;
  local_234[2] = (int)CreateMsgShowTwitter;
  *local_234 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 0016093c to 00160940 has its CatchHandler @ 00162ea2 */
  FUN_002a5b70(&local_238,"MsgShowTwitter",&local_60);
                    /* try { // try from 0016094e to 00160964 has its CatchHandler @ 00162e63 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_238);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_234);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_238 + -0xc);
  if (local_234 != (int *)0x0) {
                    /* try { // try from 0016098c to 0016098e has its CatchHandler @ 00162ea6 */
    (**(code **)(*local_234 + 4))(local_234);
  }
                    /* try { // try from 00160996 to 0016099a has its CatchHandler @ 00162e61 */
  local_22c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_22c[3] = 0;
  local_22c[1] = (int)this;
  local_22c[2] = (int)CreateMsgGoToPOTD_Level_Or_Ad;
  *local_22c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 001609dc to 001609e0 has its CatchHandler @ 00162e5d */
  FUN_002a5b70(&local_230,"MsgGoToPOTD_Level_Or_Ad",&local_60);
                    /* try { // try from 001609ee to 00160a04 has its CatchHandler @ 00162e1e */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_230);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_22c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_230 + -0xc);
  if (local_22c != (int *)0x0) {
                    /* try { // try from 00160a2c to 00160a2e has its CatchHandler @ 00162e61 */
    (**(code **)(*local_22c + 4))(local_22c);
  }
                    /* try { // try from 00160a36 to 00160a3a has its CatchHandler @ 00162e1c */
  local_224 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_224[3] = 0;
  local_224[1] = (int)this;
  local_224[2] = (int)CreateMsgGameButtonShow;
  *local_224 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 00160a7c to 00160a80 has its CatchHandler @ 00162df5 */
  FUN_002a5b70(&local_228,"MsgGameButtonShow",&local_60);
                    /* try { // try from 00160a8e to 00160aa4 has its CatchHandler @ 00162eed */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_228);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_224);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_228 + -0xc);
  if (local_224 != (int *)0x0) {
                    /* try { // try from 00160acc to 00160ace has its CatchHandler @ 00162e1c */
    (**(code **)(*local_224 + 4))(local_224);
  }
                    /* try { // try from 00160ad6 to 00160ada has its CatchHandler @ 00162eeb */
  local_21c = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_21c[3] = 0;
  local_21c[1] = (int)this;
  local_21c[2] = (int)CreateMsgSetupPOTD;
  *local_21c = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 00160b1c to 00160b20 has its CatchHandler @ 00162ee7 */
  FUN_002a5b70(&local_220,"MsgSetupPOTD",&local_60);
                    /* try { // try from 00160b2e to 00160b44 has its CatchHandler @ 00162ea8 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_220);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_21c);
  ppEVar12 = &local_48;
  FUN_002a3b60(local_220 + -0xc);
  if (local_21c != (int *)0x0) {
                    /* try { // try from 00160b6c to 00160b6e has its CatchHandler @ 00162eeb */
    (**(code **)(*local_21c + 4))(local_21c);
  }
                    /* try { // try from 00160b76 to 00160b7a has its CatchHandler @ 00162f33 */
  local_214 = Loki::
              SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
              ::operator_new((SmallObjectBase<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>
                              *)&DAT_00000010,(uint)ppEVar12);
  local_214[3] = 0;
  local_214[1] = (int)this;
  local_214[2] = (int)CreateMsgBuyItem;
  *local_214 = (int)&PTR__MemFunHandler_0033ef10;
                    /* try { // try from 00160bbc to 00160bc0 has its CatchHandler @ 00162f0c */
  FUN_002a5b70(&local_218,"MsgBuyItem",&local_60);
                    /* try { // try from 00160bce to 00160be4 has its CatchHandler @ 00162f35 */
  pFVar3 = (Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
            *)std::
              map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              ::operator[](this_00,(string *)&local_218);
  Loki::
  Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
  ::operator=(pFVar3,(Functor *)&local_214);
  FUN_002a3b60(local_218 + -0xc,&local_48);
  if (local_214 != (int *)0x0) {
                    /* try { // try from 00160c0c to 00160c0e has its CatchHandler @ 00162f33 */
    (**(code **)(*local_214 + 4))(local_214);
  }
                    /* try { // try from 00160c2b to 00160c8f has its CatchHandler @ 00162de9 */
  std::vector<menuButtonMapping,std::allocator<menuButtonMapping>>::operator=
            ((vector<menuButtonMapping,std::allocator<menuButtonMapping>> *)(this + 0x38),
             (vector *)(this_01 + 0x48));
  uVar6 = 0x34;
  pEVar8 = this + 0x44;
  bVar10 = ((uint)pEVar8 & 1) != 0;
  if (bVar10) {
    uVar6 = 0x33;
    this[0x44] = (EntityMenu)0x0;
    pEVar8 = this + 0x45;
  }
  if (((uint)pEVar8 & 2) != 0) {
    *(undefined2 *)pEVar8 = 0;
    uVar6 = uVar6 - 2;
    pEVar8 = pEVar8 + 2;
  }
  for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pEVar8 = 0;
    pEVar8 = pEVar8 + (uint)bVar11 * -8 + 4;
  }
  if ((uVar6 & 2) != 0) {
    *(undefined2 *)pEVar8 = 0;
    pEVar8 = pEVar8 + 2;
  }
  if (bVar10) {
    *pEVar8 = (EntityMenu)0x0;
  }
  rootMenu::~rootMenu(this_01);
  operator_delete(this_01);
  EngineBase::ClearTickTime((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  local_30[0] = &PTR__ReaderFile_0033cf68;
                    /* try { // try from 00160ca2 to 00160ca6 has its CatchHandler @ 00162675 */
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_30);
  return;
}



/* 0x001531e0 sys::menu::EntityMenu::~EntityMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::~EntityMenu() */

void __thiscall sys::menu::EntityMenu::~EntityMenu(EntityMenu *this)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  MsgReceiver *this_00;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  undefined1 local_2d;
  undefined **local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1631e9;
  *(undefined ***)this = &PTR__EntityMenu_0033ef00;
  local_2c = &PTR__MsgOnMenuUnload_0033e7f0;
  local_24 = &DAT_0034a944;
  local_28 = 0;
                    /* try { // try from 0016323d to 00163241 has its CatchHandler @ 00163766 */
  FUN_002a5b70(local_20,"MsgOnMenuUnload",&local_2d);
                    /* try { // try from 0016324c to 0016326c has its CatchHandler @ 00163895 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x88),(MsgBase *)&local_2c,Msg<sys::msg::MsgOnMenuUnload>::myid)
  ;
  local_2c = &PTR__MsgOnMenuUnload_0033e7f0;
  FUN_002a3b60(local_20[0] + -0xc,&local_2d);
  FUN_002a3b60(local_24 + -0xc,&local_2d);
  local_2c = &PTR__MsgOnMenuUnloadGlobal_0033e830;
  local_24 = &DAT_0034a944;
  local_28 = 0;
                    /* try { // try from 001632db to 001632df has its CatchHandler @ 00163891 */
  FUN_002a5b70(local_20,"MsgOnMenuUnloadGlobal",&local_2d);
                    /* try { // try from 001632f9 to 001632fd has its CatchHandler @ 0016385c */
  FUN_002a4470(local_20,"MsgOnMenuUnloadGlobal",0x15);
                    /* try { // try from 00163313 to 0016334f has its CatchHandler @ 00163849 */
  FUN_002a5160(&local_24,this + 0xe0);
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_2c,Msg<sys::msg::MsgOnMenuUnloadGlobal>::myid);
  clear(this);
  local_2c = &PTR__MsgOnMenuUnloadGlobal_0033e830;
  FUN_002a3b60(local_20[0] + -0xc,&local_2d);
  FUN_002a3b60(local_24 + -0xc,&local_2d);
  if (*(void **)(this + 0xe8) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xe8));
  }
  FUN_002a3b60(*(int *)(this + 0xe0) + -0xc,&local_2c);
                    /* try { // try from 001633d9 to 001633dd has its CatchHandler @ 00163845 */
  std::
  _Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              *)(this + 200),*(_Rb_tree_node **)(this + 0xd0));
                    /* try { // try from 001633e1 to 001633e5 has its CatchHandler @ 00163841 */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x88));
                    /* try { // try from 001633f0 to 001633f4 has its CatchHandler @ 0016383d */
  MsgListener::~MsgListener((MsgListener *)(this + 0x78));
  pvVar4 = *(void **)(this + 0x3c);
  pvVar9 = *(void **)(this + 0x38);
  if (pvVar4 != pvVar9) {
    uVar2 = (uint)((int)pvVar4 + (-8 - (int)pvVar9)) >> 3 & 3;
    FUN_002a3b60(*(int *)((int)pvVar9 + 4) + -0xc,&local_2c);
    pvVar8 = (void *)((int)pvVar9 + 8);
    if (pvVar4 != pvVar8) {
      pvVar7 = pvVar8;
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            FUN_002a3b60(*(int *)((int)pvVar9 + 0xc) + -0xc,&local_2c);
            pvVar7 = (void *)((int)pvVar9 + 0x10);
          }
          pvVar8 = (void *)((int)pvVar7 + 8);
          FUN_002a3b60(*(int *)((int)pvVar7 + 4) + -0xc,&local_2c);
        }
        FUN_002a3b60(*(int *)((int)pvVar8 + 4) + -0xc,&local_2c);
        pvVar7 = (void *)((int)pvVar8 + 8);
        if (pvVar4 == (void *)((int)pvVar8 + 8)) goto LAB_001634fa;
      }
      do {
        pvVar9 = (void *)((int)pvVar7 + 0x20);
        FUN_002a3b60(*(int *)((int)pvVar7 + 4) + -0xc,&local_2c);
        FUN_002a3b60(*(int *)((int)pvVar7 + 0xc) + -0xc,&local_2c);
        FUN_002a3b60(*(int *)((int)pvVar7 + 0x14) + -0xc,&local_2c);
        FUN_002a3b60(*(int *)((int)pvVar7 + 0x1c) + -0xc,&local_2c);
        pvVar7 = pvVar9;
      } while (pvVar4 != pvVar9);
    }
LAB_001634fa:
    pvVar4 = *(void **)(this + 0x38);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  piVar3 = *(int **)(this + 0x30);
  piVar6 = *(int **)(this + 0x2c);
  if (piVar3 == piVar6) goto LAB_00163738;
  FUN_002a3b60(piVar6[4] + -0xc,&local_2c);
  FUN_002a3b60(piVar6[3] + -0xc,&local_2c);
  FUN_002a3b60(piVar6[2] + -0xc,&local_2c);
  piVar1 = piVar6 + 5;
  FUN_002a3b60(piVar6[1] + -0xc,&local_2c);
  FUN_002a3b60(*piVar6 + -0xc,&local_2c);
  if (piVar3 != piVar1) {
    piVar5 = piVar1;
    if (((uint)((int)piVar3 + (-0x14 - (int)piVar6)) >> 2 & 1) != 0) {
      FUN_002a3b60(piVar1[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar1[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar1[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar1[1] + -0xc,&local_2c);
      piVar5 = piVar6 + 10;
      FUN_002a3b60(*piVar1 + -0xc,&local_2c);
      if (piVar3 == piVar5) goto LAB_00163731;
    }
    do {
      piVar6 = piVar5 + 10;
      FUN_002a3b60(piVar5[4] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[3] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[2] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[1] + -0xc,&local_2c);
      FUN_002a3b60(*piVar5 + -0xc,&local_2c);
      FUN_002a3b60(piVar5[9] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[8] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[7] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[6] + -0xc,&local_2c);
      FUN_002a3b60(piVar5[5] + -0xc,&local_2c);
      piVar5 = piVar6;
    } while (piVar3 != piVar6);
  }
LAB_00163731:
  piVar3 = *(int **)(this + 0x2c);
LAB_00163738:
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
  }
  return;
}



/* 0x001538b0 sys::menu::EntityMenu::~EntityMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::EntityMenu::~EntityMenu() */

void __thiscall sys::menu::EntityMenu::~EntityMenu(EntityMenu *this)

{
  ~EntityMenu(this);
  operator_delete(this);
  return;
}



/* 0x001538e0 sys::menu::Menu::OnTouchDown */

/* sys::menu::Menu::OnTouchDown(int, int) */

undefined4 __thiscall sys::menu::Menu::OnTouchDown(Menu *this,int param_1,int param_2)

{
  Menu *pMVar1;
  undefined4 uVar2;
  
  pMVar1 = *(Menu **)(this + 8);
  while( true ) {
    if (pMVar1 == this + 8) {
      return 0;
    }
    uVar2 = (**(code **)(**(int **)(pMVar1 + 8) + 0xc))(*(int **)(pMVar1 + 8),param_1,param_2);
    if ((char)uVar2 != '\0') break;
    pMVar1 = *(Menu **)pMVar1;
  }
  return uVar2;
}



/* 0x00153940 sys::menu::Menu::OnTouchUp */

/* sys::menu::Menu::OnTouchUp(int, int) */

undefined4 __thiscall sys::menu::Menu::OnTouchUp(Menu *this,int param_1,int param_2)

{
  Menu *pMVar1;
  undefined4 uVar2;
  
  pMVar1 = *(Menu **)(this + 8);
  while( true ) {
    if (pMVar1 == this + 8) {
      return 0;
    }
    uVar2 = (**(code **)(**(int **)(pMVar1 + 8) + 0x10))(*(int **)(pMVar1 + 8),param_1,param_2);
    if ((char)uVar2 != '\0') break;
    pMVar1 = *(Menu **)pMVar1;
  }
  return uVar2;
}



/* 0x001539a0 sys::menu::Menu::OnTouchDrag */

/* sys::menu::Menu::OnTouchDrag(int, int) */

undefined4 __thiscall sys::menu::Menu::OnTouchDrag(Menu *this,int param_1,int param_2)

{
  Menu *pMVar1;
  undefined4 uVar2;
  
  pMVar1 = *(Menu **)(this + 8);
  while( true ) {
    if (pMVar1 == this + 8) {
      return 0;
    }
    uVar2 = (**(code **)(**(int **)(pMVar1 + 8) + 0x14))(*(int **)(pMVar1 + 8),param_1,param_2);
    if ((char)uVar2 != '\0') break;
    pMVar1 = *(Menu **)pMVar1;
  }
  return uVar2;
}



/* 0x00153a00 sys::menu::Menu::OnUpdate */

/* sys::menu::Menu::OnUpdate(float) */

void __thiscall sys::menu::Menu::OnUpdate(Menu *this,float param_1)

{
  Menu *pMVar1;
  
  pMVar1 = *(Menu **)(this + 8);
  if (pMVar1 != this + 8) {
    do {
      (**(code **)(**(int **)(pMVar1 + 8) + 0x18))(*(int **)(pMVar1 + 8),param_1);
      pMVar1 = *(Menu **)pMVar1;
    } while (pMVar1 != this + 8);
  }
  return;
}



/* 0x00153a50 sys::menu::Menu::HandleStateChange */

/* sys::menu::Menu::HandleStateChange(sys::menu::GameStates) */

void sys::menu::Menu::HandleStateChange(void)

{
  return;
}



/* 0x00153a60 sys::menu::MenuManager::GotMsgTouchDown */

/* sys::menu::MenuManager::GotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall sys::menu::MenuManager::GotMsgTouchDown(MenuManager *this,MsgTouchDown *param_1)

{
  (**(code **)(*(int *)(this + 4) + 0xc))
            (this + 4,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}



/* 0x00153a90 sys::menu::MenuManager::GotMsgTouchUp */

/* sys::menu::MenuManager::GotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void __thiscall sys::menu::MenuManager::GotMsgTouchUp(MenuManager *this,MsgTouchUp *param_1)

{
  (**(code **)(*(int *)(this + 4) + 0x10))
            (this + 4,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}



/* 0x00153ac0 sys::menu::MenuManager::GotMsgTouchDrag */

/* sys::menu::MenuManager::GotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall sys::menu::MenuManager::GotMsgTouchDrag(MenuManager *this,MsgTouchDrag *param_1)

{
  (**(code **)(*(int *)(this + 4) + 0x14))
            (this + 4,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}



/* 0x00153af0 sys::menu::MenuManager::GotMsgUpdate */

/* sys::menu::MenuManager::GotMsgUpdate(sys::msg::MsgUpdate const&) */

void __thiscall sys::menu::MenuManager::GotMsgUpdate(MenuManager *this,MsgUpdate *param_1)

{
  (**(code **)(*(int *)(this + 4) + 0x18))(this + 4,*(undefined4 *)(param_1 + 8));
  return;
}



/* 0x00153b20 sys::menu::MenuManager::HandleStateChange */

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



/* 0x00153b60 sys::menu::MenuManager::HandleStateChange */

/* non-virtual thunk to sys::menu::MenuManager::HandleStateChange(sys::menu::GameStates) */

void __thiscall sys::menu::MenuManager::HandleStateChange(void)

{
  HandleStateChange();
  return;
}



/* 0x00153bc0 sys::menu::Menu::Add */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::Menu::Add(sys::menu::Menu*) */

int __thiscall sys::menu::Menu::Add(Menu *this,Menu *param_1)

{
  Menu *pMVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  Menu *pMVar5;
  
  pvVar3 = operator_new(0xc);
  pMVar1 = this + 8;
  if (pvVar3 != (void *)0xfffffff8) {
    *(Menu **)((int)pvVar3 + 8) = param_1;
  }
  FUN_0026a6c0(pvVar3,pMVar1);
  pMVar5 = *(Menu **)(this + 8);
  if (pMVar1 == pMVar5) {
    iVar4 = -1;
  }
  else {
    iVar2 = 0;
    do {
      iVar4 = iVar2;
      pMVar5 = *(Menu **)pMVar5;
      iVar2 = iVar4 + 1;
    } while (pMVar1 != pMVar5);
  }
  return iVar4;
}



/* 0x00153c30 sys::menu::Menu::Remove */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::Menu::Remove(sys::menu::Menu*) */

void __thiscall sys::menu::Menu::Remove(Menu *this,Menu *param_1)

{
  Menu *pMVar1;
  Menu *pMVar2;
  Menu *pMVar3;
  Menu *pMVar4;
  Menu *pMVar5;
  Menu *local_24;
  
  pMVar2 = param_1;
  pMVar4 = this + 8;
  if (*(Menu **)(this + 8) != pMVar4) {
    pMVar5 = *(Menu **)(this + 8);
    local_24 = pMVar4;
    while( true ) {
      pMVar1 = *(Menu **)pMVar5;
      pMVar3 = local_24;
      if ((*(Menu **)(pMVar5 + 8) == pMVar2) && (pMVar3 = pMVar5, (Menu *)&param_1 != pMVar5 + 8)) {
        FUN_0026a6e0(pMVar5);
        operator_delete(pMVar5);
        pMVar3 = local_24;
      }
      local_24 = pMVar3;
      if (pMVar4 == pMVar1) break;
      pMVar5 = pMVar1;
    }
    if (pMVar4 != local_24) {
      FUN_0026a6e0(local_24);
      operator_delete(local_24);
    }
  }
  return;
}



/* 0x00153cd0 sys::menu::Menu::SetParent */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::Menu::SetParent(sys::menu::Menu*) */

void __thiscall sys::menu::Menu::SetParent(Menu *this,Menu *param_1)

{
  if (*(Menu **)(this + 0x18) != (Menu *)0x0) {
    Remove(*(Menu **)(this + 0x18),this);
  }
  *(Menu **)(this + 0x18) = param_1;
  if (param_1 != (Menu *)0x0) {
    Add(param_1,this);
  }
  return;
}



/* 0x00153d20 sys::menu::Menu::Menu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::Menu::Menu(sys::menu::Menu*) */

void __thiscall sys::menu::Menu::Menu(Menu *this,Menu *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  *(Menu **)(this + 8) = this + 8;
  *(Menu **)(this + 0xc) = this + 8;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__Menu_0033efa8;
                    /* try { // try from 00163d64 to 00163d68 has its CatchHandler @ 00163d72 */
  SetParent(this,param_1);
  return;
}



/* 0x00153db0 sys::menu::Menu::~Menu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::Menu::~Menu() */

void __thiscall sys::menu::Menu::~Menu(Menu *this)

{
  Menu *pMVar1;
  Menu *pMVar2;
  Menu *pMVar3;
  
  pMVar3 = *(Menu **)(this + 8);
  pMVar1 = this + 8;
  *(undefined ***)this = &PTR__Menu_0033efa8;
  if (pMVar3 != pMVar1) {
    do {
                    /* try { // try from 00163dee to 00163df2 has its CatchHandler @ 00163e2d */
      SetParent(*(Menu **)(pMVar3 + 8),(Menu *)0x0);
      pMVar3 = *(Menu **)pMVar3;
    } while (pMVar3 != pMVar1);
    pMVar3 = *(Menu **)(this + 8);
    if (*(Menu **)(this + 8) != pMVar1) {
      while( true ) {
        pMVar2 = *(Menu **)pMVar3;
        operator_delete(pMVar3);
        if (pMVar2 == pMVar1) break;
        pMVar3 = pMVar2;
      }
    }
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x00153e70 sys::menu::Menu::~Menu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::Menu::~Menu() */

void __thiscall sys::menu::Menu::~Menu(Menu *this)

{
  ~Menu(this);
  operator_delete(this);
  return;
}



/* 0x00153ea0 sys::menu::MenuManager::~MenuManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuManager::~MenuManager() */

void __thiscall sys::menu::MenuManager::~MenuManager(MenuManager *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  MenuManager *pMVar4;
  int iVar5;
  void *pvVar6;
  MenuManager *pMVar7;
  int *piVar8;
  MenuManager *pMVar9;
  int iVar10;
  int iVar11;
  
  pMVar7 = *(MenuManager **)(this + 0x28);
  pMVar9 = this + 0x28;
  *(undefined ***)this = &PTR_InitStatics_0033efe8;
  *(undefined ***)(this + 4) = &PTR__MenuManager_0033f004;
  if (pMVar7 != pMVar9) {
    do {
      while (iVar2 = *(int *)(pMVar7 + 0x10), *(int *)(iVar2 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pMVar7 + 8) + 0x1c) = 1;
                    /* try { // try from 00163ef1 to 00163ef5 has its CatchHandler @ 00164041 */
        pvVar6 = operator_new(0x10);
        if (pvVar6 != (void *)0xfffffff8) {
          iVar1 = *(int *)(pMVar7 + 0xc);
          *(int *)((int)pvVar6 + 8) = *(int *)(pMVar7 + 8);
          *(int *)((int)pvVar6 + 0xc) = iVar1;
        }
        FUN_0026a6c0(pvVar6,iVar2 + 0x24);
LAB_00163f13:
        pMVar7 = *(MenuManager **)pMVar7;
        if (pMVar7 == pMVar9) goto LAB_00163fe0;
      }
      iVar1 = iVar2 + 0x10;
      if (*(int *)(iVar2 + 0x14) == 0) goto LAB_00163f13;
      iVar5 = *(int *)(iVar2 + 0x14);
      iVar10 = iVar1;
      do {
        while (iVar11 = iVar5, *(int *)(pMVar7 + 0xc) <= *(int *)(iVar11 + 0x10)) {
          iVar5 = *(int *)(iVar11 + 8);
          iVar10 = iVar11;
          if (*(int *)(iVar11 + 8) == 0) goto LAB_00163f55;
        }
        piVar8 = (int *)(iVar11 + 0xc);
        iVar5 = *piVar8;
        iVar11 = iVar10;
      } while (*piVar8 != 0);
LAB_00163f55:
      if ((iVar1 == iVar11) || (*(int *)(pMVar7 + 0xc) < *(int *)(iVar11 + 0x10)))
      goto LAB_00163f13;
      pvVar6 = *(void **)(pMVar7 + 8);
      FUN_0026a6e0(pvVar6);
      operator_delete(pvVar6);
      if (*(int *)(iVar11 + 0x14) != iVar11 + 0x14) goto LAB_00163f13;
      pvVar6 = (void *)FUN_0026a230(iVar11,iVar1);
      if (*(int **)((int)pvVar6 + 0x14) != (int *)((int)pvVar6 + 0x14)) {
        piVar8 = *(int **)((int)pvVar6 + 0x14);
        while( true ) {
          piVar3 = (int *)*piVar8;
          operator_delete(piVar8);
          if (piVar3 == (int *)((int)pvVar6 + 0x14)) break;
          piVar8 = piVar3;
        }
      }
      operator_delete(pvVar6);
      pMVar7 = *(MenuManager **)pMVar7;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -1;
    } while (pMVar7 != pMVar9);
LAB_00163fe0:
    pMVar7 = *(MenuManager **)(this + 0x28);
    if (pMVar7 != pMVar9) {
      while( true ) {
        pMVar4 = *(MenuManager **)pMVar7;
        operator_delete(pMVar7);
        if (pMVar4 == pMVar9) break;
        pMVar7 = pMVar4;
      }
    }
  }
  *(MenuManager **)(this + 0x28) = pMVar9;
  *(MenuManager **)(this + 0x2c) = pMVar9;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  *(undefined ***)(this + 0x24) = &PTR__MsgListener_0033cd28;
  Menu::~Menu((Menu *)(this + 4));
  return;
}



/* 0x00154070 sys::menu::MenuManager::~MenuManager */

/* non-virtual thunk to sys::menu::MenuManager::~MenuManager() */

void __thiscall sys::menu::MenuManager::~MenuManager(MenuManager *this)

{
  ~MenuManager(this + -4);
  return;
}



/* 0x00154080 sys::menu::MenuManager::~MenuManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuManager::~MenuManager() */

void __thiscall sys::menu::MenuManager::~MenuManager(MenuManager *this)

{
  ~MenuManager(this);
  operator_delete(this);
  return;
}



/* 0x001540b0 sys::menu::MenuManager::~MenuManager */

/* non-virtual thunk to sys::menu::MenuManager::~MenuManager() */

void __thiscall sys::menu::MenuManager::~MenuManager(MenuManager *this)

{
  ~MenuManager(this + -4);
  return;
}



/* 0x001540c0 sys::menu::MenuManager::MenuManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuManager::MenuManager() */

void __thiscall sys::menu::MenuManager::MenuManager(MenuManager *this)

{
  void *pvVar1;
  MenuManager *pMVar2;
  Menu *this_00;
  MenuManager *pMVar3;
  int iVar4;
  undefined4 local_84;
  undefined4 local_80;
  MenuManager *local_7c;
  code *local_78;
  undefined4 local_74;
  code *local_6c;
  undefined4 local_68;
  MenuManager *local_64;
  code *local_60;
  undefined4 local_5c;
  code *local_54;
  undefined4 local_50;
  MenuManager *local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_3c;
  undefined4 local_38;
  MenuManager *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1640cb;
  this_00 = (Menu *)(this + 4);
  *(undefined ***)this = &PTR_InitStatics_0033ef88;
  Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance = 0;
  Menu::Menu(this_00,(Menu *)0x0);
  *(undefined ***)(this + 4) = &PTR__MenuManager_0033f004;
  *(undefined ***)(this + 0x24) = &PTR__MsgListener_0033cd28;
  pMVar3 = this + 0x28;
  pMVar2 = this + 0x24;
  *(undefined ***)this = &PTR_InitStatics_0033efe8;
  *(MenuManager **)(this + 0x28) = pMVar3;
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0x30] = (MenuManager)0x1;
  *(MenuManager **)(this + 0x2c) = pMVar3;
                    /* try { // try from 00164167 to 001643fe has its CatchHandler @ 00164419 */
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar1,pMVar3);
  local_78 = GotMsgTouchDown;
  local_7c = this;
  local_68 = 0;
  local_74 = 0;
  local_6c = local_78;
  MsgReceiver::AddGeneralListener
            (&local_84,iVar4 + 0x34,pMVar2,Msg<sys::msg::MsgTouchDown>::myid,&local_7c,pvVar1,0,
             this_00);
  *(int *)((int)pvVar1 + 0x10) = iVar4 + 0x34;
  *(undefined4 *)((int)pvVar1 + 8) = local_84;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_80;
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar1,pMVar3);
  local_60 = GotMsgTouchUp;
  local_64 = this;
  local_50 = 0;
  local_5c = 0;
  local_54 = local_60;
  MsgReceiver::AddGeneralListener
            (&local_84,iVar4,pMVar2,Msg<sys::msg::MsgTouchUp>::myid,&local_64,pvVar1,0);
  *(int *)((int)pvVar1 + 0x10) = iVar4;
  *(undefined4 *)((int)pvVar1 + 8) = local_84;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_80;
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar1,pMVar3);
  local_48 = GotMsgTouchDrag;
  local_4c = this;
  local_38 = 0;
  local_44 = 0;
  local_3c = local_48;
  MsgReceiver::AddGeneralListener
            (&local_84,iVar4,pMVar2,Msg<sys::msg::MsgTouchDrag>::myid,&local_4c,pvVar1,0);
  *(int *)((int)pvVar1 + 0x10) = iVar4;
  *(undefined4 *)((int)pvVar1 + 8) = local_84;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_80;
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar1,pMVar3);
  local_30 = GotMsgUpdate;
  local_34 = this;
  local_20 = 0;
  local_2c = 0;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_84,iVar4,pMVar2,Msg<sys::msg::MsgUpdate>::myid,&local_34,pvVar1,0);
  *(int *)((int)pvVar1 + 0x10) = iVar4;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_80;
  *(undefined4 *)((int)pvVar1 + 8) = local_84;
  return;
}



/* 0x00154440 sys::menu::MenuManager::CurrentState */

/* sys::menu::MenuManager::CurrentState() */

undefined4 __thiscall sys::menu::MenuManager::CurrentState(MenuManager *this)

{
  return *(undefined4 *)(this + 0x20);
}



/* 0x00154450 sys::menu::MenuManager::Init */

/* sys::menu::MenuManager::Init() */

void sys::menu::MenuManager::Init(void)

{
  return;
}



/* 0x00154470 sys::menu::MenuElement::move */

/* sys::menu::MenuElement::move(float, float) */

void __thiscall sys::menu::MenuElement::move(MenuElement *this,float param_1,float param_2)

{
  *(float *)(this + 0x84) = param_1;
  *(float *)(this + 0x88) = param_2;
  return;
}



/* 0x001544a0 sys::menu::MenuElement::setPosition */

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



/* 0x001544e0 sys::menu::MenuElement::SetColor */

/* sys::menu::MenuElement::SetColor(unsigned char, unsigned char, unsigned char, unsigned char) */

void sys::menu::MenuElement::SetColor(uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  return;
}



/* 0x00154560 sys::menu::MenuAESprite::GotMsgStartAEAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuAESprite::GotMsgStartAEAnim(sys::msg::MsgStartAEAnim const&) */

void sys::menu::MenuAESprite::GotMsgStartAEAnim(MsgStartAEAnim *param_1)

{
  (**(code **)(**(int **)(param_1 + 0x94) + 0x10))(*(int **)(param_1 + 0x94),1);
  gfx::AEAnim::setTime(*(AEAnim **)(param_1 + 0x94),0.0);
  *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xa0) = 0x3f800000;
  param_1[0x98] = (MsgStartAEAnim)0x1;
  return;
}



/* 0x00154760 sys::menu::MenuAESprite::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuAESprite::tick(float) */

void sys::menu::MenuAESprite::tick(float param_1)

{
  char cVar1;
  undefined1 local_1d;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  
  local_10 = 0x164768;
  MenuElement::tick(param_1);
  if (*(char *)((int)param_1 + 0x98) != '\0') {
    cVar1 = gfx::AEAnim::playing(*(AEAnim **)((int)param_1 + 0x94));
    if (cVar1 == '\0') {
      local_18 = 0;
      local_1c = &PTR__MsgTimerFinished_0033f070;
      FUN_002a50f0(&local_14,(int)param_1 + 0x60);
                    /* try { // try from 001647f3 to 001647f7 has its CatchHandler @ 00164862 */
      FUN_002a5b70(&local_10,"MsgTimerFinished",&local_1d);
                    /* try { // try from 001647fb to 0016481b has its CatchHandler @ 00164883 */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)((int)param_1 + 0x20),(MsgBase *)&local_1c,
                 Msg<sys::msg::MsgTimerFinished>::myid);
      local_1c = &PTR__MsgTimerFinished_0033f070;
      FUN_002a3b60(local_10 + -0xc,&local_1d);
      FUN_002a3b60(local_14 + -0xc,&local_1d);
      *(undefined1 *)((int)param_1 + 0x98) = 0;
      return;
    }
  }
  return;
}



/* 0x001548b0 sys::menu::MenuElement::~MenuElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuElement::~MenuElement() */

void __thiscall sys::menu::MenuElement::~MenuElement(MenuElement *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1648b8;
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  FUN_002a3b60(*(int *)(this + 0x60) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 001648ed to 001648f1 has its CatchHandler @ 00164905 */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  return;
}



/* 0x00154920 sys::menu::MenuAESprite::MenuAESprite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuAESprite::MenuAESprite(sys::menu::EntityMenu*, menuAESprite const&) */

void __thiscall
sys::menu::MenuAESprite::MenuAESprite(MenuAESprite *this,EntityMenu *param_1,menuAESprite *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  AEAnim *this_00;
  void *pvVar4;
  undefined4 local_64;
  undefined4 local_60;
  int local_50;
  MenuAESprite *local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x16492e;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 4));
  *(undefined4 *)(this + 0x94) = 0;
  this[0x98] = (MenuAESprite)0x0;
  *(undefined ***)this = &PTR__MenuAESprite_0033f0a8;
                    /* try { // try from 00164983 to 00164987 has its CatchHandler @ 00164c2d */
  FUN_002a5b70(&local_50,*(undefined4 *)param_2,&local_34);
                    /* try { // try from 0016498f to 00164993 has its CatchHandler @ 00164c29 */
  this_00 = operator_new(0xc4);
                    /* try { // try from 001649a8 to 001649ac has its CatchHandler @ 00164bcd */
  gfx::AEAnim::AEAnim(this_00,(string *)&local_50,true);
  piVar1 = *(int **)(this + 0x94);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
                    /* try { // try from 00164bc5 to 00164bc7 has its CatchHandler @ 00164c29 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(AEAnim **)(this + 0x94) = this_00;
  if (this_00 != (AEAnim *)0x0) {
    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  }
  FUN_002a3b60(local_50 + -0xc,local_28);
                    /* try { // try from 00164a0c to 00164ba2 has its CatchHandler @ 00164c2d */
  (**(code **)(**(int **)(this + 0x94) + 8))
            (*(int **)(this + 0x94),*(undefined4 *)(this + 0x74),*(undefined4 *)(this + 0x78));
  gfx::AEAnim::setTime(*(AEAnim **)(this + 0x94),0.0);
  piVar1 = *(int **)(this + 0x94);
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  piVar1[0x28] = 0;
  (**(code **)(*piVar1 + 0x3c))(piVar1,uVar3);
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
    *(undefined4 *)((int)pvVar4 + 0xc) = 0;
    *(undefined4 *)((int)pvVar4 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar4,this + 0x14);
  local_48 = GotMsgStartAEAnim;
  local_38 = 0;
  local_44 = 0;
  local_4c = this;
  local_3c = local_48;
  MsgReceiver::AddGeneralListener
            (&local_64,param_1 + 0x88,this + 0x10,Msg<sys::msg::MsgStartAEAnim>::myid,&local_4c,
             pvVar4,0);
  *(undefined4 *)((int)pvVar4 + 0xc) = local_60;
  iVar2 = *(int *)(this + 4);
  *(undefined4 *)((int)pvVar4 + 8) = local_64;
  *(EntityMenu **)((int)pvVar4 + 0x10) = param_1 + 0x88;
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
    *(undefined4 *)((int)pvVar4 + 0xc) = 0;
    *(undefined4 *)((int)pvVar4 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar4,iVar2 + 0x7c);
  local_34 = *(undefined4 *)(this + 4);
  local_30 = EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished>;
  local_20 = 0;
  local_2c = 0;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_64,this + 0x20,iVar2 + 0x78,Msg<sys::msg::MsgTimerFinished>::myid,&local_34,
             pvVar4,0);
  *(undefined4 *)((int)pvVar4 + 0xc) = local_60;
  *(undefined4 *)((int)pvVar4 + 8) = local_64;
  *(MenuAESprite **)((int)pvVar4 + 0x10) = this + 0x20;
  return;
}



/* 0x00154c40 sys::menu::MenuElement::~MenuElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuElement::~MenuElement() */

void __thiscall sys::menu::MenuElement::~MenuElement(MenuElement *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x164c48;
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  FUN_002a3b60(*(int *)(this + 0x60) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 00164c7d to 00164c81 has its CatchHandler @ 00164c9d */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  operator_delete(this);
  return;
}



/* 0x00154cc0 sys::menu::MenuAESprite::~MenuAESprite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuAESprite::~MenuAESprite() */

void __thiscall sys::menu::MenuAESprite::~MenuAESprite(MenuAESprite *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_10;
  
  uStack_10 = 0x164cc8;
  piVar1 = *(int **)(this + 0x94);
  *(undefined ***)this = &PTR__MenuAESprite_0033f0a8;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 00164d4d to 00164d4f has its CatchHandler @ 00164d52 */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x94) = 0;
  }
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  FUN_002a3b60(*(int *)(this + 0x60) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 00164d29 to 00164d2d has its CatchHandler @ 00164d64 */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  return;
}



/* 0x00154d80 sys::menu::MenuAESprite::~MenuAESprite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuAESprite::~MenuAESprite() */

void __thiscall sys::menu::MenuAESprite::~MenuAESprite(MenuAESprite *this)

{
  ~MenuAESprite(this);
  operator_delete(this);
  return;
}



/* 0x00154db0 sys::menu::MenuSpriteElement::SetColor */

/* sys::menu::MenuSpriteElement::SetColor(unsigned char, unsigned char, unsigned char, unsigned
   char) */

void __thiscall
sys::menu::MenuSpriteElement::SetColor
          (MenuSpriteElement *this,uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  (**(code **)(**(int **)(this + 0x94) + 0x14))
            (*(int **)(this + 0x94),param_1,param_2,param_3,param_4);
  return;
}



/* 0x00154df0 sys::menu::MenuButtonElement::buttonReady */

/* sys::menu::MenuButtonElement::buttonReady() */

undefined4 sys::menu::MenuButtonElement::buttonReady(void)

{
  return 1;
}



/* 0x00154e00 sys::menu::MenuButtonElement::setVisible */

/* sys::menu::MenuButtonElement::setVisible(bool) */

void __thiscall sys::menu::MenuButtonElement::setVisible(MenuButtonElement *this,bool param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x94);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  piVar1 = *(int **)(this + 0xb0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_1);
  }
  piVar1 = *(int **)(this + 0xb4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_1);
  }
  piVar1 = *(int **)(this + 0xa4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_1);
  }
  piVar1 = *(int **)(this + 0xa8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_1);
  }
  piVar1 = *(int **)(this + 0xac);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_1);
  }
  return;
}



/* 0x00154ec0 sys::menu::MenuButtonElement::withinButton */

/* sys::menu::MenuButtonElement::withinButton(math::TVector<float, 2> const&) */

bool __thiscall sys::menu::MenuButtonElement::withinButton(MenuButtonElement *this,TVector *param_1)

{
  if ((*(float *)(this + 0x74) <= *(float *)param_1) &&
     (*(float *)param_1 <=
      *(float *)(this + 0x8c) * *(float *)(this + 0x7c) + *(float *)(this + 0x74))) {
    if (*(float *)(this + 0x78) <= *(float *)(param_1 + 4)) {
      return *(float *)(param_1 + 4) <=
             *(float *)(this + 0x90) * *(float *)(this + 0x80) + *(float *)(this + 0x78);
    }
  }
  return false;
}



/* 0x00154f20 sys::menu::MenuButtonElement::gotMsgPreTouch */

/* sys::menu::MenuButtonElement::gotMsgPreTouch(sys::msg::MsgPreTouch const&) */

void __thiscall
sys::menu::MenuButtonElement::gotMsgPreTouch(MenuButtonElement *this,MsgPreTouch *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(this + 0xc0) <= *(int *)(param_1 + 0x10)) {
    iVar1 = *(int *)(this + 0xc0);
  }
  *(int *)(this + 0xc0) = iVar1;
  return;
}



/* 0x00155110 sys::menu::MenuButtonElement::~MenuButtonElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuButtonElement::~MenuButtonElement() */

void __thiscall sys::menu::MenuButtonElement::~MenuButtonElement(MenuButtonElement *this)

{
  int *piVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x165118;
  piVar1 = *(int **)(this + 0xb0);
  *(undefined ***)this = &PTR__MenuButtonElement_0033f2a8;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 00165140 to 0016518a has its CatchHandler @ 001651b4 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xb4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xa4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xa8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xac);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  FUN_002a3b60(*(int *)(this + 0xa0) + -0xc,(int)&uStack_10 + 3);
  MenuSpriteElement::~MenuSpriteElement((MenuSpriteElement *)this);
  return;
}



/* 0x001551e0 sys::menu::MenuButtonElement::~MenuButtonElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuButtonElement::~MenuButtonElement() */

void __thiscall sys::menu::MenuButtonElement::~MenuButtonElement(MenuButtonElement *this)

{
  ~MenuButtonElement(this);
  operator_delete(this);
  return;
}



/* 0x00155210 sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement() */

void __thiscall
sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement(MenuFlameButtonElement *this)

{
  *(undefined ***)this = &PTR__MenuFlameButtonElement_0033f248;
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return;
}



/* 0x00155240 sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement() */

void __thiscall
sys::menu::MenuFlameButtonElement::~MenuFlameButtonElement(MenuFlameButtonElement *this)

{
  *(undefined ***)this = &PTR__MenuFlameButtonElement_0033f248;
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  operator_delete(this);
  return;
}



/* 0x00155280 sys::menu::MenuButtonElement::undoDown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuButtonElement::undoDown() */

void __thiscall sys::menu::MenuButtonElement::undoDown(MenuButtonElement *this)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  piVar1 = *(int **)(this + 0xa4);
  if (((piVar1 == (int *)0x0) || (this[0x99] == (MenuButtonElement)0x0)) ||
     (*(char *)(*(int *)(this + 4) + 6) == '\0')) {
    if (((this[0x9b] != (MenuButtonElement)0x0) && (this[0x99] != (MenuButtonElement)0x0)) &&
       (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
      iVar2 = **(int **)(this + 0x94);
      pcVar3 = *(code **)(iVar2 + 0x14);
      uVar4 = (**(code **)(iVar2 + 0x24))(*(int **)(this + 0x94));
      (*pcVar3)(*(undefined4 *)(this + 0x94),this[0xd4],this[0xd5],this[0xd6],uVar4);
      piVar1 = *(int **)(this + 0xb0);
      if (piVar1 != (int *)0x0) {
        pcVar3 = *(code **)(*piVar1 + 0x1c);
        uVar4 = (**(code **)(*(int *)piVar1[0x28] + 0x24))((int *)piVar1[0x28]);
        (*pcVar3)(*(undefined4 *)(this + 0xb0),this[0xd7],this[0xd8],this[0xd9],uVar4);
      }
    }
  }
  else {
    (**(code **)(*piVar1 + 0xc))(piVar1,0);
    (**(code **)(*(int *)this + 0xc))(this,1);
  }
  if (*(MenuResizableBox **)(this + 0xb4) != (MenuResizableBox *)0x0) {
    MenuResizableBox::showButtonUp(*(MenuResizableBox **)(this + 0xb4));
  }
  piVar1 = *(int **)(this + 0xac);
  if (((piVar1 != (int *)0x0) && (this[0x99] != (MenuButtonElement)0x0)) &&
     (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
    (**(code **)(*piVar1 + 0xc))(piVar1,0);
    (**(code **)(**(int **)(this + 0xa8) + 0xc))(*(int **)(this + 0xa8),1);
  }
  this[0x99] = (MenuButtonElement)0x0;
  return;
}



/* 0x00155410 sys::menu::MenuButtonElement::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuButtonElement::tick(float) */

void __thiscall sys::menu::MenuButtonElement::tick(MenuButtonElement *this,float param_1)

{
  char cVar1;
  
  if (this[0x98] != (MenuButtonElement)0x0) {
    gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x94),param_1);
  }
  if (-1 < *(int *)(this + 0xc0)) {
    if (*(int *)(this + 0xc0) == *(int *)(this + 8)) {
      cVar1 = (**(code **)(*(int *)this + 0x34))(this);
      if ((cVar1 != '\0') && (this[0x9a] != (MenuButtonElement)0x0)) {
        (**(code **)(*(int *)this + 0x30))(this);
      }
    }
    *(undefined4 *)(this + 0xc0) = 0x7fffffff;
    this[0x9a] = (MenuButtonElement)0x0;
  }
  return;
}



/* 0x001554a0 sys::menu::MenuButtonElement::gotMsgTouchDown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuButtonElement::gotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall
sys::menu::MenuButtonElement::gotMsgTouchDown(MenuButtonElement *this,MsgTouchDown *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  undefined1 uVar7;
  MenuButtonElement MVar8;
  MenuButtonElement MVar9;
  MenuButtonElement MVar10;
  float local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1654a9;
  local_20 = (float)*(int *)(param_1 + 0xc);
  local_24 = (float)*(int *)(param_1 + 8);
  cVar6 = (**(code **)(*(int *)this + 0x2c))(this,&local_24);
  if ((cVar6 != '\0') && (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
    piVar1 = *(int **)(this + 0xa4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    this[0x99] = (MenuButtonElement)0x1;
    *(undefined4 *)(this + 0xb8) = uVar2;
    *(undefined4 *)(this + 0xbc) = uVar3;
    if (piVar1 == (int *)0x0) {
      if (this[0x9b] != (MenuButtonElement)0x0) {
        if (this[0xda] == (MenuButtonElement)0x0) {
          this[0xda] = (MenuButtonElement)0x1;
          MVar8 = (MenuButtonElement)
                  (**(code **)(**(int **)(this + 0x94) + 0x20))(*(int **)(this + 0x94));
          MVar9 = (MenuButtonElement)
                  (**(code **)(**(int **)(this + 0x94) + 0x1c))(*(int **)(this + 0x94));
          MVar10 = (MenuButtonElement)
                   (**(code **)(**(int **)(this + 0x94) + 0x18))(*(int **)(this + 0x94));
          this[0xd4] = MVar10;
          this[0xd5] = MVar9;
          this[0xd6] = MVar8;
          if (*(int *)(this + 0xb0) != 0) {
            piVar1 = *(int **)(*(int *)(this + 0xb0) + 0xa0);
            MVar8 = (MenuButtonElement)(**(code **)(*piVar1 + 0x20))(piVar1);
            MVar9 = (MenuButtonElement)
                    (**(code **)(**(int **)(*(int *)(this + 0xb0) + 0xa0) + 0x1c))
                              (*(int **)(*(int *)(this + 0xb0) + 0xa0));
            MVar10 = (MenuButtonElement)
                     (**(code **)(**(int **)(*(int *)(this + 0xb0) + 0xa0) + 0x18))
                               (*(int **)(*(int *)(this + 0xb0) + 0xa0));
            this[0xd8] = MVar9;
            this[0xd7] = MVar10;
            this[0xd9] = MVar8;
          }
        }
        iVar4 = **(int **)(this + 0x94);
        pcVar5 = *(code **)(iVar4 + 0x14);
        uVar7 = (**(code **)(iVar4 + 0x24))(*(int **)(this + 0x94));
        (*pcVar5)(*(undefined4 *)(this + 0x94),(int)((float)(byte)this[0xd4] * 0.75) & 0xff,
                  (int)((float)(byte)this[0xd5] * 0.75) & 0xff,
                  (int)((float)(byte)this[0xd6] * 0.75) & 0xff,uVar7);
        piVar1 = *(int **)(this + 0xb0);
        if (piVar1 != (int *)0x0) {
          pcVar5 = *(code **)(*piVar1 + 0x1c);
          uVar7 = (**(code **)(*(int *)piVar1[0x28] + 0x24))((int *)piVar1[0x28]);
          (*pcVar5)(*(undefined4 *)(this + 0xb0),(int)((float)(byte)this[0xd7] * 0.75) & 0xff,
                    (int)((float)(byte)this[0xd8] * 0.75) & 0xff,
                    (int)((float)(byte)this[0xd9] * 0.75) & 0xff,uVar7);
        }
      }
    }
    else {
      (**(code **)(*piVar1 + 0xc))(piVar1,1);
      (**(code **)(*(int *)this + 0xc))(this,0);
    }
    if (*(MenuResizableBox **)(this + 0xb4) != (MenuResizableBox *)0x0) {
      MenuResizableBox::showButtonDown(*(MenuResizableBox **)(this + 0xb4));
    }
    piVar1 = *(int **)(this + 0xac);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,1);
      (**(code **)(**(int **)(this + 0xa8) + 0xc))(*(int **)(this + 0xa8),0);
    }
  }
  return;
}



/* 0x00155cc0 sys::menu::MenuButtonElement::gotMsgTouchDrag */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuButtonElement::gotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall
sys::menu::MenuButtonElement::gotMsgTouchDrag(MenuButtonElement *this,MsgTouchDrag *param_1)

{
  char cVar1;
  MsgReceiver *pMVar2;
  undefined1 local_1d;
  undefined **local_1c;
  float local_18;
  int local_14;
  int local_10;
  
  local_10 = 0x165cc8;
  local_18 = (float)*(int *)(param_1 + 0xc);
  local_1c = (undefined **)(float)*(int *)(param_1 + 8);
  cVar1 = (**(code **)(*(int *)this + 0x2c))(this,&local_1c);
  if ((cVar1 == '\0') || (*(char *)(*(int *)(this + 4) + 6) == '\0')) {
    if (this[0xc4] != (MenuButtonElement)0x0) {
      local_18 = 0.0;
      local_1c = &PTR__MsgButtonOnExitGlobal_0033f1e8;
      FUN_002a50f0(&local_14,this + 0x60);
                    /* try { // try from 00165d72 to 00165d76 has its CatchHandler @ 00165eb8 */
      FUN_002a5b70(&local_10,"MsgButtonOnExit",&local_1d);
      pMVar2 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 00165d82 to 00165da2 has its CatchHandler @ 00165ef1 */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                (pMVar2,(MsgBase *)&local_1c,Msg<sys::msg::MsgButtonOnExitGlobal>::myid);
      local_1c = &PTR__MsgButtonOnExitGlobal_0033f1e8;
      FUN_002a3b60(local_10 + -0xc,&local_1d);
      FUN_002a3b60(local_14 + -0xc,&local_1d);
      this[0xc4] = (MenuButtonElement)0x0;
      if (this[0x99] != (MenuButtonElement)0x0) {
        (**(code **)(*(int *)this + 0x38))(this);
      }
    }
  }
  else if (this[0xc4] == (MenuButtonElement)0x0) {
    local_1c = &PTR__MsgButtonOnEnterGlobal_0033f1a8;
    local_18 = 0.0;
    FUN_002a50f0(&local_14,this + 0x60);
                    /* try { // try from 00165e41 to 00165e45 has its CatchHandler @ 00165eef */
    FUN_002a5b70(&local_10,"MsgButtonOnEnter",&local_1d);
    pMVar2 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 00165e51 to 00165e71 has its CatchHandler @ 00165ed9 */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              (pMVar2,(MsgBase *)&local_1c,Msg<sys::msg::MsgButtonOnEnterGlobal>::myid);
    local_1c = &PTR__MsgButtonOnEnterGlobal_0033f1a8;
    FUN_002a3b60(local_10 + -0xc,&local_1d);
    FUN_002a3b60(local_14 + -0xc,&local_1d);
    this[0xc4] = (MenuButtonElement)0x1;
    return;
  }
  return;
}



/* 0x00155fa0 sys::menu::MenuButtonElement::doTouchUp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuButtonElement::doTouchUp() */

void __thiscall sys::menu::MenuButtonElement::doTouchUp(MenuButtonElement *this)

{
  MenuButtonElement *pMVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  MsgReceiver *pMVar6;
  undefined1 local_31;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  int local_24 [4];
  undefined4 uStack_14;
  
  uStack_14 = 0x165fa9;
  if (*(int *)(*(char **)(this + 0xa0) + -0xc) != 0) {
    audio::Sound::Play(*(char **)(this + 0xa0),1.0);
  }
  pMVar1 = this + 0x60;
  local_2c = 0;
  local_30 = &PTR__MsgButtonPressed_0033e0f0;
  FUN_002a50f0(&local_28,pMVar1);
                    /* try { // try from 00166009 to 0016600d has its CatchHandler @ 001662f8 */
  FUN_002a5b70(local_24,"MsgButtonPressed",&local_31);
                    /* try { // try from 00166011 to 00166032 has its CatchHandler @ 00166349 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x20),(MsgBase *)&local_30,Msg<sys::msg::MsgButtonPressed>::myid
            );
  local_30 = &PTR__MsgButtonPressed_0033e0f0;
  FUN_002a3b60(local_24[0] + -0xc,&local_31);
  FUN_002a3b60(local_28 + -0xc,&local_31);
  local_2c = 0;
  local_30 = &PTR__MsgButtonPressedGlobal_0033f168;
  FUN_002a50f0(&local_28,pMVar1);
                    /* try { // try from 001660a4 to 001660a8 has its CatchHandler @ 00166331 */
  FUN_002a5b70(local_24,"MsgButtonPressed",&local_31);
  pMVar6 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 001660b4 to 001660d4 has its CatchHandler @ 00166333 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(pMVar6,(MsgBase *)&local_30,Msg<sys::msg::MsgButtonPressedGlobal>::myid);
  local_30 = &PTR__MsgButtonPressedGlobal_0033f168;
  FUN_002a3b60(local_24[0] + -0xc,&local_31);
  FUN_002a3b60(local_28 + -0xc,&local_31);
  iVar3 = FUN_002a3790(pMVar1,"SPECIALHACK_potd_ad_img");
  iVar4 = HACK_lastused_potd_ad_index;
  if (iVar3 == 0) {
    if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar3 != 0)) {
                    /* try { // try from 00166259 to 0016625d has its CatchHandler @ 0016635f */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    iVar3 = HACK_lastused_potd_ad_index;
    if (*(int *)(*(int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_ + 8 +
                         iVar4 * 0x10) + -0xc) != 0) {
      iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
      pcVar2 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x28);
      if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
         (iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar5 != 0)) {
                    /* try { // try from 001662bb to 001662bf has its CatchHandler @ 00166319 */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
      (*pcVar2)(iVar4,SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_ +
                      iVar3 * 0x10 + 8);
    }
  }
  iVar4 = FUN_002a3790(pMVar1,"SPECIALHACK_potd_goforward");
  if (iVar4 == 0) {
    local_28 = HACK_lastused_potd_ad_index;
    local_2c = 0;
    local_30 = &PTR__MsgLoadLevel_0033e170;
    pMVar6 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
    local_24[0] = CONCAT13(local_24[0]._3_1_,0x100);
    local_24[1] = 0;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(pMVar6,(MsgBase *)&local_30,Msg<sys::msg::MsgLoadLevel>::myid);
  }
  return;
}



/* 0x00156400 sys::menu::MenuButtonElement::gotMsgTouchUp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuButtonElement::gotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void __thiscall
sys::menu::MenuButtonElement::gotMsgTouchUp(MenuButtonElement *this,MsgTouchUp *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined1 local_21;
  undefined **local_20;
  float local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  
  local_10 = 0x166408;
  if (this[0x9c] == (MenuButtonElement)0x0) {
    if ((this[0xc] != (MenuButtonElement)0x0) && (this[0x99] != (MenuButtonElement)0x0)) {
      local_1c = (float)*(int *)(param_1 + 0xc);
      local_20 = (undefined **)(float)*(int *)(param_1 + 8);
      cVar2 = (**(code **)(*(int *)this + 0x2c))(this,&local_20);
      if ((cVar2 != '\0') && (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
        this[0x9a] = (MenuButtonElement)0x1;
        uVar1 = *(undefined4 *)(this + 8);
        local_20 = &PTR__MsgPreTouch_0033f228;
        local_1c = 0.0;
        FUN_002a50f0(&local_18,this + 0x60);
                    /* try { // try from 001664e3 to 001664e7 has its CatchHandler @ 001666a1 */
        FUN_002a5b70(&local_14,"MsgPreTouch",&local_21);
        iVar3 = *(int *)(this + 4);
        local_10 = uVar1;
                    /* try { // try from 001664f5 to 00166515 has its CatchHandler @ 0016668b */
        checkAndroidCurrentThread();
        MsgReceiver::SendGeneric
                  ((MsgReceiver *)(iVar3 + 0x88),(MsgBase *)&local_20,
                   Msg<sys::msg::MsgPreTouch>::myid);
        goto LAB_00166516;
      }
    }
  }
  else if ((this[0xc] != (MenuButtonElement)0x0) && (this[0x99] != (MenuButtonElement)0x0)) {
    local_1c = (float)*(int *)(param_1 + 0xc);
    local_20 = (undefined **)(float)*(int *)(param_1 + 8);
    cVar2 = (**(code **)(*(int *)this + 0x2c))(this,&local_20);
    if (((cVar2 != '\0') && (*(char *)(*(int *)(this + 4) + 6) != '\0')) &&
       ((iVar3 = EngineBase::GetPlatform
                           ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
        iVar3 == 3 ||
        (SQRT(((float)*(int *)(param_1 + 0xc) - (float)*(int *)(this + 0xbc)) *
              ((float)*(int *)(param_1 + 0xc) - (float)*(int *)(this + 0xbc)) +
              ((float)*(int *)(param_1 + 8) - (float)*(int *)(this + 0xb8)) *
              ((float)*(int *)(param_1 + 8) - (float)*(int *)(this + 0xb8))) < 15.0)))) {
      this[0x9a] = (MenuButtonElement)0x1;
      uVar1 = *(undefined4 *)(this + 8);
      local_20 = &PTR__MsgPreTouch_0033f228;
      local_1c = 0.0;
      FUN_002a50f0(&local_18,this + 0x60);
                    /* try { // try from 00166653 to 00166657 has its CatchHandler @ 001666c4 */
      FUN_002a5b70(&local_14,"MsgPreTouch",&local_21);
      iVar3 = *(int *)(this + 4);
      local_10 = uVar1;
                    /* try { // try from 00166665 to 00166685 has its CatchHandler @ 001666c2 */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(iVar3 + 0x88),(MsgBase *)&local_20,Msg<sys::msg::MsgPreTouch>::myid
                );
LAB_00166516:
      local_20 = &PTR__MsgPreTouch_0033f228;
      FUN_002a3b60(local_14 + -0xc,&local_21);
      FUN_002a3b60(local_18 + -0xc,&local_21);
      (**(code **)(*(int *)this + 0x38))(this);
      return;
    }
  }
  (**(code **)(*(int *)this + 0x38))(this);
  return;
}



/* 0x001566d0 sys::menu::MenuButtonElement::playAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuButtonElement::playAnim(char const*) */

void __thiscall sys::menu::MenuButtonElement::playAnim(MenuButtonElement *this,char *param_1)

{
  if (*(int *)(this + 0x94) != 0) {
    MenuSpriteElement::playAnim((MenuSpriteElement *)this,param_1);
  }
  return;
}



/* 0x00156710 sys::menu::MenuFlameButtonElement::updateFlameText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuFlameButtonElement::updateFlameText() */

void __thiscall sys::menu::MenuFlameButtonElement::updateFlameText(MenuFlameButtonElement *this)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined1 local_11;
  undefined *local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x166717;
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar3 != 0) {
                    /* try { // try from 001667c1 to 001667c5 has its CatchHandler @ 00166819 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
  }
  pcVar2 = "FLAME_HIGH";
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ == 1) {
    pcVar2 = "FLAME_LOW";
  }
  local_10 = &DAT_0034a924;
                    /* try { // try from 00166761 to 0016678f has its CatchHandler @ 00166831 */
  pcVar2 = (char *)localization::LocalizationManager::getText
                             (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                              _instance,pcVar2);
  GameUtils::utf8TOwstring(pcVar2,(wstring *)&local_10);
  MenuTextElement::writeText(*(MenuTextElement **)(this + 0xb0),(wstring *)&local_10);
  if ((undefined4 *)(local_10 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_10 + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_0029f610(local_10 + -0xc,&local_11);
    }
  }
  return;
}



/* 0x00156860 sys::menu::MenuFlameButtonElement::gotMsgSwitchFlameSize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuFlameButtonElement::gotMsgSwitchFlameSize(sys::msg::MsgSwitchFlameSize const&) */

void sys::menu::MenuFlameButtonElement::gotMsgSwitchFlameSize(MsgSwitchFlameSize *param_1)

{
  int iVar1;
  int iVar2;
  
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
                    /* try { // try from 00166979 to 0016697d has its CatchHandler @ 001669cb */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    iVar2 = (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ + 1) % 2;
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar1 != 0) {
                    /* try { // try from 00166926 to 0016692a has its CatchHandler @ 001669b3 */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
    }
  }
  else {
    iVar2 = (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ + 1) % 2;
  }
  HGE::HGEParticleSystem::emissionRate_ = 0x3f800000;
  if (iVar2 == 1) {
    HGE::HGEParticleSystem::emissionRate_ = 0x3ecccccd;
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._32_4_ = iVar2;
  PersistentData::save
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  updateFlameText((MenuFlameButtonElement *)param_1);
  return;
}



/* 0x001569d0 sys::menu::MenuButtonElement::MenuButtonElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuButtonElement::MenuButtonElement(sys::menu::EntityMenu*, menuButton const&) */

void __thiscall
sys::menu::MenuButtonElement::MenuButtonElement
          (MenuButtonElement *this,EntityMenu *param_1,menuButton *param_2)

{
  MenuButtonElement *pMVar1;
  MenuButtonElement *pMVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  menuSprite *pmVar7;
  menuText *pmVar8;
  void *pvVar9;
  int iVar10;
  MenuSpriteElement *pMVar11;
  MenuResizableBox *this_00;
  MenuTextElement *this_01;
  MenuTextElement *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  MenuButtonElement *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_84;
  undefined4 local_80;
  MenuButtonElement *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c;
  undefined4 local_68;
  MenuButtonElement *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  MenuButtonElement *local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_3c;
  undefined4 local_38;
  EntityMenu *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1669db;
  MenuSpriteElement::MenuSpriteElement((MenuSpriteElement *)this,param_1,*(menuSprite **)param_2);
  this[0x99] = (MenuButtonElement)0x0;
  iVar10 = *(int *)(param_2 + 0xc0);
  iVar6 = *(int *)(param_2 + 0xc4);
  *(undefined ***)this = &PTR__MenuButtonElement_0033f2a8;
  this[0x9a] = (MenuButtonElement)0x0;
  this[0x9b] = (MenuButtonElement)(iVar10 != 0);
  this[0x9c] = (MenuButtonElement)(iVar6 != 0);
                    /* try { // try from 00166a4f to 00166a53 has its CatchHandler @ 001673a6 */
  FUN_002a50f0(this + 0xa0,param_2 + 0xbc);
  pMVar1 = this + 0x10;
  *(undefined4 *)(this + 0xa4) = 0;
  pMVar2 = this + 0x14;
  *(undefined4 *)(this + 0xa8) = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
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
                    /* try { // try from 00166aff to 00166f19 has its CatchHandler @ 001673a2 */
  pvVar9 = operator_new(0x14);
  if (pvVar9 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar9 + 8) = 0;
    *(undefined4 *)((int)pvVar9 + 0xc) = 0;
    *(undefined4 *)((int)pvVar9 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar9,pMVar2);
  local_84 = 0x21;
  local_80 = 0;
  local_90 = 0x21;
  local_8c = 0;
  local_94 = this;
  MsgReceiver::AddGeneralListener
            (&local_a4,iVar10 + 0x34,pMVar1,Msg<sys::msg::MsgTouchDown>::myid,&local_94,pvVar9,0);
  *(undefined4 *)((int)pvVar9 + 0xc) = local_a0;
  *(undefined4 *)((int)pvVar9 + 8) = local_a4;
  *(int *)((int)pvVar9 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar9 = operator_new(0x14);
  if (pvVar9 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar9 + 8) = 0;
    *(undefined4 *)((int)pvVar9 + 0xc) = 0;
    *(undefined4 *)((int)pvVar9 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar9,pMVar2);
  local_6c = 0x25;
  local_68 = 0;
  local_78 = 0x25;
  local_74 = 0;
  local_7c = this;
  MsgReceiver::AddGeneralListener
            (&local_a4,iVar10,pMVar1,Msg<sys::msg::MsgTouchUp>::myid,&local_7c,pvVar9,0);
  *(undefined4 *)((int)pvVar9 + 0xc) = local_a0;
  *(undefined4 *)((int)pvVar9 + 8) = local_a4;
  *(int *)((int)pvVar9 + 0x10) = iVar10;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar9 = operator_new(0x14);
  if (pvVar9 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar9 + 8) = 0;
    *(undefined4 *)((int)pvVar9 + 0xc) = 0;
    *(undefined4 *)((int)pvVar9 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar9,pMVar2);
  local_54 = 0x29;
  local_50 = 0;
  local_60 = 0x29;
  local_5c = 0;
  local_64 = this;
  MsgReceiver::AddGeneralListener
            (&local_a4,iVar10,pMVar1,Msg<sys::msg::MsgTouchDrag>::myid,&local_64,pvVar9,0);
  *(undefined4 *)((int)pvVar9 + 0xc) = local_a0;
  *(undefined4 *)((int)pvVar9 + 8) = local_a4;
  *(int *)((int)pvVar9 + 0x10) = iVar10;
  iVar10 = *(int *)(this + 4);
  pvVar9 = operator_new(0x14);
  if (pvVar9 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar9 + 8) = 0;
    *(undefined4 *)((int)pvVar9 + 0xc) = 0;
    *(undefined4 *)((int)pvVar9 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar9,pMVar2);
  local_48 = gotMsgPreTouch;
  local_38 = 0;
  local_44 = 0;
  local_4c = this;
  local_3c = local_48;
  MsgReceiver::AddGeneralListener
            (&local_a4,iVar10 + 0x88,pMVar1,Msg<sys::msg::MsgPreTouch>::myid,&local_4c,pvVar9,0);
  *(undefined4 *)((int)pvVar9 + 0xc) = local_a0;
  *(undefined4 *)((int)pvVar9 + 8) = local_a4;
  *(int *)((int)pvVar9 + 0x10) = iVar10 + 0x88;
  pvVar9 = operator_new(0x14);
  if (pvVar9 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar9 + 8) = 0;
    *(undefined4 *)((int)pvVar9 + 0xc) = 0;
    *(undefined4 *)((int)pvVar9 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar9,param_1 + 0x7c);
  local_34 = param_1;
  local_30 = EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed>;
  local_20 = 0;
  local_2c = 0;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_a4,this + 0x20,param_1 + 0x78,Msg<sys::msg::MsgButtonPressed>::myid,&local_34,
             pvVar9,0);
  *(undefined4 *)((int)pvVar9 + 0xc) = local_a0;
  *(undefined4 *)((int)pvVar9 + 8) = local_a4;
  *(MenuButtonElement **)((int)pvVar9 + 0x10) = this + 0x20;
  iVar10 = *(int *)param_2;
  if (1 < (uint)((*(int *)(param_2 + 4) - iVar10 >> 2) * 0x3cf3cf3d)) {
    pMVar11 = operator_new(0x9c);
                    /* try { // try from 00166f30 to 00166f34 has its CatchHandler @ 001673b6 */
    MenuSpriteElement::MenuSpriteElement(pMVar11,param_1,(menuSprite *)(iVar10 + 0x54));
    iVar10 = *(int *)pMVar11;
    *(MenuSpriteElement **)(this + 0xa4) = pMVar11;
                    /* try { // try from 00166f48 to 00167033 has its CatchHandler @ 001673a2 */
    (**(code **)(iVar10 + 0xc))(pMVar11,0);
  }
  if ((*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc) >> 4) * -0x33333333 == 0)
  goto LAB_00166f68;
                    /* try { // try from 00167108 to 00167173 has its CatchHandler @ 001673a2 */
  iVar10 = localization::LocalizationManager::systemLanguage();
  if (iVar10 == 1) {
    pmVar8 = *(menuText **)(param_2 + 0x18);
    if ((*(int *)(param_2 + 0x1c) - (int)pmVar8 >> 4) * -0x33333333 != 0) {
                    /* try { // try from 00167203 to 00167207 has its CatchHandler @ 001673a2 */
      local_a8 = operator_new(0xb4);
                    /* try { // try from 0016721c to 00167220 has its CatchHandler @ 0016733e */
      MenuTextElement::MenuTextElement(local_a8,param_1,pmVar8);
LAB_00167221:
      *(MenuTextElement **)(this + 0xb0) = local_a8;
      goto LAB_00166f68;
    }
LAB_0016713a:
    if ((iVar10 != 5) ||
       (pmVar8 = *(menuText **)(param_2 + 0x54),
       (*(int *)(param_2 + 0x58) - (int)pmVar8 >> 4) * -0x33333333 == 0)) goto LAB_00167278;
    this_01 = operator_new(0xb4);
                    /* try { // try from 0016718a to 0016718e has its CatchHandler @ 00167379 */
    MenuTextElement::MenuTextElement(this_01,param_1,pmVar8);
  }
  else {
    if (iVar10 == 3) {
      pmVar8 = *(menuText **)(param_2 + 0x24);
      if ((*(int *)(param_2 + 0x28) - (int)pmVar8 >> 4) * -0x33333333 != 0) {
                    /* try { // try from 001671bf to 001671c3 has its CatchHandler @ 001673a2 */
        local_a8 = operator_new(0xb4);
                    /* try { // try from 001671d8 to 001671dc has its CatchHandler @ 00167393 */
        MenuTextElement::MenuTextElement(local_a8,param_1,pmVar8);
        goto LAB_00167221;
      }
      goto LAB_0016713a;
    }
    if (iVar10 == 2) {
      pmVar8 = *(menuText **)(param_2 + 0x30);
      if ((*(int *)(param_2 + 0x34) - (int)pmVar8 >> 4) * -0x33333333 != 0) {
                    /* try { // try from 001672cf to 001672d3 has its CatchHandler @ 001673a2 */
        local_a8 = operator_new(0xb4);
                    /* try { // try from 001672e8 to 001672ec has its CatchHandler @ 001673c4 */
        MenuTextElement::MenuTextElement(local_a8,param_1,pmVar8);
        goto LAB_00167221;
      }
    }
    else if (iVar10 == 4) {
      pmVar8 = *(menuText **)(param_2 + 0x3c);
      if ((*(int *)(param_2 + 0x40) - (int)pmVar8 >> 4) * -0x33333333 != 0) {
                    /* try { // try from 0016731b to 0016731f has its CatchHandler @ 001673a2 */
        local_a8 = operator_new(0xb4);
                    /* try { // try from 00167334 to 00167338 has its CatchHandler @ 00167395 */
        MenuTextElement::MenuTextElement(local_a8,param_1,pmVar8);
        goto LAB_00167221;
      }
    }
    else {
      if (iVar10 != 6) goto LAB_0016713a;
      pmVar8 = *(menuText **)(param_2 + 0x48);
      if ((*(int *)(param_2 + 0x4c) - (int)pmVar8 >> 4) * -0x33333333 != 0) {
                    /* try { // try from 00167257 to 0016725b has its CatchHandler @ 001673a2 */
        local_a8 = operator_new(0xb4);
                    /* try { // try from 00167270 to 00167274 has its CatchHandler @ 00167391 */
        MenuTextElement::MenuTextElement(local_a8,param_1,pmVar8);
        goto LAB_00167221;
      }
    }
LAB_00167278:
    pmVar8 = *(menuText **)(param_2 + 0xc);
                    /* try { // try from 0016728b to 0016728f has its CatchHandler @ 001673a2 */
    this_01 = operator_new(0xb4);
                    /* try { // try from 001672a6 to 001672aa has its CatchHandler @ 001673c2 */
    MenuTextElement::MenuTextElement(this_01,param_1,pmVar8);
  }
  *(MenuTextElement **)(this + 0xb0) = this_01;
LAB_00166f68:
  if (*(int *)(*(int *)(param_2 + 100) + -0xc) != 0) {
    this_00 = operator_new(0x104);
                    /* try { // try from 001670f4 to 001670f8 has its CatchHandler @ 001673b2 */
    MenuResizableBox::MenuResizableBox
              (this_00,param_1,(menuResizableBox *)(param_2 + 0x60),
               *(MenuTextElement **)(this + 0xb0));
    *(MenuResizableBox **)(this + 0xb4) = this_00;
  }
  pmVar7 = *(menuSprite **)(param_2 + 0xb0);
  if ((*(int *)(param_2 + 0xb4) - (int)pmVar7 >> 2) * 0x3cf3cf3d != 0) {
    pMVar11 = operator_new(0x9c);
                    /* try { // try from 0016704a to 0016704e has its CatchHandler @ 001673aa */
    MenuSpriteElement::MenuSpriteElement(pMVar11,param_1,pmVar7);
    *(MenuSpriteElement **)(this + 0xa8) = pMVar11;
    iVar10 = *(int *)(param_2 + 0xb0);
    if (1 < (uint)((*(int *)(param_2 + 0xb4) - iVar10 >> 2) * 0x3cf3cf3d)) {
                    /* try { // try from 00167088 to 0016708c has its CatchHandler @ 001673a2 */
      pMVar11 = operator_new(0x9c);
                    /* try { // try from 001670a3 to 001670a7 has its CatchHandler @ 001673b4 */
      MenuSpriteElement::MenuSpriteElement(pMVar11,param_1,(menuSprite *)(iVar10 + 0x54));
      iVar10 = *(int *)pMVar11;
      *(MenuSpriteElement **)(this + 0xac) = pMVar11;
                    /* try { // try from 001670bb to 001670d3 has its CatchHandler @ 001673a2 */
      (**(code **)(iVar10 + 0xc))(pMVar11,0);
    }
  }
  if (*(short *)(param_2 + 0xcc) != 0) {
    sVar3 = *(short *)(param_2 + 0xce);
    if (sVar3 != 0) {
      sVar4 = *(short *)(param_2 + 200);
      sVar5 = *(short *)(param_2 + 0xca);
      *(float *)(this + 0x7c) = (float)(int)*(short *)(param_2 + 0xcc);
      *(float *)(this + 0x74) = (float)(int)sVar4;
      *(float *)(this + 0x80) = (float)(int)sVar3;
      *(float *)(this + 0x78) = (float)(int)sVar5;
    }
  }
  this[0xd4] = (MenuButtonElement)0xff;
  this[0xd5] = (MenuButtonElement)0xff;
  this[0xd6] = (MenuButtonElement)0xff;
  this[0xd7] = (MenuButtonElement)0xff;
  this[0xd8] = (MenuButtonElement)0xff;
  this[0xd9] = (MenuButtonElement)0xff;
  return;
}



/* 0x001573d0 sys::menu::MenuFlameButtonElement::MenuFlameButtonElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuFlameButtonElement::MenuFlameButtonElement(sys::menu::EntityMenu*, menuFlameButton
   const&) */

void __thiscall
sys::menu::MenuFlameButtonElement::MenuFlameButtonElement
          (MenuFlameButtonElement *this,EntityMenu *param_1,menuFlameButton *param_2)

{
  void *pvVar1;
  undefined4 local_44;
  undefined4 local_40;
  MenuFlameButtonElement *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1673db;
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined ***)this = &PTR__MenuFlameButtonElement_0033f248;
                    /* try { // try from 00167425 to 001674c6 has its CatchHandler @ 001674cf */
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar1,this + 0x14);
  local_30 = gotMsgSwitchFlameSize;
  local_20 = 0;
  local_2c = 0;
  local_34 = this;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_44,param_1 + 0x88,this + 0x10,Msg<sys::msg::MsgSwitchFlameSize>::myid,&local_34,
             pvVar1,0);
  *(undefined4 *)((int)pvVar1 + 0xc) = local_40;
  *(undefined4 *)((int)pvVar1 + 8) = local_44;
  *(EntityMenu **)((int)pvVar1 + 0x10) = param_1 + 0x88;
  updateFlameText(this);
  return;
}



/* 0x00157500 sys::menu::MenuCheckBox::~MenuCheckBox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCheckBox::~MenuCheckBox() */

void __thiscall sys::menu::MenuCheckBox::~MenuCheckBox(MenuCheckBox *this)

{
  int *piVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x167508;
  piVar1 = *(int **)(this + 0xe4);
  *(undefined ***)this = &PTR__MenuCheckBox_0033f308;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 00167530 to 00167544 has its CatchHandler @ 0016756e */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xe8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  FUN_002a3b60(*(int *)(this + 0xe0) + -0xc,(int)&uStack_10 + 3);
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return;
}



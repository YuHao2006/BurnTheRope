/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0009c870 sys::TinyXmlHelper::WriteUInt */

/* sys::TinyXmlHelper::WriteUInt(TiXmlElement*, char const*, unsigned int) */

void sys::TinyXmlHelper::WriteUInt(TiXmlElement *param_1,char *param_2,uint param_3)

{
  char acStack_21c [512];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  sprintf(acStack_21c,"%u");
  TiXmlElement::SetAttribute(param_1,param_2,acStack_21c);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x000ae3a4 sys::RefObj::~RefObj */

/* sys::RefObj::~RefObj() */

void __thiscall sys::RefObj::~RefObj(RefObj *this)

{
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return;
}



/* 0x000ae3b8 sys::EngineBase::BuyLevelUnlock */

/* sys::EngineBase::BuyLevelUnlock(bool) */

bool sys::EngineBase::BuyLevelUnlock(bool param_1)

{
  return param_1;
}



/* 0x000ae3bc sys::EngineBase::CheckFlame */

/* sys::EngineBase::CheckFlame() const */

undefined4 sys::EngineBase::CheckFlame(void)

{
  return 0;
}



/* 0x000ae3c0 sys::EngineBase::BuyFlame */

/* sys::EngineBase::BuyFlame(bool) */

bool sys::EngineBase::BuyFlame(bool param_1)

{
  return param_1;
}



/* 0x000ae3c4 sys::EngineBase::CheckPack */

/* sys::EngineBase::CheckPack(int) const */

undefined4 sys::EngineBase::CheckPack(int param_1)

{
  return 0;
}



/* 0x000ae3c8 sys::EngineBase::BuyPack */

/* sys::EngineBase::BuyPack(bool) */

bool sys::EngineBase::BuyPack(bool param_1)

{
  return param_1;
}



/* 0x000ae3cc sys::EngineBase::BuyPack2 */

/* sys::EngineBase::BuyPack2(bool) */

bool sys::EngineBase::BuyPack2(bool param_1)

{
  return param_1;
}



/* 0x000ae3d0 sys::EngineBase::CheckBuyPOTD */

/* sys::EngineBase::CheckBuyPOTD() const */

undefined4 sys::EngineBase::CheckBuyPOTD(void)

{
  return 0;
}



/* 0x000ae3d4 sys::EngineBase::BuyPOTD */

/* sys::EngineBase::BuyPOTD(bool) */

bool sys::EngineBase::BuyPOTD(bool param_1)

{
  return param_1;
}



/* 0x000ae3d8 sys::EngineBase::CheckBuyAds */

/* sys::EngineBase::CheckBuyAds() const */

undefined4 sys::EngineBase::CheckBuyAds(void)

{
  return 0;
}



/* 0x000ae3dc sys::EngineBase::BuyAds */

/* sys::EngineBase::BuyAds(bool) */

bool sys::EngineBase::BuyAds(bool param_1)

{
  return param_1;
}



/* 0x000ae3e0 sys::EngineBase::UserTracking_Event */

/* sys::EngineBase::UserTracking_Event(std::string const&) */

string * sys::EngineBase::UserTracking_Event(string *param_1)

{
  return param_1;
}



/* 0x000ae3e4 sys::EngineBase::UserTracking_Event */

/* sys::EngineBase::UserTracking_Event(std::string const&, std::string const&, std::string const&)
    */

string * sys::EngineBase::UserTracking_Event(string *param_1,string *param_2,string *param_3)

{
  return param_1;
}



/* 0x000ae3e8 sys::EngineBase::UserTracking_Event */

/* sys::EngineBase::UserTracking_Event(std::string const&, std::string const&, std::string const&,
   std::string const&, std::string const&) */

string * sys::EngineBase::UserTracking_Event
                   (string *param_1,string *param_2,string *param_3,string *param_4,string *param_5)

{
  return param_1;
}



/* 0x000ae3ec sys::EngineBase::EnableScreenSaver */

/* sys::EngineBase::EnableScreenSaver(bool) */

bool sys::EngineBase::EnableScreenSaver(bool param_1)

{
  return param_1;
}



/* 0x000ae3f0 sys::EngineBase::ToggleFullscreen */

/* sys::EngineBase::ToggleFullscreen() */

undefined4 sys::EngineBase::ToggleFullscreen(void)

{
  return 0;
}



/* 0x000ae3f4 sys::EngineBase::Exit */

/* sys::EngineBase::Exit() */

void sys::EngineBase::Exit(void)

{
  return;
}



/* 0x000ae3f8 sys::EngineBase::checkInternetConnection */

/* sys::EngineBase::checkInternetConnection() */

undefined4 sys::EngineBase::checkInternetConnection(void)

{
  return 0;
}



/* 0x000ae3fc sys::EngineAndroid::ShowMediaLibrary */

/* sys::EngineAndroid::ShowMediaLibrary() */

void sys::EngineAndroid::ShowMediaLibrary(void)

{
  return;
}



/* 0x000ae400 sys::EngineAndroid::SendEmail */

/* sys::EngineAndroid::SendEmail(std::string const&, std::string const&, std::string const&) */

string * sys::EngineAndroid::SendEmail(string *param_1,string *param_2,string *param_3)

{
  return param_1;
}



/* 0x000ae404 sys::EngineAndroid::ShowCursor */

/* sys::EngineAndroid::ShowCursor(bool) */

bool sys::EngineAndroid::ShowCursor(bool param_1)

{
  return param_1;
}



/* 0x000ae408 sys::EngineBase::Pause */

/* sys::EngineBase::Pause(bool) */

void __thiscall sys::EngineBase::Pause(EngineBase *this,bool param_1)

{
  this[0xb0] = (EngineBase)param_1;
  return;
}



/* 0x000ae410 sys::EngineAndroid::SetDefaultDir */

/* sys::EngineAndroid::SetDefaultDir() */

void sys::EngineAndroid::SetDefaultDir(void)

{
  return;
}



/* 0x000ae414 sys::EngineAndroid::FinalizeRender */

/* sys::EngineAndroid::FinalizeRender() */

void sys::EngineAndroid::FinalizeRender(void)

{
  return;
}



/* 0x000ae418 sys::EngineAndroid::InitVideo */

/* sys::EngineAndroid::InitVideo() */

undefined4 sys::EngineAndroid::InitVideo(void)

{
  return 1;
}



/* 0x000ae41c sys::EngineAndroid::ShutDown */

/* sys::EngineAndroid::ShutDown() */

void sys::EngineAndroid::ShutDown(void)

{
  return;
}



/* 0x000ae420 sys::EngineAndroid::ProcessSystemMesssages */

/* sys::EngineAndroid::ProcessSystemMesssages() */

void sys::EngineAndroid::ProcessSystemMesssages(void)

{
  return;
}



/* 0x000ae424 sys::EngineAndroid::ShowKeyboard */

/* sys::EngineAndroid::ShowKeyboard() */

void __thiscall sys::EngineAndroid::ShowKeyboard(EngineAndroid *this)

{
  this[0xb1] = (EngineAndroid)0x1;
  return;
}



/* 0x000ae42c sys::EngineAndroid::ShouldShowKeyboard */

/* sys::EngineAndroid::ShouldShowKeyboard() const */

EngineAndroid __thiscall sys::EngineAndroid::ShouldShowKeyboard(EngineAndroid *this)

{
  return this[0xb1];
}



/* 0x000ae434 sys::EngineAndroid::ShowAds */

/* sys::EngineAndroid::ShowAds(bool, bool) */

ulonglong sys::EngineAndroid::ShowAds(bool param_1,bool param_2)

{
  return (ulonglong)CONCAT14(param_2,(uint)param_1);
}



/* 0x000ae438 sys::EngineAndroid::ShowPapayaBanner */

/* sys::EngineAndroid::ShowPapayaBanner() */

void sys::EngineAndroid::ShowPapayaBanner(void)

{
  return;
}



/* 0x000ae43c sys::EngineAndroid::HidePapayaBanner */

/* sys::EngineAndroid::HidePapayaBanner() */

void sys::EngineAndroid::HidePapayaBanner(void)

{
  return;
}



/* 0x000ae440 sys::EngineAndroid::ShowPapaya */

/* sys::EngineAndroid::ShowPapaya() */

void sys::EngineAndroid::ShowPapaya(void)

{
  return;
}



/* 0x000ae444 sys::EngineAndroid::ShowPapayaAchievements */

/* sys::EngineAndroid::ShowPapayaAchievements() */

void sys::EngineAndroid::ShowPapayaAchievements(void)

{
  return;
}



/* 0x000ae448 sys::EngineAndroid::ShowPapayaLeaderboards */

/* sys::EngineAndroid::ShowPapayaLeaderboards() */

void sys::EngineAndroid::ShowPapayaLeaderboards(void)

{
  return;
}



/* 0x000ae44c sys::EngineAndroid::UnlockPapayaAchievement */

/* sys::EngineAndroid::UnlockPapayaAchievement(int) */

int sys::EngineAndroid::UnlockPapayaAchievement(int param_1)

{
  return param_1;
}



/* 0x000ae450 sys::EngineAndroid::SetPapayaScore */

/* sys::EngineAndroid::SetPapayaScore(float, std::string const&) */

string * sys::EngineAndroid::SetPapayaScore(float param_1,string *param_2)

{
  return param_2;
}



/* 0x000ae454 sys::EngineAndroid::ShowPapayaNews */

/* sys::EngineAndroid::ShowPapayaNews(std::string const&, std::string const&) */

string * sys::EngineAndroid::ShowPapayaNews(string *param_1,string *param_2)

{
  return param_1;
}



/* 0x000ae458 sys::EngineAndroid::ShowPapayaRecommend */

/* sys::EngineAndroid::ShowPapayaRecommend() */

void sys::EngineAndroid::ShowPapayaRecommend(void)

{
  return;
}



/* 0x000ae45c sys::EngineAndroid::PostScoreToPapayaNewsFeed */

/* sys::EngineAndroid::PostScoreToPapayaNewsFeed() */

void sys::EngineAndroid::PostScoreToPapayaNewsFeed(void)

{
  return;
}



/* 0x000ae460 sys::EngineAndroid::SpendPapayas */

/* sys::EngineAndroid::SpendPapayas(std::string const&, std::string const&, int) */

string * sys::EngineAndroid::SpendPapayas(string *param_1,string *param_2,int param_3)

{
  return param_1;
}



/* 0x000ae464 sys::EngineAndroid::GetFullVersion */

/* sys::EngineAndroid::GetFullVersion() */

void sys::EngineAndroid::GetFullVersion(void)

{
  return;
}



/* 0x000ae468 sys::EngineAndroid::UserTracking_Event */

/* sys::EngineAndroid::UserTracking_Event(std::string const&) */

string * sys::EngineAndroid::UserTracking_Event(string *param_1)

{
  return param_1;
}



/* 0x000ae46c sys::EngineAndroid::UserTracking_Event */

/* sys::EngineAndroid::UserTracking_Event(std::string const&, std::string const&, std::string
   const&) */

string * sys::EngineAndroid::UserTracking_Event(string *param_1,string *param_2,string *param_3)

{
  return param_1;
}



/* 0x000ae470 sys::EngineAndroid::UserTracking_Event */

/* sys::EngineAndroid::UserTracking_Event(std::string const&, std::string const&, std::string
   const&, std::string const&, std::string const&) */

string * sys::EngineAndroid::UserTracking_Event
                   (string *param_1,string *param_2,string *param_3,string *param_4,string *param_5)

{
  return param_1;
}



/* 0x000ae520 sys::msg::MsgInitGfx::~MsgInitGfx */

/* sys::msg::MsgInitGfx::~MsgInitGfx() */

void __thiscall sys::msg::MsgInitGfx::~MsgInitGfx(MsgInitGfx *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae534 sys::msg::MsgPopupTextResult::~MsgPopupTextResult */

/* sys::msg::MsgPopupTextResult::~MsgPopupTextResult() */

void __thiscall sys::msg::MsgPopupTextResult::~MsgPopupTextResult(MsgPopupTextResult *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae548 sys::msg::MsgForeground::~MsgForeground */

/* sys::msg::MsgForeground::~MsgForeground() */

void __thiscall sys::msg::MsgForeground::~MsgForeground(MsgForeground *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae55c sys::msg::MsgKeyUp::~MsgKeyUp */

/* sys::msg::MsgKeyUp::~MsgKeyUp() */

void __thiscall sys::msg::MsgKeyUp::~MsgKeyUp(MsgKeyUp *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae570 sys::msg::MsgKeyDown::~MsgKeyDown */

/* sys::msg::MsgKeyDown::~MsgKeyDown() */

void __thiscall sys::msg::MsgKeyDown::~MsgKeyDown(MsgKeyDown *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae584 sys::msg::MsgUpdate::~MsgUpdate */

/* sys::msg::MsgUpdate::~MsgUpdate() */

void __thiscall sys::msg::MsgUpdate::~MsgUpdate(MsgUpdate *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae6cc sys::msg::MsgInitGfx::~MsgInitGfx */

/* sys::msg::MsgInitGfx::~MsgInitGfx() */

MsgInitGfx * __thiscall sys::msg::MsgInitGfx::~MsgInitGfx(MsgInitGfx *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae6e8 sys::msg::MsgPopupTextResult::~MsgPopupTextResult */

/* sys::msg::MsgPopupTextResult::~MsgPopupTextResult() */

MsgPopupTextResult * __thiscall
sys::msg::MsgPopupTextResult::~MsgPopupTextResult(MsgPopupTextResult *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae704 sys::msg::MsgForeground::~MsgForeground */

/* sys::msg::MsgForeground::~MsgForeground() */

MsgForeground * __thiscall sys::msg::MsgForeground::~MsgForeground(MsgForeground *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae720 sys::msg::MsgKeyUp::~MsgKeyUp */

/* sys::msg::MsgKeyUp::~MsgKeyUp() */

MsgKeyUp * __thiscall sys::msg::MsgKeyUp::~MsgKeyUp(MsgKeyUp *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae73c sys::msg::MsgKeyDown::~MsgKeyDown */

/* sys::msg::MsgKeyDown::~MsgKeyDown() */

MsgKeyDown * __thiscall sys::msg::MsgKeyDown::~MsgKeyDown(MsgKeyDown *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae758 sys::msg::MsgUpdate::~MsgUpdate */

/* sys::msg::MsgUpdate::~MsgUpdate() */

MsgUpdate * __thiscall sys::msg::MsgUpdate::~MsgUpdate(MsgUpdate *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae774 sys::RefObj::~RefObj */

/* sys::RefObj::~RefObj() */

RefObj * __thiscall sys::RefObj::~RefObj(RefObj *this)

{
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  operator_delete(this);
  return this;
}



/* 0x000ae8a8 sys::EngineBase::setViewPort */

/* sys::EngineBase::setViewPort(int, int, int, int) */

void __thiscall
sys::EngineBase::setViewPort(EngineBase *this,int param_1,int param_2,int param_3,int param_4)

{
  *(int *)(this + 0x9c) = param_1;
  *(int *)(this + 0xa0) = param_2;
  *(int *)(this + 0x94) = param_3;
  *(int *)(this + 0x98) = param_4;
  glViewport(param_1,param_2,param_3,param_4);
  return;
}



/* 0x000ae8cc sys::EngineBase::GetMacAddress */

/* sys::EngineBase::GetMacAddress() const */

void __thiscall sys::EngineBase::GetMacAddress(EngineBase *this)

{
  int iVar1;
  undefined1 auStack_38 [4];
  char acStack_34 [32];
  int local_14;
  
  local_14 = __stack_chk_guard;
  iVar1 = MACAddress(acStack_34,"en0");
  if (iVar1 == 0) {
    FUN_001ec568(this,"00:00:00:00:00:00",auStack_38);
  }
  else {
    FUN_001ec568(this,acStack_34,auStack_38);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this);
  }
  return;
}



/* 0x000ae920 sys::EngineAndroid::GotoWebSite */

/* sys::EngineAndroid::GotoWebSite(std::string const&) */

void __thiscall sys::EngineAndroid::GotoWebSite(EngineAndroid *this,string *param_1)

{
  launchAndroidWebPage(*(char **)param_1);
  return;
}



/* 0x000ae928 sys::EngineAndroid::GetTickTime */

/* sys::EngineAndroid::GetTickTime() */

int sys::EngineAndroid::GetTickTime(void)

{
  timespec local_10;
  
  clock_gettime(1,&local_10);
  return local_10.tv_sec * 1000 + local_10.tv_nsec / 1000000;
}



/* 0x000ae958 sys::EngineAndroid::GetDeviceId */

/* sys::EngineAndroid::GetDeviceId() const */

EngineAndroid * __thiscall sys::EngineAndroid::GetDeviceId(EngineAndroid *this)

{
  getAndroidUUID();
  return this;
}



/* 0x000ae9cc sys::EngineAndroid::PopupText */

/* sys::EngineAndroid::PopupText(std::string const&, bool, std::string const&, std::string const&)
    */

string * sys::EngineAndroid::PopupText(string *param_1,bool param_2,string *param_3,string *param_4)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if (param_3 != (string *)0x0) {
    local_c = 1;
    local_10 = 0;
    local_14 = &PTR__MsgPopupTextResult_1_00235890;
    checkAndroidCurrentThread();
    param_1 = (string *)
              MsgReceiver::SendGeneric
                        ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,
                         Msg<sys::msg::MsgPopupTextResult>::myid);
  }
  return param_1;
}



/* 0x000aeaa4 sys::EngineAndroid::ShowKeyboardResult */

/* sys::EngineAndroid::ShowKeyboardResult(std::string const&) */

void sys::EngineAndroid::ShowKeyboardResult(string *param_1)

{
  undefined1 auStack_24 [4];
  undefined **local_20;
  undefined4 local_1c;
  undefined1 *local_18 [2];
  
  param_1[0xb1] = (string)0x0;
  local_18[0] = &DAT_00242a14;
  local_20 = &PTR__MsgUIKeyboardResult_1_00235810;
  local_1c = 0;
  FUN_001ec044(local_18);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x30),(MsgBase *)&local_20,
             Msg<sys::msg::MsgUIKeyboardResult>::myid);
  local_20 = &PTR__MsgUIKeyboardResult_1_00235810;
  FUN_001eb408(local_18[0] + -0xc,auStack_24);
  return;
}



/* 0x000aeb9c sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult */

/* sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult() */

MsgUIKeyboardResult * __thiscall
sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult(MsgUIKeyboardResult *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__MsgUIKeyboardResult_1_00235810;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000aec04 sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult */

/* sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult() */

MsgUIKeyboardResult * __thiscall
sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult(MsgUIKeyboardResult *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__MsgUIKeyboardResult_1_00235810;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000aec74 sys::KillEngine */

/* sys::KillEngine() */

void sys::KillEngine(void)

{
  SoundManager *pSVar1;
  
  KillGame();
  (**(code **)(*Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance + 4))();
  if (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance + 0xc))();
  }
  Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance = (int *)0x0;
  (**(code **)(*(int *)Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance + 4))();
  pSVar1 = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
  if (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance != (SoundManager *)0x0) {
    audio::SoundManager::~SoundManager
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance);
    operator_delete(pSVar1);
  }
  Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance = (SoundManager *)0x0;
  (**(code **)(*Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance + 4))();
  if (Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance + 0xc))();
  }
  Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance = (int *)0x0;
  (**(code **)(*Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4))();
  if (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc))();
  }
  Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance = (int *)0x0;
  (**(code **)(*Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance + 4))();
  if (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance + 0xc))();
  }
  Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance = (int *)0x0;
  (**(code **)(*Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance + 4))
            ();
  if (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance +
                0xc))();
  }
  Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance = (int *)0x0;
  (**(code **)(*Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance + 4))();
  if (Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance + 0xc))();
  }
  Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance = (int *)0x0;
  (**(code **)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance[1] + 0x18))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 1);
  (**(code **)(*Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4))();
  if (Singleton<sys::Engine>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0xc))();
  }
  Singleton<sys::Engine>::_GetHiddenPtr()::_instance = (int *)0x0;
  return;
}



/* 0x000aed88 sys::EngineBase::KeyPressed */

/* sys::EngineBase::KeyPressed(sys::Input::Key::Keys) */

void __thiscall sys::EngineBase::KeyPressed(EngineBase *this,undefined4 param_2)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_14 = &PTR__MsgKeyDown_1_00235790;
  local_c = param_2;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x30),(MsgBase *)&local_14,Msg<sys::msg::MsgKeyDown>::myid);
  return;
}



/* 0x000aedc4 sys::EngineBase::KeyReleased */

/* sys::EngineBase::KeyReleased(sys::Input::Key::Keys) */

void __thiscall sys::EngineBase::KeyReleased(EngineBase *this,undefined4 param_2)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_14 = &PTR__MsgKeyUp_1_002357d0;
  local_c = param_2;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x30),(MsgBase *)&local_14,Msg<sys::msg::MsgKeyUp>::myid);
  return;
}



/* 0x000aee00 sys::EngineBase::LoadStartupFile */

/* sys::EngineBase::LoadStartupFile(char const*) */

undefined4 sys::EngineBase::LoadStartupFile(char *param_1)

{
  FUN_001eb864(param_1 + 0x88,"Burn The Rope",0xd);
  return 1;
}



/* 0x000aee18 sys::EngineBase::EngineBase */

/* sys::EngineBase::EngineBase() */

EngineBase * __thiscall sys::EngineBase::EngineBase(EngineBase *this)

{
  *(undefined4 *)(this + 0x2c) = 0x3f800000;
  *(undefined ***)this = &PTR__EngineBase_1_00235a30;
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x30));
  *(undefined4 *)(this + 0x28) = 0x3f800000;
  this[0x7c] = (EngineBase)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined ***)(this + 0x70) = &PTR__MsgListener_1_002352f0;
  *(undefined1 **)(this + 0x88) = &DAT_00242a14;
  *(EngineBase **)(this + 0x74) = this + 0x74;
  *(EngineBase **)(this + 0x78) = this + 0x74;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  this[0xb0] = (EngineBase)0x0;
  this[0x24] = (EngineBase)0x0;
  return this;
}



/* 0x000aee94 sys::EngineBase::ComputeMainViewportValues */

/* sys::EngineBase::ComputeMainViewportValues() */

void __thiscall sys::EngineBase::ComputeMainViewportValues(EngineBase *this)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x8c),(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x10),(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x90),(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = fVar3 / fVar4;
  if (fVar5 / fVar2 <= fVar3 / fVar4) {
    fVar1 = fVar5 / fVar2;
  }
  *(float *)(this + 0x1c) = fVar1 * fVar4;
  *(float *)(this + 0x20) = fVar1 * fVar2;
  *(float *)(this + 0x14) = (fVar3 - fVar1 * fVar4) * 0.5;
  *(float *)(this + 0x18) = (fVar5 - fVar1 * fVar2) * 0.5;
  return;
}



/* 0x000aeef8 sys::EngineBase::ConvertPointScreen2ViewportX */

/* sys::EngineBase::ConvertPointScreen2ViewportX(float) */

float __thiscall sys::EngineBase::ConvertPointScreen2ViewportX(EngineBase *this,float param_1)

{
  float in_r1;
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x8c),(byte)(in_fpscr >> 0x16) & 3);
  return ((in_r1 - *(float *)(this + 0x14)) / *(float *)(this + 0x1c)) * fVar1;
}



/* 0x000aef20 sys::EngineBase::ConvertPointScreen2ViewportY */

/* sys::EngineBase::ConvertPointScreen2ViewportY(float) */

float __thiscall sys::EngineBase::ConvertPointScreen2ViewportY(EngineBase *this,float param_1)

{
  float in_r1;
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x90),(byte)(in_fpscr >> 0x16) & 3);
  return ((in_r1 - *(float *)(this + 0x18)) / *(float *)(this + 0x20)) * fVar1;
}



/* 0x000aef48 sys::EngineBase::ClearTickTime */

/* sys::EngineBase::ClearTickTime() */

void __thiscall sys::EngineBase::ClearTickTime(EngineBase *this)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0xb8))();
  *(undefined4 *)(this + 0x84) = uVar1;
  return;
}



/* 0x000aef5c sys::EngineBase::Tick */

/* sys::EngineBase::Tick() */

void __thiscall sys::EngineBase::Tick(EngineBase *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint in_fpscr;
  float fVar4;
  undefined **local_1c;
  uint local_18;
  float local_14;
  
  uVar1 = (**(code **)(*(int *)this + 0xb8))();
  local_18 = (uint)(byte)this[0xb0];
  if (local_18 != 0) {
    *(uint *)(this + 0x84) = uVar1;
    return;
  }
  uVar3 = *(uint *)(this + 0x84);
  *(uint *)(this + 0x84) = uVar1;
  if ((uVar3 <= uVar1) && (iVar2 = uVar1 - uVar3, iVar2 != 0)) {
    local_14 = (float)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    local_1c = &PTR__MsgUpdate_1_00235718;
    local_14 = local_14 * 0.001;
    checkAndroidCurrentThread();
    fVar4 = (float)MsgReceiver::SendGeneric
                             ((MsgReceiver *)(this + 0x30),(MsgBase *)&local_1c,
                              Msg<sys::msg::MsgUpdate>::myid);
    HGE::HGEParticleManager::tick(fVar4);
    MsgReceiver::SendAllQueued();
  }
  return;
}



/* 0x000aeff4 sys::EngineBase::ApplyOrtho */

/* sys::EngineBase::ApplyOrtho(float, float, float, float, float, float) */

void sys::EngineBase::ApplyOrtho
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  (*(code *)&LAB_001f9950)();
  return;
}



/* 0x000af010 sys::EngineBase::RenderScreen */

/* sys::EngineBase::RenderScreen() */

void __thiscall sys::EngineBase::RenderScreen(EngineBase *this)

{
  glDepthMask(1);
  glClear(0x4100);
  gfx::GfxManager::Render(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance);
  (**(code **)(*(int *)this + 0xc0))(this);
  return;
}



/* 0x000af040 sys::EngineBase::Run */

/* sys::EngineBase::Run() */

void __thiscall sys::EngineBase::Run(EngineBase *this)

{
  EngineBase EVar1;
  
  EVar1 = this[0x80];
  while (EVar1 == (EngineBase)0x0) {
    (**(code **)(*(int *)this + 0x1c))(this);
    Tick(this);
    RenderScreen(this);
    EVar1 = this[0x80];
  }
  (**(code **)(*(int *)this + 0x18))(this);
  return;
}



/* 0x000af070 sys::EngineBase::SetDisplayScale */

/* sys::EngineBase::SetDisplayScale(float) */

void __thiscall sys::EngineBase::SetDisplayScale(EngineBase *this,float param_1)

{
  undefined4 in_r1;
  
  *(undefined4 *)(this + 0x2c) = in_r1;
  return;
}



/* 0x000af074 sys::EngineBase::GetPlatform */

/* sys::EngineBase::GetPlatform() const */

undefined4 __thiscall sys::EngineBase::GetPlatform(EngineBase *this)

{
  return *(undefined4 *)(this + 0xa4);
}



/* 0x000af07c sys::EngineBase::SetPlatform */

/* sys::EngineBase::SetPlatform(sys::Platform::Platform) */

void __thiscall sys::EngineBase::SetPlatform(EngineBase *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0xa4) = param_2;
  return;
}



/* 0x000af084 sys::EngineBase::AutoHighRes */

/* sys::EngineBase::AutoHighRes() const */

EngineBase __thiscall sys::EngineBase::AutoHighRes(EngineBase *this)

{
  return this[0x24];
}



/* 0x000af08c sys::EngineBase::AutoHighResScale */

/* sys::EngineBase::AutoHighResScale() const */

undefined4 __thiscall sys::EngineBase::AutoHighResScale(EngineBase *this)

{
  return *(undefined4 *)(this + 0x28);
}



/* 0x000af090 sys::EngineBase::SetupOpenGl */

/* sys::EngineBase::SetupOpenGl(int, int) */

void __thiscall sys::EngineBase::SetupOpenGl(EngineBase *this,int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar3;
  float fVar4;
  
  glShadeModel(0x1d00);
  fVar4 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  glCullFace(0x405);
  glFrontFace(0x901);
  glEnable(0xb44);
  glDisable(0xb50);
  glEnableClientState(0x8074);
  glEnableClientState(0x8078);
  glEnableClientState(0x8076);
  fVar3 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  glClearColor(0,0,0,0);
  fVar1 = (float)AutoHighResScale(this);
  fVar2 = (float)AutoHighResScale(this);
  glViewport(0,0,(int)(fVar1 * fVar3),(int)(fVar2 * fVar4));
  glMatrixMode(0x1701);
  glLoadIdentity();
  AutoHighResScale(this);
  fVar1 = (float)AutoHighResScale(this);
  ApplyOrtho(extraout_s0,extraout_s1,extraout_s2,extraout_s3,fVar1,fVar1 * fVar4);
  glMatrixMode(0x1700);
  glLoadIdentity();
  gfx::GfxBatchRenderer::TransparentSorter::init
            ((TransparentSorter *)
             (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc));
  return;
}



/* 0x000af19c sys::EngineBase::Init */

/* sys::EngineBase::Init(char const*) */

int sys::EngineBase::Init(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar3;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar5;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar4;
  
  LoadStartupFile(param_1);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 8);
  iVar1 = GetPlatform((EngineBase *)param_1);
  uVar4 = CONCAT44(extraout_s1,extraout_s0);
  if (iVar1 == 1) {
    if (-1 < SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance << 0x1f) {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      uVar4 = CONCAT44(extraout_s1_01,extraout_s0_01);
      if (iVar1 != 0) {
        GlobalScale::GlobalScale
                  ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
        uVar4 = __cxa_guard_release(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      }
    }
    GlobalScale::SetGlobalScale
              ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,(float)uVar4,
               (float)((ulonglong)uVar4 >> 0x20));
    if ((-1 < SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      GlobalScale::GlobalScale
                ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
LAB_000bf2c4:
      __cxa_guard_release(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
    }
  }
  else {
    iVar1 = GetPlatform((EngineBase *)param_1);
    uVar4 = CONCAT44(extraout_s1_00,extraout_s0_00);
    if (iVar1 != 4) goto LAB_000bf1d8;
    if (-1 < SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance << 0x1f) {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      uVar4 = CONCAT44(extraout_s1_02,extraout_s0_02);
      if (iVar1 != 0) {
        GlobalScale::GlobalScale
                  ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
        uVar4 = __cxa_guard_release(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      }
    }
    GlobalScale::SetGlobalScale
              ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,(float)uVar4,
               (float)((ulonglong)uVar4 >> 0x20));
    if ((-1 < SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      GlobalScale::GlobalScale
                ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      goto LAB_000bf2c4;
    }
  }
  GlobalScale::SetGlobalScaleTex
            ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,2,2);
LAB_000bf1d8:
  if ((-1 < SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    GlobalScale::GlobalScale
              ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
  }
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)
                                      (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90),
                                     (byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(*(undefined4 *)
                                      (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94),
                                     (byte)(in_fpscr >> 0x16) & 3);
  GlobalScale::SetGlobalUIScale
            ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,fVar3,fVar5);
  param_1[0x80] = '\0';
  param_1[0x81] = '\0';
  iVar1 = (**(code **)(*(int *)param_1 + 0xc4))(param_1);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)param_1 + 0xb8))(param_1);
    *(undefined4 *)(param_1 + 0x84) = uVar2;
    ComputeMainViewportValues((EngineBase *)param_1);
    SetupOpenGl((EngineBase *)param_1,*(int *)(param_1 + 0x8c),*(int *)(param_1 + 0x90));
  }
  return iVar1;
}



/* 0x000af34c sys::EngineBase::InitEngine */

/* sys::EngineBase::InitEngine() */

void __thiscall sys::EngineBase::InitEngine(EngineBase *this)

{
  time_t __seedval;
  
  __seedval = time((time_t *)0x0);
  srand48(__seedval);
  (**(code **)(*(int *)this + 0xbc))(this);
  Init((char *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  return;
}



/* 0x000af384 sys::EngineAndroid::EngineAndroid */

/* sys::EngineAndroid::EngineAndroid() */

EngineAndroid * __thiscall sys::EngineAndroid::EngineAndroid(EngineAndroid *this)

{
  EngineBase::EngineBase((EngineBase *)this);
  this[0xb1] = (EngineAndroid)0x0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined ***)this = &PTR__EngineAndroid_1_00235b00;
  return this;
}



/* 0x000af3ac sys::EngineAndroid::Resume */

/* sys::EngineAndroid::Resume() */

void __thiscall sys::EngineAndroid::Resume(EngineAndroid *this)

{
  MsgReceiver *pMVar1;
  undefined **local_20;
  undefined4 local_1c;
  
  res::ResourceManager::ReAquire(Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance);
  gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight
            ((TransparentSorter *)
             (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc));
  EngineBase::SetupOpenGl((EngineBase *)this,*(int *)(this + 0x8c),*(int *)(this + 0x90));
  local_1c = 0;
  local_20 = &PTR__MsgInitGfx_1_002358d0;
  pMVar1 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(pMVar1,(MsgBase *)&local_20,Msg<sys::msg::MsgInitGfx>::myid);
  local_1c = 0;
  pMVar1 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_20 = &PTR__MsgForeground_1_00235850;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(pMVar1,(MsgBase *)&local_20,Msg<sys::msg::MsgForeground>::myid);
  return;
}



/* 0x000af45c sys::EngineAndroid::ResumePartial */

/* sys::EngineAndroid::ResumePartial(bool) */

undefined4 __thiscall sys::EngineAndroid::ResumePartial(EngineAndroid *this,bool param_1)

{
  int iVar1;
  MsgReceiver *this_00;
  undefined **local_20;
  undefined4 local_1c;
  
  if (!param_1) {
    *(undefined4 *)(this + 0xb4) = 0;
    return 1;
  }
  iVar1 = res::ResourceManager::ReAquire
                    (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance,
                     *(int *)(this + 0xb4),3);
  if (iVar1 == 3) {
    *(int *)(this + 0xb4) = *(int *)(this + 0xb4) + 3;
    return 1;
  }
  *(undefined4 *)(this + 0xb4) = 0;
  gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight
            ((TransparentSorter *)
             (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc));
  local_1c = 0;
  local_20 = &PTR__MsgInitGfx_1_002358d0;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_20,Msg<sys::msg::MsgInitGfx>::myid);
  EngineBase::SetupOpenGl((EngineBase *)this,*(int *)(this + 0x8c),*(int *)(this + 0x90));
  return 0;
}



/* 0x000af598 sys::InitEngine */

/* sys::InitEngine(int, char**, sys::Platform::Platform, int, int, float) */

void sys::InitEngine(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  MenuManager *this;
  SoundManager *this_00;
  LocalizationManager *this_01;
  HGEParticleManager *this_02;
  undefined4 *puVar3;
  int iVar4;
  float extraout_s0;
  float fVar5;
  
  puVar1 = operator_new(0xc4);
  memset(puVar1,0,0xc4);
  *puVar1 = &PTR_InitStatics_1_00235918;
  Singleton<sys::Engine>::_GetHiddenPtr()::_instance = (undefined4 *)0x0;
  EngineAndroid::EngineAndroid((EngineAndroid *)(puVar1 + 1));
  *puVar1 = &PTR_InitStatics_1_00235928;
  Singleton<sys::Engine>::_GetHiddenPtr()::_instance = puVar1;
  puVar1[1] = &PTR__Engine_1_00235940;
  (**(code **)*puVar1)(puVar1);
  EngineBase::SetPlatform
            ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 1),param_3);
  puVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  Singleton<sys::Engine>::_GetHiddenPtr()::_instance[2] = param_4;
  puVar1[3] = param_5;
  uVar2 = getAndroidCurrentThreadID();
  puVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  puVar1[0x2f] = uVar2;
  puVar3[0xb] = param_6;
  puVar1 = operator_new(0x1c);
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[6] = 0;
  *puVar1 = &PTR_InitStatics_1_00235748;
  Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance = puVar1;
  puVar1[4] = puVar1 + 2;
  puVar1[5] = puVar1 + 2;
  (**(code **)*puVar1)();
  puVar1 = operator_new(0x7c);
  memset(puVar1,0,0x7c);
  Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance = (undefined4 *)0x0;
  *puVar1 = &PTR_InitStatics_1_00235900;
  puVar1[2] = 0;
  puVar1[1] = &PTR__GfxBatchRenderer_1_00235e98;
  gfx::GfxBatchRenderer::TransparentSorter::TransparentSorter((TransparentSorter *)(puVar1 + 3));
  Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance = puVar1;
  puVar1[0x1d] = puVar1 + 0x1d;
  puVar1[0x1e] = puVar1 + 0x1d;
  (**(code **)*puVar1)(puVar1);
  this = operator_new(0x34);
  menu::MenuManager::MenuManager(this);
  Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance = this;
  (*(code *)**(undefined4 **)this)(this);
  this_00 = operator_new(0xc);
  audio::SoundManager::SoundManager(this_00);
  Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance = this_00;
  (*(code *)**(undefined4 **)this_00)(this_00);
  this_01 = operator_new(0x28);
  localization::LocalizationManager::LocalizationManager(this_01);
  Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance = this_01;
  (*(code *)**(undefined4 **)this_01)(this_01);
  Singleton<sys::network::CURLManager>::CreateSingleton();
  this_02 = operator_new(0x60);
  HGE::HGEParticleManager::HGEParticleManager(this_02,extraout_s0);
  Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance = this_02;
  fVar5 = (float)(*(code *)**(undefined4 **)this_02)(this_02);
  HGE::HGEParticleManager::setFPS
            (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,fVar5);
  puVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  puVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 1;
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance[1];
  Singleton<sys::Engine>::_GetHiddenPtr()::_instance[0x2c] = param_2;
  puVar1[0x2b] = param_1;
  (**(code **)(iVar4 + 0x14))(puVar3);
  uVar2 = localization::LocalizationManager::systemLanguage();
  localization::LocalizationManager::loadLanguage
            (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance,uVar2);
  InitGame();
  return;
}



/* 0x000af7bc sys::InitEngine */

/* sys::InitEngine(int, char**, sys::Platform::Platform, int, int, bool) */

void sys::InitEngine(void)

{
  char in_stack_00000004;
  
  if (in_stack_00000004 == '\0') {
    InitEngine();
    return;
  }
  InitEngine();
  *(undefined1 *)(**(int **)(_FUN_000bf7fc + 0xbf7de) + 0x28) = 1;
  return;
}



/* 0x000af8f4 sys::res::ResourceManager::~ResourceManager */

/* sys::res::ResourceManager::~ResourceManager() */

ResourceManager * __thiscall sys::res::ResourceManager::~ResourceManager(ResourceManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_1_00235748;
  std::
  _Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
  ::_M_erase((_Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
              *)(this + 4),*(_Rb_tree_node **)(this + 0xc));
  operator_delete(this);
  return this;
}



/* 0x000af91c sys::res::ResourceManager::~ResourceManager */

/* sys::res::ResourceManager::~ResourceManager() */

ResourceManager * __thiscall sys::res::ResourceManager::~ResourceManager(ResourceManager *this)

{
  void *pvVar1;
  void *pvVar2;
  
  *(int *)this = *(int *)(_FUN_000bf950 + 0xbf928) + 8;
  pvVar1 = *(void **)(this + 0xc);
  if (*(void **)(this + 0xc) != (void *)0x0) {
    while( true ) {
      std::
      _Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
      ::_M_erase((_Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
                  *)(this + 4),*(_Rb_tree_node **)((int)pvVar1 + 0xc));
      pvVar2 = *(void **)((int)pvVar1 + 8);
      operator_delete(pvVar1);
      if (pvVar2 == (void *)0x0) break;
      pvVar1 = pvVar2;
    }
  }
  return this;
}



/* 0x000c0910 sys::EngineBase::~EngineBase */

/* sys::EngineBase::~EngineBase() */

EngineBase * __thiscall sys::EngineBase::~EngineBase(EngineBase *this)

{
  EngineBase *pEVar1;
  EngineBase *pEVar2;
  EngineBase *pEVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__EngineBase_1_00235a30;
  FUN_001eb408(*(int *)(this + 0x88) + -0xc,auStack_14);
  *(undefined ***)(this + 0x70) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x70));
  pEVar1 = this + 0x74;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pEVar2 = *(EngineBase **)pEVar1;
  if (*(EngineBase **)pEVar1 != pEVar1) {
    while( true ) {
      pEVar3 = *(EngineBase **)pEVar2;
      operator_delete(pEVar2);
      if (pEVar3 == pEVar1) break;
      pEVar2 = pEVar3;
    }
  }
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x30));
  return this;
}



/* 0x000c09a8 sys::EngineAndroid::~EngineAndroid */

/* sys::EngineAndroid::~EngineAndroid() */

EngineAndroid * __thiscall sys::EngineAndroid::~EngineAndroid(EngineAndroid *this)

{
  EngineAndroid *pEVar1;
  EngineAndroid *pEVar2;
  EngineAndroid *pEVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__EngineBase_1_00235a30;
  FUN_001eb408(*(int *)(this + 0x88) + -0xc,auStack_14);
  *(undefined ***)(this + 0x70) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x70));
  pEVar1 = this + 0x74;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pEVar2 = *(EngineAndroid **)pEVar1;
  if (*(EngineAndroid **)pEVar1 != pEVar1) {
    while( true ) {
      pEVar3 = *(EngineAndroid **)pEVar2;
      operator_delete(pEVar2);
      if (pEVar3 == pEVar1) break;
      pEVar2 = pEVar3;
    }
  }
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x30));
  return this;
}



/* 0x000c0a40 sys::Engine::~Engine */

/* sys::Engine::~Engine() */

Engine * __thiscall sys::Engine::~Engine(Engine *this)

{
  Engine *pEVar1;
  Engine *pEVar2;
  Engine *pEVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR_InitStatics_1_00235928;
  *(undefined ***)(this + 4) = &PTR__EngineBase_1_00235a30;
  FUN_001eb408(*(int *)(this + 0x8c) + -0xc,auStack_14);
  *(undefined ***)(this + 0x74) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x74));
  pEVar1 = this + 0x78;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pEVar2 = *(Engine **)pEVar1;
  if (*(Engine **)pEVar1 != pEVar1) {
    while( true ) {
      pEVar3 = *(Engine **)pEVar2;
      operator_delete(pEVar2);
      if (pEVar3 == pEVar1) break;
      pEVar2 = pEVar3;
    }
  }
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x34));
  return this;
}



/* 0x000c0ae8 sys::Engine::~Engine */

/* non-virtual thunk to sys::Engine::~Engine() */

void __thiscall sys::Engine::~Engine(Engine *this)

{
  ~Engine(this + -4);
  return;
}



/* 0x000c0af0 sys::EngineBase::~EngineBase */

/* sys::EngineBase::~EngineBase() */

EngineBase * __thiscall sys::EngineBase::~EngineBase(EngineBase *this)

{
  EngineBase *pEVar1;
  EngineBase *pEVar2;
  EngineBase *pEVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__EngineBase_1_00235a30;
  FUN_001eb408(*(int *)(this + 0x88) + -0xc,auStack_14);
  *(undefined ***)(this + 0x70) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x70));
  pEVar1 = this + 0x74;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pEVar2 = *(EngineBase **)pEVar1;
  if (*(EngineBase **)pEVar1 != pEVar1) {
    while( true ) {
      pEVar3 = *(EngineBase **)pEVar2;
      operator_delete(pEVar2);
      if (pEVar3 == pEVar1) break;
      pEVar2 = pEVar3;
    }
  }
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x30));
  operator_delete(this);
  return this;
}



/* 0x000c0b8c sys::EngineAndroid::~EngineAndroid */

/* sys::EngineAndroid::~EngineAndroid() */

EngineAndroid * __thiscall sys::EngineAndroid::~EngineAndroid(EngineAndroid *this)

{
  EngineAndroid *pEVar1;
  EngineAndroid *pEVar2;
  EngineAndroid *pEVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__EngineBase_1_00235a30;
  FUN_001eb408(*(int *)(this + 0x88) + -0xc,auStack_14);
  *(undefined ***)(this + 0x70) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x70));
  pEVar1 = this + 0x74;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pEVar2 = *(EngineAndroid **)pEVar1;
  if (*(EngineAndroid **)pEVar1 != pEVar1) {
    while( true ) {
      pEVar3 = *(EngineAndroid **)pEVar2;
      operator_delete(pEVar2);
      if (pEVar3 == pEVar1) break;
      pEVar2 = pEVar3;
    }
  }
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x30));
  operator_delete(this);
  return this;
}



/* 0x000c0c28 sys::Engine::~Engine */

/* sys::Engine::~Engine() */

Engine * __thiscall sys::Engine::~Engine(Engine *this)

{
  Engine *pEVar1;
  Engine *pEVar2;
  Engine *pEVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR_InitStatics_1_00235928;
  *(undefined ***)(this + 4) = &PTR__EngineBase_1_00235a30;
  FUN_001eb408(*(int *)(this + 0x8c) + -0xc,auStack_14);
  *(undefined ***)(this + 0x74) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x74));
  pEVar1 = this + 0x78;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pEVar2 = *(Engine **)pEVar1;
  if (*(Engine **)pEVar1 != pEVar1) {
    while( true ) {
      pEVar3 = *(Engine **)pEVar2;
      operator_delete(pEVar2);
      if (pEVar3 == pEVar1) break;
      pEVar2 = pEVar3;
    }
  }
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x34));
  operator_delete(this);
  return this;
}



/* 0x000c0cd4 sys::Engine::~Engine */

/* non-virtual thunk to sys::Engine::~Engine() */

void __thiscall sys::Engine::~Engine(Engine *this)

{
  ~Engine(this + -4);
  return;
}



/* 0x000c0cdc sys::GameObject::~GameObject */

/* sys::GameObject::~GameObject() */

GameObject * __thiscall sys::GameObject::~GameObject(GameObject *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  *(undefined ***)this = &PTR__GameObject_1_00235be8;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
    *(undefined4 *)(this + 8) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x000c0d38 sys::GameObject::~GameObject */

/* sys::GameObject::~GameObject() */

GameObject * __thiscall sys::GameObject::~GameObject(GameObject *this)

{
  ~GameObject(this);
  operator_delete(this);
  return this;
}



/* 0x000c0d4c sys::GameObject::GameObject */

/* sys::GameObject::GameObject() */

void __thiscall sys::GameObject::GameObject(GameObject *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__GameObject_1_00235be8;
  return;
}



/* 0x000c0d64 sys::GameObject::SetGfxObject */

/* sys::GameObject::SetGfxObject(sys::Ref<sys::gfx::Gfx>) */

void __thiscall sys::GameObject::SetGfxObject(GameObject *this,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
    *(undefined4 *)(this + 8) = 0;
  }
  iVar1 = *param_2;
  *(int *)(this + 8) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* 0x000c14e0 sys::LoaderImage::~LoaderImage */

/* sys::LoaderImage::~LoaderImage() */

void __thiscall sys::LoaderImage::~LoaderImage(LoaderImage *this)

{
  *(undefined ***)this = &PTR__LoaderImage_1_00235c00;
  return;
}



/* 0x000c14f4 sys::LoaderImage::~LoaderImage */

/* sys::LoaderImage::~LoaderImage() */

LoaderImage * __thiscall sys::LoaderImage::~LoaderImage(LoaderImage *this)

{
  ~LoaderImage(this);
  operator_delete(this);
  return this;
}



/* 0x000c1508 sys::LoaderImage::LoaderImage */

/* sys::LoaderImage::LoaderImage() */

void __thiscall sys::LoaderImage::LoaderImage(LoaderImage *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__LoaderImage_1_00235c00;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}



/* 0x000c1538 sys::LoaderPNG::libpng_Malloc */

/* sys::LoaderPNG::libpng_Malloc(png_struct_def*, unsigned int) */

void sys::LoaderPNG::libpng_Malloc(png_struct_def *param_1,uint param_2)

{
  operator_new__(param_2);
  return;
}



/* 0x000c1540 sys::LoaderPNG::libpng_Read */

/* sys::LoaderPNG::libpng_Read(png_struct_def*, unsigned char*, unsigned int) */

void sys::LoaderPNG::libpng_Read(png_struct_def *param_1,uchar *param_2,uint param_3)

{
  File::Read(*(char **)(param_1 + 0x114),(uint)param_2,SUB41(param_3,0));
  return;
}



/* 0x000c154c sys::LoaderPNG::Close */

/* sys::LoaderPNG::Close() */

void __thiscall sys::LoaderPNG::Close(LoaderPNG *this)

{
  if (*(void **)(this + 4) == (void *)0x0) {
    return;
  }
  operator_delete__(*(void **)(this + 4));
  return;
}



/* 0x000c1558 sys::LoaderPNG::~LoaderPNG */

/* sys::LoaderPNG::~LoaderPNG() */

LoaderPNG * __thiscall sys::LoaderPNG::~LoaderPNG(LoaderPNG *this)

{
  *(undefined ***)this = &PTR__LoaderPNG_1_00235c28;
  Close(this);
  LoaderImage::~LoaderImage((LoaderImage *)this);
  return this;
}



/* 0x000c1584 sys::LoaderPNG::~LoaderPNG */

/* sys::LoaderPNG::~LoaderPNG() */

LoaderPNG * __thiscall sys::LoaderPNG::~LoaderPNG(LoaderPNG *this)

{
  ~LoaderPNG(this);
  operator_delete(this);
  return this;
}



/* 0x000c1598 sys::LoaderPNG::libpng_Free */

/* sys::LoaderPNG::libpng_Free(png_struct_def*, void*) */

png_struct_def * sys::LoaderPNG::libpng_Free(png_struct_def *param_1,void *param_2)

{
  png_struct_def *extraout_r0;
  
  if (param_2 == (void *)0x0) {
    return param_1;
  }
  operator_delete__(param_2);
  return extraout_r0;
}



/* 0x000c15a4 sys::LoaderPNG::LoaderPNG */

/* sys::LoaderPNG::LoaderPNG() */

LoaderPNG * __thiscall sys::LoaderPNG::LoaderPNG(LoaderPNG *this)

{
  LoaderImage::LoaderImage((LoaderImage *)this);
  *(undefined ***)this = &PTR__LoaderPNG_1_00235c28;
  return this;
}



/* 0x000c1904 sys::LoaderPNG::Open */

/* sys::LoaderPNG::Open(char const*, bool) */

void sys::LoaderPNG::Open(char *param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *__s;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  __jmp_buf_tag *local_54;
  int local_50 [2];
  File aFStack_48 [44];
  undefined1 auStack_1c [8];
  int local_14;
  
  local_14 = __stack_chk_guard;
  (**(code **)(*(int *)param_1 + 0xc))();
  param_1[0x20] = '\b';
  param_1[0x21] = '\x19';
  param_1[0x22] = '\0';
  param_1[0x23] = '\0';
  File::File(aFStack_48,(char *)(uint)param_2,false);
  iVar1 = File::IsOpened(aFStack_48);
  if (iVar1 == 0) goto LAB_000d1abc;
  File::Read((char *)aFStack_48,(uint)auStack_1c,true);
  png_sig_cmp(auStack_1c,0,8);
  local_54 = (__jmp_buf_tag *)
             png_create_read_struct_2("1.2.24",0,0,0,0,libpng_Malloc + 1,libpng_Free + 1);
  local_50[0] = png_create_info_struct();
  if (local_50[0] == 0) {
    png_destroy_read_struct(&local_54,0,0);
  }
  iVar2 = setjmp(local_54);
  if (iVar2 != 0) {
    png_destroy_read_struct(&local_54,0,0);
  }
  png_set_read_fn(local_54,aFStack_48,libpng_Read + 1);
  png_set_sig_bytes(local_54,8);
  png_read_info(local_54,local_50[0]);
  iVar2 = png_get_color_type(local_54,local_50[0]);
  if (iVar2 == 3) {
    png_set_palette_to_rgb(local_54);
  }
  iVar2 = png_get_color_type(local_54,local_50[0]);
  if ((iVar2 == 0) || (iVar2 = png_get_color_type(local_54,local_50[0]), iVar2 == 4)) {
    png_set_gray_to_rgb(local_54);
  }
  png_set_filler(local_54,0xff,1);
  png_read_update_info(local_54,local_50[0]);
  uVar3 = png_get_image_width(local_54,local_50[0]);
  *(undefined4 *)(param_1 + 8) = uVar3;
  iVar2 = png_get_image_height(local_54,local_50[0]);
  *(int *)(param_1 + 0xc) = iVar2;
  uVar6 = iVar2 - 1U | iVar2 - 1U >> 1;
  param_1[0x18] = '\x04';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  uVar4 = *(int *)(param_1 + 8) - 1U | *(int *)(param_1 + 8) - 1U >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar4 = uVar4 | uVar4 >> 8;
  iVar5 = (uVar6 | uVar6 >> 0x10) + 1;
  *(int *)(param_1 + 0x14) = iVar5;
  iVar2 = (uVar4 | uVar4 >> 0x10) + 1;
  *(int *)(param_1 + 0x10) = iVar2;
  __s = operator_new__(iVar5 * iVar2 * 4);
  *(void **)(param_1 + 4) = __s;
  if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 8)) {
    uVar4 = *(uint *)(param_1 + 0x14);
    uVar6 = *(uint *)(param_1 + 0xc);
    if (uVar4 != uVar6) goto LAB_000d1a56;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x14);
LAB_000d1a56:
    memset(__s,0,uVar4 * *(int *)(param_1 + 0x10) * 4);
    uVar6 = *(uint *)(param_1 + 0xc);
  }
  uVar4 = DAT_0023c6ac - DAT_0023c6a8 >> 2;
  if (uVar4 < uVar6) {
    local_50[1] = 0;
    std::vector<unsigned_char*,std::allocator<unsigned_char*>>::_M_fill_insert
              ((vector<unsigned_char*,std::allocator<unsigned_char*>> *)&DAT_0023c6a8,DAT_0023c6ac,
               uVar6 - uVar4,local_50 + 1);
    uVar6 = *(uint *)(param_1 + 0xc);
  }
  iVar2 = DAT_0023c6a8;
  if (uVar6 != 0) {
    piVar7 = (int *)(DAT_0023c6a8 + -4);
    uVar4 = 0;
    do {
      iVar5 = uVar4 * *(int *)(param_1 + 0x10) * 4;
      uVar4 = uVar4 + 1;
      piVar7 = piVar7 + 1;
      *piVar7 = iVar5 + *(int *)(param_1 + 4);
    } while (uVar4 < *(uint *)(param_1 + 0xc));
  }
  png_set_rows(local_54,local_50[0],iVar2);
  png_read_image(local_54,iVar2);
  png_read_end(local_54,local_50[0]);
  png_destroy_read_struct(&local_54,local_50,0);
LAB_000d1abc:
  File::~File(aFStack_48);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}



/* 0x000c1b5c sys::LoaderPVR::Open */

/* sys::LoaderPVR::Open(char const*, bool) */

longlong sys::LoaderPVR::Open(char *param_1,bool param_2)

{
  return (ulonglong)param_2 << 0x20;
}



/* 0x000c1b60 sys::LoaderPVR::Close */

/* sys::LoaderPVR::Close() */

void __thiscall sys::LoaderPVR::Close(LoaderPVR *this)

{
  if (*(void **)(this + 4) == (void *)0x0) {
    return;
  }
  operator_delete__(*(void **)(this + 4));
  return;
}



/* 0x000c1b6c sys::LoaderPVR::~LoaderPVR */

/* sys::LoaderPVR::~LoaderPVR() */

LoaderPVR * __thiscall sys::LoaderPVR::~LoaderPVR(LoaderPVR *this)

{
  *(undefined ***)this = &PTR__LoaderPVR_1_00235c50;
  Close(this);
  LoaderImage::~LoaderImage((LoaderImage *)this);
  return this;
}



/* 0x000c1b98 sys::LoaderPVR::~LoaderPVR */

/* sys::LoaderPVR::~LoaderPVR() */

LoaderPVR * __thiscall sys::LoaderPVR::~LoaderPVR(LoaderPVR *this)

{
  ~LoaderPVR(this);
  operator_delete(this);
  return this;
}



/* 0x000c1bac sys::LoaderPVR::LoaderPVR */

/* sys::LoaderPVR::LoaderPVR() */

LoaderPVR * __thiscall sys::LoaderPVR::LoaderPVR(LoaderPVR *this)

{
  LoaderImage::LoaderImage((LoaderImage *)this);
  *(undefined ***)this = &PTR__LoaderPVR_1_00235c50;
  return this;
}



/* 0x000c1bc8 sys::RNG::~RNG */

/* sys::RNG::~RNG() */

RNG * __thiscall sys::RNG::~RNG(RNG *this)

{
  return this;
}



/* 0x000c22f8 sys::File::File */

/* sys::File::File() */

void __thiscall sys::File::File(File *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__File_1_00235c98;
  return;
}



/* 0x000c2310 sys::File::IsOpened */

/* sys::File::IsOpened() const */

bool __thiscall sys::File::IsOpened(File *this)

{
  if (*(int *)(this + 0xc) == 0) {
    return *(int *)(this + 8) != 0;
  }
  return true;
}



/* 0x000c2324 sys::File::Close */

/* sys::File::Close() */

void __thiscall sys::File::Close(File *this)

{
  if (*(int *)(this + 0xc) != 0) {
    zip_fclose();
    *(undefined4 *)(this + 0xc) = 0;
  }
  if (*(FILE **)(this + 8) != (FILE *)0x0) {
    fclose(*(FILE **)(this + 8));
    *(undefined4 *)(this + 8) = 0;
  }
  return;
}



/* 0x000c2344 sys::File::~File */

/* sys::File::~File() */

File * __thiscall sys::File::~File(File *this)

{
  *(undefined ***)this = &PTR__File_1_00235c98;
  Close(this);
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x000c2384 sys::File::~File */

/* sys::File::~File() */

File * __thiscall sys::File::~File(File *this)

{
  ~File(this);
  operator_delete(this);
  return this;
}



/* 0x000c2398 sys::File::Open */

/* sys::File::Open(char const*, bool) */

void __thiscall sys::File::Open(File *this,char *param_1,bool param_2)

{
  int iVar1;
  FILE *pFVar2;
  bool bVar3;
  char acStack_11c [256];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  Close(this);
  if (*param_1 == '/') {
    if (param_2) {
      pFVar2 = fopen(param_1,"wb");
      *(FILE **)(this + 8) = pFVar2;
    }
    else {
      pFVar2 = fopen(param_1,"rb");
      *(FILE **)(this + 8) = pFVar2;
    }
    bVar3 = pFVar2 != (FILE *)0x0;
  }
  else {
    sprintf(acStack_11c,"assets/%s",param_1);
    iVar1 = zip_fopen(_apkFile,acStack_11c,0);
    *(int *)(this + 0xc) = iVar1;
    if (iVar1 == 0) {
      zip_strerror(_apkFile);
      bVar3 = false;
    }
    else {
      zip_stat_init(this + 0x10);
      iVar1 = zip_stat(_apkFile,acStack_11c,0,this + 0x10);
      if (iVar1 == 0) {
        bVar3 = true;
      }
      else {
        zip_strerror(_apkFile);
        Close(this);
        bVar3 = false;
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}



/* 0x000c245c sys::File::File */

/* sys::File::File(char const*, bool) */

File * __thiscall sys::File::File(File *this,char *param_1,bool param_2)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__File_1_00235c98;
  *(undefined4 *)(this + 0xc) = 0;
  Open(this,param_1,param_2);
  return this;
}



/* 0x000c2490 sys::File::Read */

/* sys::File::Read(char*, unsigned int, bool) */

bool sys::File::Read(char *param_1,uint param_2,bool param_3)

{
  uint uVar1;
  size_t sVar2;
  uint __n;
  
  __n = (uint)param_3;
  if (*(int *)(param_1 + 0xc) == 0) {
    sVar2 = fread((void *)param_2,1,__n,*(FILE **)(param_1 + 8));
    return __n == sVar2;
  }
  uVar1 = zip_fread();
  return __n == uVar1;
}



/* 0x000c24b8 sys::File::Write */

/* sys::File::Write(unsigned char const*, unsigned int) */

bool __thiscall sys::File::Write(File *this,uchar *param_1,uint param_2)

{
  size_t sVar1;
  
  if (*(int *)(this + 0xc) == 0) {
    sVar1 = fwrite(param_1,1,param_2,*(FILE **)(this + 8));
    return param_2 == sVar1;
  }
  return false;
}



/* 0x000c24d8 sys::File::FileSize */

/* sys::File::FileSize() const */

undefined4 __thiscall sys::File::FileSize(File *this)

{
  stat sStack_70;
  
  if (*(int *)(this + 0xc) == 0) {
    fstat((int)*(short *)(*(int *)(this + 8) + 0xe),&sStack_70);
    return sStack_70.st_blksize;
  }
  return *(undefined4 *)(this + 0x20);
}



/* 0x000c24fc sys::File::CreatePathFromFilename */

/* sys::File::CreatePathFromFilename(std::string const&, std::string const&, std::string const&,
   std::string const&) */

File * __thiscall
sys::File::CreatePathFromFilename
          (File *this,string *param_1,string *param_2,string *param_3,string *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined1 *local_38;
  int local_34;
  int local_30;
  undefined1 *local_2c [2];
  
  GetAndroidFilePath();
  local_38 = &DAT_00242a14;
  FUN_001ebba8(&local_38,*(int *)(*(int *)param_2 + -0xc) + 1);
  FUN_001ebd3c(&local_38,&DAT_00214794,1);
  FUN_001ebc28(&local_38,param_2);
  FUN_001ebff0(&local_34,&local_38);
  FUN_001ebc28(&local_34,param_3);
  FUN_001ebff0(&local_30,&local_34);
  FUN_001ebc28(&local_30,param_4);
  FUN_001ebc28(this,&local_30);
  if ((undefined4 *)(local_30 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_30 + -0xc));
    }
  }
  if ((undefined4 *)(local_34 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_34 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_34 + -0xc));
    }
  }
  if ((undefined4 *)(local_38 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_38 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_38 + -0xc);
    }
  }
  local_2c[0] = &DAT_00242a14;
  FUN_001ebba8(local_2c,*(int *)(*(int *)param_1 + -0xc) + 1);
  FUN_001ebd3c(local_2c,&DAT_00214794,1);
  FUN_001ebc28(local_2c,param_1);
  FUN_001ebc28(this,local_2c);
  if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_2c[0] + -0xc);
    }
  }
  createAndroidDirs(*(char **)this);
  return this;
}



/* 0x000c271c sys::File::GetSVGFilesAtPath */

/* sys::File::GetSVGFilesAtPath(std::string const&, std::string const&, std::string const&) */

void sys::File::GetSVGFilesAtPath(string *param_1,string *param_2,string *param_3)

{
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* 0x000c2728 sys::File::DeleteFileAtPath */

/* sys::File::DeleteFileAtPath(std::string const&, std::string const&, std::string const&,
   std::string const&) */

string * sys::File::DeleteFileAtPath
                   (string *param_1,string *param_2,string *param_3,string *param_4)

{
  return param_1;
}



/* 0x000c272c sys::File::unloadArchive */

/* sys::File::unloadArchive() */

void sys::File::unloadArchive(void)

{
  if (_apkFile != 0) {
    zip_close();
    _apkFile = 0;
  }
  return;
}



/* 0x000c2748 sys::File::loadArchive */

/* sys::File::loadArchive(char const*) */

bool sys::File::loadArchive(char *param_1)

{
  unloadArchive();
  _apkFile = zip_open(param_1,0,0);
  return _apkFile != 0;
}



/* 0x000c371c sys::res::AEDataType::~AEDataType */

/* sys::res::AEDataType::~AEDataType() */

void __thiscall sys::res::AEDataType::~AEDataType(AEDataType *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_00235d58;
  return;
}



/* 0x000c3758 sys::res::AEDataType::~AEDataType */

/* sys::res::AEDataType::~AEDataType() */

AEDataType * __thiscall sys::res::AEDataType::~AEDataType(AEDataType *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_00235d58;
  operator_delete(this);
  return this;
}



/* 0x000c3da4 sys::Ref<sys::res::AELayer>::DefRef */

/* sys::Ref<sys::res::AELayer>::DefRef() */

void __thiscall sys::Ref<sys::res::AELayer>::DefRef(Ref<sys::res::AELayer> *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000c3fd8 sys::Ref<sys::gfx::ResourceFont>::DefRef */

/* sys::Ref<sys::gfx::ResourceFont>::DefRef() */

void __thiscall sys::Ref<sys::gfx::ResourceFont>::DefRef(Ref<sys::gfx::ResourceFont> *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000c41f4 sys::Ref<sys::res::ResourceAEAnim>::DefRef */

/* sys::Ref<sys::res::ResourceAEAnim>::DefRef() */

void __thiscall sys::Ref<sys::res::ResourceAEAnim>::DefRef(Ref<sys::res::ResourceAEAnim> *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000c4218 sys::Ref<sys::gfx::AECompWrap>::DefRef */

/* sys::Ref<sys::gfx::AECompWrap>::DefRef() */

void __thiscall sys::Ref<sys::gfx::AECompWrap>::DefRef(Ref<sys::gfx::AECompWrap> *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000c469c sys::Ref<sys::res::AEComp>::DefRef */

/* sys::Ref<sys::res::AEComp>::DefRef() */

void __thiscall sys::Ref<sys::res::AEComp>::DefRef(Ref<sys::res::AEComp> *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000c48d4 sys::Ref<sys::gfx::AENested>::DefRef */

/* sys::Ref<sys::gfx::AENested>::DefRef() */

void __thiscall sys::Ref<sys::gfx::AENested>::DefRef(Ref<sys::gfx::AENested> *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000c853c sys::Ref<sys::res::ResourceImage>::DefRef */

/* sys::Ref<sys::res::ResourceImage>::DefRef() */

void __thiscall sys::Ref<sys::res::ResourceImage>::DefRef(Ref<sys::res::ResourceImage> *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000ce368 sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef */

/* sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef() */

void __thiscall
sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef(Ref<sys::gfx::ResourceSpriteFont> *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return;
}



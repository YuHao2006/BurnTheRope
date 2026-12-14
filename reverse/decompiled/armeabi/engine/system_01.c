/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000997f8 sys::TinyXmlHelper::WriteUInt */

/* sys::TinyXmlHelper::WriteUInt(TiXmlElement*, char const*, unsigned int) */

void sys::TinyXmlHelper::WriteUInt(TiXmlElement *param_1,char *param_2,uint param_3)

{
  char acStack_21c [512];
  undefined4 local_1c;
  
  local_1c = __stack_chk_guard;
  sprintf(acStack_21c,"%u");
                    /* WARNING: Subroutine does not return */
  TiXmlElement::SetAttribute(param_1,param_2,acStack_21c);
}



/* 0x000ab0b0 sys::RefObj::~RefObj */

/* sys::RefObj::~RefObj() */

void __thiscall sys::RefObj::~RefObj(RefObj *this)

{
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return;
}



/* 0x000ab0c8 sys::EngineBase::BuyLevelUnlock */

/* sys::EngineBase::BuyLevelUnlock(bool) */

bool sys::EngineBase::BuyLevelUnlock(bool param_1)

{
  return param_1;
}



/* 0x000ab0cc sys::EngineBase::CheckFlame */

/* sys::EngineBase::CheckFlame() const */

undefined4 sys::EngineBase::CheckFlame(void)

{
  return 0;
}



/* 0x000ab0d0 sys::EngineBase::BuyFlame */

/* sys::EngineBase::BuyFlame(bool) */

bool sys::EngineBase::BuyFlame(bool param_1)

{
  return param_1;
}



/* 0x000ab0d4 sys::EngineBase::CheckPack */

/* sys::EngineBase::CheckPack(int) const */

undefined4 sys::EngineBase::CheckPack(int param_1)

{
  return 0;
}



/* 0x000ab0d8 sys::EngineBase::BuyPack */

/* sys::EngineBase::BuyPack(bool) */

bool sys::EngineBase::BuyPack(bool param_1)

{
  return param_1;
}



/* 0x000ab0dc sys::EngineBase::BuyPack2 */

/* sys::EngineBase::BuyPack2(bool) */

bool sys::EngineBase::BuyPack2(bool param_1)

{
  return param_1;
}



/* 0x000ab0e0 sys::EngineBase::CheckBuyPOTD */

/* sys::EngineBase::CheckBuyPOTD() const */

undefined4 sys::EngineBase::CheckBuyPOTD(void)

{
  return 0;
}



/* 0x000ab0e4 sys::EngineBase::BuyPOTD */

/* sys::EngineBase::BuyPOTD(bool) */

bool sys::EngineBase::BuyPOTD(bool param_1)

{
  return param_1;
}



/* 0x000ab0e8 sys::EngineBase::CheckBuyAds */

/* sys::EngineBase::CheckBuyAds() const */

undefined4 sys::EngineBase::CheckBuyAds(void)

{
  return 0;
}



/* 0x000ab0ec sys::EngineBase::BuyAds */

/* sys::EngineBase::BuyAds(bool) */

bool sys::EngineBase::BuyAds(bool param_1)

{
  return param_1;
}



/* 0x000ab0f0 sys::EngineBase::UserTracking_Event */

/* sys::EngineBase::UserTracking_Event(std::string const&) */

string * sys::EngineBase::UserTracking_Event(string *param_1)

{
  return param_1;
}



/* 0x000ab0f4 sys::EngineBase::UserTracking_Event */

/* sys::EngineBase::UserTracking_Event(std::string const&, std::string const&, std::string const&)
    */

string * sys::EngineBase::UserTracking_Event(string *param_1,string *param_2,string *param_3)

{
  return param_1;
}



/* 0x000ab0f8 sys::EngineBase::UserTracking_Event */

/* sys::EngineBase::UserTracking_Event(std::string const&, std::string const&, std::string const&,
   std::string const&, std::string const&) */

string * sys::EngineBase::UserTracking_Event
                   (string *param_1,string *param_2,string *param_3,string *param_4,string *param_5)

{
  return param_1;
}



/* 0x000ab0fc sys::EngineBase::EnableScreenSaver */

/* sys::EngineBase::EnableScreenSaver(bool) */

bool sys::EngineBase::EnableScreenSaver(bool param_1)

{
  return param_1;
}



/* 0x000ab100 sys::EngineBase::ToggleFullscreen */

/* sys::EngineBase::ToggleFullscreen() */

undefined4 sys::EngineBase::ToggleFullscreen(void)

{
  return 0;
}



/* 0x000ab104 sys::EngineBase::Exit */

/* sys::EngineBase::Exit() */

void sys::EngineBase::Exit(void)

{
  return;
}



/* 0x000ab108 sys::EngineBase::checkInternetConnection */

/* sys::EngineBase::checkInternetConnection() */

undefined4 sys::EngineBase::checkInternetConnection(void)

{
  return 0;
}



/* 0x000ab10c sys::EngineAndroid::ShowMediaLibrary */

/* sys::EngineAndroid::ShowMediaLibrary() */

void sys::EngineAndroid::ShowMediaLibrary(void)

{
  return;
}



/* 0x000ab110 sys::EngineAndroid::SendEmail */

/* sys::EngineAndroid::SendEmail(std::string const&, std::string const&, std::string const&) */

string * sys::EngineAndroid::SendEmail(string *param_1,string *param_2,string *param_3)

{
  return param_1;
}



/* 0x000ab114 sys::EngineAndroid::ShowCursor */

/* sys::EngineAndroid::ShowCursor(bool) */

bool sys::EngineAndroid::ShowCursor(bool param_1)

{
  return param_1;
}



/* 0x000ab118 sys::EngineBase::Pause */

/* sys::EngineBase::Pause(bool) */

void __thiscall sys::EngineBase::Pause(EngineBase *this,bool param_1)

{
  this[0xb0] = (EngineBase)param_1;
  return;
}



/* 0x000ab120 sys::EngineAndroid::SetDefaultDir */

/* sys::EngineAndroid::SetDefaultDir() */

void sys::EngineAndroid::SetDefaultDir(void)

{
  return;
}



/* 0x000ab124 sys::EngineAndroid::FinalizeRender */

/* sys::EngineAndroid::FinalizeRender() */

void sys::EngineAndroid::FinalizeRender(void)

{
  return;
}



/* 0x000ab128 sys::EngineAndroid::InitVideo */

/* sys::EngineAndroid::InitVideo() */

undefined4 sys::EngineAndroid::InitVideo(void)

{
  return 1;
}



/* 0x000ab12c sys::EngineAndroid::ShutDown */

/* sys::EngineAndroid::ShutDown() */

void sys::EngineAndroid::ShutDown(void)

{
  return;
}



/* 0x000ab130 sys::EngineAndroid::ProcessSystemMesssages */

/* sys::EngineAndroid::ProcessSystemMesssages() */

void sys::EngineAndroid::ProcessSystemMesssages(void)

{
  return;
}



/* 0x000ab134 sys::EngineAndroid::ShowKeyboard */

/* sys::EngineAndroid::ShowKeyboard() */

void __thiscall sys::EngineAndroid::ShowKeyboard(EngineAndroid *this)

{
  this[0xb1] = (EngineAndroid)0x1;
  return;
}



/* 0x000ab13c sys::EngineAndroid::ShouldShowKeyboard */

/* sys::EngineAndroid::ShouldShowKeyboard() const */

EngineAndroid __thiscall sys::EngineAndroid::ShouldShowKeyboard(EngineAndroid *this)

{
  return this[0xb1];
}



/* 0x000ab144 sys::EngineAndroid::ShowAds */

/* sys::EngineAndroid::ShowAds(bool, bool) */

ulonglong sys::EngineAndroid::ShowAds(bool param_1,bool param_2)

{
  return (ulonglong)CONCAT14(param_2,(uint)param_1);
}



/* 0x000ab148 sys::EngineAndroid::ShowPapayaBanner */

/* sys::EngineAndroid::ShowPapayaBanner() */

void sys::EngineAndroid::ShowPapayaBanner(void)

{
  return;
}



/* 0x000ab14c sys::EngineAndroid::HidePapayaBanner */

/* sys::EngineAndroid::HidePapayaBanner() */

void sys::EngineAndroid::HidePapayaBanner(void)

{
  return;
}



/* 0x000ab150 sys::EngineAndroid::ShowPapaya */

/* sys::EngineAndroid::ShowPapaya() */

void sys::EngineAndroid::ShowPapaya(void)

{
  return;
}



/* 0x000ab154 sys::EngineAndroid::ShowPapayaAchievements */

/* sys::EngineAndroid::ShowPapayaAchievements() */

void sys::EngineAndroid::ShowPapayaAchievements(void)

{
  return;
}



/* 0x000ab158 sys::EngineAndroid::ShowPapayaLeaderboards */

/* sys::EngineAndroid::ShowPapayaLeaderboards() */

void sys::EngineAndroid::ShowPapayaLeaderboards(void)

{
  return;
}



/* 0x000ab15c sys::EngineAndroid::UnlockPapayaAchievement */

/* sys::EngineAndroid::UnlockPapayaAchievement(int) */

int sys::EngineAndroid::UnlockPapayaAchievement(int param_1)

{
  return param_1;
}



/* 0x000ab160 sys::EngineAndroid::SetPapayaScore */

/* sys::EngineAndroid::SetPapayaScore(float, std::string const&) */

float sys::EngineAndroid::SetPapayaScore(float param_1,string *param_2)

{
  return param_1;
}



/* 0x000ab164 sys::EngineAndroid::ShowPapayaNews */

/* sys::EngineAndroid::ShowPapayaNews(std::string const&, std::string const&) */

string * sys::EngineAndroid::ShowPapayaNews(string *param_1,string *param_2)

{
  return param_1;
}



/* 0x000ab168 sys::EngineAndroid::ShowPapayaRecommend */

/* sys::EngineAndroid::ShowPapayaRecommend() */

void sys::EngineAndroid::ShowPapayaRecommend(void)

{
  return;
}



/* 0x000ab16c sys::EngineAndroid::PostScoreToPapayaNewsFeed */

/* sys::EngineAndroid::PostScoreToPapayaNewsFeed() */

void sys::EngineAndroid::PostScoreToPapayaNewsFeed(void)

{
  return;
}



/* 0x000ab170 sys::EngineAndroid::SpendPapayas */

/* sys::EngineAndroid::SpendPapayas(std::string const&, std::string const&, int) */

string * sys::EngineAndroid::SpendPapayas(string *param_1,string *param_2,int param_3)

{
  return param_1;
}



/* 0x000ab174 sys::EngineAndroid::GetFullVersion */

/* sys::EngineAndroid::GetFullVersion() */

void sys::EngineAndroid::GetFullVersion(void)

{
  return;
}



/* 0x000ab178 sys::EngineAndroid::UserTracking_Event */

/* sys::EngineAndroid::UserTracking_Event(std::string const&) */

string * sys::EngineAndroid::UserTracking_Event(string *param_1)

{
  return param_1;
}



/* 0x000ab17c sys::EngineAndroid::UserTracking_Event */

/* sys::EngineAndroid::UserTracking_Event(std::string const&, std::string const&, std::string
   const&) */

string * sys::EngineAndroid::UserTracking_Event(string *param_1,string *param_2,string *param_3)

{
  return param_1;
}



/* 0x000ab180 sys::EngineAndroid::UserTracking_Event */

/* sys::EngineAndroid::UserTracking_Event(std::string const&, std::string const&, std::string
   const&, std::string const&, std::string const&) */

string * sys::EngineAndroid::UserTracking_Event
                   (string *param_1,string *param_2,string *param_3,string *param_4,string *param_5)

{
  return param_1;
}



/* 0x000ab24c sys::msg::MsgInitGfx::~MsgInitGfx */

/* sys::msg::MsgInitGfx::~MsgInitGfx() */

void __thiscall sys::msg::MsgInitGfx::~MsgInitGfx(MsgInitGfx *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab264 sys::msg::MsgPopupTextResult::~MsgPopupTextResult */

/* sys::msg::MsgPopupTextResult::~MsgPopupTextResult() */

void __thiscall sys::msg::MsgPopupTextResult::~MsgPopupTextResult(MsgPopupTextResult *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab27c sys::msg::MsgForeground::~MsgForeground */

/* sys::msg::MsgForeground::~MsgForeground() */

void __thiscall sys::msg::MsgForeground::~MsgForeground(MsgForeground *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab294 sys::msg::MsgKeyUp::~MsgKeyUp */

/* sys::msg::MsgKeyUp::~MsgKeyUp() */

void __thiscall sys::msg::MsgKeyUp::~MsgKeyUp(MsgKeyUp *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab2ac sys::msg::MsgKeyDown::~MsgKeyDown */

/* sys::msg::MsgKeyDown::~MsgKeyDown() */

void __thiscall sys::msg::MsgKeyDown::~MsgKeyDown(MsgKeyDown *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab2c4 sys::msg::MsgUpdate::~MsgUpdate */

/* sys::msg::MsgUpdate::~MsgUpdate() */

void __thiscall sys::msg::MsgUpdate::~MsgUpdate(MsgUpdate *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab448 sys::msg::MsgInitGfx::~MsgInitGfx */

/* sys::msg::MsgInitGfx::~MsgInitGfx() */

void __thiscall sys::msg::MsgInitGfx::~MsgInitGfx(MsgInitGfx *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab46c sys::msg::MsgPopupTextResult::~MsgPopupTextResult */

/* sys::msg::MsgPopupTextResult::~MsgPopupTextResult() */

void __thiscall sys::msg::MsgPopupTextResult::~MsgPopupTextResult(MsgPopupTextResult *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab490 sys::msg::MsgForeground::~MsgForeground */

/* sys::msg::MsgForeground::~MsgForeground() */

void __thiscall sys::msg::MsgForeground::~MsgForeground(MsgForeground *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab4b4 sys::msg::MsgKeyUp::~MsgKeyUp */

/* sys::msg::MsgKeyUp::~MsgKeyUp() */

void __thiscall sys::msg::MsgKeyUp::~MsgKeyUp(MsgKeyUp *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab4d8 sys::msg::MsgKeyDown::~MsgKeyDown */

/* sys::msg::MsgKeyDown::~MsgKeyDown() */

void __thiscall sys::msg::MsgKeyDown::~MsgKeyDown(MsgKeyDown *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab4fc sys::msg::MsgUpdate::~MsgUpdate */

/* sys::msg::MsgUpdate::~MsgUpdate() */

void __thiscall sys::msg::MsgUpdate::~MsgUpdate(MsgUpdate *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab520 sys::RefObj::~RefObj */

/* sys::RefObj::~RefObj() */

void __thiscall sys::RefObj::~RefObj(RefObj *this)

{
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab68c sys::EngineBase::setViewPort */

/* sys::EngineBase::setViewPort(int, int, int, int) */

void __thiscall
sys::EngineBase::setViewPort(EngineBase *this,int param_1,int param_2,int param_3,int param_4)

{
  *(int *)(this + 0x9c) = param_1;
  *(int *)(this + 0xa0) = param_2;
  *(int *)(this + 0x94) = param_3;
  *(int *)(this + 0x98) = param_4;
  glViewport(param_1,param_2,param_3,param_4,param_3);
  return;
}



/* 0x000ab6b0 sys::EngineBase::GetMacAddress */

/* sys::EngineBase::GetMacAddress() const */

void __thiscall sys::EngineBase::GetMacAddress(EngineBase *this)

{
  int iVar1;
  undefined1 auStack_38 [4];
  char acStack_34 [32];
  undefined4 local_14;
  
  local_14 = __stack_chk_guard;
  iVar1 = MACAddress(acStack_34,"en0");
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(this,"00:00:00:00:00:00",auStack_38);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(this,acStack_34,auStack_38);
}



/* 0x000ab708 sys::EngineAndroid::GotoWebSite */

/* sys::EngineAndroid::GotoWebSite(std::string const&) */

void __thiscall sys::EngineAndroid::GotoWebSite(EngineAndroid *this,string *param_1)

{
  launchAndroidWebPage(*(char **)param_1);
  return;
}



/* 0x000ab714 sys::EngineAndroid::GetTickTime */

/* sys::EngineAndroid::GetTickTime() */

int sys::EngineAndroid::GetTickTime(void)

{
  int iVar1;
  timespec local_18;
  
  clock_gettime(1,&local_18);
  iVar1 = __divsi3(local_18.tv_nsec,&DAT_000f4240);
  return local_18.tv_sec * 1000 + iVar1;
}



/* 0x000ab740 sys::EngineAndroid::GetDeviceId */

/* sys::EngineAndroid::GetDeviceId() const */

EngineAndroid * __thiscall sys::EngineAndroid::GetDeviceId(EngineAndroid *this)

{
  getAndroidUUID();
  return this;
}



/* 0x000ab7b8 sys::EngineAndroid::PopupText */

/* sys::EngineAndroid::PopupText(std::string const&, bool, std::string const&, std::string const&)
    */

string * sys::EngineAndroid::PopupText(string *param_1,bool param_2,string *param_3,string *param_4)

{
  int iVar1;
  undefined **local_1c;
  undefined4 local_18;
  undefined1 local_14;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if (param_3 != (string *)0x0) {
    local_18 = 0;
    local_1c = &PTR__MsgPopupTextResult_1_0023e888;
    local_14 = 1;
    checkAndroidCurrentThread();
    param_1 = (string *)
              MsgReceiver::SendGeneric
                        ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_1c,
                         Msg<sys::msg::MsgPopupTextResult>::myid);
  }
  return param_1;
}



/* 0x000ab89c sys::EngineAndroid::ShowKeyboardResult */

/* sys::EngineAndroid::ShowKeyboardResult(std::string const&) */

void sys::EngineAndroid::ShowKeyboardResult(string *param_1)

{
  undefined1 *local_18 [2];
  
  param_1[0xb1] = (string)0x0;
  local_18[0] = &DAT_0024ba2c;
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(local_18);
}



/* 0x000ab988 sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult */

/* sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult() */

MsgUIKeyboardResult * __thiscall
sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult(MsgUIKeyboardResult *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgUIKeyboardResult_1_0023e808;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000ab9e0 sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult */

/* sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult() */

void __thiscall sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult(MsgUIKeyboardResult *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgUIKeyboardResult_1_0023e808;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000aba40 sys::KillEngine */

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
                    /* WARNING: Subroutine does not return */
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



/* 0x000abb60 sys::EngineBase::KeyPressed */

/* sys::EngineBase::KeyPressed(sys::Input::Key::Keys) */

void __thiscall sys::EngineBase::KeyPressed(EngineBase *this,undefined4 param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_1c = &PTR__MsgKeyDown_1_0023e788;
  local_14 = param_2;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x30),(MsgBase *)&local_1c,Msg<sys::msg::MsgKeyDown>::myid);
  return;
}



/* 0x000abb9c sys::EngineBase::KeyReleased */

/* sys::EngineBase::KeyReleased(sys::Input::Key::Keys) */

void __thiscall sys::EngineBase::KeyReleased(EngineBase *this,undefined4 param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_1c = &PTR__MsgKeyUp_1_0023e7c8;
  local_14 = param_2;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x30),(MsgBase *)&local_1c,Msg<sys::msg::MsgKeyUp>::myid);
  return;
}



/* 0x000abbd8 sys::EngineBase::LoadStartupFile */

/* sys::EngineBase::LoadStartupFile(char const*) */

undefined4 sys::EngineBase::LoadStartupFile(char *param_1)

{
  FUN_001ee974(param_1 + 0x88,"Burn The Rope",0xd);
  return 1;
}



/* 0x000abbf0 sys::EngineBase::EngineBase */

/* sys::EngineBase::EngineBase() */

EngineBase * __thiscall sys::EngineBase::EngineBase(EngineBase *this)

{
  *(undefined ***)this = &PTR__EngineBase_1_0023ea28;
  *(undefined4 *)(this + 0x2c) = 0x3f800000;
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x30));
  *(EngineBase **)(this + 0x74) = this + 0x74;
  *(undefined ***)(this + 0x70) = &PTR__MsgListener_1_0023e2e8;
  *(EngineBase **)(this + 0x78) = this + 0x74;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0x7c] = (EngineBase)0x1;
  *(undefined1 **)(this + 0x88) = &DAT_0024ba2c;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  this[0xb0] = (EngineBase)0x0;
  this[0x24] = (EngineBase)0x0;
  *(undefined4 *)(this + 0x28) = 0x3f800000;
  return this;
}



/* 0x000abc6c sys::EngineBase::ComputeMainViewportValues */

/* sys::EngineBase::ComputeMainViewportValues() */

void __thiscall sys::EngineBase::ComputeMainViewportValues(EngineBase *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar1 = __floatsisf(*(undefined4 *)(this + 0xc));
  uVar2 = __floatsisf(*(undefined4 *)(this + 0x10));
  uVar3 = __floatsisf(*(undefined4 *)(this + 0x8c));
  uVar4 = __floatsisf(*(undefined4 *)(this + 0x90));
  uVar5 = __divsf3(uVar2,uVar4);
  uVar6 = __divsf3(uVar1,uVar3);
  iVar7 = __aeabi_fcmple(uVar5,uVar6);
  if (iVar7 == 0) {
    uVar5 = uVar6;
  }
  uVar3 = __mulsf3(uVar5,uVar3);
  uVar5 = __mulsf3(uVar5,uVar4);
  uVar1 = __subsf3(uVar1,uVar3);
  uVar1 = __mulsf3(uVar1,0x3f000000);
  *(undefined4 *)(this + 0x14) = uVar1;
  uVar1 = __subsf3(uVar2,uVar5);
  uVar1 = __mulsf3(uVar1,0x3f000000);
  *(undefined4 *)(this + 0x1c) = uVar3;
  *(undefined4 *)(this + 0x20) = uVar5;
  *(undefined4 *)(this + 0x18) = uVar1;
  return;
}



/* 0x000abd04 sys::EngineBase::ConvertPointScreen2ViewportX */

/* sys::EngineBase::ConvertPointScreen2ViewportX(float) */

void sys::EngineBase::ConvertPointScreen2ViewportX(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r1;
  
  uVar1 = __subsf3(in_r1,*(undefined4 *)((int)param_1 + 0x14));
  uVar1 = __divsf3(uVar1,*(undefined4 *)((int)param_1 + 0x1c));
  uVar2 = __floatsisf(*(undefined4 *)((int)param_1 + 0x8c));
  __mulsf3(uVar1,uVar2);
  return;
}



/* 0x000abd2c sys::EngineBase::ConvertPointScreen2ViewportY */

/* sys::EngineBase::ConvertPointScreen2ViewportY(float) */

void sys::EngineBase::ConvertPointScreen2ViewportY(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r1;
  
  uVar1 = __subsf3(in_r1,*(undefined4 *)((int)param_1 + 0x18));
  uVar1 = __divsf3(uVar1,*(undefined4 *)((int)param_1 + 0x20));
  uVar2 = __floatsisf(*(undefined4 *)((int)param_1 + 0x90));
  __mulsf3(uVar1,uVar2);
  return;
}



/* 0x000abd54 sys::EngineBase::ClearTickTime */

/* sys::EngineBase::ClearTickTime() */

void __thiscall sys::EngineBase::ClearTickTime(EngineBase *this)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0xb8))();
  *(undefined4 *)(this + 0x84) = uVar1;
  return;
}



/* 0x000abd68 sys::EngineBase::Tick */

/* sys::EngineBase::Tick() */

void __thiscall sys::EngineBase::Tick(EngineBase *this)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined **local_24;
  uint local_20;
  float local_1c;
  
  uVar1 = (**(code **)(*(int *)this + 0xb8))();
  local_20 = (uint)(byte)this[0xb0];
  if ((local_20 == 0) && (*(uint *)(this + 0x84) <= uVar1)) {
    iVar4 = uVar1 - *(uint *)(this + 0x84);
    *(uint *)(this + 0x84) = uVar1;
    if (iVar4 != 0) {
      uVar2 = __floatunsisf(iVar4);
      fVar3 = (float)__mulsf3(uVar2,0x3a83126f);
      local_24 = &PTR__MsgUpdate_1_0023e710;
      local_1c = fVar3;
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(this + 0x30),(MsgBase *)&local_24,Msg<sys::msg::MsgUpdate>::myid);
      HGE::HGEParticleManager::tick
                (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,fVar3);
      MsgReceiver::SendAllQueued();
    }
  }
  else {
    *(uint *)(this + 0x84) = uVar1;
  }
  return;
}



/* 0x000abdec sys::EngineBase::ApplyOrtho */

/* sys::EngineBase::ApplyOrtho(float, float, float, float, float, float) */

void __thiscall
sys::EngineBase::ApplyOrtho
          (EngineBase *this,float param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6)

{
  glOrthof(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* 0x000abe08 sys::EngineBase::RenderScreen */

/* sys::EngineBase::RenderScreen() */

void __thiscall sys::EngineBase::RenderScreen(EngineBase *this)

{
  glDepthMask(1);
  glClear(0x4100);
  gfx::GfxManager::Render(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance);
  (**(code **)(*(int *)this + 0xc0))(this);
  return;
}



/* 0x000abe38 sys::EngineBase::Run */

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



/* 0x000abe6c sys::EngineBase::SetDisplayScale */

/* sys::EngineBase::SetDisplayScale(float) */

void __thiscall sys::EngineBase::SetDisplayScale(EngineBase *this,float param_1)

{
  *(float *)(this + 0x2c) = param_1;
  return;
}



/* 0x000abe70 sys::EngineBase::GetPlatform */

/* sys::EngineBase::GetPlatform() const */

undefined4 __thiscall sys::EngineBase::GetPlatform(EngineBase *this)

{
  return *(undefined4 *)(this + 0xa4);
}



/* 0x000abe78 sys::EngineBase::SetPlatform */

/* sys::EngineBase::SetPlatform(sys::Platform::Platform) */

void __thiscall sys::EngineBase::SetPlatform(EngineBase *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0xa4) = param_2;
  return;
}



/* 0x000abe80 sys::EngineBase::AutoHighRes */

/* sys::EngineBase::AutoHighRes() const */

EngineBase __thiscall sys::EngineBase::AutoHighRes(EngineBase *this)

{
  return this[0x24];
}



/* 0x000abe88 sys::EngineBase::AutoHighResScale */

/* sys::EngineBase::AutoHighResScale() const */

undefined4 __thiscall sys::EngineBase::AutoHighResScale(EngineBase *this)

{
  return *(undefined4 *)(this + 0x28);
}



/* 0x000abe8c sys::EngineBase::SetupOpenGl */

/* sys::EngineBase::SetupOpenGl(int, int) */

void __thiscall sys::EngineBase::SetupOpenGl(EngineBase *this,int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  
  glShadeModel(0x1d00);
  glCullFace(0x405);
  glFrontFace(0x901);
  glEnable(0xb44);
  glDisable(0xb50);
  glEnableClientState(0x8074);
  glEnableClientState(0x8078);
  glEnableClientState(0x8076);
  glClearColor(0,0,0,0);
  uVar1 = __floatsisf(param_1);
  uVar2 = AutoHighResScale(this);
  uVar3 = __floatsisf(param_2);
  uVar4 = AutoHighResScale(this);
  __mulsf3(uVar2,uVar1);
  uVar2 = __fixsfsi();
  __mulsf3(uVar4,uVar3);
  uVar4 = __fixsfsi();
  glViewport(0,0,uVar2,uVar4);
  glMatrixMode(0x1701);
  glLoadIdentity();
  uVar2 = AutoHighResScale(this);
  fVar5 = (float)__mulsf3(uVar2,uVar1);
  uVar1 = AutoHighResScale(this);
  fVar6 = (float)__mulsf3(uVar1,uVar3);
  ApplyOrtho(this,0.0,fVar5,fVar6,0.0,0.0,-1024.0);
  glMatrixMode(0x1700);
  glLoadIdentity();
  gfx::GfxBatchRenderer::TransparentSorter::init
            ((TransparentSorter *)
             (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc));
  return;
}



/* 0x000abfa4 sys::EngineBase::Init */

/* sys::EngineBase::Init(char const*) */

int sys::EngineBase::Init(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  
  LoadStartupFile(param_1);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 8);
  iVar1 = GetPlatform((EngineBase *)param_1);
  if (iVar1 == 1) {
    if (((SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      GlobalScale::GlobalScale
                ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
    }
    GlobalScale::SetGlobalScale
              ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,2.4,2.4);
    if ((-1 < (int)(SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance << 0x1f)) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      GlobalScale::GlobalScale
                ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
LAB_000bc0c8:
      __cxa_guard_release(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
    }
  }
  else {
    iVar1 = GetPlatform((EngineBase *)param_1);
    if (iVar1 != 4) goto LAB_000bbfe6;
    if ((-1 < (int)(SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance << 0x1f)) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      GlobalScale::GlobalScale
                ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
    }
    GlobalScale::SetGlobalScale
              ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,3.2,3.2);
    if ((-1 < (int)(SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance << 0x1f)) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      GlobalScale::GlobalScale
                ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      goto LAB_000bc0c8;
    }
  }
  GlobalScale::SetGlobalScaleTex
            ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,2,2);
LAB_000bbfe6:
  if ((-1 < (int)(SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    GlobalScale::GlobalScale
              ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
  }
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uVar2 = __floatsisf(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90));
  fVar3 = (float)__mulsf3(uVar2,0x3b4ccccd);
  uVar2 = __floatsisf(*(undefined4 *)(iVar1 + 0x94));
  fVar4 = (float)__mulsf3(uVar2,0x3b088889);
  GlobalScale::SetGlobalUIScale
            ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,fVar3,fVar4);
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



/* 0x000ac14c sys::EngineBase::InitEngine */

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



/* 0x000ac180 sys::EngineAndroid::EngineAndroid */

/* sys::EngineAndroid::EngineAndroid() */

EngineAndroid * __thiscall sys::EngineAndroid::EngineAndroid(EngineAndroid *this)

{
  EngineBase::EngineBase((EngineBase *)this);
  *(undefined ***)this = &PTR__EngineAndroid_1_0023eaf8;
  this[0xb1] = (EngineAndroid)0x0;
  *(undefined4 *)(this + 0xb4) = 0;
  return this;
}



/* 0x000ac1ac sys::EngineAndroid::Resume */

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
  pMVar1 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_20 = &PTR__MsgInitGfx_1_0023e8c8;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(pMVar1,(MsgBase *)&local_20,Msg<sys::msg::MsgInitGfx>::myid);
  local_1c = 0;
  pMVar1 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_20 = &PTR__MsgForeground_1_0023e848;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(pMVar1,(MsgBase *)&local_20,Msg<sys::msg::MsgForeground>::myid);
  return;
}



/* 0x000ac254 sys::EngineAndroid::ResumePartial */

/* sys::EngineAndroid::ResumePartial(bool) */

undefined4 __thiscall sys::EngineAndroid::ResumePartial(EngineAndroid *this,bool param_1)

{
  undefined4 uVar1;
  int iVar2;
  MsgReceiver *this_00;
  undefined **local_20;
  undefined4 local_1c;
  
  if (param_1) {
    iVar2 = res::ResourceManager::ReAquire
                      (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance,
                       *(int *)(this + 0xb4),3);
    if (iVar2 == 3) {
      uVar1 = 1;
      *(int *)(this + 0xb4) = *(int *)(this + 0xb4) + 3;
    }
    else {
      *(undefined4 *)(this + 0xb4) = 0;
      gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight
                ((TransparentSorter *)
                 (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc));
      local_1c = 0;
      this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      local_20 = &PTR__MsgInitGfx_1_0023e8c8;
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_20,Msg<sys::msg::MsgInitGfx>::myid);
      EngineBase::SetupOpenGl((EngineBase *)this,*(int *)(this + 0x8c),*(int *)(this + 0x90));
      uVar1 = 0;
    }
  }
  else {
    *(undefined4 *)(this + 0xb4) = 0;
    uVar1 = 1;
  }
  return uVar1;
}



/* 0x000ac384 sys::InitEngine */

/* sys::InitEngine(int, char**, sys::Platform::Platform, int, int, float) */

void sys::InitEngine(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0xc4);
}



/* 0x000ac578 sys::InitEngine */

/* sys::InitEngine(int, char**, sys::Platform::Platform, int, int, bool) */

void sys::InitEngine(void)

{
  char in_stack_00000004;
  
  if (in_stack_00000004 == '\0') {
    InitEngine();
  }
  else {
    InitEngine();
    *(undefined1 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x28) = 1;
  }
  return;
}



/* 0x000ac6cc sys::res::ResourceManager::~ResourceManager */

/* sys::res::ResourceManager::~ResourceManager() */

void __thiscall sys::res::ResourceManager::~ResourceManager(ResourceManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_1_0023e740;
  std::
  _Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
  ::_M_erase((_Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
              *)(this + 4),*(_Rb_tree_node **)(this + 0xc));
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ac6f4 sys::res::ResourceManager::~ResourceManager */

/* sys::res::ResourceManager::~ResourceManager() */

ResourceManager * __thiscall sys::res::ResourceManager::~ResourceManager(ResourceManager *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR_InitStatics_1_0023e740;
  pvVar1 = *(void **)(this + 0xc);
  if (pvVar1 != (void *)0x0) {
    std::
    _Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
    ::_M_erase((_Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
                *)(this + 4),*(_Rb_tree_node **)((int)pvVar1 + 0xc));
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar1);
  }
  return this;
}



/* 0x000c4a7c sys::EngineBase::~EngineBase */

/* sys::EngineBase::~EngineBase() */

void __thiscall sys::EngineBase::~EngineBase(EngineBase *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__EngineBase_1_0023ea28;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x88) + -0xc,auStack_14);
}



/* 0x000c4b10 sys::EngineAndroid::~EngineAndroid */

/* sys::EngineAndroid::~EngineAndroid() */

void __thiscall sys::EngineAndroid::~EngineAndroid(EngineAndroid *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__EngineBase_1_0023ea28;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x88) + -0xc,auStack_14);
}



/* 0x000c4ba4 sys::Engine::~Engine */

/* sys::Engine::~Engine() */

void __thiscall sys::Engine::~Engine(Engine *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR_InitStatics_1_0023e920;
  *(undefined ***)(this + 4) = &PTR__EngineBase_1_0023ea28;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x8c) + -0xc,auStack_14);
}



/* 0x000c4c48 sys::Engine::~Engine */

/* non-virtual thunk to sys::Engine::~Engine() */

void __thiscall sys::Engine::~Engine(Engine *this)

{
  ~Engine(this + -4);
  return;
}



/* 0x000c4c5c sys::EngineBase::~EngineBase */

/* sys::EngineBase::~EngineBase() */

void __thiscall sys::EngineBase::~EngineBase(EngineBase *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__EngineBase_1_0023ea28;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x88) + -0xc,auStack_14);
}



/* 0x000c4cf8 sys::EngineAndroid::~EngineAndroid */

/* sys::EngineAndroid::~EngineAndroid() */

void __thiscall sys::EngineAndroid::~EngineAndroid(EngineAndroid *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__EngineBase_1_0023ea28;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x88) + -0xc,auStack_14);
}



/* 0x000c4d94 sys::Engine::~Engine */

/* sys::Engine::~Engine() */

void __thiscall sys::Engine::~Engine(Engine *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR_InitStatics_1_0023e920;
  *(undefined ***)(this + 4) = &PTR__EngineBase_1_0023ea28;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x8c) + -0xc,auStack_14);
}



/* 0x000c4e40 sys::Engine::~Engine */

/* non-virtual thunk to sys::Engine::~Engine() */

void __thiscall sys::Engine::~Engine(Engine *this)

{
  ~Engine(this + -4);
  return;
}



/* 0x000c4e54 sys::GameObject::~GameObject */

/* sys::GameObject::~GameObject() */

GameObject * __thiscall sys::GameObject::~GameObject(GameObject *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  *(undefined ***)this = &PTR__GameObject_1_0023ebe0;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
    *(undefined4 *)(this + 8) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return this;
}



/* 0x000c4eb4 sys::GameObject::~GameObject */

/* sys::GameObject::~GameObject() */

void __thiscall sys::GameObject::~GameObject(GameObject *this)

{
  ~GameObject(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c4ec8 sys::GameObject::GameObject */

/* sys::GameObject::GameObject() */

void __thiscall sys::GameObject::GameObject(GameObject *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__GameObject_1_0023ebe0;
  return;
}



/* 0x000c4ee4 sys::GameObject::SetGfxObject */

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



/* 0x000c5540 sys::LoaderImage::~LoaderImage */

/* sys::LoaderImage::~LoaderImage() */

void __thiscall sys::LoaderImage::~LoaderImage(LoaderImage *this)

{
  *(undefined ***)this = &PTR__LoaderImage_1_0023ebf8;
  return;
}



/* 0x000c5558 sys::LoaderImage::~LoaderImage */

/* sys::LoaderImage::~LoaderImage() */

void __thiscall sys::LoaderImage::~LoaderImage(LoaderImage *this)

{
  ~LoaderImage(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c556c sys::LoaderImage::LoaderImage */

/* sys::LoaderImage::LoaderImage() */

void __thiscall sys::LoaderImage::LoaderImage(LoaderImage *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__LoaderImage_1_0023ebf8;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}



/* 0x000c55a8 sys::LoaderPNG::libpng_Malloc */

/* sys::LoaderPNG::libpng_Malloc(png_struct_def*, unsigned int) */

void sys::LoaderPNG::libpng_Malloc(png_struct_def *param_1,uint param_2)

{
  operator_new__(param_2);
  return;
}



/* 0x000c55b4 sys::LoaderPNG::libpng_Read */

/* sys::LoaderPNG::libpng_Read(png_struct_def*, unsigned char*, unsigned int) */

void sys::LoaderPNG::libpng_Read(png_struct_def *param_1,uchar *param_2,uint param_3)

{
  File::Read(*(char **)(param_1 + 0x114),(uint)param_2,SUB41(param_3,0));
  return;
}



/* 0x000c55c4 sys::LoaderPNG::Close */

/* sys::LoaderPNG::Close() */

void __thiscall sys::LoaderPNG::Close(LoaderPNG *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return;
}



/* 0x000c55d4 sys::LoaderPNG::~LoaderPNG */

/* sys::LoaderPNG::~LoaderPNG() */

LoaderPNG * __thiscall sys::LoaderPNG::~LoaderPNG(LoaderPNG *this)

{
  *(undefined ***)this = &PTR__LoaderPNG_1_0023ec20;
  Close(this);
  LoaderImage::~LoaderImage((LoaderImage *)this);
  return this;
}



/* 0x000c5608 sys::LoaderPNG::~LoaderPNG */

/* sys::LoaderPNG::~LoaderPNG() */

void __thiscall sys::LoaderPNG::~LoaderPNG(LoaderPNG *this)

{
  ~LoaderPNG(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c561c sys::LoaderPNG::libpng_Free */

/* sys::LoaderPNG::libpng_Free(png_struct_def*, void*) */

void sys::LoaderPNG::libpng_Free(png_struct_def *param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    operator_delete__(param_2);
  }
  return;
}



/* 0x000c562c sys::LoaderPNG::LoaderPNG */

/* sys::LoaderPNG::LoaderPNG() */

LoaderPNG * __thiscall sys::LoaderPNG::LoaderPNG(LoaderPNG *this)

{
  LoaderImage::LoaderImage((LoaderImage *)this);
  *(undefined ***)this = &PTR__LoaderPNG_1_0023ec20;
  return this;
}



/* 0x000c5924 sys::LoaderPNG::Open */

/* sys::LoaderPNG::Open(char const*, bool) */

void sys::LoaderPNG::Open(char *param_1,bool param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *__s;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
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
  iVar2 = File::IsOpened(aFStack_48);
  if (iVar2 == 0) goto LAB_000d5ada;
  File::Read((char *)aFStack_48,(uint)auStack_1c,true);
  png_sig_cmp(auStack_1c,0,8);
  local_54 = (__jmp_buf_tag *)
             png_create_read_struct_2("1.2.24",0,0,0,0,libpng_Malloc + 1,libpng_Free + 1);
  local_50[0] = png_create_info_struct();
  if (local_50[0] == 0) {
    png_destroy_read_struct(&local_54,0,0);
  }
  iVar3 = setjmp(local_54);
  if (iVar3 != 0) {
    png_destroy_read_struct(&local_54,0,0);
  }
  png_set_read_fn(local_54,aFStack_48,libpng_Read + 1);
  png_set_sig_bytes(local_54,8);
  png_read_info(local_54,local_50[0]);
  iVar3 = png_get_color_type(local_54,local_50[0]);
  if (iVar3 == 3) {
    png_set_palette_to_rgb(local_54);
  }
  iVar3 = png_get_color_type(local_54,local_50[0]);
  if ((iVar3 == 0) || (iVar3 = png_get_color_type(local_54,local_50[0]), iVar3 == 4)) {
    png_set_gray_to_rgb(local_54);
  }
  png_set_filler(local_54,0xff,1);
  png_read_update_info(local_54,local_50[0]);
  uVar4 = png_get_image_width(local_54,local_50[0]);
  *(undefined4 *)(param_1 + 8) = uVar4;
  iVar3 = png_get_image_height(local_54,local_50[0]);
  *(int *)(param_1 + 0xc) = iVar3;
  param_1[0x18] = '\x04';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  uVar6 = *(int *)(param_1 + 8) - 1U >> 1 | *(int *)(param_1 + 8) - 1U;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  iVar7 = (uVar6 | uVar6 >> 0x10) + 1;
  *(int *)(param_1 + 0x10) = iVar7;
  uVar6 = iVar3 - 1U >> 1 | iVar3 - 1U;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  iVar3 = (uVar6 | uVar6 >> 0x10) + 1;
  *(int *)(param_1 + 0x14) = iVar3;
  __s = operator_new__(iVar7 * 4 * iVar3);
  *(void **)(param_1 + 4) = __s;
  if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 8)) {
    uVar6 = *(uint *)(param_1 + 0x14);
    uVar8 = *(uint *)(param_1 + 0xc);
    if (uVar6 != uVar8) goto LAB_000d5a76;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x14);
LAB_000d5a76:
    memset(__s,0,*(int *)(param_1 + 0x10) * 4 * uVar6);
    uVar8 = *(uint *)(param_1 + 0xc);
  }
  uVar6 = DAT_002456ac - (int)DAT_002456a8 >> 2;
  if (uVar6 < uVar8) {
    local_50[1] = 0;
    std::vector<unsigned_char*,std::allocator<unsigned_char*>>::_M_fill_insert
              ((vector<unsigned_char*,std::allocator<unsigned_char*>> *)&DAT_002456a8,DAT_002456ac,
               uVar8 - uVar6,local_50 + 1);
    uVar8 = *(uint *)(param_1 + 0xc);
  }
  piVar1 = DAT_002456a8;
  uVar6 = 0;
  piVar5 = DAT_002456a8;
  if (uVar8 != 0) {
    do {
      iVar3 = uVar6 * *(int *)(param_1 + 0x10) * 4;
      uVar6 = uVar6 + 1;
      *piVar5 = *(int *)(param_1 + 4) + iVar3;
      piVar5 = piVar5 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xc));
  }
  png_set_rows(local_54,local_50[0],piVar1);
  png_read_image(local_54,piVar1);
  png_read_end(local_54,local_50[0]);
  png_destroy_read_struct(&local_54,local_50,0);
LAB_000d5ada:
  File::~File(aFStack_48);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



/* 0x000c5b78 sys::LoaderPVR::Open */

/* sys::LoaderPVR::Open(char const*, bool) */

longlong sys::LoaderPVR::Open(char *param_1,bool param_2)

{
  return (ulonglong)param_2 << 0x20;
}



/* 0x000c5b7c sys::LoaderPVR::Close */

/* sys::LoaderPVR::Close() */

void __thiscall sys::LoaderPVR::Close(LoaderPVR *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return;
}



/* 0x000c5b8c sys::LoaderPVR::~LoaderPVR */

/* sys::LoaderPVR::~LoaderPVR() */

LoaderPVR * __thiscall sys::LoaderPVR::~LoaderPVR(LoaderPVR *this)

{
  *(undefined ***)this = &PTR__LoaderPVR_1_0023ec48;
  Close(this);
  LoaderImage::~LoaderImage((LoaderImage *)this);
  return this;
}



/* 0x000c5bc0 sys::LoaderPVR::~LoaderPVR */

/* sys::LoaderPVR::~LoaderPVR() */

void __thiscall sys::LoaderPVR::~LoaderPVR(LoaderPVR *this)

{
  ~LoaderPVR(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c5bd4 sys::LoaderPVR::LoaderPVR */

/* sys::LoaderPVR::LoaderPVR() */

LoaderPVR * __thiscall sys::LoaderPVR::LoaderPVR(LoaderPVR *this)

{
  LoaderImage::LoaderImage((LoaderImage *)this);
  *(undefined ***)this = &PTR__LoaderPVR_1_0023ec48;
  return this;
}



/* 0x000c5bf4 sys::RNG::~RNG */

/* sys::RNG::~RNG() */

RNG * __thiscall sys::RNG::~RNG(RNG *this)

{
  return this;
}



/* 0x000c6394 sys::File::File */

/* sys::File::File() */

void __thiscall sys::File::File(File *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__File_1_0023ec90;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}



/* 0x000c63b4 sys::File::IsOpened */

/* sys::File::IsOpened() const */

bool __thiscall sys::File::IsOpened(File *this)

{
  bool bVar1;
  
  bVar1 = true;
  if (*(int *)(this + 0xc) == 0) {
    bVar1 = *(int *)(this + 8) != 0;
  }
  return bVar1;
}



/* 0x000c63cc sys::File::Close */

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



/* 0x000c63f0 sys::File::~File */

/* sys::File::~File() */

File * __thiscall sys::File::~File(File *this)

{
  *(undefined ***)this = &PTR__File_1_0023ec90;
  Close(this);
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return this;
}



/* 0x000c6434 sys::File::~File */

/* sys::File::~File() */

void __thiscall sys::File::~File(File *this)

{
  ~File(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c6448 sys::File::Open */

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
      zip_stat_init();
      iVar1 = zip_stat(_apkFile,acStack_11c,0,this + 0x10);
      bVar3 = true;
      if (iVar1 != 0) {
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



/* 0x000c6514 sys::File::File */

/* sys::File::File(char const*, bool) */

File * __thiscall sys::File::File(File *this,char *param_1,bool param_2)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__File_1_0023ec90;
  Open(this,param_1,param_2);
  return this;
}



/* 0x000c6554 sys::File::Read */

/* sys::File::Read(char*, unsigned int, bool) */

bool sys::File::Read(char *param_1,uint param_2,bool param_3)

{
  size_t sVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    sVar1 = fread((void *)param_2,1,(uint)param_3,*(FILE **)(param_1 + 8));
  }
  else {
    sVar1 = zip_fread();
  }
  return param_3 == sVar1;
}



/* 0x000c6578 sys::File::Write */

/* sys::File::Write(unsigned char const*, unsigned int) */

bool __thiscall sys::File::Write(File *this,uchar *param_1,uint param_2)

{
  size_t sVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(int *)(this + 0xc) == 0) {
    sVar1 = fwrite(param_1,1,param_2,*(FILE **)(this + 8));
    bVar2 = param_2 == sVar1;
  }
  return bVar2;
}



/* 0x000c659c sys::File::FileSize */

/* sys::File::FileSize() const */

__blksize_t __thiscall sys::File::FileSize(File *this)

{
  stat sStack_70;
  
  if (*(int *)(this + 0xc) == 0) {
    fstat((int)*(short *)(*(int *)(this + 8) + 0xe),&sStack_70);
  }
  else {
    sStack_70.st_blksize = *(__blksize_t *)(this + 0x20);
  }
  return sStack_70.st_blksize;
}



/* 0x000c65bc sys::File::CreatePathFromFilename */

/* sys::File::CreatePathFromFilename(std::string const&, std::string const&, std::string const&,
   std::string const&) */

File * __thiscall
sys::File::CreatePathFromFilename
          (File *this,string *param_1,string *param_2,string *param_3,string *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *local_30;
  int local_2c;
  int local_28;
  undefined1 *local_24;
  
  GetAndroidFilePath();
  local_30 = &DAT_0024ba2c;
  FUN_001eec6c(&local_30,*(int *)(*(int *)param_2 + -0xc) + 1);
  FUN_001eee04(&local_30,&DAT_0021c9c4,1);
  FUN_001eece0(&local_30,param_2);
  FUN_001ef088(&local_2c,&local_30);
  FUN_001eece0(&local_2c,param_3);
  FUN_001ef088(&local_28,&local_2c);
  FUN_001eece0(&local_28,param_4);
  FUN_001eece0(this,&local_28);
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0024ba20) {
    iVar1 = FUN_001fc7b0(local_28 + -4,0xffffffff);
    if (iVar1 < 1) {
      FUN_001ee4cc((undefined4 *)(local_28 + -0xc),&local_24);
    }
  }
  if (((undefined4 *)(local_2c + -0xc) != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(local_2c + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_2c + -0xc),&local_24);
  }
  puVar2 = (undefined4 *)(local_30 + -0xc);
  if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(local_30 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,&local_24);
  }
  local_24 = &DAT_0024ba2c;
  FUN_001eec6c(&local_24,*(int *)(*(int *)param_1 + -0xc) + 1);
  FUN_001eee04(&local_24,&DAT_0021c9c4,1);
  FUN_001eece0(&local_24,param_1);
  FUN_001eece0(this,&local_24);
  puVar2 = (undefined4 *)(local_24 + -0xc);
  if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(local_24 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,&local_28);
  }
  createAndroidDirs(*(char **)this);
  return this;
}



/* 0x000c6794 sys::File::GetSVGFilesAtPath */

/* sys::File::GetSVGFilesAtPath(std::string const&, std::string const&, std::string const&) */

void sys::File::GetSVGFilesAtPath(string *param_1,string *param_2,string *param_3)

{
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* 0x000c67a0 sys::File::DeleteFileAtPath */

/* sys::File::DeleteFileAtPath(std::string const&, std::string const&, std::string const&,
   std::string const&) */

string * sys::File::DeleteFileAtPath
                   (string *param_1,string *param_2,string *param_3,string *param_4)

{
  return param_1;
}



/* 0x000c67a4 sys::File::unloadArchive */

/* sys::File::unloadArchive() */

void sys::File::unloadArchive(void)

{
  if (_apkFile != 0) {
    zip_close();
    _apkFile = 0;
  }
  return;
}



/* 0x000c67c0 sys::File::loadArchive */

/* sys::File::loadArchive(char const*) */

bool sys::File::loadArchive(char *param_1)

{
  unloadArchive();
  _apkFile = zip_open(param_1,0,0);
  return _apkFile != 0;
}



/* 0x000c7788 sys::res::AEDataType::~AEDataType */

/* sys::res::AEDataType::~AEDataType() */

void __thiscall sys::res::AEDataType::~AEDataType(AEDataType *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_0023ed50;
  return;
}



/* 0x000c77d8 sys::res::AEDataType::~AEDataType */

/* sys::res::AEDataType::~AEDataType() */

void __thiscall sys::res::AEDataType::~AEDataType(AEDataType *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_0023ed50;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c7e80 sys::Ref<sys::res::AELayer>::DefRef */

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



/* 0x000c80d8 sys::Ref<sys::gfx::ResourceFont>::DefRef */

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



/* 0x000c8340 sys::Ref<sys::res::ResourceAEAnim>::DefRef */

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



/* 0x000c8368 sys::Ref<sys::gfx::AECompWrap>::DefRef */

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



/* 0x000c88c8 sys::Ref<sys::res::AEComp>::DefRef */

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



/* 0x000c8b20 sys::Ref<sys::gfx::AENested>::DefRef */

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



/* 0x000cca80 sys::Ref<sys::res::ResourceImage>::DefRef */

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



/* 0x000d298c sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef */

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



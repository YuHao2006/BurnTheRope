/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000a7b10 sys::TinyXmlHelper::WriteUInt */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::TinyXmlHelper::WriteUInt(TiXmlElement*, char const*, unsigned int) */

void sys::TinyXmlHelper::WriteUInt(TiXmlElement *param_1,char *param_2,uint param_3)

{
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xb7b19;
  local_20 = ___stack_chk_guard;
  sprintf(local_220,"%u",param_3);
  TiXmlElement::SetAttribute(param_1,param_2,local_220);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x000c7ba0 sys::RefObj::~RefObj */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::RefObj::~RefObj() */

void __thiscall sys::RefObj::~RefObj(RefObj *this)

{
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x000c7bc0 sys::EngineBase::BuyLevelUnlock */

/* sys::EngineBase::BuyLevelUnlock(bool) */

void sys::EngineBase::BuyLevelUnlock(bool param_1)

{
  return;
}



/* 0x000c7bd0 sys::EngineBase::CheckFlame */

/* sys::EngineBase::CheckFlame() const */

undefined4 sys::EngineBase::CheckFlame(void)

{
  return 0;
}



/* 0x000c7be0 sys::EngineBase::BuyFlame */

/* sys::EngineBase::BuyFlame(bool) */

void sys::EngineBase::BuyFlame(bool param_1)

{
  return;
}



/* 0x000c7bf0 sys::EngineBase::CheckPack */

/* sys::EngineBase::CheckPack(int) const */

undefined4 sys::EngineBase::CheckPack(int param_1)

{
  return 0;
}



/* 0x000c7c00 sys::EngineBase::BuyPack */

/* sys::EngineBase::BuyPack(bool) */

void sys::EngineBase::BuyPack(bool param_1)

{
  return;
}



/* 0x000c7c10 sys::EngineBase::BuyPack2 */

/* sys::EngineBase::BuyPack2(bool) */

void sys::EngineBase::BuyPack2(bool param_1)

{
  return;
}



/* 0x000c7c20 sys::EngineBase::CheckBuyPOTD */

/* sys::EngineBase::CheckBuyPOTD() const */

undefined4 sys::EngineBase::CheckBuyPOTD(void)

{
  return 0;
}



/* 0x000c7c30 sys::EngineBase::BuyPOTD */

/* sys::EngineBase::BuyPOTD(bool) */

void sys::EngineBase::BuyPOTD(bool param_1)

{
  return;
}



/* 0x000c7c40 sys::EngineBase::CheckBuyAds */

/* sys::EngineBase::CheckBuyAds() const */

undefined4 sys::EngineBase::CheckBuyAds(void)

{
  return 0;
}



/* 0x000c7c50 sys::EngineBase::BuyAds */

/* sys::EngineBase::BuyAds(bool) */

void sys::EngineBase::BuyAds(bool param_1)

{
  return;
}



/* 0x000c7c60 sys::EngineBase::UserTracking_Event */

/* sys::EngineBase::UserTracking_Event(std::string const&) */

void sys::EngineBase::UserTracking_Event(string *param_1)

{
  return;
}



/* 0x000c7c70 sys::EngineBase::UserTracking_Event */

/* sys::EngineBase::UserTracking_Event(std::string const&, std::string const&, std::string const&)
    */

void sys::EngineBase::UserTracking_Event(string *param_1,string *param_2,string *param_3)

{
  return;
}



/* 0x000c7c80 sys::EngineBase::UserTracking_Event */

/* sys::EngineBase::UserTracking_Event(std::string const&, std::string const&, std::string const&,
   std::string const&, std::string const&) */

void sys::EngineBase::UserTracking_Event
               (string *param_1,string *param_2,string *param_3,string *param_4,string *param_5)

{
  return;
}



/* 0x000c7c90 sys::EngineBase::EnableScreenSaver */

/* sys::EngineBase::EnableScreenSaver(bool) */

void sys::EngineBase::EnableScreenSaver(bool param_1)

{
  return;
}



/* 0x000c7ca0 sys::EngineBase::ToggleFullscreen */

/* sys::EngineBase::ToggleFullscreen() */

undefined4 sys::EngineBase::ToggleFullscreen(void)

{
  return 0;
}



/* 0x000c7cb0 sys::EngineBase::Exit */

/* sys::EngineBase::Exit() */

void sys::EngineBase::Exit(void)

{
  return;
}



/* 0x000c7cc0 sys::EngineBase::checkInternetConnection */

/* sys::EngineBase::checkInternetConnection() */

undefined4 sys::EngineBase::checkInternetConnection(void)

{
  return 0;
}



/* 0x000c7cd0 sys::EngineAndroid::ShowMediaLibrary */

/* sys::EngineAndroid::ShowMediaLibrary() */

void sys::EngineAndroid::ShowMediaLibrary(void)

{
  return;
}



/* 0x000c7ce0 sys::EngineAndroid::SendEmail */

/* sys::EngineAndroid::SendEmail(std::string const&, std::string const&, std::string const&) */

void sys::EngineAndroid::SendEmail(string *param_1,string *param_2,string *param_3)

{
  return;
}



/* 0x000c7cf0 sys::EngineAndroid::ShowCursor */

/* sys::EngineAndroid::ShowCursor(bool) */

void sys::EngineAndroid::ShowCursor(bool param_1)

{
  return;
}



/* 0x000c7d00 sys::EngineBase::Pause */

/* sys::EngineBase::Pause(bool) */

void __thiscall sys::EngineBase::Pause(EngineBase *this,bool param_1)

{
  this[0xb0] = (EngineBase)param_1;
  return;
}



/* 0x000c7d10 sys::EngineAndroid::SetDefaultDir */

/* sys::EngineAndroid::SetDefaultDir() */

void sys::EngineAndroid::SetDefaultDir(void)

{
  return;
}



/* 0x000c7d20 sys::EngineAndroid::FinalizeRender */

/* sys::EngineAndroid::FinalizeRender() */

void sys::EngineAndroid::FinalizeRender(void)

{
  return;
}



/* 0x000c7d30 sys::EngineAndroid::InitVideo */

/* sys::EngineAndroid::InitVideo() */

undefined4 sys::EngineAndroid::InitVideo(void)

{
  return 1;
}



/* 0x000c7d40 sys::EngineAndroid::ShutDown */

/* sys::EngineAndroid::ShutDown() */

void sys::EngineAndroid::ShutDown(void)

{
  return;
}



/* 0x000c7d50 sys::EngineAndroid::ProcessSystemMesssages */

/* sys::EngineAndroid::ProcessSystemMesssages() */

void sys::EngineAndroid::ProcessSystemMesssages(void)

{
  return;
}



/* 0x000c7d60 sys::EngineAndroid::ShowKeyboard */

/* sys::EngineAndroid::ShowKeyboard() */

void __thiscall sys::EngineAndroid::ShowKeyboard(EngineAndroid *this)

{
  this[0xb1] = (EngineAndroid)0x1;
  return;
}



/* 0x000c7d70 sys::EngineAndroid::ShouldShowKeyboard */

/* sys::EngineAndroid::ShouldShowKeyboard() const */

EngineAndroid __thiscall sys::EngineAndroid::ShouldShowKeyboard(EngineAndroid *this)

{
  return this[0xb1];
}



/* 0x000c7d80 sys::EngineAndroid::ShowAds */

/* sys::EngineAndroid::ShowAds(bool, bool) */

void sys::EngineAndroid::ShowAds(bool param_1,bool param_2)

{
  return;
}



/* 0x000c7d90 sys::EngineAndroid::ShowPapayaBanner */

/* sys::EngineAndroid::ShowPapayaBanner() */

void sys::EngineAndroid::ShowPapayaBanner(void)

{
  return;
}



/* 0x000c7da0 sys::EngineAndroid::HidePapayaBanner */

/* sys::EngineAndroid::HidePapayaBanner() */

void sys::EngineAndroid::HidePapayaBanner(void)

{
  return;
}



/* 0x000c7db0 sys::EngineAndroid::ShowPapaya */

/* sys::EngineAndroid::ShowPapaya() */

void sys::EngineAndroid::ShowPapaya(void)

{
  return;
}



/* 0x000c7dc0 sys::EngineAndroid::ShowPapayaAchievements */

/* sys::EngineAndroid::ShowPapayaAchievements() */

void sys::EngineAndroid::ShowPapayaAchievements(void)

{
  return;
}



/* 0x000c7dd0 sys::EngineAndroid::ShowPapayaLeaderboards */

/* sys::EngineAndroid::ShowPapayaLeaderboards() */

void sys::EngineAndroid::ShowPapayaLeaderboards(void)

{
  return;
}



/* 0x000c7de0 sys::EngineAndroid::UnlockPapayaAchievement */

/* sys::EngineAndroid::UnlockPapayaAchievement(int) */

void sys::EngineAndroid::UnlockPapayaAchievement(int param_1)

{
  return;
}



/* 0x000c7df0 sys::EngineAndroid::SetPapayaScore */

/* sys::EngineAndroid::SetPapayaScore(float, std::string const&) */

void sys::EngineAndroid::SetPapayaScore(float param_1,string *param_2)

{
  return;
}



/* 0x000c7e00 sys::EngineAndroid::ShowPapayaNews */

/* sys::EngineAndroid::ShowPapayaNews(std::string const&, std::string const&) */

void sys::EngineAndroid::ShowPapayaNews(string *param_1,string *param_2)

{
  return;
}



/* 0x000c7e10 sys::EngineAndroid::ShowPapayaRecommend */

/* sys::EngineAndroid::ShowPapayaRecommend() */

void sys::EngineAndroid::ShowPapayaRecommend(void)

{
  return;
}



/* 0x000c7e20 sys::EngineAndroid::PostScoreToPapayaNewsFeed */

/* sys::EngineAndroid::PostScoreToPapayaNewsFeed() */

void sys::EngineAndroid::PostScoreToPapayaNewsFeed(void)

{
  return;
}



/* 0x000c7e30 sys::EngineAndroid::SpendPapayas */

/* sys::EngineAndroid::SpendPapayas(std::string const&, std::string const&, int) */

void sys::EngineAndroid::SpendPapayas(string *param_1,string *param_2,int param_3)

{
  return;
}



/* 0x000c7e40 sys::EngineAndroid::GetFullVersion */

/* sys::EngineAndroid::GetFullVersion() */

void sys::EngineAndroid::GetFullVersion(void)

{
  return;
}



/* 0x000c7e50 sys::EngineAndroid::UserTracking_Event */

/* sys::EngineAndroid::UserTracking_Event(std::string const&) */

void sys::EngineAndroid::UserTracking_Event(string *param_1)

{
  return;
}



/* 0x000c7e60 sys::EngineAndroid::UserTracking_Event */

/* sys::EngineAndroid::UserTracking_Event(std::string const&, std::string const&, std::string
   const&) */

void sys::EngineAndroid::UserTracking_Event(string *param_1,string *param_2,string *param_3)

{
  return;
}



/* 0x000c7e70 sys::EngineAndroid::UserTracking_Event */

/* sys::EngineAndroid::UserTracking_Event(std::string const&, std::string const&, std::string
   const&, std::string const&, std::string const&) */

void sys::EngineAndroid::UserTracking_Event
               (string *param_1,string *param_2,string *param_3,string *param_4,string *param_5)

{
  return;
}



/* 0x000c7fe0 sys::msg::MsgInitGfx::~MsgInitGfx */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgInitGfx::~MsgInitGfx() */

void __thiscall sys::msg::MsgInitGfx::~MsgInitGfx(MsgInitGfx *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c8000 sys::msg::MsgPopupTextResult::~MsgPopupTextResult */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgPopupTextResult::~MsgPopupTextResult() */

void __thiscall sys::msg::MsgPopupTextResult::~MsgPopupTextResult(MsgPopupTextResult *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c8020 sys::msg::MsgForeground::~MsgForeground */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgForeground::~MsgForeground() */

void __thiscall sys::msg::MsgForeground::~MsgForeground(MsgForeground *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c8040 sys::msg::MsgKeyUp::~MsgKeyUp */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgKeyUp::~MsgKeyUp() */

void __thiscall sys::msg::MsgKeyUp::~MsgKeyUp(MsgKeyUp *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c8060 sys::msg::MsgKeyDown::~MsgKeyDown */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgKeyDown::~MsgKeyDown() */

void __thiscall sys::msg::MsgKeyDown::~MsgKeyDown(MsgKeyDown *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c8080 sys::msg::MsgUpdate::~MsgUpdate */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgUpdate::~MsgUpdate() */

void __thiscall sys::msg::MsgUpdate::~MsgUpdate(MsgUpdate *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c82d0 sys::msg::MsgInitGfx::~MsgInitGfx */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgInitGfx::~MsgInitGfx() */

void __thiscall sys::msg::MsgInitGfx::~MsgInitGfx(MsgInitGfx *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c8300 sys::msg::MsgPopupTextResult::~MsgPopupTextResult */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgPopupTextResult::~MsgPopupTextResult() */

void __thiscall sys::msg::MsgPopupTextResult::~MsgPopupTextResult(MsgPopupTextResult *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c8330 sys::msg::MsgForeground::~MsgForeground */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgForeground::~MsgForeground() */

void __thiscall sys::msg::MsgForeground::~MsgForeground(MsgForeground *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c8360 sys::msg::MsgKeyUp::~MsgKeyUp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgKeyUp::~MsgKeyUp() */

void __thiscall sys::msg::MsgKeyUp::~MsgKeyUp(MsgKeyUp *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c8390 sys::msg::MsgKeyDown::~MsgKeyDown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgKeyDown::~MsgKeyDown() */

void __thiscall sys::msg::MsgKeyDown::~MsgKeyDown(MsgKeyDown *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c83c0 sys::msg::MsgUpdate::~MsgUpdate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgUpdate::~MsgUpdate() */

void __thiscall sys::msg::MsgUpdate::~MsgUpdate(MsgUpdate *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c83f0 sys::RefObj::~RefObj */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::RefObj::~RefObj() */

void __thiscall sys::RefObj::~RefObj(RefObj *this)

{
  *(undefined ***)this = &PTR__RefObj_0033d168;
  operator_delete(this);
  return;
}



/* 0x000c85b0 sys::EngineBase::setViewPort */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::setViewPort(int, int, int, int) */

void __thiscall
sys::EngineBase::setViewPort(EngineBase *this,int param_1,int param_2,int param_3,int param_4)

{
  *(int *)(this + 0x94) = param_3;
  *(int *)(this + 0x98) = param_4;
  *(int *)(this + 0x9c) = param_1;
  *(int *)(this + 0xa0) = param_2;
  glViewport(param_1,param_2,param_3,param_4);
  return;
}



/* 0x000c8610 sys::EngineBase::GetMacAddress */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::EngineBase::GetMacAddress() const */

EngineBase * __thiscall sys::EngineBase::GetMacAddress(EngineBase *this)

{
  char cVar1;
  undefined1 local_31;
  char local_30 [32];
  int local_10;
  
  local_10 = ___stack_chk_guard;
  cVar1 = MACAddress(local_30,"en0");
  if (cVar1 == '\0') {
    FUN_002a5b70(this,"00:00:00:00:00:00",&local_31);
  }
  else {
    FUN_002a5b70(this,local_30,&local_31);
  }
  if (local_10 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return this;
}



/* 0x000c86a0 sys::EngineAndroid::GotoWebSite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineAndroid::GotoWebSite(std::string const&) */

void __thiscall sys::EngineAndroid::GotoWebSite(EngineAndroid *this,string *param_1)

{
  launchAndroidWebPage(*(char **)param_1);
  return;
}



/* 0x000c86d0 sys::EngineAndroid::GetTickTime */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineAndroid::GetTickTime() */

int sys::EngineAndroid::GetTickTime(void)

{
  timespec local_14;
  undefined4 uStack_c;
  
  uStack_c = 0xd86d7;
  clock_gettime(1,&local_14);
  return local_14.tv_sec * 1000 + local_14.tv_nsec / 1000000;
}



/* 0x000c8720 sys::EngineAndroid::GetDeviceId */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineAndroid::GetDeviceId() const */

EngineAndroid * __thiscall sys::EngineAndroid::GetDeviceId(EngineAndroid *this)

{
  getAndroidUUID();
  return this;
}



/* 0x000c87d0 sys::EngineAndroid::PopupText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineAndroid::PopupText(std::string const&, bool, std::string const&, std::string const&)
    */

void sys::EngineAndroid::PopupText(string *param_1,bool param_2,string *param_3,string *param_4)

{
  int iVar1;
  undefined **local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined4 uStack_c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_c = 0xd87d7;
  if ((char)param_3 != '\0') {
    local_14 = 0;
    local_10 = 1;
    local_18 = &PTR__MsgPopupTextResult_0033d310;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_18,
               Msg<sys::msg::MsgPopupTextResult>::myid);
  }
  return;
}



/* 0x000c88b0 sys::EngineAndroid::ShowKeyboardResult */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineAndroid::ShowKeyboardResult(std::string const&) */

void __thiscall sys::EngineAndroid::ShowKeyboardResult(EngineAndroid *this,string *param_1)

{
  undefined1 local_19;
  undefined **local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 uStack_c;
  
  uStack_c = 0xd88b7;
  local_18 = &PTR__MsgUIKeyboardResult_0033d290;
  this[0xb1] = (EngineAndroid)0x0;
  local_10 = &DAT_0034a944;
  local_14 = 0;
                    /* try { // try from 000d88fd to 000d8901 has its CatchHandler @ 000d8951 */
  FUN_002a5160(&local_10,param_1);
                    /* try { // try from 000d8905 to 000d8925 has its CatchHandler @ 000d8972 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x30),(MsgBase *)&local_18,
             Msg<sys::msg::MsgUIKeyboardResult>::myid);
  local_18 = &PTR__MsgUIKeyboardResult_0033d290;
  FUN_002a3b60(local_10 + -0xc,&local_19);
  return;
}



/* 0x000c8a20 sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult() */

void __thiscall sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult(MsgUIKeyboardResult *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xd8a27;
  *(undefined ***)this = &PTR__MsgUIKeyboardResult_0033d290;
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c8a80 sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult() */

void __thiscall sys::msg::MsgUIKeyboardResult::~MsgUIKeyboardResult(MsgUIKeyboardResult *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xd8a87;
  *(undefined ***)this = &PTR__MsgUIKeyboardResult_0033d290;
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c8af0 sys::KillEngine */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::KillEngine() */

void sys::KillEngine(void)

{
  SoundManager *pSVar1;
  
  KillGame();
  (**(code **)(*Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance + 4))
            (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance);
  if (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance + 0xc))
              (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance);
  }
  Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance = (int *)0x0;
  (**(code **)(*(int *)Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance + 4))
            (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance);
  pSVar1 = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
  if (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance != (SoundManager *)0x0) {
    audio::SoundManager::~SoundManager
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance);
    operator_delete(pSVar1);
  }
  Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance = (SoundManager *)0x0;
  (**(code **)(*Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance + 4))
            (Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance);
  if (Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance + 0xc))
              (Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance);
  }
  Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance = (int *)0x0;
  (**(code **)(*Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4))
            (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance);
  if (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc))
              (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance);
  }
  Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance = (int *)0x0;
  (**(code **)(*Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance + 4))
            (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance);
  if (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance + 0xc))
              (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance);
  }
  Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance = (int *)0x0;
  (**(code **)(*Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance + 4))
            (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance);
  if (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance +
                0xc))(Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance)
    ;
  }
  Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance = (int *)0x0;
  (**(code **)(*Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance + 4))
            (Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance);
  if (Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance + 0xc))
              (Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance);
  }
  Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance = (int *)0x0;
  (**(code **)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance[1] + 0x18))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 1);
  (**(code **)(*Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4))
            (Singleton<sys::Engine>::_GetHiddenPtr()::_instance);
  if (Singleton<sys::Engine>::_GetHiddenPtr()::_instance != (int *)0x0) {
    (**(code **)(*Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0xc))
              (Singleton<sys::Engine>::_GetHiddenPtr()::_instance);
  }
  Singleton<sys::Engine>::_GetHiddenPtr()::_instance = (int *)0x0;
  return;
}



/* 0x000c8c80 sys::EngineBase::KeyPressed */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::KeyPressed(sys::Input::Key::Keys) */

void __thiscall sys::EngineBase::KeyPressed(EngineBase *this,undefined4 param_2)

{
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_8;
  
  uStack_8 = 0xd8c86;
  local_14 = 0;
  local_18 = &PTR__MsgKeyDown_0033d210;
  local_10 = param_2;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x30),(MsgBase *)&local_18,Msg<sys::msg::MsgKeyDown>::myid);
  return;
}



/* 0x000c8ce0 sys::EngineBase::KeyReleased */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::KeyReleased(sys::Input::Key::Keys) */

void __thiscall sys::EngineBase::KeyReleased(EngineBase *this,undefined4 param_2)

{
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_8;
  
  uStack_8 = 0xd8ce6;
  local_14 = 0;
  local_18 = &PTR__MsgKeyUp_0033d250;
  local_10 = param_2;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x30),(MsgBase *)&local_18,Msg<sys::msg::MsgKeyUp>::myid);
  return;
}



/* 0x000c8d40 sys::EngineBase::LoadStartupFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::LoadStartupFile(char const*) */

undefined4 sys::EngineBase::LoadStartupFile(char *param_1)

{
  FUN_002a4470(param_1 + 0x88,"Burn The Rope",0xd);
  return 1;
}



/* 0x000c8d80 sys::EngineBase::EngineBase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::EngineBase() */

void __thiscall sys::EngineBase::EngineBase(EngineBase *this)

{
  *(undefined4 *)(this + 0x2c) = 0x3f800000;
  *(undefined ***)this = &PTR__EngineBase_0033d4a8;
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x30));
  *(EngineBase **)(this + 0x74) = this + 0x74;
  *(EngineBase **)(this + 0x78) = this + 0x74;
  *(undefined ***)(this + 0x70) = &PTR__MsgListener_0033cd28;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0x7c] = (EngineBase)0x1;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  this[0xb0] = (EngineBase)0x0;
  this[0x24] = (EngineBase)0x0;
  *(undefined4 *)(this + 0x28) = 0x3f800000;
  *(undefined1 **)(this + 0x88) = &DAT_0034a944;
  return;
}



/* 0x000c8e10 sys::EngineBase::ComputeMainViewportValues */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::EngineBase::ComputeMainViewportValues() */

void __thiscall sys::EngineBase::ComputeMainViewportValues(EngineBase *this)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (float)*(int *)(this + 0xc) / (float)*(int *)(this + 0x8c);
  fVar1 = (float)*(int *)(this + 0x10) / (float)*(int *)(this + 0x90);
  if (fVar2 <= fVar1) {
    fVar1 = fVar2;
  }
  fVar2 = (float)*(int *)(this + 0x8c) * fVar1;
  fVar1 = fVar1 * (float)*(int *)(this + 0x90);
  *(float *)(this + 0x1c) = fVar2;
  *(float *)(this + 0x20) = fVar1;
  *(float *)(this + 0x14) = ((float)*(int *)(this + 0xc) - fVar2) * 0.5;
  *(float *)(this + 0x18) = ((float)*(int *)(this + 0x10) - fVar1) * 0.5;
  return;
}



/* 0x000c8e80 sys::EngineBase::ConvertPointScreen2ViewportX */

/* sys::EngineBase::ConvertPointScreen2ViewportX(float) */

longdouble __thiscall sys::EngineBase::ConvertPointScreen2ViewportX(EngineBase *this,float param_1)

{
  return (longdouble)
         (((param_1 - *(float *)(this + 0x14)) / *(float *)(this + 0x1c)) *
         (float)*(int *)(this + 0x8c));
}



/* 0x000c8ec0 sys::EngineBase::ConvertPointScreen2ViewportY */

/* sys::EngineBase::ConvertPointScreen2ViewportY(float) */

longdouble __thiscall sys::EngineBase::ConvertPointScreen2ViewportY(EngineBase *this,float param_1)

{
  return (longdouble)
         (((param_1 - *(float *)(this + 0x18)) / *(float *)(this + 0x20)) *
         (float)*(int *)(this + 0x90));
}



/* 0x000c8f00 sys::EngineBase::ClearTickTime */

/* sys::EngineBase::ClearTickTime() */

void __thiscall sys::EngineBase::ClearTickTime(EngineBase *this)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0xb8))(this);
  *(undefined4 *)(this + 0x84) = uVar1;
  return;
}



/* 0x000c8f20 sys::EngineBase::Tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::Tick() */

void __thiscall sys::EngineBase::Tick(EngineBase *this)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  undefined **local_18;
  undefined4 local_14;
  float local_10;
  undefined4 uStack_c;
  
  uStack_c = 0xd8f27;
  uVar2 = (**(code **)(*(int *)this + 0xb8))(this);
  if (this[0xb0] != (EngineBase)0x0) {
    *(uint *)(this + 0x84) = uVar2;
    return;
  }
  uVar1 = *(uint *)(this + 0x84);
  *(uint *)(this + 0x84) = uVar2;
  if ((uVar1 <= uVar2) && (uVar2 = uVar2 - uVar1, uVar2 != 0)) {
    local_14 = 0;
    local_18 = &PTR__MsgUpdate_0033d198;
    fVar3 = ((float)(uVar2 >> 0x10) * 65536.0 + (float)(uVar2 & 0xffff)) * 0.001;
    local_10 = fVar3;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(this + 0x30),(MsgBase *)&local_18,Msg<sys::msg::MsgUpdate>::myid);
    HGE::HGEParticleManager::tick
              (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,fVar3);
    MsgReceiver::SendAllQueued();
  }
  return;
}



/* 0x000c9010 sys::EngineBase::ApplyOrtho */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::ApplyOrtho(float, float, float, float, float, float) */

void __thiscall
sys::EngineBase::ApplyOrtho
          (EngineBase *this,float param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6)

{
  glOrthof(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* 0x000c9080 sys::EngineBase::RenderScreen */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::RenderScreen() */

void __thiscall sys::EngineBase::RenderScreen(EngineBase *this)

{
  glDepthMask(1);
  glClear(0x4100);
  gfx::GfxManager::Render(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance);
  (**(code **)(*(int *)this + 0xc0))(this);
  return;
}



/* 0x000c90d0 sys::EngineBase::Run */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000c9120 sys::EngineBase::SetDisplayScale */

/* sys::EngineBase::SetDisplayScale(float) */

void __thiscall sys::EngineBase::SetDisplayScale(EngineBase *this,float param_1)

{
  *(float *)(this + 0x2c) = param_1;
  return;
}



/* 0x000c9130 sys::EngineBase::GetPlatform */

/* sys::EngineBase::GetPlatform() const */

undefined4 __thiscall sys::EngineBase::GetPlatform(EngineBase *this)

{
  return *(undefined4 *)(this + 0xa4);
}



/* 0x000c9140 sys::EngineBase::SetPlatform */

/* sys::EngineBase::SetPlatform(sys::Platform::Platform) */

void __thiscall sys::EngineBase::SetPlatform(EngineBase *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0xa4) = param_2;
  return;
}



/* 0x000c9150 sys::EngineBase::AutoHighRes */

/* sys::EngineBase::AutoHighRes() const */

EngineBase __thiscall sys::EngineBase::AutoHighRes(EngineBase *this)

{
  return this[0x24];
}



/* 0x000c9160 sys::EngineBase::AutoHighResScale */

/* sys::EngineBase::AutoHighResScale() const */

longdouble __thiscall sys::EngineBase::AutoHighResScale(EngineBase *this)

{
  return (longdouble)*(float *)(this + 0x28);
}



/* 0x000c9180 sys::EngineBase::SetupOpenGl */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::SetupOpenGl(int, int) */

void __thiscall sys::EngineBase::SetupOpenGl(EngineBase *this,int param_1,int param_2)

{
  longdouble lVar1;
  longdouble lVar2;
  
  glShadeModel(0x1d00);
  glCullFace(0x405);
  glFrontFace(0x901);
  glEnable(0xb44);
  glDisable(0xb50);
  glEnableClientState(0x8074);
  glEnableClientState(0x8078);
  glEnableClientState(0x8076);
  glClearColor(0,0,0,0);
  lVar1 = (longdouble)AutoHighResScale(this);
  lVar2 = (longdouble)AutoHighResScale(this);
  glViewport(0,0,(int)((float)lVar2 * (float)param_1),(int)((float)lVar1 * (float)param_2));
  glMatrixMode(0x1701);
  glLoadIdentity();
  lVar1 = (longdouble)AutoHighResScale(this);
  lVar2 = (longdouble)AutoHighResScale(this);
  ApplyOrtho(this,0.0,(float)lVar2 * (float)param_1,(float)lVar1 * (float)param_2,0.0,0.0,-1024.0);
  glMatrixMode(0x1700);
  glLoadIdentity();
  gfx::GfxBatchRenderer::TransparentSorter::init
            ((TransparentSorter *)
             (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc));
  return;
}



/* 0x000c9340 sys::EngineBase::Init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::Init(char const*) */

undefined4 __thiscall sys::EngineBase::Init(EngineBase *this,char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  LoadStartupFile((char *)this);
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(this + 8);
  iVar2 = GetPlatform(this);
  if (iVar2 == 1) {
    if (SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance == '\0') {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,param_1)
      ;
      if (iVar2 != 0) {
                    /* try { // try from 000d9531 to 000d9535 has its CatchHandler @ 000d95f6 */
        GlobalScale::GlobalScale
                  ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      }
    }
    GlobalScale::SetGlobalScale
              ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,2.4,2.4);
    if (SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance == '\0') {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      if (iVar2 != 0) {
                    /* try { // try from 000d94ff to 000d9503 has its CatchHandler @ 000d95f2 */
        GlobalScale::GlobalScale
                  ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
LAB_000d9504:
        __cxa_guard_release(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      }
    }
  }
  else {
    iVar2 = GetPlatform(this);
    if (iVar2 != 4) goto LAB_000d93a7;
    if (SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance == '\0') {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,param_1)
      ;
      if (iVar2 != 0) {
                    /* try { // try from 000d95c5 to 000d95c9 has its CatchHandler @ 000d9602 */
        GlobalScale::GlobalScale
                  ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      }
    }
    GlobalScale::SetGlobalScale
              ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,3.2,3.2);
    if (SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance == '\0') {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      if (iVar2 != 0) {
                    /* try { // try from 000d959f to 000d95a3 has its CatchHandler @ 000d95f4 */
        GlobalScale::GlobalScale
                  ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
        goto LAB_000d9504;
      }
    }
  }
  param_1 = (char *)0x2;
  GlobalScale::SetGlobalScaleTex
            ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,2,2);
LAB_000d93a7:
  iVar2 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94);
  iVar1 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90);
  if (SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance == '\0') {
    iVar5 = __cxa_guard_acquire(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,param_1);
    if (iVar5 != 0) {
                    /* try { // try from 000d9471 to 000d9475 has its CatchHandler @ 000d95da */
      GlobalScale::GlobalScale
                ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance);
    }
  }
  GlobalScale::SetGlobalUIScale
            ((GlobalScale *)SingletonStatic<GlobalScale>::_GetHiddenPtr()::_instance,
             (float)iVar1 * 0.003125,(float)iVar2 * 0.0020833334);
  this[0x80] = (EngineBase)0x0;
  this[0x81] = (EngineBase)0x0;
  uVar3 = (**(code **)(*(int *)this + 0xc4))(this);
  if ((char)uVar3 != '\0') {
    uVar4 = (**(code **)(*(int *)this + 0xb8))(this);
    *(undefined4 *)(this + 0x84) = uVar4;
    ComputeMainViewportValues(this);
    SetupOpenGl(this,*(int *)(this + 0x8c),*(int *)(this + 0x90));
  }
  return uVar3;
}



/* 0x000c9610 sys::EngineBase::InitEngine */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::InitEngine() */

void __thiscall sys::EngineBase::InitEngine(EngineBase *this)

{
  time_t __seedval;
  
  __seedval = time((time_t *)0x0);
  srand48(__seedval);
  (**(code **)(*(int *)this + 0xbc))(this);
  Init((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4),"startup.xml");
  return;
}



/* 0x000c9670 sys::EngineAndroid::EngineAndroid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineAndroid::EngineAndroid() */

void __thiscall sys::EngineAndroid::EngineAndroid(EngineAndroid *this)

{
  EngineBase::EngineBase((EngineBase *)this);
  this[0xb1] = (EngineAndroid)0x0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined ***)this = &PTR__EngineAndroid_0033d588;
  return;
}



/* 0x000c96b0 sys::InitEngine */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::InitEngine(int, char**, sys::Platform::Platform, int, int, float) */

void sys::InitEngine(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  MenuManager *this;
  SoundManager *this_00;
  LocalizationManager *this_01;
  CURLManager *this_02;
  HGEParticleManager *this_03;
  int iVar4;
  byte bVar5;
  
  bVar5 = 0;
  puVar1 = operator_new(0xc4);
  puVar3 = puVar1;
  for (iVar4 = 0x31; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
  }
  *puVar1 = &PTR_InitStatics_0033d398;
  Singleton<sys::Engine>::_GetHiddenPtr()::_instance = (undefined4 *)0x0;
                    /* try { // try from 000d96f8 to 000d96fc has its CatchHandler @ 000d9973 */
  EngineAndroid::EngineAndroid((EngineAndroid *)(puVar1 + 1));
  puVar1[1] = &PTR__Engine_0033d3c0;
  *puVar1 = &PTR_InitStatics_0033d3a8;
  Singleton<sys::Engine>::_GetHiddenPtr()::_instance = puVar1;
  (**(code **)*puVar1)(puVar1);
  EngineBase::SetPlatform
            ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 1),param_3);
  puVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  Singleton<sys::Engine>::_GetHiddenPtr()::_instance[2] = param_4;
  puVar3[3] = param_5;
  uVar2 = getAndroidCurrentThreadID();
  puVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  Singleton<sys::Engine>::_GetHiddenPtr()::_instance[0x2f] = uVar2;
  puVar3[0xb] = param_6;
  puVar3 = operator_new(0x1c);
  puVar3[4] = puVar3 + 2;
  puVar3[5] = puVar3 + 2;
  *puVar3 = &PTR_InitStatics_0033d1c8;
  Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance = puVar3;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[6] = 0;
  (**(code **)*puVar3)(puVar3);
  puVar1 = operator_new(0x7c);
  puVar3 = puVar1;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
  }
  puVar1[2] = 0;
  Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance = (undefined4 *)0x0;
  puVar1[1] = &PTR__GfxBatchRenderer_0033d950;
  *puVar1 = &PTR_InitStatics_0033d380;
                    /* try { // try from 000d97e7 to 000d97eb has its CatchHandler @ 000d99c2 */
  gfx::GfxBatchRenderer::TransparentSorter::TransparentSorter((TransparentSorter *)(puVar1 + 3));
  puVar1[0x1d] = puVar1 + 0x1d;
  puVar1[0x1e] = puVar1 + 0x1d;
  Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance = puVar1;
  (**(code **)*puVar1)(puVar1);
  this = operator_new(0x34);
                    /* try { // try from 000d9815 to 000d9819 has its CatchHandler @ 000d99b7 */
  menu::MenuManager::MenuManager(this);
  Singleton<sys::menu::MenuManager>::_GetHiddenPtr()::_instance = this;
  (*(code *)**(undefined4 **)this)(this);
  this_00 = operator_new(0xc);
                    /* try { // try from 000d983a to 000d983e has its CatchHandler @ 000d99b5 */
  audio::SoundManager::SoundManager(this_00);
  Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance = this_00;
  (*(code *)**(undefined4 **)this_00)(this_00);
  this_01 = operator_new(0x28);
                    /* try { // try from 000d985f to 000d9863 has its CatchHandler @ 000d99b3 */
  localization::LocalizationManager::LocalizationManager(this_01);
  Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance = this_01;
  (*(code *)**(undefined4 **)this_01)(this_01);
  this_02 = operator_new(0x28);
  Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance = (CURLManager *)0x0;
  *(undefined ***)(this_02 + 4) = &PTR__MsgListener_0033cd28;
  *(CURLManager **)(this_02 + 8) = this_02 + 8;
  *(CURLManager **)(this_02 + 0xc) = this_02 + 8;
  this_02[0x10] = (CURLManager)0x1;
  *(undefined4 *)(this_02 + 0x14) = 0;
  *(undefined4 *)(this_02 + 0x18) = 0;
  *(undefined4 *)(this_02 + 0x1c) = 0;
  *(undefined ***)this_02 = &PTR_InitStatics_0033ff90;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
                    /* try { // try from 000d98d2 to 000d98d6 has its CatchHandler @ 000d9987 */
  network::CURLManager::Init(this_02);
  Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance = this_02;
  (*(code *)**(undefined4 **)this_02)(this_02);
  this_03 = operator_new(0x60);
                    /* try { // try from 000d98ff to 000d9903 has its CatchHandler @ 000d9985 */
  HGE::HGEParticleManager::HGEParticleManager(this_03,0.0);
  Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance = this_03;
  (*(code *)**(undefined4 **)this_03)(this_03);
  HGE::HGEParticleManager::setFPS
            (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,60.0);
  puVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance[1];
  puVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 1;
  Singleton<sys::Engine>::_GetHiddenPtr()::_instance[0x2c] = param_2;
  puVar1[0x2b] = param_1;
  (**(code **)(iVar4 + 0x14))(puVar3);
  uVar2 = localization::LocalizationManager::systemLanguage();
  localization::LocalizationManager::loadLanguage
            (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance,uVar2);
  InitGame();
  return;
}



/* 0x000c99e0 sys::InitEngine */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::InitEngine(int, char**, sys::Platform::Platform, int, int, bool) */

void sys::InitEngine(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,char param_6)

{
  if (param_6 == '\0') {
    InitEngine(param_1,param_2,param_3,param_4,param_5,0x3f800000);
    return;
  }
  InitEngine(param_1,param_2,param_3,param_4,param_5,0x40000000);
  *(undefined1 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x28) = 1;
  return;
}



/* 0x000c9a70 sys::EngineAndroid::Resume */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineAndroid::Resume() */

void __thiscall sys::EngineAndroid::Resume(EngineAndroid *this)

{
  MsgReceiver *pMVar1;
  undefined **local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xd9a79;
  res::ResourceManager::ReAquire(Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance);
  gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight
            ((TransparentSorter *)
             (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc));
  EngineBase::SetupOpenGl((EngineBase *)this,*(int *)(this + 0x8c),*(int *)(this + 0x90));
  local_20 = 0;
  local_24 = &PTR__MsgInitGfx_0033d350;
  pMVar1 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(pMVar1,(MsgBase *)&local_24,Msg<sys::msg::MsgInitGfx>::myid);
  local_20 = 0;
  local_24 = &PTR__MsgForeground_0033d2d0;
  pMVar1 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(pMVar1,(MsgBase *)&local_24,Msg<sys::msg::MsgForeground>::myid);
  return;
}



/* 0x000c9b50 sys::EngineAndroid::ResumePartial */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineAndroid::ResumePartial(bool) */

undefined4 __thiscall sys::EngineAndroid::ResumePartial(EngineAndroid *this,bool param_1)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  
  local_10 = 0xd9b58;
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
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_10 = 0;
  local_14 = &PTR__MsgInitGfx_0033d350;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_14,Msg<sys::msg::MsgInitGfx>::myid);
  EngineBase::SetupOpenGl((EngineBase *)this,*(int *)(this + 0x8c),*(int *)(this + 0x90));
  return 0;
}



/* 0x000c9e10 sys::res::ResourceManager::~ResourceManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceManager::~ResourceManager() */

void __thiscall sys::res::ResourceManager::~ResourceManager(ResourceManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_0033d1c8;
  std::
  _Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
  ::_M_erase((_Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
              *)(this + 4),*(_Rb_tree_node **)(this + 0xc));
  operator_delete(this);
  return;
}



/* 0x000c9e60 sys::res::ResourceManager::~ResourceManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceManager::~ResourceManager() */

void __thiscall sys::res::ResourceManager::~ResourceManager(ResourceManager *this)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined ***)this = &PTR_InitStatics_0033d1c8;
  pvVar2 = *(void **)(this + 0xc);
  if (*(void **)(this + 0xc) != (void *)0x0) {
    while( true ) {
      std::
      _Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
      ::_M_erase((_Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
                  *)(this + 4),*(_Rb_tree_node **)((int)pvVar2 + 0xc));
      pvVar1 = *(void **)((int)pvVar2 + 8);
      operator_delete(pvVar2);
      if (pvVar1 == (void *)0x0) break;
      pvVar2 = pvVar1;
    }
  }
  return;
}



/* 0x000e40c0 sys::EngineBase::~EngineBase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::~EngineBase() */

void __thiscall sys::EngineBase::~EngineBase(EngineBase *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_10;
  
  uStack_10 = 0xf40c8;
  *(undefined ***)this = &PTR__EngineBase_0033d4a8;
  puVar1 = (undefined4 *)(*(int *)(this + 0x88) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x88) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,(int)&uStack_10 + 3);
    }
  }
                    /* try { // try from 000f40f8 to 000f40fc has its CatchHandler @ 000f412e */
  MsgListener::~MsgListener((MsgListener *)(this + 0x70));
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x30));
  return;
}



/* 0x000e4150 sys::EngineAndroid::~EngineAndroid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineAndroid::~EngineAndroid() */

void __thiscall sys::EngineAndroid::~EngineAndroid(EngineAndroid *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0xf4158;
  *(undefined ***)this = &PTR__EngineBase_0033d4a8;
  FUN_002a3b60(*(int *)(this + 0x88) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 000f4190 to 000f4194 has its CatchHandler @ 000f41a8 */
  MsgListener::~MsgListener((MsgListener *)(this + 0x70));
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x30));
  return;
}



/* 0x000e41c0 sys::Engine::~Engine */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Engine::~Engine() */

void __thiscall sys::Engine::~Engine(Engine *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0xf41c8;
  *(undefined ***)this = &PTR_InitStatics_0033d3a8;
  *(undefined ***)(this + 4) = &PTR__EngineBase_0033d4a8;
  FUN_002a3b60(*(int *)(this + 0x8c) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 000f420c to 000f4210 has its CatchHandler @ 000f4224 */
  MsgListener::~MsgListener((MsgListener *)(this + 0x74));
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x34));
  return;
}



/* 0x000e4240 sys::Engine::~Engine */

/* non-virtual thunk to sys::Engine::~Engine() */

void __thiscall sys::Engine::~Engine(Engine *this)

{
  ~Engine(this + -4);
  return;
}



/* 0x000e4250 sys::EngineBase::~EngineBase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineBase::~EngineBase() */

void __thiscall sys::EngineBase::~EngineBase(EngineBase *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0xf4258;
  *(undefined ***)this = &PTR__EngineBase_0033d4a8;
  FUN_002a3b60(*(int *)(this + 0x88) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 000f4290 to 000f4294 has its CatchHandler @ 000f42b0 */
  MsgListener::~MsgListener((MsgListener *)(this + 0x70));
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x30));
  operator_delete(this);
  return;
}



/* 0x000e42d0 sys::EngineAndroid::~EngineAndroid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::EngineAndroid::~EngineAndroid() */

void __thiscall sys::EngineAndroid::~EngineAndroid(EngineAndroid *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0xf42d8;
  *(undefined ***)this = &PTR__EngineBase_0033d4a8;
  FUN_002a3b60(*(int *)(this + 0x88) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 000f4310 to 000f4314 has its CatchHandler @ 000f4330 */
  MsgListener::~MsgListener((MsgListener *)(this + 0x70));
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x30));
  operator_delete(this);
  return;
}



/* 0x000e4350 sys::Engine::~Engine */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Engine::~Engine() */

void __thiscall sys::Engine::~Engine(Engine *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0xf4358;
  *(undefined ***)this = &PTR_InitStatics_0033d3a8;
  *(undefined ***)(this + 4) = &PTR__EngineBase_0033d4a8;
  FUN_002a3b60(*(int *)(this + 0x8c) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 000f439c to 000f43a0 has its CatchHandler @ 000f43bc */
  MsgListener::~MsgListener((MsgListener *)(this + 0x74));
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x34));
  operator_delete(this);
  return;
}



/* 0x000e43e0 sys::Engine::~Engine */

/* non-virtual thunk to sys::Engine::~Engine() */

void __thiscall sys::Engine::~Engine(Engine *this)

{
  ~Engine(this + -4);
  return;
}



/* 0x000e43f0 sys::GameObject::~GameObject */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::GameObject::~GameObject() */

void __thiscall sys::GameObject::~GameObject(GameObject *this)

{
  int *piVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__GameObject_0033d668;
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000f4445 to 000f4447 has its CatchHandler @ 000f444a */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 8) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x000e4460 sys::GameObject::~GameObject */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::GameObject::~GameObject() */

void __thiscall sys::GameObject::~GameObject(GameObject *this)

{
  ~GameObject(this);
  operator_delete(this);
  return;
}



/* 0x000e4490 sys::GameObject::GameObject */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::GameObject::GameObject() */

void __thiscall sys::GameObject::GameObject(GameObject *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__GameObject_0033d668;
  return;
}



/* 0x000e44c0 sys::GameObject::SetGfxObject */

/* sys::GameObject::SetGfxObject(sys::Ref<sys::gfx::Gfx>) */

void __thiscall sys::GameObject::SetGfxObject(GameObject *this,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 8) = 0;
  }
  iVar2 = *param_2;
  *(int *)(this + 8) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}



/* 0x000e51b0 sys::LoaderImage::~LoaderImage */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::LoaderImage::~LoaderImage() */

void __thiscall sys::LoaderImage::~LoaderImage(LoaderImage *this)

{
  *(undefined ***)this = &PTR__LoaderImage_0033d680;
  return;
}



/* 0x000e51d0 sys::LoaderImage::~LoaderImage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::LoaderImage::~LoaderImage() */

void __thiscall sys::LoaderImage::~LoaderImage(LoaderImage *this)

{
  ~LoaderImage(this);
  operator_delete(this);
  return;
}



/* 0x000e5200 sys::LoaderImage::LoaderImage */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::LoaderImage::LoaderImage() */

void __thiscall sys::LoaderImage::LoaderImage(LoaderImage *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)this = &PTR__LoaderImage_0033d680;
  return;
}



/* 0x000e5280 sys::LoaderPNG::libpng_Malloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::LoaderPNG::libpng_Malloc(png_struct_def*, unsigned int) */

void sys::LoaderPNG::libpng_Malloc(png_struct_def *param_1,uint param_2)

{
  operator_new__(param_2);
  return;
}



/* 0x000e52b0 sys::LoaderPNG::libpng_Read */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::LoaderPNG::libpng_Read(png_struct_def*, unsigned char*, unsigned int) */

void sys::LoaderPNG::libpng_Read(png_struct_def *param_1,uchar *param_2,uint param_3)

{
  File::Read(*(char **)(param_1 + 0x3c),(uint)param_2,SUB41(param_3,0));
  return;
}



/* 0x000e52f0 sys::LoaderPNG::Close */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::LoaderPNG::Close() */

void __thiscall sys::LoaderPNG::Close(LoaderPNG *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return;
}



/* 0x000e5320 sys::LoaderPNG::~LoaderPNG */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::LoaderPNG::~LoaderPNG() */

void __thiscall sys::LoaderPNG::~LoaderPNG(LoaderPNG *this)

{
  *(undefined ***)this = &PTR__LoaderPNG_0033d6a8;
                    /* try { // try from 000f5344 to 000f5348 has its CatchHandler @ 000f5359 */
  Close(this);
  LoaderImage::~LoaderImage((LoaderImage *)this);
  return;
}



/* 0x000e5370 sys::LoaderPNG::~LoaderPNG */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::LoaderPNG::~LoaderPNG() */

void __thiscall sys::LoaderPNG::~LoaderPNG(LoaderPNG *this)

{
  ~LoaderPNG(this);
  operator_delete(this);
  return;
}



/* 0x000e53a0 sys::LoaderPNG::libpng_Free */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::LoaderPNG::libpng_Free(png_struct_def*, void*) */

void sys::LoaderPNG::libpng_Free(png_struct_def *param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    operator_delete__(param_2);
  }
  return;
}



/* 0x000e53d0 sys::LoaderPNG::LoaderPNG */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::LoaderPNG::LoaderPNG() */

void __thiscall sys::LoaderPNG::LoaderPNG(LoaderPNG *this)

{
  LoaderImage::LoaderImage((LoaderImage *)this);
  *(undefined ***)this = &PTR__LoaderPNG_0033d6a8;
  return;
}



/* 0x000e5410 sys::LoaderPNG::Open */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::LoaderPNG::Open(char const*, bool) */

char sys::LoaderPNG::Open(char *param_1,bool param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  size_t sVar19;
  undefined3 in_stack_00000009;
  undefined4 uVar20;
  uint local_64;
  __jmp_buf_tag *local_5c;
  int local_58;
  File local_54 [44];
  undefined1 local_28 [8];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf5419;
  local_20 = ___stack_chk_guard;
  (**(code **)(*(int *)param_1 + 0xc))(param_1);
  param_1[0x20] = '\b';
  param_1[0x21] = '\x19';
  param_1[0x22] = '\0';
  param_1[0x23] = '\0';
  File::File(local_54,_param_2,false);
                    /* try { // try from 000f5473 to 000f588d has its CatchHandler @ 000f5c67 */
  cVar4 = File::IsOpened(local_54);
  if (cVar4 == '\0') goto LAB_000f588e;
  uVar20 = 1;
  File::Read((char *)local_54,(uint)local_28,true);
  png_sig_cmp(local_28,0,8,uVar20);
  local_5c = (__jmp_buf_tag *)png_create_read_struct_2("1.2.24",0,0,0,0,libpng_Malloc,libpng_Free);
  local_58 = png_create_info_struct(local_5c);
  if (local_58 == 0) {
    png_destroy_read_struct(&local_5c,0,0);
  }
  iVar6 = setjmp(local_5c);
  if (iVar6 != 0) {
                    /* try { // try from 000f58df to 000f5c66 has its CatchHandler @ 000f5c67 */
    png_destroy_read_struct(&local_5c,0,0);
  }
  png_set_read_fn(local_5c,local_54,libpng_Read);
  png_set_sig_bytes(local_5c,8);
  png_read_info(local_5c,local_58);
  cVar5 = png_get_color_type(local_5c,local_58);
  if (cVar5 == '\x03') {
    png_set_palette_to_rgb(local_5c);
  }
  cVar5 = png_get_color_type(local_5c,local_58);
  if ((cVar5 == '\0') || (cVar5 = png_get_color_type(local_5c,local_58), cVar5 == '\x04')) {
    png_set_gray_to_rgb(local_5c);
  }
  png_set_filler(local_5c,0xff,1);
  png_read_update_info(local_5c,local_58);
  uVar20 = png_get_image_width(local_5c,local_58);
  *(undefined4 *)(param_1 + 8) = uVar20;
  iVar7 = png_get_image_height(local_5c,local_58);
  iVar6 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0xc) = iVar7;
  param_1[0x18] = '\x04';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  uVar17 = iVar6 - 1U >> 1 | iVar6 - 1U;
  uVar17 = uVar17 >> 2 | uVar17;
  uVar17 = uVar17 >> 4 | uVar17;
  uVar16 = iVar7 - 1U >> 1 | iVar7 - 1U;
  uVar17 = uVar17 >> 8 | uVar17;
  uVar16 = uVar16 >> 2 | uVar16;
  iVar7 = (uVar17 >> 0x10 | uVar17) + 1;
  *(int *)(param_1 + 0x10) = iVar7;
  uVar16 = uVar16 >> 4 | uVar16;
  uVar16 = uVar16 >> 8 | uVar16;
  iVar6 = (uVar16 >> 0x10 | uVar16) + 1;
  *(int *)(param_1 + 0x14) = iVar6;
  pvVar8 = operator_new__(iVar7 * 4 * iVar6);
  *(void **)(param_1 + 4) = pvVar8;
  if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 8)) {
    uVar16 = *(uint *)(param_1 + 0x14);
    uVar17 = *(uint *)(param_1 + 0xc);
    if (uVar16 != uVar17) goto LAB_000f56ac;
  }
  else {
    uVar16 = *(uint *)(param_1 + 0x14);
LAB_000f56ac:
    memset(pvVar8,0,*(int *)(param_1 + 0x10) * 4 * uVar16);
    uVar17 = *(uint *)(param_1 + 0xc);
  }
  puVar3 = DAT_003448bc;
  uVar16 = (int)DAT_003448bc - (int)DAT_003448b8 >> 2;
  if ((uVar16 < uVar17) && (uVar12 = uVar17 - uVar16, uVar12 != 0)) {
    if ((uint)(DAT_003448c0 - (int)DAT_003448bc >> 2) < uVar12) {
      if (0x3fffffff - uVar16 < uVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_002a1bf0("vector::_M_fill_insert");
      }
      local_64 = 0xfffffffc;
      uVar17 = uVar12;
      if (uVar12 < uVar16) {
        uVar17 = uVar16;
      }
      uVar18 = uVar17 + uVar16;
      if ((CARRY4(uVar17,uVar16)) || (0x3fffffff < uVar18)) {
LAB_000f5ab1:
        puVar11 = operator_new(local_64);
      }
      else {
        if (uVar18 != 0) {
          local_64 = uVar18 * 4;
          goto LAB_000f5ab1;
        }
        local_64 = 0;
        puVar11 = (undefined4 *)0x0;
      }
      puVar2 = puVar11 + uVar16;
      *puVar2 = 0;
      puVar15 = puVar2 + 1;
      uVar16 = uVar12 - 1;
      uVar17 = uVar16 & 7;
      if (uVar16 != 0) {
        if (uVar17 != 0) {
          if (uVar17 != 1) {
            if (uVar17 != 2) {
              if (uVar17 != 3) {
                if (uVar17 != 4) {
                  if (uVar17 != 5) {
                    if (uVar17 != 6) {
                      *puVar15 = 0;
                      puVar15 = puVar2 + 2;
                      uVar16 = uVar12 - 2;
                    }
                    *puVar15 = 0;
                    uVar16 = uVar16 - 1;
                    puVar15 = puVar15 + 1;
                  }
                  *puVar15 = 0;
                  uVar16 = uVar16 - 1;
                  puVar15 = puVar15 + 1;
                }
                *puVar15 = 0;
                uVar16 = uVar16 - 1;
                puVar15 = puVar15 + 1;
              }
              *puVar15 = 0;
              uVar16 = uVar16 - 1;
              puVar15 = puVar15 + 1;
            }
            *puVar15 = 0;
            uVar16 = uVar16 - 1;
            puVar15 = puVar15 + 1;
          }
          *puVar15 = 0;
          uVar16 = uVar16 - 1;
          puVar15 = puVar15 + 1;
          if (uVar16 == 0) goto LAB_000f5b9b;
        }
        do {
          *puVar15 = 0;
          puVar15[1] = 0;
          puVar15[2] = 0;
          puVar15[3] = 0;
          puVar15[4] = 0;
          puVar15[5] = 0;
          puVar15[6] = 0;
          puVar15[7] = 0;
          uVar16 = uVar16 - 8;
          puVar15 = puVar15 + 8;
        } while (uVar16 != 0);
      }
LAB_000f5b9b:
      sVar19 = 0;
      iVar6 = (int)puVar3 - (int)DAT_003448b8 >> 2;
      if (iVar6 != 0) {
        sVar19 = iVar6 * 4;
        memmove(puVar11,DAT_003448b8,sVar19);
      }
      pvVar8 = (void *)((int)puVar11 + uVar12 * 4 + sVar19);
      sVar19 = 0;
      iVar6 = (int)DAT_003448bc - (int)puVar3 >> 2;
      if (iVar6 != 0) {
        sVar19 = iVar6 * 4;
        memmove(pvVar8,puVar3,sVar19);
      }
      if (DAT_003448b8 != (undefined4 *)0x0) {
        operator_delete(DAT_003448b8);
      }
      DAT_003448c0 = local_64 + (int)puVar11;
      uVar17 = *(uint *)(param_1 + 0xc);
      DAT_003448b8 = puVar11;
      DAT_003448bc = (undefined4 *)((int)pvVar8 + sVar19);
    }
    else {
      puVar11 = DAT_003448bc + 1;
      *DAT_003448bc = 0;
      uVar16 = uVar12 - 1;
      uVar18 = uVar16 & 7;
      if (uVar16 != 0) {
        if (uVar18 != 0) {
          if (uVar18 != 1) {
            if (uVar18 != 2) {
              if (uVar18 != 3) {
                if (uVar18 != 4) {
                  if (uVar18 != 5) {
                    if (uVar18 != 6) {
                      *puVar11 = 0;
                      uVar16 = uVar12 - 2;
                      puVar11 = puVar3 + 2;
                    }
                    *puVar11 = 0;
                    uVar16 = uVar16 - 1;
                    puVar11 = puVar11 + 1;
                  }
                  *puVar11 = 0;
                  uVar16 = uVar16 - 1;
                  puVar11 = puVar11 + 1;
                }
                *puVar11 = 0;
                uVar16 = uVar16 - 1;
                puVar11 = puVar11 + 1;
              }
              *puVar11 = 0;
              uVar16 = uVar16 - 1;
              puVar11 = puVar11 + 1;
            }
            *puVar11 = 0;
            uVar16 = uVar16 - 1;
            puVar11 = puVar11 + 1;
          }
          *puVar11 = 0;
          uVar16 = uVar16 - 1;
          puVar11 = puVar11 + 1;
          if (uVar16 == 0) goto LAB_000f5a6f;
        }
        do {
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = 0;
          puVar11[3] = 0;
          puVar11[4] = 0;
          puVar11[5] = 0;
          puVar11[6] = 0;
          puVar11[7] = 0;
          uVar16 = uVar16 - 8;
          puVar11 = puVar11 + 8;
        } while (uVar16 != 0);
      }
LAB_000f5a6f:
      DAT_003448bc = DAT_003448bc + uVar12;
    }
  }
  puVar3 = DAT_003448b8;
  if (uVar17 != 0) {
    piVar1 = DAT_003448b8 + uVar17;
    iVar6 = *(int *)(param_1 + 0x10);
    uVar16 = uVar17 * 4 - 4 >> 2 & 7;
    piVar10 = DAT_003448b8 + 1;
    iVar7 = iVar6 * 4;
    *DAT_003448b8 = *(undefined4 *)(param_1 + 4);
    if (piVar10 != piVar1) {
      piVar9 = piVar10;
      iVar14 = iVar7;
      if (uVar16 != 0) {
        iVar13 = iVar7;
        if (uVar16 != 1) {
          if (uVar16 != 2) {
            if (uVar16 != 3) {
              if (uVar16 != 4) {
                if (uVar16 != 5) {
                  if (uVar16 != 6) {
                    iVar14 = iVar6 * 8;
                    *piVar10 = *(int *)(param_1 + 4) + iVar7;
                    piVar9 = puVar3 + 2;
                  }
                  piVar10 = piVar9 + 1;
                  iVar13 = iVar14 + iVar7;
                  *piVar9 = *(int *)(param_1 + 4) + iVar14;
                }
                piVar9 = piVar10 + 1;
                iVar14 = iVar13 + iVar7;
                *piVar10 = *(int *)(param_1 + 4) + iVar13;
              }
              piVar10 = piVar9 + 1;
              iVar13 = iVar14 + iVar7;
              *piVar9 = *(int *)(param_1 + 4) + iVar14;
            }
            piVar9 = piVar10 + 1;
            iVar14 = iVar13 + iVar7;
            *piVar10 = *(int *)(param_1 + 4) + iVar13;
          }
          piVar10 = piVar9 + 1;
          iVar13 = iVar14 + iVar7;
          *piVar9 = *(int *)(param_1 + 4) + iVar14;
        }
        piVar9 = piVar10 + 1;
        iVar14 = iVar13 + iVar7;
        *piVar10 = *(int *)(param_1 + 4) + iVar13;
        if (piVar9 == piVar1) goto LAB_000f5836;
      }
      do {
        piVar10 = piVar9 + 8;
        *piVar9 = *(int *)(param_1 + 4) + iVar14;
        iVar6 = iVar14 + iVar7 + iVar7;
        piVar9[1] = *(int *)(param_1 + 4) + iVar14 + iVar7;
        iVar14 = iVar6 + iVar7;
        piVar9[2] = *(int *)(param_1 + 4) + iVar6;
        iVar6 = iVar14 + iVar7;
        piVar9[3] = *(int *)(param_1 + 4) + iVar14;
        iVar14 = iVar6 + iVar7;
        piVar9[4] = *(int *)(param_1 + 4) + iVar6;
        iVar6 = iVar14 + iVar7;
        piVar9[5] = *(int *)(param_1 + 4) + iVar14;
        iVar14 = iVar6 + iVar7;
        piVar9[6] = *(int *)(param_1 + 4) + iVar6;
        piVar9[7] = *(int *)(param_1 + 4) + iVar14;
        piVar9 = piVar10;
        iVar14 = iVar14 + iVar7;
      } while (piVar10 != piVar1);
    }
  }
LAB_000f5836:
  png_set_rows(local_5c,local_58,puVar3);
  png_read_image(local_5c,puVar3);
  png_read_end(local_5c,local_58);
  png_destroy_read_struct(&local_5c,&local_58,0);
LAB_000f588e:
  File::~File(local_54);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return cVar4;
}



/* 0x000e5c90 sys::LoaderPVR::Open */

/* sys::LoaderPVR::Open(char const*, bool) */

undefined4 sys::LoaderPVR::Open(char *param_1,bool param_2)

{
  return 0;
}



/* 0x000e5ca0 sys::LoaderPVR::Close */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::LoaderPVR::Close() */

void __thiscall sys::LoaderPVR::Close(LoaderPVR *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return;
}



/* 0x000e5cd0 sys::LoaderPVR::~LoaderPVR */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::LoaderPVR::~LoaderPVR() */

void __thiscall sys::LoaderPVR::~LoaderPVR(LoaderPVR *this)

{
  *(undefined ***)this = &PTR__LoaderPVR_0033d6d0;
                    /* try { // try from 000f5cf4 to 000f5cf8 has its CatchHandler @ 000f5d09 */
  Close(this);
  LoaderImage::~LoaderImage((LoaderImage *)this);
  return;
}



/* 0x000e5d20 sys::LoaderPVR::~LoaderPVR */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::LoaderPVR::~LoaderPVR() */

void __thiscall sys::LoaderPVR::~LoaderPVR(LoaderPVR *this)

{
  ~LoaderPVR(this);
  operator_delete(this);
  return;
}



/* 0x000e5d50 sys::LoaderPVR::LoaderPVR */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::LoaderPVR::LoaderPVR() */

void __thiscall sys::LoaderPVR::LoaderPVR(LoaderPVR *this)

{
  LoaderImage::LoaderImage((LoaderImage *)this);
  *(undefined ***)this = &PTR__LoaderPVR_0033d6d0;
  return;
}



/* 0x000e5d80 sys::RNG::~RNG */

/* sys::RNG::~RNG() */

void __thiscall sys::RNG::~RNG(RNG *this)

{
  return;
}



/* 0x000e6f00 sys::File::File */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::File::File() */

void __thiscall sys::File::File(File *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__File_0033d718;
  return;
}



/* 0x000e6f30 sys::File::IsOpened */

/* sys::File::IsOpened() const */

undefined4 __thiscall sys::File::IsOpened(File *this)

{
  if (*(int *)(this + 0xc) == 0) {
    return CONCAT31((int3)((uint)*(int *)(this + 8) >> 8),*(int *)(this + 8) != 0);
  }
  return 1;
}



/* 0x000e6f60 sys::File::Close */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::File::Close() */

void __thiscall sys::File::Close(File *this)

{
  if (*(int *)(this + 0xc) != 0) {
    zip_fclose(*(int *)(this + 0xc));
    *(undefined4 *)(this + 0xc) = 0;
  }
  if (*(FILE **)(this + 8) != (FILE *)0x0) {
    fclose(*(FILE **)(this + 8));
    *(undefined4 *)(this + 8) = 0;
  }
  return;
}



/* 0x000e6fb0 sys::File::~File */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::File::~File() */

void __thiscall sys::File::~File(File *this)

{
  *(undefined ***)this = &PTR__File_0033d718;
                    /* try { // try from 000f6fd3 to 000f6fd7 has its CatchHandler @ 000f6fea */
  Close(this);
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x000e7000 sys::File::~File */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::File::~File() */

void __thiscall sys::File::~File(File *this)

{
  ~File(this);
  operator_delete(this);
  return;
}



/* 0x000e7030 sys::File::Open */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::File::Open(char const*, bool) */

bool __thiscall sys::File::Open(File *this,char *param_1,bool param_2)

{
  int iVar1;
  FILE *pFVar2;
  bool bVar3;
  char local_120 [256];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xf7039;
  local_20 = ___stack_chk_guard;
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
    sprintf(local_120,"assets/%s",param_1);
    iVar1 = zip_fopen(_apkFile,local_120,0);
    *(int *)(this + 0xc) = iVar1;
    if (iVar1 == 0) {
      zip_strerror(_apkFile);
      bVar3 = false;
    }
    else {
      zip_stat_init(this + 0x10);
      iVar1 = zip_stat(_apkFile,local_120,0,this + 0x10);
      bVar3 = true;
      if (iVar1 != 0) {
        zip_strerror(_apkFile);
        Close(this);
        bVar3 = false;
      }
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return bVar3;
}



/* 0x000e7190 sys::File::File */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::File::File(char const*, bool) */

void __thiscall sys::File::File(File *this,char *param_1,bool param_2)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__File_0033d718;
                    /* try { // try from 000f71d9 to 000f71dd has its CatchHandler @ 000f71e5 */
  Open(this,param_1,param_2);
  return;
}



/* 0x000e7200 sys::File::Read */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::File::Read(char*, unsigned int, bool) */

bool sys::File::Read(char *param_1,uint param_2,bool param_3)

{
  size_t sVar1;
  undefined3 in_stack_0000000d;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    sVar1 = fread((void *)param_2,1,_param_3,*(FILE **)(param_1 + 8));
    return _param_3 == sVar1;
  }
  sVar1 = zip_fread(*(int *)(param_1 + 0xc),param_2,_param_3);
  return _param_3 == sVar1;
}



/* 0x000e7270 sys::File::Write */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000e72d0 sys::File::FileSize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::File::FileSize() const */

undefined4 __thiscall sys::File::FileSize(File *this)

{
  stat local_6c;
  undefined4 uStack_8;
  
  uStack_8 = 0xf72d6;
  if (*(int *)(this + 0xc) == 0) {
    fstat((int)*(short *)(*(int *)(this + 8) + 0xe),&local_6c);
    return local_6c.st_size;
  }
  return *(undefined4 *)(this + 0x20);
}



/* 0x000e7320 sys::File::CreatePathFromFilename */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::File::CreatePathFromFilename(std::string const&, std::string const&, std::string const&,
   std::string const&) */

File * __thiscall
sys::File::CreatePathFromFilename
          (File *this,string *param_1,string *param_2,string *param_3,string *param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 *local_2c;
  int local_28;
  int local_24;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xf732b;
  GetAndroidFilePath();
  local_2c = &DAT_0034a944;
                    /* try { // try from 000f7364 to 000f7394 has its CatchHandler @ 000f756a */
  FUN_002a4a50(&local_2c,*(int *)(*(int *)param_2 + -0xc) + 1);
  FUN_002a4ca0(&local_2c,&DAT_002bac98,1);
  FUN_002a4b20(&local_2c,param_2);
                    /* try { // try from 000f73a2 to 000f73a6 has its CatchHandler @ 000f7551 */
  FUN_002a50f0(&local_28,&local_2c);
                    /* try { // try from 000f73b4 to 000f73b8 has its CatchHandler @ 000f75ca */
  FUN_002a4b20(&local_28,param_3);
                    /* try { // try from 000f73c6 to 000f73ca has its CatchHandler @ 000f75c6 */
  FUN_002a50f0(&local_24,&local_28);
                    /* try { // try from 000f73d8 to 000f73dc has its CatchHandler @ 000f75bf */
  FUN_002a4b20(&local_24,param_4);
                    /* try { // try from 000f73e7 to 000f73eb has its CatchHandler @ 000f7591 */
  FUN_002a4b20(this,&local_24);
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_24 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),local_20);
    }
  }
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),local_20);
    }
  }
  if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30(local_2c + -0xc,local_20);
    }
  }
  local_20[0] = &DAT_0034a944;
                    /* try { // try from 000f7443 to 000f7476 has its CatchHandler @ 000f758a */
  FUN_002a4a50(local_20,*(int *)(*(int *)param_1 + -0xc) + 1);
  FUN_002a4ca0(local_20,&DAT_002bac98,1);
  FUN_002a4b20(local_20,param_1);
                    /* try { // try from 000f7481 to 000f7485 has its CatchHandler @ 000f7571 */
  FUN_002a4b20(this,local_20);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30(local_20[0] + -0xc,&local_24);
    }
  }
                    /* try { // try from 000f7499 to 000f749d has its CatchHandler @ 000f7533 */
  createAndroidDirs(*(char **)this);
  return this;
}



/* 0x000e75e0 sys::File::GetSVGFilesAtPath */

/* sys::File::GetSVGFilesAtPath(std::string const&, std::string const&, std::string const&) */

void sys::File::GetSVGFilesAtPath(string *param_1,string *param_2,string *param_3)

{
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* 0x000e7600 sys::File::DeleteFileAtPath */

/* sys::File::DeleteFileAtPath(std::string const&, std::string const&, std::string const&,
   std::string const&) */

void sys::File::DeleteFileAtPath(string *param_1,string *param_2,string *param_3,string *param_4)

{
  return;
}



/* 0x000e7610 sys::File::unloadArchive */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::File::unloadArchive() */

void sys::File::unloadArchive(void)

{
  if (_apkFile != 0) {
    zip_close(_apkFile);
    _apkFile = 0;
  }
  return;
}



/* 0x000e7650 sys::File::loadArchive */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::File::loadArchive(char const*) */

bool sys::File::loadArchive(char *param_1)

{
  unloadArchive();
  _apkFile = zip_open(param_1,0,0);
  return _apkFile != 0;
}



/* 0x000e8fc0 sys::res::AEDataType::~AEDataType */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::res::AEDataType::~AEDataType() */

void __thiscall sys::res::AEDataType::~AEDataType(AEDataType *this)

{
  *(undefined ***)this = &PTR__AEDataType_0033d820;
  return;
}



/* 0x000e9060 sys::res::AEDataType::~AEDataType */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AEDataType::~AEDataType() */

void __thiscall sys::res::AEDataType::~AEDataType(AEDataType *this)

{
  *(undefined ***)this = &PTR__AEDataType_0033d820;
  operator_delete(this);
  return;
}



/* 0x000e9fd0 sys::Ref<sys::res::AELayer>::DefRef */

/* sys::Ref<sys::res::AELayer>::DefRef() */

void __thiscall sys::Ref<sys::res::AELayer>::DefRef(Ref<sys::res::AELayer> *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000ea2f0 sys::Ref<sys::gfx::ResourceFont>::DefRef */

/* sys::Ref<sys::gfx::ResourceFont>::DefRef() */

void __thiscall sys::Ref<sys::gfx::ResourceFont>::DefRef(Ref<sys::gfx::ResourceFont> *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000ea700 sys::Ref<sys::res::ResourceAEAnim>::DefRef */

/* sys::Ref<sys::res::ResourceAEAnim>::DefRef() */

void __thiscall sys::Ref<sys::res::ResourceAEAnim>::DefRef(Ref<sys::res::ResourceAEAnim> *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000ea740 sys::Ref<sys::gfx::AECompWrap>::DefRef */

/* sys::Ref<sys::gfx::AECompWrap>::DefRef() */

void __thiscall sys::Ref<sys::gfx::AECompWrap>::DefRef(Ref<sys::gfx::AECompWrap> *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000ecc50 sys::Ref<sys::res::AEComp>::DefRef */

/* sys::Ref<sys::res::AEComp>::DefRef() */

void __thiscall sys::Ref<sys::res::AEComp>::DefRef(Ref<sys::res::AEComp> *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000ecfa0 sys::Ref<sys::gfx::AENested>::DefRef */

/* sys::Ref<sys::gfx::AENested>::DefRef() */

void __thiscall sys::Ref<sys::gfx::AENested>::DefRef(Ref<sys::gfx::AENested> *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000f2200 sys::Ref<sys::res::ResourceImage>::DefRef */

/* sys::Ref<sys::res::ResourceImage>::DefRef() */

void __thiscall sys::Ref<sys::res::ResourceImage>::DefRef(Ref<sys::res::ResourceImage> *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000fbe60 sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef */

/* sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef() */

void __thiscall
sys::Ref<sys::gfx::ResourceSpriteFont>::DefRef(Ref<sys::gfx::ResourceSpriteFont> *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)this = 0;
  }
  return;
}


